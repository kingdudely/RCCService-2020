// Address: 0x15b0960 | Name: _ZN3RBX22RegisterTestStorageKeyENSt3__112basic_stringIcNS0_11char_traitsIcEENS0_9allocatorIcEEEES6_
__int64 __fastcall RBX::RegisterTestStorageKey(__int64 a1, __int64 a2)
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

  v3 = testKeys;
  if ( !testKeys )
  {
    v3 = (std::unordered_map<std::string,std::string> *)operator new(0x28u);
    *(_OWORD *)&v3->__table_.__p1_.__value_.__next_ = 0;
    v3->__table_.__bucket_list_ = 0;
    v3->__table_.__p3_.__value_ = 1.0;
    testKeys = v3;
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


// Address: 0x15b0dc0 | Name: _ZN3RBX12LocalStorageC2Ev
void __fastcall RBX::LocalStorage::LocalStorage(RBX::LocalStorage *this)
{
  *(_OWORD *)((char *)this + 8) = 0;
  *(_QWORD *)this = off_28C7B50;
  *(_OWORD *)((char *)this + 24) = 0;
  boost::mutex::mutex((boost::mutex *)this + 1);
  *((_BYTE *)this + 80) = 0;
  *(_OWORD *)((char *)this + 104) = 0;
  *(_OWORD *)((char *)this + 88) = 0;
  *((_DWORD *)this + 30) = 1065353216;
  *((_OWORD *)this + 8) = 0;
  *((_QWORD *)this + 18) = 0;
}


// Address: 0x15b0e60 | Name: _ZN3RBX12LocalStorage7getItemENSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
__int64 __fastcall RBX::LocalStorage::getItem(__int64 a1, __int64 a2, const char *a3)
{
  std::__hash_table<std::__hash_value_type<std::string,std::string >,std::__unordered_map_hasher<std::string,std::__hash_value_type<std::string,std::string >,std::hash<std::string >,true>,std::__unordered_map_equal<std::string,std::__hash_value_type<std::string,std::string >,std::equal_to<std::string >,true>,std::allocator<std::__hash_value_type<std::string,std::string > > > *v4; // rax
  std::__hash_iterator<std::__hash_node<std::__hash_value_type<std::string,std::string >,void *> *>::__next_pointer node; // r12
  std::unordered_map<std::string,std::string>::mapped_type *v6; // rax
  std::unordered_map<std::string,std::string> *v8; // rax
  RBX *exception; // r14
  const char *v10; // r15
  boost::unique_lock<boost::mutex> v11; // [rsp+8h] [rbp-30h] BYREF

  v4 = (std::__hash_table<std::__hash_value_type<std::string,std::string >,std::__unordered_map_hasher<std::string,std::__hash_value_type<std::string,std::string >,std::hash<std::string >,true>,std::__unordered_map_equal<std::string,std::__hash_value_type<std::string,std::string >,std::equal_to<std::string >,true>,std::allocator<std::__hash_value_type<std::string,std::string > > > *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a2 + 32LL))(a2);
  node = std::__hash_table<std::__hash_value_type<std::string,std::string>,std::__unordered_map_hasher<std::string,std::__hash_value_type<std::string,std::string>,std::hash<std::string>,true>,std::__unordered_map_equal<std::string,std::__hash_value_type<std::string,std::string>,std::equal_to<std::string>,true>,std::allocator<std::__hash_value_type<std::string,std::string>>>::find<std::string>(
           v4,
           (const std::string *)a3).__node_;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 32LL))(a2);
  if ( !node )
  {
    exception = (RBX *)__cxa_allocate_exception(0x10u);
    if ( (*a3 & 1) != 0 )
      v10 = (const char *)*((_QWORD *)a3 + 2);
    else
      v10 = a3 + 1;
    RBX::runtime_error(exception, "Key \"%s\" was not registered for this local storage object", v10);
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::runtime_error,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
  v11.m = (boost::mutex *)(a2 + 40);
  v11.is_locked = 0;
  boost::unique_lock<boost::mutex>::lock(&v11);
  if ( std::__hash_table<std::__hash_value_type<std::string,std::string>,std::__unordered_map_hasher<std::string,std::__hash_value_type<std::string,std::string>,std::hash<std::string>,true>,std::__unordered_map_equal<std::string,std::__hash_value_type<std::string,std::string>,std::equal_to<std::string>,true>,std::allocator<std::__hash_value_type<std::string,std::string>>>::find<std::string>(
         (std::__hash_table<std::__hash_value_type<std::string,std::string >,std::__unordered_map_hasher<std::string,std::__hash_value_type<std::string,std::string >,std::hash<std::string >,true>,std::__unordered_map_equal<std::string,std::__hash_value_type<std::string,std::string >,std::equal_to<std::string >,true>,std::allocator<std::__hash_value_type<std::string,std::string > > > *)(a2 + 88),
         (const std::string *)a3).__node_ )
  {
    v6 = std::unordered_map<std::string,std::string>::operator[](
           (std::unordered_map<std::string,std::string> *)(a2 + 88),
           (const std::unordered_map<std::string,std::string>::key_type *)a3);
  }
  else
  {
    v8 = (std::unordered_map<std::string,std::string> *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a2 + 32LL))(a2);
    v6 = std::unordered_map<std::string,std::string>::operator[](
           v8,
           (const std::unordered_map<std::string,std::string>::key_type *)a3);
  }
  std::string::basic_string(a1, v6);
  if ( v11.is_locked )
    boost::mutex::unlock(v11.m);
  return a1;
}


// Address: 0x15b0fb0 | Name: _ZN3RBX12LocalStorage7setItemENSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEES7_
void __fastcall RBX::LocalStorage::setItem(__int64 a1, const char *a2, unsigned __int8 *a3)
{
  std::__hash_table<std::__hash_value_type<std::string,std::string >,std::__unordered_map_hasher<std::string,std::__hash_value_type<std::string,std::string >,std::hash<std::string >,true>,std::__unordered_map_equal<std::string,std::__hash_value_type<std::string,std::string >,std::equal_to<std::string >,true>,std::allocator<std::__hash_value_type<std::string,std::string > > > *v5; // rax
  std::__hash_iterator<std::__hash_node<std::__hash_value_type<std::string,std::string >,void *> *>::__next_pointer node; // rbx
  std::unordered_map<std::string,std::string>::mapped_type *v7; // rax
  size_t v8; // rdx
  unsigned __int64 v9; // rsi
  _BYTE *v10; // rsi
  __int64 v11; // rdx
  soap *v12; // rax
  int v13; // edx
  void *v14; // rcx
  size_t v15; // r8
  const void *v16; // r9
  RBX *exception; // r15
  const char *v18; // r14
  boost::unique_lock<boost::mutex> v19; // [rsp+0h] [rbp-68h] BYREF
  _BYTE v20[16]; // [rsp+10h] [rbp-58h] BYREF
  void *ptr; // [rsp+20h] [rbp-48h]
  _BYTE v22[16]; // [rsp+28h] [rbp-40h] BYREF
  void *v23; // [rsp+38h] [rbp-30h]

  v5 = (std::__hash_table<std::__hash_value_type<std::string,std::string >,std::__unordered_map_hasher<std::string,std::__hash_value_type<std::string,std::string >,std::hash<std::string >,true>,std::__unordered_map_equal<std::string,std::__hash_value_type<std::string,std::string >,std::equal_to<std::string >,true>,std::allocator<std::__hash_value_type<std::string,std::string > > > *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 32LL))(a1);
  node = std::__hash_table<std::__hash_value_type<std::string,std::string>,std::__unordered_map_hasher<std::string,std::__hash_value_type<std::string,std::string>,std::hash<std::string>,true>,std::__unordered_map_equal<std::string,std::__hash_value_type<std::string,std::string>,std::equal_to<std::string>,true>,std::allocator<std::__hash_value_type<std::string,std::string>>>::find<std::string>(
           v5,
           (const std::string *)a2).__node_;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 32LL))(a1);
  if ( !node )
  {
    exception = (RBX *)__cxa_allocate_exception(0x10u);
    if ( (*a2 & 1) != 0 )
      v18 = (const char *)*((_QWORD *)a2 + 2);
    else
      v18 = a2 + 1;
    RBX::runtime_error(exception, "Key \"%s\" was not registered for this local storage object", v18);
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::runtime_error,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
  v19.m = (boost::mutex *)(a1 + 40);
  v19.is_locked = 0;
  boost::unique_lock<boost::mutex>::lock(&v19);
  if ( !std::__hash_table<std::__hash_value_type<std::string,std::string>,std::__unordered_map_hasher<std::string,std::__hash_value_type<std::string,std::string>,std::hash<std::string>,true>,std::__unordered_map_equal<std::string,std::__hash_value_type<std::string,std::string>,std::equal_to<std::string>,true>,std::allocator<std::__hash_value_type<std::string,std::string>>>::find<std::string>(
          (std::__hash_table<std::__hash_value_type<std::string,std::string >,std::__unordered_map_hasher<std::string,std::__hash_value_type<std::string,std::string >,std::hash<std::string >,true>,std::__unordered_map_equal<std::string,std::__hash_value_type<std::string,std::string >,std::equal_to<std::string >,true>,std::allocator<std::__hash_value_type<std::string,std::string > > > *)(a1 + 88),
          (const std::string *)a2).__node_ )
    goto LABEL_20;
  v7 = std::unordered_map<std::string,std::string>::operator[](
         (std::unordered_map<std::string,std::string> *)(a1 + 88),
         (const std::unordered_map<std::string,std::string>::key_type *)a2);
  v8 = (unsigned __int64)*(unsigned __int8 *)v7 >> 1;
  if ( (*(_BYTE *)v7 & 1) != 0 )
    v8 = *((_QWORD *)v7 + 1);
  v9 = *a3;
  if ( (v9 & 1) != 0 )
  {
    if ( v8 != *((_QWORD *)a3 + 1) )
      goto LABEL_20;
  }
  else if ( v8 != v9 >> 1 )
  {
    goto LABEL_20;
  }
  if ( (v9 & 1) != 0 )
    v10 = (_BYTE *)*((_QWORD *)a3 + 2);
  else
    v10 = a3 + 1;
  if ( (*(_BYTE *)v7 & 1) == 0 )
  {
    if ( v8 )
    {
      v11 = 0;
      while ( *((_BYTE *)v7 + v11 + 1) == v10[v11] )
      {
        if ( (unsigned __int64)*(unsigned __int8 *)v7 >> 1 == ++v11 )
          goto LABEL_26;
      }
      goto LABEL_20;
    }
LABEL_26:
    if ( v19.is_locked )
      boost::mutex::unlock(v19.m);
    return;
  }
  if ( !v8 || !memcmp(*((const void **)v7 + 2), v10, v8) )
    goto LABEL_26;
LABEL_20:
  v12 = (soap *)std::unordered_map<std::string,std::string>::operator[](
                  (std::unordered_map<std::string,std::string> *)(a1 + 88),
                  (const std::unordered_map<std::string,std::string>::key_type *)a2);
  std::string::operator=(v12, (int)a3, v13, v14, v15, v16);
  if ( v19.is_locked )
    boost::mutex::unlock(v19.m);
  std::string::basic_string(v22, a2);
  std::string::basic_string(v20, a3);
  rbx::signal<void ()(std::string,std::string)>::operator()(
    (rbx::signals::signal_base *)(a1 + 24),
    (__int64)v22,
    (__int64)v20);
  if ( (v20[0] & 1) != 0 )
    operator delete(ptr);
  if ( (v22[0] & 1) != 0 )
    operator delete(v23);
}


// Address: 0x15b1220 | Name: _ZN3RBX12LocalStorage5clearEv
void __fastcall RBX::LocalStorage::clear(RBX::LocalStorage *this)
{
  void **v1; // rbx
  void **v2; // r15
  __int64 v3; // rdx
  __int64 v4; // rax
  __int64 v5; // rcx
  __int64 v6; // rdx
  __int64 v7; // rax
  boost::unique_lock<boost::mutex> v8; // [rsp+0h] [rbp-28h] BYREF

  v8.m = (boost::mutex *)((char *)this + 40);
  v8.is_locked = 0;
  boost::unique_lock<boost::mutex>::lock(&v8);
  if ( *((_QWORD *)this + 14) )
  {
    v1 = (void **)*((_QWORD *)this + 13);
    if ( v1 )
    {
      do
      {
        v2 = (void **)*v1;
        if ( ((_BYTE)v1[5] & 1) != 0 )
          operator delete(v1[7]);
        if ( ((_BYTE)v1[2] & 1) != 0 )
          operator delete(v1[4]);
        operator delete(v1);
        v1 = v2;
      }
      while ( v2 );
    }
    *((_QWORD *)this + 13) = 0;
    v3 = *((_QWORD *)this + 12);
    if ( !v3 )
      goto LABEL_17;
    v4 = *((_QWORD *)this + 12) & 3LL;
    if ( (unsigned __int64)(v3 - 1) >= 3 )
    {
      v6 = v3 - v4;
      v5 = 0;
      do
      {
        *(_QWORD *)(*((_QWORD *)this + 11) + 8 * v5) = 0;
        *(_QWORD *)(*((_QWORD *)this + 11) + 8 * v5 + 8) = 0;
        *(_QWORD *)(*((_QWORD *)this + 11) + 8 * v5 + 16) = 0;
        *(_QWORD *)(*((_QWORD *)this + 11) + 8 * v5 + 24) = 0;
        v5 += 4;
      }
      while ( v6 != v5 );
      if ( !v4 )
        goto LABEL_17;
    }
    else
    {
      v5 = 0;
      if ( (v3 & 3) == 0 )
      {
LABEL_17:
        *((_QWORD *)this + 14) = 0;
        goto LABEL_18;
      }
    }
    v7 = -v4;
    do
    {
      *(_QWORD *)(*((_QWORD *)this + 11) + 8 * v5++) = 0;
      ++v7;
    }
    while ( v7 );
    goto LABEL_17;
  }
LABEL_18:
  if ( v8.is_locked )
    boost::mutex::unlock(v8.m);
  rbx::signal<void ()(void)>::operator()((rbx::signal<void ()> *)this + 4);
}


// Address: 0x15b1370 | Name: _ZN3RBX12LocalStorage9flushImplEN5boost10filesystem4pathENSt3__113unordered_mapINS4_12basic_stringIcNS4_11char_traitsIcEENS4_9allocatorIcEEEESB_NS4_4hashISB_EENS4_8equal_toISB_EENS9_INS4_4pairIKSB_SB_EEEEEE
unsigned __int64 __fastcall RBX::LocalStorage::flushImpl(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 *i; // rbp
  FLog::Channel v5; // bl
  size_t v6; // rbp
  const char *v7; // rax
  const char *v8; // rbx
  const char *v9; // r12
  const char *v10; // rbx
  size_t v11; // rax
  FLog::Channel v12; // bl
  size_t v13; // rax
  FILE *v14; // rbx
  int v15; // ebp
  RBX::json::Writer vars0; // [rsp+0h] [rbp+0h] BYREF
  __int64 (__fastcall **vars18)(); // [rsp+18h] [rbp+18h] BYREF
  _QWORD vars20[15]; // [rsp+20h] [rbp+20h] BYREF
  FILE *stream; // [rsp+98h] [rbp+98h]
  int varsB8; // [rsp+B8h] [rbp+B8h]
  _QWORD varsC8[18]; // [rsp+C8h] [rbp+C8h] BYREF
  int vars158; // [rsp+158h] [rbp+158h]
  unsigned __int64 vars160; // [rsp+160h] [rbp+160h]

  vars160 = __readfsqword(0x28u);
  RBX::json::Writer::Writer(&vars0);
  RBX::json::Writer::startObject(&vars0);
  for ( i = *(__int64 **)(a3 + 16); i; i = (__int64 *)*i )
    RBX::json::Writer::stringKey(&vars0, (const std::string *)(i + 2), (const std::string *)(i + 5));
  RBX::json::Writer::endObject(&vars0);
  v5 = byte_285D9F0;
  if ( byte_285D9F0 )
  {
    v6 = RBX::json::Writer::size(&vars0);
    v7 = RBX::json::Writer::data(&vars0);
    FLog::FastLogFormatted(v5, "LocalStorage will flush (size:%zu): %s", v6, v7);
  }
  if ( (*(_BYTE *)a2 & 1) != 0 )
    v8 = *(const char **)(a2 + 16);
  else
    v8 = (const char *)(a2 + 1);
  vars18 = (__int64 (__fastcall **)())&off_2879458;
  varsC8[0] = &off_2879480;
  std::ios_base::init((std::ios_base *)varsC8, vars20);
  varsC8[17] = 0;
  vars158 = -1;
  vars18 = &off_28793E0;
  varsC8[0] = off_2879408;
  std::filebuf::basic_filebuf((std::filebuf *)vars20);
  if ( !stream )
  {
    stream = fopen(v8, "wb");
    if ( stream )
    {
      varsB8 = 20;
      goto LABEL_15;
    }
  }
  std::ios_base::clear(
    (std::ios_base *)((char *)&vars20[-1] + (_QWORD)*(vars18 - 3)),
    *(_DWORD *)((char *)&vars20[3] + (_QWORD)*(vars18 - 3)) | 4);
  if ( stream )
  {
LABEL_15:
    v10 = RBX::json::Writer::data(&vars0);
    v11 = RBX::json::Writer::size(&vars0);
    std::ostream::write(&vars18, v10, v11);
    if ( (*((_BYTE *)&vars20[3] + (_QWORD)*(vars18 - 3)) & 1) != 0 )
    {
      if ( byte_2870CC0 )
        FLog::FastLog(byte_2870CC0, "LocalStorage failed to write to disk", 0);
    }
    else
    {
      v12 = byte_285D9F0;
      if ( byte_285D9F0 )
      {
        v13 = RBX::json::Writer::size(&vars0);
        FLog::FastLogFormatted(v12, "LocalStorage: Wrote %zu bytes to disk", v13);
      }
    }
    v14 = stream;
    if ( !stream
      || (v15 = (*(__int64 (__fastcall **)(_QWORD *))(vars20[0] + 48LL))(vars20), fclose(v14))
      || (stream = 0, v15) )
    {
      std::ios_base::clear(
        (std::ios_base *)((char *)&vars20[-1] + (_QWORD)*(vars18 - 3)),
        *(_DWORD *)((char *)&vars20[3] + (_QWORD)*(vars18 - 3)) | 4);
    }
    goto LABEL_26;
  }
  if ( byte_285D9F0 )
  {
    if ( (*(_BYTE *)a2 & 1) != 0 )
      v9 = *(const char **)(a2 + 16);
    else
      v9 = (const char *)(a2 + 1);
    FLog::FastLogS(byte_285D9F0, "LocalStorage failed to open file for flushing: %s", v9);
  }
LABEL_26:
  vars18 = &off_28793E0;
  varsC8[0] = off_2879408;
  std::filebuf::~filebuf((std::filebuf *)vars20);
  std::ostream::~ostream(&vars18, off_2879428);
  std::ios::~ios();
  RBX::json::Writer::~Writer(&vars0);
  return __readfsqword(0x28u);
}


// Address: 0x15b16d0 | Name: _ZN3RBX12LocalStorage13flushBlockingEv
void __fastcall RBX::LocalStorage::flushBlocking(RBX::LocalStorage *this)
{
  const char *p_sarg; // rdx
  size_t v2; // r8
  const void *v3; // r9
  std::__hash_node_base<std::__hash_node<std::__hash_value_type<std::string,std::string >,void *> *>::__next_pointer next; // rbx
  std::__hash_node_base<std::__hash_node<std::__hash_value_type<std::string,std::string >,void *> *> *v5; // r14
  std::__hash_node_base<std::__hash_node<std::__hash_value_type<std::string,std::string >,void *> *> **value; // rdi
  std::__hash_node_base<std::__hash_node<std::__hash_value_type<std::string,std::string >,void *> *>::__next_pointer v7; // rbx
  std::__hash_node_base<std::__hash_node<std::__hash_value_type<std::string,std::string >,void *> *> *v8; // r14
  std::__hash_node_base<std::__hash_node<std::__hash_value_type<std::string,std::string >,void *> *> **v9; // rdi
  boost::unique_lock<boost::mutex> v10; // [rsp+8h] [rbp-B0h] BYREF
  char v11; // [rsp+18h] [rbp-A0h] BYREF
  char sarg; // [rsp+19h] [rbp-9Fh] BYREF
  void *v13; // [rsp+28h] [rbp-90h]
  std::__hash_table<std::__hash_value_type<std::string,std::string >,std::__unordered_map_hasher<std::string,std::__hash_value_type<std::string,std::string >,std::hash<std::string >,true>,std::__unordered_map_equal<std::string,std::__hash_value_type<std::string,std::string >,std::equal_to<std::string >,true>,std::allocator<std::__hash_value_type<std::string,std::string > > > v14; // [rsp+30h] [rbp-88h] BYREF
  _BYTE v15[16]; // [rsp+60h] [rbp-58h] BYREF
  void *ptr; // [rsp+70h] [rbp-48h]
  std::unordered_map<std::string,std::string> v17; // [rsp+78h] [rbp-40h] BYREF

  RBX::LocalStorage::getPath((RBX::LocalStorage *)&v11);
  if ( byte_285D9F0 )
  {
    if ( (v11 & 1) != 0 )
      p_sarg = (const char *)v13;
    else
      p_sarg = &sarg;
    FLog::FastLogS(byte_285D9F0, "LocalStorage flushing to path: %s", p_sarg);
  }
  memset(&v14, 0, 32);
  v14.__p3_.__value_ = 1.0;
  v10.m = (boost::mutex *)((char *)this + 40);
  v10.is_locked = 0;
  boost::unique_lock<boost::mutex>::lock(&v10);
  if ( &v14 != (std::__hash_table<std::__hash_value_type<std::string,std::string >,std::__unordered_map_hasher<std::string,std::__hash_value_type<std::string,std::string >,std::hash<std::string >,true>,std::__unordered_map_equal<std::string,std::__hash_value_type<std::string,std::string >,std::equal_to<std::string >,true>,std::allocator<std::__hash_value_type<std::string,std::string > > > *)((char *)this + 88) )
  {
    v14.__p3_.__value_ = *((float *)this + 30);
    std::__hash_table<std::__hash_value_type<std::string,std::string>,std::__unordered_map_hasher<std::string,std::__hash_value_type<std::string,std::string>,std::hash<std::string>,true>,std::__unordered_map_equal<std::string,std::__hash_value_type<std::string,std::string>,std::equal_to<std::string>,true>,std::allocator<std::__hash_value_type<std::string,std::string>>>::__assign_multi<std::__hash_const_iterator<std::__hash_node<std::__hash_value_type<std::string,std::string>,void *> *>>(
      &v14,
      *(std::__hash_const_iterator<std::__hash_node<std::__hash_value_type<std::string,std::string >,void *> *> *)((char *)this + 104),
      0,
      (__int64)&v14,
      v2,
      v3);
  }
  if ( v10.is_locked )
    boost::mutex::unlock(v10.m);
  std::string::basic_string(v15, &v11);
  std::unordered_map<std::string,std::string>::unordered_map(
    &v17,
    (const std::unordered_map<std::string,std::string> *)&v14);
  RBX::LocalStorage::flushImpl((__int64)&v17, (__int64)v15, (__int64)&v17);
  next = v17.__table_.__p1_.__value_.__next_;
  if ( v17.__table_.__p1_.__value_.__next_ )
  {
    do
    {
      v5 = next->__next_;
      if ( ((__int64)next[5].__next_ & 1) != 0 )
        operator delete(next[7].__next_);
      if ( ((__int64)next[2].__next_ & 1) != 0 )
        operator delete(next[4].__next_);
      operator delete(next);
      next = v5;
    }
    while ( v5 );
  }
  value = v17.__table_.__bucket_list_.__ptr_.__value_;
  v17.__table_.__bucket_list_.__ptr_.__value_ = 0;
  if ( value )
    operator delete(value);
  if ( (v15[0] & 1) != 0 )
    operator delete(ptr);
  v7 = v14.__p1_.__value_.__next_;
  if ( v14.__p1_.__value_.__next_ )
  {
    do
    {
      v8 = v7->__next_;
      if ( ((__int64)v7[5].__next_ & 1) != 0 )
        operator delete(v7[7].__next_);
      if ( ((__int64)v7[2].__next_ & 1) != 0 )
        operator delete(v7[4].__next_);
      operator delete(v7);
      v7 = v8;
    }
    while ( v8 );
  }
  v9 = v14.__bucket_list_.__ptr_.__value_;
  v14.__bucket_list_.__ptr_.__value_ = 0;
  if ( v9 )
    operator delete(v9);
  if ( (v11 & 1) != 0 )
    operator delete(v13);
}


// Address: 0x15b19e0 | Name: _ZN3RBX12LocalStorage7getPathEv
boost::filesystem::path *__fastcall RBX::LocalStorage::getPath(void **this, boost::mutex *a2)
{
  boost::filesystem::path *v2; // rbp
  const char *v3; // rdx
  int v4; // edx
  void *v5; // rcx
  size_t v6; // r8
  const void *v7; // r9
  const std::string *BaseHost; // rax
  unsigned __int64 v9; // r12
  unsigned __int64 v10; // r12
  char *v11; // r14
  _BOOL8 v12; // rbx
  unsigned __int64 v13; // r13
  char *v14; // rax
  char *v15; // rcx
  char *v16; // rdx
  char *v17; // r14
  char *v18; // rsi
  char *v19; // rsi
  unsigned __int64 v20; // rdx
  int v21; // edx
  void *v22; // rcx
  size_t v23; // r8
  const void *v24; // r9
  unsigned __int64 v27; // rdx
  __int64 v28; // rsi
  _BOOL8 v29; // r9
  __int64 v30; // rdi
  __int64 v31; // rbp
  __int64 v32; // rbx
  __int128 v33; // xmm1
  __int128 v34; // xmm1
  __int128 v35; // xmm1
  __int128 v36; // xmm1
  __int64 v37; // rsi
  __int128 v38; // xmm1
  struct _Unwind_Exception *v39; // rax
  struct _Unwind_Exception *v40; // rbx
  unsigned __int8 v41; // [rsp+8h] [rbp-C0h] BYREF
  char v42; // [rsp+9h] [rbp-BFh] BYREF
  unsigned __int64 v43; // [rsp+10h] [rbp-B8h]
  void *ptr; // [rsp+18h] [rbp-B0h]
  __int128 v45; // [rsp+20h] [rbp-A8h] BYREF
  void *v46; // [rsp+30h] [rbp-98h]
  char v47; // [rsp+40h] [rbp-88h] BYREF
  char v48[13]; // [rsp+41h] [rbp-87h] BYREF
  __int16 v49; // [rsp+4Eh] [rbp-7Ah]
  void *v50; // [rsp+50h] [rbp-78h]
  boost::unique_lock<boost::mutex> v51; // [rsp+60h] [rbp-68h] BYREF
  char v52[8]; // [rsp+70h] [rbp-58h] BYREF
  char v53[16]; // [rsp+78h] [rbp-50h] BYREF
  void *v54; // [rsp+88h] [rbp-40h]
  unsigned __int64 v55; // [rsp+90h] [rbp-38h]

  v2 = (boost::filesystem::path *)this;
  v55 = __readfsqword(0x28u);
  v49 = 0;
  v50 = 0;
  v47 = 24;
  strcpy(v48, "LocalStorage");
  v51.m = a2 + 1;
  v51.is_locked = 0;
  boost::unique_lock<boost::mutex>::lock(&v51);
  std::string::basic_string(this, &v47);
  (*(void (__fastcall **)(char *, boost::mutex *))(a2->m.__align + 16))(v52, a2);
  if ( v52[0] )
    boost::filesystem::path::operator/=((boost::filesystem::path *)this, (const boost::filesystem::path *)v53);
  if ( (*(_BYTE *)this & 1) != 0 )
    v3 = (const char *)*(this + 2);
  else
    v3 = (char *)this + 1;
  RBX::FileSystem::getCacheDirectory((RBX::FileSystem *)&v41, 1, v3);
  std::string::operator=((soap *)this, (int)&v41, v4, v5, v6, v7);
  if ( (v41 & 1) != 0 )
    operator delete(ptr);
  (*(void (__fastcall **)(unsigned __int8 *, boost::mutex *))(a2->m.__align + 24))(&v41, a2);
  if ( !isBaseHostProduction() )
  {
    BaseHost = GetBaseHost();
    v9 = *(unsigned __int8 *)BaseHost;
    if ( (v9 & 1) != 0 )
    {
      v10 = *((_QWORD *)BaseHost + 1);
      v11 = (char *)*((_QWORD *)BaseHost + 2);
    }
    else
    {
      v11 = (char *)BaseHost + 1;
      v10 = v9 >> 1;
    }
    v12 = v10 != 0;
    v13 = v10 - v12;
    v45 = 0;
    v46 = 0;
    if ( v10 - v12 < 0xFFFFFFFFFFFFFFF0LL )
    {
      if ( v13 >= 0x17 )
      {
        v14 = (char *)operator new((v13 + 16) & 0xFFFFFFFFFFFFFFF0LL);
        v46 = v14;
        *(_QWORD *)&v45 = (v13 + 16) & 0xFFFFFFFFFFFFFFF0LL | 1;
        *((_QWORD *)&v45 + 1) = v10 - v12;
      }
      else
      {
        LOBYTE(v45) = 2 * v13;
        v14 = (char *)&v45 + 1;
        if ( !v13 )
        {
LABEL_24:
          *v14 = 0;
          std::string::append(&v45, "_");
          if ( (v41 & 1) != 0 )
          {
            v19 = (char *)ptr;
            v20 = v43;
          }
          else
          {
            v20 = (unsigned __int64)v41 >> 1;
            v19 = &v42;
          }
          std::string::append(&v45, v19, v20);
          std::string::operator=((soap *)&v41, (int)&v45, v21, v22, v23, v24);
          if ( (v45 & 1) != 0 )
            operator delete(v46);
          goto LABEL_29;
        }
      }
      v15 = &v11[v12];
      if ( v13 < 0x20 || v14 < &v11[v10] && v15 < &v14[v13] )
      {
        v16 = v14;
        goto LABEL_21;
      }
      v27 = v13 & 0xFFFFFFFFFFFFFFE0LL;
      v28 = ((unsigned __int8)(((v13 & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1) & 3;
      if ( (v13 & 0xFFFFFFFFFFFFFFE0LL) - 32 >= 0x60 )
      {
        v29 = v10 != 0;
        v31 = (__int64)&v11[v12 + 112];
        v32 = v28 - ((((v13 & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1);
        v30 = 0;
        do
        {
          v33 = *(_OWORD *)(v31 + v30 - 96);
          *(_OWORD *)&v14[v30] = *(_OWORD *)(v31 + v30 - 112);
          *(_OWORD *)&v14[v30 + 16] = v33;
          v34 = *(_OWORD *)(v31 + v30 - 64);
          *(_OWORD *)&v14[v30 + 32] = *(_OWORD *)(v31 + v30 - 80);
          *(_OWORD *)&v14[v30 + 48] = v34;
          v35 = *(_OWORD *)(v31 + v30 - 32);
          *(_OWORD *)&v14[v30 + 64] = *(_OWORD *)(v31 + v30 - 48);
          *(_OWORD *)&v14[v30 + 80] = v35;
          v36 = *(_OWORD *)(v31 + v30);
          *(_OWORD *)&v14[v30 + 96] = *(_OWORD *)(v31 + v30 - 16);
          *(_OWORD *)&v14[v30 + 112] = v36;
          v30 += 128;
          v32 += 4;
        }
        while ( v32 );
        if ( (((unsigned __int8)(((v13 & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1) & 3) == 0 )
          goto LABEL_48;
      }
      else
      {
        v29 = v10 != 0;
        v30 = 0;
        if ( (((unsigned __int8)(((v13 & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1) & 3) == 0 )
        {
LABEL_48:
          v2 = (boost::filesystem::path *)this;
          if ( v13 == v27 )
          {
LABEL_23:
            v14 += v13;
            goto LABEL_24;
          }
          v15 += v27;
          v16 = &v14[v27];
LABEL_21:
          v17 = &v11[v10 - (_QWORD)v15];
          v18 = 0;
          do
          {
            v18[(_QWORD)v16] = v18[(_QWORD)v15];
            ++v18;
          }
          while ( v17 != v18 );
          goto LABEL_23;
        }
      }
      v37 = -v28;
      do
      {
        v38 = *(_OWORD *)&v11[v29 + 16 + v30];
        *(_OWORD *)&v14[v30] = *(_OWORD *)&v11[v29 + v30];
        *(_OWORD *)&v14[v30 + 16] = v38;
        v30 += 32;
        ++v37;
      }
      while ( v37 );
      goto LABEL_48;
    }
    std::__basic_string_common<true>::__throw_length_error(&v45);
    v40 = v39;
    if ( (v41 & 1) != 0 )
    {
      operator delete(ptr);
      if ( v52[0] )
      {
LABEL_57:
        if ( (v53[0] & 1) != 0 )
          operator delete(v54);
        v52[0] = 0;
        if ( (*(_BYTE *)this & 1) != 0 )
        {
LABEL_60:
          operator delete(*(this + 2));
          if ( !v51.is_locked )
            goto LABEL_62;
          goto LABEL_61;
        }
LABEL_53:
        if ( !v51.is_locked )
        {
LABEL_62:
          if ( (v47 & 1) != 0 )
            operator delete(v50);
          _Unwind_Resume(v40);
        }
LABEL_61:
        boost::mutex::unlock(v51.m);
        goto LABEL_62;
      }
    }
    else if ( v52[0] )
    {
      goto LABEL_57;
    }
    if ( (*(_BYTE *)this & 1) != 0 )
      goto LABEL_60;
    goto LABEL_53;
  }
LABEL_29:
  boost::filesystem::path::operator/=(v2, (const boost::filesystem::path *)&v41);
  if ( (v41 & 1) != 0 )
    operator delete(ptr);
  if ( v52[0] )
  {
    if ( (v53[0] & 1) != 0 )
      operator delete(v54);
    v52[0] = 0;
  }
  if ( v51.is_locked )
    boost::mutex::unlock(v51.m);
  if ( (v47 & 1) != 0 )
    operator delete(v50);
  return v2;
}


// Address: 0x15b1ea0 | Name: _ZN3RBX12LocalStorage5flushEv
void __fastcall RBX::LocalStorage::flush(RBX::LocalStorage *this)
{
  const char *v1; // rdx
  size_t v2; // r8
  const void *v3; // r9
  volatile signed __int32 *v4; // r15
  signed __int32 v5; // eax
  signed __int32 v6; // ett
  char *v7; // rbx
  __int64 v8; // rax
  void **v9; // rbx
  void **v10; // rbp
  void *obj_ptr; // rdi
  volatile signed __int32 *v12; // rbx
  std::__hash_node_base<std::__hash_node<std::__hash_value_type<std::string,std::string >,void *> *>::__next_pointer next; // rbx
  std::__hash_node_base<std::__hash_node<std::__hash_value_type<std::string,std::string >,void *> *> *v14; // rbp
  std::__hash_node_base<std::__hash_node<std::__hash_value_type<std::string,std::string >,void *> *> **value; // rdi
  volatile signed __int32 *v16; // rbx
  std::__hash_node_base<std::__hash_node<std::__hash_value_type<std::string,std::string >,void *> *>::__next_pointer v17; // rbx
  std::__hash_node_base<std::__hash_node<std::__hash_value_type<std::string,std::string >,void *> *> *v18; // rbp
  std::__hash_node_base<std::__hash_node<std::__hash_value_type<std::string,std::string >,void *> *> **v19; // rdi
  volatile signed __int32 *v20; // rbx
  std::__hash_node_base<std::__hash_node<std::__hash_value_type<std::string,std::string >,void *> *>::__next_pointer v21; // rbx
  std::__hash_node_base<std::__hash_node<std::__hash_value_type<std::string,std::string >,void *> *> *v22; // rbp
  std::__hash_node_base<std::__hash_node<std::__hash_value_type<std::string,std::string >,void *> *> **v23; // rdi
  volatile signed __int32 *v24; // rbx
  std::__hash_node_base<std::__hash_node<std::__hash_value_type<std::string,std::string >,void *> *>::__next_pointer v25; // rbx
  std::__hash_node_base<std::__hash_node<std::__hash_value_type<std::string,std::string >,void *> *> *v26; // rbp
  std::__hash_node_base<std::__hash_node<std::__hash_value_type<std::string,std::string >,void *> *> **v27; // rdi
  volatile signed __int32 *v28; // rbx
  void (__fastcall *v29)(_QWORD *, _QWORD *, __int64); // rax
  std::__hash_node_base<std::__hash_node<std::__hash_value_type<std::string,std::string >,void *> *>::__next_pointer v30; // rbx
  std::__hash_node_base<std::__hash_node<std::__hash_value_type<std::string,std::string >,void *> *> *v31; // rbp
  std::__hash_node_base<std::__hash_node<std::__hash_value_type<std::string,std::string >,void *> *> **v32; // rdi
  volatile signed __int32 *v33; // rbx
  std::__hash_node_base<std::__hash_node<std::__hash_value_type<std::string,std::string >,void *> *>::__next_pointer v34; // rbx
  std::__hash_node_base<std::__hash_node<std::__hash_value_type<std::string,std::string >,void *> *> *v35; // rbp
  std::__hash_node_base<std::__hash_node<std::__hash_value_type<std::string,std::string >,void *> *> **v36; // rdi
  RBX::Task v37; // [rsp+0h] [rbp-278h] BYREF
  void **v38; // [rsp+28h] [rbp-250h]
  _BYTE v39[16]; // [rsp+40h] [rbp-238h] BYREF
  void *ptr; // [rsp+50h] [rbp-228h]
  void *v41[2]; // [rsp+58h] [rbp-220h] BYREF
  void *v42; // [rsp+68h] [rbp-210h]
  std::__hash_table<std::__hash_value_type<std::string,std::string >,std::__unordered_map_hasher<std::string,std::__hash_value_type<std::string,std::string >,std::hash<std::string >,true>,std::__unordered_map_equal<std::string,std::__hash_value_type<std::string,std::string >,std::equal_to<std::string >,true>,std::allocator<std::__hash_value_type<std::string,std::string > > > v43; // [rsp+70h] [rbp-208h] BYREF
  __int128 v44; // [rsp+98h] [rbp-1E0h]
  std::unordered_map<std::string,std::string> __u; // [rsp+A8h] [rbp-1D0h] BYREF
  _BYTE v46[16]; // [rsp+D0h] [rbp-1A8h] BYREF
  void *v47; // [rsp+E0h] [rbp-198h]
  unsigned __int64 v48; // [rsp+E8h] [rbp-190h]
  _QWORD v49[3]; // [rsp+F0h] [rbp-188h] BYREF
  __int128 v50; // [rsp+108h] [rbp-170h]
  std::unordered_map<std::string,std::string> v51; // [rsp+118h] [rbp-160h] BYREF
  _BYTE v52[16]; // [rsp+140h] [rbp-138h] BYREF
  void *v53; // [rsp+150h] [rbp-128h]
  __int128 v54; // [rsp+158h] [rbp-120h]
  std::unordered_map<std::string,std::string> v55; // [rsp+168h] [rbp-110h] BYREF
  _BYTE v56[16]; // [rsp+190h] [rbp-E8h] BYREF
  void *v57; // [rsp+1A0h] [rbp-D8h]
  __int128 v58; // [rsp+1A8h] [rbp-D0h]
  std::unordered_map<std::string,std::string> v59; // [rsp+1B8h] [rbp-C0h] BYREF
  _BYTE v60[16]; // [rsp+1E0h] [rbp-98h] BYREF
  void *v61; // [rsp+1F0h] [rbp-88h]
  __int128 v62; // [rsp+1F8h] [rbp-80h]
  std::unordered_map<std::string,std::string> v63; // [rsp+208h] [rbp-70h] BYREF
  _BYTE v64[16]; // [rsp+230h] [rbp-48h] BYREF
  void *v65; // [rsp+240h] [rbp-38h]

  RBX::LocalStorage::getPath(v41, (boost::mutex *)this);
  if ( byte_285D9F0 )
  {
    if ( ((__int64)v41[0] & 1) != 0 )
      v1 = (const char *)v42;
    else
      v1 = (char *)v41 + 1;
    FLog::FastLogS(byte_285D9F0, "LocalStorage flushing to path: %s", v1);
  }
  memset(&v43, 0, 32);
  v43.__p3_.__value_ = 1.0;
  v37.functor.obj_ptr = (char *)this + 40;
  v37.functor.type.const_qualified = 0;
  boost::unique_lock<boost::mutex>::lock((boost::unique_lock<boost::mutex> *)&v37.functor);
  if ( &v43 != (std::__hash_table<std::__hash_value_type<std::string,std::string >,std::__unordered_map_hasher<std::string,std::__hash_value_type<std::string,std::string >,std::hash<std::string >,true>,std::__unordered_map_equal<std::string,std::__hash_value_type<std::string,std::string >,std::equal_to<std::string >,true>,std::allocator<std::__hash_value_type<std::string,std::string > > > *)((char *)this + 88) )
  {
    v43.__p3_.__value_ = *((float *)this + 30);
    std::__hash_table<std::__hash_value_type<std::string,std::string>,std::__unordered_map_hasher<std::string,std::__hash_value_type<std::string,std::string>,std::hash<std::string>,true>,std::__unordered_map_equal<std::string,std::__hash_value_type<std::string,std::string>,std::equal_to<std::string>,true>,std::allocator<std::__hash_value_type<std::string,std::string>>>::__assign_multi<std::__hash_const_iterator<std::__hash_node<std::__hash_value_type<std::string,std::string>,void *> *>>(
      &v43,
      *(std::__hash_const_iterator<std::__hash_node<std::__hash_value_type<std::string,std::string >,void *> *> *)((char *)this + 104),
      0,
      (__int64)&v43,
      v2,
      v3);
  }
  if ( v37.functor.type.const_qualified )
    boost::mutex::unlock((boost::mutex *)v37.functor.obj_ptr);
  v4 = (volatile signed __int32 *)*((_QWORD *)this + 2);
  if ( !v4 )
  {
LABEL_129:
    v37.functor.obj_ptr = off_2875D28;
    boost::throw_exception<boost::bad_weak_ptr>((const boost::bad_weak_ptr *)&v37.functor);
  }
  v5 = *((_DWORD *)v4 + 2);
  do
  {
    if ( !v5 )
      goto LABEL_129;
    v6 = v5;
    v5 = _InterlockedCompareExchange(v4 + 2, v5 + 1, v5);
  }
  while ( v6 != v5 );
  *(_QWORD *)&v44 = *((_QWORD *)this + 1);
  *((_QWORD *)&v44 + 1) = v4;
  _InterlockedAdd(v4 + 2, 1u);
  std::unordered_map<std::string,std::string>::unordered_map(
    &__u,
    (const std::unordered_map<std::string,std::string> *)&v43);
  std::string::basic_string(v46, v41);
  v50 = v44;
  if ( *((_QWORD *)&v44 + 1) )
    _InterlockedAdd((volatile signed __int32 *)(*((_QWORD *)&v44 + 1) + 8LL), 1u);
  std::unordered_map<std::string,std::string>::unordered_map(&v51, &__u);
  std::string::basic_string(v52, v46);
  v48 = 0;
  v54 = v50;
  if ( *((_QWORD *)&v50 + 1) )
    _InterlockedAdd((volatile signed __int32 *)(*((_QWORD *)&v50 + 1) + 8LL), 1u);
  std::unordered_map<std::string,std::string>::unordered_map(&v55, &v51);
  std::string::basic_string(v56, v52);
  v58 = v54;
  if ( *((_QWORD *)&v54 + 1) )
    _InterlockedAdd((volatile signed __int32 *)(*((_QWORD *)&v54 + 1) + 8LL), 1u);
  std::unordered_map<std::string,std::string>::unordered_map(&v59, &v55);
  std::string::basic_string(v60, v56);
  v62 = v58;
  if ( *((_QWORD *)&v58 + 1) )
    _InterlockedAdd((volatile signed __int32 *)(*((_QWORD *)&v58 + 1) + 8LL), 1u);
  std::unordered_map<std::string,std::string>::unordered_map(&v63, &v59);
  std::string::basic_string(v64, v60);
  *(_OWORD *)&v37.functor.obj_ptr = v62;
  if ( *((_QWORD *)&v62 + 1) )
    _InterlockedAdd((volatile signed __int32 *)(*((_QWORD *)&v62 + 1) + 8LL), 1u);
  std::unordered_map<std::string,std::string>::unordered_map(
    (std::unordered_map<std::string,std::string> *)(&v37.functor.data + 16),
    &v63);
  std::string::basic_string(v39, v64);
  v7 = (char *)operator new(0x50u);
  *(_QWORD *)v7 = v37.functor.obj_ptr;
  v8 = *((_QWORD *)&v37.functor.data + 1);
  *((_QWORD *)v7 + 1) = *((_QWORD *)&v37.functor.data + 1);
  if ( v8 )
    _InterlockedAdd((volatile signed __int32 *)(v8 + 8), 1u);
  std::unordered_map<std::string,std::string>::unordered_map(
    (std::unordered_map<std::string,std::string> *)(v7 + 16),
    (const std::unordered_map<std::string,std::string> *)(&v37.functor.data + 16));
  std::string::basic_string(v7 + 56, v39);
  v49[0] = v7;
  if ( (v39[0] & 1) != 0 )
    operator delete(ptr);
  v9 = v38;
  if ( v38 )
  {
    do
    {
      v10 = (void **)*v9;
      if ( ((_BYTE)v9[5] & 1) != 0 )
        operator delete(v9[7]);
      if ( ((_BYTE)v9[2] & 1) != 0 )
        operator delete(v9[4]);
      operator delete(v9);
      v9 = v10;
    }
    while ( v10 );
  }
  obj_ptr = v37.functor.bound_memfunc_ptr.obj_ptr;
  v37.functor.bound_memfunc_ptr.obj_ptr = 0;
  if ( obj_ptr )
    operator delete(obj_ptr);
  v12 = (volatile signed __int32 *)*((_QWORD *)&v37.functor.data + 1);
  if ( *((_QWORD *)&v37.functor.data + 1) )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v37.functor.data + 1) + 8LL), 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v12 + 16LL))(v12);
      if ( !_InterlockedSub(v12 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v12 + 24LL))(v12);
    }
  }
  if ( (v64[0] & 1) != 0 )
    operator delete(v65);
  next = v63.__table_.__p1_.__value_.__next_;
  if ( v63.__table_.__p1_.__value_.__next_ )
  {
    do
    {
      v14 = next->__next_;
      if ( ((__int64)next[5].__next_ & 1) != 0 )
        operator delete(next[7].__next_);
      if ( ((__int64)next[2].__next_ & 1) != 0 )
        operator delete(next[4].__next_);
      operator delete(next);
      next = v14;
    }
    while ( v14 );
  }
  value = v63.__table_.__bucket_list_.__ptr_.__value_;
  v63.__table_.__bucket_list_.__ptr_.__value_ = 0;
  if ( value )
    operator delete(value);
  v16 = (volatile signed __int32 *)*((_QWORD *)&v62 + 1);
  if ( *((_QWORD *)&v62 + 1) )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v62 + 1) + 8LL), 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v16 + 16LL))(v16);
      if ( !_InterlockedSub(v16 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v16 + 24LL))(v16);
    }
  }
  if ( (v60[0] & 1) != 0 )
    operator delete(v61);
  v17 = v59.__table_.__p1_.__value_.__next_;
  if ( v59.__table_.__p1_.__value_.__next_ )
  {
    do
    {
      v18 = v17->__next_;
      if ( ((__int64)v17[5].__next_ & 1) != 0 )
        operator delete(v17[7].__next_);
      if ( ((__int64)v17[2].__next_ & 1) != 0 )
        operator delete(v17[4].__next_);
      operator delete(v17);
      v17 = v18;
    }
    while ( v18 );
  }
  v19 = v59.__table_.__bucket_list_.__ptr_.__value_;
  v59.__table_.__bucket_list_.__ptr_.__value_ = 0;
  if ( v19 )
    operator delete(v19);
  v20 = (volatile signed __int32 *)*((_QWORD *)&v58 + 1);
  if ( *((_QWORD *)&v58 + 1) )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v58 + 1) + 8LL), 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v20 + 16LL))(v20);
      if ( !_InterlockedSub(v20 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v20 + 24LL))(v20);
    }
  }
  v48 = (unsigned __int64)&off_28C7BA8;
  if ( (v56[0] & 1) != 0 )
    operator delete(v57);
  v21 = v55.__table_.__p1_.__value_.__next_;
  if ( v55.__table_.__p1_.__value_.__next_ )
  {
    do
    {
      v22 = v21->__next_;
      if ( ((__int64)v21[5].__next_ & 1) != 0 )
        operator delete(v21[7].__next_);
      if ( ((__int64)v21[2].__next_ & 1) != 0 )
        operator delete(v21[4].__next_);
      operator delete(v21);
      v21 = v22;
    }
    while ( v22 );
  }
  v23 = v55.__table_.__bucket_list_.__ptr_.__value_;
  v55.__table_.__bucket_list_.__ptr_.__value_ = 0;
  if ( v23 )
    operator delete(v23);
  v24 = (volatile signed __int32 *)*((_QWORD *)&v54 + 1);
  if ( *((_QWORD *)&v54 + 1) )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v54 + 1) + 8LL), 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v24 + 16LL))(v24);
      if ( !_InterlockedSub(v24 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v24 + 24LL))(v24);
    }
  }
  if ( (v52[0] & 1) != 0 )
    operator delete(v53);
  v25 = v51.__table_.__p1_.__value_.__next_;
  if ( v51.__table_.__p1_.__value_.__next_ )
  {
    do
    {
      v26 = v25->__next_;
      if ( ((__int64)v25[5].__next_ & 1) != 0 )
        operator delete(v25[7].__next_);
      if ( ((__int64)v25[2].__next_ & 1) != 0 )
        operator delete(v25[4].__next_);
      operator delete(v25);
      v25 = v26;
    }
    while ( v26 );
  }
  v27 = v51.__table_.__bucket_list_.__ptr_.__value_;
  v51.__table_.__bucket_list_.__ptr_.__value_ = 0;
  if ( v27 )
    operator delete(v27);
  v28 = (volatile signed __int32 *)*((_QWORD *)&v50 + 1);
  if ( *((_QWORD *)&v50 + 1) )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v50 + 1) + 8LL), 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v28 + 16LL))(v28);
      if ( !_InterlockedSub(v28 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v28 + 24LL))(v28);
    }
  }
  RBX::TaskScheduler::submitTask(v37);
  if ( v48 )
  {
    if ( (v48 & 1) == 0 )
    {
      v29 = *(void (__fastcall **)(_QWORD *, _QWORD *, __int64))(v48 & 0xFFFFFFFFFFFFFFFELL);
      if ( v29 )
        v29(v49, v49, 2);
    }
    v48 = 0;
  }
  if ( (v46[0] & 1) != 0 )
    operator delete(v47);
  v30 = __u.__table_.__p1_.__value_.__next_;
  if ( __u.__table_.__p1_.__value_.__next_ )
  {
    do
    {
      v31 = v30->__next_;
      if ( ((__int64)v30[5].__next_ & 1) != 0 )
        operator delete(v30[7].__next_);
      if ( ((__int64)v30[2].__next_ & 1) != 0 )
        operator delete(v30[4].__next_);
      operator delete(v30);
      v30 = v31;
    }
    while ( v31 );
  }
  v32 = __u.__table_.__bucket_list_.__ptr_.__value_;
  __u.__table_.__bucket_list_.__ptr_.__value_ = 0;
  if ( v32 )
    operator delete(v32);
  v33 = (volatile signed __int32 *)*((_QWORD *)&v44 + 1);
  if ( *((_QWORD *)&v44 + 1) )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v44 + 1) + 8LL), 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v33 + 16LL))(v33);
      if ( !_InterlockedSub(v33 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v33 + 24LL))(v33);
    }
  }
  if ( !_InterlockedSub(v4 + 2, 1u) )
  {
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 16LL))(v4);
    if ( !_InterlockedSub(v4 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 24LL))(v4);
  }
  v34 = v43.__p1_.__value_.__next_;
  if ( v43.__p1_.__value_.__next_ )
  {
    do
    {
      v35 = v34->__next_;
      if ( ((__int64)v34[5].__next_ & 1) != 0 )
        operator delete(v34[7].__next_);
      if ( ((__int64)v34[2].__next_ & 1) != 0 )
        operator delete(v34[4].__next_);
      operator delete(v34);
      v34 = v35;
    }
    while ( v35 );
  }
  v36 = v43.__bucket_list_.__ptr_.__value_;
  v43.__bucket_list_.__ptr_.__value_ = 0;
  if ( v36 )
    operator delete(v36);
  if ( ((__int64)v41[0] & 1) != 0 )
    operator delete(v42);
}


// Address: 0x15b30e0 | Name: _ZN3RBX12LocalStorage4loadEv
void __fastcall RBX::LocalStorage::load(RBX::LocalStorage *this)
{
  const char *v1; // rdx
  volatile signed __int32 *v2; // r15
  signed __int32 v3; // eax
  signed __int32 v4; // ett
  _QWORD *v5; // rbx
  volatile signed __int32 *v6; // rax
  volatile signed __int32 *v7; // rbx
  volatile signed __int32 *v8; // rbx
  volatile signed __int32 *v9; // rbx
  volatile signed __int32 *v10; // rbx
  volatile signed __int32 *v11; // rbx
  void (__fastcall *v12)(_QWORD *, _QWORD *, __int64); // rax
  volatile signed __int32 *v13; // rbx
  RBX::Task v14; // [rsp+0h] [rbp-148h] BYREF
  volatile signed __int32 *v15; // [rsp+20h] [rbp-128h]
  _BYTE v16[16]; // [rsp+28h] [rbp-120h] BYREF
  void *ptr; // [rsp+38h] [rbp-110h]
  void *v18; // [rsp+40h] [rbp-108h]
  volatile signed __int32 *v19; // [rsp+48h] [rbp-100h]
  _BYTE v20[16]; // [rsp+50h] [rbp-F8h] BYREF
  void *v21; // [rsp+60h] [rbp-E8h]
  void *v22; // [rsp+68h] [rbp-E0h]
  volatile signed __int32 *v23; // [rsp+70h] [rbp-D8h]
  _BYTE v24[16]; // [rsp+78h] [rbp-D0h] BYREF
  void *v25; // [rsp+88h] [rbp-C0h]
  void *v26; // [rsp+90h] [rbp-B8h]
  volatile signed __int32 *v27; // [rsp+98h] [rbp-B0h]
  _BYTE v28[16]; // [rsp+A0h] [rbp-A8h] BYREF
  void *v29; // [rsp+B0h] [rbp-98h]
  void *v30; // [rsp+B8h] [rbp-90h]
  volatile signed __int32 *v31; // [rsp+C0h] [rbp-88h]
  _BYTE v32[16]; // [rsp+C8h] [rbp-80h] BYREF
  void *v33; // [rsp+D8h] [rbp-70h]
  void *v34; // [rsp+E0h] [rbp-68h]
  volatile signed __int32 *v35; // [rsp+E8h] [rbp-60h]
  _BYTE v36[16]; // [rsp+F0h] [rbp-58h] BYREF
  void *v37; // [rsp+100h] [rbp-48h]
  unsigned __int64 v38; // [rsp+108h] [rbp-40h]
  _QWORD v39[7]; // [rsp+110h] [rbp-38h] BYREF

  RBX::LocalStorage::getPath((void **)&v14.vtable, (boost::mutex *)this);
  if ( byte_285D9F0 )
  {
    if ( ((__int64)v14.vtable & 1) != 0 )
      v1 = (const char *)*((_QWORD *)&v14.functor.data + 1);
    else
      v1 = (char *)&v14.vtable + 1;
    FLog::FastLogS(byte_285D9F0, "LocalStorage loading from path: %s", v1);
  }
  v2 = (volatile signed __int32 *)*((_QWORD *)this + 2);
  if ( !v2 )
  {
LABEL_69:
    v14.functor.bound_memfunc_ptr.obj_ptr = off_2875D28;
    boost::throw_exception<boost::bad_weak_ptr>((const boost::bad_weak_ptr *)(&v14.functor.data + 16));
  }
  v3 = *((_DWORD *)v2 + 2);
  do
  {
    if ( !v3 )
      goto LABEL_69;
    v4 = v3;
    v3 = _InterlockedCompareExchange(v2 + 2, v3 + 1, v3);
  }
  while ( v4 != v3 );
  v18 = (void *)*((_QWORD *)this + 1);
  v19 = v2;
  _InterlockedAdd(v2 + 2, 1u);
  std::string::basic_string(v20, &v14);
  v22 = v18;
  v23 = v19;
  if ( v19 )
    _InterlockedAdd(v19 + 2, 1u);
  std::string::basic_string(v24, v20);
  v38 = 0;
  v26 = v22;
  v27 = v23;
  if ( v23 )
    _InterlockedAdd(v23 + 2, 1u);
  std::string::basic_string(v28, v24);
  v30 = v26;
  v31 = v27;
  if ( v27 )
    _InterlockedAdd(v27 + 2, 1u);
  std::string::basic_string(v32, v28);
  v34 = v30;
  v35 = v31;
  if ( v31 )
    _InterlockedAdd(v31 + 2, 1u);
  std::string::basic_string(v36, v32);
  v14.functor.bound_memfunc_ptr.obj_ptr = v34;
  v15 = v35;
  if ( v35 )
    _InterlockedAdd(v35 + 2, 1u);
  std::string::basic_string(v16, v36);
  v5 = operator new(0x28u);
  *v5 = v14.functor.bound_memfunc_ptr.obj_ptr;
  v6 = v15;
  v5[1] = v15;
  if ( v6 )
    _InterlockedAdd(v6 + 2, 1u);
  std::string::basic_string(v5 + 2, v16);
  v39[0] = v5;
  if ( (v16[0] & 1) != 0 )
    operator delete(ptr);
  v7 = v15;
  if ( v15 )
  {
    if ( !_InterlockedSub(v15 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 16LL))(v7);
      if ( !_InterlockedSub(v7 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 24LL))(v7);
    }
  }
  if ( (v36[0] & 1) != 0 )
    operator delete(v37);
  v8 = v35;
  if ( v35 )
  {
    if ( !_InterlockedSub(v35 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 16LL))(v8);
      if ( !_InterlockedSub(v8 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 24LL))(v8);
    }
  }
  if ( (v32[0] & 1) != 0 )
    operator delete(v33);
  v9 = v31;
  if ( v31 )
  {
    if ( !_InterlockedSub(v31 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 16LL))(v9);
      if ( !_InterlockedSub(v9 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 24LL))(v9);
    }
  }
  v38 = (unsigned __int64)off_28C7BC8;
  if ( (v28[0] & 1) != 0 )
    operator delete(v29);
  v10 = v27;
  if ( v27 )
  {
    if ( !_InterlockedSub(v27 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 16LL))(v10);
      if ( !_InterlockedSub(v10 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 24LL))(v10);
    }
  }
  if ( (v24[0] & 1) != 0 )
    operator delete(v25);
  v11 = v23;
  if ( v23 )
  {
    if ( !_InterlockedSub(v23 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 16LL))(v11);
      if ( !_InterlockedSub(v11 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 24LL))(v11);
    }
  }
  RBX::TaskScheduler::submitTask(v14);
  if ( v38 )
  {
    if ( (v38 & 1) == 0 )
    {
      v12 = *(void (__fastcall **)(_QWORD *, _QWORD *, __int64))(v38 & 0xFFFFFFFFFFFFFFFELL);
      if ( v12 )
        v12(v39, v39, 2);
    }
    v38 = 0;
  }
  if ( (v20[0] & 1) != 0 )
    operator delete(v21);
  v13 = v19;
  if ( v19 )
  {
    if ( !_InterlockedSub(v19 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v13 + 16LL))(v13);
      if ( !_InterlockedSub(v13 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v13 + 24LL))(v13);
    }
  }
  if ( !_InterlockedSub(v2 + 2, 1u) )
  {
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v2 + 16LL))(v2);
    if ( !_InterlockedSub(v2 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v2 + 24LL))(v2);
  }
  if ( ((__int64)v14.vtable & 1) != 0 )
    operator delete(*((void **)&v14.functor.data + 1));
}


// Address: 0x15b3960 | Name: _ZN3RBX12LocalStorage29runPendingWhenLoadedCallbacksEv
void __fastcall RBX::LocalStorage::runPendingWhenLoadedCallbacks(RBX::LocalStorage *this)
{
  _QWORD *v2; // r15
  __int64 v3; // rbp
  __int64 v4; // rbx
  __int64 v5; // rdi
  char *v6; // r12
  char *v7; // r13
  unsigned __int64 v8; // rbx
  __int64 v9; // rbp
  __int64 v10; // rdi
  char *v11; // rdi
  _QWORD *exception; // rax
  void *ptr[2]; // [rsp+0h] [rbp-58h] BYREF
  __int64 v14; // [rsp+10h] [rbp-48h]
  boost::unique_lock<boost::mutex> v15; // [rsp+18h] [rbp-40h] BYREF

  *(_OWORD *)ptr = 0;
  v14 = 0;
  v15.m = (boost::mutex *)((char *)this + 40);
  v15.is_locked = 0;
  boost::unique_lock<boost::mutex>::lock(&v15);
  if ( ptr != (void **)((char *)this + 128) )
    std::vector<std::function<void ()(bool)>>::assign<std::function<void ()(bool)>*>(
      (std::vector<std::function<void (bool)>> *)ptr,
      *((std::function<void (bool)> **)this + 16),
      *((std::function<void (bool)> **)this + 17));
  v2 = (_QWORD *)((char *)this + 136);
  v3 = *((_QWORD *)this + 16);
  v4 = *((_QWORD *)this + 17);
  while ( v3 != v4 )
  {
    while ( 1 )
    {
      v5 = *(_QWORD *)(v4 - 16);
      v4 -= 48;
      if ( v4 != v5 )
        break;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 32LL))(v5);
      if ( v3 == v4 )
        goto LABEL_10;
    }
    if ( v5 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 40LL))(v5);
  }
LABEL_10:
  *v2 = v3;
  if ( v15.is_locked )
    boost::mutex::unlock(v15.m);
  v6 = (char *)ptr[0];
  v7 = (char *)ptr[1];
  if ( ptr[1] != ptr[0] )
  {
    v8 = 0;
    v9 = 32;
    do
    {
      LOBYTE(v15.m) = *((_BYTE *)this + 80) == 2;
      v10 = *(_QWORD *)&v6[v9];
      if ( !v10 )
      {
        exception = __cxa_allocate_exception(8u);
        *exception = off_28852C8;
        __cxa_throw(
          exception,
          (struct type_info *)&`typeinfo for'std::bad_function_call,
          (void (*)(void *))&std::exception::~exception);
      }
      (*(void (__fastcall **)(__int64, boost::unique_lock<boost::mutex> *))(*(_QWORD *)v10 + 48LL))(v10, &v15);
      ++v8;
      v6 = (char *)ptr[0];
      v7 = (char *)ptr[1];
      v9 += 48;
    }
    while ( v8 < 0xAAAAAAAAAAAAAAABLL * (((char *)ptr[1] - (char *)ptr[0]) >> 4) );
  }
  if ( v6 )
  {
    if ( v6 != v7 )
    {
      do
      {
        while ( 1 )
        {
          v11 = (char *)*((_QWORD *)v7 - 2);
          v7 -= 48;
          if ( v7 != v11 )
            break;
          (*(void (__fastcall **)(char *))(*(_QWORD *)v11 + 32LL))(v11);
          if ( v6 == v7 )
            goto LABEL_24;
        }
        if ( v11 )
          (*(void (__fastcall **)(char *))(*(_QWORD *)v11 + 40LL))(v11);
      }
      while ( v6 != v7 );
LABEL_24:
      v7 = (char *)ptr[0];
    }
    ptr[1] = v6;
    operator delete(v7);
  }
}


// Address: 0x15b3b90 | Name: _ZN3RBX12LocalStorage10whenLoadedENSt3__18functionIFvbEEE
void __fastcall RBX::LocalStorage::whenLoaded(RBX::LocalStorage *this, const std::function<void (bool)> *a2)
{
  std::function<void (bool)>::__base *f; // rdi
  __int64 v4; // r15
  std::function<void (bool)>::__base *v5; // rdi
  _QWORD *exception; // rax
  bool v7; // [rsp+Fh] [rbp-29h] BYREF
  boost::unique_lock<boost::mutex> v8; // [rsp+10h] [rbp-28h] BYREF

  v8.m = (boost::mutex *)((char *)this + 40);
  v8.is_locked = 0;
  boost::unique_lock<boost::mutex>::lock(&v8);
  if ( *((_BYTE *)this + 80) )
  {
    boost::unique_lock<boost::mutex>::unlock(&v8);
    v7 = *((_BYTE *)this + 80) == 2;
    f = a2->__f_;
    if ( !f )
    {
      exception = __cxa_allocate_exception(8u);
      *exception = off_28852C8;
      __cxa_throw(
        exception,
        (struct type_info *)&`typeinfo for'std::bad_function_call,
        (void (*)(void *))&std::exception::~exception);
    }
    (*((void (__fastcall **)(std::function<void (bool)>::__base *, bool *))f->_vptr$__base + 6))(f, &v7);
LABEL_4:
    if ( !v8.is_locked )
      return;
    goto LABEL_5;
  }
  v4 = *((_QWORD *)this + 17);
  if ( v4 == *((_QWORD *)this + 18) )
  {
    std::vector<std::function<void ()(bool)>>::__push_back_slow_path<std::function<void ()(bool)> const&>(
      (RBX::LocalStorage *)((char *)this + 128),
      a2);
    goto LABEL_4;
  }
  v5 = a2->__f_;
  if ( v5 )
  {
    if ( a2 == (const std::function<void (bool)> *)v5 )
    {
      *(_QWORD *)(v4 + 32) = v4;
      (*((void (__fastcall **)(std::function<void (bool)>::__base *, __int64))a2->__f_->_vptr$__base + 3))(a2->__f_, v4);
    }
    else
    {
      *(_QWORD *)(v4 + 32) = (*((__int64 (__fastcall **)(std::function<void (bool)>::__base *))v5->_vptr$__base + 2))(v5);
    }
  }
  else
  {
    *(_QWORD *)(v4 + 32) = 0;
  }
  *((_QWORD *)this + 17) += 48LL;
  if ( v8.is_locked )
LABEL_5:
    boost::mutex::unlock(v8.m);
}


// Address: 0x15b3cc0 | Name: _ZN3RBX12LocalStorage17getRegisteredKeysEv
std::unordered_map<std::string,std::string> *__fastcall RBX::LocalStorage::getRegisteredKeys(RBX::LocalStorage *this)
{
  return testKeys;
}


// Address: 0x15b5170 | Name: _GLOBAL__sub_I_LocalStorage.cpp
void __cdecl GLOBAL__sub_I_LocalStorage_cpp()
{
  qword_2A2F3F8 = (__int64)boost::system::generic_category();
  qword_2A2F400 = (__int64)boost::system::generic_category();
  qword_2A2F408 = (__int64)boost::system::system_category();
  dword_2A2F410 = FLog::RegisterLogGroup("LocalStorage", &byte_285D9F0, FastVarType::FASTVARTYPE_STATIC);
  stru_2A2F418.value = 0;
  stru_2A2F418.name = "UseLocalStorage3";
  dword_2A2F428 = FLog::RegisterFlag("UseLocalStorage3", &stru_2A2F418, FastVarType::FASTVARTYPE_STATIC);
}


