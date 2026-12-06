// Address: 0x26449c0 | Name: _ZN11websocketpp9processor6hybi07INS_6config15asio_tls_clientEEC2EbbNSt3__110shared_ptrINS_14message_buffer5alloc15con_msg_managerINS7_7messageIS9_EEEEEERNS_6random13random_device13int_generatorIjNS_11concurrency5basicEEE
void __fastcall websocketpp::processor::hybi07<websocketpp::config::asio_tls_client>::hybi07(
        websocketpp::processor::hybi07<websocketpp::config::asio_tls_client> *this,
        _BOOL8 secure,
        _BOOL8 p_is_server,
        websocketpp::processor::hybi07<websocketpp::config::asio_tls_client>::msg_manager_ptr manager,
        websocketpp::processor::hybi07<websocketpp::config::asio_tls_client>::rng_type *rng)
{
  std::shared_ptr<websocketpp::message_buffer::alloc::con_msg_manager<websocketpp::message_buffer::message<message_buffer::alloc::con_msg_manager> > >::element_type *ptr; // rax
  volatile signed __int64 *cntrl; // r14
  __int64 (__fastcall **v7)(); // rcx

  ptr = manager.__ptr_->__weak_this_.__ptr_;
  cntrl = (volatile signed __int64 *)manager.__ptr_->__weak_this_.__cntrl_;
  if ( cntrl )
  {
    _InterlockedAdd64(cntrl + 1, 1u);
    _InterlockedAdd64(cntrl + 1, 1u);
  }
  this->m_secure = secure;
  this->m_server = p_is_server;
  this->m_max_message_size = 32000000;
  v7 = &off_29C44D8;
  this->_vptr$processor = (int (**)(void))&off_29C44D8;
  this->m_basic_header = 0;
  this->m_msg_manager.__ptr_ = ptr;
  this->m_msg_manager.__cntrl_ = (std::__shared_weak_count *)cntrl;
  if ( cntrl )
    _InterlockedAdd64(cntrl + 1, 1u);
  this->m_data_msg.msg_ptr = 0;
  this->m_control_msg.validator = 0;
  *(_OWORD *)&this->m_data_msg.validator.m_state = 0;
  this->m_control_msg.msg_ptr.__cntrl_ = 0;
  this->m_rng = (websocketpp::processor::hybi13<websocketpp::config::asio_tls_client>::rng_type *)manager.__cntrl_;
  this->m_state = websocketpp::processor::hybi13<websocketpp::config::asio_tls_client>::state::HEADER_BASIC;
  this->m_bytes_needed = 2;
  this->m_basic_header = 0;
  *(_DWORD *)&this->m_extended_header.bytes.__elems_[8] = 0;
  *(_QWORD *)this->m_extended_header.bytes.__elems_ = 0;
  if ( cntrl )
  {
    if ( !_InterlockedExchangeAdd64(cntrl + 1, 0xFFFFFFFFFFFFFFFFLL) )
    {
      (*(void (__fastcall **)(volatile signed __int64 *, _BOOL8, _BOOL8, __int64 (__fastcall **)(), std::__shared_weak_count *, websocketpp::processor::hybi07<websocketpp::config::asio_tls_client>::rng_type *))(*cntrl + 16))(
        cntrl,
        secure,
        p_is_server,
        &off_29C44D8,
        manager.__cntrl_,
        rng);
      std::__shared_weak_count::__release_weak((std::__shared_weak_count *)cntrl);
    }
    this->_vptr$processor = (int (**)(void))&off_29C4418;
    if ( !_InterlockedExchangeAdd64(cntrl + 1, 0xFFFFFFFFFFFFFFFFLL) )
    {
      (*(void (__fastcall **)(volatile signed __int64 *, _BOOL8, _BOOL8, __int64 (__fastcall **)(), std::__shared_weak_count *, websocketpp::processor::hybi07<websocketpp::config::asio_tls_client>::rng_type *))(*cntrl + 16))(
        cntrl,
        secure,
        p_is_server,
        v7,
        manager.__cntrl_,
        rng);
      std::__shared_weak_count::__release_weak((std::__shared_weak_count *)cntrl);
    }
  }
  else
  {
    this->_vptr$processor = (int (**)(void))&off_29C4418;
  }
  this->_vptr$processor = (int (**)(void))&off_29C42F8;
}


// Address: 0x2644ae0 | Name: _ZN11websocketpp9processor6hybi07INS_6config15asio_tls_clientEED0Ev
void __fastcall websocketpp::processor::hybi07<websocketpp::config::asio_tls_client>::~hybi07(
        websocketpp::processor::hybi07<websocketpp::config::asio_tls_client> *this)
{
  volatile signed __int64 *cntrl; // rbx
  volatile signed __int64 *v2; // rbx
  volatile signed __int64 *v3; // rbx

  this->_vptr$processor = (int (**)(void))&off_29C44D8;
  cntrl = (volatile signed __int64 *)this->m_control_msg.msg_ptr.__cntrl_;
  if ( cntrl && !_InterlockedExchangeAdd64(cntrl + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(volatile signed __int64 *))(*cntrl + 16))(cntrl);
    std::__shared_weak_count::__release_weak((std::__shared_weak_count *)cntrl);
  }
  v2 = (volatile signed __int64 *)this->m_data_msg.msg_ptr.__cntrl_;
  if ( v2 && !_InterlockedExchangeAdd64(v2 + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(volatile signed __int64 *))(*v2 + 16))(v2);
    std::__shared_weak_count::__release_weak((std::__shared_weak_count *)v2);
  }
  v3 = (volatile signed __int64 *)this->m_msg_manager.__cntrl_;
  if ( v3 && !_InterlockedExchangeAdd64(v3 + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(volatile signed __int64 *))(*v3 + 16))(v3);
    std::__shared_weak_count::__release_weak((std::__shared_weak_count *)v3);
  }
  operator delete(this);
}


// Address: 0x2644b90 | Name: _ZNK11websocketpp9processor6hybi07INS_6config15asio_tls_clientEE11get_versionEv
int __fastcall websocketpp::processor::hybi07<websocketpp::config::asio_tls_client>::get_version(
        const websocketpp::processor::hybi07<websocketpp::config::asio_tls_client> *this)
{
  return 7;
}


// Address: 0x2645470 | Name: _ZNK11websocketpp9processor6hybi07INS_6config15asio_tls_clientEE24client_handshake_requestERNS_4http6parser7requestENSt3__110shared_ptrINS_3uriEEERKNS9_6vectorINS9_12basic_stringIcNS9_11char_traitsIcEENS9_9allocatorIcEEEENSH_ISJ_EEEE
__int64 __fastcall websocketpp::processor::hybi07<websocketpp::config::asio_tls_client>::client_handshake_request(
        const websocketpp::processor::hybi07<websocketpp::config::asio_tls_client> *this,
        websocketpp::processor::hybi07<websocketpp::config::asio_tls_client>::request_type *a2,
        websocketpp::uri_ptr a3,
        const std::vector<std::string> *a4)
{
  if ( !(_BYTE)byte_2B128C8 && __cxa_guard_acquire(&byte_2B128C8) )
  {
    qword_2B128C0 = (__int64)off_29C3648;
    __cxa_atexit((void (*)(void *))&std::error_category::~error_category, &qword_2B128C0, &dso_handle);
    __cxa_guard_release(&byte_2B128C8);
  }
  return 23;
}


// Address: 0x2678f30 | Name: _ZN11websocketpp9processor6hybi07INS_6config11asio_clientEEC2EbbNSt3__110shared_ptrINS_14message_buffer5alloc15con_msg_managerINS7_7messageIS9_EEEEEERNS_6random13random_device13int_generatorIjNS_11concurrency5basicEEE
void __fastcall websocketpp::processor::hybi07<websocketpp::config::asio_client>::hybi07(
        websocketpp::processor::hybi07<websocketpp::config::asio_client> *this,
        _BOOL8 secure,
        _BOOL8 p_is_server,
        websocketpp::processor::hybi07<websocketpp::config::asio_client>::msg_manager_ptr manager,
        websocketpp::processor::hybi07<websocketpp::config::asio_client>::rng_type *rng)
{
  std::shared_ptr<websocketpp::message_buffer::alloc::con_msg_manager<websocketpp::message_buffer::message<message_buffer::alloc::con_msg_manager> > >::element_type *ptr; // rax
  volatile signed __int64 *cntrl; // r14
  __int64 (__fastcall **v7)(); // rcx

  ptr = manager.__ptr_->__weak_this_.__ptr_;
  cntrl = (volatile signed __int64 *)manager.__ptr_->__weak_this_.__cntrl_;
  if ( cntrl )
  {
    _InterlockedAdd64(cntrl + 1, 1u);
    _InterlockedAdd64(cntrl + 1, 1u);
  }
  this->m_secure = secure;
  this->m_server = p_is_server;
  this->m_max_message_size = 32000000;
  v7 = &off_29C56D8;
  this->_vptr$processor = (int (**)(void))&off_29C56D8;
  this->m_basic_header = 0;
  this->m_msg_manager.__ptr_ = ptr;
  this->m_msg_manager.__cntrl_ = (std::__shared_weak_count *)cntrl;
  if ( cntrl )
    _InterlockedAdd64(cntrl + 1, 1u);
  this->m_data_msg.msg_ptr = 0;
  this->m_control_msg.validator = 0;
  *(_OWORD *)&this->m_data_msg.validator.m_state = 0;
  this->m_control_msg.msg_ptr.__cntrl_ = 0;
  this->m_rng = (websocketpp::processor::hybi13<websocketpp::config::asio_client>::rng_type *)manager.__cntrl_;
  this->m_state = websocketpp::processor::hybi13<websocketpp::config::asio_client>::state::HEADER_BASIC;
  this->m_bytes_needed = 2;
  this->m_basic_header = 0;
  *(_DWORD *)&this->m_extended_header.bytes.__elems_[8] = 0;
  *(_QWORD *)this->m_extended_header.bytes.__elems_ = 0;
  if ( cntrl )
  {
    if ( !_InterlockedExchangeAdd64(cntrl + 1, 0xFFFFFFFFFFFFFFFFLL) )
    {
      (*(void (__fastcall **)(volatile signed __int64 *, _BOOL8, _BOOL8, __int64 (__fastcall **)(), std::__shared_weak_count *, websocketpp::processor::hybi07<websocketpp::config::asio_client>::rng_type *))(*cntrl + 16))(
        cntrl,
        secure,
        p_is_server,
        &off_29C56D8,
        manager.__cntrl_,
        rng);
      std::__shared_weak_count::__release_weak((std::__shared_weak_count *)cntrl);
    }
    this->_vptr$processor = (int (**)(void))&off_29C5618;
    if ( !_InterlockedExchangeAdd64(cntrl + 1, 0xFFFFFFFFFFFFFFFFLL) )
    {
      (*(void (__fastcall **)(volatile signed __int64 *, _BOOL8, _BOOL8, __int64 (__fastcall **)(), std::__shared_weak_count *, websocketpp::processor::hybi07<websocketpp::config::asio_client>::rng_type *))(*cntrl + 16))(
        cntrl,
        secure,
        p_is_server,
        v7,
        manager.__cntrl_,
        rng);
      std::__shared_weak_count::__release_weak((std::__shared_weak_count *)cntrl);
    }
  }
  else
  {
    this->_vptr$processor = (int (**)(void))&off_29C5618;
  }
  this->_vptr$processor = (int (**)(void))&off_29C54F8;
}


// Address: 0x2679100 | Name: _ZN11websocketpp9processor6hybi07INS_6config11asio_clientEED0Ev
void __fastcall websocketpp::processor::hybi07<websocketpp::config::asio_client>::~hybi07(
        websocketpp::processor::hybi07<websocketpp::config::asio_client> *this)
{
  volatile signed __int64 *cntrl; // rbx
  volatile signed __int64 *v2; // rbx
  volatile signed __int64 *v3; // rbx

  this->_vptr$processor = (int (**)(void))&off_29C56D8;
  cntrl = (volatile signed __int64 *)this->m_control_msg.msg_ptr.__cntrl_;
  if ( cntrl && !_InterlockedExchangeAdd64(cntrl + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(volatile signed __int64 *))(*cntrl + 16))(cntrl);
    std::__shared_weak_count::__release_weak((std::__shared_weak_count *)cntrl);
  }
  v2 = (volatile signed __int64 *)this->m_data_msg.msg_ptr.__cntrl_;
  if ( v2 && !_InterlockedExchangeAdd64(v2 + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(volatile signed __int64 *))(*v2 + 16))(v2);
    std::__shared_weak_count::__release_weak((std::__shared_weak_count *)v2);
  }
  v3 = (volatile signed __int64 *)this->m_msg_manager.__cntrl_;
  if ( v3 && !_InterlockedExchangeAdd64(v3 + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(volatile signed __int64 *))(*v3 + 16))(v3);
    std::__shared_weak_count::__release_weak((std::__shared_weak_count *)v3);
  }
  operator delete(this);
}


// Address: 0x26791b0 | Name: _ZNK11websocketpp9processor6hybi07INS_6config11asio_clientEE11get_versionEv
int __fastcall websocketpp::processor::hybi07<websocketpp::config::asio_client>::get_version(
        const websocketpp::processor::hybi07<websocketpp::config::asio_client> *this)
{
  return 7;
}


// Address: 0x2679a90 | Name: _ZNK11websocketpp9processor6hybi07INS_6config11asio_clientEE24client_handshake_requestERNS_4http6parser7requestENSt3__110shared_ptrINS_3uriEEERKNS9_6vectorINS9_12basic_stringIcNS9_11char_traitsIcEENS9_9allocatorIcEEEENSH_ISJ_EEEE
__int64 __fastcall websocketpp::processor::hybi07<websocketpp::config::asio_client>::client_handshake_request(
        const websocketpp::processor::hybi07<websocketpp::config::asio_client> *this,
        websocketpp::processor::hybi07<websocketpp::config::asio_client>::request_type *a2,
        websocketpp::uri_ptr a3,
        const std::vector<std::string> *a4)
{
  if ( !(_BYTE)byte_2B128C8 && __cxa_guard_acquire(&byte_2B128C8) )
  {
    qword_2B128C0 = (__int64)off_29C3648;
    __cxa_atexit((void (*)(void *))&std::error_category::~error_category, &qword_2B128C0, &dso_handle);
    __cxa_guard_release(&byte_2B128C8);
  }
  return 23;
}


