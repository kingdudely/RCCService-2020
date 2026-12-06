// Address: 0x2585f70 | Name: _ZN7signalr17transport_factory16create_transportENS_14transport_typeERKNS_6loggerERKNS_21signalr_client_configENSt3__18functionIFvRKNS8_12basic_stringIcNS8_11char_traitsIcEENS8_9allocatorIcEEEEEEENS9_IFvRKSt9exceptionEEE
signalr::transport_factory *__fastcall signalr::transport_factory::create_transport(
        signalr::transport_factory *this,
        signalr::transport_type transport_type,
        const signalr::logger *logger,
        const std::function<void (const std::string &)> *client_config,
        const signalr::signalr_client_config *a5,
        std::function<void (const std::string &)> process_response_callback)
{
  signalr::logger *v8; // rbx
  __int64 v9; // rdi
  std::shared_ptr<signalr::transport> v10; // rax
  std::runtime_error *exception; // rbx
  std::function<void (const std::exception &)> v13; // [rsp+0h] [rbp-3D8h] BYREF
  _BYTE v14[464]; // [rsp+30h] [rbp-3A8h] BYREF
  _BYTE v15[336]; // [rsp+200h] [rbp-1D8h] BYREF
  std::__tree<std::__value_type<std::string,std::string >,std::__map_value_compare<std::string,std::__value_type<std::string,std::string >,web::http::http_headers::_case_insensitive_cmp,true>,std::allocator<std::__value_type<std::string,std::string > > > v16; // [rsp+350h] [rbp-88h] BYREF
  signalr::logger v17; // [rsp+370h] [rbp-68h] BYREF
  signalr::logger *v18; // [rsp+390h] [rbp-48h]
  unsigned __int64 v19; // [rsp+3A8h] [rbp-30h]

  v19 = __readfsqword(0x28u);
  if ( (_DWORD)logger != 1 )
  {
    exception = (std::runtime_error *)__cxa_allocate_exception(0x10u);
    std::runtime_error::runtime_error(exception, "not implemented");
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::runtime_error,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
  signalr::signalr_client_config::signalr_client_config((signalr::signalr_client_config *)v14, a5);
  v18 = 0;
  v8 = (signalr::logger *)operator new(0x350u);
  v8->m_log_writer.__ptr_ = (std::shared_ptr<signalr::log_writer>::element_type *)&off_29BCBA8;
  signalr::signalr_client_config::signalr_client_config(
    (signalr::signalr_client_config *)&v8->m_trace_level,
    (const signalr::signalr_client_config *)v14);
  v18 = v8;
  v9 = *(_QWORD *)(*(_QWORD *)process_response_callback.__buf_.__lx + 32LL);
  if ( v9 )
  {
    if ( *(_QWORD *)process_response_callback.__buf_.__lx == v9 )
    {
      v13.__f_ = (std::function<void (const std::exception &)>::__base *)&v13;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 24LL))(v9);
    }
    else
    {
      v13.__f_ = (std::function<void (const std::exception &)>::__base *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
    }
  }
  else
  {
    v13.__f_ = 0;
  }
  v10 = signalr::websocket_transport::create(
          (const std::function<std::shared_ptr<signalr::websocket_client> ()> *)this,
          &v17,
          client_config,
          v13);
  if ( &v13 == (std::function<void (const std::exception &)> *)v13.__f_ )
  {
    (*((void (__fastcall **)(std::function<void (const std::exception &)>::__base *, signalr::logger *, std::__shared_weak_count *))v13.__f_->_vptr$__base
     + 4))(
      v13.__f_,
      &v17,
      v10.__cntrl_);
  }
  else if ( v13.__f_ )
  {
    (*((void (__fastcall **)(std::function<void (const std::exception &)>::__base *, signalr::logger *, std::__shared_weak_count *))v13.__f_->_vptr$__base
     + 5))(
      v13.__f_,
      &v17,
      v10.__cntrl_);
  }
  if ( &v17 == v18 )
  {
    ((void (__fastcall *)(signalr::logger *, signalr::logger *, std::__shared_weak_count *))v18->m_log_writer.__ptr_[4]._vptr$log_writer)(
      v18,
      &v17,
      v10.__cntrl_);
  }
  else if ( v18 )
  {
    ((void (__fastcall *)(signalr::logger *, signalr::logger *, std::__shared_weak_count *))v18->m_log_writer.__ptr_[5]._vptr$log_writer)(
      v18,
      &v17,
      v10.__cntrl_);
  }
  std::__tree<std::__value_type<std::string,std::string>,std::__map_value_compare<std::string,std::__value_type<std::string,std::string>,web::http::http_headers::_case_insensitive_cmp,true>,std::allocator<std::__value_type<std::string,std::string>>>::destroy(
    &v16,
    (std::__tree<std::__value_type<std::string,std::string >,std::__map_value_compare<std::string,std::__value_type<std::string,std::string >,web::http::http_headers::_case_insensitive_cmp,true>,std::allocator<std::__value_type<std::string,std::string > > >::__node_pointer)v16.__pair1_.__value_.__left_);
  web::websockets::client::websocket_client_config::~websocket_client_config((web::websockets::client::websocket_client_config *)v15);
  web::http::client::http_client_config::~http_client_config((web::http::client::http_client_config *)v14);
  return this;
}


// Address: 0x25861c0 | Name: _ZN7signalr17transport_factoryD2Ev
void __fastcall signalr::transport_factory::~transport_factory(signalr::transport_factory *this)
{
  ;
}


// Address: 0x25861d0 | Name: _ZN7signalr17transport_factoryD0Ev
// Alternative name is 'j__ZdlPv_1852'
// attributes: thunk
void __fastcall signalr::transport_factory::~transport_factory(signalr::transport_factory *this)
{
  operator delete(this);
}


// Address: 0x2586620 | Name: _GLOBAL__sub_I_transport_factory.cpp
void __cdecl GLOBAL__sub_I_transport_factory_cpp()
{
  qword_2B115F0 = (__int64)boost::system::generic_category();
  qword_2B115F8 = (__int64)boost::system::generic_category();
  qword_2B11600 = (__int64)boost::system::system_category();
  qword_2B11608 = (__int64)boost::system::system_category();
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


