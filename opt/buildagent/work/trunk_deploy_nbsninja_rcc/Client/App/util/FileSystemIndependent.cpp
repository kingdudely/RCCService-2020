// Address: 0x1275e90 | Name: _ZN3RBX10FileSystem19clearCacheDirectoryEPKcb
void __fastcall RBX::FileSystem::clearCacheDirectory(const char *subDirectory, bool deleteDirectory)
{
  int v2; // edx
  void *v3; // rcx
  size_t v4; // r8
  const void *v5; // r9
  boost::detail::sp_counted_base *pi; // rbx
  __int128 v7; // [rsp+0h] [rbp-78h] BYREF
  void *ptr; // [rsp+10h] [rbp-68h]
  boost::system::error_code ec; // [rsp+20h] [rbp-58h] BYREF
  __int128 v10; // [rsp+30h] [rbp-48h] BYREF
  void *v11; // [rsp+40h] [rbp-38h]
  boost::filesystem::directory_iterator it; // [rsp+48h] [rbp-30h] BYREF

  ec.m_val = 0;
  ec.m_cat = boost::system::system_category();
  v10 = 0;
  v11 = 0;
  RBX::FileSystem::getCacheDirectory((RBX::FileSystem *)&v7, 0, subDirectory);
  std::string::operator=((soap *)&v10, (int)&v7, v2, v3, v4, v5);
  if ( (v7 & 1) != 0 )
    operator delete(ptr);
  if ( (v10 & 1) != 0 )
  {
    if ( !*((_QWORD *)&v10 + 1) )
      goto LABEL_23;
  }
  else if ( !((unsigned __int64)(unsigned __int8)v10 >> 1) )
  {
    goto LABEL_23;
  }
  if ( (unsigned int)boost::filesystem::detail::status((const boost::filesystem::path *)&v10, &ec).m_value >= boost::filesystem::file_type::regular_file
    && !ec.m_val )
  {
    boost::filesystem::directory_iterator::directory_iterator(&it, (const boost::filesystem::path *)&v10, &ec);
    while ( !ec.m_val && it.m_imp.px )
    {
      if ( boost::filesystem::directory_entry::m_get_status(
             (const boost::filesystem::directory_entry *)it.m_imp.px,
             &ec).m_value != boost::filesystem::file_type::directory_file
        && !ec.m_val )
      {
        v7 = 0;
        ptr = 0;
        boost::filesystem::path_traits::dispatch(
          (const boost::filesystem::directory_entry *)it.m_imp.px,
          (std::string *)&v7);
        boost::filesystem::detail::remove((const boost::filesystem::path *)&v7, &ec);
        if ( (v7 & 1) != 0 )
          operator delete(ptr);
      }
      boost::filesystem::detail::directory_iterator_increment(&it, &ec);
    }
    pi = it.m_imp.pn.pi_;
    if ( it.m_imp.pn.pi_ )
    {
      if ( !_InterlockedSub(&it.m_imp.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
        if ( !_InterlockedSub(&pi->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
      }
    }
    if ( deleteDirectory )
      boost::filesystem::detail::remove((const boost::filesystem::path *)&v10, &ec);
  }
LABEL_23:
  if ( (v10 & 1) != 0 )
    operator delete(v11);
}


// Address: 0x12760d0 | Name: _ZN3RBX10FileSystem13listDirectoryERKN5boost10filesystem4pathERNSt3__16vectorINS0_14DirectoryEntryENS6_9allocatorIS8_EEEE
void __fastcall RBX::FileSystem::listDirectory(
        const boost::filesystem::path *path,
        RBX::FileSystem::DirectoryEntries *paths)
{
  unsigned __int64 v2; // rax
  const boost::filesystem::directory_entry *px; // rdi
  __int64 v4; // rbp
  boost::detail::sp_counted_base *pi; // rbx
  boost::filesystem::directory_iterator de; // [rsp+0h] [rbp-98h] BYREF
  __int128 v7; // [rsp+10h] [rbp-88h] BYREF
  void *v8; // [rsp+20h] [rbp-78h]
  time_t v9; // [rsp+28h] [rbp-70h]
  __int128 v10; // [rsp+30h] [rbp-68h] BYREF
  void *ptr; // [rsp+40h] [rbp-58h]
  boost::system::error_code v12; // [rsp+48h] [rbp-50h] BYREF
  boost::system::error_code ec; // [rsp+58h] [rbp-40h] BYREF

  std::vector<RBX::FileSystem::DirectoryEntry>::reserve((std::vector<RBX::FileSystem::DirectoryEntry> *)paths, 0x3E8u);
  v7 = 0;
  v8 = 0;
  ec.m_val = 0;
  ec.m_cat = boost::system::system_category();
  v2 = *(unsigned __int8 *)path;
  if ( (v2 & 1) != 0 )
  {
    if ( !*((_QWORD *)path + 1) )
      goto LABEL_23;
  }
  else if ( !(v2 >> 1) )
  {
    goto LABEL_23;
  }
  if ( (unsigned int)boost::filesystem::detail::status(path, &ec).m_value >= boost::filesystem::file_type::regular_file
    && !ec.m_val )
  {
    boost::filesystem::directory_iterator::directory_iterator(&de, path);
    while ( de.m_imp.px )
    {
      v12.m_val = 0;
      v12.m_cat = boost::system::system_category();
      px = (const boost::filesystem::directory_entry *)de.m_imp.px;
      if ( (v7 & 1) != 0 )
      {
        *(_BYTE *)v8 = 0;
        *((_QWORD *)&v7 + 1) = 0;
      }
      else
      {
        LOWORD(v7) = 0;
      }
      boost::filesystem::path_traits::dispatch(px, (std::string *)&v7);
      v10 = 0;
      ptr = 0;
      boost::filesystem::path_traits::dispatch(
        (const boost::filesystem::directory_entry *)de.m_imp.px,
        (std::string *)&v10);
      v9 = boost::filesystem::detail::last_write_time((const boost::filesystem::path *)&v10, &v12);
      if ( (v10 & 1) != 0 )
        operator delete(ptr);
      if ( !v12.m_val )
      {
        v4 = *((_QWORD *)paths + 1);
        if ( v4 == *((_QWORD *)paths + 2) )
        {
          std::vector<RBX::FileSystem::DirectoryEntry>::__push_back_slow_path<RBX::FileSystem::DirectoryEntry const&>(
            (std::vector<RBX::FileSystem::DirectoryEntry> *)paths,
            (const RBX::FileSystem::DirectoryEntry *)&v7);
        }
        else
        {
          std::string::basic_string(*((_QWORD *)paths + 1), &v7);
          *(_QWORD *)(v4 + 24) = v9;
          *((_QWORD *)paths + 1) += 32LL;
        }
      }
      boost::filesystem::detail::directory_iterator_increment(&de, 0);
    }
    pi = de.m_imp.pn.pi_;
    if ( de.m_imp.pn.pi_ )
    {
      if ( !_InterlockedSub(&de.m_imp.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
        if ( !_InterlockedSub(&pi->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
      }
    }
  }
LABEL_23:
  if ( (v7 & 1) != 0 )
    operator delete(v8);
}


// Address: 0x1276330 | Name: _ZN3RBX10FileSystem29clearOldFilesInCacheDirectoryEPKci
void __fastcall RBX::FileSystem::clearOldFilesInCacheDirectory(const char *subDirectory, int maxAgeToKeepInDays)
{
  time_t v2; // r15
  boost::filesystem::path *v3; // rbx
  boost::filesystem::path *v4; // rbp
  __int64 v5; // r15
  boost::filesystem::path *v6; // rax
  boost::filesystem::path *v7; // rbp
  boost::filesystem::path *v8; // rdi
  boost::filesystem::path *p[2]; // [rsp+0h] [rbp-58h] BYREF
  __int64 v10; // [rsp+10h] [rbp-48h]
  boost::system::error_code ec; // [rsp+20h] [rbp-38h] BYREF
  void *ptr; // [rsp+30h] [rbp-28h]

  *(_OWORD *)p = 0;
  v10 = 0;
  RBX::FileSystem::getCacheDirectory((RBX::FileSystem *)&ec, 1, subDirectory);
  RBX::FileSystem::listDirectory((const boost::filesystem::path *)&ec, p);
  if ( (ec.m_val & 1) != 0 )
    operator delete(ptr);
  v2 = time(0);
  ec.m_val = 0;
  ec.m_cat = boost::system::system_category();
  v3 = p[0];
  v4 = p[1];
  if ( p[0] != p[1] )
  {
    v5 = -86400LL * maxAgeToKeepInDays + v2;
    do
    {
      if ( *((_QWORD *)v3 + 3) < v5
        && boost::filesystem::detail::status(v3, &ec).m_value != boost::filesystem::file_type::directory_file )
      {
        boost::filesystem::detail::remove(v3, &ec);
      }
      v3 = (boost::filesystem::path *)((char *)v3 + 32);
    }
    while ( v4 != v3 );
    v3 = p[0];
  }
  if ( v3 )
  {
    v6 = p[1];
    if ( p[1] == v3 )
    {
      v8 = v3;
    }
    else
    {
      do
      {
        v7 = (boost::filesystem::path *)((char *)v6 - 32);
        if ( (*((_BYTE *)v6 - 32) & 1) != 0 )
          operator delete(*((void **)v6 - 2));
        v6 = v7;
      }
      while ( v3 != v7 );
      v8 = p[0];
    }
    p[1] = v3;
    operator delete(v8);
  }
}


// Address: 0x12764b0 | Name: _ZN3RBX10FileSystem13noLeadingCdUpERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
bool __fastcall RBX::FileSystem::noLeadingCdUp(const std::string *path)
{
  char v1; // cl
  unsigned __int64 v2; // rbx
  char *v3; // r14
  const boost::filesystem::path::codecvt_type *v4; // rax
  char v5; // al
  size_t v6; // rdx
  unsigned __int64 v7; // rsi
  char v8; // bl
  const wchar_t *v9; // rsi
  wchar_t *v10; // rdi
  wchar_t s2[4]; // [rsp+0h] [rbp-78h] BYREF
  char *from; // [rsp+10h] [rbp-68h]
  __int128 to; // [rsp+20h] [rbp-58h] BYREF
  void *v15; // [rsp+30h] [rbp-48h]
  _BYTE v16[4]; // [rsp+38h] [rbp-40h] BYREF
  char v17; // [rsp+3Ch] [rbp-3Ch] BYREF
  size_t v18; // [rsp+40h] [rbp-38h]
  wchar_t *s1; // [rsp+48h] [rbp-30h]
  _BYTE v20[16]; // [rsp+50h] [rbp-28h] BYREF
  void *ptr; // [rsp+60h] [rbp-18h]

  std::string::basic_string(v20, path);
  boost::filesystem::path::lexically_normal((boost::filesystem::path *)s2);
  to = 0;
  v15 = 0;
  v1 = s2[0] & 1;
  if ( (s2[0] & 1) != 0 )
  {
    v2 = *(_QWORD *)&s2[2];
    if ( !*(_QWORD *)&s2[2] )
      goto LABEL_9;
  }
  else
  {
    v2 = (unsigned __int64)LOBYTE(s2[0]) >> 1;
    if ( !v2 )
      goto LABEL_9;
  }
  if ( v1 )
    v3 = from;
  else
    v3 = (char *)s2 + 1;
  v4 = boost::filesystem::path::codecvt();
  boost::filesystem::path_traits::convert(v3, &v3[v2], &to, v4);
  v1 = s2[0] & 1;
LABEL_9:
  if ( v1 )
    operator delete(from);
  *(_OWORD *)s2 = 0;
  from = 0;
  std::wstring::__init(s2, &unk_499150, 2);
  std::wstring::basic_string(v16, &to, 0, 2, &to);
  v5 = v16[0] & 1;
  if ( (v16[0] & 1) != 0 )
    v6 = v18;
  else
    v6 = (unsigned __int64)v16[0] >> 1;
  if ( (s2[0] & 1) != 0 )
    v7 = *(_QWORD *)&s2[2];
  else
    v7 = (unsigned __int64)LOBYTE(s2[0]) >> 1;
  v8 = 1;
  if ( v6 != v7 )
  {
LABEL_27:
    if ( !v5 )
      goto LABEL_29;
    goto LABEL_28;
  }
  if ( v6 )
  {
    if ( (s2[0] & 1) != 0 )
    {
      v9 = (const wchar_t *)from;
      if ( !v5 )
      {
LABEL_21:
        v10 = (wchar_t *)&v17;
LABEL_26:
        v8 = wmemcmp(v10, v9, v6) != 0;
        v5 = v16[0] & 1;
        goto LABEL_27;
      }
    }
    else
    {
      v9 = &s2[1];
      if ( !v5 )
        goto LABEL_21;
    }
    v10 = s1;
    goto LABEL_26;
  }
  v8 = 0;
  if ( v5 )
LABEL_28:
    operator delete(s1);
LABEL_29:
  if ( (s2[0] & 1) == 0 )
  {
    if ( (to & 1) == 0 )
      goto LABEL_31;
LABEL_35:
    operator delete(v15);
    if ( (v20[0] & 1) == 0 )
      return v8;
    goto LABEL_32;
  }
  operator delete(from);
  if ( (to & 1) != 0 )
    goto LABEL_35;
LABEL_31:
  if ( (v20[0] & 1) != 0 )
LABEL_32:
    operator delete(ptr);
  return v8;
}


// Address: 0x1276b20 | Name: _GLOBAL__sub_I_FileSystemIndependent.cpp
void __cdecl GLOBAL__sub_I_FileSystemIndependent_cpp()
{
  qword_2A12888 = (__int64)boost::system::generic_category();
  qword_2A12890 = (__int64)boost::system::generic_category();
  qword_2A12898 = (__int64)boost::system::system_category();
  stru_2A128A0.value = 0;
  stru_2A128A0.name = "FileSystemGetCacheDirectoryLikeAndroid";
  dword_2A128B0 = FLog::RegisterFlag(
                    "FileSystemGetCacheDirectoryLikeAndroid",
                    &stru_2A128A0,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2A128B8 = FLog::RegisterInt(
                    "CacheDirectoryExceptionInfluxHundredthsPercentage",
                    &dword_2A128B4,
                    FastVarType::FASTVARTYPE_DYNAMIC);
}


