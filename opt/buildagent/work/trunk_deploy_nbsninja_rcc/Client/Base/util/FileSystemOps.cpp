// Address: 0x27ca9a0 | Name: _ZN3RBX10FileSystem12openFileReadEPKc
FILE *__fastcall RBX::FileSystem::openFileRead(const char *pathUtf8)
{
  return fopen(pathUtf8, "rb");
}


// Address: 0x27caa10 | Name: _ZN3RBX10FileSystem13openFileWriteEPKc
FILE *__fastcall RBX::FileSystem::openFileWrite(const char *pathUtf8)
{
  return fopen(pathUtf8, "wb");
}


// Address: 0x27caa90 | Name: _ZN3RBX10FileSystem15readFileNoThrowERKN5boost10filesystem4pathE
boost::optional<std::string > *__fastcall RBX::FileSystem::readFileNoThrow(
        boost::optional<std::string > *__return_ptr retstr,
        const boost::filesystem::path *filepath)
{
  const char *p_filename; // rdi
  FILE *v4; // rbx
  RBX::FileSystem::FileHandle file; // [rsp+8h] [rbp-30h] BYREF
  char v7; // [rsp+10h] [rbp-28h] BYREF
  char filename; // [rsp+11h] [rbp-27h] BYREF
  void *ptr; // [rsp+20h] [rbp-18h]

  std::string::basic_string(&v7, filepath);
  if ( (v7 & 1) != 0 )
    p_filename = (const char *)ptr;
  else
    p_filename = &filename;
  v4 = fopen(p_filename, "rb");
  file.__ptr_.__value_ = v4;
  RBX::FileSystem::readFileNoThrow(retstr, (RBX::FileSystem::FileHandle)&file);
  file.__ptr_.__value_ = 0;
  if ( v4 )
    fclose(v4);
  if ( (v7 & 1) != 0 )
    operator delete(ptr);
  return retstr;
}


// Address: 0x27cab50 | Name: _ZN3RBX10FileSystemL15readFileNoThrowENSt3__110unique_ptrI8_IO_FILENS0_16FileHandleCloserEEE
boost::optional<std::string > *__fastcall RBX::FileSystem::readFileNoThrow(
        boost::optional<std::string > *__return_ptr retstr,
        RBX::FileSystem::FileHandle file)
{
  int v2; // eax
  size_t v3; // r15
  char *v4; // r12
  char *v5; // r13
  size_t v7; // rax
  __int128 s; // [rsp+0h] [rbp-D8h] BYREF
  void *ptr; // [rsp+10h] [rbp-C8h]
  struct stat stat_buf; // [rsp+20h] [rbp-B8h] BYREF

  if ( !*(_QWORD *)&file.__ptr_.__value_->_flags
    || (v2 = fileno(*(FILE **)&file.__ptr_.__value_->_flags), __fxstat(1, v2, &stat_buf))
    || (stat_buf.st_mode & 0xF000) != 0x8000 )
  {
    retstr->m_initialized = 0;
    return retstr;
  }
  fseek(*(FILE **)&file.__ptr_.__value_->_flags, 0, 2);
  v3 = ftell(*(FILE **)&file.__ptr_.__value_->_flags);
  rewind(*(FILE **)&file.__ptr_.__value_->_flags);
  s = 0;
  ptr = 0;
  if ( v3 >= 0xFFFFFFFFFFFFFFF0LL )
  {
    std::__basic_string_common<true>::__throw_length_error(&s);
    JUMPOUT(0x27CACD4);
  }
  if ( v3 >= 0x17 )
  {
    v5 = (char *)operator new((v3 + 16) & 0xFFFFFFFFFFFFFFF0LL);
    ptr = v5;
    *(_QWORD *)&s = (v3 + 16) & 0xFFFFFFFFFFFFFFF0LL | 1;
    *((_QWORD *)&s + 1) = v3;
    v4 = (char *)&s + 1;
  }
  else
  {
    LOBYTE(s) = 2 * v3;
    v4 = (char *)&s + 1;
    v5 = (char *)&s + 1;
    if ( !v3 )
      goto LABEL_12;
  }
  memset(v5, 0, v3);
LABEL_12:
  v5[v3] = 0;
  if ( (s & 1) != 0 )
    v4 = (char *)ptr;
  v7 = fread(v4, 1u, v3, *(FILE **)&file.__ptr_.__value_->_flags);
  if ( byte_2B180D8 && v7 != v3 && stru_2CE5468.value )
  {
    retstr->m_initialized = 0;
    if ( (s & 1) != 0 )
      operator delete(ptr);
  }
  else
  {
    *((_QWORD *)&retstr->m_storage.dummy_.aligner_ + 2) = ptr;
    *(_OWORD *)retstr->m_storage.dummy_.data = s;
    s = 0;
    ptr = 0;
    retstr->m_initialized = 1;
  }
  return retstr;
}


// Address: 0x27cace0 | Name: _ZN3RBX10FileSystem15readFileNoThrowEPKc
boost::optional<std::string > *__fastcall RBX::FileSystem::readFileNoThrow(
        boost::optional<std::string > *__return_ptr retstr,
        const char *filepathUtf8)
{
  FILE *v2; // rbx
  FILE *v4; // [rsp+0h] [rbp-18h] BYREF

  v2 = fopen(filepathUtf8, "rb");
  v4 = v2;
  RBX::FileSystem::readFileNoThrow(retstr, (RBX::FileSystem::FileHandle)&v4);
  v4 = 0;
  if ( v2 )
    fclose(v2);
  return retstr;
}


// Address: 0x27cad50 | Name: _ZN3RBX10FileSystem8readFileERKN5boost10filesystem4pathE
boost::optional_detail::optional_base<std::string >::storage_type *__fastcall RBX::FileSystem::readFile(
        boost::optional_detail::optional_base<std::string >::storage_type *this,
        const boost::filesystem::path *a2)
{
  const char *v3; // rbx
  unsigned int v4; // ebp
  const char *v5; // rcx
  char v6; // [rsp+8h] [rbp-50h] BYREF
  char v7; // [rsp+9h] [rbp-4Fh] BYREF
  void *ptr; // [rsp+18h] [rbp-40h]
  boost::optional<std::string > v9; // [rsp+20h] [rbp-38h] BYREF
  unsigned __int64 v10; // [rsp+40h] [rbp-18h]

  v10 = __readfsqword(0x28u);
  RBX::FileSystem::readFileNoThrow(&v9, a2);
  if ( !v9.m_initialized )
  {
    if ( (*(_BYTE *)a2 & 1) != 0 )
      v3 = (const char *)*((_QWORD *)a2 + 2);
    else
      v3 = (char *)a2 + 1;
    v4 = *__errno_location();
    RBX::systemErrorToString((RBX *)&v6, v4);
    if ( (v6 & 1) != 0 )
      v5 = (const char *)ptr;
    else
      v5 = &v7;
    RBX::throw_runtime_error("Could not read content for file '%s'. Error: %d, msg: '%s'", v3, v4, v5);
  }
  *this = v9.m_storage;
  return this;
}


// Address: 0x27cae10 | Name: _ZN3RBX10FileSystem8readFileEPKc
boost::optional_detail::optional_base<std::string >::storage_type *__fastcall RBX::FileSystem::readFile(
        boost::optional_detail::optional_base<std::string >::storage_type *this,
        const char *a2)
{
  FILE *v2; // rbx
  unsigned int v4; // ebx
  const char *v5; // rcx
  _QWORD v6[3]; // [rsp+0h] [rbp-58h] BYREF
  boost::optional<std::string > v7; // [rsp+18h] [rbp-40h] BYREF
  unsigned __int64 v8; // [rsp+38h] [rbp-20h]

  v8 = __readfsqword(0x28u);
  v2 = fopen(a2, "rb");
  v6[0] = v2;
  RBX::FileSystem::readFileNoThrow(&v7, (RBX::FileSystem::FileHandle)v6);
  v6[0] = 0;
  if ( v2 )
    fclose(v2);
  if ( !v7.m_initialized )
  {
    v4 = *__errno_location();
    RBX::systemErrorToString((RBX *)v6, v4);
    if ( (v6[0] & 1) != 0 )
      v5 = (const char *)v6[2];
    else
      v5 = (char *)v6 + 1;
    RBX::throw_runtime_error("Could not read content for file '%s'. Error: %d, msg: '%s'", a2, v4, v5);
  }
  *this = v7.m_storage;
  return this;
}


// Address: 0x27caf20 | Name: _ZN3RBX10FileSystem18writeToFileNoThrowERKN5boost10filesystem4pathERKNSt3__112basic_stringIcNS6_11char_traitsIcEENS6_9allocatorIcEEEE
bool __fastcall RBX::FileSystem::writeToFileNoThrow(
        const boost::filesystem::path *filepath,
        const std::string *content)
{
  const char *p_filename; // rdi
  FILE *v3; // rbx
  unsigned __int64 v4; // rdx
  char *v5; // rdi
  size_t v6; // rdx
  bool v7; // bp
  size_t v8; // rax
  unsigned __int64 v9; // rcx
  unsigned __int64 v10; // rcx
  char v12; // [rsp+8h] [rbp-30h] BYREF
  char filename; // [rsp+9h] [rbp-2Fh] BYREF
  void *ptr; // [rsp+18h] [rbp-20h]

  std::string::basic_string(&v12, filepath);
  if ( (v12 & 1) != 0 )
    p_filename = (const char *)ptr;
  else
    p_filename = &filename;
  v3 = fopen(p_filename, "wb");
  if ( (v12 & 1) != 0 )
    operator delete(ptr);
  if ( !v3 )
    return 0;
  v4 = *(unsigned __int8 *)content;
  if ( (v4 & 1) != 0 )
  {
    v5 = (char *)*((_QWORD *)content + 2);
    v6 = *((_QWORD *)content + 1);
  }
  else
  {
    v5 = (char *)content + 1;
    v6 = v4 >> 1;
  }
  v8 = fwrite_unlocked(v5, 1u, v6, v3);
  v9 = *(unsigned __int8 *)content;
  if ( (v9 & 1) != 0 )
    v10 = *((_QWORD *)content + 1);
  else
    v10 = v9 >> 1;
  v7 = v10 == v8;
  fclose(v3);
  return v7;
}


// Address: 0x27cafd0 | Name: _ZN3RBX10FileSystem11writeToFileERKN5boost10filesystem4pathERKNSt3__112basic_stringIcNS6_11char_traitsIcEENS6_9allocatorIcEEEE
void __fastcall RBX::FileSystem::writeToFile(const boost::filesystem::path *filepath, const std::string *content)
{
  const char *v2; // rbx

  if ( !RBX::FileSystem::writeToFileNoThrow(filepath, content) )
  {
    if ( (*(_BYTE *)filepath & 1) != 0 )
      v2 = (const char *)*((_QWORD *)filepath + 2);
    else
      v2 = (char *)filepath + 1;
    RBX::throw_runtime_error("Could not write to '%s'", v2);
  }
}


// Address: 0x27cb000 | Name: _ZN3RBX10FileSystem18isContentDifferentERKN5boost10filesystem4pathERKNSt3__112basic_stringIcNS6_11char_traitsIcEENS6_9allocatorIcEEEE
bool __fastcall RBX::FileSystem::isContentDifferent(
        const boost::filesystem::path *filepath,
        const std::string *content)
{
  const char *p_filename; // rdi
  FILE *v4; // r12
  char v5; // r15
  size_t v6; // rbp
  unsigned __int64 v7; // rax
  char *v8; // r15
  char *v9; // rdi
  size_t v10; // rdx
  unsigned __int64 v11; // rsi
  unsigned __int64 v12; // rdi
  void *v13; // r13
  char *v14; // r14
  __int64 v15; // rdx
  struct _Unwind_Exception *v17; // rax
  struct _Unwind_Exception *v18; // rbx
  __int128 s; // [rsp+0h] [rbp-68h] BYREF
  void *v20; // [rsp+10h] [rbp-58h]
  char v21; // [rsp+20h] [rbp-48h] BYREF
  char filename; // [rsp+21h] [rbp-47h] BYREF
  void *ptr; // [rsp+30h] [rbp-38h]

  std::string::basic_string(&v21, filepath);
  if ( (v21 & 1) != 0 )
    p_filename = (const char *)ptr;
  else
    p_filename = &filename;
  v4 = fopen(p_filename, "rb");
  if ( (v21 & 1) != 0 )
    operator delete(ptr);
  v5 = 1;
  if ( v4 )
  {
    fseek(v4, 0, 2);
    v6 = ftell(v4);
    rewind(v4);
    v7 = *(unsigned __int8 *)content;
    if ( (v7 & 1) != 0 )
    {
      if ( v6 != *((_QWORD *)content + 1) )
        goto LABEL_41;
    }
    else if ( v6 != v7 >> 1 )
    {
      goto LABEL_41;
    }
    s = 0;
    v20 = 0;
    if ( v6 >= 0xFFFFFFFFFFFFFFF0LL )
    {
      std::__basic_string_common<true>::__throw_length_error(&s);
      v18 = v17;
      fclose(v4);
      _Unwind_Resume(v18);
    }
    if ( v6 >= 0x17 )
    {
      v8 = (char *)operator new((v6 + 16) & 0xFFFFFFFFFFFFFFF0LL);
      v20 = v8;
      *(_QWORD *)&s = (v6 + 16) & 0xFFFFFFFFFFFFFFF0LL | 1;
      *((_QWORD *)&s + 1) = v6;
    }
    else
    {
      LOBYTE(s) = 2 * v6;
      v8 = (char *)&s + 1;
      if ( !v6 )
        goto LABEL_17;
    }
    memset(v8, 0, v6);
LABEL_17:
    v8[v6] = 0;
    v9 = (char *)&s + 1;
    if ( (s & 1) != 0 )
      v9 = (char *)v20;
    fread_unlocked(v9, 1u, v6, v4);
    v10 = (unsigned __int64)(unsigned __int8)s >> 1;
    if ( (s & 1) != 0 )
      v10 = *((_QWORD *)&s + 1);
    v11 = *(unsigned __int8 *)content;
    if ( (v11 & 1) != 0 )
      v12 = *((_QWORD *)content + 1);
    else
      v12 = v11 >> 1;
    v5 = 1;
    if ( v10 == v12 )
    {
      v13 = v20;
      if ( (v11 & 1) != 0 )
        v14 = (char *)*((_QWORD *)content + 2);
      else
        v14 = (char *)content + 1;
      if ( (s & 1) != 0 )
      {
        if ( v10 )
          v5 = memcmp(v20, v14, v10) != 0;
        else
          v5 = 0;
        goto LABEL_40;
      }
      if ( !v10 )
      {
        v5 = 0;
        goto LABEL_41;
      }
      v15 = 0;
      while ( *((_BYTE *)&s + v15 + 1) == v14[v15] )
      {
        if ( (unsigned __int64)(unsigned __int8)s >> 1 == ++v15 )
        {
          v5 = 0;
          break;
        }
      }
    }
    if ( (s & 1) != 0 )
    {
      v13 = v20;
LABEL_40:
      operator delete(v13);
    }
LABEL_41:
    fclose(v4);
  }
  return v5;
}


// Address: 0x27cb220 | Name: _ZN3RBX10FileSystem31writeToFileIfContentIsDifferentERKN5boost10filesystem4pathERKNSt3__112basic_stringIcNS6_11char_traitsIcEENS6_9allocatorIcEEEE
void __fastcall RBX::FileSystem::writeToFileIfContentIsDifferent(
        const boost::filesystem::path *filepath,
        const std::string *content)
{
  const char *v2; // r14

  if ( RBX::FileSystem::isContentDifferent(filepath, content) && !RBX::FileSystem::writeToFileNoThrow(filepath, content) )
  {
    if ( (*(_BYTE *)filepath & 1) != 0 )
      v2 = (const char *)*((_QWORD *)filepath + 2);
    else
      v2 = (char *)filepath + 1;
    RBX::throw_runtime_error("Could not write to '%s'", v2);
  }
}


// Address: 0x27cb270 | Name: _GLOBAL__sub_I_FileSystemOps.cpp
void __cdecl GLOBAL__sub_I_FileSystemOps_cpp()
{
  qword_2CE5450 = (__int64)boost::system::generic_category();
  qword_2CE5458 = (__int64)boost::system::generic_category();
  qword_2CE5460 = (__int64)boost::system::system_category();
  stru_2CE5468.value = 0;
  stru_2CE5468.name = "FileSystemCheckReadSize";
  dword_2CE5478 = FLog::RegisterFlag("FileSystemCheckReadSize", &stru_2CE5468, FastVarType::FASTVARTYPE_DYNAMIC);
}


