// Address: 0x25aeab0 | Name: _ZN7signalr9transportC2ERKNS_6loggerERKNSt3__18functionIFvRKNS4_12basic_stringIcNS4_11char_traitsIcEENS4_9allocatorIcEEEEEEENS5_IFvRKSt9exceptionEEE
void __fastcall signalr::transport::transport(
        signalr::transport *this,
        const signalr::logger *logger,
        std::function<void (const std::string &)>::__base *process_response_callback,
        __int64 a4)
{
  volatile signed __int64 *cntrl; // rax
  std::function<void (const std::string &)> *p_m_process_response_callback; // r14
  std::function<void (const std::string &)>::__base *v8; // rdi
  __int64 v9; // rdi

  this->_vptr$transport = (int (**)(void))&off_29BF988;
  this->m_logger.m_log_writer.__ptr_ = logger->m_log_writer.__ptr_;
  cntrl = (volatile signed __int64 *)logger->m_log_writer.__cntrl_;
  this->m_logger.m_log_writer.__cntrl_ = (std::__shared_weak_count *)cntrl;
  if ( cntrl )
    _InterlockedAdd64(cntrl + 1, 1u);
  this->m_logger.m_trace_level = logger->m_trace_level;
  p_m_process_response_callback = &this->m_process_response_callback;
  v8 = (std::function<void (const std::string &)>::__base *)process_response_callback[4]._vptr$__base;
  if ( v8 )
  {
    if ( process_response_callback == v8 )
    {
      this->m_process_response_callback.__f_ = (std::function<void (const std::string &)>::__base *)p_m_process_response_callback;
      (*((void (__fastcall **)(int (**)(void), std::function<void (const std::string &)> *))*process_response_callback[4]._vptr$__base
       + 3))(
        process_response_callback[4]._vptr$__base,
        &this->m_process_response_callback);
    }
    else
    {
      this->m_process_response_callback.__f_ = (std::function<void (const std::string &)>::__base *)(*((__int64 (__fastcall **)(std::function<void (const std::string &)>::__base *))v8->_vptr$__base + 2))(v8);
    }
  }
  else
  {
    this->m_process_response_callback.__f_ = 0;
  }
  v9 = *(_QWORD *)(a4 + 32);
  if ( v9 )
  {
    if ( a4 == v9 )
    {
      this->m_error_callback.__f_ = (std::function<void (const std::exception &)>::__base *)&this->m_error_callback;
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a4 + 32) + 24LL))(*(_QWORD *)(a4 + 32));
    }
    else
    {
      this->m_error_callback.__f_ = (std::function<void (const std::exception &)>::__base *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
    }
  }
  else
  {
    this->m_error_callback.__f_ = 0;
  }
}


// Address: 0x25aebc0 | Name: _ZN7signalr9transportD2Ev
void __fastcall signalr::transport::~transport(signalr::transport *this)
{
  std::function<void (const std::exception &)> *p_m_error_callback; // rax
  std::function<void (const std::exception &)>::__base *f; // rdi
  signalr::transport *v4; // rdi
  volatile signed __int64 *cntrl; // rbx

  this->_vptr$transport = (int (**)(void))&off_29BF988;
  p_m_error_callback = &this->m_error_callback;
  f = this->m_error_callback.__f_;
  if ( p_m_error_callback == (std::function<void (const std::exception &)> *)f )
  {
    (*((void (__fastcall **)(std::function<void (const std::exception &)>::__base *))f->_vptr$__base + 4))(f);
  }
  else if ( f )
  {
    (*((void (__fastcall **)(std::function<void (const std::exception &)>::__base *))f->_vptr$__base + 5))(f);
  }
  v4 = (signalr::transport *)this->m_process_response_callback.__f_;
  if ( &this->m_process_response_callback == (std::function<void (const std::string &)> *)v4 )
  {
    (*((void (__fastcall **)(signalr::transport *))v4->_vptr$transport + 4))(v4);
  }
  else if ( v4 )
  {
    (*((void (__fastcall **)(signalr::transport *))v4->_vptr$transport + 5))(v4);
  }
  cntrl = (volatile signed __int64 *)this->m_logger.m_log_writer.__cntrl_;
  if ( cntrl )
  {
    if ( !_InterlockedExchangeAdd64(cntrl + 1, 0xFFFFFFFFFFFFFFFFLL) )
    {
      (*(void (__fastcall **)(volatile signed __int64 *))(*cntrl + 16))(cntrl);
      std::__shared_weak_count::__release_weak((std::__shared_weak_count *)cntrl);
    }
  }
}


// Address: 0x25aec40 | Name: _ZN7signalr9transportD0Ev
void __fastcall __noreturn signalr::transport::~transport(signalr::transport *this)
{
  BUG();
}


// Address: 0x25aec50 | Name: _ZN7signalr9transport16process_responseERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
void __fastcall signalr::transport::process_response(signalr::transport *this, const utility::string_t *message)
{
  std::function<void (const std::string &)>::__base *f; // rdi
  _QWORD *exception; // rax

  f = this->m_process_response_callback.__f_;
  if ( !f )
  {
    exception = __cxa_allocate_exception(8u);
    *exception = off_28852C8;
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::bad_function_call,
      (void (*)(void *))&std::exception::~exception);
  }
  (*((void (__fastcall **)(std::function<void (const std::string &)>::__base *, const utility::string_t *))f->_vptr$__base
   + 6))(
    f,
    message);
}


// Address: 0x25aec90 | Name: _ZN7signalr9transport5errorERKSt9exception
void __fastcall signalr::transport::error(signalr::transport *this, const std::exception *e)
{
  std::function<void (const std::exception &)>::__base *f; // rdi
  _QWORD *exception; // rax

  f = this->m_error_callback.__f_;
  if ( !f )
  {
    exception = __cxa_allocate_exception(8u);
    *exception = off_28852C8;
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::bad_function_call,
      (void (*)(void *))&std::exception::~exception);
  }
  (*((void (__fastcall **)(std::function<void (const std::exception &)>::__base *, const std::exception *))f->_vptr$__base
   + 6))(
    f,
    e);
}


// Address: 0x25aecd0 | Name: _GLOBAL__sub_I_transport.cpp
void __cdecl GLOBAL__sub_I_transport_cpp()
{
  qword_2B116B0 = (__int64)boost::system::generic_category();
  qword_2B116B8 = (__int64)boost::system::generic_category();
  qword_2B116C0 = (__int64)boost::system::system_category();
  qword_2B116C8 = (__int64)boost::system::system_category();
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


