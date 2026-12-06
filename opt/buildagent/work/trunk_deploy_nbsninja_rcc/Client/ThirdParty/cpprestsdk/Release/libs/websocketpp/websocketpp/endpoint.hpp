// Address: 0x25f30a0 | Name: _ZN11websocketpp8endpointINS_10connectionINS_6config15asio_tls_clientEEES3_EC2Eb
void __fastcall websocketpp::endpoint<websocketpp::connection<websocketpp::config::asio_tls_client>,websocketpp::config::asio_tls_client>::endpoint(
        websocketpp::endpoint<websocketpp::connection<websocketpp::config::asio_tls_client>,websocketpp::config::asio_tls_client> *this,
        bool p_is_server)
{
  websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel> *v2; // r14
  std::mutex *v3; // r15
  char v4; // [rsp+0h] [rbp-58h] BYREF
  char v5[13]; // [rsp+1h] [rbp-57h] BYREF
  __int16 v6; // [rsp+Eh] [rbp-4Ah]
  void *ptr; // [rsp+10h] [rbp-48h]

  *((_QWORD *)this + 4) = 0;
  *((_QWORD *)this + 10) = 0;
  *((_QWORD *)this + 16) = 0;
  *((_QWORD *)this + 22) = 0;
  *((_QWORD *)this + 24) = 0;
  *((_BYTE *)this + 200) = 0;
  *((_DWORD *)this + 70) = 0;
  *((_OWORD *)this + 15) = 0;
  *((_OWORD *)this + 14) = 0;
  *((_OWORD *)this + 13) = 0;
  *(_QWORD *)((char *)this + 253) = 0;
  v2 = (websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel> *)((char *)this + 288);
  *((_OWORD *)this + 19) = 0;
  *((_OWORD *)this + 18) = 0;
  *((_QWORD *)this + 40) = 0;
  *((_QWORD *)this + 41) = 4294966271LL;
  *((_QWORD *)this + 42) = &std::cout;
  v3 = (std::mutex *)((char *)this + 344);
  *(_OWORD *)((char *)this + 360) = 0;
  *(_OWORD *)((char *)this + 344) = 0;
  *((_QWORD *)this + 47) = 0;
  *((_DWORD *)this + 96) = -2;
  *((_DWORD *)this + 97) = 0;
  *((_QWORD *)this + 49) = &std::cerr;
  *((_OWORD *)this + 25) = 0;
  *((_QWORD *)this + 52) = 0;
  strcpy((char *)this + 400, "\"WebSocket++/0.5.1");
  *((_QWORD *)this + 58) = 0;
  *((_QWORD *)this + 64) = 0;
  *((_QWORD *)this + 70) = 0;
  *((_QWORD *)this + 76) = 0;
  *((_QWORD *)this + 82) = 0;
  *((_QWORD *)this + 88) = 0;
  *((_QWORD *)this + 94) = 0;
  *((_QWORD *)this + 100) = 0;
  *((_QWORD *)this + 106) = 0;
  *((_QWORD *)this + 112) = 0;
  *((_OWORD *)this + 57) = xmmword_3E8F50;
  *((_OWORD *)this + 58) = xmmword_3EAB40;
  *((_QWORD *)this + 118) = 32000000;
  v6 = 0;
  ptr = 0;
  v4 = 24;
  strcpy(v5, "/dev/urandom");
  std::random_device::random_device((char *)this + 952, &v4);
  if ( (v4 & 1) != 0 )
    operator delete(ptr);
  *(_QWORD *)((char *)this + 956) = 0xFFFFFFFF00000000LL;
  *(_OWORD *)((char *)this + 984) = 0;
  *(_OWORD *)((char *)this + 968) = 0;
  *((_QWORD *)this + 125) = 0;
  *((_BYTE *)this + 1008) = p_is_server;
  *(_OWORD *)((char *)this + 1032) = 0;
  *(_OWORD *)((char *)this + 1016) = 0;
  *((_QWORD *)this + 131) = 0;
  std::mutex::lock(&v2->m_lock);
  *((_DWORD *)this + 83) |= *((_DWORD *)this + 82) & 0xFFFFFBFF;
  std::mutex::unlock(&v2->m_lock);
  std::mutex::lock(v3);
  *((_DWORD *)this + 97) |= *((_DWORD *)this + 96) & 0xFFFFFFFE;
  std::mutex::unlock(v3);
  websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel>::write(
    v2,
    0x400u,
    "endpoint constructor");
  *((_QWORD *)this + 34) = v2;
  *((_QWORD *)this + 33) = v3;
}


// Address: 0x25f3af0 | Name: _ZN11websocketpp8endpointINS_10connectionINS_6config15asio_tls_clientEEES3_ED2Ev
void __fastcall websocketpp::endpoint<websocketpp::connection<websocketpp::config::asio_tls_client>,websocketpp::config::asio_tls_client>::~endpoint(
        websocketpp::endpoint<websocketpp::connection<websocketpp::config::asio_tls_client>,websocketpp::config::asio_tls_client> *this)
{
  websocketpp::endpoint<websocketpp::connection<websocketpp::config::asio_tls_client>,websocketpp::config::asio_tls_client> *v2; // rdi
  websocketpp::endpoint<websocketpp::connection<websocketpp::config::asio_tls_client>,websocketpp::config::asio_tls_client> *v3; // rdi
  websocketpp::endpoint<websocketpp::connection<websocketpp::config::asio_tls_client>,websocketpp::config::asio_tls_client> *v4; // rdi
  websocketpp::endpoint<websocketpp::connection<websocketpp::config::asio_tls_client>,websocketpp::config::asio_tls_client> *v5; // rdi
  websocketpp::endpoint<websocketpp::connection<websocketpp::config::asio_tls_client>,websocketpp::config::asio_tls_client> *v6; // rdi
  websocketpp::endpoint<websocketpp::connection<websocketpp::config::asio_tls_client>,websocketpp::config::asio_tls_client> *v7; // rdi
  websocketpp::endpoint<websocketpp::connection<websocketpp::config::asio_tls_client>,websocketpp::config::asio_tls_client> *v8; // rdi
  websocketpp::endpoint<websocketpp::connection<websocketpp::config::asio_tls_client>,websocketpp::config::asio_tls_client> *v9; // rdi
  websocketpp::endpoint<websocketpp::connection<websocketpp::config::asio_tls_client>,websocketpp::config::asio_tls_client> *v10; // rdi
  websocketpp::endpoint<websocketpp::connection<websocketpp::config::asio_tls_client>,websocketpp::config::asio_tls_client> *v11; // rdi

  std::mutex::~mutex((std::mutex *)((char *)this + 1016));
  std::mutex::~mutex((std::mutex *)((char *)this + 968));
  std::random_device::~random_device((std::random_device *)this + 238);
  v2 = (websocketpp::endpoint<websocketpp::connection<websocketpp::config::asio_tls_client>,websocketpp::config::asio_tls_client> *)*((_QWORD *)this + 112);
  if ( (websocketpp::endpoint<websocketpp::connection<websocketpp::config::asio_tls_client>,websocketpp::config::asio_tls_client> *)((char *)this + 864) == v2 )
  {
    (*(void (__fastcall **)(websocketpp::endpoint<websocketpp::connection<websocketpp::config::asio_tls_client>,websocketpp::config::asio_tls_client> *))(*(_QWORD *)v2 + 32LL))(v2);
  }
  else if ( v2 )
  {
    (*(void (__fastcall **)(websocketpp::endpoint<websocketpp::connection<websocketpp::config::asio_tls_client>,websocketpp::config::asio_tls_client> *))(*(_QWORD *)v2 + 40LL))(v2);
  }
  v3 = (websocketpp::endpoint<websocketpp::connection<websocketpp::config::asio_tls_client>,websocketpp::config::asio_tls_client> *)*((_QWORD *)this + 106);
  if ( (websocketpp::endpoint<websocketpp::connection<websocketpp::config::asio_tls_client>,websocketpp::config::asio_tls_client> *)((char *)this + 816) == v3 )
  {
    (*(void (__fastcall **)(websocketpp::endpoint<websocketpp::connection<websocketpp::config::asio_tls_client>,websocketpp::config::asio_tls_client> *))(*(_QWORD *)v3 + 32LL))(v3);
  }
  else if ( v3 )
  {
    (*(void (__fastcall **)(websocketpp::endpoint<websocketpp::connection<websocketpp::config::asio_tls_client>,websocketpp::config::asio_tls_client> *))(*(_QWORD *)v3 + 40LL))(v3);
  }
  v4 = (websocketpp::endpoint<websocketpp::connection<websocketpp::config::asio_tls_client>,websocketpp::config::asio_tls_client> *)*((_QWORD *)this + 100);
  if ( (websocketpp::endpoint<websocketpp::connection<websocketpp::config::asio_tls_client>,websocketpp::config::asio_tls_client> *)((char *)this + 768) == v4 )
  {
    (*(void (__fastcall **)(websocketpp::endpoint<websocketpp::connection<websocketpp::config::asio_tls_client>,websocketpp::config::asio_tls_client> *))(*(_QWORD *)v4 + 32LL))(v4);
  }
  else if ( v4 )
  {
    (*(void (__fastcall **)(websocketpp::endpoint<websocketpp::connection<websocketpp::config::asio_tls_client>,websocketpp::config::asio_tls_client> *))(*(_QWORD *)v4 + 40LL))(v4);
  }
  v5 = (websocketpp::endpoint<websocketpp::connection<websocketpp::config::asio_tls_client>,websocketpp::config::asio_tls_client> *)*((_QWORD *)this + 94);
  if ( (websocketpp::endpoint<websocketpp::connection<websocketpp::config::asio_tls_client>,websocketpp::config::asio_tls_client> *)((char *)this + 720) == v5 )
  {
    (*(void (__fastcall **)(websocketpp::endpoint<websocketpp::connection<websocketpp::config::asio_tls_client>,websocketpp::config::asio_tls_client> *))(*(_QWORD *)v5 + 32LL))(v5);
  }
  else if ( v5 )
  {
    (*(void (__fastcall **)(websocketpp::endpoint<websocketpp::connection<websocketpp::config::asio_tls_client>,websocketpp::config::asio_tls_client> *))(*(_QWORD *)v5 + 40LL))(v5);
  }
  v6 = (websocketpp::endpoint<websocketpp::connection<websocketpp::config::asio_tls_client>,websocketpp::config::asio_tls_client> *)*((_QWORD *)this + 88);
  if ( (websocketpp::endpoint<websocketpp::connection<websocketpp::config::asio_tls_client>,websocketpp::config::asio_tls_client> *)((char *)this + 672) == v6 )
  {
    (*(void (__fastcall **)(websocketpp::endpoint<websocketpp::connection<websocketpp::config::asio_tls_client>,websocketpp::config::asio_tls_client> *))(*(_QWORD *)v6 + 32LL))(v6);
  }
  else if ( v6 )
  {
    (*(void (__fastcall **)(websocketpp::endpoint<websocketpp::connection<websocketpp::config::asio_tls_client>,websocketpp::config::asio_tls_client> *))(*(_QWORD *)v6 + 40LL))(v6);
  }
  v7 = (websocketpp::endpoint<websocketpp::connection<websocketpp::config::asio_tls_client>,websocketpp::config::asio_tls_client> *)*((_QWORD *)this + 82);
  if ( (websocketpp::endpoint<websocketpp::connection<websocketpp::config::asio_tls_client>,websocketpp::config::asio_tls_client> *)((char *)this + 624) == v7 )
  {
    (*(void (__fastcall **)(websocketpp::endpoint<websocketpp::connection<websocketpp::config::asio_tls_client>,websocketpp::config::asio_tls_client> *))(*(_QWORD *)v7 + 32LL))(v7);
  }
  else if ( v7 )
  {
    (*(void (__fastcall **)(websocketpp::endpoint<websocketpp::connection<websocketpp::config::asio_tls_client>,websocketpp::config::asio_tls_client> *))(*(_QWORD *)v7 + 40LL))(v7);
  }
  v8 = (websocketpp::endpoint<websocketpp::connection<websocketpp::config::asio_tls_client>,websocketpp::config::asio_tls_client> *)*((_QWORD *)this + 76);
  if ( (websocketpp::endpoint<websocketpp::connection<websocketpp::config::asio_tls_client>,websocketpp::config::asio_tls_client> *)((char *)this + 576) == v8 )
  {
    (*(void (__fastcall **)(websocketpp::endpoint<websocketpp::connection<websocketpp::config::asio_tls_client>,websocketpp::config::asio_tls_client> *))(*(_QWORD *)v8 + 32LL))(v8);
  }
  else if ( v8 )
  {
    (*(void (__fastcall **)(websocketpp::endpoint<websocketpp::connection<websocketpp::config::asio_tls_client>,websocketpp::config::asio_tls_client> *))(*(_QWORD *)v8 + 40LL))(v8);
  }
  v9 = (websocketpp::endpoint<websocketpp::connection<websocketpp::config::asio_tls_client>,websocketpp::config::asio_tls_client> *)*((_QWORD *)this + 70);
  if ( (websocketpp::endpoint<websocketpp::connection<websocketpp::config::asio_tls_client>,websocketpp::config::asio_tls_client> *)((char *)this + 528) == v9 )
  {
    (*(void (__fastcall **)(websocketpp::endpoint<websocketpp::connection<websocketpp::config::asio_tls_client>,websocketpp::config::asio_tls_client> *))(*(_QWORD *)v9 + 32LL))(v9);
  }
  else if ( v9 )
  {
    (*(void (__fastcall **)(websocketpp::endpoint<websocketpp::connection<websocketpp::config::asio_tls_client>,websocketpp::config::asio_tls_client> *))(*(_QWORD *)v9 + 40LL))(v9);
  }
  v10 = (websocketpp::endpoint<websocketpp::connection<websocketpp::config::asio_tls_client>,websocketpp::config::asio_tls_client> *)*((_QWORD *)this + 64);
  if ( (websocketpp::endpoint<websocketpp::connection<websocketpp::config::asio_tls_client>,websocketpp::config::asio_tls_client> *)((char *)this + 480) == v10 )
  {
    (*(void (__fastcall **)(websocketpp::endpoint<websocketpp::connection<websocketpp::config::asio_tls_client>,websocketpp::config::asio_tls_client> *))(*(_QWORD *)v10 + 32LL))(v10);
  }
  else if ( v10 )
  {
    (*(void (__fastcall **)(websocketpp::endpoint<websocketpp::connection<websocketpp::config::asio_tls_client>,websocketpp::config::asio_tls_client> *))(*(_QWORD *)v10 + 40LL))(v10);
  }
  v11 = (websocketpp::endpoint<websocketpp::connection<websocketpp::config::asio_tls_client>,websocketpp::config::asio_tls_client> *)*((_QWORD *)this + 58);
  if ( (websocketpp::endpoint<websocketpp::connection<websocketpp::config::asio_tls_client>,websocketpp::config::asio_tls_client> *)((char *)this + 432) == v11 )
  {
    (*(void (__fastcall **)(websocketpp::endpoint<websocketpp::connection<websocketpp::config::asio_tls_client>,websocketpp::config::asio_tls_client> *))(*(_QWORD *)v11 + 32LL))(v11);
    if ( (*((_BYTE *)this + 400) & 1) == 0 )
      goto LABEL_42;
    goto LABEL_41;
  }
  if ( v11 )
    (*(void (__fastcall **)(websocketpp::endpoint<websocketpp::connection<websocketpp::config::asio_tls_client>,websocketpp::config::asio_tls_client> *))(*(_QWORD *)v11 + 40LL))(v11);
  if ( (*((_BYTE *)this + 400) & 1) != 0 )
LABEL_41:
    operator delete(*((void **)this + 52));
LABEL_42:
  std::mutex::~mutex((std::mutex *)((char *)this + 344));
  std::mutex::~mutex((std::mutex *)((char *)this + 288));
  websocketpp::transport::asio::endpoint<websocketpp::config::asio_tls_client::transport_config>::~endpoint((websocketpp::transport::asio::endpoint<websocketpp::config::asio_tls_client::transport_config> *)this);
}


// Address: 0x25f5a60 | Name: _ZN11websocketpp8endpointINS_10connectionINS_6config15asio_tls_clientEEES3_E16set_open_handlerENSt3__18functionIFvNS6_8weak_ptrIvEEEEE
void __fastcall websocketpp::endpoint<websocketpp::connection<websocketpp::config::asio_tls_client>,websocketpp::config::asio_tls_client>::set_open_handler(
        websocketpp::endpoint<websocketpp::connection<websocketpp::config::asio_tls_client>,websocketpp::config::asio_tls_client> *this,
        __int64 a2)
{
  std::mutex *v3; // r14
  __int64 v4; // rdi
  std::function<void (std::weak_ptr<void>)> v5; // [rsp+0h] [rbp-58h] BYREF
  unsigned __int64 v6; // [rsp+38h] [rbp-20h]

  v6 = __readfsqword(0x28u);
  websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel>::write(
    (websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel> *)((char *)this + 288),
    0x400u,
    "set_open_handler");
  v3 = (std::mutex *)((char *)this + 1016);
  std::mutex::lock((std::mutex *)((char *)this + 1016));
  v4 = *(_QWORD *)(a2 + 32);
  if ( v4 )
  {
    if ( a2 == v4 )
    {
      v5.__f_ = (std::function<void (std::weak_ptr<void>)>::__base *)&v5;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 24LL))(v4);
    }
    else
    {
      v5.__f_ = (std::function<void (std::weak_ptr<void>)>::__base *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
    }
  }
  else
  {
    v5.__f_ = 0;
  }
  std::function<void ()(std::weak_ptr<void>)>::swap(&v5, (std::function<void (std::weak_ptr<void>)> *)this + 9);
  if ( &v5 == (std::function<void (std::weak_ptr<void>)> *)v5.__f_ )
  {
    (*((void (__fastcall **)(std::function<void (std::weak_ptr<void>)>::__base *))v5.__f_->_vptr$__base + 4))(v5.__f_);
  }
  else if ( v5.__f_ )
  {
    (*((void (**)(void))v5.__f_->_vptr$__base + 5))();
  }
  std::mutex::unlock(v3);
}


// Address: 0x25f5b50 | Name: _ZN11websocketpp8endpointINS_10connectionINS_6config15asio_tls_clientEEES3_E16set_fail_handlerENSt3__18functionIFvNS6_8weak_ptrIvEEEEE
void __fastcall websocketpp::endpoint<websocketpp::connection<websocketpp::config::asio_tls_client>,websocketpp::config::asio_tls_client>::set_fail_handler(
        websocketpp::endpoint<websocketpp::connection<websocketpp::config::asio_tls_client>,websocketpp::config::asio_tls_client> *this,
        __int64 a2)
{
  std::mutex *v3; // r14
  __int64 v4; // rdi
  std::function<void (std::weak_ptr<void>)> v5; // [rsp+0h] [rbp-58h] BYREF
  unsigned __int64 v6; // [rsp+38h] [rbp-20h]

  v6 = __readfsqword(0x28u);
  websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel>::write(
    (websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel> *)((char *)this + 288),
    0x400u,
    "set_fail_handler");
  v3 = (std::mutex *)((char *)this + 1016);
  std::mutex::lock((std::mutex *)((char *)this + 1016));
  v4 = *(_QWORD *)(a2 + 32);
  if ( v4 )
  {
    if ( a2 == v4 )
    {
      v5.__f_ = (std::function<void (std::weak_ptr<void>)>::__base *)&v5;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 24LL))(v4);
    }
    else
    {
      v5.__f_ = (std::function<void (std::weak_ptr<void>)>::__base *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
    }
  }
  else
  {
    v5.__f_ = 0;
  }
  std::function<void ()(std::weak_ptr<void>)>::swap(&v5, (std::function<void (std::weak_ptr<void>)> *)this + 11);
  if ( &v5 == (std::function<void (std::weak_ptr<void>)> *)v5.__f_ )
  {
    (*((void (__fastcall **)(std::function<void (std::weak_ptr<void>)>::__base *))v5.__f_->_vptr$__base + 4))(v5.__f_);
  }
  else if ( v5.__f_ )
  {
    (*((void (**)(void))v5.__f_->_vptr$__base + 5))();
  }
  std::mutex::unlock(v3);
}


// Address: 0x25f5c40 | Name: _ZN11websocketpp8endpointINS_10connectionINS_6config15asio_tls_clientEEES3_E19set_message_handlerENSt3__18functionIFvNS6_8weak_ptrIvEENS6_10shared_ptrINS_14message_buffer7messageINSB_5alloc15con_msg_managerEEEEEEEE
void __fastcall websocketpp::endpoint<websocketpp::connection<websocketpp::config::asio_tls_client>,websocketpp::config::asio_tls_client>::set_message_handler(
        websocketpp::endpoint<websocketpp::connection<websocketpp::config::asio_tls_client>,websocketpp::config::asio_tls_client> *this,
        __int64 a2)
{
  std::mutex *v3; // r14
  __int64 v4; // rdi
  std::function<void (std::weak_ptr<void>,std::shared_ptr<websocketpp::message_buffer::message<message_buffer::alloc::con_msg_manager> >)> v5; // [rsp+0h] [rbp-58h] BYREF
  unsigned __int64 v6; // [rsp+38h] [rbp-20h]

  v6 = __readfsqword(0x28u);
  websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel>::write(
    (websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel> *)((char *)this + 288),
    0x400u,
    "set_message_handler");
  v3 = (std::mutex *)((char *)this + 1016);
  std::mutex::lock((std::mutex *)((char *)this + 1016));
  v4 = *(_QWORD *)(a2 + 32);
  if ( v4 )
  {
    if ( a2 == v4 )
    {
      v5.__f_ = (std::function<void (std::weak_ptr<void>,std::shared_ptr<websocketpp::message_buffer::message<message_buffer::alloc::con_msg_manager> >)>::__base *)&v5;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 24LL))(v4);
    }
    else
    {
      v5.__f_ = (std::function<void (std::weak_ptr<void>,std::shared_ptr<websocketpp::message_buffer::message<message_buffer::alloc::con_msg_manager> >)>::__base *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
    }
  }
  else
  {
    v5.__f_ = 0;
  }
  std::function<void ()(std::weak_ptr<void>,std::shared_ptr<websocketpp::message_buffer::message<websocketpp::message_buffer::alloc::con_msg_manager>>)>::swap(
    &v5,
    (std::function<void (std::weak_ptr<void>,std::shared_ptr<websocketpp::message_buffer::message<message_buffer::alloc::con_msg_manager> >)> *)this
  + 18);
  if ( &v5 == (std::function<void (std::weak_ptr<void>,std::shared_ptr<websocketpp::message_buffer::message<message_buffer::alloc::con_msg_manager> >)> *)v5.__f_ )
  {
    (*((void (__fastcall **)(std::function<void (std::weak_ptr<void>,std::shared_ptr<websocketpp::message_buffer::message<message_buffer::alloc::con_msg_manager> >)>::__base *))v5.__f_->_vptr$__base
     + 4))(v5.__f_);
  }
  else if ( v5.__f_ )
  {
    (*((void (**)(void))v5.__f_->_vptr$__base + 5))();
  }
  std::mutex::unlock(v3);
}


// Address: 0x25f5d30 | Name: _ZN11websocketpp8endpointINS_10connectionINS_6config15asio_tls_clientEEES3_E17set_close_handlerENSt3__18functionIFvNS6_8weak_ptrIvEEEEE
void __fastcall websocketpp::endpoint<websocketpp::connection<websocketpp::config::asio_tls_client>,websocketpp::config::asio_tls_client>::set_close_handler(
        websocketpp::endpoint<websocketpp::connection<websocketpp::config::asio_tls_client>,websocketpp::config::asio_tls_client> *this,
        __int64 a2)
{
  std::mutex *v3; // r14
  __int64 v4; // rdi
  std::function<void (std::weak_ptr<void>)> v5; // [rsp+0h] [rbp-58h] BYREF
  unsigned __int64 v6; // [rsp+38h] [rbp-20h]

  v6 = __readfsqword(0x28u);
  websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel>::write(
    (websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel> *)((char *)this + 288),
    0x400u,
    "set_close_handler");
  v3 = (std::mutex *)((char *)this + 1016);
  std::mutex::lock((std::mutex *)((char *)this + 1016));
  v4 = *(_QWORD *)(a2 + 32);
  if ( v4 )
  {
    if ( a2 == v4 )
    {
      v5.__f_ = (std::function<void (std::weak_ptr<void>)>::__base *)&v5;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 24LL))(v4);
    }
    else
    {
      v5.__f_ = (std::function<void (std::weak_ptr<void>)>::__base *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
    }
  }
  else
  {
    v5.__f_ = 0;
  }
  std::function<void ()(std::weak_ptr<void>)>::swap(&v5, (std::function<void (std::weak_ptr<void>)> *)this + 10);
  if ( &v5 == (std::function<void (std::weak_ptr<void>)> *)v5.__f_ )
  {
    (*((void (__fastcall **)(std::function<void (std::weak_ptr<void>)>::__base *))v5.__f_->_vptr$__base + 4))(v5.__f_);
  }
  else if ( v5.__f_ )
  {
    (*((void (**)(void))v5.__f_->_vptr$__base + 5))();
  }
  std::mutex::unlock(v3);
}


// Address: 0x25fa130 | Name: _ZN11websocketpp8endpointINS_10connectionINS_6config15asio_tls_clientEEES3_E16get_con_from_hdlENSt3__18weak_ptrIvEE
websocketpp::endpoint<websocketpp::connection<websocketpp::config::asio_tls_client>,websocketpp::config::asio_tls_client> *__fastcall websocketpp::endpoint<websocketpp::connection<websocketpp::config::asio_tls_client>,websocketpp::config::asio_tls_client>::get_con_from_hdl(
        websocketpp::endpoint<websocketpp::connection<websocketpp::config::asio_tls_client>,websocketpp::config::asio_tls_client> *this,
        websocketpp::connection_hdl hdl)
{
  std::__shared_weak_count *cntrl; // rbx
  volatile signed __int64 *v3; // rax
  char *exception; // rax
  int val; // ecx
  const std::error_category *cat; // rdx
  std::error_code v8; // [rsp+0h] [rbp-38h] BYREF
  __int64 hdla; // [rsp+10h] [rbp-28h] BYREF
  std::__shared_weak_count *v10; // [rsp+18h] [rbp-20h]

  cntrl = hdl.__cntrl_;
  v8.__val_ = 0;
  v8.__cat_ = (const std::error_category *)std::system_category();
  hdla = *(_QWORD *)cntrl;
  v3 = (volatile signed __int64 *)*((_QWORD *)cntrl + 1);
  v10 = (std::__shared_weak_count *)v3;
  if ( v3 )
    _InterlockedAdd64(v3 + 2, 1u);
  websocketpp::endpoint<websocketpp::connection<websocketpp::config::asio_tls_client>,websocketpp::config::asio_tls_client>::get_con_from_hdl(
    this,
    (websocketpp::connection_hdl)__PAIR128__(&hdla, (unsigned __int64)hdl.__ptr_),
    &v8);
  if ( v10 )
    std::__shared_weak_count::__release_weak(v10);
  if ( v8.__val_ )
  {
    exception = (char *)__cxa_allocate_exception(0x30u);
    val = v8.__val_;
    cat = v8.__cat_;
    *(_QWORD *)exception = off_29C2B38;
    *(_OWORD *)(exception + 8) = 0;
    *((_QWORD *)exception + 3) = 0;
    *((_DWORD *)exception + 8) = val;
    *((_QWORD *)exception + 5) = cat;
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'websocketpp::exception,
      (void (*)(void *))websocketpp::exception::~exception);
  }
  return this;
}


// Address: 0x25fa2f0 | Name: _ZN11websocketpp8endpointINS_10connectionINS_6config15asio_tls_clientEEES3_E16get_con_from_hdlENSt3__18weak_ptrIvEERNS6_10error_codeE
websocketpp::endpoint<websocketpp::connection<websocketpp::config::asio_tls_client>,websocketpp::config::asio_tls_client> *__fastcall websocketpp::endpoint<websocketpp::connection<websocketpp::config::asio_tls_client>,websocketpp::config::asio_tls_client>::get_con_from_hdl(
        websocketpp::endpoint<websocketpp::connection<websocketpp::config::asio_tls_client>,websocketpp::config::asio_tls_client> *this,
        websocketpp::connection_hdl hdl,
        std::error_code *ec)
{
  std::__shared_weak_count *cntrl; // r13
  std::__shared_weak_count *v6; // rdi
  volatile signed __int64 *v7; // rax
  std::__shared_weak_count *v8; // rbx

  cntrl = hdl.__cntrl_;
  std::mutex::lock((std::mutex *)((char *)hdl.__ptr_ + 1016));
  v6 = (std::__shared_weak_count *)*((_QWORD *)cntrl + 1);
  if ( v6 && (v7 = (volatile signed __int64 *)std::__shared_weak_count::lock(v6)) != 0 )
  {
    v8 = (std::__shared_weak_count *)v7;
    *(_QWORD *)this = *(_QWORD *)cntrl;
    *((_QWORD *)this + 1) = v7;
    _InterlockedAdd64(v7 + 1, 1u);
    if ( !_InterlockedExchangeAdd64(v7 + 1, 0xFFFFFFFFFFFFFFFFLL) )
    {
      (*(void (__fastcall **)(volatile signed __int64 *))(*v7 + 16))(v7);
      std::__shared_weak_count::__release_weak(v8);
      if ( *(_QWORD *)this )
        goto LABEL_10;
      goto LABEL_8;
    }
  }
  else
  {
    *(_OWORD *)this = 0;
  }
  if ( *(_QWORD *)this )
    goto LABEL_10;
LABEL_8:
  if ( !(_BYTE)byte_2B128A0 && __cxa_guard_acquire(&byte_2B128A0) )
  {
    qword_2B12898 = (__int64)off_29C2948;
    __cxa_atexit((void (*)(void *))&std::error_category::~error_category, &qword_2B12898, &dso_handle);
    __cxa_guard_release(&byte_2B128A0);
  }
  ec->__val_ = 15;
  ec->__cat_ = (const std::error_category *)&qword_2B12898;
LABEL_10:
  std::mutex::unlock((std::mutex *)((char *)hdl.__ptr_ + 1016));
  return this;
}


// Address: 0x264c190 | Name: _ZN11websocketpp8endpointINS_10connectionINS_6config11asio_clientEEES3_EC2Eb
void __fastcall websocketpp::endpoint<websocketpp::connection<websocketpp::config::asio_client>,websocketpp::config::asio_client>::endpoint(
        websocketpp::endpoint<websocketpp::connection<websocketpp::config::asio_client>,websocketpp::config::asio_client> *this,
        bool p_is_server)
{
  websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel> *v2; // r14
  std::mutex *v3; // r15
  char v4; // [rsp+0h] [rbp-58h] BYREF
  char v5[13]; // [rsp+1h] [rbp-57h] BYREF
  __int16 v6; // [rsp+Eh] [rbp-4Ah]
  void *ptr; // [rsp+10h] [rbp-48h]

  *((_QWORD *)this + 4) = 0;
  *((_QWORD *)this + 10) = 0;
  *((_QWORD *)this + 16) = 0;
  *((_QWORD *)this + 18) = 0;
  *((_BYTE *)this + 152) = 0;
  *((_DWORD *)this + 58) = 0;
  *((_OWORD *)this + 12) = 0;
  *((_OWORD *)this + 11) = 0;
  *((_OWORD *)this + 10) = 0;
  *(_QWORD *)((char *)this + 205) = 0;
  v2 = (websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel> *)((char *)this + 240);
  *((_OWORD *)this + 16) = 0;
  *((_OWORD *)this + 15) = 0;
  *((_QWORD *)this + 34) = 0;
  *((_QWORD *)this + 35) = 4294966271LL;
  *((_QWORD *)this + 36) = &std::cout;
  v3 = (std::mutex *)((char *)this + 296);
  *(_OWORD *)((char *)this + 312) = 0;
  *(_OWORD *)((char *)this + 296) = 0;
  *((_QWORD *)this + 41) = 0;
  *((_DWORD *)this + 84) = -2;
  *((_DWORD *)this + 85) = 0;
  *((_QWORD *)this + 43) = &std::cerr;
  *((_OWORD *)this + 22) = 0;
  *((_QWORD *)this + 46) = 0;
  strcpy((char *)this + 352, "\"WebSocket++/0.5.1");
  *((_QWORD *)this + 52) = 0;
  *((_QWORD *)this + 58) = 0;
  *((_QWORD *)this + 64) = 0;
  *((_QWORD *)this + 70) = 0;
  *((_QWORD *)this + 76) = 0;
  *((_QWORD *)this + 82) = 0;
  *((_QWORD *)this + 88) = 0;
  *((_QWORD *)this + 94) = 0;
  *((_QWORD *)this + 100) = 0;
  *((_QWORD *)this + 106) = 0;
  *((_OWORD *)this + 54) = xmmword_3E8F50;
  *((_OWORD *)this + 55) = xmmword_3EAB40;
  *((_QWORD *)this + 112) = 32000000;
  v6 = 0;
  ptr = 0;
  v4 = 24;
  strcpy(v5, "/dev/urandom");
  std::random_device::random_device((char *)this + 904, &v4);
  if ( (v4 & 1) != 0 )
    operator delete(ptr);
  *(_QWORD *)((char *)this + 908) = 0xFFFFFFFF00000000LL;
  *(_OWORD *)((char *)this + 936) = 0;
  *(_OWORD *)((char *)this + 920) = 0;
  *((_QWORD *)this + 119) = 0;
  *((_BYTE *)this + 960) = p_is_server;
  *(_OWORD *)((char *)this + 984) = 0;
  *(_OWORD *)((char *)this + 968) = 0;
  *((_QWORD *)this + 125) = 0;
  std::mutex::lock(&v2->m_lock);
  *((_DWORD *)this + 71) |= *((_DWORD *)this + 70) & 0xFFFFFBFF;
  std::mutex::unlock(&v2->m_lock);
  std::mutex::lock(v3);
  *((_DWORD *)this + 85) |= *((_DWORD *)this + 84) & 0xFFFFFFFE;
  std::mutex::unlock(v3);
  websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel>::write(
    v2,
    0x400u,
    "endpoint constructor");
  *((_QWORD *)this + 28) = v2;
  *((_QWORD *)this + 27) = v3;
}


// Address: 0x264c870 | Name: _ZN11websocketpp8endpointINS_10connectionINS_6config11asio_clientEEES3_ED2Ev
void __fastcall websocketpp::endpoint<websocketpp::connection<websocketpp::config::asio_client>,websocketpp::config::asio_client>::~endpoint(
        websocketpp::endpoint<websocketpp::connection<websocketpp::config::asio_client>,websocketpp::config::asio_client> *this)
{
  websocketpp::endpoint<websocketpp::connection<websocketpp::config::asio_client>,websocketpp::config::asio_client> *v2; // rdi
  websocketpp::endpoint<websocketpp::connection<websocketpp::config::asio_client>,websocketpp::config::asio_client> *v3; // rdi
  websocketpp::endpoint<websocketpp::connection<websocketpp::config::asio_client>,websocketpp::config::asio_client> *v4; // rdi
  websocketpp::endpoint<websocketpp::connection<websocketpp::config::asio_client>,websocketpp::config::asio_client> *v5; // rdi
  websocketpp::endpoint<websocketpp::connection<websocketpp::config::asio_client>,websocketpp::config::asio_client> *v6; // rdi
  websocketpp::endpoint<websocketpp::connection<websocketpp::config::asio_client>,websocketpp::config::asio_client> *v7; // rdi
  websocketpp::endpoint<websocketpp::connection<websocketpp::config::asio_client>,websocketpp::config::asio_client> *v8; // rdi
  websocketpp::endpoint<websocketpp::connection<websocketpp::config::asio_client>,websocketpp::config::asio_client> *v9; // rdi
  websocketpp::endpoint<websocketpp::connection<websocketpp::config::asio_client>,websocketpp::config::asio_client> *v10; // rdi
  websocketpp::endpoint<websocketpp::connection<websocketpp::config::asio_client>,websocketpp::config::asio_client> *v11; // rdi

  std::mutex::~mutex((std::mutex *)((char *)this + 968));
  std::mutex::~mutex((std::mutex *)this + 23);
  std::random_device::~random_device((std::random_device *)this + 226);
  v2 = (websocketpp::endpoint<websocketpp::connection<websocketpp::config::asio_client>,websocketpp::config::asio_client> *)*((_QWORD *)this + 106);
  if ( (websocketpp::endpoint<websocketpp::connection<websocketpp::config::asio_client>,websocketpp::config::asio_client> *)((char *)this + 816) == v2 )
  {
    (*(void (__fastcall **)(websocketpp::endpoint<websocketpp::connection<websocketpp::config::asio_client>,websocketpp::config::asio_client> *))(*(_QWORD *)v2 + 32LL))(v2);
  }
  else if ( v2 )
  {
    (*(void (__fastcall **)(websocketpp::endpoint<websocketpp::connection<websocketpp::config::asio_client>,websocketpp::config::asio_client> *))(*(_QWORD *)v2 + 40LL))(v2);
  }
  v3 = (websocketpp::endpoint<websocketpp::connection<websocketpp::config::asio_client>,websocketpp::config::asio_client> *)*((_QWORD *)this + 100);
  if ( (websocketpp::endpoint<websocketpp::connection<websocketpp::config::asio_client>,websocketpp::config::asio_client> *)((char *)this + 768) == v3 )
  {
    (*(void (__fastcall **)(websocketpp::endpoint<websocketpp::connection<websocketpp::config::asio_client>,websocketpp::config::asio_client> *))(*(_QWORD *)v3 + 32LL))(v3);
  }
  else if ( v3 )
  {
    (*(void (__fastcall **)(websocketpp::endpoint<websocketpp::connection<websocketpp::config::asio_client>,websocketpp::config::asio_client> *))(*(_QWORD *)v3 + 40LL))(v3);
  }
  v4 = (websocketpp::endpoint<websocketpp::connection<websocketpp::config::asio_client>,websocketpp::config::asio_client> *)*((_QWORD *)this + 94);
  if ( (websocketpp::endpoint<websocketpp::connection<websocketpp::config::asio_client>,websocketpp::config::asio_client> *)((char *)this + 720) == v4 )
  {
    (*(void (__fastcall **)(websocketpp::endpoint<websocketpp::connection<websocketpp::config::asio_client>,websocketpp::config::asio_client> *))(*(_QWORD *)v4 + 32LL))(v4);
  }
  else if ( v4 )
  {
    (*(void (__fastcall **)(websocketpp::endpoint<websocketpp::connection<websocketpp::config::asio_client>,websocketpp::config::asio_client> *))(*(_QWORD *)v4 + 40LL))(v4);
  }
  v5 = (websocketpp::endpoint<websocketpp::connection<websocketpp::config::asio_client>,websocketpp::config::asio_client> *)*((_QWORD *)this + 88);
  if ( (websocketpp::endpoint<websocketpp::connection<websocketpp::config::asio_client>,websocketpp::config::asio_client> *)((char *)this + 672) == v5 )
  {
    (*(void (__fastcall **)(websocketpp::endpoint<websocketpp::connection<websocketpp::config::asio_client>,websocketpp::config::asio_client> *))(*(_QWORD *)v5 + 32LL))(v5);
  }
  else if ( v5 )
  {
    (*(void (__fastcall **)(websocketpp::endpoint<websocketpp::connection<websocketpp::config::asio_client>,websocketpp::config::asio_client> *))(*(_QWORD *)v5 + 40LL))(v5);
  }
  v6 = (websocketpp::endpoint<websocketpp::connection<websocketpp::config::asio_client>,websocketpp::config::asio_client> *)*((_QWORD *)this + 82);
  if ( (websocketpp::endpoint<websocketpp::connection<websocketpp::config::asio_client>,websocketpp::config::asio_client> *)((char *)this + 624) == v6 )
  {
    (*(void (__fastcall **)(websocketpp::endpoint<websocketpp::connection<websocketpp::config::asio_client>,websocketpp::config::asio_client> *))(*(_QWORD *)v6 + 32LL))(v6);
  }
  else if ( v6 )
  {
    (*(void (__fastcall **)(websocketpp::endpoint<websocketpp::connection<websocketpp::config::asio_client>,websocketpp::config::asio_client> *))(*(_QWORD *)v6 + 40LL))(v6);
  }
  v7 = (websocketpp::endpoint<websocketpp::connection<websocketpp::config::asio_client>,websocketpp::config::asio_client> *)*((_QWORD *)this + 76);
  if ( (websocketpp::endpoint<websocketpp::connection<websocketpp::config::asio_client>,websocketpp::config::asio_client> *)((char *)this + 576) == v7 )
  {
    (*(void (__fastcall **)(websocketpp::endpoint<websocketpp::connection<websocketpp::config::asio_client>,websocketpp::config::asio_client> *))(*(_QWORD *)v7 + 32LL))(v7);
  }
  else if ( v7 )
  {
    (*(void (__fastcall **)(websocketpp::endpoint<websocketpp::connection<websocketpp::config::asio_client>,websocketpp::config::asio_client> *))(*(_QWORD *)v7 + 40LL))(v7);
  }
  v8 = (websocketpp::endpoint<websocketpp::connection<websocketpp::config::asio_client>,websocketpp::config::asio_client> *)*((_QWORD *)this + 70);
  if ( (websocketpp::endpoint<websocketpp::connection<websocketpp::config::asio_client>,websocketpp::config::asio_client> *)((char *)this + 528) == v8 )
  {
    (*(void (__fastcall **)(websocketpp::endpoint<websocketpp::connection<websocketpp::config::asio_client>,websocketpp::config::asio_client> *))(*(_QWORD *)v8 + 32LL))(v8);
  }
  else if ( v8 )
  {
    (*(void (__fastcall **)(websocketpp::endpoint<websocketpp::connection<websocketpp::config::asio_client>,websocketpp::config::asio_client> *))(*(_QWORD *)v8 + 40LL))(v8);
  }
  v9 = (websocketpp::endpoint<websocketpp::connection<websocketpp::config::asio_client>,websocketpp::config::asio_client> *)*((_QWORD *)this + 64);
  if ( (websocketpp::endpoint<websocketpp::connection<websocketpp::config::asio_client>,websocketpp::config::asio_client> *)((char *)this + 480) == v9 )
  {
    (*(void (__fastcall **)(websocketpp::endpoint<websocketpp::connection<websocketpp::config::asio_client>,websocketpp::config::asio_client> *))(*(_QWORD *)v9 + 32LL))(v9);
  }
  else if ( v9 )
  {
    (*(void (__fastcall **)(websocketpp::endpoint<websocketpp::connection<websocketpp::config::asio_client>,websocketpp::config::asio_client> *))(*(_QWORD *)v9 + 40LL))(v9);
  }
  v10 = (websocketpp::endpoint<websocketpp::connection<websocketpp::config::asio_client>,websocketpp::config::asio_client> *)*((_QWORD *)this + 58);
  if ( (websocketpp::endpoint<websocketpp::connection<websocketpp::config::asio_client>,websocketpp::config::asio_client> *)((char *)this + 432) == v10 )
  {
    (*(void (__fastcall **)(websocketpp::endpoint<websocketpp::connection<websocketpp::config::asio_client>,websocketpp::config::asio_client> *))(*(_QWORD *)v10 + 32LL))(v10);
  }
  else if ( v10 )
  {
    (*(void (__fastcall **)(websocketpp::endpoint<websocketpp::connection<websocketpp::config::asio_client>,websocketpp::config::asio_client> *))(*(_QWORD *)v10 + 40LL))(v10);
  }
  v11 = (websocketpp::endpoint<websocketpp::connection<websocketpp::config::asio_client>,websocketpp::config::asio_client> *)*((_QWORD *)this + 52);
  if ( (websocketpp::endpoint<websocketpp::connection<websocketpp::config::asio_client>,websocketpp::config::asio_client> *)((char *)this + 384) == v11 )
  {
    (*(void (__fastcall **)(websocketpp::endpoint<websocketpp::connection<websocketpp::config::asio_client>,websocketpp::config::asio_client> *))(*(_QWORD *)v11 + 32LL))(v11);
    if ( (*((_BYTE *)this + 352) & 1) == 0 )
      goto LABEL_42;
    goto LABEL_41;
  }
  if ( v11 )
    (*(void (__fastcall **)(websocketpp::endpoint<websocketpp::connection<websocketpp::config::asio_client>,websocketpp::config::asio_client> *))(*(_QWORD *)v11 + 40LL))(v11);
  if ( (*((_BYTE *)this + 352) & 1) != 0 )
LABEL_41:
    operator delete(*((void **)this + 46));
LABEL_42:
  std::mutex::~mutex((std::mutex *)((char *)this + 296));
  std::mutex::~mutex((std::mutex *)this + 6);
  websocketpp::transport::asio::endpoint<websocketpp::config::asio_client::transport_config>::~endpoint((websocketpp::transport::asio::endpoint<websocketpp::config::asio_client::transport_config> *)this);
}


// Address: 0x264ca60 | Name: _ZN11websocketpp8endpointINS_10connectionINS_6config11asio_clientEEES3_E16set_open_handlerENSt3__18functionIFvNS6_8weak_ptrIvEEEEE
void __fastcall websocketpp::endpoint<websocketpp::connection<websocketpp::config::asio_client>,websocketpp::config::asio_client>::set_open_handler(
        websocketpp::endpoint<websocketpp::connection<websocketpp::config::asio_client>,websocketpp::config::asio_client> *this,
        __int64 a2)
{
  std::mutex *v3; // r14
  __int64 v4; // rdi
  std::function<void (std::weak_ptr<void>)> v5; // [rsp+0h] [rbp-58h] BYREF
  unsigned __int64 v6; // [rsp+38h] [rbp-20h]

  v6 = __readfsqword(0x28u);
  websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel>::write(
    (websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel> *)((char *)this + 240),
    0x400u,
    "set_open_handler");
  v3 = (std::mutex *)((char *)this + 968);
  std::mutex::lock((std::mutex *)((char *)this + 968));
  v4 = *(_QWORD *)(a2 + 32);
  if ( v4 )
  {
    if ( a2 == v4 )
    {
      v5.__f_ = (std::function<void (std::weak_ptr<void>)>::__base *)&v5;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 24LL))(v4);
    }
    else
    {
      v5.__f_ = (std::function<void (std::weak_ptr<void>)>::__base *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
    }
  }
  else
  {
    v5.__f_ = 0;
  }
  std::function<void ()(std::weak_ptr<void>)>::swap(&v5, (std::function<void (std::weak_ptr<void>)> *)this + 8);
  if ( &v5 == (std::function<void (std::weak_ptr<void>)> *)v5.__f_ )
  {
    (*((void (__fastcall **)(std::function<void (std::weak_ptr<void>)>::__base *))v5.__f_->_vptr$__base + 4))(v5.__f_);
  }
  else if ( v5.__f_ )
  {
    (*((void (**)(void))v5.__f_->_vptr$__base + 5))();
  }
  std::mutex::unlock(v3);
}


// Address: 0x264cb50 | Name: _ZN11websocketpp8endpointINS_10connectionINS_6config11asio_clientEEES3_E16set_fail_handlerENSt3__18functionIFvNS6_8weak_ptrIvEEEEE
void __fastcall websocketpp::endpoint<websocketpp::connection<websocketpp::config::asio_client>,websocketpp::config::asio_client>::set_fail_handler(
        websocketpp::endpoint<websocketpp::connection<websocketpp::config::asio_client>,websocketpp::config::asio_client> *this,
        __int64 a2)
{
  std::mutex *v3; // r14
  __int64 v4; // rdi
  std::function<void (std::weak_ptr<void>)> v5; // [rsp+0h] [rbp-58h] BYREF
  unsigned __int64 v6; // [rsp+38h] [rbp-20h]

  v6 = __readfsqword(0x28u);
  websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel>::write(
    (websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel> *)((char *)this + 240),
    0x400u,
    "set_fail_handler");
  v3 = (std::mutex *)((char *)this + 968);
  std::mutex::lock((std::mutex *)((char *)this + 968));
  v4 = *(_QWORD *)(a2 + 32);
  if ( v4 )
  {
    if ( a2 == v4 )
    {
      v5.__f_ = (std::function<void (std::weak_ptr<void>)>::__base *)&v5;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 24LL))(v4);
    }
    else
    {
      v5.__f_ = (std::function<void (std::weak_ptr<void>)>::__base *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
    }
  }
  else
  {
    v5.__f_ = 0;
  }
  std::function<void ()(std::weak_ptr<void>)>::swap(&v5, (std::function<void (std::weak_ptr<void>)> *)this + 10);
  if ( &v5 == (std::function<void (std::weak_ptr<void>)> *)v5.__f_ )
  {
    (*((void (__fastcall **)(std::function<void (std::weak_ptr<void>)>::__base *))v5.__f_->_vptr$__base + 4))(v5.__f_);
  }
  else if ( v5.__f_ )
  {
    (*((void (**)(void))v5.__f_->_vptr$__base + 5))();
  }
  std::mutex::unlock(v3);
}


// Address: 0x264cc40 | Name: _ZN11websocketpp8endpointINS_10connectionINS_6config11asio_clientEEES3_E19set_message_handlerENSt3__18functionIFvNS6_8weak_ptrIvEENS6_10shared_ptrINS_14message_buffer7messageINSB_5alloc15con_msg_managerEEEEEEEE
void __fastcall websocketpp::endpoint<websocketpp::connection<websocketpp::config::asio_client>,websocketpp::config::asio_client>::set_message_handler(
        websocketpp::endpoint<websocketpp::connection<websocketpp::config::asio_client>,websocketpp::config::asio_client> *this,
        __int64 a2)
{
  std::mutex *v3; // r14
  __int64 v4; // rdi
  std::function<void (std::weak_ptr<void>,std::shared_ptr<websocketpp::message_buffer::message<message_buffer::alloc::con_msg_manager> >)> v5; // [rsp+0h] [rbp-58h] BYREF
  unsigned __int64 v6; // [rsp+38h] [rbp-20h]

  v6 = __readfsqword(0x28u);
  websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel>::write(
    (websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel> *)((char *)this + 240),
    0x400u,
    "set_message_handler");
  v3 = (std::mutex *)((char *)this + 968);
  std::mutex::lock((std::mutex *)((char *)this + 968));
  v4 = *(_QWORD *)(a2 + 32);
  if ( v4 )
  {
    if ( a2 == v4 )
    {
      v5.__f_ = (std::function<void (std::weak_ptr<void>,std::shared_ptr<websocketpp::message_buffer::message<message_buffer::alloc::con_msg_manager> >)>::__base *)&v5;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 24LL))(v4);
    }
    else
    {
      v5.__f_ = (std::function<void (std::weak_ptr<void>,std::shared_ptr<websocketpp::message_buffer::message<message_buffer::alloc::con_msg_manager> >)>::__base *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
    }
  }
  else
  {
    v5.__f_ = 0;
  }
  std::function<void ()(std::weak_ptr<void>,std::shared_ptr<websocketpp::message_buffer::message<websocketpp::message_buffer::alloc::con_msg_manager>>)>::swap(
    &v5,
    (std::function<void (std::weak_ptr<void>,std::shared_ptr<websocketpp::message_buffer::message<message_buffer::alloc::con_msg_manager> >)> *)this
  + 17);
  if ( &v5 == (std::function<void (std::weak_ptr<void>,std::shared_ptr<websocketpp::message_buffer::message<message_buffer::alloc::con_msg_manager> >)> *)v5.__f_ )
  {
    (*((void (__fastcall **)(std::function<void (std::weak_ptr<void>,std::shared_ptr<websocketpp::message_buffer::message<message_buffer::alloc::con_msg_manager> >)>::__base *))v5.__f_->_vptr$__base
     + 4))(v5.__f_);
  }
  else if ( v5.__f_ )
  {
    (*((void (**)(void))v5.__f_->_vptr$__base + 5))();
  }
  std::mutex::unlock(v3);
}


// Address: 0x264cd30 | Name: _ZN11websocketpp8endpointINS_10connectionINS_6config11asio_clientEEES3_E17set_close_handlerENSt3__18functionIFvNS6_8weak_ptrIvEEEEE
void __fastcall websocketpp::endpoint<websocketpp::connection<websocketpp::config::asio_client>,websocketpp::config::asio_client>::set_close_handler(
        websocketpp::endpoint<websocketpp::connection<websocketpp::config::asio_client>,websocketpp::config::asio_client> *this,
        __int64 a2)
{
  std::mutex *v3; // r14
  __int64 v4; // rdi
  std::function<void (std::weak_ptr<void>)> v5; // [rsp+0h] [rbp-58h] BYREF
  unsigned __int64 v6; // [rsp+38h] [rbp-20h]

  v6 = __readfsqword(0x28u);
  websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel>::write(
    (websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel> *)((char *)this + 240),
    0x400u,
    "set_close_handler");
  v3 = (std::mutex *)((char *)this + 968);
  std::mutex::lock((std::mutex *)((char *)this + 968));
  v4 = *(_QWORD *)(a2 + 32);
  if ( v4 )
  {
    if ( a2 == v4 )
    {
      v5.__f_ = (std::function<void (std::weak_ptr<void>)>::__base *)&v5;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 24LL))(v4);
    }
    else
    {
      v5.__f_ = (std::function<void (std::weak_ptr<void>)>::__base *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
    }
  }
  else
  {
    v5.__f_ = 0;
  }
  std::function<void ()(std::weak_ptr<void>)>::swap(&v5, (std::function<void (std::weak_ptr<void>)> *)this + 9);
  if ( &v5 == (std::function<void (std::weak_ptr<void>)> *)v5.__f_ )
  {
    (*((void (__fastcall **)(std::function<void (std::weak_ptr<void>)>::__base *))v5.__f_->_vptr$__base + 4))(v5.__f_);
  }
  else if ( v5.__f_ )
  {
    (*((void (**)(void))v5.__f_->_vptr$__base + 5))();
  }
  std::mutex::unlock(v3);
}


// Address: 0x264e240 | Name: _ZN11websocketpp8endpointINS_10connectionINS_6config11asio_clientEEES3_E16get_con_from_hdlENSt3__18weak_ptrIvEE
websocketpp::endpoint<websocketpp::connection<websocketpp::config::asio_client>,websocketpp::config::asio_client> *__fastcall websocketpp::endpoint<websocketpp::connection<websocketpp::config::asio_client>,websocketpp::config::asio_client>::get_con_from_hdl(
        websocketpp::endpoint<websocketpp::connection<websocketpp::config::asio_client>,websocketpp::config::asio_client> *this,
        websocketpp::connection_hdl hdl)
{
  std::__shared_weak_count *cntrl; // rbx
  volatile signed __int64 *v3; // rax
  char *exception; // rax
  int val; // ecx
  const std::error_category *cat; // rdx
  std::error_code v8; // [rsp+0h] [rbp-38h] BYREF
  __int64 hdla; // [rsp+10h] [rbp-28h] BYREF
  std::__shared_weak_count *v10; // [rsp+18h] [rbp-20h]

  cntrl = hdl.__cntrl_;
  v8.__val_ = 0;
  v8.__cat_ = (const std::error_category *)std::system_category();
  hdla = *(_QWORD *)cntrl;
  v3 = (volatile signed __int64 *)*((_QWORD *)cntrl + 1);
  v10 = (std::__shared_weak_count *)v3;
  if ( v3 )
    _InterlockedAdd64(v3 + 2, 1u);
  websocketpp::endpoint<websocketpp::connection<websocketpp::config::asio_client>,websocketpp::config::asio_client>::get_con_from_hdl(
    this,
    (websocketpp::connection_hdl)__PAIR128__(&hdla, (unsigned __int64)hdl.__ptr_),
    &v8);
  if ( v10 )
    std::__shared_weak_count::__release_weak(v10);
  if ( v8.__val_ )
  {
    exception = (char *)__cxa_allocate_exception(0x30u);
    val = v8.__val_;
    cat = v8.__cat_;
    *(_QWORD *)exception = off_29C2B38;
    *(_OWORD *)(exception + 8) = 0;
    *((_QWORD *)exception + 3) = 0;
    *((_DWORD *)exception + 8) = val;
    *((_QWORD *)exception + 5) = cat;
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'websocketpp::exception,
      (void (*)(void *))websocketpp::exception::~exception);
  }
  return this;
}


// Address: 0x264e400 | Name: _ZN11websocketpp8endpointINS_10connectionINS_6config11asio_clientEEES3_E16get_con_from_hdlENSt3__18weak_ptrIvEERNS6_10error_codeE
websocketpp::endpoint<websocketpp::connection<websocketpp::config::asio_client>,websocketpp::config::asio_client> *__fastcall websocketpp::endpoint<websocketpp::connection<websocketpp::config::asio_client>,websocketpp::config::asio_client>::get_con_from_hdl(
        websocketpp::endpoint<websocketpp::connection<websocketpp::config::asio_client>,websocketpp::config::asio_client> *this,
        websocketpp::connection_hdl hdl,
        std::error_code *ec)
{
  std::__shared_weak_count *cntrl; // r13
  std::__shared_weak_count *v6; // rdi
  volatile signed __int64 *v7; // rax
  std::__shared_weak_count *v8; // rbx

  cntrl = hdl.__cntrl_;
  std::mutex::lock((std::mutex *)((char *)hdl.__ptr_ + 968));
  v6 = (std::__shared_weak_count *)*((_QWORD *)cntrl + 1);
  if ( v6 && (v7 = (volatile signed __int64 *)std::__shared_weak_count::lock(v6)) != 0 )
  {
    v8 = (std::__shared_weak_count *)v7;
    *(_QWORD *)this = *(_QWORD *)cntrl;
    *((_QWORD *)this + 1) = v7;
    _InterlockedAdd64(v7 + 1, 1u);
    if ( !_InterlockedExchangeAdd64(v7 + 1, 0xFFFFFFFFFFFFFFFFLL) )
    {
      (*(void (__fastcall **)(volatile signed __int64 *))(*v7 + 16))(v7);
      std::__shared_weak_count::__release_weak(v8);
      if ( *(_QWORD *)this )
        goto LABEL_10;
      goto LABEL_8;
    }
  }
  else
  {
    *(_OWORD *)this = 0;
  }
  if ( *(_QWORD *)this )
    goto LABEL_10;
LABEL_8:
  if ( !(_BYTE)byte_2B128A0 && __cxa_guard_acquire(&byte_2B128A0) )
  {
    qword_2B12898 = (__int64)off_29C2948;
    __cxa_atexit((void (*)(void *))&std::error_category::~error_category, &qword_2B12898, &dso_handle);
    __cxa_guard_release(&byte_2B128A0);
  }
  ec->__val_ = 15;
  ec->__cat_ = (const std::error_category *)&qword_2B12898;
LABEL_10:
  std::mutex::unlock((std::mutex *)((char *)hdl.__ptr_ + 968));
  return this;
}


