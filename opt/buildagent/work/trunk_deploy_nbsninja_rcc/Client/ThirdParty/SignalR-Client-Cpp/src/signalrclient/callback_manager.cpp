// Address: 0x257b080 | Name: _ZN7signalr16callback_managerC2ERKN3web4json5valueE
void __fastcall signalr::callback_manager::callback_manager(
        signalr::callback_manager *this,
        const web::json::value *dtor_clear_arguments)
{
  this->m_id.__a_ = 0;
  *(_OWORD *)&this->m_callbacks.__table_.__p1_.__value_.__next_ = 0;
  this->m_callbacks.__table_.__bucket_list_ = 0;
  this->m_callbacks.__table_.__p3_.__value_ = 1.0;
  *((_OWORD *)&this->m_map_lock.__m_.__align + 1) = 0;
  *(_OWORD *)&this->m_map_lock.__m_.__data.__lock = 0;
  this->m_map_lock.__m_.__data.__list.__next = 0;
  web::json::value::value((web::json::value_0 *)&this->m_dtor_clear_arguments, dtor_clear_arguments);
}


// Address: 0x257b160 | Name: _ZN7signalr16callback_managerD2Ev
void __fastcall signalr::callback_manager::~callback_manager(signalr::callback_manager *this)
{
  const web::json::value *p_m_dtor_clear_arguments; // rbx
  web::json::details::_Value *value; // rdi
  std::__hash_node_base<std::__hash_node<std::__hash_value_type<std::string,std::function<void (const web::json::value &)> >,void *> *>::__next_pointer next; // rbx
  std::__hash_node_base<std::__hash_node<std::__hash_value_type<std::string,std::function<void (const web::json::value &)> >,void *> *> *v5; // r15
  std::__hash_node_base<std::__hash_node<std::__hash_value_type<std::string,std::function<void (const web::json::value &)> >,void *> *> *v6; // rdi
  std::__hash_node_base<std::__hash_node<std::__hash_value_type<std::string,std::function<void (const web::json::value &)> >,void *> *> **v7; // rdi

  p_m_dtor_clear_arguments = &this->m_dtor_clear_arguments;
  signalr::callback_manager::clear(this, &this->m_dtor_clear_arguments);
  value = this->m_dtor_clear_arguments.m_value.__ptr_.__value_;
  p_m_dtor_clear_arguments->m_value.__ptr_.__value_ = 0;
  if ( value )
    (*((void (__fastcall **)(web::json::details::_Value *))value->_vptr$_Value + 24))(value);
  std::mutex::~mutex(&this->m_map_lock);
  next = this->m_callbacks.__table_.__p1_.__value_.__next_;
  if ( next )
  {
    do
    {
      v5 = next->__next_;
      v6 = next[10].__next_;
      if ( &next[6] == v6 )
      {
        ((void (__fastcall *)(std::__hash_node_base<std::__hash_node<std::__hash_value_type<std::string,std::function<void (const web::json::value &)> >,void *> *> *))v6->__next_[4].__next_)(v6);
        if ( ((__int64)next[2].__next_ & 1) == 0 )
          goto LABEL_12;
      }
      else
      {
        if ( v6 )
          ((void (__fastcall *)(std::__hash_node_base<std::__hash_node<std::__hash_value_type<std::string,std::function<void (const web::json::value &)> >,void *> *> *))v6->__next_[5].__next_)(v6);
        if ( ((__int64)next[2].__next_ & 1) == 0 )
          goto LABEL_12;
      }
      operator delete(next[4].__next_);
LABEL_12:
      operator delete(next);
      next = v5;
    }
    while ( v5 );
  }
  v7 = this->m_callbacks.__table_.__bucket_list_.__ptr_.__value_;
  this->m_callbacks.__table_.__bucket_list_.__ptr_.__value_ = 0;
  if ( v7 )
    operator delete(v7);
}


// Address: 0x257b240 | Name: _ZN7signalr16callback_manager5clearERKN3web4json5valueE
void __fastcall signalr::callback_manager::clear(signalr::callback_manager *this, const web::json::value *arguments)
{
  std::mutex *p_m_map_lock; // r14
  std::__hash_node_base<std::__hash_node<std::__hash_value_type<std::string,std::function<void (const web::json::value &)> >,void *> *>::__next_pointer i; // rbx
  std::__hash_node_base<std::__hash_node<std::__hash_value_type<std::string,std::function<void (const web::json::value &)> >,void *> *>::__next_pointer next; // rdi
  std::__hash_node_base<std::__hash_node<std::__hash_value_type<std::string,std::function<void (const web::json::value &)> >,void *> *>::__next_pointer v6; // rbx
  std::__hash_node_base<std::__hash_node<std::__hash_value_type<std::string,std::function<void (const web::json::value &)> >,void *> *> *v7; // r12
  std::__hash_node_base<std::__hash_node<std::__hash_value_type<std::string,std::function<void (const web::json::value &)> >,void *> *> *v8; // rdi
  unsigned __int64 value; // rdx
  unsigned __int64 v10; // rax
  __int64 v11; // rcx
  unsigned __int64 v12; // rdx
  __int64 v13; // rax
  _QWORD *exception; // rax

  p_m_map_lock = &this->m_map_lock;
  std::mutex::lock(&this->m_map_lock);
  for ( i = this->m_callbacks.__table_.__p1_.__value_.__next_; i; i = i->__next_ )
  {
    next = i[10].__next_;
    if ( !next )
    {
      exception = __cxa_allocate_exception(8u);
      *exception = off_28852C8;
      __cxa_throw(
        exception,
        (struct type_info *)&`typeinfo for'std::bad_function_call,
        (void (*)(void *))&std::exception::~exception);
    }
    ((void (__fastcall *)(std::__hash_node_base<std::__hash_node<std::__hash_value_type<std::string,std::function<void (const web::json::value &)> >,void *> *>::__next_pointer, const web::json::value *))next->__next_[6].__next_)(
      next,
      arguments);
  }
  if ( this->m_callbacks.__table_.__p2_.__value_ )
  {
    v6 = this->m_callbacks.__table_.__p1_.__value_.__next_;
    if ( !v6 )
    {
LABEL_17:
      this->m_callbacks.__table_.__p1_.__value_.__next_ = 0;
      value = this->m_callbacks.__table_.__bucket_list_.__ptr_.__value_.__data_.__value_;
      if ( value )
      {
        v10 = this->m_callbacks.__table_.__bucket_list_.__ptr_.__value_.__data_.__value_ & 3;
        if ( value - 1 >= 3 )
        {
          v12 = value - v10;
          v11 = 0;
          do
          {
            this->m_callbacks.__table_.__bucket_list_.__ptr_.__value_[v11] = 0;
            this->m_callbacks.__table_.__bucket_list_.__ptr_.__value_[v11 + 1] = 0;
            this->m_callbacks.__table_.__bucket_list_.__ptr_.__value_[v11 + 2] = 0;
            this->m_callbacks.__table_.__bucket_list_.__ptr_.__value_[v11 + 3] = 0;
            v11 += 4;
          }
          while ( v12 != v11 );
          if ( !v10 )
            goto LABEL_26;
        }
        else
        {
          v11 = 0;
          if ( (value & 3) == 0 )
            goto LABEL_26;
        }
        v13 = -(__int64)v10;
        do
        {
          this->m_callbacks.__table_.__bucket_list_.__ptr_.__value_[v11++] = 0;
          ++v13;
        }
        while ( v13 );
      }
LABEL_26:
      this->m_callbacks.__table_.__p2_.__value_ = 0;
      goto LABEL_27;
    }
    while ( 1 )
    {
      v7 = v6->__next_;
      v8 = v6[10].__next_;
      if ( &v6[6] == v8 )
      {
        ((void (__fastcall *)(std::__hash_node_base<std::__hash_node<std::__hash_value_type<std::string,std::function<void (const web::json::value &)> >,void *> *> *))v8->__next_[4].__next_)(v8);
        if ( ((__int64)v6[2].__next_ & 1) == 0 )
          goto LABEL_16;
      }
      else
      {
        if ( v8 )
          ((void (__fastcall *)(std::__hash_node_base<std::__hash_node<std::__hash_value_type<std::string,std::function<void (const web::json::value &)> >,void *> *> *))v8->__next_[5].__next_)(v8);
        if ( ((__int64)v6[2].__next_ & 1) == 0 )
          goto LABEL_16;
      }
      operator delete(v6[4].__next_);
LABEL_16:
      operator delete(v6);
      v6 = v7;
      if ( !v7 )
        goto LABEL_17;
    }
  }
LABEL_27:
  std::mutex::unlock(p_m_map_lock);
}


// Address: 0x257b3f0 | Name: _ZN7signalr16callback_manager17register_callbackERKNSt3__18functionIFvRKN3web4json5valueEEEE
signalr::callback_manager *__fastcall signalr::callback_manager::register_callback(
        signalr::callback_manager *a1,
        std::__hash_table<std::__hash_value_type<std::string,std::function<void (const web::json::value &)> >,std::__unordered_map_hasher<std::string,std::__hash_value_type<std::string,std::function<void (const web::json::value &)> >,std::hash<std::string >,true>,std::__unordered_map_equal<std::string,std::__hash_value_type<std::string,std::function<void (const web::json::value &)> >,std::equal_to<std::string >,true>,std::allocator<std::__hash_value_type<std::string,std::function<void (const web::json::value &)> > > >::size_type_0 a2,
        __int64 a3)
{
  std::__hash_table<std::__hash_value_type<std::string,std::function<void (const web::json::value &)> >,std::__unordered_map_hasher<std::string,std::__hash_value_type<std::string,std::function<void (const web::json::value &)> >,std::hash<std::string >,true>,std::__unordered_map_equal<std::string,std::__hash_value_type<std::string,std::function<void (const web::json::value &)> >,std::equal_to<std::string >,true>,std::allocator<std::__hash_value_type<std::string,std::function<void (const web::json::value &)> > > >::size_type_0 v4; // rbp
  __int64 v5; // rdi
  char *v6; // rbx
  char *v7; // rsi
  unsigned __int64 v8; // rdx
  unsigned __int64 v9; // r13
  std::__hash_table<std::__hash_value_type<std::string,std::function<void (const web::json::value &)> >,std::__unordered_map_hasher<std::string,std::__hash_value_type<std::string,std::function<void (const web::json::value &)> >,std::hash<std::string >,true>,std::__unordered_map_equal<std::string,std::__hash_value_type<std::string,std::function<void (const web::json::value &)> >,std::equal_to<std::string >,true>,std::allocator<std::__hash_value_type<std::string,std::function<void (const web::json::value &)> > > > *v10; // r12
  unsigned __int64 v11; // r14
  unsigned __int64 v12; // r8
  std::__hash_table<std::__hash_value_type<std::string,std::function<void (const web::json::value &)> >,std::__unordered_map_hasher<std::string,std::__hash_value_type<std::string,std::function<void (const web::json::value &)> >,std::hash<std::string >,true>,std::__unordered_map_equal<std::string,std::__hash_value_type<std::string,std::function<void (const web::json::value &)> >,std::equal_to<std::string >,true>,std::allocator<std::__hash_value_type<std::string,std::function<void (const web::json::value &)> > > >::size_type_0 v13; // rsi
  std::__hash_node_base<std::__hash_node<std::__hash_value_type<std::string,std::function<void (const web::json::value &)> >,void *> *> *v14; // rax
  std::__hash_node_base<std::__hash_node<std::__hash_value_type<std::string,std::function<void (const web::json::value &)> >,void *> *>::__next_pointer next; // r15
  size_t v16; // rbp
  char *v17; // rbx
  __int64 *v18; // rdi
  unsigned __int64 v19; // r8
  __int64 v20; // rax
  __int64 v21; // rax
  bool v22; // sf
  unsigned __int64 v23; // rax
  std::__hash_table<std::__hash_value_type<std::string,std::function<void (const web::json::value &)> >,std::__unordered_map_hasher<std::string,std::__hash_value_type<std::string,std::function<void (const web::json::value &)> >,std::hash<std::string >,true>,std::__unordered_map_equal<std::string,std::__hash_value_type<std::string,std::function<void (const web::json::value &)> >,std::equal_to<std::string >,true>,std::allocator<std::__hash_value_type<std::string,std::function<void (const web::json::value &)> > > > *v24; // rbp
  float v25; // xmm0_4
  float v26; // xmm2_4
  float v27; // xmm1_4
  _BOOL8 v28; // rbp
  unsigned __int64 v29; // rbp
  float v30; // xmm0_4
  std::__hash_node_base<std::__hash_node<std::__hash_value_type<std::string,std::function<void (const web::json::value &)> >,void *> *> **value; // rcx
  std::__hash_node_base<std::__hash_node<std::__hash_value_type<std::string,std::function<void (const web::json::value &)> >,void *> *> *v32; // rax
  std::__hash_node_base<std::__hash_node<std::__hash_value_type<std::string,std::function<void (const web::json::value &)> >,void *> *> *v33; // rax
  unsigned __int64 v34; // rax
  unsigned __int64 v35; // rax
  unsigned __int8 v36; // cl
  unsigned __int64 v37; // rdx
  __int64 v38; // rcx
  unsigned __int64 v39; // r12
  int v40; // eax
  signalr::callback_manager *v41; // rbx
  std::mutex *v42; // rbp
  std::__murmur2_or_cityhash<unsigned long,64> v44; // [rsp+0h] [rbp-B8h] BYREF
  std::__hash_table<std::__hash_value_type<std::string,std::function<void (const web::json::value &)> >,std::__unordered_map_hasher<std::string,std::__hash_value_type<std::string,std::function<void (const web::json::value &)> >,std::hash<std::string >,true>,std::__unordered_map_equal<std::string,std::__hash_value_type<std::string,std::function<void (const web::json::value &)> >,std::equal_to<std::string >,true>,std::allocator<std::__hash_value_type<std::string,std::function<void (const web::json::value &)> > > > *v45; // [rsp+8h] [rbp-B0h]
  std::__hash_table<std::__hash_value_type<std::string,std::function<void (const web::json::value &)> >,std::__unordered_map_hasher<std::string,std::__hash_value_type<std::string,std::function<void (const web::json::value &)> >,std::hash<std::string >,true>,std::__unordered_map_equal<std::string,std::__hash_value_type<std::string,std::function<void (const web::json::value &)> >,std::equal_to<std::string >,true>,std::allocator<std::__hash_value_type<std::string,std::function<void (const web::json::value &)> > > >::size_type_0 v46; // [rsp+10h] [rbp-A8h]
  signalr::callback_manager *v47; // [rsp+18h] [rbp-A0h]
  std::mutex *v48; // [rsp+20h] [rbp-98h]
  unsigned __int64 v49; // [rsp+28h] [rbp-90h]
  __int128 __key; // [rsp+30h] [rbp-88h] BYREF
  void *s2; // [rsp+40h] [rbp-78h]
  _BYTE v52[32]; // [rsp+50h] [rbp-68h] BYREF
  __int64 *v53; // [rsp+70h] [rbp-48h]
  unsigned __int64 v54; // [rsp+80h] [rbp-38h]

  v4 = a2;
  v54 = __readfsqword(0x28u);
  signalr::callback_manager::get_callback_id(a1);
  v46 = a2;
  v47 = a1;
  std::mutex::lock((std::mutex *)(a2 + 48));
  v48 = (std::mutex *)(a2 + 48);
  std::string::basic_string(&__key, a1);
  v5 = *(_QWORD *)(a3 + 32);
  if ( v5 )
  {
    if ( a3 == v5 )
    {
      v53 = (__int64 *)v52;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 24LL))(v5);
    }
    else
    {
      v53 = (__int64 *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
    }
  }
  else
  {
    v53 = 0;
  }
  v6 = (char *)&__key + 1;
  if ( (__key & 1) != 0 )
  {
    v7 = (char *)s2;
    v8 = *((_QWORD *)&__key + 1);
  }
  else
  {
    v8 = (unsigned __int64)(unsigned __int8)__key >> 1;
    v7 = (char *)&__key + 1;
  }
  v9 = std::__murmur2_or_cityhash<unsigned long,64ul>::operator()(&v44, v7, v8);
  v10 = (std::__hash_table<std::__hash_value_type<std::string,std::function<void (const web::json::value &)> >,std::__unordered_map_hasher<std::string,std::__hash_value_type<std::string,std::function<void (const web::json::value &)> >,std::hash<std::string >,true>,std::__unordered_map_equal<std::string,std::__hash_value_type<std::string,std::function<void (const web::json::value &)> >,std::equal_to<std::string >,true>,std::allocator<std::__hash_value_type<std::string,std::function<void (const web::json::value &)> > > > *)(v46 + 8);
  v11 = *(_QWORD *)(v46 + 16);
  if ( !v11 )
    goto LABEL_20;
  v12 = v11 - 1;
  if ( (v11 & (v11 - 1)) != 0 )
  {
    v13 = v9;
    if ( v9 >= v11 )
      v13 = v9 % v11;
  }
  else
  {
    v13 = v9 & v12;
  }
  v14 = v10->__bucket_list_.__ptr_.__value_[v13];
  if ( !v14 || (next = v14->__next_) == 0 )
  {
    v4 = v13;
    goto LABEL_20;
  }
  v45 = (std::__hash_table<std::__hash_value_type<std::string,std::function<void (const web::json::value &)> >,std::__unordered_map_hasher<std::string,std::__hash_value_type<std::string,std::function<void (const web::json::value &)> >,std::hash<std::string >,true>,std::__unordered_map_equal<std::string,std::__hash_value_type<std::string,std::function<void (const web::json::value &)> >,std::equal_to<std::string >,true>,std::allocator<std::__hash_value_type<std::string,std::function<void (const web::json::value &)> > > > *)(v46 + 8);
  if ( (__key & 1) != 0 )
  {
    v16 = *((_QWORD *)&__key + 1);
    v6 = (char *)s2;
  }
  else
  {
    v16 = (unsigned __int64)(unsigned __int8)__key >> 1;
  }
  v49 = v9;
  do
  {
    v35 = (unsigned __int64)next[1].__next_;
    if ( v35 == v9 )
      goto LABEL_60;
    if ( (v11 & v12) != 0 )
    {
      if ( v35 >= v11 )
      {
        if ( v35 % v11 != v13 )
          break;
        goto LABEL_60;
      }
    }
    else
    {
      v35 &= v12;
    }
    if ( v35 != v13 )
      break;
LABEL_60:
    v36 = (unsigned __int8)next[2].__next_;
    v37 = (unsigned __int64)v36 >> 1;
    if ( (v36 & 1) != 0 )
      v37 = (unsigned __int64)next[3].__next_;
    if ( v37 == v16 )
    {
      if ( (v36 & 1) != 0 )
      {
        if ( !v16 )
          goto LABEL_77;
        v39 = v12;
        v40 = memcmp(next[4].__next_, v6, v16);
        v12 = v39;
        v9 = v49;
        if ( !v40 )
          goto LABEL_77;
      }
      else
      {
        if ( !v16 )
          goto LABEL_77;
        v38 = 0;
        while ( *((_BYTE *)&next[2].__next_ + v38 + 1) == v6[v38] )
        {
          if ( (unsigned __int64)LOBYTE(next[2].__next_) >> 1 == ++v38 )
            goto LABEL_77;
        }
      }
    }
    next = next->__next_;
  }
  while ( next );
  v4 = v13;
  v10 = v45;
LABEL_20:
  v17 = (char *)operator new(0x60u);
  *((_QWORD *)v17 + 4) = s2;
  *((_OWORD *)v17 + 1) = __key;
  __key = 0;
  s2 = 0;
  v13 = (std::__hash_table<std::__hash_value_type<std::string,std::function<void (const web::json::value &)> >,std::__unordered_map_hasher<std::string,std::__hash_value_type<std::string,std::function<void (const web::json::value &)> >,std::hash<std::string >,true>,std::__unordered_map_equal<std::string,std::__hash_value_type<std::string,std::function<void (const web::json::value &)> >,std::equal_to<std::string >,true>,std::allocator<std::__hash_value_type<std::string,std::function<void (const web::json::value &)> > > >::size_type_0)(v17 + 48);
  v18 = v53;
  if ( v53 )
  {
    if ( v52 == (_BYTE *)v53 )
    {
      *((_QWORD *)v17 + 10) = v13;
      v20 = *v18;
      v45 = (std::__hash_table<std::__hash_value_type<std::string,std::function<void (const web::json::value &)> >,std::__unordered_map_hasher<std::string,std::__hash_value_type<std::string,std::function<void (const web::json::value &)> >,std::hash<std::string >,true>,std::__unordered_map_equal<std::string,std::__hash_value_type<std::string,std::function<void (const web::json::value &)> >,std::equal_to<std::string >,true>,std::allocator<std::__hash_value_type<std::string,std::function<void (const web::json::value &)> > > > *)(v17 + 48);
      (*(void (**)(void))(v20 + 24))();
      v13 = (std::__hash_table<std::__hash_value_type<std::string,std::function<void (const web::json::value &)> >,std::__unordered_map_hasher<std::string,std::__hash_value_type<std::string,std::function<void (const web::json::value &)> >,std::hash<std::string >,true>,std::__unordered_map_equal<std::string,std::__hash_value_type<std::string,std::function<void (const web::json::value &)> >,std::equal_to<std::string >,true>,std::allocator<std::__hash_value_type<std::string,std::function<void (const web::json::value &)> > > >::size_type_0)v45;
      v19 = v4;
    }
    else
    {
      v19 = v4;
      *((_QWORD *)v17 + 10) = v53;
      v53 = 0;
    }
  }
  else
  {
    *((_QWORD *)v17 + 10) = 0;
    v19 = v4;
  }
  *((_QWORD *)v17 + 1) = v9;
  *(_QWORD *)v17 = 0;
  v21 = *(_QWORD *)(v46 + 32);
  v22 = v21 + 1 < 0;
  v23 = v21 + 1;
  v24 = v10;
  if ( v22 )
    v25 = (float)(int)((v23 >> 1) | v23 & 1) + (float)(int)((v23 >> 1) | v23 & 1);
  else
    v25 = (float)(int)v23;
  if ( (v11 & 0x8000000000000000LL) != 0LL )
    v26 = (float)(int)((v11 >> 1) | v11 & 1) + (float)(int)((v11 >> 1) | v11 & 1);
  else
    v26 = (float)(int)v11;
  v27 = *(float *)(v46 + 40);
  if ( v11 && v25 <= (float)(v26 * v27) )
  {
    v9 = v19;
  }
  else
  {
    v45 = v10;
    v28 = v11 < 3 || (v11 & (v11 - 1)) != 0;
    v29 = (2 * v11) | v28;
    v30 = ceilf(v25 / v27);
    v13 = (unsigned int)(int)v30;
    if ( v30 >= 9.223372e18 )
      v13 = (unsigned int)(int)(float)(v30 - 9.223372e18) ^ 0x8000000000000000LL;
    if ( v29 >= v13 )
      v13 = v29;
    v24 = v45;
    std::__hash_table<std::__hash_value_type<std::string,std::function<void ()(web::json::value const&)>>,std::__unordered_map_hasher<std::string,std::__hash_value_type<std::string,std::function<void ()(web::json::value const&)>>,std::hash<std::string>,true>,std::__unordered_map_equal<std::string,std::__hash_value_type<std::string,std::function<void ()(web::json::value const&)>>,std::equal_to<std::string>,true>,std::allocator<std::__hash_value_type<std::string,std::function<void ()(web::json::value const&)>>>>::rehash(
      v45,
      v13);
    v11 = *(_QWORD *)(v46 + 16);
    if ( (v11 & (v11 - 1)) != 0 )
    {
      if ( v9 >= v11 )
        v9 %= v11;
    }
    else
    {
      v9 &= v11 - 1;
    }
  }
  value = v24->__bucket_list_.__ptr_.__value_;
  v32 = v24->__bucket_list_.__ptr_.__value_[v9];
  if ( v32 )
  {
    *(std::__hash_node_base<std::__hash_node<std::__hash_value_type<std::string,std::function<void (const web::json::value &)> >,void *> *> *)v17 = (std::__hash_node_base<std::__hash_node<std::__hash_value_type<std::string,std::function<void (const web::json::value &)> >,void *> *>)v32->__next_;
    goto LABEL_75;
  }
  v13 = v46;
  v33 = (std::__hash_node_base<std::__hash_node<std::__hash_value_type<std::string,std::function<void (const web::json::value &)> >,void *> *> *)(v46 + 24);
  *(_QWORD *)v17 = *(_QWORD *)(v46 + 24);
  v33->__next_ = (std::__hash_node_base<std::__hash_node<std::__hash_value_type<std::string,std::function<void (const web::json::value &)> >,void *> *>::__next_pointer)v17;
  value[v9] = v33;
  if ( *(_QWORD *)v17 )
  {
    v34 = *(_QWORD *)(*(_QWORD *)v17 + 8LL);
    if ( (v11 & (v11 - 1)) != 0 )
    {
      if ( v34 >= v11 )
        v34 %= v11;
    }
    else
    {
      v34 &= v11 - 1;
    }
    v32 = (std::__hash_node_base<std::__hash_node<std::__hash_value_type<std::string,std::function<void (const web::json::value &)> >,void *> *> *)&v24->__bucket_list_.__ptr_.__value_[v34];
LABEL_75:
    v32->__next_ = (std::__hash_node_base<std::__hash_node<std::__hash_value_type<std::string,std::function<void (const web::json::value &)> >,void *> *>::__next_pointer)v17;
  }
  ++*(_QWORD *)(v46 + 32);
LABEL_77:
  if ( v52 == (_BYTE *)v53 )
  {
    (*(void (__fastcall **)(__int64 *, std::__hash_table<std::__hash_value_type<std::string,std::function<void (const web::json::value &)> >,std::__unordered_map_hasher<std::string,std::__hash_value_type<std::string,std::function<void (const web::json::value &)> >,std::hash<std::string >,true>,std::__unordered_map_equal<std::string,std::__hash_value_type<std::string,std::function<void (const web::json::value &)> >,std::equal_to<std::string >,true>,std::allocator<std::__hash_value_type<std::string,std::function<void (const web::json::value &)> > > >::size_type_0))(*v53 + 32))(
      v53,
      v13);
    v41 = v47;
    v42 = v48;
    if ( (__key & 1) != 0 )
      goto LABEL_81;
  }
  else
  {
    v41 = v47;
    v42 = v48;
    if ( v53 )
      (*(void (__fastcall **)(__int64 *, std::__hash_table<std::__hash_value_type<std::string,std::function<void (const web::json::value &)> >,std::__unordered_map_hasher<std::string,std::__hash_value_type<std::string,std::function<void (const web::json::value &)> >,std::hash<std::string >,true>,std::__unordered_map_equal<std::string,std::__hash_value_type<std::string,std::function<void (const web::json::value &)> >,std::equal_to<std::string >,true>,std::allocator<std::__hash_value_type<std::string,std::function<void (const web::json::value &)> > > >::size_type_0))(*v53 + 40))(
        v53,
        v13);
    if ( (__key & 1) != 0 )
LABEL_81:
      operator delete(s2);
  }
  std::mutex::unlock(v42);
  return v41;
}


// Address: 0x257b970 | Name: _ZN7signalr16callback_manager15get_callback_idEv
signalr::callback_manager *__fastcall signalr::callback_manager::get_callback_id(
        signalr::callback_manager *this,
        volatile signed __int32 *a2)
{
  unsigned __int32 v2; // ebp
  __int128 v4; // [rsp+0h] [rbp-148h] BYREF
  int *v5; // [rsp+10h] [rbp-138h] BYREF
  _QWORD v6[8]; // [rsp+18h] [rbp-130h] BYREF
  __int128 v7; // [rsp+58h] [rbp-F0h]
  void *ptr[2]; // [rsp+68h] [rbp-E0h]
  int v9; // [rsp+78h] [rbp-D0h]
  _QWORD v10[18]; // [rsp+80h] [rbp-C8h] BYREF
  int v11; // [rsp+110h] [rbp-38h]

  v2 = _InterlockedExchangeAdd(a2, 1u);
  v10[0] = &off_2875320;
  v4 = (unsigned __int64)&off_28752F8;
  std::ios_base::init((std::ios_base *)v10, v6);
  v10[17] = 0;
  v11 = -1;
  v10[0] = off_2875200;
  v5 = &off_28751D8;
  std::streambuf::basic_streambuf(v6);
  v6[0] = &off_28753A8;
  *(_OWORD *)ptr = 0;
  v7 = 0;
  v9 = 24;
  std::ostream::operator<<(&v5, v2);
  std::stringbuf::str((__int64)this, (__int64)v6);
  *(_QWORD *)&v4 = &off_28751B0;
  v10[0] = off_2875200;
  v5 = &off_28751D8;
  v6[0] = &off_28753A8;
  if ( (v7 & 1) != 0 )
    operator delete(ptr[0]);
  std::streambuf::~streambuf();
  std::iostream::~iostream(&v4, off_2875218);
  std::ios::~ios();
  return this;
}


// Address: 0x257bb20 | Name: _ZN7signalr16callback_manager15invoke_callbackERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEERKN3web4json5valueEb
bool __fastcall signalr::callback_manager::invoke_callback(
        signalr::callback_manager *this,
        const utility::string_t *callback_id,
        const web::json::value *arguments,
        bool remove_callback)
{
  std::mutex *p_m_map_lock; // r15
  std::unordered_map<std::string,std::function<void (const web::json::value &)>> *p_m_callbacks; // rbx
  std::__hash_table<std::__hash_value_type<std::string,std::function<void (const web::json::value &)> >,std::__unordered_map_hasher<std::string,std::__hash_value_type<std::string,std::function<void (const web::json::value &)> >,std::hash<std::string >,true>,std::__unordered_map_equal<std::string,std::__hash_value_type<std::string,std::function<void (const web::json::value &)> >,std::equal_to<std::string >,true>,std::allocator<std::__hash_value_type<std::string,std::function<void (const web::json::value &)> > > >::iterator v8; // rax
  std::__hash_node_base<std::__hash_node<std::__hash_value_type<std::string,std::function<void (const web::json::value &)> >,void *> *> *next; // rdi
  bool v10; // bl
  std::__hash_table<std::__hash_value_type<std::string,std::function<void (const web::json::value &)> >,std::__unordered_map_hasher<std::string,std::__hash_value_type<std::string,std::function<void (const web::json::value &)> >,std::hash<std::string >,true>,std::__unordered_map_equal<std::string,std::__hash_value_type<std::string,std::function<void (const web::json::value &)> >,std::equal_to<std::string >,true>,std::allocator<std::__hash_value_type<std::string,std::function<void (const web::json::value &)> > > >::iterator v11; // rax
  __int64 v12; // rbx
  __int64 v13; // rdi
  _QWORD *exception; // rax
  std::function<void (const web::json::value &)> v16; // [rsp+0h] [rbp-98h] BYREF
  std::function<void (const web::json::value &)> v17; // [rsp+30h] [rbp-68h] BYREF
  unsigned __int64 v18; // [rsp+60h] [rbp-38h]

  v18 = __readfsqword(0x28u);
  v16.__f_ = 0;
  p_m_map_lock = &this->m_map_lock;
  std::mutex::lock(&this->m_map_lock);
  p_m_callbacks = &this->m_callbacks;
  v8.__node_ = std::__hash_table<std::__hash_value_type<std::string,std::function<void ()(web::json::value const&)>>,std::__unordered_map_hasher<std::string,std::__hash_value_type<std::string,std::function<void ()(web::json::value const&)>>,std::hash<std::string>,true>,std::__unordered_map_equal<std::string,std::__hash_value_type<std::string,std::function<void ()(web::json::value const&)>>,std::equal_to<std::string>,true>,std::allocator<std::__hash_value_type<std::string,std::function<void ()(web::json::value const&)>>>>::find<std::string>(
                 &this->m_callbacks.__table_,
                 callback_id).__node_;
  if ( !v8.__node_ )
  {
    std::mutex::unlock(p_m_map_lock);
    v10 = 0;
    goto LABEL_27;
  }
  next = v8.__node_[10].__next_;
  if ( next )
  {
    if ( v8.__node_ + 6 == next )
    {
      v17.__f_ = (std::function<void (const web::json::value &)>::__base *)&v17;
      ((void (__fastcall *)(std::__hash_node_base<std::__hash_node<std::__hash_value_type<std::string,std::function<void (const web::json::value &)> >,void *> *> *))next->__next_[3].__next_)(next);
    }
    else
    {
      v17.__f_ = (std::function<void (const web::json::value &)>::__base *)((__int64 (__fastcall *)(std::__hash_node_base<std::__hash_node<std::__hash_value_type<std::string,std::function<void (const web::json::value &)> >,void *> *> *))next->__next_[2].__next_)(next);
    }
  }
  else
  {
    v17.__f_ = 0;
  }
  std::function<void ()(web::json::value const&)>::swap(&v17, &v16);
  if ( &v17 != (std::function<void (const web::json::value &)> *)v17.__f_ )
  {
    if ( v17.__f_ )
      (*((void (**)(void))v17.__f_->_vptr$__base + 5))();
    if ( !remove_callback )
      goto LABEL_25;
LABEL_14:
    v11.__node_ = std::__hash_table<std::__hash_value_type<std::string,std::function<void ()(web::json::value const&)>>,std::__unordered_map_hasher<std::string,std::__hash_value_type<std::string,std::function<void ()(web::json::value const&)>>,std::hash<std::string>,true>,std::__unordered_map_equal<std::string,std::__hash_value_type<std::string,std::function<void ()(web::json::value const&)>>,std::equal_to<std::string>,true>,std::allocator<std::__hash_value_type<std::string,std::function<void ()(web::json::value const&)>>>>::find<std::string>(
                    &p_m_callbacks->__table_,
                    callback_id).__node_;
    if ( !v11.__node_ )
      goto LABEL_25;
    std::__hash_table<std::__hash_value_type<std::string,std::function<void ()(web::json::value const&)>>,std::__unordered_map_hasher<std::string,std::__hash_value_type<std::string,std::function<void ()(web::json::value const&)>>,std::hash<std::string>,true>,std::__unordered_map_equal<std::string,std::__hash_value_type<std::string,std::function<void ()(web::json::value const&)>>,std::equal_to<std::string>,true>,std::allocator<std::__hash_value_type<std::string,std::function<void ()(web::json::value const&)>>>>::remove(
      (std::__hash_table<std::__hash_value_type<std::string,std::function<void (const web::json::value &)> >,std::__unordered_map_hasher<std::string,std::__hash_value_type<std::string,std::function<void (const web::json::value &)> >,std::hash<std::string >,true>,std::__unordered_map_equal<std::string,std::__hash_value_type<std::string,std::function<void (const web::json::value &)> >,std::equal_to<std::string >,true>,std::allocator<std::__hash_value_type<std::string,std::function<void (const web::json::value &)> > > >::__node_holder *)&v17,
      &p_m_callbacks->__table_,
      (std::__hash_table<std::__hash_value_type<std::string,std::function<void (const web::json::value &)> >,std::__unordered_map_hasher<std::string,std::__hash_value_type<std::string,std::function<void (const web::json::value &)> >,std::hash<std::string >,true>,std::__unordered_map_equal<std::string,std::__hash_value_type<std::string,std::function<void (const web::json::value &)> >,std::equal_to<std::string >,true>,std::allocator<std::__hash_value_type<std::string,std::function<void (const web::json::value &)> > > >::const_iterator)v11.__node_);
    v12 = *(_QWORD *)v17.__buf_.__lx;
    *(_QWORD *)v17.__buf_.__lx = 0;
    if ( !v12 )
      goto LABEL_25;
    if ( !v17.__buf_.__lx[16] )
      goto LABEL_24;
    v13 = *(_QWORD *)(v12 + 80);
    if ( v12 + 48 == v13 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 32LL))(v13);
    }
    else if ( v13 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 40LL))(v13);
      if ( (*(_BYTE *)(v12 + 16) & 1) == 0 )
        goto LABEL_24;
      goto LABEL_23;
    }
    if ( (*(_BYTE *)(v12 + 16) & 1) == 0 )
    {
LABEL_24:
      operator delete((void *)v12);
      goto LABEL_25;
    }
LABEL_23:
    operator delete(*(void **)(v12 + 32));
    goto LABEL_24;
  }
  (*((void (__fastcall **)(std::function<void (const web::json::value &)>::__base *))v17.__f_->_vptr$__base + 4))(v17.__f_);
  if ( remove_callback )
    goto LABEL_14;
LABEL_25:
  std::mutex::unlock(p_m_map_lock);
  if ( !v16.__f_ )
  {
    exception = __cxa_allocate_exception(8u);
    *exception = off_28852C8;
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::bad_function_call,
      (void (*)(void *))&std::exception::~exception);
  }
  v10 = 1;
  (*((void (__fastcall **)(std::function<void (const web::json::value &)>::__base *, const web::json::value *))v16.__f_->_vptr$__base
   + 6))(
    v16.__f_,
    arguments);
LABEL_27:
  if ( &v16 == (std::function<void (const web::json::value &)> *)v16.__f_ )
  {
    (*((void (__fastcall **)(std::function<void (const web::json::value &)>::__base *))v16.__f_->_vptr$__base + 4))(v16.__f_);
  }
  else if ( v16.__f_ )
  {
    (*((void (**)(void))v16.__f_->_vptr$__base + 5))();
  }
  return v10;
}


// Address: 0x257bd40 | Name: _ZN7signalr16callback_manager15remove_callbackERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
bool __fastcall signalr::callback_manager::remove_callback(
        signalr::callback_manager *this,
        const utility::string_t *callback_id)
{
  std::mutex *p_m_map_lock; // r14
  std::__hash_table<std::__hash_value_type<std::string,std::function<void (const web::json::value &)> >,std::__unordered_map_hasher<std::string,std::__hash_value_type<std::string,std::function<void (const web::json::value &)> >,std::hash<std::string >,true>,std::__unordered_map_equal<std::string,std::__hash_value_type<std::string,std::function<void (const web::json::value &)> >,std::equal_to<std::string >,true>,std::allocator<std::__hash_value_type<std::string,std::function<void (const web::json::value &)> > > >::iterator v3; // rax
  std::__hash_node<std::__hash_value_type<std::string,std::function<void (const web::json::value &)> >,void *> *value; // rbx
  std::__hash_node<std::__hash_value_type<std::string,std::function<void (const web::json::value &)> >,void *> *v5; // rdi
  bool v6; // bl
  std::__hash_table<std::__hash_value_type<std::string,std::function<void (const web::json::value &)> >,std::__unordered_map_hasher<std::string,std::__hash_value_type<std::string,std::function<void (const web::json::value &)> >,std::hash<std::string >,true>,std::__unordered_map_equal<std::string,std::__hash_value_type<std::string,std::function<void (const web::json::value &)> >,std::equal_to<std::string >,true>,std::allocator<std::__hash_value_type<std::string,std::function<void (const web::json::value &)> > > >::__node_holder v8; // [rsp+8h] [rbp-30h] BYREF

  p_m_map_lock = &this->m_map_lock;
  std::mutex::lock(&this->m_map_lock);
  v3.__node_ = std::__hash_table<std::__hash_value_type<std::string,std::function<void ()(web::json::value const&)>>,std::__unordered_map_hasher<std::string,std::__hash_value_type<std::string,std::function<void ()(web::json::value const&)>>,std::hash<std::string>,true>,std::__unordered_map_equal<std::string,std::__hash_value_type<std::string,std::function<void ()(web::json::value const&)>>,std::equal_to<std::string>,true>,std::allocator<std::__hash_value_type<std::string,std::function<void ()(web::json::value const&)>>>>::find<std::string>(
                 &this->m_callbacks.__table_,
                 callback_id).__node_;
  if ( !v3.__node_ )
  {
    v6 = 0;
    goto LABEL_12;
  }
  std::__hash_table<std::__hash_value_type<std::string,std::function<void ()(web::json::value const&)>>,std::__unordered_map_hasher<std::string,std::__hash_value_type<std::string,std::function<void ()(web::json::value const&)>>,std::hash<std::string>,true>,std::__unordered_map_equal<std::string,std::__hash_value_type<std::string,std::function<void ()(web::json::value const&)>>,std::equal_to<std::string>,true>,std::allocator<std::__hash_value_type<std::string,std::function<void ()(web::json::value const&)>>>>::remove(
    &v8,
    &this->m_callbacks.__table_,
    (std::__hash_table<std::__hash_value_type<std::string,std::function<void (const web::json::value &)> >,std::__unordered_map_hasher<std::string,std::__hash_value_type<std::string,std::function<void (const web::json::value &)> >,std::hash<std::string >,true>,std::__unordered_map_equal<std::string,std::__hash_value_type<std::string,std::function<void (const web::json::value &)> >,std::equal_to<std::string >,true>,std::allocator<std::__hash_value_type<std::string,std::function<void (const web::json::value &)> > > >::const_iterator)v3.__node_);
  value = v8.__ptr_.__value_;
  v8.__ptr_.__value_ = 0;
  if ( value )
  {
    if ( v8.__ptr_.__value_.__value_constructed )
    {
      v5 = (std::__hash_node<std::__hash_value_type<std::string,std::function<void (const web::json::value &)> >,void *> *)*((_QWORD *)value + 10);
      if ( (std::__hash_node<std::__hash_value_type<std::string,std::function<void (const web::json::value &)> >,void *> *)((char *)value + 48) == v5 )
      {
        (*(void (__fastcall **)(std::__hash_node<std::__hash_value_type<std::string,std::function<void (const web::json::value &)> >,void *> *))(*(_QWORD *)v5 + 32LL))(v5);
        if ( (*((_BYTE *)value + 16) & 1) == 0 )
          goto LABEL_9;
      }
      else
      {
        if ( v5 )
          (*(void (__fastcall **)(std::__hash_node<std::__hash_value_type<std::string,std::function<void (const web::json::value &)> >,void *> *))(*(_QWORD *)v5 + 40LL))(v5);
        if ( (*((_BYTE *)value + 16) & 1) == 0 )
          goto LABEL_9;
      }
      operator delete(*((void **)value + 4));
    }
LABEL_9:
    operator delete(value);
  }
  v6 = 1;
LABEL_12:
  std::mutex::unlock(p_m_map_lock);
  return v6;
}


