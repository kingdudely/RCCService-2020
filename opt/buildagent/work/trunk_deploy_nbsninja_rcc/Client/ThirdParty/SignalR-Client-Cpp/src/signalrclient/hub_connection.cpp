// Address: 0x254bbd0 | Name: _ZN7signalr14hub_connectionC2ERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEES9_NS_11trace_levelENS1_10shared_ptrINS_10log_writerEEEb
void __fastcall signalr::hub_connection::hub_connection(
        signalr::hub_connection *this,
        const utility::string_t *url,
        const utility::string_t *query_string,
        signalr::trace_level trace_level,
        std::shared_ptr<signalr::log_writer> log_writer)
{
  this->_vptr$hub_connection = (int (**)(void))off_29B9968;
  signalr::hub_connection_impl::create(
    url,
    query_string,
    trace_level,
    (const std::shared_ptr<signalr::log_writer>_0 *)log_writer.__ptr_,
    (bool)log_writer.__cntrl_);
}


// Address: 0x254bbf0 | Name: _ZN7signalr14hub_connectionD2Ev
void __fastcall signalr::hub_connection::~hub_connection(signalr::hub_connection *this)
{
  volatile signed __int64 *cntrl; // rbx

  this->_vptr$hub_connection = (int (**)(void))off_29B9968;
  cntrl = (volatile signed __int64 *)this->m_pImpl.__cntrl_;
  if ( cntrl )
  {
    if ( !_InterlockedExchangeAdd64(cntrl + 1, 0xFFFFFFFFFFFFFFFFLL) )
    {
      (*(void (__fastcall **)(volatile signed __int64 *))(*cntrl + 16))(cntrl);
      std::__shared_weak_count::__release_weak((std::__shared_weak_count *)cntrl);
    }
  }
}


// Address: 0x254bc30 | Name: _ZN7signalr14hub_connectionD0Ev
void __fastcall signalr::hub_connection::~hub_connection(signalr::hub_connection *this)
{
  volatile signed __int64 *cntrl; // r14

  this->_vptr$hub_connection = (int (**)(void))off_29B9968;
  cntrl = (volatile signed __int64 *)this->m_pImpl.__cntrl_;
  if ( cntrl && !_InterlockedExchangeAdd64(cntrl + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(volatile signed __int64 *))(*cntrl + 16))(cntrl);
    std::__shared_weak_count::__release_weak((std::__shared_weak_count *)cntrl);
  }
  operator delete(this);
}


// Address: 0x254bc80 | Name: _ZN7signalr14hub_connection5startEv
__int64 __fastcall signalr::hub_connection::start(__int64 a1, signalr::hub_connection *this)
{
  signalr::hub_connection_impl::start(this->m_pImpl.__ptr_);
  return a1;
}


// Address: 0x254bca0 | Name: _ZN7signalr14hub_connection4stopEv
__int64 __fastcall signalr::hub_connection::stop(__int64 a1, signalr::hub_connection *this)
{
  signalr::hub_connection_impl::stop(this->m_pImpl.__ptr_);
  return a1;
}


// Address: 0x254bcc0 | Name: _ZN7signalr14hub_connection16create_hub_proxyERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
signalr::hub_proxy *__fastcall signalr::hub_connection::create_hub_proxy(
        signalr::hub_proxy *__return_ptr retstr,
        signalr::hub_connection *this,
        const utility::string_t *hub_name)
{
  std::__shared_weak_count *cntrl; // rbx
  std::shared_ptr<signalr::internal_hub_proxy> proxy; // [rsp+8h] [rbp-20h] BYREF

  signalr::hub_connection_impl::create_hub_proxy(this->m_pImpl.__ptr_, hub_name);
  signalr::hub_proxy::hub_proxy(retstr, &proxy);
  cntrl = proxy.__cntrl_;
  if ( proxy.__cntrl_ && !_InterlockedExchangeAdd64((volatile signed __int64 *)proxy.__cntrl_ + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)cntrl + 16LL))(cntrl);
    std::__shared_weak_count::__release_weak(cntrl);
  }
  return retstr;
}


// Address: 0x254bd70 | Name: _ZNK7signalr14hub_connection17get_connection_idEv
signalr::hub_connection *__fastcall signalr::hub_connection::get_connection_id(signalr::hub_connection *this)
{
  signalr::hub_connection_impl::get_connection_id((signalr::hub_connection_impl *)this);
  return this;
}


// Address: 0x254bd90 | Name: _ZNK7signalr14hub_connection20get_connection_tokenEv
signalr::hub_connection *__fastcall signalr::hub_connection::get_connection_token(signalr::hub_connection *this)
{
  signalr::hub_connection_impl::get_connection_token((signalr::hub_connection_impl *)this);
  return this;
}


// Address: 0x254bdf0 | Name: _GLOBAL__sub_I_hub_connection.cpp
void __cdecl GLOBAL__sub_I_hub_connection_cpp()
{
  qword_2B11510 = (__int64)boost::system::generic_category();
  qword_2B11518 = (__int64)boost::system::generic_category();
  qword_2B11520 = (__int64)boost::system::system_category();
  qword_2B11528 = (__int64)boost::system::system_category();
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


