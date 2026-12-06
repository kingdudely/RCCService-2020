// Address: 0x257cbb0 | Name: _ZN7signalr18internal_hub_proxyC2ERKNSt3__18weak_ptrINS_19hub_connection_implEEERKNS1_12basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEERKNS_6loggerE
void __fastcall signalr::internal_hub_proxy::internal_hub_proxy(
        signalr::internal_hub_proxy *this,
        const std::weak_ptr<signalr::hub_connection_impl> *hub_connection,
        const utility::string_t *hub_name,
        const signalr::logger *logger)
{
  std::__shared_weak_count *cntrl; // rax
  std::__shared_weak_count *v6; // rax

  *(_QWORD *)this = hub_connection->__ptr_;
  cntrl = hub_connection->__cntrl_;
  *((_QWORD *)this + 1) = cntrl;
  if ( cntrl )
    _InterlockedAdd64((volatile signed __int64 *)cntrl + 2, 1u);
  std::string::basic_string((char *)this + 16, hub_name);
  *((_QWORD *)this + 5) = logger->m_log_writer.__ptr_;
  v6 = logger->m_log_writer.__cntrl_;
  *((_QWORD *)this + 6) = v6;
  if ( v6 )
    _InterlockedAdd64((volatile signed __int64 *)v6 + 1, 1u);
  *((_DWORD *)this + 14) = logger->m_trace_level;
  *((_OWORD *)this + 5) = 0;
  *((_OWORD *)this + 4) = 0;
  *((_DWORD *)this + 24) = 1065353216;
}


// Address: 0x257cc40 | Name: _ZNK7signalr18internal_hub_proxy12get_hub_nameEv
signalr::internal_hub_proxy *__fastcall signalr::internal_hub_proxy::get_hub_name(
        signalr::internal_hub_proxy *this,
        __int64 a2)
{
  std::string::basic_string(this, a2 + 16);
  return this;
}


// Address: 0x257cc60 | Name: _ZN7signalr18internal_hub_proxy2onERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEERKNS1_8functionIFvRKN3web4json5valueEEEE
void __fastcall signalr::internal_hub_proxy::on(
        signalr::internal_hub_proxy *this,
        const utility::string_t *event_name,
        const std::function<void (const web::json::value &)> *handler)
{
  __int64 v4; // rbx
  signalr::internal_hub_proxy *v5; // r12
  unsigned __int64 v6; // rax
  std::__shared_weak_count *v7; // rdi
  std::__shared_weak_count *v8; // rax
  std::__shared_weak_count *v9; // rbp
  signalr::signalr_exception *v10; // r14
  std::function<void (const web::json::value &)>::__base *f; // rdi
  char *v12; // r14
  unsigned __int64 v13; // r15
  __int64 v14; // rbp
  unsigned __int64 v15; // r13
  unsigned __int64 v16; // rax
  std::__hash_node_base<std::__hash_node<std::__hash_value_type<std::string,std::function<void (const web::json::value &)> >,void *> *> *v17; // rax
  std::__hash_node_base<std::__hash_node<std::__hash_value_type<std::string,std::function<void (const web::json::value &)> >,void *> *>::__next_pointer next; // rax
  unsigned __int64 v19; // rax
  unsigned __int64 next_low; // rax
  std::__hash_node_base<std::__hash_node<std::__hash_value_type<std::string,std::function<void (const web::json::value &)> >,void *> *>::__next_pointer v21; // rax
  __int64 v22; // r12
  __int32_t v23; // ebp
  __int32_t v24; // ebx
  _QWORD *v25; // r14
  _BYTE *v26; // rdi
  __int64 v27; // rax
  float v28; // xmm0_4
  float v29; // xmm2_4
  float v30; // xmm1_4
  std::__hash_table<std::__hash_value_type<std::string,std::function<void (const web::json::value &)> >,std::__unordered_map_hasher<std::string,std::__hash_value_type<std::string,std::function<void (const web::json::value &)> >,signalr::case_insensitive_hash,true>,std::__unordered_map_equal<std::string,std::__hash_value_type<std::string,std::function<void (const web::json::value &)> >,signalr::case_insensitive_equals,true>,std::allocator<std::__hash_value_type<std::string,std::function<void (const web::json::value &)> > > > *v31; // rsi
  unsigned __int64 v32; // rdi
  _BOOL8 v33; // rbp
  unsigned __int64 v34; // rbp
  float v35; // xmm0_4
  std::__hash_table<std::__hash_value_type<std::string,std::function<void (const web::json::value &)> >,std::__unordered_map_hasher<std::string,std::__hash_value_type<std::string,std::function<void (const web::json::value &)> >,signalr::case_insensitive_hash,true>,std::__unordered_map_equal<std::string,std::__hash_value_type<std::string,std::function<void (const web::json::value &)> >,signalr::case_insensitive_equals,true>,std::allocator<std::__hash_value_type<std::string,std::function<void (const web::json::value &)> > > >::size_type v36; // rsi
  std::__hash_node_base<std::__hash_node<std::__hash_value_type<std::string,std::function<void (const web::json::value &)> >,void *> *> **value; // rcx
  std::__hash_node_base<std::__hash_node<std::__hash_value_type<std::string,std::function<void (const web::json::value &)> >,void *> *> *v38; // rax
  unsigned __int64 v39; // rax
  volatile signed __int64 *v40; // rbx
  std::logic_error *exception; // rbp
  signalr::signalr_exception *v42; // r14
  std::__shared_weak_count *v43; // [rsp+0h] [rbp-C8h]
  std::__hash_table<std::__hash_value_type<std::string,std::function<void (const web::json::value &)> >,std::__unordered_map_hasher<std::string,std::__hash_value_type<std::string,std::function<void (const web::json::value &)> >,signalr::case_insensitive_hash,true>,std::__unordered_map_equal<std::string,std::__hash_value_type<std::string,std::function<void (const web::json::value &)> >,signalr::case_insensitive_equals,true>,std::allocator<std::__hash_value_type<std::string,std::function<void (const web::json::value &)> > > > *v44; // [rsp+8h] [rbp-C0h]
  unsigned __int64 v45; // [rsp+10h] [rbp-B8h]
  std::__hash_node_base<std::__hash_node<std::__hash_value_type<std::string,std::function<void (const web::json::value &)> >,void *> *>::__next_pointer v46; // [rsp+18h] [rbp-B0h]
  std::__hash_node_base<std::__hash_node<std::__hash_value_type<std::string,std::function<void (const web::json::value &)> >,void *> *>::__next_pointer v47; // [rsp+20h] [rbp-A8h]
  __int64 v48; // [rsp+28h] [rbp-A0h]
  signalr::internal_hub_proxy *v49; // [rsp+30h] [rbp-98h]
  unsigned __int64 v50; // [rsp+38h] [rbp-90h]
  __int128 v51; // [rsp+40h] [rbp-88h] BYREF
  void *ptr; // [rsp+50h] [rbp-78h]
  _BYTE v53[32]; // [rsp+60h] [rbp-68h] BYREF
  _BYTE *v54; // [rsp+80h] [rbp-48h]
  unsigned __int64 v55; // [rsp+90h] [rbp-38h]

  v4 = (__int64)event_name;
  v5 = this;
  v55 = __readfsqword(0x28u);
  v6 = *(unsigned __int8 *)event_name;
  if ( (v6 & 1) != 0 )
  {
    if ( !*((_QWORD *)event_name + 1) )
    {
LABEL_105:
      exception = (std::logic_error *)__cxa_allocate_exception(0x10u);
      std::logic_error::logic_error(exception, "event_name cannot be empty");
      *(_QWORD *)exception = (char *)&`vtable for'std::invalid_argument + 16;
      __cxa_throw(
        exception,
        (struct type_info *)&`typeinfo for'std::invalid_argument,
        (void (*)(void *))&std::invalid_argument::~invalid_argument);
    }
  }
  else if ( !(v6 >> 1) )
  {
    goto LABEL_105;
  }
  v7 = (std::__shared_weak_count *)*((_QWORD *)this + 1);
  if ( v7 && (v8 = (std::__shared_weak_count *)std::__shared_weak_count::lock(v7)) != 0 )
  {
    v9 = v8;
    if ( *(_QWORD *)v5
      && signalr::hub_connection_impl::get_connection_state(*(const signalr::hub_connection_impl **)v5) != signalr::connection_state::disconnected )
    {
      v10 = (signalr::signalr_exception *)__cxa_allocate_exception(0x10u);
      ptr = operator new(0x50u);
      v51 = xmmword_3E50B0;
      strcpy((char *)ptr, "can't register a handler if the connection is in a disconnected state");
      signalr::signalr_exception::signalr_exception(v10, (const utility::string_t *)&v51);
      __cxa_throw(
        v10,
        (struct type_info *)&`typeinfo for'signalr::signalr_exception,
        (void (*)(void *))&std::runtime_error::~runtime_error);
    }
  }
  else
  {
    v9 = 0;
  }
  v44 = (std::__hash_table<std::__hash_value_type<std::string,std::function<void (const web::json::value &)> >,std::__unordered_map_hasher<std::string,std::__hash_value_type<std::string,std::function<void (const web::json::value &)> >,signalr::case_insensitive_hash,true>,std::__unordered_map_equal<std::string,std::__hash_value_type<std::string,std::function<void (const web::json::value &)> >,signalr::case_insensitive_equals,true>,std::allocator<std::__hash_value_type<std::string,std::function<void (const web::json::value &)> > > > *)((char *)v5 + 64);
  v43 = v9;
  if ( std::__hash_table<std::__hash_value_type<std::string,std::function<void ()(web::json::value const&)>>,std::__unordered_map_hasher<std::string,std::__hash_value_type<std::string,std::function<void ()(web::json::value const&)>>,signalr::case_insensitive_hash,true>,std::__unordered_map_equal<std::string,std::__hash_value_type<std::string,std::function<void ()(web::json::value const&)>>,signalr::case_insensitive_equals,true>,std::allocator<std::__hash_value_type<std::string,std::function<void ()(web::json::value const&)>>>>::find<std::string>(
         (std::__hash_table<std::__hash_value_type<std::string,std::function<void (const web::json::value &)> >,std::__unordered_map_hasher<std::string,std::__hash_value_type<std::string,std::function<void (const web::json::value &)> >,signalr::case_insensitive_hash,true>,std::__unordered_map_equal<std::string,std::__hash_value_type<std::string,std::function<void (const web::json::value &)> >,signalr::case_insensitive_equals,true>,std::allocator<std::__hash_value_type<std::string,std::function<void (const web::json::value &)> > > > *)((char *)v5 + 64),
         event_name).__node_ )
  {
    v42 = (signalr::signalr_exception *)__cxa_allocate_exception(0x10u);
    std::operator+<char>(&v51, "an action for this event has already been registered. event name: ", event_name);
    signalr::signalr_exception::signalr_exception(v42, (const utility::string_t *)&v51);
    __cxa_throw(
      v42,
      (struct type_info *)&`typeinfo for'signalr::signalr_exception,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
  std::string::basic_string(&v51, event_name);
  f = handler->__f_;
  if ( f )
  {
    if ( handler == (const std::function<void (const web::json::value &)> *)f )
    {
      v54 = v53;
      (*((void (__fastcall **)(std::function<void (const web::json::value &)>::__base *))f->_vptr$__base + 3))(f);
    }
    else
    {
      v54 = (_BYTE *)(*((__int64 (__fastcall **)(std::function<void (const web::json::value &)>::__base *))f->_vptr$__base
                      + 2))(f);
    }
  }
  else
  {
    v54 = 0;
  }
  if ( (v51 & 1) != 0 )
  {
    v12 = (char *)ptr;
    v13 = *((_QWORD *)&v51 + 1);
    if ( *((_QWORD *)&v51 + 1) )
      goto LABEL_19;
LABEL_25:
    v15 = 0;
    goto LABEL_26;
  }
  v13 = (unsigned __int64)(unsigned __int8)v51 >> 1;
  v12 = (char *)&v51 + 1;
  if ( !v13 )
    goto LABEL_25;
LABEL_19:
  v14 = 0;
  v15 = 0;
  do
  {
    v4 = (unsigned int)v12[v14];
    if ( (unsigned int)(v12[v14] + 128) <= 0x17F )
      v4 = (unsigned int)(*__ctype_toupper_loc())[(int)v4];
    v15 ^= (int)v4 + 32 * v15 + (v15 >> 2);
    ++v14;
  }
  while ( v13 != v14 );
LABEL_26:
  v16 = *((_QWORD *)v5 + 9);
  v45 = v16;
  if ( v16 )
  {
    v50 = v16 - 1;
    if ( (v16 & (v16 - 1)) != 0 )
    {
      v4 = v15;
      if ( v15 >= v16 )
        v4 = v15 % v16;
    }
    else
    {
      v4 = v15 & (v16 - 1);
    }
    v17 = v44->__bucket_list_.__ptr_.__value_[v4];
    if ( v17 )
    {
      next = v17->__next_;
      if ( next )
      {
        v49 = v5;
        v48 = v4;
        do
        {
          v46 = next;
          v19 = (unsigned __int64)next[1].__next_;
          if ( v19 == v15 )
            goto LABEL_42;
          if ( (v45 & v50) != 0 )
          {
            if ( v19 >= v45 )
            {
              if ( v19 % v45 != v4 )
                break;
              goto LABEL_42;
            }
          }
          else
          {
            v19 &= v50;
          }
          if ( v19 != v4 )
            break;
LABEL_42:
          next_low = LOBYTE(v46[2].__next_);
          if ( (next_low & 1) != 0 )
          {
            if ( v46[3].__next_ != (std::__hash_node_base<std::__hash_node<std::__hash_value_type<std::string,std::function<void (const web::json::value &)> >,void *> *>::__next_pointer)v13 )
              goto LABEL_58;
          }
          else if ( next_low >> 1 != v13 )
          {
            goto LABEL_58;
          }
          if ( (next_low & 1) != 0 )
            v21 = v46[4].__next_;
          else
            v21 = (std::__hash_node_base<std::__hash_node<std::__hash_value_type<std::string,std::function<void (const web::json::value &)> >,void *> *>::__next_pointer)((char *)v46 + 17);
          v47 = v21;
          if ( !v13 )
            goto LABEL_94;
          v22 = 0;
          while ( 1 )
          {
            v23 = *((char *)&v47->__next_ + v22);
            if ( (unsigned int)(v23 + 128) <= 0x17F )
              v23 = (*__ctype_toupper_loc())[v23];
            v24 = v12[v22];
            if ( (unsigned int)(v24 + 128) <= 0x17F )
              v24 = (*__ctype_toupper_loc())[v24];
            if ( v23 != v24 )
              break;
            if ( v13 == ++v22 )
              goto LABEL_94;
          }
LABEL_58:
          next = v46->__next_;
          v5 = v49;
          v4 = v48;
        }
        while ( v46->__next_ );
      }
    }
  }
  v25 = operator new(0x60u);
  v25[4] = ptr;
  *((_OWORD *)v25 + 1) = v51;
  v51 = 0;
  ptr = 0;
  v26 = v54;
  if ( v54 )
  {
    if ( v53 == v54 )
    {
      v25[10] = v25 + 6;
      (*(void (__fastcall **)(_BYTE *, _QWORD *))(*(_QWORD *)v26 + 24LL))(v26, v25 + 6);
    }
    else
    {
      v25[10] = v54;
      v54 = 0;
    }
  }
  else
  {
    v25[10] = 0;
  }
  v25[1] = v15;
  *v25 = 0;
  v27 = *((_QWORD *)v5 + 11) + 1LL;
  if ( v27 < 0 )
    v28 = (float)(int)(((unsigned __int64)v27 >> 1) | v27 & 1) + (float)(int)(((unsigned __int64)v27 >> 1) | v27 & 1);
  else
    v28 = (float)(int)v27;
  if ( (v45 & 0x8000000000000000LL) != 0LL )
  {
    v29 = (float)(int)((v45 >> 1) | v45 & 1) + (float)(int)((v45 >> 1) | v45 & 1);
    v30 = *((float *)v5 + 24);
  }
  else
  {
    v29 = (float)(int)v45;
    v30 = *((float *)v5 + 24);
    if ( !v45 )
      goto LABEL_73;
  }
  if ( v28 <= (float)(v29 * v30) )
  {
    v15 = v4;
    v31 = v44;
    v32 = v45;
    goto LABEL_84;
  }
LABEL_73:
  v33 = v45 < 3 || (v45 & (v45 - 1)) != 0;
  v34 = (2 * v45) | v33;
  v35 = ceilf(v28 / v30);
  v36 = (unsigned int)(int)v35;
  if ( v35 >= 9.223372e18 )
    v36 = (unsigned int)(int)(float)(v35 - 9.223372e18) ^ 0x8000000000000000LL;
  if ( v34 >= v36 )
    v36 = v34;
  std::__hash_table<std::__hash_value_type<std::string,std::function<void ()(web::json::value const&)>>,std::__unordered_map_hasher<std::string,std::__hash_value_type<std::string,std::function<void ()(web::json::value const&)>>,signalr::case_insensitive_hash,true>,std::__unordered_map_equal<std::string,std::__hash_value_type<std::string,std::function<void ()(web::json::value const&)>>,signalr::case_insensitive_equals,true>,std::allocator<std::__hash_value_type<std::string,std::function<void ()(web::json::value const&)>>>>::rehash(
    v44,
    v36);
  v32 = *((_QWORD *)v5 + 9);
  if ( (v32 & (v32 - 1)) != 0 )
  {
    v31 = v44;
    if ( v15 >= v32 )
      v15 %= v32;
  }
  else
  {
    v15 &= v32 - 1;
    v31 = v44;
  }
LABEL_84:
  value = v31->__bucket_list_.__ptr_.__value_;
  v38 = v31->__bucket_list_.__ptr_.__value_[v15];
  if ( v38 )
  {
    *v25 = v38->__next_;
LABEL_92:
    v38->__next_ = (std::__hash_node_base<std::__hash_node<std::__hash_value_type<std::string,std::function<void (const web::json::value &)> >,void *> *>::__next_pointer)v25;
    goto LABEL_93;
  }
  *v25 = *((_QWORD *)v5 + 10);
  *((_QWORD *)v5 + 10) = v25;
  value[v15] = (std::__hash_node_base<std::__hash_node<std::__hash_value_type<std::string,std::function<void (const web::json::value &)> >,void *> *> *)((char *)v5 + 80);
  if ( *v25 )
  {
    v39 = *(_QWORD *)(*v25 + 8LL);
    if ( (v32 & (v32 - 1)) != 0 )
    {
      if ( v39 >= v32 )
        v39 %= v32;
    }
    else
    {
      v39 &= v32 - 1;
    }
    v38 = (std::__hash_node_base<std::__hash_node<std::__hash_value_type<std::string,std::function<void (const web::json::value &)> >,void *> *> *)&v31->__bucket_list_.__ptr_.__value_[v39];
    goto LABEL_92;
  }
LABEL_93:
  ++*((_QWORD *)v5 + 11);
LABEL_94:
  if ( v53 == v54 )
  {
    (*(void (__fastcall **)(_BYTE *))(*(_QWORD *)v54 + 32LL))(v54);
    v40 = (volatile signed __int64 *)v43;
    if ( (v51 & 1) != 0 )
LABEL_98:
      operator delete(ptr);
  }
  else
  {
    v40 = (volatile signed __int64 *)v43;
    if ( v54 )
      (*(void (**)(void))(*(_QWORD *)v54 + 40LL))();
    if ( (v51 & 1) != 0 )
      goto LABEL_98;
  }
  if ( v40 )
  {
    if ( !_InterlockedExchangeAdd64(v40 + 1, 0xFFFFFFFFFFFFFFFFLL) )
    {
      (*(void (__fastcall **)(volatile signed __int64 *))(*v40 + 16))(v40);
      std::__shared_weak_count::__release_weak((std::__shared_weak_count *)v40);
    }
  }
}


// Address: 0x257d4a0 | Name: _ZN7signalr18internal_hub_proxy12invoke_eventERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEERKN3web4json5valueE
void __fastcall signalr::internal_hub_proxy::invoke_event(
        signalr::internal_hub_proxy *this,
        const utility::string_t *event_name,
        const web::json::value *arguments)
{
  std::__hash_table<std::__hash_value_type<std::string,std::function<void (const web::json::value &)> >,std::__unordered_map_hasher<std::string,std::__hash_value_type<std::string,std::function<void (const web::json::value &)> >,signalr::case_insensitive_hash,true>,std::__unordered_map_equal<std::string,std::__hash_value_type<std::string,std::function<void (const web::json::value &)> >,signalr::case_insensitive_equals,true>,std::allocator<std::__hash_value_type<std::string,std::function<void (const web::json::value &)> > > >::iterator v5; // rax
  std::__hash_node_base<std::__hash_node<std::__hash_value_type<std::string,std::function<void (const web::json::value &)> >,void *> *>::__next_pointer next; // rdi
  unsigned __int64 v7; // rdx
  char *v8; // rsi
  unsigned __int64 v9; // rdx
  __int64 v10; // rax
  __int64 v11; // rax
  unsigned __int64 v12; // rdx
  unsigned __int64 v13; // rdx
  char *v14; // r15
  const utility::string_t *v15; // rax
  _QWORD *exception; // rax
  __int128 v17; // [rsp+0h] [rbp-38h] BYREF
  void *ptr; // [rsp+10h] [rbp-28h]

  v5.__node_ = std::__hash_table<std::__hash_value_type<std::string,std::function<void ()(web::json::value const&)>>,std::__unordered_map_hasher<std::string,std::__hash_value_type<std::string,std::function<void ()(web::json::value const&)>>,signalr::case_insensitive_hash,true>,std::__unordered_map_equal<std::string,std::__hash_value_type<std::string,std::function<void ()(web::json::value const&)>>,signalr::case_insensitive_equals,true>,std::allocator<std::__hash_value_type<std::string,std::function<void ()(web::json::value const&)>>>>::find<std::string>(
                 (std::__hash_table<std::__hash_value_type<std::string,std::function<void (const web::json::value &)> >,std::__unordered_map_hasher<std::string,std::__hash_value_type<std::string,std::function<void (const web::json::value &)> >,signalr::case_insensitive_hash,true>,std::__unordered_map_equal<std::string,std::__hash_value_type<std::string,std::function<void (const web::json::value &)> >,signalr::case_insensitive_equals,true>,std::allocator<std::__hash_value_type<std::string,std::function<void (const web::json::value &)> > > > *)((char *)this + 64),
                 event_name).__node_;
  if ( v5.__node_ )
  {
    next = v5.__node_[10].__next_;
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
  else
  {
    ptr = operator new(0x30u);
    v17 = xmmword_3E6AA0;
    strcpy((char *)ptr, "no handler found for event. hub name: ");
    v7 = *((unsigned __int8 *)this + 16);
    if ( (v7 & 1) != 0 )
    {
      v8 = (char *)*((_QWORD *)this + 4);
      v9 = *((_QWORD *)this + 3);
    }
    else
    {
      v8 = (char *)this + 17;
      v9 = v7 >> 1;
    }
    v10 = std::string::append(&v17, v8, v9);
    v11 = std::string::append(v10, ", event name: ");
    v12 = *(unsigned __int8 *)event_name;
    if ( (v12 & 1) != 0 )
    {
      v13 = *((_QWORD *)event_name + 1);
      v14 = (char *)*((_QWORD *)event_name + 2);
    }
    else
    {
      v14 = (char *)event_name + 1;
      v13 = v12 >> 1;
    }
    v15 = (const utility::string_t *)std::string::append(v11, v14, v13);
    signalr::logger::log((signalr::logger *)((char *)this + 40), signalr::trace_level::info, v15);
    if ( (v17 & 1) != 0 )
      operator delete(ptr);
  }
}


// Address: 0x257d5f0 | Name: _ZN7signalr18internal_hub_proxy11invoke_jsonERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEERKN3web4json5valueERKNS1_8functionIFvSE_EEE
__int64 __fastcall signalr::internal_hub_proxy::invoke_json(
        __int64 a1,
        signalr::internal_hub_proxy *this,
        const utility::string_t *method_name,
        const web::json::value *arguments,
        const std::function<void (const web::json::value &)> *on_progress)
{
  std::__shared_weak_count *v6; // rdi
  volatile signed __int64 *v10; // rax
  signalr::hub_connection_impl *v11; // r14
  volatile signed __int64 *v13; // [rsp+8h] [rbp-E0h]
  __int128 v14; // [rsp+10h] [rbp-D8h] BYREF
  void *v15; // [rsp+20h] [rbp-C8h]
  std::__shared_weak_count *v16[2]; // [rsp+30h] [rbp-B8h] BYREF
  void *ptr[3]; // [rsp+40h] [rbp-A8h] BYREF
  char v18; // [rsp+58h] [rbp-90h]
  void *v19[2]; // [rsp+60h] [rbp-88h]
  __int128 v20; // [rsp+70h] [rbp-78h]
  __int16 v21; // [rsp+80h] [rbp-68h]
  _BYTE v22[16]; // [rsp+90h] [rbp-58h] BYREF
  __m128 v23; // [rsp+A0h] [rbp-48h]

  v6 = (std::__shared_weak_count *)*((_QWORD *)this + 1);
  if ( !v6
    || (v10 = (volatile signed __int64 *)std::__shared_weak_count::lock(v6)) == 0
    || (v13 = v10, (v11 = *(signalr::hub_connection_impl **)this) == 0) )
  {
    v15 = operator new(0x80u);
    v14 = xmmword_3E5040;
    strcpy(
      (char *)v15,
      "the connection for which this hub proxy was created is no longer valid - it was either destroyed or went out of scope");
    signalr::signalr_exception::signalr_exception((signalr::signalr_exception *)v22, (const utility::string_t *)&v14);
    pplx::get_ambient_scheduler();
    *(__m128 *)v16 = v23;
    _mm_storel_ps((double *)ptr, v23);
    ptr[1] = 0;
    v18 = 0;
    v20 = 0;
    *(_OWORD *)v19 = 0;
    v21 = 0;
    pplx::task_from_exception<web::json::value,signalr::signalr_exception>(a1, v22, v16);
  }
  std::string::basic_string(v16, (char *)this + 16);
  signalr::hub_connection_impl::invoke_json(
    a1,
    v11,
    (std::function<void (std::exception_ptr)>::__base *)v16,
    method_name,
    arguments,
    on_progress);
  if ( ((__int64)v16[0] & 1) != 0 )
    operator delete(ptr[0]);
  if ( !_InterlockedExchangeAdd64(v13 + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(volatile signed __int64 *))(*v13 + 16))(v13);
    std::__shared_weak_count::__release_weak((std::__shared_weak_count *)v13);
  }
  return a1;
}


// Address: 0x257d970 | Name: _ZN7signalr18internal_hub_proxy11invoke_voidERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEERKN3web4json5valueERKNS1_8functionIFvSE_EEE
std::function<void (std::exception_ptr)>::__base *__fastcall signalr::internal_hub_proxy::invoke_void(
        std::function<void (std::exception_ptr)>::__base *a1,
        signalr::internal_hub_proxy *this,
        const utility::string_t *method_name,
        const web::json::value *arguments,
        const std::function<void (const web::json::value &)> *on_progress)
{
  std::__shared_weak_count *v6; // rdi
  volatile signed __int64 *v10; // rax
  signalr::hub_connection_impl *v11; // r14
  volatile signed __int64 *v13; // [rsp+8h] [rbp-E0h]
  __int128 v14; // [rsp+10h] [rbp-D8h] BYREF
  void *v15; // [rsp+20h] [rbp-C8h]
  std::__shared_weak_count *v16[2]; // [rsp+30h] [rbp-B8h] BYREF
  void *ptr[3]; // [rsp+40h] [rbp-A8h] BYREF
  char v18; // [rsp+58h] [rbp-90h]
  void *v19[2]; // [rsp+60h] [rbp-88h]
  __int128 v20; // [rsp+70h] [rbp-78h]
  __int16 v21; // [rsp+80h] [rbp-68h]
  _BYTE v22[16]; // [rsp+90h] [rbp-58h] BYREF
  __m128 v23; // [rsp+A0h] [rbp-48h]

  v6 = (std::__shared_weak_count *)*((_QWORD *)this + 1);
  if ( !v6
    || (v10 = (volatile signed __int64 *)std::__shared_weak_count::lock(v6)) == 0
    || (v13 = v10, (v11 = *(signalr::hub_connection_impl **)this) == 0) )
  {
    v15 = operator new(0x80u);
    v14 = xmmword_3E5040;
    strcpy(
      (char *)v15,
      "the connection for which this hub proxy was created is no longer valid - it was either destroyed or went out of scope");
    signalr::signalr_exception::signalr_exception((signalr::signalr_exception *)v22, (const utility::string_t *)&v14);
    pplx::get_ambient_scheduler();
    *(__m128 *)v16 = v23;
    _mm_storel_ps((double *)ptr, v23);
    ptr[1] = 0;
    v18 = 0;
    v20 = 0;
    *(_OWORD *)v19 = 0;
    v21 = 0;
    pplx::task_from_exception<void,signalr::signalr_exception>((__int64)a1, (const std::runtime_error *)v22);
  }
  std::string::basic_string(v16, (char *)this + 16);
  signalr::hub_connection_impl::invoke_void(
    a1,
    v11,
    (std::function<void (std::exception_ptr)>::__base *)v16,
    method_name,
    arguments,
    on_progress);
  if ( ((__int64)v16[0] & 1) != 0 )
    operator delete(ptr[0]);
  if ( !_InterlockedExchangeAdd64(v13 + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(volatile signed __int64 *))(*v13 + 16))(v13);
    std::__shared_weak_count::__release_weak((std::__shared_weak_count *)v13);
  }
  return a1;
}


// Address: 0x257e790 | Name: _GLOBAL__sub_I_internal_hub_proxy.cpp
void __cdecl GLOBAL__sub_I_internal_hub_proxy_cpp()
{
  qword_2B11570 = (__int64)boost::system::generic_category();
  qword_2B11578 = (__int64)boost::system::generic_category();
  qword_2B11580 = (__int64)boost::system::system_category();
  qword_2B11588 = (__int64)boost::system::system_category();
  if ( !(_BYTE)byte_2B114D0 && __cxa_guard_acquire(&byte_2B114D0) )
    __cxa_guard_release(&byte_2B114D0);
  if ( !(_BYTE)byte_2B114D8 && __cxa_guard_acquire(&byte_2B114D8) )
    __cxa_guard_release(&byte_2B114D8);
  if ( !(_BYTE)byte_2B114E0 && __cxa_guard_acquire(&byte_2B114E0) )
    __cxa_guard_release(&byte_2B114E0);
  if ( !(_BYTE)byte_2B114E8 && __cxa_guard_acquire(&byte_2B114E8) )
    __cxa_guard_release(&byte_2B114E8);
  if ( !(_BYTE)byte_2B114F0 )
  {
    if ( __cxa_guard_acquire(&byte_2B114F0) )
      __cxa_guard_release(&byte_2B114F0);
  }
}


