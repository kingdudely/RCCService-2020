// Address: 0x2645b40 | Name: _ZNK11websocketpp9processor6hybi08INS_6config15asio_tls_clientEE10get_originERKNS_4http6parser7requestE
const std::string *__fastcall websocketpp::processor::hybi08<websocketpp::config::asio_tls_client>::get_origin(
        const websocketpp::processor::hybi08<websocketpp::config::asio_tls_client> *this,
        const websocketpp::processor::hybi08<websocketpp::config::asio_tls_client>::request_type *r)
{
  char *v2; // rbx
  const std::string *v3; // r14
  const websocketpp::utility::ci_less *v4; // r12
  char *v5; // r13
  bool v6; // al
  void *v8[9]; // [rsp+0h] [rbp-48h] BYREF

  strcpy((char *)&v8[2] + 1, "igin");
  HIWORD(v8[2]) = 0;
  strcpy((char *)v8, "(Sec-WebSocket-O");
  v2 = (char *)*((_QWORD *)r + 4);
  v3 = (const std::string *)&_s;
  if ( v2 )
  {
    v4 = (const websocketpp::utility::ci_less *)r + 40;
    v5 = (char *)r + 32;
    do
    {
      v6 = websocketpp::utility::ci_less::operator()(v4, (const std::string *)(v2 + 32), (const std::string *)v8);
      if ( !v6 )
        v5 = v2;
      v2 = *(char **)&v2[8 * v6];
    }
    while ( v2 );
    if ( v5 != (char *)r + 32
      && !websocketpp::utility::ci_less::operator()(v4, (const std::string *)v8, (const std::string *)(v5 + 32)) )
    {
      v3 = (const std::string *)(v5 + 56);
    }
  }
  if ( ((__int64)v8[0] & 1) != 0 )
    operator delete(v8[2]);
  return v3;
}


// Address: 0x2647550 | Name: _ZN11websocketpp9processor6hybi08INS_6config15asio_tls_clientEED0Ev
void __fastcall websocketpp::processor::hybi08<websocketpp::config::asio_tls_client>::~hybi08(
        websocketpp::processor::hybi08<websocketpp::config::asio_tls_client> *this)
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


// Address: 0x2647600 | Name: _ZNK11websocketpp9processor6hybi08INS_6config15asio_tls_clientEE11get_versionEv
int __fastcall websocketpp::processor::hybi08<websocketpp::config::asio_tls_client>::get_version(
        const websocketpp::processor::hybi08<websocketpp::config::asio_tls_client> *this)
{
  return 8;
}


// Address: 0x2647610 | Name: _ZNK11websocketpp9processor6hybi08INS_6config15asio_tls_clientEE24client_handshake_requestERNS_4http6parser7requestENSt3__110shared_ptrINS_3uriEEERKNS9_6vectorINS9_12basic_stringIcNS9_11char_traitsIcEENS9_9allocatorIcEEEENSH_ISJ_EEEE
__int64 __fastcall websocketpp::processor::hybi08<websocketpp::config::asio_tls_client>::client_handshake_request(
        const websocketpp::processor::hybi08<websocketpp::config::asio_tls_client> *this,
        websocketpp::processor::hybi08<websocketpp::config::asio_tls_client>::request_type *a2,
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


// Address: 0x267a160 | Name: _ZNK11websocketpp9processor6hybi08INS_6config11asio_clientEE10get_originERKNS_4http6parser7requestE
const std::string *__fastcall websocketpp::processor::hybi08<websocketpp::config::asio_client>::get_origin(
        const websocketpp::processor::hybi08<websocketpp::config::asio_client> *this,
        const websocketpp::processor::hybi08<websocketpp::config::asio_client>::request_type *r)
{
  char *v2; // rbx
  const std::string *v3; // r14
  const websocketpp::utility::ci_less *v4; // r12
  char *v5; // r13
  bool v6; // al
  void *v8[9]; // [rsp+0h] [rbp-48h] BYREF

  strcpy((char *)&v8[2] + 1, "igin");
  HIWORD(v8[2]) = 0;
  strcpy((char *)v8, "(Sec-WebSocket-O");
  v2 = (char *)*((_QWORD *)r + 4);
  v3 = (const std::string *)&_s;
  if ( v2 )
  {
    v4 = (const websocketpp::utility::ci_less *)r + 40;
    v5 = (char *)r + 32;
    do
    {
      v6 = websocketpp::utility::ci_less::operator()(v4, (const std::string *)(v2 + 32), (const std::string *)v8);
      if ( !v6 )
        v5 = v2;
      v2 = *(char **)&v2[8 * v6];
    }
    while ( v2 );
    if ( v5 != (char *)r + 32
      && !websocketpp::utility::ci_less::operator()(v4, (const std::string *)v8, (const std::string *)(v5 + 32)) )
    {
      v3 = (const std::string *)(v5 + 56);
    }
  }
  if ( ((__int64)v8[0] & 1) != 0 )
    operator delete(v8[2]);
  return v3;
}


// Address: 0x267bb70 | Name: _ZN11websocketpp9processor6hybi08INS_6config11asio_clientEED0Ev
void __fastcall websocketpp::processor::hybi08<websocketpp::config::asio_client>::~hybi08(
        websocketpp::processor::hybi08<websocketpp::config::asio_client> *this)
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


// Address: 0x267bc20 | Name: _ZNK11websocketpp9processor6hybi08INS_6config11asio_clientEE11get_versionEv
int __fastcall websocketpp::processor::hybi08<websocketpp::config::asio_client>::get_version(
        const websocketpp::processor::hybi08<websocketpp::config::asio_client> *this)
{
  return 8;
}


// Address: 0x267bc30 | Name: _ZNK11websocketpp9processor6hybi08INS_6config11asio_clientEE24client_handshake_requestERNS_4http6parser7requestENSt3__110shared_ptrINS_3uriEEERKNS9_6vectorINS9_12basic_stringIcNS9_11char_traitsIcEENS9_9allocatorIcEEEENSH_ISJ_EEEE
__int64 __fastcall websocketpp::processor::hybi08<websocketpp::config::asio_client>::client_handshake_request(
        const websocketpp::processor::hybi08<websocketpp::config::asio_client> *this,
        websocketpp::processor::hybi08<websocketpp::config::asio_client>::request_type *a2,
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


