// Address: 0x254bf00 | Name: _ZN7signalr19hub_connection_impl6createERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEES9_NS_11trace_levelERKNS1_10shared_ptrINS_10log_writerEEEb
const utility::string_t *__fastcall signalr::hub_connection_impl::create(
        const utility::string_t *a1,
        const utility::string_t *url,
        const utility::string_t *query_string,
        unsigned int trace_level,
        const std::shared_ptr<signalr::log_writer>_0 *log_writer,
        bool use_default_url)
{
  char v7; // r14
  signalr::trace_level v9; // r13d
  signalr::transport_factory *v11; // rax
  _QWORD *v12; // rax
  std::shared_ptr<signalr::hub_connection_impl> v13; // rax
  signalr::transport_factory *value; // rdi
  _QWORD *v16; // [rsp+8h] [rbp-40h]
  std::unique_ptr<signalr::transport_factory> transport_factory; // [rsp+10h] [rbp-38h] BYREF

  v7 = (char)log_writer;
  v9 = (int)query_string;
  v11 = (signalr::transport_factory *)operator new(8u);
  v11->_vptr$transport_factory = (int (**)(void))&off_29BEDA8;
  transport_factory.__ptr_.__value_ = v11;
  v12 = operator new(8u);
  *v12 = &off_29BCB70;
  v16 = v12;
  v13 = signalr::hub_connection_impl::create(
          a1,
          url,
          v9,
          (const std::shared_ptr<signalr::log_writer>_0 *)trace_level,
          v7,
          (std::unique_ptr<signalr::web_request_factory>)use_default_url,
          (std::unique_ptr<signalr::transport_factory>)&transport_factory);
  if ( v16 )
    (*(void (__fastcall **)(_QWORD *, const utility::string_t *, std::__shared_weak_count *))(*v16 + 16LL))(
      v16,
      url,
      v13.__cntrl_);
  value = transport_factory.__ptr_.__value_;
  transport_factory.__ptr_.__value_ = 0;
  if ( value )
    (*((void (__fastcall **)(signalr::transport_factory *, const utility::string_t *, std::__shared_weak_count *))value->_vptr$transport_factory
     + 2))(
      value,
      url,
      v13.__cntrl_);
  return a1;
}


// Address: 0x254c010 | Name: _ZN7signalr19hub_connection_impl6createERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEES9_NS_11trace_levelERKNS1_10shared_ptrINS_10log_writerEEEbNS1_10unique_ptrINS_19web_request_factoryENS1_14default_deleteISH_EEEENSG_INS_17transport_factoryENSI_ISL_EEEE
std::shared_ptr<signalr::hub_connection_impl> *__fastcall signalr::hub_connection_impl::create(
        std::shared_ptr<signalr::hub_connection_impl> *url,
        const utility::string_t *query_string,
        const utility::string_t *trace_level,
        const std::shared_ptr<signalr::log_writer>_0 *log_writer,
        __int64 use_default_url,
        std::unique_ptr<signalr::web_request_factory> web_request_factory,
        std::unique_ptr<signalr::transport_factory> transport_factory,
        __int64 *a8)
{
  char value; // r13
  signalr::trace_level v10; // ebx
  const utility::string_t *v14; // rdx
  signalr::trace_level v15; // ecx
  volatile signed __int64 *v16; // rax
  char *v17; // rax
  int (**v18)(void); // rdi
  __int64 v19; // rsi
  signalr::hub_connection_impl *v20; // rbx
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // r8
  __int64 v24; // r9
  __int64 v25; // rdi
  signalr::web_request_factory *v26; // rdi
  std::__shared_weak_count *cntrl; // rbp
  __int64 v29; // [rsp+0h] [rbp-58h] BYREF
  std::unique_ptr<signalr::web_request_factory> web_request_factorya; // [rsp+8h] [rbp-50h] BYREF
  std::shared_ptr<signalr::log_writer>_0 v31; // [rsp+10h] [rbp-48h] BYREF
  signalr::hub_connection_impl *__p; // [rsp+20h] [rbp-38h]

  value = (char)web_request_factory.__ptr_.__value_;
  v10 = (int)log_writer;
  __p = (signalr::hub_connection_impl *)operator new(0xC0u);
  if ( *(_QWORD *)use_default_url )
  {
    v14 = trace_level;
    v15 = v10;
    v31.__ptr_ = *(std::shared_ptr<signalr::log_writer>::element_type **)use_default_url;
    v16 = *(volatile signed __int64 **)(use_default_url + 8);
    v31.__cntrl_ = (std::__shared_weak_count *)v16;
    if ( v16 )
      _InterlockedAdd64(v16 + 1, 1u);
  }
  else
  {
    v17 = (char *)operator new(0x20u);
    v14 = trace_level;
    v15 = v10;
    *(_OWORD *)(v17 + 8) = 0;
    *(_QWORD *)v17 = &off_29BA0B0;
    *((_QWORD *)v17 + 3) = &off_29BCB20;
    v31.__ptr_ = (std::shared_ptr<signalr::log_writer>::element_type *)(v17 + 24);
    v31.__cntrl_ = (std::__shared_weak_count *)v17;
  }
  v18 = transport_factory.__ptr_.__value_->_vptr$transport_factory;
  transport_factory.__ptr_.__value_->_vptr$transport_factory = 0;
  web_request_factorya.__ptr_.__value_ = (signalr::web_request_factory *)v18;
  v19 = *a8;
  *a8 = 0;
  v29 = v19;
  v20 = __p;
  signalr::hub_connection_impl::hub_connection_impl(
    __p,
    query_string,
    v14,
    v15,
    &v31,
    value,
    (std::unique_ptr<signalr::web_request_factory>)&web_request_factorya,
    (std::unique_ptr<signalr::transport_factory>)&v29);
  std::shared_ptr<signalr::hub_connection_impl>::shared_ptr<signalr::hub_connection_impl>(url, v20, 0);
  v25 = v29;
  v29 = 0;
  if ( v25 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v25 + 16LL))(v25);
  v26 = web_request_factorya.__ptr_.__value_;
  web_request_factorya.__ptr_.__value_ = 0;
  if ( v26 )
    (*((void (__fastcall **)(signalr::web_request_factory *, signalr::hub_connection_impl *, __int64, __int64, __int64, __int64, __int64, signalr::web_request_factory *, std::shared_ptr<signalr::log_writer>::element_type *))v26->_vptr$web_request_factory
     + 2))(
      v26,
      v20,
      v21,
      v22,
      v23,
      v24,
      v29,
      web_request_factorya.__ptr_.__value_,
      v31.__ptr_);
  cntrl = v31.__cntrl_;
  if ( v31.__cntrl_ && !_InterlockedExchangeAdd64((volatile signed __int64 *)v31.__cntrl_ + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)cntrl + 16LL))(cntrl);
    std::__shared_weak_count::__release_weak(cntrl);
  }
  signalr::hub_connection_impl::initialize(url->__ptr_);
  return url;
}


// Address: 0x254c250 | Name: _ZN7signalr19hub_connection_impl10initializeEv
void __fastcall signalr::hub_connection_impl::initialize(signalr::hub_connection_impl *this)
{
  std::__shared_weak_count *cntrl; // rdi
  std::weak_ptr<signalr::hub_connection_impl>::element_type *ptr; // r14
  volatile signed __int64 *v4; // rax
  volatile signed __int64 *v5; // r15
  signalr::connection_impl *v6; // rdi
  _QWORD *exception; // rax
  std::function<void ()> v8; // [rsp+0h] [rbp-58h] BYREF
  unsigned __int64 v9; // [rsp+30h] [rbp-28h]

  v9 = __readfsqword(0x28u);
  cntrl = this->__weak_this_.__cntrl_;
  if ( !cntrl
    || (ptr = this->__weak_this_.__ptr_, (v4 = (volatile signed __int64 *)std::__shared_weak_count::lock(cntrl)) == 0) )
  {
    exception = __cxa_allocate_exception(8u);
    *exception = (char *)&`vtable for'std::bad_weak_ptr + 16;
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::bad_weak_ptr,
      (void (*)(void *))&std::bad_weak_ptr::~bad_weak_ptr);
  }
  v5 = v4;
  _InterlockedAdd64(v4 + 2, 1u);
  v6 = (signalr::connection_impl *)this->m_connection.__ptr_;
  _InterlockedAdd64(v4 + 2, 1u);
  *(_QWORD *)v8.__buf_.__lx = &off_29B9AE8;
  *(_QWORD *)&v8.__buf_.__lx[8] = ptr;
  *(_QWORD *)&v8.__buf_.__lx[16] = v4;
  v8.__f_ = (std::function<void ()>::__base *)&v8;
  signalr::connection_impl::set_message_received_json(v6, (const std::function<void (const web::json::value &)> *)&v8);
  if ( &v8 == (std::function<void ()> *)v8.__f_ )
  {
    (*((void (__fastcall **)(std::function<void ()>::__base *))v8.__f_->_vptr$__base + 4))(v8.__f_);
  }
  else if ( v8.__f_ )
  {
    (*((void (**)(void))v8.__f_->_vptr$__base + 5))();
  }
  *(_QWORD *)v8.__buf_.__lx = &off_29B9B68;
  v8.__f_ = (std::function<void ()>::__base *)&v8;
  signalr::hub_connection_impl::set_reconnecting(this, &v8);
  if ( &v8 == (std::function<void ()> *)v8.__f_ )
  {
    (*((void (__fastcall **)(std::function<void ()>::__base *))v8.__f_->_vptr$__base + 4))(v8.__f_);
  }
  else if ( v8.__f_ )
  {
    (*((void (**)(void))v8.__f_->_vptr$__base + 5))();
  }
  std::__shared_weak_count::__release_weak((std::__shared_weak_count *)v5);
  if ( !_InterlockedExchangeAdd64(v5 + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(volatile signed __int64 *))(*v5 + 16))(v5);
    std::__shared_weak_count::__release_weak((std::__shared_weak_count *)v5);
  }
}


// Address: 0x254c3f0 | Name: _ZN7signalr19hub_connection_implC2ERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEES9_NS_11trace_levelERKNS1_10shared_ptrINS_10log_writerEEEbNS1_10unique_ptrINS_19web_request_factoryENS1_14default_deleteISH_EEEENSG_INS_17transport_factoryENSI_ISL_EEEE
void __fastcall signalr::hub_connection_impl::hub_connection_impl(
        signalr::hub_connection_impl *this,
        const utility::string_t *url,
        const utility::string_t *query_string,
        signalr::trace_level trace_level,
        const std::shared_ptr<signalr::log_writer>_0 *log_writer,
        bool use_default_url,
        std::unique_ptr<signalr::web_request_factory> web_request_factory,
        std::unique_ptr<signalr::transport_factory> transport_factory)
{
  signalr::trace_level v11; // r15d
  int (**v13)(void); // rdx
  int (**v14)(void); // rcx
  std::shared_ptr<signalr::connection_impl> v15; // rax
  int (**v16)(void); // rdi
  signalr::transport_factory *value; // rdi
  web::json::details::_Value *v18; // rdi
  __int128 v19; // [rsp+10h] [rbp-58h] BYREF
  void *ptr; // [rsp+20h] [rbp-48h]
  web::json::value dtor_clear_arguments; // [rsp+28h] [rbp-40h] BYREF
  int (**v22)(void); // [rsp+30h] [rbp-38h]
  std::unique_ptr<signalr::transport_factory> v23; // [rsp+38h] [rbp-30h] BYREF

  v11 = (int)query_string;
  this->std::enable_shared_from_this<signalr::hub_connection_impl> = 0;
  std::string::basic_string(&v19, url);
  if ( use_default_url )
  {
    if ( (v19 & 1) != 0 )
    {
      if ( *((char *)ptr + *((_QWORD *)&v19 + 1) - 1) == 47 )
        goto LABEL_7;
    }
    else if ( *((_BYTE *)&v19 + ((unsigned __int64)(unsigned __int8)v19 >> 1)) == 47 )
    {
LABEL_7:
      std::string::append(&v19, "signalr");
      goto LABEL_8;
    }
    std::string::append(&v19, "/");
    goto LABEL_7;
  }
LABEL_8:
  v13 = web_request_factory.__ptr_.__value_->_vptr$web_request_factory;
  web_request_factory.__ptr_.__value_->_vptr$web_request_factory = 0;
  v23.__ptr_.__value_ = (signalr::transport_factory *)v13;
  v14 = transport_factory.__ptr_.__value_->_vptr$transport_factory;
  transport_factory.__ptr_.__value_->_vptr$transport_factory = 0;
  v22 = v14;
  v15 = signalr::connection_impl::create(
          (const utility::string_t *)&this->m_connection,
          (const utility::string_t *)&v19,
          v11,
          (const std::shared_ptr<signalr::log_writer>_0 *)(unsigned int)trace_level,
          (std::unique_ptr<signalr::web_request_factory>)log_writer,
          (std::unique_ptr<signalr::transport_factory>)&v23);
  v16 = v22;
  v22 = 0;
  if ( v16 )
    (*((void (__fastcall **)(int (**)(void), __int128 *, std::__shared_weak_count *))*v16 + 2))(v16, &v19, v15.__cntrl_);
  value = v23.__ptr_.__value_;
  v23.__ptr_.__value_ = 0;
  if ( value )
    (*((void (__fastcall **)(signalr::transport_factory *, __int128 *, std::__shared_weak_count *))value->_vptr$transport_factory
     + 2))(
      value,
      &v19,
      v15.__cntrl_);
  if ( (v19 & 1) != 0 )
    operator delete(ptr);
  signalr::logger::logger(&this->m_logger, log_writer, trace_level);
  v19 = 0;
  ptr = 0;
  ptr = operator new(0x50u);
  v19 = xmmword_3E9560;
  strcpy((char *)ptr, "{ \"E\" : \"connection went out of scope before invocation result was received\"}");
  web::json::value::parse((const utility::string_t *)&v19);
  signalr::callback_manager::callback_manager(&this->m_callback_manager, &dtor_clear_arguments);
  v18 = dtor_clear_arguments.m_value.__ptr_.__value_;
  dtor_clear_arguments.m_value.__ptr_.__value_ = 0;
  if ( v18 )
    (*((void (__fastcall **)(web::json::details::_Value *))v18->_vptr$_Value + 24))(v18);
  if ( (v19 & 1) != 0 )
    operator delete(ptr);
  *(_OWORD *)&this->m_proxies.__table_.__p1_.__value_.__next_ = 0;
  this->m_proxies.__table_.__bucket_list_ = 0;
  this->m_proxies.__table_.__p3_.__value_ = 1.0;
}


// Address: 0x254c700 | Name: _ZN7signalr19hub_connection_impl16set_reconnectingERKNSt3__18functionIFvvEEE
void __fastcall signalr::hub_connection_impl::set_reconnecting(
        signalr::hub_connection_impl *this,
        const std::function<void ()> *reconnecting)
{
  std::__shared_weak_count *cntrl; // rdi
  std::weak_ptr<signalr::hub_connection_impl>::element_type *ptr; // r14
  volatile signed __int64 *v5; // rax
  volatile signed __int64 *v6; // r12
  signalr::connection_impl *v7; // r15
  std::function<void ()>::__base *f; // rdi
  std::function<void ()>::__base *v9; // rbx
  _BYTE *v10; // rdi
  _QWORD *exception; // rax
  std::__shared_weak_count *v12[2]; // [rsp+0h] [rbp-A8h]
  _BYTE v13[32]; // [rsp+10h] [rbp-98h] BYREF
  _BYTE *v14; // [rsp+30h] [rbp-78h]
  std::function<void ()> v15; // [rsp+40h] [rbp-68h] BYREF
  unsigned __int64 v16; // [rsp+78h] [rbp-30h]

  v16 = __readfsqword(0x28u);
  cntrl = this->__weak_this_.__cntrl_;
  if ( !cntrl
    || (ptr = this->__weak_this_.__ptr_, (v5 = (volatile signed __int64 *)std::__shared_weak_count::lock(cntrl)) == 0) )
  {
    exception = __cxa_allocate_exception(8u);
    *exception = (char *)&`vtable for'std::bad_weak_ptr + 16;
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::bad_weak_ptr,
      (void (*)(void *))&std::bad_weak_ptr::~bad_weak_ptr);
  }
  v6 = v5;
  _InterlockedAdd64(v5 + 2, 1u);
  if ( !_InterlockedExchangeAdd64(v5 + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(volatile signed __int64 *))(*v5 + 16))(v5);
    std::__shared_weak_count::__release_weak((std::__shared_weak_count *)v6);
  }
  v7 = (signalr::connection_impl *)this->m_connection.__ptr_;
  v12[0] = (std::__shared_weak_count *)ptr;
  v12[1] = (std::__shared_weak_count *)v6;
  _InterlockedAdd64(v6 + 2, 1u);
  f = reconnecting->__f_;
  if ( f )
  {
    if ( reconnecting == (const std::function<void ()> *)f )
    {
      v14 = v13;
      (*((void (__fastcall **)(std::function<void ()>::__base *, _BYTE *))f->_vptr$__base + 3))(f, v13);
    }
    else
    {
      v14 = (_BYTE *)(*((__int64 (__fastcall **)(std::function<void ()>::__base *))f->_vptr$__base + 2))(f);
    }
  }
  else
  {
    v14 = 0;
  }
  v15.__f_ = 0;
  v9 = (std::function<void ()>::__base *)operator new(0x50u);
  v9->_vptr$__base = (int (**)(void))&off_29BA008;
  *(_OWORD *)&v9[2]._vptr$__base = *(_OWORD *)v12;
  v10 = v14;
  if ( v14 )
  {
    if ( v13 == v14 )
    {
      v9[8]._vptr$__base = (int (**)(void))&v9[4];
      (*(void (__fastcall **)(_BYTE *))(*(_QWORD *)v10 + 24LL))(v10);
    }
    else
    {
      v9[8]._vptr$__base = (int (**)(void))(*(__int64 (__fastcall **)(_BYTE *))(*(_QWORD *)v14 + 16LL))(v14);
    }
  }
  else
  {
    v9[8]._vptr$__base = 0;
  }
  v15.__f_ = v9;
  signalr::connection_impl::set_reconnecting(v7, &v15);
  if ( &v15 == (std::function<void ()> *)v15.__f_ )
  {
    (*((void (__fastcall **)(std::function<void ()>::__base *))v15.__f_->_vptr$__base + 4))(v15.__f_);
  }
  else if ( v15.__f_ )
  {
    (*((void (__fastcall **)(std::function<void ()>::__base *))v15.__f_->_vptr$__base + 5))(v15.__f_);
  }
  if ( v13 == v14 )
  {
    (*(void (__fastcall **)(_BYTE *))(*(_QWORD *)v14 + 32LL))(v14);
  }
  else if ( v14 )
  {
    (*(void (__fastcall **)(_BYTE *))(*(_QWORD *)v14 + 40LL))(v14);
  }
  std::__shared_weak_count::__release_weak((std::__shared_weak_count *)v6);
}


// Address: 0x254c970 | Name: _ZN7signalr19hub_connection_impl16create_hub_proxyERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
std::__hash_node_base<std::__hash_node<std::__hash_value_type<std::string,std::shared_ptr<signalr::internal_hub_proxy> >,void *> *>::__next_pointer *__fastcall signalr::hub_connection_impl::create_hub_proxy(
        std::__hash_node_base<std::__hash_node<std::__hash_value_type<std::string,std::shared_ptr<signalr::internal_hub_proxy> >,void *> *>::__next_pointer *a1,
        signalr::hub_connection_impl *this,
        const utility::string_t *hub_name)
{
  std::__hash_node_base<std::__hash_node<std::__hash_value_type<std::string,std::shared_ptr<signalr::internal_hub_proxy> >,void *> *>::__next_pointer *v4; // r12
  unsigned __int64 v5; // rax
  std::logic_error *exception; // rbp
  std::__hash_table<std::__hash_value_type<std::string,std::shared_ptr<signalr::internal_hub_proxy> >,std::__unordered_map_hasher<std::string,std::__hash_value_type<std::string,std::shared_ptr<signalr::internal_hub_proxy> >,signalr::case_insensitive_hash,true>,std::__unordered_map_equal<std::string,std::__hash_value_type<std::string,std::shared_ptr<signalr::internal_hub_proxy> >,signalr::case_insensitive_equals,true>,std::allocator<std::__hash_value_type<std::string,std::shared_ptr<signalr::internal_hub_proxy> > > >::iterator v7; // rax
  std::__hash_node_base<std::__hash_node<std::__hash_value_type<std::string,std::shared_ptr<signalr::internal_hub_proxy> >,void *> *>::__next_pointer next; // rax
  std::__shared_weak_count *cntrl; // rdi
  std::weak_ptr<signalr::hub_connection_impl>::element_type *v10; // r14
  volatile signed __int64 *v11; // rax
  std::__shared_weak_count *v12; // rbx
  volatile signed __int64 *v13; // r15
  unsigned __int64 v14; // rbx
  char *v15; // r14
  unsigned __int64 v16; // r13
  unsigned __int64 v17; // r12
  __int32_t v18; // ebp
  unsigned __int64 value; // rax
  std::__hash_node_base<std::__hash_node<std::__hash_value_type<std::string,std::shared_ptr<signalr::internal_hub_proxy> >,void *> *> *v20; // rax
  std::__hash_node_base<std::__hash_node<std::__hash_value_type<std::string,std::shared_ptr<signalr::internal_hub_proxy> >,void *> *>::__next_pointer v21; // rax
  unsigned __int64 v22; // rax
  unsigned __int64 next_low; // rax
  std::__hash_node_base<std::__hash_node<std::__hash_value_type<std::string,std::shared_ptr<signalr::internal_hub_proxy> >,void *> *>::__next_pointer v24; // rax
  __int64 v25; // r15
  __int32_t v26; // ebx
  __int32_t v27; // ebp
  bool v28; // zf
  std::__hash_node_base<std::__hash_node<std::__hash_value_type<std::string,std::shared_ptr<signalr::internal_hub_proxy> >,void *> *> *v29; // r13
  unsigned __int64 v30; // rax
  float v31; // xmm0_4
  float v32; // xmm2_4
  float v33; // xmm1_4
  std::unordered_map<std::string,std::shared_ptr<signalr::internal_hub_proxy>,signalr::case_insensitive_hash,signalr::case_insensitive_equals,std::allocator<std::pair<const std::string,std::shared_ptr<signalr::internal_hub_proxy> > > > *v34; // rdi
  std::__hash_node_base<std::__hash_node<std::__hash_value_type<std::string,std::shared_ptr<signalr::internal_hub_proxy> >,void *> *> *v35; // rbp
  unsigned __int64 v36; // rbx
  _BOOL8 v37; // rbx
  volatile signed __int64 *v38; // rbx
  unsigned __int64 v39; // rbx
  float v40; // xmm0_4
  std::__hash_table<std::__hash_value_type<std::string,std::shared_ptr<signalr::internal_hub_proxy> >,std::__unordered_map_hasher<std::string,std::__hash_value_type<std::string,std::shared_ptr<signalr::internal_hub_proxy> >,signalr::case_insensitive_hash,true>,std::__unordered_map_equal<std::string,std::__hash_value_type<std::string,std::shared_ptr<signalr::internal_hub_proxy> >,signalr::case_insensitive_equals,true>,std::allocator<std::__hash_value_type<std::string,std::shared_ptr<signalr::internal_hub_proxy> > > >::size_type v41; // rsi
  std::__hash_node_base<std::__hash_node<std::__hash_value_type<std::string,std::shared_ptr<signalr::internal_hub_proxy> >,void *> *> **v42; // rcx
  std::__hash_node_base<std::__hash_node<std::__hash_value_type<std::string,std::shared_ptr<signalr::internal_hub_proxy> >,void *> *> *v43; // rax
  unsigned __int64 v44; // rax
  signalr::signalr_exception *v46; // r14
  _QWORD *v47; // rax
  std::__shared_weak_count *v48; // [rsp+8h] [rbp-C0h]
  std::__hash_node_base<std::__hash_node<std::__hash_value_type<std::string,std::shared_ptr<signalr::internal_hub_proxy> >,void *> *> *v49; // [rsp+10h] [rbp-B8h]
  std::unordered_map<std::string,std::shared_ptr<signalr::internal_hub_proxy>,signalr::case_insensitive_hash,signalr::case_insensitive_equals,std::allocator<std::pair<const std::string,std::shared_ptr<signalr::internal_hub_proxy> > > > *p_m_proxies; // [rsp+20h] [rbp-A8h]
  unsigned __int64 v52; // [rsp+28h] [rbp-A0h]
  __int128 v53; // [rsp+30h] [rbp-98h] BYREF
  void *ptr; // [rsp+40h] [rbp-88h]
  __int128 v55; // [rsp+48h] [rbp-80h]
  std::__hash_node_base<std::__hash_node<std::__hash_value_type<std::string,std::shared_ptr<signalr::internal_hub_proxy> >,void *> *>::__next_pointer *v56; // [rsp+60h] [rbp-68h]
  std::__hash_node_base<std::__hash_node<std::__hash_value_type<std::string,std::shared_ptr<signalr::internal_hub_proxy> >,void *> *>::__next_pointer v57; // [rsp+68h] [rbp-60h]
  std::__hash_node_base<std::__hash_node<std::__hash_value_type<std::string,std::shared_ptr<signalr::internal_hub_proxy> >,void *> *>::__next_pointer v58; // [rsp+70h] [rbp-58h]
  std::weak_ptr<signalr::hub_connection_impl> hub_connection; // [rsp+78h] [rbp-50h] BYREF
  unsigned __int64 v60; // [rsp+88h] [rbp-40h]
  unsigned __int64 v61; // [rsp+90h] [rbp-38h]

  v4 = a1;
  v5 = *(unsigned __int8 *)hub_name;
  if ( (v5 & 1) != 0 )
  {
    if ( !*((_QWORD *)hub_name + 1) )
      goto LABEL_3;
  }
  else if ( !(v5 >> 1) )
  {
LABEL_3:
    exception = (std::logic_error *)__cxa_allocate_exception(0x10u);
    std::logic_error::logic_error(exception, "hub name cannot be empty");
    *(_QWORD *)exception = (char *)&`vtable for'std::invalid_argument + 16;
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::invalid_argument,
      (void (*)(void *))&std::invalid_argument::~invalid_argument);
  }
  if ( signalr::connection_impl::get_connection_state((const signalr::connection_impl *)this->m_connection.__ptr_) != signalr::connection_state::disconnected )
  {
    v46 = (signalr::signalr_exception *)__cxa_allocate_exception(0x10u);
    ptr = operator new(0x60u);
    v53 = xmmword_3E7220;
    strcpy((char *)ptr, "hub proxies cannot be created when the connection is not in the disconnected state");
    signalr::signalr_exception::signalr_exception(v46, (const utility::string_t *)&v53);
    __cxa_throw(
      v46,
      (struct type_info *)&`typeinfo for'signalr::signalr_exception,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
  v7.__node_ = std::__hash_table<std::__hash_value_type<std::string,std::shared_ptr<signalr::internal_hub_proxy>>,std::__unordered_map_hasher<std::string,std::__hash_value_type<std::string,std::shared_ptr<signalr::internal_hub_proxy>>,signalr::case_insensitive_hash,true>,std::__unordered_map_equal<std::string,std::__hash_value_type<std::string,std::shared_ptr<signalr::internal_hub_proxy>>,signalr::case_insensitive_equals,true>,std::allocator<std::__hash_value_type<std::string,std::shared_ptr<signalr::internal_hub_proxy>>>>::find<std::string>(
                 &this->m_proxies.__table_,
                 hub_name).__node_;
  if ( v7.__node_ )
  {
    *a1 = v7.__node_[5].__next_;
    next = v7.__node_[6].__next_;
    a1[1] = next;
    if ( next )
      _InterlockedAdd64((volatile signed __int64 *)&next[1], 1u);
    return v4;
  }
  p_m_proxies = &this->m_proxies;
  cntrl = this->__weak_this_.__cntrl_;
  if ( !cntrl
    || (v10 = this->__weak_this_.__ptr_, (v11 = (volatile signed __int64 *)std::__shared_weak_count::lock(cntrl)) == 0) )
  {
    v47 = __cxa_allocate_exception(8u);
    *v47 = (char *)&`vtable for'std::bad_weak_ptr + 16;
    __cxa_throw(
      v47,
      (struct type_info *)&`typeinfo for'std::bad_weak_ptr,
      (void (*)(void *))&std::bad_weak_ptr::~bad_weak_ptr);
  }
  v12 = (std::__shared_weak_count *)v11;
  hub_connection.__ptr_ = v10;
  hub_connection.__cntrl_ = (std::__shared_weak_count *)v11;
  _InterlockedAdd64(v11 + 2, 1u);
  if ( !_InterlockedExchangeAdd64(v11 + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(volatile signed __int64 *))(*v11 + 16))(v11);
    std::__shared_weak_count::__release_weak(v12);
  }
  v13 = (volatile signed __int64 *)operator new(0x80u);
  *(_OWORD *)(v13 + 1) = 0;
  *v13 = (volatile signed __int64)off_29BA158;
  v14 = (unsigned __int64)(v13 + 3);
  signalr::internal_hub_proxy::internal_hub_proxy(
    (signalr::internal_hub_proxy *)(v13 + 3),
    &hub_connection,
    hub_name,
    &this->m_logger);
  v48 = (std::__shared_weak_count *)v13;
  std::string::basic_string(&v53, hub_name);
  v49 = (std::__hash_node_base<std::__hash_node<std::__hash_value_type<std::string,std::shared_ptr<signalr::internal_hub_proxy> >,void *> *> *)(v13 + 3);
  *(_QWORD *)&v55 = v13 + 3;
  *((_QWORD *)&v55 + 1) = v13;
  _InterlockedAdd64(v13 + 1, 1u);
  if ( (v53 & 1) != 0 )
  {
    v15 = (char *)ptr;
    v16 = *((_QWORD *)&v53 + 1);
  }
  else
  {
    v16 = (unsigned __int64)(unsigned __int8)v53 >> 1;
    v15 = (char *)&v53 + 1;
  }
  v56 = v4;
  if ( v16 )
  {
    v14 = 0;
    v17 = 0;
    do
    {
      v18 = v15[v14];
      if ( (unsigned int)(v18 + 128) <= 0x17F )
        v18 = (*__ctype_toupper_loc())[v18];
      v17 ^= v18 + 32 * v17 + (v17 >> 2);
      ++v14;
    }
    while ( v16 != v14 );
  }
  else
  {
    v17 = 0;
  }
  value = this->m_proxies.__table_.__bucket_list_.__ptr_.__value_.__data_.__value_;
  v52 = value;
  if ( !value )
    goto LABEL_56;
  v60 = value - 1;
  if ( (value & (value - 1)) != 0 )
  {
    v14 = v17;
    if ( v17 >= value )
      v14 = v17 % value;
  }
  else
  {
    v14 = v17 & (value - 1);
  }
  v20 = p_m_proxies->__table_.__bucket_list_.__ptr_.__value_[v14];
  if ( !v20 || (v21 = v20->__next_) == 0 )
  {
LABEL_56:
    v29 = (std::__hash_node_base<std::__hash_node<std::__hash_value_type<std::string,std::shared_ptr<signalr::internal_hub_proxy> >,void *> *> *)operator new(0x38u);
    v29[4].__next_ = (std::__hash_node_base<std::__hash_node<std::__hash_value_type<std::string,std::shared_ptr<signalr::internal_hub_proxy> >,void *> *>::__next_pointer)ptr;
    *(_OWORD *)&v29[2].__next_ = v53;
    v53 = 0;
    ptr = 0;
    v29[5].__next_ = v49;
    v29[6].__next_ = (std::__hash_node_base<std::__hash_node<std::__hash_value_type<std::string,std::shared_ptr<signalr::internal_hub_proxy> >,void *> *>::__next_pointer)v13;
    v55 = 0;
    v29[1].__next_ = (std::__hash_node_base<std::__hash_node<std::__hash_value_type<std::string,std::shared_ptr<signalr::internal_hub_proxy> >,void *> *>::__next_pointer)v17;
    v29->__next_ = 0;
    v30 = this->m_proxies.__table_.__p2_.__value_ + 1;
    if ( (v30 & 0x8000000000000000LL) != 0LL )
      v31 = (float)(int)((v30 >> 1) | v30 & 1) + (float)(int)((v30 >> 1) | v30 & 1);
    else
      v31 = (float)(int)v30;
    if ( (v52 & 0x8000000000000000LL) != 0LL )
      v32 = (float)(int)((v52 >> 1) | v52 & 1) + (float)(int)((v52 >> 1) | v52 & 1);
    else
      v32 = (float)(int)v52;
    v33 = this->m_proxies.__table_.__p3_.__value_;
    if ( v52 && v31 <= (float)(v32 * v33) )
    {
      v17 = v14;
      v34 = &this->m_proxies;
      v35 = v49;
      v36 = v52;
    }
    else
    {
      v37 = v52 < 3 || (v52 & (v52 - 1)) != 0;
      v39 = (2 * v52) | v37;
      v40 = ceilf(v31 / v33);
      v41 = (unsigned int)(int)v40;
      if ( v40 >= 9.223372e18 )
        v41 = (unsigned int)(int)(float)(v40 - 9.223372e18) ^ 0x8000000000000000LL;
      if ( v39 >= v41 )
        v41 = v39;
      std::__hash_table<std::__hash_value_type<std::string,std::shared_ptr<signalr::internal_hub_proxy>>,std::__unordered_map_hasher<std::string,std::__hash_value_type<std::string,std::shared_ptr<signalr::internal_hub_proxy>>,signalr::case_insensitive_hash,true>,std::__unordered_map_equal<std::string,std::__hash_value_type<std::string,std::shared_ptr<signalr::internal_hub_proxy>>,signalr::case_insensitive_equals,true>,std::allocator<std::__hash_value_type<std::string,std::shared_ptr<signalr::internal_hub_proxy>>>>::rehash(
        &p_m_proxies->__table_,
        v41);
      v36 = this->m_proxies.__table_.__bucket_list_.__ptr_.__value_.__data_.__value_;
      if ( (v36 & (v36 - 1)) != 0 )
      {
        v34 = p_m_proxies;
        v35 = v49;
        if ( v17 >= v36 )
          v17 %= v36;
      }
      else
      {
        v17 &= v36 - 1;
        v34 = p_m_proxies;
        v35 = v49;
      }
    }
    v42 = v34->__table_.__bucket_list_.__ptr_.__value_;
    v43 = v34->__table_.__bucket_list_.__ptr_.__value_[v17];
    if ( v43 )
    {
      v29->__next_ = v43->__next_;
      v4 = v56;
    }
    else
    {
      v29->__next_ = (std::__hash_node_base<std::__hash_node<std::__hash_value_type<std::string,std::shared_ptr<signalr::internal_hub_proxy> >,void *> *>::__next_pointer)this->m_proxies.__table_.__p1_.__value_;
      this->m_proxies.__table_.__p1_.__value_.__next_ = v29;
      v42[v17] = &this->m_proxies.__table_.__p1_.__value_;
      v4 = v56;
      if ( !v29->__next_ )
        goto LABEL_86;
      v44 = (unsigned __int64)v29->__next_[1].__next_;
      if ( (v36 & (v36 - 1)) != 0 )
      {
        if ( v44 >= v36 )
          v44 %= v36;
      }
      else
      {
        v44 &= v36 - 1;
      }
      v43 = (std::__hash_node_base<std::__hash_node<std::__hash_value_type<std::string,std::shared_ptr<signalr::internal_hub_proxy> >,void *> *> *)&v34->__table_.__bucket_list_.__ptr_.__value_[v44];
    }
    v43->__next_ = v29;
LABEL_86:
    ++this->m_proxies.__table_.__p2_.__value_;
    v38 = (volatile signed __int64 *)*((_QWORD *)&v55 + 1);
    if ( *((_QWORD *)&v55 + 1) )
      goto LABEL_87;
    goto LABEL_89;
  }
  v61 = v14;
  while ( 1 )
  {
    v57 = v21;
    v22 = (unsigned __int64)v21[1].__next_;
    if ( v22 == v17 )
      goto LABEL_39;
    if ( (v52 & v60) != 0 )
    {
      if ( v22 >= v52 )
      {
        if ( v22 % v52 != v14 )
          goto LABEL_56;
        goto LABEL_39;
      }
    }
    else
    {
      v22 &= v60;
    }
    if ( v22 != v14 )
      goto LABEL_56;
LABEL_39:
    next_low = LOBYTE(v57[2].__next_);
    if ( (next_low & 1) == 0 )
      break;
    if ( v57[3].__next_ == (std::__hash_node_base<std::__hash_node<std::__hash_value_type<std::string,std::shared_ptr<signalr::internal_hub_proxy> >,void *> *>::__next_pointer)v16 )
      goto LABEL_41;
LABEL_55:
    v21 = v57->__next_;
    v13 = (volatile signed __int64 *)v48;
    if ( !v57->__next_ )
      goto LABEL_56;
  }
  if ( next_low >> 1 != v16 )
    goto LABEL_55;
LABEL_41:
  if ( (next_low & 1) != 0 )
    v24 = v57[4].__next_;
  else
    v24 = (std::__hash_node_base<std::__hash_node<std::__hash_value_type<std::string,std::shared_ptr<signalr::internal_hub_proxy> >,void *> *>::__next_pointer)((char *)v57 + 17);
  v58 = v24;
  v13 = (volatile signed __int64 *)v48;
  if ( v16 )
  {
    v25 = 0;
    while ( 1 )
    {
      v26 = *((char *)&v58->__next_ + v25);
      if ( (unsigned int)(v26 + 128) <= 0x17F )
        v26 = (*__ctype_toupper_loc())[v26];
      v27 = v15[v25];
      if ( (unsigned int)(v27 + 128) <= 0x17F )
        v27 = (*__ctype_toupper_loc())[v27];
      v28 = v26 == v27;
      v14 = v61;
      if ( !v28 )
        goto LABEL_55;
      if ( v16 == ++v25 )
      {
        v13 = (volatile signed __int64 *)v48;
        break;
      }
    }
  }
  v38 = v13;
  v4 = v56;
  v35 = v49;
LABEL_87:
  if ( !_InterlockedExchangeAdd64(v38 + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(volatile signed __int64 *))(*v38 + 16))(v38);
    std::__shared_weak_count::__release_weak((std::__shared_weak_count *)v38);
  }
LABEL_89:
  if ( (v53 & 1) != 0 )
    operator delete(ptr);
  *v4 = v35;
  v4[1] = (std::__hash_node_base<std::__hash_node<std::__hash_value_type<std::string,std::shared_ptr<signalr::internal_hub_proxy> >,void *> *>::__next_pointer)v13;
  if ( hub_connection.__cntrl_ )
    std::__shared_weak_count::__release_weak(hub_connection.__cntrl_);
  return v4;
}


// Address: 0x254d1b0 | Name: _ZN7signalr19hub_connection_impl5startEv
__int64 __fastcall signalr::hub_connection_impl::start(__int64 a1, signalr::hub_connection_impl *this)
{
  signalr::hub_connection_impl *v2; // rbx
  __int64 v3; // rbp
  std::__hash_node_base<std::__hash_node<std::__hash_value_type<std::string,std::shared_ptr<signalr::internal_hub_proxy> >,void *> *>::__next_pointer next; // r12
  size_t v5; // r14
  web::json::value *v6; // r15
  volatile signed __int64 *v7; // rax
  web::json::value_0 *v8; // rax
  web::json::details::_Value *value; // rdi
  web::json::value_0 *v10; // rax
  web::json::value *v11; // rbp
  web::json::details::_Value *v12; // rdi
  std::__shared_weak_count *v13; // r15
  signalr::connection_impl *v14; // rbp
  web::json::details::_Value *v15; // rdi
  web::json::value_0 v17; // [rsp+8h] [rbp-C0h] BYREF
  web::json::value_0 other; // [rsp+10h] [rbp-B8h] BYREF
  web::json::value_0 v19; // [rsp+18h] [rbp-B0h] BYREF
  web::json::value v20[2]; // [rsp+20h] [rbp-A8h] BYREF
  void *v21; // [rsp+30h] [rbp-98h]
  std::__hash_node_base<std::__hash_node<std::__hash_value_type<std::string,std::shared_ptr<signalr::internal_hub_proxy> >,void *> *>::__next_pointer v22; // [rsp+38h] [rbp-90h]
  std::__shared_weak_count *v23; // [rsp+40h] [rbp-88h]
  __int128 v24; // [rsp+50h] [rbp-78h] BYREF
  void *ptr; // [rsp+60h] [rbp-68h]
  __int64 v26; // [rsp+70h] [rbp-58h]
  signalr::hub_connection_impl *v27; // [rsp+78h] [rbp-50h]
  _BYTE v28[16]; // [rsp+80h] [rbp-48h] BYREF
  void *v29; // [rsp+90h] [rbp-38h]

  v2 = this;
  v3 = a1;
  if ( this->m_proxies.__table_.__p2_.__value_ )
  {
    v26 = a1;
    web::json::value::value(&v17);
    v27 = this;
    next = this->m_proxies.__table_.__p1_.__value_.__next_;
    if ( next )
    {
      v5 = 0;
      v6 = v20;
      while ( 1 )
      {
        std::string::basic_string(v6, &next[2]);
        v22 = next[5].__next_;
        v7 = (volatile signed __int64 *)next[6].__next_;
        v23 = (std::__shared_weak_count *)v7;
        if ( v7 )
          _InterlockedAdd64(v7 + 1, 1u);
        web::json::value::value(&v19);
        std::string::basic_string(v28, v6);
        web::json::value::string(&other, v28);
        v24 = 0;
        ptr = 0;
        LOBYTE(v24) = 8;
        *(_DWORD *)((char *)&v24 + 1) = 1701667150;
        BYTE5(v24) = 0;
        v8 = web::json::value::operator[](&v19, (const utility::string_t *)&v24);
        web::json::value::operator=(v8, &other);
        if ( (v24 & 1) != 0 )
          operator delete(ptr);
        value = other.m_value.__ptr_.__value_;
        other.m_value.__ptr_.__value_ = 0;
        if ( value )
          (*((void (__fastcall **)(web::json::details::_Value *))value->_vptr$_Value + 24))(value);
        if ( (v28[0] & 1) != 0 )
          operator delete(v29);
        v10 = web::json::value::operator[](&v17, v5);
        web::json::value::operator=(v10, &v19);
        v11 = v6;
        v12 = v19.m_value.__ptr_.__value_;
        v19.m_value.__ptr_.__value_ = 0;
        if ( v12 )
          (*((void (__fastcall **)(web::json::details::_Value *))v12->_vptr$_Value + 24))(v12);
        v13 = v23;
        if ( v23 )
        {
          if ( !_InterlockedExchangeAdd64((volatile signed __int64 *)v23 + 1, 0xFFFFFFFFFFFFFFFFLL) )
            break;
        }
        if ( ((__int64)v20[0].m_value.__ptr_.__value_ & 1) != 0 )
          goto LABEL_19;
LABEL_20:
        ++v5;
        next = next->__next_;
        v6 = v11;
        if ( !next )
          goto LABEL_21;
      }
      (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v13 + 16LL))(v13);
      std::__shared_weak_count::__release_weak(v13);
      if ( ((__int64)v20[0].m_value.__ptr_.__value_ & 1) == 0 )
        goto LABEL_20;
LABEL_19:
      operator delete(v21);
      goto LABEL_20;
    }
LABEL_21:
    v2 = v27;
    v14 = (signalr::connection_impl *)v27->m_connection.__ptr_;
    web::json::value::serialize(v20);
    signalr::connection_impl::set_connection_data(v14, (const utility::string_t *)v20);
    v3 = v26;
    if ( ((__int64)v20[0].m_value.__ptr_.__value_ & 1) != 0 )
      operator delete(v21);
    v15 = v17.m_value.__ptr_.__value_;
    v17.m_value.__ptr_.__value_ = 0;
    if ( v15 )
      (*((void (__fastcall **)(web::json::details::_Value *))v15->_vptr$_Value + 24))(v15);
  }
  else
  {
    v21 = operator new(0x30u);
    *(_OWORD *)&v20[0].m_value.__ptr_.__value_ = xmmword_3E53F0;
    strcpy((char *)v21, "no hub proxies exist for this hub connection");
    signalr::logger::log(&this->m_logger, signalr::trace_level::info, (const utility::string_t *)v20);
    if ( ((__int64)v20[0].m_value.__ptr_.__value_ & 1) != 0 )
      operator delete(v21);
  }
  signalr::connection_impl::start((signalr::connection_impl *)v2->m_connection.__ptr_);
  return v3;
}


// Address: 0x254d5b0 | Name: _ZN7signalr19hub_connection_impl4stopEv
__int64 __fastcall signalr::hub_connection_impl::stop(__int64 a1, signalr::hub_connection_impl *this)
{
  web::json::details::_Value *value; // rdi
  web::json::value arguments; // [rsp+8h] [rbp-30h] BYREF
  __int128 v6; // [rsp+10h] [rbp-28h] BYREF
  void *ptr; // [rsp+20h] [rbp-18h]

  ptr = operator new(0x50u);
  v6 = *(_OWORD *)&stru_3EAB50.vtable;
  strcpy((char *)ptr, "{ \"E\" : \"connection was stopped before invocation result was received\"}");
  web::json::value::parse((const utility::string_t *)&v6);
  signalr::callback_manager::clear(&this->m_callback_manager, &arguments);
  value = arguments.m_value.__ptr_.__value_;
  arguments.m_value.__ptr_.__value_ = 0;
  if ( value )
    (*((void (__fastcall **)(web::json::details::_Value *))value->_vptr$_Value + 24))(value);
  if ( (v6 & 1) != 0 )
    operator delete(ptr);
  signalr::connection_impl::stop((signalr::connection_impl *)this->m_connection.__ptr_);
  return a1;
}


// Address: 0x254d6d0 | Name: _ZN7signalr19hub_connection_impl15process_messageERKN3web4json5valueE
void __fastcall signalr::hub_connection_impl::process_message(
        signalr::hub_connection_impl *this,
        const web::json::value *message)
{
  char v2; // bl
  char v3; // bl
  const web::json::value_0 *v4; // rax
  const utility::string_t *v5; // rax
  const web::json::value_0 *v6; // rax
  const utility::string_t *v7; // rax
  std::__hash_table<std::__hash_value_type<std::string,std::shared_ptr<signalr::internal_hub_proxy> >,std::__unordered_map_hasher<std::string,std::__hash_value_type<std::string,std::shared_ptr<signalr::internal_hub_proxy> >,signalr::case_insensitive_hash,true>,std::__unordered_map_equal<std::string,std::__hash_value_type<std::string,std::shared_ptr<signalr::internal_hub_proxy> >,signalr::case_insensitive_equals,true>,std::allocator<std::__hash_value_type<std::string,std::shared_ptr<signalr::internal_hub_proxy> > > >::iterator v8; // rax
  signalr::internal_hub_proxy *next; // rbx
  const web::json::value *v10; // rax
  char *v11; // rsi
  unsigned __int64 v12; // rdx
  const utility::string_t *v13; // rax
  char *v14; // rsi
  unsigned __int64 v15; // rdx
  __int64 v16; // rax
  __int64 v17; // rax
  char *v18; // rsi
  unsigned __int64 v19; // rdx
  const utility::string_t *v20; // rax
  __int128 v21; // [rsp+0h] [rbp-78h] BYREF
  void *v22; // [rsp+10h] [rbp-68h]
  __int128 v23; // [rsp+20h] [rbp-58h] BYREF
  void *v24; // [rsp+30h] [rbp-48h]
  __int128 v25; // [rsp+40h] [rbp-38h] BYREF
  void *ptr; // [rsp+50h] [rbp-28h]

  if ( web::json::value::type(message) != web::json::value::value_type::Object )
    goto LABEL_20;
  v25 = 0;
  ptr = 0;
  LOWORD(v25) = 18690;
  BYTE2(v25) = 0;
  v2 = (*((__int64 (__fastcall **)(web::json::details::_Value *, __int128 *))message->m_value.__ptr_.__value_->_vptr$_Value
        + 1))(
         message->m_value.__ptr_.__value_,
         &v25);
  if ( (v25 & 1) != 0 )
    operator delete(ptr);
  if ( !v2 || !signalr::hub_connection_impl::invoke_callback(this, message) )
  {
    v25 = 0;
    ptr = 0;
    LOWORD(v25) = 18434;
    BYTE2(v25) = 0;
    if ( !(*((unsigned __int8 (__fastcall **)(web::json::details::_Value *, __int128 *))message->m_value.__ptr_.__value_->_vptr$_Value
           + 1))(
            message->m_value.__ptr_.__value_,
            &v25) )
    {
      v3 = 0;
      if ( (v25 & 1) != 0 )
        goto LABEL_19;
      goto LABEL_11;
    }
    v21 = 0;
    v22 = 0;
    LOWORD(v21) = 19714;
    BYTE2(v21) = 0;
    if ( (*((unsigned __int8 (__fastcall **)(web::json::details::_Value *, __int128 *))message->m_value.__ptr_.__value_->_vptr$_Value
          + 1))(
           message->m_value.__ptr_.__value_,
           &v21) )
    {
      v23 = 0;
      v24 = 0;
      LOWORD(v23) = 16642;
      BYTE2(v23) = 0;
      v3 = (*((__int64 (__fastcall **)(web::json::details::_Value *, __int128 *))message->m_value.__ptr_.__value_->_vptr$_Value
            + 1))(
             message->m_value.__ptr_.__value_,
             &v23);
      if ( (v23 & 1) == 0 )
      {
        if ( (v21 & 1) == 0 )
          goto LABEL_10;
        goto LABEL_30;
      }
      operator delete(v24);
      if ( (v21 & 1) != 0 )
      {
LABEL_30:
        operator delete(v22);
        if ( (v25 & 1) != 0 )
          goto LABEL_19;
LABEL_11:
        if ( v3 )
          goto LABEL_12;
        goto LABEL_20;
      }
    }
    else
    {
      v3 = 0;
      if ( (v21 & 1) != 0 )
        goto LABEL_30;
    }
LABEL_10:
    if ( (v25 & 1) == 0 )
      goto LABEL_11;
LABEL_19:
    operator delete(ptr);
    if ( v3 )
    {
LABEL_12:
      v21 = 0;
      v22 = 0;
      LOWORD(v21) = 18434;
      BYTE2(v21) = 0;
      v4 = web::json::value::at(message, (const utility::string_t *)&v21);
      v5 = web::json::value::as_string(v4);
      std::string::basic_string(&v25, v5);
      if ( (v21 & 1) != 0 )
        operator delete(v22);
      v23 = 0;
      v24 = 0;
      LOWORD(v23) = 19714;
      BYTE2(v23) = 0;
      v6 = web::json::value::at(message, (const utility::string_t *)&v23);
      v7 = web::json::value::as_string(v6);
      std::string::basic_string(&v21, v7);
      if ( (v23 & 1) != 0 )
        operator delete(v24);
      v8.__node_ = std::__hash_table<std::__hash_value_type<std::string,std::shared_ptr<signalr::internal_hub_proxy>>,std::__unordered_map_hasher<std::string,std::__hash_value_type<std::string,std::shared_ptr<signalr::internal_hub_proxy>>,signalr::case_insensitive_hash,true>,std::__unordered_map_equal<std::string,std::__hash_value_type<std::string,std::shared_ptr<signalr::internal_hub_proxy>>,signalr::case_insensitive_equals,true>,std::allocator<std::__hash_value_type<std::string,std::shared_ptr<signalr::internal_hub_proxy>>>>::find<std::string>(
                     &this->m_proxies.__table_,
                     (const std::string *)&v25).__node_;
      if ( v8.__node_ )
      {
        next = (signalr::internal_hub_proxy *)v8.__node_[5].__next_;
        v23 = 0;
        v24 = 0;
        LOWORD(v23) = 16642;
        BYTE2(v23) = 0;
        v10 = web::json::value::at(message, (const utility::string_t *)&v23);
        signalr::internal_hub_proxy::invoke_event(next, (const utility::string_t *)&v21, v10);
      }
      else
      {
        v23 = 0;
        v24 = 0;
        v24 = operator new(0x30u);
        v23 = *(_OWORD *)&xmmword_3E5060;
        strcpy((char *)v24, "no proxy found for hub invocation. hub: ");
        if ( (v25 & 1) != 0 )
        {
          v14 = (char *)ptr;
          v15 = *((_QWORD *)&v25 + 1);
        }
        else
        {
          v15 = (unsigned __int64)(unsigned __int8)v25 >> 1;
          v14 = (char *)&v25 + 1;
        }
        v16 = std::string::append(&v23, v14, v15);
        v17 = std::string::append(v16, ", method: ");
        if ( (v21 & 1) != 0 )
        {
          v18 = (char *)v22;
          v19 = *((_QWORD *)&v21 + 1);
        }
        else
        {
          v19 = (unsigned __int64)(unsigned __int8)v21 >> 1;
          v18 = (char *)&v21 + 1;
        }
        v20 = (const utility::string_t *)std::string::append(v17, v18, v19);
        signalr::logger::log(&this->m_logger, signalr::trace_level::info, v20);
      }
      if ( (v23 & 1) != 0 )
      {
        operator delete(v24);
        if ( (v21 & 1) == 0 )
        {
LABEL_26:
          if ( (v25 & 1) != 0 )
            operator delete(ptr);
          return;
        }
LABEL_25:
        operator delete(v22);
        goto LABEL_26;
      }
LABEL_24:
      if ( (v21 & 1) == 0 )
        goto LABEL_26;
      goto LABEL_25;
    }
LABEL_20:
    ptr = operator new(0x40u);
    v25 = xmmword_3E6250;
    strcpy((char *)ptr, "non-hub message received and will be discarded. message: ");
    web::json::value::serialize((web::json::value *)&v21);
    if ( (v21 & 1) != 0 )
    {
      v11 = (char *)v22;
      v12 = *((_QWORD *)&v21 + 1);
    }
    else
    {
      v12 = (unsigned __int64)(unsigned __int8)v21 >> 1;
      v11 = (char *)&v21 + 1;
    }
    v13 = (const utility::string_t *)std::string::append(&v25, v11, v12);
    signalr::logger::log(&this->m_logger, signalr::trace_level::info, v13);
    goto LABEL_24;
  }
}


// Address: 0x254db80 | Name: _ZN7signalr19hub_connection_impl15invoke_callbackERKN3web4json5valueE
bool __fastcall signalr::hub_connection_impl::invoke_callback(
        signalr::hub_connection_impl *this,
        const web::json::value *message)
{
  const web::json::value *v2; // r15
  char v3; // bl
  char v4; // bp
  web::json::value_0 *v5; // rax
  bool v6; // bp
  web::json::value_0 *v7; // rax
  const utility::string_t *v8; // rax
  char *v9; // rsi
  unsigned __int64 v10; // rdx
  bool v11; // bl
  const utility::string_t *v12; // rax
  web::json::details::_Value *value; // rdi
  __int128 v15; // [rsp+0h] [rbp-78h] BYREF
  void *v16; // [rsp+10h] [rbp-68h]
  web::json::value_0 v17; // [rsp+18h] [rbp-60h] BYREF
  __int128 v18; // [rsp+20h] [rbp-58h] BYREF
  void *v19; // [rsp+30h] [rbp-48h]
  __int128 v20; // [rsp+40h] [rbp-38h] BYREF
  void *ptr; // [rsp+50h] [rbp-28h]

  v2 = message;
  v20 = 0;
  ptr = 0;
  LOWORD(v20) = 20482;
  BYTE2(v20) = 0;
  v3 = (*((__int64 (__fastcall **)(web::json::details::_Value *, __int128 *))message->m_value.__ptr_.__value_->_vptr$_Value
        + 1))(
         message->m_value.__ptr_.__value_,
         &v20);
  if ( (v20 & 1) != 0 )
    operator delete(ptr);
  if ( v3 )
  {
    v20 = 0;
    ptr = 0;
    LOWORD(v20) = 20482;
    BYTE2(v20) = 0;
    message = web::json::value::at(message, (const utility::string_t *)&v20);
    v4 = 1;
  }
  else
  {
    v4 = 0;
  }
  web::json::value::value(&v17, message);
  if ( v4 && (v20 & 1) != 0 )
    operator delete(ptr);
  v18 = 0;
  v19 = 0;
  LOWORD(v18) = 18690;
  BYTE2(v18) = 0;
  if ( (*((unsigned __int8 (__fastcall **)(web::json::details::_Value *, __int128 *))v17.m_value.__ptr_.__value_->_vptr$_Value
        + 1))(
         v17.m_value.__ptr_.__value_,
         &v18) )
  {
    v15 = 0;
    v16 = 0;
    LOWORD(v15) = 18690;
    BYTE2(v15) = 0;
    v5 = web::json::value::at(&v17, (const utility::string_t *)&v15);
    v6 = web::json::value::type(v5) == web::json::value::value_type::String;
    if ( (v15 & 1) == 0 )
    {
      if ( (v18 & 1) == 0 )
        goto LABEL_12;
LABEL_21:
      operator delete(v19);
      if ( v6 )
        goto LABEL_13;
LABEL_22:
      v11 = 0;
      goto LABEL_29;
    }
    operator delete(v16);
    if ( (v18 & 1) != 0 )
      goto LABEL_21;
  }
  else
  {
    v6 = 0;
    if ( (v18 & 1) != 0 )
      goto LABEL_21;
  }
LABEL_12:
  if ( !v6 )
    goto LABEL_22;
LABEL_13:
  v15 = 0;
  v16 = 0;
  LOWORD(v15) = 18690;
  BYTE2(v15) = 0;
  v7 = web::json::value::at(&v17, (const utility::string_t *)&v15);
  v8 = web::json::value::as_string(v7);
  std::string::basic_string(&v18, v8);
  if ( (v15 & 1) != 0 )
    operator delete(v16);
  if ( !signalr::callback_manager::invoke_callback(
          &this->m_callback_manager,
          (const utility::string_t *)&v18,
          v2,
          v3 != 1) )
  {
    v15 = 0;
    v16 = 0;
    v16 = operator new(0x20u);
    v15 = *(_OWORD *)&errorFunction.vtable;
    strcpy((char *)v16, "no callback found for id: ");
    if ( (v18 & 1) != 0 )
    {
      v9 = (char *)v19;
      v10 = *((_QWORD *)&v18 + 1);
    }
    else
    {
      v10 = (unsigned __int64)(unsigned __int8)v18 >> 1;
      v9 = (char *)&v18 + 1;
    }
    v12 = (const utility::string_t *)std::string::append(&v15, v9, v10);
    signalr::logger::log(&this->m_logger, signalr::trace_level::info, v12);
    if ( (v15 & 1) != 0 )
      operator delete(v16);
  }
  if ( (v18 & 1) != 0 )
    operator delete(v19);
  v11 = 1;
LABEL_29:
  value = v17.m_value.__ptr_.__value_;
  v17.m_value.__ptr_.__value_ = 0;
  if ( value )
    (*((void (__fastcall **)(web::json::details::_Value *))value->_vptr$_Value + 24))(value);
  return v11;
}


// Address: 0x254dec0 | Name: _ZN7signalr19hub_connection_impl11invoke_jsonERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEES9_RKN3web4json5valueERKNS1_8functionIFvSE_EEE
pplx::task<web::json::value> *__fastcall signalr::hub_connection_impl::invoke_json(
        __int64 a1,
        signalr::hub_connection_impl *this,
        std::function<void (std::exception_ptr)>::__base *hub_name,
        const utility::string_t *method_name,
        const web::json::value *arguments,
        const std::function<void (const web::json::value &)> *on_progress)
{
  volatile signed __int64 *v7; // r12
  const web::json::value *v8; // r14
  volatile signed __int64 *v9; // r15
  pplx::task<web::json::value> *v10; // rbp
  __int64 v11; // rdi
  std::__shared_weak_count *v12; // rbx
  std::__shared_weak_count *f; // rbx
  std::function<void (std::exception_ptr)> v15; // [rsp+0h] [rbp-1A8h] BYREF
  utility::string_t *v16; // [rsp+30h] [rbp-178h]
  _BYTE v17[16]; // [rsp+38h] [rbp-170h] BYREF
  void *v18; // [rsp+48h] [rbp-160h]
  std::__shared_weak_count *v19[2]; // [rsp+50h] [rbp-158h]
  __int64 v20; // [rsp+60h] [rbp-148h] BYREF
  __int64 v21; // [rsp+68h] [rbp-140h]
  char v22; // [rsp+78h] [rbp-130h]
  void *ptr[2]; // [rsp+80h] [rbp-128h]
  __int128 v24; // [rsp+90h] [rbp-118h]
  __int16 v25; // [rsp+A0h] [rbp-108h]
  _QWORD v26[4]; // [rsp+B0h] [rbp-F8h] BYREF
  _QWORD *v27; // [rsp+D0h] [rbp-D8h]
  std::function<void (std::exception_ptr)> set_exception; // [rsp+E0h] [rbp-C8h] BYREF
  std::function<void (const web::json::value &)> set_result; // [rsp+110h] [rbp-98h] BYREF
  std::function<void (const web::json::value &)> v30; // [rsp+140h] [rbp-68h] BYREF
  unsigned __int64 v31; // [rsp+170h] [rbp-38h]

  *(_QWORD *)&v15.__buf_.__lx[16] = arguments;
  v16 = method_name;
  (&v15.__f_)[1] = hub_name;
  *(_QWORD *)&v15.__buf_.__lx[8] = a1;
  v31 = __readfsqword(0x28u);
  v7 = (volatile signed __int64 *)operator new(0x78u);
  *(_OWORD *)(v7 + 1) = 0;
  *v7 = (volatile signed __int64)off_29BA1A8;
  pplx::details::_Task_completion_event_impl<web::json::value>::_Task_completion_event_impl((pplx::details::_Task_completion_event_impl<web::json::value> *)(v7 + 3));
  _InterlockedAdd64(v7 + 1, 1u);
  *(_QWORD *)set_result.__buf_.__lx = &off_29B9BE8;
  *(_QWORD *)&set_result.__buf_.__lx[8] = v7 + 3;
  *(_QWORD *)&set_result.__buf_.__lx[16] = v7;
  set_result.__f_ = (std::function<void (const web::json::value &)>::__base *)&set_result;
  _InterlockedAdd64(v7 + 1, 1u);
  *(_QWORD *)v15.__buf_.__lx = v7 + 1;
  *(_QWORD *)set_exception.__buf_.__lx = &off_29B9C68;
  *(_QWORD *)&set_exception.__buf_.__lx[8] = v7 + 3;
  *(_QWORD *)&set_exception.__buf_.__lx[16] = v7;
  set_exception.__f_ = (std::function<void (std::exception_ptr)>::__base *)&set_exception;
  signalr::`anonymous namespace'::create_hub_invocation_callback(
    &v30,
    &this->m_logger,
    &set_result,
    &set_exception,
    on_progress);
  signalr::callback_manager::register_callback(v17, &this->m_callback_manager, &v30);
  if ( &v30 == (std::function<void (const web::json::value &)> *)v30.__f_ )
  {
    (*((void (__fastcall **)(std::function<void (const web::json::value &)>::__base *))v30.__f_->_vptr$__base + 4))(v30.__f_);
  }
  else if ( v30.__f_ )
  {
    (*((void (**)(void))v30.__f_->_vptr$__base + 5))();
  }
  if ( &set_exception == (std::function<void (std::exception_ptr)> *)set_exception.__f_ )
  {
    (*((void (__fastcall **)(std::function<void (std::exception_ptr)>::__base *))set_exception.__f_->_vptr$__base + 4))(set_exception.__f_);
    v8 = *(const web::json::value **)&v15.__buf_.__lx[16];
    v9 = *(volatile signed __int64 **)v15.__buf_.__lx;
  }
  else
  {
    v8 = *(const web::json::value **)&v15.__buf_.__lx[16];
    v9 = *(volatile signed __int64 **)v15.__buf_.__lx;
    if ( set_exception.__f_ )
      (*((void (**)(void))set_exception.__f_->_vptr$__base + 5))();
  }
  if ( &set_result == (std::function<void (const web::json::value &)> *)set_result.__f_ )
  {
    (*((void (__fastcall **)(std::function<void (const web::json::value &)>::__base *))set_result.__f_->_vptr$__base + 4))(set_result.__f_);
  }
  else if ( set_result.__f_ )
  {
    (*((void (**)(void))set_result.__f_->_vptr$__base + 5))();
  }
  _InterlockedAdd64(v7 + 1, 1u);
  v26[0] = &off_29B9CE8;
  v26[1] = v7 + 3;
  v26[2] = v7;
  v27 = v26;
  signalr::hub_connection_impl::invoke_hub_method(
    this,
    (const utility::string_t *)(&v15.__f_)[1],
    v16,
    v8,
    (const utility::string_t *)v17,
    v15);
  if ( v26 == v27 )
  {
    (*(void (__fastcall **)(_QWORD *))(*v27 + 32LL))(v27);
    v10 = *(pplx::task<web::json::value> **)&v15.__buf_.__lx[8];
  }
  else
  {
    v10 = *(pplx::task<web::json::value> **)&v15.__buf_.__lx[8];
    if ( v27 )
      (*(void (**)(void))(*v27 + 40LL))();
  }
  *(_QWORD *)&v15.__buf_.__lx[24] = v7 + 3;
  v15.__f_ = (std::function<void (std::exception_ptr)>::__base *)v7;
  _InterlockedAdd64(v7 + 1, 1u);
  pplx::get_ambient_scheduler();
  *(_OWORD *)v19 = *(_OWORD *)v30.__buf_.__lx;
  _mm_storel_ps((double *)&v20, *(__m128 *)v30.__buf_.__lx);
  v21 = 0;
  v22 = 0;
  v24 = 0;
  *(_OWORD *)ptr = 0;
  v25 = 0;
  pplx::create_task<pplx::task_completion_event<web::json::value>>(v10, *(std::__shared_weak_count **)v15.__buf_.__lx);
  if ( ptr[1] )
  {
    *(void **)&v24 = ptr[1];
    operator delete(ptr[1]);
  }
  v11 = v21;
  if ( v21 && !_InterlockedSub64((volatile signed __int64 *)(v21 + 8), 1u) )
    (*(void (__fastcall **)(__int64, unsigned __int8 *))(*(_QWORD *)v11 + 16LL))(v11, &v15.__buf_.__lx[24]);
  v21 = 0;
  v12 = v19[1];
  if ( v19[1] && !_InterlockedExchangeAdd64((volatile signed __int64 *)v19[1] + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(std::__shared_weak_count *, unsigned __int8 *))(*(_QWORD *)v12 + 16LL))(
      v12,
      &v15.__buf_.__lx[24]);
    std::__shared_weak_count::__release_weak(v12);
  }
  f = (std::__shared_weak_count *)v15.__f_;
  if ( !v15.__f_ || _InterlockedExchangeAdd64((volatile signed __int64 *)&v15.__f_[1], 0xFFFFFFFFFFFFFFFFLL) )
  {
    if ( (v17[0] & 1) == 0 )
      goto LABEL_29;
    goto LABEL_28;
  }
  (*(void (__fastcall **)(std::__shared_weak_count *, unsigned __int8 *))(*(_QWORD *)f + 16LL))(f, &v15.__buf_.__lx[24]);
  std::__shared_weak_count::__release_weak(f);
  if ( (v17[0] & 1) != 0 )
LABEL_28:
    operator delete(v18);
LABEL_29:
  if ( !_InterlockedExchangeAdd64(v9, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(volatile signed __int64 *, unsigned __int8 *))(*v7 + 16))(v7, &v15.__buf_.__lx[24]);
    std::__shared_weak_count::__release_weak((std::__shared_weak_count *)v7);
  }
  return v10;
}


// Address: 0x254e400 | Name: _ZN7signalr12_GLOBAL__N_130create_hub_invocation_callbackERKNS_6loggerERKNSt3__18functionIFvRKN3web4json5valueEEEERKNS5_IFvSt13exception_ptrEEESE_
std::function<void (const web::json::value &)> *__fastcall signalr::`anonymous namespace'::create_hub_invocation_callback(
        std::function<void (const web::json::value &)> *__return_ptr retstr,
        const signalr::logger_0 *logger,
        const std::function<void (const web::json::value &)> *set_result,
        const std::function<void (std::exception_ptr)> *set_exception,
        const std::function<void (const web::json::value &)> *on_progress)
{
  std::__shared_weak_count *cntrl; // rax
  std::function<void (const web::json::value &)>::__base *f; // rdi
  std::function<void (std::exception_ptr)>::__base *v10; // rdi
  std::function<void (const web::json::value &)>::__base *v11; // rdi
  std::function<void (const web::json::value &)>::__base *v12; // rbx
  _BYTE *v13; // rdi
  _BYTE *v14; // rdi
  _BYTE *v15; // rdi
  std::shared_ptr<signalr::log_writer>::element_type *ptr; // [rsp+0h] [rbp-E8h]
  volatile signed __int64 *v18; // [rsp+8h] [rbp-E0h]
  signalr::trace_level m_trace_level; // [rsp+10h] [rbp-D8h]
  _BYTE v20[32]; // [rsp+20h] [rbp-C8h] BYREF
  _BYTE *v21; // [rsp+40h] [rbp-A8h]
  _BYTE v22[32]; // [rsp+50h] [rbp-98h] BYREF
  _BYTE *v23; // [rsp+70h] [rbp-78h]
  _BYTE v24[32]; // [rsp+80h] [rbp-68h] BYREF
  _BYTE *v25; // [rsp+A0h] [rbp-48h]
  unsigned __int64 v26; // [rsp+B0h] [rbp-38h]

  v26 = __readfsqword(0x28u);
  ptr = logger->m_log_writer.__ptr_;
  cntrl = logger->m_log_writer.__cntrl_;
  v18 = (volatile signed __int64 *)cntrl;
  if ( cntrl )
    _InterlockedAdd64((volatile signed __int64 *)cntrl + 1, 1u);
  m_trace_level = logger->m_trace_level;
  f = set_result->__f_;
  if ( f )
  {
    if ( set_result == (const std::function<void (const web::json::value &)> *)f )
    {
      v21 = v20;
      (*((void (__fastcall **)(std::function<void (const web::json::value &)>::__base *, _BYTE *))f->_vptr$__base + 3))(
        f,
        v20);
    }
    else
    {
      v21 = (_BYTE *)(*((__int64 (__fastcall **)(std::function<void (const web::json::value &)>::__base *))f->_vptr$__base
                      + 2))(f);
    }
  }
  else
  {
    v21 = 0;
  }
  v10 = set_exception->__f_;
  if ( v10 )
  {
    if ( set_exception == (const std::function<void (std::exception_ptr)> *)v10 )
    {
      v23 = v22;
      (*((void (__fastcall **)(std::function<void (std::exception_ptr)>::__base *))v10->_vptr$__base + 3))(v10);
    }
    else
    {
      v23 = (_BYTE *)(*((__int64 (__fastcall **)(std::function<void (std::exception_ptr)>::__base *))v10->_vptr$__base
                      + 2))(v10);
    }
  }
  else
  {
    v23 = 0;
  }
  v11 = on_progress->__f_;
  if ( v11 )
  {
    if ( on_progress == (const std::function<void (const web::json::value &)> *)v11 )
    {
      v25 = v24;
      (*((void (__fastcall **)(std::function<void (const web::json::value &)>::__base *, _BYTE *))v11->_vptr$__base + 3))(
        v11,
        v24);
    }
    else
    {
      v25 = (_BYTE *)(*((__int64 (__fastcall **)(std::function<void (const web::json::value &)>::__base *))v11->_vptr$__base
                      + 2))(v11);
    }
  }
  else
  {
    v25 = 0;
  }
  retstr->__f_ = 0;
  v12 = (std::function<void (const web::json::value &)>::__base *)operator new(0xC0u);
  v12->_vptr$__base = (int (**)(void))&off_29B9A60;
  v12[2]._vptr$__base = (int (**)(void))ptr;
  v12[3]._vptr$__base = (int (**)(void))v18;
  if ( v18 )
    _InterlockedAdd64(v18 + 1, 1u);
  LODWORD(v12[4]._vptr$__base) = m_trace_level;
  v13 = v21;
  if ( v21 )
  {
    if ( v20 == v21 )
    {
      v12[10]._vptr$__base = (int (**)(void))&v12[6];
      (*(void (__fastcall **)(_BYTE *, std::function<void (const web::json::value &)>::__base *))(*(_QWORD *)v13 + 24LL))(
        v13,
        v12 + 6);
    }
    else
    {
      v12[10]._vptr$__base = (int (**)(void))(*(__int64 (**)(void))(*(_QWORD *)v21 + 16LL))();
    }
  }
  else
  {
    v12[10]._vptr$__base = 0;
  }
  v14 = v23;
  if ( v23 )
  {
    if ( v22 == v23 )
    {
      v12[16]._vptr$__base = (int (**)(void))&v12[12];
      (*(void (__fastcall **)(_BYTE *, std::function<void (const web::json::value &)>::__base *))(*(_QWORD *)v14 + 24LL))(
        v14,
        v12 + 12);
    }
    else
    {
      v12[16]._vptr$__base = (int (**)(void))(*(__int64 (**)(void))(*(_QWORD *)v23 + 16LL))();
    }
  }
  else
  {
    v12[16]._vptr$__base = 0;
  }
  v15 = v25;
  if ( v25 )
  {
    if ( v24 == v25 )
    {
      v12[22]._vptr$__base = (int (**)(void))&v12[18];
      (*(void (__fastcall **)(_BYTE *))(*(_QWORD *)v15 + 24LL))(v15);
    }
    else
    {
      v12[22]._vptr$__base = (int (**)(void))(*(__int64 (**)(void))(*(_QWORD *)v25 + 16LL))();
    }
  }
  else
  {
    v12[22]._vptr$__base = 0;
  }
  retstr->__f_ = v12;
  if ( v24 == v25 )
  {
    (*(void (__fastcall **)(_BYTE *))(*(_QWORD *)v25 + 32LL))(v25);
  }
  else if ( v25 )
  {
    (*(void (**)(void))(*(_QWORD *)v25 + 40LL))();
  }
  if ( v22 == v23 )
  {
    (*(void (__fastcall **)(_BYTE *))(*(_QWORD *)v23 + 32LL))(v23);
  }
  else if ( v23 )
  {
    (*(void (**)(void))(*(_QWORD *)v23 + 40LL))();
  }
  if ( v20 == v21 )
  {
    (*(void (__fastcall **)(_BYTE *))(*(_QWORD *)v21 + 32LL))(v21);
  }
  else if ( v21 )
  {
    (*(void (**)(void))(*(_QWORD *)v21 + 40LL))();
  }
  if ( v18 && !_InterlockedExchangeAdd64(v18 + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(volatile signed __int64 *))(*v18 + 16))(v18);
    std::__shared_weak_count::__release_weak((std::__shared_weak_count *)v18);
  }
  return retstr;
}


// Address: 0x254e7f0 | Name: _ZN7signalr19hub_connection_impl17invoke_hub_methodERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEES9_RKN3web4json5valueES9_NS1_8functionIFvSt13exception_ptrEEE
void __fastcall signalr::hub_connection_impl::invoke_hub_method(
        signalr::hub_connection_impl *this,
        const utility::string_t *hub_name,
        const utility::string_t *method_name,
        const web::json::value *arguments,
        const utility::string_t *callback_id,
        __int64 a6)
{
  web::json::value_0 *v11; // rax
  web::json::details::_Value *value; // rdi
  web::json::value_0 *v13; // rax
  web::json::details::_Value *v14; // rdi
  web::json::value_0 *v15; // rax
  web::json::value_0 *v16; // rax
  web::json::details::_Value *v17; // rdi
  std::__shared_weak_count *cntrl; // rdi
  std::weak_ptr<signalr::hub_connection_impl>::element_type *v19; // r13
  volatile signed __int64 *v20; // rax
  volatile signed __int64 *v21; // rbp
  signalr::connection_impl *v22; // rbx
  pplx::task<void> v23; // rax
  __int64 v24; // rdi
  std::__shared_weak_count *v25; // rbx
  __int64 v26; // rdi
  std::__shared_weak_count *v27; // rbx
  std::__shared_weak_count *v28; // rbx
  web::json::details::_Value *v29; // rdi
  _QWORD *exception; // rax
  web::json::value_0 v31; // [rsp+8h] [rbp-190h] BYREF
  web::json::value_0 other; // [rsp+10h] [rbp-188h] BYREF
  void *v33; // [rsp+20h] [rbp-178h]
  _BYTE v34[8]; // [rsp+28h] [rbp-170h] BYREF
  std::__shared_weak_count *v35; // [rsp+30h] [rbp-168h]
  _BYTE v36[16]; // [rsp+38h] [rbp-160h] BYREF
  void *v37; // [rsp+48h] [rbp-150h]
  _BYTE v38[16]; // [rsp+50h] [rbp-148h] BYREF
  void *v39; // [rsp+60h] [rbp-138h]
  _BYTE v40[16]; // [rsp+68h] [rbp-130h] BYREF
  void *v41; // [rsp+78h] [rbp-120h]
  std::__shared_weak_count *v42[2]; // [rsp+80h] [rbp-118h] BYREF
  __int64 v43; // [rsp+90h] [rbp-108h] BYREF
  __int64 v44; // [rsp+98h] [rbp-100h]
  char v45; // [rsp+A8h] [rbp-F0h]
  void *v46[2]; // [rsp+B0h] [rbp-E8h]
  __int128 v47; // [rsp+C0h] [rbp-D8h]
  __int16 v48; // [rsp+D0h] [rbp-C8h]
  __m128 v49; // [rsp+E0h] [rbp-B8h]
  _BYTE v50[8]; // [rsp+F0h] [rbp-A8h] BYREF
  std::__shared_weak_count *v51; // [rsp+F8h] [rbp-A0h]
  __int128 v52; // [rsp+100h] [rbp-98h] BYREF
  void *ptr; // [rsp+110h] [rbp-88h]
  __int128 *v54; // [rsp+120h] [rbp-78h]
  std::weak_ptr<signalr::hub_connection_impl>::element_type *v55; // [rsp+130h] [rbp-68h]
  std::__shared_weak_count *v56; // [rsp+138h] [rbp-60h]
  _BYTE v57[16]; // [rsp+140h] [rbp-58h] BYREF
  void *v58; // [rsp+150h] [rbp-48h]
  unsigned __int64 v59; // [rsp+160h] [rbp-38h]

  v59 = __readfsqword(0x28u);
  web::json::value::value(&v31);
  std::string::basic_string(v40, hub_name);
  web::json::value::string(&other, v40);
  v52 = 0;
  ptr = 0;
  LOWORD(v52) = 18434;
  BYTE2(v52) = 0;
  v11 = web::json::value::operator[](&v31, (const utility::string_t *)&v52);
  web::json::value::operator=(v11, &other);
  if ( (v52 & 1) != 0 )
    operator delete(ptr);
  value = other.m_value.__ptr_.__value_;
  other.m_value.__ptr_.__value_ = 0;
  if ( value )
    (*((void (__fastcall **)(web::json::details::_Value *))value->_vptr$_Value + 24))(value);
  if ( (v40[0] & 1) != 0 )
    operator delete(v41);
  std::string::basic_string(v38, method_name);
  web::json::value::string(&other, v38);
  v52 = 0;
  ptr = 0;
  LOWORD(v52) = 19714;
  BYTE2(v52) = 0;
  v13 = web::json::value::operator[](&v31, (const utility::string_t *)&v52);
  web::json::value::operator=(v13, &other);
  if ( (v52 & 1) != 0 )
    operator delete(ptr);
  v14 = other.m_value.__ptr_.__value_;
  other.m_value.__ptr_.__value_ = 0;
  if ( v14 )
    (*((void (__fastcall **)(web::json::details::_Value *))v14->_vptr$_Value + 24))(v14);
  if ( (v38[0] & 1) != 0 )
    operator delete(v39);
  v52 = 0;
  ptr = 0;
  LOWORD(v52) = 16642;
  BYTE2(v52) = 0;
  v15 = web::json::value::operator[](&v31, (const utility::string_t *)&v52);
  web::json::value::operator=(v15, arguments);
  if ( (v52 & 1) != 0 )
    operator delete(ptr);
  std::string::basic_string(v36, callback_id);
  web::json::value::string(&other, v36);
  v52 = 0;
  ptr = 0;
  LOWORD(v52) = 18690;
  BYTE2(v52) = 0;
  v16 = web::json::value::operator[](&v31, (const utility::string_t *)&v52);
  web::json::value::operator=(v16, &other);
  if ( (v52 & 1) != 0 )
    operator delete(ptr);
  v17 = other.m_value.__ptr_.__value_;
  other.m_value.__ptr_.__value_ = 0;
  if ( v17 )
    (*((void (__fastcall **)(web::json::details::_Value *))v17->_vptr$_Value + 24))(v17);
  if ( (v36[0] & 1) != 0 )
    operator delete(v37);
  cntrl = this->__weak_this_.__cntrl_;
  if ( !cntrl
    || (v19 = this->__weak_this_.__ptr_, (v20 = (volatile signed __int64 *)std::__shared_weak_count::lock(cntrl)) == 0) )
  {
    exception = __cxa_allocate_exception(8u);
    *exception = (char *)&`vtable for'std::bad_weak_ptr + 16;
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::bad_weak_ptr,
      (void (*)(void *))&std::bad_weak_ptr::~bad_weak_ptr);
  }
  v21 = v20;
  _InterlockedAdd64(v20 + 2, 1u);
  v22 = (signalr::connection_impl *)this->m_connection.__ptr_;
  web::json::value::serialize(&other);
  v23 = signalr::connection_impl::send(v22, (const utility::string_t *)&other);
  v24 = *(_QWORD *)(a6 + 32);
  if ( v24 )
  {
    if ( a6 == v24 )
    {
      v54 = &v52;
      (*(void (__fastcall **)(__int64, __int128 *, std::__shared_weak_count *))(*(_QWORD *)v24 + 24LL))(
        v24,
        &v52,
        v23._M_unitTask._M_Impl.__cntrl_);
    }
    else
    {
      v54 = (__int128 *)(*(__int64 (__fastcall **)(__int64, signalr::connection_impl *, std::__shared_weak_count *))(*(_QWORD *)v24 + 16LL))(
                          v24,
                          v22,
                          v23._M_unitTask._M_Impl.__cntrl_);
    }
  }
  else
  {
    v54 = 0;
  }
  v55 = v19;
  v56 = (std::__shared_weak_count *)v21;
  _InterlockedAdd64(v21 + 2, 1u);
  std::string::basic_string(v57, callback_id);
  pplx::get_ambient_scheduler();
  *(__m128 *)v42 = v49;
  _mm_storel_ps((double *)&v43, v49);
  v44 = 0;
  v45 = 0;
  v47 = 0;
  *(_OWORD *)v46 = 0;
  v48 = 0;
  pplx::task<void>::then<signalr::hub_connection_impl::invoke_hub_method(std::string const&,std::string const&,web::json::value const&,std::string const&,std::function<void ()(std::exception_ptr)>)::$_8>(
    v50,
    v34,
    &v52,
    v42);
  v25 = v51;
  if ( v51 && !_InterlockedExchangeAdd64((volatile signed __int64 *)v51 + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v25 + 16LL))(v25);
    std::__shared_weak_count::__release_weak(v25);
  }
  if ( v46[1] )
  {
    *(void **)&v47 = v46[1];
    operator delete(v46[1]);
  }
  v26 = v44;
  if ( v44 && !_InterlockedSub64((volatile signed __int64 *)(v44 + 8), 1u) )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v26 + 16LL))(v26);
  v44 = 0;
  v27 = v42[1];
  if ( !v42[1] || _InterlockedExchangeAdd64((volatile signed __int64 *)v42[1] + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    if ( (v57[0] & 1) == 0 )
      goto LABEL_40;
    goto LABEL_39;
  }
  (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v27 + 16LL))(v27);
  std::__shared_weak_count::__release_weak(v27);
  if ( (v57[0] & 1) != 0 )
LABEL_39:
    operator delete(v58);
LABEL_40:
  if ( v56 )
    std::__shared_weak_count::__release_weak(v56);
  if ( &v52 == v54 )
  {
    (*(void (__fastcall **)(__int128 *))(*(_QWORD *)v54 + 32LL))(v54);
  }
  else if ( v54 )
  {
    (*(void (**)(void))(*(_QWORD *)v54 + 40LL))();
  }
  v28 = v35;
  if ( !v35 || _InterlockedExchangeAdd64((volatile signed __int64 *)v35 + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    if ( ((__int64)other.m_value.__ptr_.__value_ & 1) == 0 )
      goto LABEL_50;
    goto LABEL_49;
  }
  (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v28 + 16LL))(v28);
  std::__shared_weak_count::__release_weak(v28);
  if ( ((__int64)other.m_value.__ptr_.__value_ & 1) != 0 )
LABEL_49:
    operator delete(v33);
LABEL_50:
  std::__shared_weak_count::__release_weak((std::__shared_weak_count *)v21);
  if ( !_InterlockedExchangeAdd64(v21 + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(volatile signed __int64 *))(*v21 + 16))(v21);
    std::__shared_weak_count::__release_weak((std::__shared_weak_count *)v21);
  }
  v29 = v31.m_value.__ptr_.__value_;
  v31.m_value.__ptr_.__value_ = 0;
  if ( v29 )
    (*((void (__fastcall **)(web::json::details::_Value *))v29->_vptr$_Value + 24))(v29);
}


// Address: 0x254f090 | Name: _ZN7signalr19hub_connection_impl11invoke_voidERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEES9_RKN3web4json5valueERKNS1_8functionIFvSE_EEE
std::function<void (std::exception_ptr)>::__base *__fastcall signalr::hub_connection_impl::invoke_void(
        std::function<void (std::exception_ptr)>::__base *a1,
        signalr::hub_connection_impl *this,
        std::function<void (std::exception_ptr)>::__base *hub_name,
        const utility::string_t *method_name,
        const web::json::value *arguments,
        const std::function<void (const web::json::value &)> *on_progress)
{
  volatile signed __int64 *v7; // rbx
  const web::json::value *v8; // r15
  std::function<void (std::exception_ptr)>::__base *f; // r14
  __int64 v10; // rdi
  std::__shared_weak_count *v11; // rbp
  std::__shared_weak_count *v12; // rbp
  std::function<void (std::exception_ptr)> v14; // [rsp+0h] [rbp-1A8h] BYREF
  utility::string_t *v15; // [rsp+30h] [rbp-178h]
  _BYTE v16[16]; // [rsp+38h] [rbp-170h] BYREF
  void *v17; // [rsp+48h] [rbp-160h]
  std::__shared_weak_count *v18[2]; // [rsp+50h] [rbp-158h]
  __int64 v19; // [rsp+60h] [rbp-148h] BYREF
  __int64 v20; // [rsp+68h] [rbp-140h]
  char v21; // [rsp+78h] [rbp-130h]
  void *ptr[2]; // [rsp+80h] [rbp-128h]
  __int128 v23; // [rsp+90h] [rbp-118h]
  __int16 v24; // [rsp+A0h] [rbp-108h]
  _QWORD v25[4]; // [rsp+B0h] [rbp-F8h] BYREF
  _QWORD *v26; // [rsp+D0h] [rbp-D8h]
  std::function<void (std::exception_ptr)> set_exception; // [rsp+E0h] [rbp-C8h] BYREF
  std::function<void (const web::json::value &)> set_result; // [rsp+110h] [rbp-98h] BYREF
  std::function<void (const web::json::value &)> v29; // [rsp+140h] [rbp-68h] BYREF
  unsigned __int64 v30; // [rsp+170h] [rbp-38h]

  *(_QWORD *)v14.__buf_.__lx = arguments;
  v15 = method_name;
  (&v14.__f_)[1] = hub_name;
  v14.__f_ = a1;
  v30 = __readfsqword(0x28u);
  v7 = (volatile signed __int64 *)operator new(0x78u);
  *(_OWORD *)(v7 + 1) = 0;
  *v7 = (volatile signed __int64)off_29B9A08;
  *(_OWORD *)(v7 + 9) = 0;
  *(_OWORD *)(v7 + 7) = 0;
  *(_OWORD *)(v7 + 5) = 0;
  *(_OWORD *)(v7 + 3) = 0;
  *((_OWORD *)v7 + 6) = 0;
  *((_WORD *)v7 + 56) = 0;
  _InterlockedAdd64(v7 + 1, 1u);
  *(_QWORD *)set_result.__buf_.__lx = &off_29B9D68;
  *(_QWORD *)&set_result.__buf_.__lx[8] = v7 + 3;
  *(_QWORD *)&set_result.__buf_.__lx[16] = v7;
  set_result.__f_ = (std::function<void (const web::json::value &)>::__base *)&set_result;
  _InterlockedAdd64(v7 + 1, 1u);
  *(_QWORD *)set_exception.__buf_.__lx = &off_29B9DE8;
  *(_QWORD *)&set_exception.__buf_.__lx[8] = v7 + 3;
  *(_QWORD *)&set_exception.__buf_.__lx[16] = v7;
  set_exception.__f_ = (std::function<void (std::exception_ptr)>::__base *)&set_exception;
  signalr::`anonymous namespace'::create_hub_invocation_callback(
    &v29,
    &this->m_logger,
    &set_result,
    &set_exception,
    on_progress);
  signalr::callback_manager::register_callback(v16, &this->m_callback_manager, &v29);
  if ( &v29 == (std::function<void (const web::json::value &)> *)v29.__f_ )
  {
    (*((void (__fastcall **)(std::function<void (const web::json::value &)>::__base *))v29.__f_->_vptr$__base + 4))(v29.__f_);
  }
  else if ( v29.__f_ )
  {
    (*((void (**)(void))v29.__f_->_vptr$__base + 5))();
  }
  if ( &set_exception == (std::function<void (std::exception_ptr)> *)set_exception.__f_ )
  {
    (*((void (__fastcall **)(std::function<void (std::exception_ptr)>::__base *))set_exception.__f_->_vptr$__base + 4))(set_exception.__f_);
    v8 = *(const web::json::value **)v14.__buf_.__lx;
  }
  else
  {
    v8 = *(const web::json::value **)v14.__buf_.__lx;
    if ( set_exception.__f_ )
      (*((void (**)(void))set_exception.__f_->_vptr$__base + 5))();
  }
  if ( &set_result == (std::function<void (const web::json::value &)> *)set_result.__f_ )
  {
    (*((void (__fastcall **)(std::function<void (const web::json::value &)>::__base *))set_result.__f_->_vptr$__base + 4))(set_result.__f_);
  }
  else if ( set_result.__f_ )
  {
    (*((void (**)(void))set_result.__f_->_vptr$__base + 5))();
  }
  _InterlockedAdd64(v7 + 1, 1u);
  v25[0] = &off_29B9E68;
  v25[1] = v7 + 3;
  v25[2] = v7;
  v26 = v25;
  signalr::hub_connection_impl::invoke_hub_method(
    this,
    (const utility::string_t *)(&v14.__f_)[1],
    v15,
    v8,
    (const utility::string_t *)v16,
    (__int64)v25);
  if ( v25 == v26 )
  {
    (*(void (__fastcall **)(_QWORD *))(*v26 + 32LL))(v26);
  }
  else if ( v26 )
  {
    (*(void (**)(void))(*v26 + 40LL))();
  }
  *(_QWORD *)&v14.__buf_.__lx[16] = v7 + 3;
  *(_QWORD *)&v14.__buf_.__lx[24] = v7;
  _InterlockedAdd64(v7 + 1, 1u);
  pplx::get_ambient_scheduler();
  *(_OWORD *)v18 = *(_OWORD *)v29.__buf_.__lx;
  _mm_storel_ps((double *)&v19, *(__m128 *)v29.__buf_.__lx);
  v20 = 0;
  v21 = 0;
  v23 = 0;
  *(_OWORD *)ptr = 0;
  v24 = 0;
  f = v14.__f_;
  pplx::create_task<pplx::task_completion_event<void>>(
    (pplx::task<void> *)v14.__f_,
    *(std::__shared_weak_count **)v14.__buf_.__lx);
  if ( ptr[1] )
  {
    *(void **)&v23 = ptr[1];
    operator delete(ptr[1]);
  }
  v10 = v20;
  if ( v20 && !_InterlockedSub64((volatile signed __int64 *)(v20 + 8), 1u) )
    (*(void (__fastcall **)(__int64, unsigned __int8 *))(*(_QWORD *)v10 + 16LL))(v10, &v14.__buf_.__lx[16]);
  v20 = 0;
  v11 = v18[1];
  if ( v18[1] && !_InterlockedExchangeAdd64((volatile signed __int64 *)v18[1] + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(std::__shared_weak_count *, unsigned __int8 *))(*(_QWORD *)v11 + 16LL))(
      v11,
      &v14.__buf_.__lx[16]);
    std::__shared_weak_count::__release_weak(v11);
  }
  v12 = *(std::__shared_weak_count **)&v14.__buf_.__lx[24];
  if ( !*(_QWORD *)&v14.__buf_.__lx[24]
    || _InterlockedExchangeAdd64(
         (volatile signed __int64 *)(*(_QWORD *)&v14.__buf_.__lx[24] + 8LL),
         0xFFFFFFFFFFFFFFFFLL) )
  {
    if ( (v16[0] & 1) == 0 )
      goto LABEL_29;
    goto LABEL_28;
  }
  (*(void (__fastcall **)(std::__shared_weak_count *, unsigned __int8 *))(*(_QWORD *)v12 + 16LL))(
    v12,
    &v14.__buf_.__lx[16]);
  std::__shared_weak_count::__release_weak(v12);
  if ( (v16[0] & 1) != 0 )
LABEL_28:
    operator delete(v17);
LABEL_29:
  if ( !_InterlockedExchangeAdd64(v7 + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(volatile signed __int64 *, unsigned __int8 *))(*v7 + 16))(v7, &v14.__buf_.__lx[16]);
    std::__shared_weak_count::__release_weak((std::__shared_weak_count *)v7);
  }
  return f;
}


// Address: 0x254fd10 | Name: _ZNK7signalr19hub_connection_impl17get_connection_idEv
signalr::hub_connection_impl *__fastcall signalr::hub_connection_impl::get_connection_id(
        signalr::hub_connection_impl *this)
{
  signalr::connection_impl::get_connection_id((signalr::connection_impl *)this);
  return this;
}


// Address: 0x254fd30 | Name: _ZNK7signalr19hub_connection_impl20get_connection_tokenEv
signalr::hub_connection_impl *__fastcall signalr::hub_connection_impl::get_connection_token(
        signalr::hub_connection_impl *this)
{
  signalr::connection_impl::get_connection_token((signalr::connection_impl *)this);
  return this;
}


// Address: 0x25563f0 | Name: _GLOBAL__sub_I_hub_connection_impl.cpp
void __cdecl GLOBAL__sub_I_hub_connection_impl_cpp()
{
  qword_2B11530 = (__int64)boost::system::generic_category();
  qword_2B11538 = (__int64)boost::system::generic_category();
  qword_2B11540 = (__int64)boost::system::system_category();
  qword_2B11548 = (__int64)boost::system::system_category();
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


