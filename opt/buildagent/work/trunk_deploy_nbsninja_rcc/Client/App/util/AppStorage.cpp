// Address: 0x15ceb70 | Name: _ZN3RBX21RegisterAppStorageKeyENSt3__112basic_stringIcNS0_11char_traitsIcEENS0_9allocatorIcEEEES6_
__int64 __fastcall RBX::RegisterAppStorageKey(__int64 a1, __int64 a2)
{
  unsigned __int64 v2; // r12
  std::unordered_map<std::string,std::string> *v3; // r13
  char *v4; // rbx
  char *v5; // rsi
  unsigned __int64 v6; // rdx
  unsigned __int64 v7; // rax
  unsigned __int64 v8; // rsi
  unsigned __int64 value; // r15
  unsigned __int64 v10; // r14
  std::__hash_node_base<std::__hash_node<std::__hash_value_type<std::string,std::string >,void *> *> *v11; // rax
  std::__hash_node_base<std::__hash_node<std::__hash_value_type<std::string,std::string >,void *> *>::__next_pointer next; // r12
  size_t v13; // rbp
  unsigned __int64 v14; // rax
  unsigned __int8 v15; // cl
  unsigned __int64 v16; // rdx
  __int64 v17; // rcx
  int v18; // eax
  char *v19; // rbx
  __int64 v20; // rax
  float v21; // xmm0_4
  float v22; // xmm2_4
  float v23; // xmm1_4
  _BOOL8 v24; // r12
  unsigned __int64 v25; // r12
  float v26; // xmm0_4
  std::__hash_table<std::__hash_value_type<std::string,std::string >,std::__unordered_map_hasher<std::string,std::__hash_value_type<std::string,std::string >,std::hash<std::string >,true>,std::__unordered_map_equal<std::string,std::__hash_value_type<std::string,std::string >,std::equal_to<std::string >,true>,std::allocator<std::__hash_value_type<std::string,std::string > > >::size_type v27; // rsi
  std::__hash_node_base<std::__hash_node<std::__hash_value_type<std::string,std::string >,void *> *> **v28; // rcx
  std::__hash_node_base<std::__hash_node<std::__hash_value_type<std::string,std::string >,void *> *> *v29; // rax
  unsigned __int64 v30; // rax
  std::__murmur2_or_cityhash<unsigned long,64> v32; // [rsp+0h] [rbp-78h] BYREF
  unsigned __int64 v33; // [rsp+8h] [rbp-70h]
  __int128 __key; // [rsp+10h] [rbp-68h] BYREF
  void *s2; // [rsp+20h] [rbp-58h]
  __int128 v36; // [rsp+28h] [rbp-50h] BYREF
  void *ptr; // [rsp+38h] [rbp-40h]
  unsigned __int64 v38; // [rsp+40h] [rbp-38h]

  v3 = registeredKeys;
  if ( !registeredKeys )
  {
    v3 = (std::unordered_map<std::string,std::string> *)operator new(0x28u);
    *(_OWORD *)&v3->__table_.__p1_.__value_.__next_ = 0;
    v3->__table_.__bucket_list_ = 0;
    v3->__table_.__p3_.__value_ = 1.0;
    registeredKeys = v3;
  }
  std::string::basic_string(&__key, a1);
  std::string::basic_string(&v36, a2);
  v4 = (char *)&__key + 1;
  if ( (__key & 1) != 0 )
  {
    v5 = (char *)s2;
    v6 = *((_QWORD *)&__key + 1);
  }
  else
  {
    v6 = (unsigned __int64)(unsigned __int8)__key >> 1;
    v5 = (char *)&__key + 1;
  }
  v7 = std::__murmur2_or_cityhash<unsigned long,64ul>::operator()(&v32, v5, v6);
  v8 = v7;
  value = v3->__table_.__bucket_list_.__ptr_.__value_.__data_.__value_;
  v38 = v7;
  if ( value )
  {
    v10 = value - 1;
    if ( (value & (value - 1)) != 0 )
    {
      v2 = v7;
      if ( v7 >= value )
        v2 = v7 % value;
    }
    else
    {
      v2 = v7 & v10;
    }
    v11 = v3->__table_.__bucket_list_.__ptr_.__value_[v2];
    if ( v11 )
    {
      v33 = v2;
      next = v11->__next_;
      if ( v11->__next_ )
      {
        if ( (__key & 1) != 0 )
        {
          v13 = *((_QWORD *)&__key + 1);
          v4 = (char *)s2;
        }
        else
        {
          v13 = (unsigned __int64)(unsigned __int8)__key >> 1;
        }
        do
        {
          v14 = (unsigned __int64)next[1].__next_;
          if ( v14 == v8 )
            goto LABEL_24;
          if ( (value & v10) != 0 )
          {
            if ( v14 >= value )
            {
              if ( v14 % value != v33 )
                break;
              goto LABEL_24;
            }
          }
          else
          {
            v14 &= v10;
          }
          if ( v14 != v33 )
            break;
LABEL_24:
          v15 = (unsigned __int8)next[2].__next_;
          v16 = (unsigned __int64)v15 >> 1;
          if ( (v15 & 1) != 0 )
            v16 = (unsigned __int64)next[3].__next_;
          if ( v16 == v13 )
          {
            if ( (v15 & 1) != 0 )
            {
              if ( !v13 )
                goto LABEL_66;
              v18 = memcmp(next[4].__next_, v4, v13);
              v8 = v38;
              if ( !v18 )
                goto LABEL_66;
            }
            else
            {
              if ( !v13 )
                goto LABEL_66;
              v17 = 0;
              while ( *((_BYTE *)&next[2].__next_ + v17 + 1) == v4[v17] )
              {
                if ( (unsigned __int64)LOBYTE(next[2].__next_) >> 1 == ++v17 )
                  goto LABEL_66;
              }
            }
          }
          next = next->__next_;
        }
        while ( next );
      }
      v2 = v33;
    }
  }
  v19 = (char *)operator new(0x40u);
  *((_QWORD *)v19 + 4) = s2;
  *((_OWORD *)v19 + 1) = __key;
  __key = 0;
  s2 = 0;
  *((_QWORD *)v19 + 7) = ptr;
  *(_OWORD *)(v19 + 40) = v36;
  v36 = 0;
  ptr = 0;
  *((_QWORD *)v19 + 1) = v38;
  *(_QWORD *)v19 = 0;
  v20 = v3->__table_.__p2_.__value_ + 1;
  if ( v20 < 0 )
    v21 = (float)(int)(((unsigned __int64)v20 >> 1) | v20 & 1) + (float)(int)(((unsigned __int64)v20 >> 1) | v20 & 1);
  else
    v21 = (float)(int)v20;
  if ( (value & 0x8000000000000000LL) != 0LL )
  {
    v22 = (float)(int)((value >> 1) | value & 1) + (float)(int)((value >> 1) | value & 1);
    v23 = v3->__table_.__p3_.__value_;
LABEL_44:
    if ( v21 <= (float)(v22 * v23) )
      goto LABEL_56;
    goto LABEL_45;
  }
  v22 = (float)(int)value;
  v23 = v3->__table_.__p3_.__value_;
  if ( value )
    goto LABEL_44;
LABEL_45:
  v24 = value < 3 || (value & (value - 1)) != 0;
  v25 = (2 * value) | v24;
  v26 = ceilf(v21 / v23);
  v27 = (unsigned int)(int)v26;
  if ( v26 >= 9.223372e18 )
    v27 = (unsigned int)(int)(float)(v26 - 9.223372e18) ^ 0x8000000000000000LL;
  if ( v25 >= v27 )
    v27 = v25;
  std::__hash_table<std::__hash_value_type<std::string,std::string>,std::__unordered_map_hasher<std::string,std::__hash_value_type<std::string,std::string>,std::hash<std::string>,true>,std::__unordered_map_equal<std::string,std::__hash_value_type<std::string,std::string>,std::equal_to<std::string>,true>,std::allocator<std::__hash_value_type<std::string,std::string>>>::rehash(
    &v3->__table_,
    v27);
  value = v3->__table_.__bucket_list_.__ptr_.__value_.__data_.__value_;
  v2 = v38;
  if ( (value & (value - 1)) != 0 )
  {
    if ( v38 >= value )
      v2 = v38 % value;
  }
  else
  {
    v2 = (value - 1) & v38;
  }
LABEL_56:
  v28 = v3->__table_.__bucket_list_.__ptr_.__value_;
  v29 = v3->__table_.__bucket_list_.__ptr_.__value_[v2];
  if ( v29 )
  {
    *(std::__hash_node_base<std::__hash_node<std::__hash_value_type<std::string,std::string >,void *> *> *)v19 = (std::__hash_node_base<std::__hash_node<std::__hash_value_type<std::string,std::string >,void *> *>)v29->__next_;
LABEL_64:
    v29->__next_ = (std::__hash_node_base<std::__hash_node<std::__hash_value_type<std::string,std::string >,void *> *>::__next_pointer)v19;
    goto LABEL_65;
  }
  *(_QWORD *)v19 = v3->__table_.__p1_.__value_.__next_;
  v3->__table_.__p1_.__value_.__next_ = (std::__hash_node_base<std::__hash_node<std::__hash_value_type<std::string,std::string >,void *> *>::__next_pointer)v19;
  v28[v2] = &v3->__table_.__p1_.__value_;
  if ( *(_QWORD *)v19 )
  {
    v30 = *(_QWORD *)(*(_QWORD *)v19 + 8LL);
    if ( (value & (value - 1)) != 0 )
    {
      if ( v30 >= value )
        v30 %= value;
    }
    else
    {
      v30 &= value - 1;
    }
    v29 = (std::__hash_node_base<std::__hash_node<std::__hash_value_type<std::string,std::string >,void *> *> *)&v3->__table_.__bucket_list_.__ptr_.__value_[v30];
    goto LABEL_64;
  }
LABEL_65:
  ++v3->__table_.__p2_.__value_;
LABEL_66:
  if ( (v36 & 1) != 0 )
    operator delete(ptr);
  if ( (__key & 1) != 0 )
    operator delete(s2);
  return 1;
}


// Address: 0x15cefd0 | Name: _ZN3RBX10AppStorage11getInstanceEv
boost::shared_ptr<RBX::AppStorage> __cdecl RBX::AppStorage::getInstance()
{
  boost::shared_ptr<RBX::AppStorage>::element_type **v0; // rdi
  boost::shared_ptr<RBX::AppStorage> result; // rax
  boost::detail::sp_counted_base *pi; // rax
  char v3; // [rsp+8h] [rbp-20h] BYREF
  char **v4; // [rsp+10h] [rbp-18h] BYREF
  char *v5; // [rsp+18h] [rbp-10h] BYREF

  if ( !(_BYTE)byte_2A30A80 && __cxa_guard_acquire(&byte_2A30A80) )
  {
    stru_2A30A70 = 0;
    __cxa_atexit((void (*)(void *))boost::shared_ptr<RBX::AppStorage>::~shared_ptr, &stru_2A30A70, &dso_handle);
    __cxa_guard_release(&byte_2A30A80);
  }
  if ( stru_2A30A60.__state_ != -1 )
  {
    v5 = &v3;
    v4 = &v5;
    std::__call_once(
      &stru_2A30A60.__state_,
      &v4,
      std::__call_once_proxy<std::tuple<RBX::AppStorage::getInstance(void)::$_0 &&>>);
  }
  *v0 = stru_2A30A70.px;
  pi = stru_2A30A70.pn.pi_;
  v0[1] = stru_2A30A70.pn.pi_;
  if ( pi )
    _InterlockedAdd(&pi->use_count_, 1u);
  result.px = v0;
  return result;
}


// Address: 0x15cf090 | Name: _ZN3RBX10AppStorage4makeEv
boost::shared_ptr<RBX::AppStorage> __cdecl RBX::AppStorage::make()
{
  __int64 v0; // rax
  RBX::LocalStorage **v1; // rdi
  boost::shared_ptr<RBX::AppStorage> result; // rax
  __int64 v3; // [rsp-8h] [rbp-18h] BYREF

  v3 = v0;
  boost::make_shared<RBX::AppStorage,RBX::AppStorage::SecretParam>((RBX::AppStorage::SecretParam *)&v3);
  RBX::LocalStorage::load(*v1);
  result.px = v1;
  return result;
}


// Address: 0x15cf130 | Name: _ZN3RBX10AppStorage17getRegisteredKeysEv
std::unordered_map<std::string,std::string> *__fastcall RBX::AppStorage::getRegisteredKeys(RBX::AppStorage *this)
{
  return registeredKeys;
}


// Address: 0x15cf4f0 | Name: _GLOBAL__sub_I_AppStorage.cpp
void __cdecl GLOBAL__sub_I_AppStorage_cpp()
{
  _QWORD v0[4]; // [rsp+0h] [rbp-48h] BYREF
  __int128 v1; // [rsp+20h] [rbp-28h] BYREF
  void *ptr; // [rsp+30h] [rbp-18h]

  qword_2A308E0 = (__int64)boost::system::generic_category();
  qword_2A308E8 = (__int64)boost::system::generic_category();
  qword_2A308F0 = (__int64)boost::system::system_category();
  xmmword_2A30900 = 0;
  byte_2A308F8 = 12;
  strcpy((char *)&dword_2A308F9, "UserId");
  __cxa_atexit((void (*)(void *))&std::string::~string, &byte_2A308F8, &dso_handle);
  *(_OWORD *)&v0[1] = 0;
  LOBYTE(v0[0]) = 12;
  strcpy((char *)v0 + 1, "UserId");
  v1 = 0;
  ptr = 0;
  LOBYTE(v1) = 4;
  *(_WORD *)((char *)&v1 + 1) = 12589;
  BYTE3(v1) = 0;
  RBX::RegisterAppStorageKey((__int64)v0, (__int64)&v1);
  if ( (v1 & 1) != 0 )
    operator delete(ptr);
  if ( (v0[0] & 1) != 0 )
    operator delete((void *)v0[2]);
  dword_2A30910 = 1;
  xmmword_2A30918 = 0;
  qword_2A30928 = 0;
  LOBYTE(xmmword_2A30918) = 16;
  *(_QWORD *)((char *)&xmmword_2A30918 + 1) = 0x656D616E72657355LL;
  BYTE9(xmmword_2A30918) = 0;
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_2A30918, &dso_handle);
  BYTE1(v0[1]) = 0;
  WORD1(v0[1]) = 0;
  HIDWORD(v0[1]) = 0;
  v0[2] = 0;
  LOBYTE(v0[0]) = 16;
  strcpy((char *)v0 + 1, "Usernam");
  v1 = 0;
  ptr = 0;
  RBX::RegisterAppStorageKey((__int64)v0, (__int64)&v1);
  if ( (v1 & 1) != 0 )
    operator delete(ptr);
  if ( (v0[0] & 1) != 0 )
    operator delete((void *)v0[2]);
  dword_2A30930 = 1;
  xmmword_2A30938 = 0;
  qword_2A30948 = 0;
  LOBYTE(xmmword_2A30938) = 20;
  *(_QWORD *)((char *)&xmmword_2A30938 + 1) = 0x68737265626D654DLL;
  *(_WORD *)((char *)&xmmword_2A30938 + 9) = 28777;
  BYTE11(xmmword_2A30938) = 0;
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_2A30938, &dso_handle);
  HIDWORD(v0[1]) = 0;
  v0[2] = 0;
  LOBYTE(v0[0]) = 20;
  strcpy((char *)v0 + 1, "Membership");
  v1 = 0;
  ptr = 0;
  RBX::RegisterAppStorageKey((__int64)v0, (__int64)&v1);
  if ( (v1 & 1) != 0 )
    operator delete(ptr);
  if ( (v0[0] & 1) != 0 )
    operator delete((void *)v0[2]);
  dword_2A30950 = 1;
  xmmword_2A30958 = 0;
  qword_2A30968 = 0;
  LOBYTE(xmmword_2A30958) = 18;
  *(_QWORD *)((char *)&xmmword_2A30958 + 1) = 0x317265646E557349LL;
  *(_WORD *)((char *)&xmmword_2A30958 + 9) = 51;
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_2A30958, &dso_handle);
  BYTE1(v0[1]) = 51;
  WORD1(v0[1]) = 0;
  HIDWORD(v0[1]) = 0;
  v0[2] = 0;
  LOBYTE(v0[0]) = 18;
  strcpy((char *)v0 + 1, "IsUnder");
  v1 = 0;
  ptr = 0;
  RBX::RegisterAppStorageKey((__int64)v0, (__int64)&v1);
  if ( (v1 & 1) != 0 )
    operator delete(ptr);
  if ( (v0[0] & 1) != 0 )
    operator delete((void *)v0[2]);
  dword_2A30970 = 1;
  qword_2A30988 = 0;
  byte_2A30978 = 28;
  strcpy((char *)&qword_2A30979, "RobloxLocaleId");
  __cxa_atexit((void (*)(void *))&std::string::~string, &byte_2A30978, &dso_handle);
  v0[2] = 0;
  LOBYTE(v0[0]) = 28;
  strcpy((char *)v0 + 1, "RobloxLocaleId");
  v1 = 0;
  ptr = 0;
  RBX::RegisterAppStorageKey((__int64)v0, (__int64)&v1);
  if ( (v1 & 1) != 0 )
    operator delete(ptr);
  if ( (v0[0] & 1) != 0 )
    operator delete((void *)v0[2]);
  dword_2A30990 = 1;
  xmmword_2A30998 = 0;
  qword_2A309A8 = 0;
  LOBYTE(xmmword_2A30998) = 24;
  *(_QWORD *)((char *)&xmmword_2A30998 + 1) = 0x61636F4C656D6147LL;
  *(_DWORD *)((char *)&xmmword_2A30998 + 9) = 1682531692;
  BYTE13(xmmword_2A30998) = 0;
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_2A30998, &dso_handle);
  HIWORD(v0[1]) = 0;
  v0[2] = 0;
  LOBYTE(v0[0]) = 24;
  strcpy((char *)v0 + 1, "GameLocaleId");
  v1 = 0;
  ptr = 0;
  RBX::RegisterAppStorageKey((__int64)v0, (__int64)&v1);
  if ( (v1 & 1) != 0 )
    operator delete(ptr);
  if ( (v0[0] & 1) != 0 )
    operator delete((void *)v0[2]);
  dword_2A309B0 = 1;
  BYTE1(qword_2A309C8) = 0;
  WORD1(qword_2A309C8) = 0;
  HIDWORD(qword_2A309C8) = 0;
  strcpy((char *)&xmmword_2A309B8, " BrowserTrackerI");
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_2A309B8, &dso_handle);
  BYTE1(v0[2]) = 0;
  WORD1(v0[2]) = 0;
  HIDWORD(v0[2]) = 0;
  strcpy((char *)v0, " BrowserTrackerI");
  v1 = 0;
  ptr = 0;
  LOBYTE(v1) = 4;
  *(_WORD *)((char *)&v1 + 1) = 12589;
  BYTE3(v1) = 0;
  RBX::RegisterAppStorageKey((__int64)v0, (__int64)&v1);
  if ( (v1 & 1) != 0 )
    operator delete(ptr);
  if ( (v0[0] & 1) != 0 )
    operator delete((void *)v0[2]);
  dword_2A309D0 = 1;
  qword_2A309E8 = 0;
  LOBYTE(xmmword_2A309D8) = 30;
  *((_QWORD *)&xmmword_2A309D8 + 1) = 0x65756C61566C6169LL;
  *(_QWORD *)((char *)&xmmword_2A309D8 + 1) = 0x69746E6564657243LL;
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_2A309D8, &dso_handle);
  BYTE1(v0[2]) = 0;
  WORD1(v0[2]) = 0;
  HIDWORD(v0[2]) = 0;
  LOBYTE(v0[0]) = 30;
  strcpy((char *)v0 + 1, "CredentialValue");
  v1 = 0;
  ptr = 0;
  RBX::RegisterAppStorageKey((__int64)v0, (__int64)&v1);
  if ( (v1 & 1) != 0 )
    operator delete(ptr);
  if ( (v0[0] & 1) != 0 )
    operator delete((void *)v0[2]);
  dword_2A309F0 = 1;
  BYTE1(qword_2A30A08) = 109;
  WORD1(qword_2A30A08) = 101;
  HIDWORD(qword_2A30A08) = 0;
  strcpy((char *)&xmmword_2A309F8, "$AuthenticatedTh");
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_2A309F8, &dso_handle);
  strcpy((char *)&v0[2] + 1, "me");
  HIDWORD(v0[2]) = 0;
  strcpy((char *)v0, "$AuthenticatedTh");
  v1 = 0;
  ptr = 0;
  strcpy((char *)&v1, "\nlight");
  RBX::RegisterAppStorageKey((__int64)v0, (__int64)&v1);
  if ( (v1 & 1) != 0 )
    operator delete(ptr);
  if ( (v0[0] & 1) != 0 )
    operator delete((void *)v0[2]);
  dword_2A30A10 = 1;
  BYTE1(qword_2A30A28) = 100;
  WORD1(qword_2A30A28) = 0;
  HIDWORD(qword_2A30A28) = 0;
  strcpy((char *)&xmmword_2A30A18, "\"AppInstallation");
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_2A30A18, &dso_handle);
  BYTE1(v0[2]) = 100;
  WORD1(v0[2]) = 0;
  HIDWORD(v0[2]) = 0;
  strcpy((char *)v0, "\"AppInstallation");
  v1 = 0;
  ptr = 0;
  RBX::RegisterAppStorageKey((__int64)v0, (__int64)&v1);
  if ( (v1 & 1) != 0 )
    operator delete(ptr);
  if ( (v0[0] & 1) != 0 )
    operator delete((void *)v0[2]);
  dword_2A30A30 = 1;
  xmmword_2A30A38 = 0;
  qword_2A30A48 = 0;
  LOBYTE(xmmword_2A30A38) = 18;
  *(_QWORD *)((char *)&xmmword_2A30A38 + 1) = 0x6D61726150707041LL;
  *(_WORD *)((char *)&xmmword_2A30A38 + 9) = 115;
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_2A30A38, &dso_handle);
  BYTE1(v0[1]) = 115;
  WORD1(v0[1]) = 0;
  HIDWORD(v0[1]) = 0;
  v0[2] = 0;
  LOBYTE(v0[0]) = 18;
  strcpy((char *)v0 + 1, "AppPara");
  v1 = 0;
  ptr = 0;
  RBX::RegisterAppStorageKey((__int64)v0, (__int64)&v1);
  if ( (v1 & 1) != 0 )
    operator delete(ptr);
  if ( (v0[0] & 1) != 0 )
    operator delete((void *)v0[2]);
  dword_2A30A50 = 1;
}


