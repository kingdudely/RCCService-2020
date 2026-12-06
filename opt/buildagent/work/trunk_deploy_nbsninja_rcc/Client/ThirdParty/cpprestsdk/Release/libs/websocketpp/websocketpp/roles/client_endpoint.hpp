// Address: 0x25f5e20 | Name: _ZN11websocketpp6clientINS_6config15asio_tls_clientEE14get_connectionERKNSt3__112basic_stringIcNS4_11char_traitsIcEENS4_9allocatorIcEEEERNS4_10error_codeE
websocketpp::client<websocketpp::config::asio_tls_client> *__fastcall websocketpp::client<websocketpp::config::asio_tls_client>::get_connection(
        websocketpp::client<websocketpp::config::asio_tls_client> *a1,
        websocketpp::client<websocketpp::config::asio_tls_client> *this,
        const std::string *u,
        std::error_code *ec)
{
  volatile signed __int64 *v6; // r14
  websocketpp::client<websocketpp::config::asio_tls_client> *v7; // rsi
  websocketpp::client<websocketpp::config::asio_tls_client>::connection_ptr connection; // rax
  websocketpp::client<websocketpp::config::asio_tls_client> *v9; // rbp
  std::__shared_weak_count *v10; // r12
  char *location; // [rsp+8h] [rbp-40h] BYREF
  std::__shared_weak_count *v14; // [rsp+10h] [rbp-38h]

  v6 = (volatile signed __int64 *)operator new(0x68u);
  *(_OWORD *)(v6 + 1) = 0;
  *v6 = (volatile signed __int64)off_29C2F58;
  v7 = u;
  websocketpp::uri::uri((websocketpp::uri *)(v6 + 3), u);
  if ( *((_BYTE *)v6 + 99) )
  {
    location = (char *)(v6 + 3);
    v14 = (std::__shared_weak_count *)v6;
    _InterlockedAdd64(v6 + 1, 1u);
    v9 = a1;
    v7 = this;
    connection = websocketpp::client<websocketpp::config::asio_tls_client>::get_connection(
                   a1,
                   (websocketpp::uri_ptr)__PAIR128__(&location, (unsigned __int64)this),
                   ec);
    v10 = v14;
    if ( v14 && !_InterlockedExchangeAdd64((volatile signed __int64 *)v14 + 1, 0xFFFFFFFFFFFFFFFFLL) )
    {
      (*(void (__fastcall **)(std::__shared_weak_count *, websocketpp::client<websocketpp::config::asio_tls_client> *, std::__shared_weak_count *))(*(_QWORD *)v10 + 16LL))(
        v10,
        this,
        connection.__cntrl_);
      std::__shared_weak_count::__release_weak(v10);
    }
  }
  else
  {
    v9 = a1;
    if ( !(_BYTE)byte_2B128A0 && __cxa_guard_acquire(&byte_2B128A0) )
    {
      qword_2B12898 = (__int64)off_29C2948;
      v7 = (websocketpp::client<websocketpp::config::asio_tls_client> *)&qword_2B12898;
      __cxa_atexit((void (*)(void *))&std::error_category::~error_category, &qword_2B12898, &dso_handle);
      __cxa_guard_release(&byte_2B128A0);
    }
    ec->__val_ = 6;
    ec->__cat_ = (const std::error_category *)&qword_2B12898;
    *(_OWORD *)a1 = 0;
  }
  if ( !_InterlockedExchangeAdd64(v6 + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(volatile signed __int64 *, websocketpp::client<websocketpp::config::asio_tls_client> *, std::__shared_weak_count *))(*v6 + 16))(
      v6,
      v7,
      connection.__cntrl_);
    std::__shared_weak_count::__release_weak((std::__shared_weak_count *)v6);
  }
  return v9;
}


// Address: 0x25f6b00 | Name: _ZN11websocketpp6clientINS_6config15asio_tls_clientEE7connectENSt3__110shared_ptrINS_10connectionIS2_EEEE
websocketpp::client<websocketpp::config::asio_tls_client> *__fastcall websocketpp::client<websocketpp::config::asio_tls_client>::connect(
        websocketpp::client<websocketpp::config::asio_tls_client> *this,
        websocketpp::client<websocketpp::config::asio_tls_client>::connection_ptr con)
{
  std::__shared_weak_count *cntrl; // r12
  __int64 v3; // rbx
  __int64 v4; // rax
  __int64 v5; // rax
  __int64 v6; // r13
  char *v7; // rax
  unsigned __int64 v8; // r8
  std::__shared_weak_count *v9; // rbx
  std::__shared_weak_count *v10; // rbx
  websocketpp::transport::connect_handler cb; // [rsp+0h] [rbp-88h] BYREF
  websocketpp::transport::connect_handler *v13; // [rsp+40h] [rbp-48h]
  unsigned __int64 v14; // [rsp+58h] [rbp-30h]

  cntrl = con.__cntrl_;
  v14 = __readfsqword(0x28u);
  v3 = *(_QWORD *)con.__cntrl_;
  *(_QWORD *)&cb.__buf_.__lx[16] = *(_QWORD *)con.__cntrl_;
  v4 = *((_QWORD *)con.__cntrl_ + 1);
  *(_QWORD *)&cb.__buf_.__lx[24] = v4;
  if ( v4 )
  {
    _InterlockedAdd64((volatile signed __int64 *)(v4 + 8), 1u);
    v3 = *(_QWORD *)con.__cntrl_;
  }
  *(_QWORD *)cb.__buf_.__lx = *(_QWORD *)(v3 + 20472);
  v5 = *(_QWORD *)(v3 + 20480);
  *(_QWORD *)&cb.__buf_.__lx[8] = v5;
  if ( v5 )
  {
    _InterlockedAdd64((volatile signed __int64 *)(v5 + 8), 1u);
    v3 = *(_QWORD *)con.__cntrl_;
  }
  v6 = *((_QWORD *)con.__cntrl_ + 1);
  if ( v6 )
    _InterlockedAdd64((volatile signed __int64 *)(v6 + 8), 1u);
  v7 = (char *)operator new(0x30u);
  *(_QWORD *)v7 = &off_29C4638;
  *(_OWORD *)(v7 + 8) = (unsigned __int64)websocketpp::client<websocketpp::config::asio_tls_client>::handle_connect;
  *((_QWORD *)v7 + 3) = con.__ptr_;
  *((_QWORD *)v7 + 4) = v3;
  *((_QWORD *)v7 + 5) = v6;
  v13 = (websocketpp::transport::connect_handler *)v7;
  websocketpp::transport::asio::endpoint<websocketpp::config::asio_tls_client::transport_config>::async_connect(
    (websocketpp::transport::asio::endpoint<websocketpp::config::asio_tls_client::transport_config> *)con.__ptr_,
    (websocketpp::transport::asio::endpoint<websocketpp::config::asio_tls_client::transport_config>::transport_con_ptr)__PAIR128__(&cb, (websocketpp::transport::connect_handler *)&cb.__buf_.__lx[16]),
    (websocketpp::uri_ptr)__PAIR128__(v8, (websocketpp::transport::connect_handler *)&cb.__f_),
    cb);
  if ( &cb.__f_ == (std::function<void (const std::error_code &)>::__base **)v13 )
  {
    (*(void (__fastcall **)(websocketpp::transport::connect_handler *))(*(_QWORD *)v13->__buf_.__lx + 32LL))(v13);
  }
  else if ( v13 )
  {
    (*(void (**)(void))(*(_QWORD *)v13->__buf_.__lx + 40LL))();
  }
  v9 = *(std::__shared_weak_count **)&cb.__buf_.__lx[8];
  if ( *(_QWORD *)&cb.__buf_.__lx[8]
    && !_InterlockedExchangeAdd64(
          (volatile signed __int64 *)(*(_QWORD *)&cb.__buf_.__lx[8] + 8LL),
          0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v9 + 16LL))(v9);
    std::__shared_weak_count::__release_weak(v9);
  }
  v10 = *(std::__shared_weak_count **)&cb.__buf_.__lx[24];
  if ( *(_QWORD *)&cb.__buf_.__lx[24]
    && !_InterlockedExchangeAdd64(
          (volatile signed __int64 *)(*(_QWORD *)&cb.__buf_.__lx[24] + 8LL),
          0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v10 + 16LL))(v10);
    std::__shared_weak_count::__release_weak(v10);
  }
  *(_QWORD *)this = *(_QWORD *)cntrl;
  *((_QWORD *)this + 1) = *((_QWORD *)cntrl + 1);
  *(_OWORD *)cntrl = 0;
  return this;
}


// Address: 0x25fb890 | Name: _ZN11websocketpp6clientINS_6config15asio_tls_clientEE14get_connectionENSt3__110shared_ptrINS_3uriEEERNS4_10error_codeE
websocketpp::client<websocketpp::config::asio_tls_client> *__fastcall websocketpp::client<websocketpp::config::asio_tls_client>::get_connection(
        websocketpp::client<websocketpp::config::asio_tls_client> *this,
        websocketpp::uri_ptr location,
        std::error_code *ec)
{
  std::__shared_weak_count *cntrl; // rbx
  websocketpp::endpoint<websocketpp::connection<websocketpp::config::asio_tls_client>,websocketpp::config::asio_tls_client>::connection_ptr connection; // rax
  __int64 v6; // rcx
  volatile signed __int64 *v7; // rbx
  volatile signed __int64 *v8; // r12
  const std::error_category *v9; // rax
  __int128 v11; // [rsp+0h] [rbp-38h]

  cntrl = location.__cntrl_;
  connection = websocketpp::endpoint<websocketpp::connection<websocketpp::config::asio_tls_client>,websocketpp::config::asio_tls_client>::create_connection(location.__ptr_);
  if ( (_QWORD)v11 )
  {
    v6 = *(_QWORD *)cntrl;
    v7 = (volatile signed __int64 *)*((_QWORD *)cntrl + 1);
    if ( v7 )
    {
      _InterlockedAdd64(v7 + 1, 1u);
      _InterlockedAdd64(v7 + 1, 1u);
    }
    *(_QWORD *)(v11 + 20472) = v6;
    v8 = *(volatile signed __int64 **)(v11 + 20480);
    *(_QWORD *)(v11 + 20480) = v7;
    if ( v8 && !_InterlockedExchangeAdd64(v8 + 1, 0xFFFFFFFFFFFFFFFFLL) )
    {
      (*(void (__fastcall **)(volatile signed __int64 *, std::shared_ptr<websocketpp::uri>::element_type *, std::__shared_weak_count *))(*v8 + 16))(
        v8,
        location.__ptr_,
        connection.__cntrl_);
      std::__shared_weak_count::__release_weak((std::__shared_weak_count *)v8);
    }
    if ( v7 && !_InterlockedExchangeAdd64(v7 + 1, 0xFFFFFFFFFFFFFFFFLL) )
    {
      (*(void (__fastcall **)(volatile signed __int64 *, std::shared_ptr<websocketpp::uri>::element_type *, std::__shared_weak_count *))(*v7 + 16))(
        v7,
        location.__ptr_,
        connection.__cntrl_);
      std::__shared_weak_count::__release_weak((std::__shared_weak_count *)v7);
    }
    v9 = (const std::error_category *)std::system_category();
    ec->__val_ = 0;
  }
  else
  {
    if ( !(_BYTE)byte_2B128A0 && __cxa_guard_acquire(&byte_2B128A0) )
    {
      qword_2B12898 = (__int64)off_29C2948;
      __cxa_atexit((void (*)(void *))&std::error_category::~error_category, &qword_2B12898, &dso_handle);
      __cxa_guard_release(&byte_2B128A0);
    }
    ec->__val_ = 17;
    v9 = (const std::error_category *)&qword_2B12898;
  }
  ec->__cat_ = v9;
  *(_OWORD *)this = v11;
  return this;
}


// Address: 0x261c910 | Name: _ZN11websocketpp6clientINS_6config15asio_tls_clientEE14handle_connectENSt3__110shared_ptrINS_10connectionIS2_EEEERKNS4_10error_codeE
void __fastcall websocketpp::client<websocketpp::config::asio_tls_client>::handle_connect(
        websocketpp::client<websocketpp::config::asio_tls_client> *this,
        websocketpp::client<websocketpp::config::asio_tls_client>::connection_ptr con,
        const std::error_code *ec)
{
  __int64 v3; // rax
  __int128 v4; // [rsp+0h] [rbp-48h] BYREF
  void *ptr; // [rsp+10h] [rbp-38h]
  std::error_code v6; // [rsp+18h] [rbp-30h] BYREF
  void *v7; // [rsp+28h] [rbp-20h]

  if ( *(_DWORD *)con.__cntrl_ )
  {
    websocketpp::connection<websocketpp::config::asio_tls_client>::terminate(
      *(websocketpp::connection<websocketpp::config::asio_tls_client> **)con.__ptr_,
      (const std::error_code *)con.__cntrl_);
    std::error_code::message(&v6);
    v3 = std::string::insert(&v6, 0, "handle_connect error: ");
    ptr = *(void **)(v3 + 16);
    v4 = *(_OWORD *)v3;
    *(_OWORD *)v3 = 0;
    *(_QWORD *)(v3 + 16) = 0;
    websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::elevel>::write(
      (websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::elevel> *)((char *)this + 344),
      0x10u,
      (const std::string *)&v4);
    if ( (v4 & 1) != 0 )
      operator delete(ptr);
    if ( (v6.__val_ & 1) != 0 )
      operator delete(v7);
  }
  else
  {
    websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel>::write(
      (websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel> *)((char *)this + 288),
      1u,
      "Successful connection");
    websocketpp::connection<websocketpp::config::asio_tls_client>::start(*(websocketpp::connection<websocketpp::config::asio_tls_client> **)con.__ptr_);
  }
}


// Address: 0x264ce20 | Name: _ZN11websocketpp6clientINS_6config11asio_clientEE14get_connectionERKNSt3__112basic_stringIcNS4_11char_traitsIcEENS4_9allocatorIcEEEERNS4_10error_codeE
websocketpp::client<websocketpp::config::asio_client> *__fastcall websocketpp::client<websocketpp::config::asio_client>::get_connection(
        websocketpp::client<websocketpp::config::asio_client> *a1,
        websocketpp::client<websocketpp::config::asio_client> *this,
        const std::string *u,
        std::error_code *ec)
{
  volatile signed __int64 *v6; // r14
  websocketpp::client<websocketpp::config::asio_client> *v7; // rsi
  websocketpp::client<websocketpp::config::asio_client>::connection_ptr connection; // rax
  websocketpp::client<websocketpp::config::asio_client> *v9; // rbp
  std::__shared_weak_count *v10; // r12
  char *location; // [rsp+8h] [rbp-40h] BYREF
  std::__shared_weak_count *v14; // [rsp+10h] [rbp-38h]

  v6 = (volatile signed __int64 *)operator new(0x68u);
  *(_OWORD *)(v6 + 1) = 0;
  *v6 = (volatile signed __int64)off_29C2F58;
  v7 = u;
  websocketpp::uri::uri((websocketpp::uri *)(v6 + 3), u);
  if ( *((_BYTE *)v6 + 99) )
  {
    location = (char *)(v6 + 3);
    v14 = (std::__shared_weak_count *)v6;
    _InterlockedAdd64(v6 + 1, 1u);
    v9 = a1;
    v7 = this;
    connection = websocketpp::client<websocketpp::config::asio_client>::get_connection(
                   a1,
                   (websocketpp::uri_ptr)__PAIR128__(&location, (unsigned __int64)this),
                   ec);
    v10 = v14;
    if ( v14 && !_InterlockedExchangeAdd64((volatile signed __int64 *)v14 + 1, 0xFFFFFFFFFFFFFFFFLL) )
    {
      (*(void (__fastcall **)(std::__shared_weak_count *, websocketpp::client<websocketpp::config::asio_client> *, std::__shared_weak_count *))(*(_QWORD *)v10 + 16LL))(
        v10,
        this,
        connection.__cntrl_);
      std::__shared_weak_count::__release_weak(v10);
    }
  }
  else
  {
    v9 = a1;
    if ( !(_BYTE)byte_2B128A0 && __cxa_guard_acquire(&byte_2B128A0) )
    {
      qword_2B12898 = (__int64)off_29C2948;
      v7 = (websocketpp::client<websocketpp::config::asio_client> *)&qword_2B12898;
      __cxa_atexit((void (*)(void *))&std::error_category::~error_category, &qword_2B12898, &dso_handle);
      __cxa_guard_release(&byte_2B128A0);
    }
    ec->__val_ = 6;
    ec->__cat_ = (const std::error_category *)&qword_2B12898;
    *(_OWORD *)a1 = 0;
  }
  if ( !_InterlockedExchangeAdd64(v6 + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(volatile signed __int64 *, websocketpp::client<websocketpp::config::asio_client> *, std::__shared_weak_count *))(*v6 + 16))(
      v6,
      v7,
      connection.__cntrl_);
    std::__shared_weak_count::__release_weak((std::__shared_weak_count *)v6);
  }
  return v9;
}


// Address: 0x264d7d0 | Name: _ZN11websocketpp6clientINS_6config11asio_clientEE7connectENSt3__110shared_ptrINS_10connectionIS2_EEEE
websocketpp::client<websocketpp::config::asio_client> *__fastcall websocketpp::client<websocketpp::config::asio_client>::connect(
        websocketpp::client<websocketpp::config::asio_client> *this,
        websocketpp::client<websocketpp::config::asio_client>::connection_ptr con)
{
  std::__shared_weak_count *cntrl; // r12
  __int64 v3; // rbx
  __int64 v4; // rax
  __int64 v5; // rax
  __int64 v6; // r13
  char *v7; // rax
  unsigned __int64 v8; // r8
  std::__shared_weak_count *v9; // rbx
  std::__shared_weak_count *v10; // rbx
  websocketpp::transport::connect_handler cb; // [rsp+0h] [rbp-88h] BYREF
  websocketpp::transport::connect_handler *v13; // [rsp+40h] [rbp-48h]
  unsigned __int64 v14; // [rsp+58h] [rbp-30h]

  cntrl = con.__cntrl_;
  v14 = __readfsqword(0x28u);
  v3 = *(_QWORD *)con.__cntrl_;
  *(_QWORD *)&cb.__buf_.__lx[16] = *(_QWORD *)con.__cntrl_;
  v4 = *((_QWORD *)con.__cntrl_ + 1);
  *(_QWORD *)&cb.__buf_.__lx[24] = v4;
  if ( v4 )
  {
    _InterlockedAdd64((volatile signed __int64 *)(v4 + 8), 1u);
    v3 = *(_QWORD *)con.__cntrl_;
  }
  *(_QWORD *)cb.__buf_.__lx = *(_QWORD *)(v3 + 20376);
  v5 = *(_QWORD *)(v3 + 20384);
  *(_QWORD *)&cb.__buf_.__lx[8] = v5;
  if ( v5 )
  {
    _InterlockedAdd64((volatile signed __int64 *)(v5 + 8), 1u);
    v3 = *(_QWORD *)con.__cntrl_;
  }
  v6 = *((_QWORD *)con.__cntrl_ + 1);
  if ( v6 )
    _InterlockedAdd64((volatile signed __int64 *)(v6 + 8), 1u);
  v7 = (char *)operator new(0x30u);
  *(_QWORD *)v7 = &off_29C5838;
  *(_OWORD *)(v7 + 8) = (unsigned __int64)websocketpp::client<websocketpp::config::asio_client>::handle_connect;
  *((_QWORD *)v7 + 3) = con.__ptr_;
  *((_QWORD *)v7 + 4) = v3;
  *((_QWORD *)v7 + 5) = v6;
  v13 = (websocketpp::transport::connect_handler *)v7;
  websocketpp::transport::asio::endpoint<websocketpp::config::asio_client::transport_config>::async_connect(
    (websocketpp::transport::asio::endpoint<websocketpp::config::asio_client::transport_config> *)con.__ptr_,
    (websocketpp::transport::asio::endpoint<websocketpp::config::asio_client::transport_config>::transport_con_ptr)__PAIR128__(&cb, (websocketpp::transport::connect_handler *)&cb.__buf_.__lx[16]),
    (websocketpp::uri_ptr)__PAIR128__(v8, (websocketpp::transport::connect_handler *)&cb.__f_),
    cb);
  if ( &cb.__f_ == (std::function<void (const std::error_code &)>::__base **)v13 )
  {
    (*(void (__fastcall **)(websocketpp::transport::connect_handler *))(*(_QWORD *)v13->__buf_.__lx + 32LL))(v13);
  }
  else if ( v13 )
  {
    (*(void (**)(void))(*(_QWORD *)v13->__buf_.__lx + 40LL))();
  }
  v9 = *(std::__shared_weak_count **)&cb.__buf_.__lx[8];
  if ( *(_QWORD *)&cb.__buf_.__lx[8]
    && !_InterlockedExchangeAdd64(
          (volatile signed __int64 *)(*(_QWORD *)&cb.__buf_.__lx[8] + 8LL),
          0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v9 + 16LL))(v9);
    std::__shared_weak_count::__release_weak(v9);
  }
  v10 = *(std::__shared_weak_count **)&cb.__buf_.__lx[24];
  if ( *(_QWORD *)&cb.__buf_.__lx[24]
    && !_InterlockedExchangeAdd64(
          (volatile signed __int64 *)(*(_QWORD *)&cb.__buf_.__lx[24] + 8LL),
          0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v10 + 16LL))(v10);
    std::__shared_weak_count::__release_weak(v10);
  }
  *(_QWORD *)this = *(_QWORD *)cntrl;
  *((_QWORD *)this + 1) = *((_QWORD *)cntrl + 1);
  *(_OWORD *)cntrl = 0;
  return this;
}


// Address: 0x264f730 | Name: _ZN11websocketpp6clientINS_6config11asio_clientEE14get_connectionENSt3__110shared_ptrINS_3uriEEERNS4_10error_codeE
websocketpp::client<websocketpp::config::asio_client> *__fastcall websocketpp::client<websocketpp::config::asio_client>::get_connection(
        websocketpp::client<websocketpp::config::asio_client> *this,
        websocketpp::uri_ptr location,
        std::error_code *ec)
{
  std::__shared_weak_count *cntrl; // rbx
  websocketpp::endpoint<websocketpp::connection<websocketpp::config::asio_client>,websocketpp::config::asio_client>::connection_ptr connection; // rax
  __int64 v6; // rcx
  volatile signed __int64 *v7; // rbx
  volatile signed __int64 *v8; // r12
  const std::error_category *v9; // rax
  __int128 v11; // [rsp+0h] [rbp-38h]

  if ( *(_BYTE *)(*(_QWORD *)location.__cntrl_ + 74LL) )
  {
    if ( !(_BYTE)byte_2B128A0 && __cxa_guard_acquire(&byte_2B128A0) )
    {
      qword_2B12898 = (__int64)off_29C2948;
      __cxa_atexit((void (*)(void *))&std::error_category::~error_category, &qword_2B12898, &dso_handle);
      __cxa_guard_release(&byte_2B128A0);
    }
    ec->__val_ = 4;
    ec->__cat_ = (const std::error_category *)&qword_2B12898;
    *(_OWORD *)this = 0;
  }
  else
  {
    cntrl = location.__cntrl_;
    connection = websocketpp::endpoint<websocketpp::connection<websocketpp::config::asio_client>,websocketpp::config::asio_client>::create_connection(location.__ptr_);
    if ( (_QWORD)v11 )
    {
      v6 = *(_QWORD *)cntrl;
      v7 = (volatile signed __int64 *)*((_QWORD *)cntrl + 1);
      if ( v7 )
      {
        _InterlockedAdd64(v7 + 1, 1u);
        _InterlockedAdd64(v7 + 1, 1u);
      }
      *(_QWORD *)(v11 + 20376) = v6;
      v8 = *(volatile signed __int64 **)(v11 + 20384);
      *(_QWORD *)(v11 + 20384) = v7;
      if ( v8 && !_InterlockedExchangeAdd64(v8 + 1, 0xFFFFFFFFFFFFFFFFLL) )
      {
        (*(void (__fastcall **)(volatile signed __int64 *, std::shared_ptr<websocketpp::uri>::element_type *, std::__shared_weak_count *))(*v8 + 16))(
          v8,
          location.__ptr_,
          connection.__cntrl_);
        std::__shared_weak_count::__release_weak((std::__shared_weak_count *)v8);
      }
      if ( v7 && !_InterlockedExchangeAdd64(v7 + 1, 0xFFFFFFFFFFFFFFFFLL) )
      {
        (*(void (__fastcall **)(volatile signed __int64 *, std::shared_ptr<websocketpp::uri>::element_type *, std::__shared_weak_count *))(*v7 + 16))(
          v7,
          location.__ptr_,
          connection.__cntrl_);
        std::__shared_weak_count::__release_weak((std::__shared_weak_count *)v7);
      }
      v9 = (const std::error_category *)std::system_category();
      ec->__val_ = 0;
    }
    else
    {
      if ( !(_BYTE)byte_2B128A0 && __cxa_guard_acquire(&byte_2B128A0) )
      {
        qword_2B12898 = (__int64)off_29C2948;
        __cxa_atexit((void (*)(void *))&std::error_category::~error_category, &qword_2B12898, &dso_handle);
        __cxa_guard_release(&byte_2B128A0);
      }
      ec->__val_ = 17;
      v9 = (const std::error_category *)&qword_2B12898;
    }
    ec->__cat_ = v9;
    *(_OWORD *)this = v11;
  }
  return this;
}


// Address: 0x2661430 | Name: _ZN11websocketpp6clientINS_6config11asio_clientEE14handle_connectENSt3__110shared_ptrINS_10connectionIS2_EEEERKNS4_10error_codeE
void __fastcall websocketpp::client<websocketpp::config::asio_client>::handle_connect(
        websocketpp::client<websocketpp::config::asio_client> *this,
        websocketpp::client<websocketpp::config::asio_client>::connection_ptr con,
        const std::error_code *ec)
{
  __int64 v3; // rax
  __int128 v4; // [rsp+0h] [rbp-48h] BYREF
  void *ptr; // [rsp+10h] [rbp-38h]
  std::error_code v6; // [rsp+18h] [rbp-30h] BYREF
  void *v7; // [rsp+28h] [rbp-20h]

  if ( *(_DWORD *)con.__cntrl_ )
  {
    websocketpp::connection<websocketpp::config::asio_client>::terminate(
      *(websocketpp::connection<websocketpp::config::asio_client> **)con.__ptr_,
      (const std::error_code *)con.__cntrl_);
    std::error_code::message(&v6);
    v3 = std::string::insert(&v6, 0, "handle_connect error: ");
    ptr = *(void **)(v3 + 16);
    v4 = *(_OWORD *)v3;
    *(_OWORD *)v3 = 0;
    *(_QWORD *)(v3 + 16) = 0;
    websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::elevel>::write(
      (websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::elevel> *)((char *)this + 296),
      0x10u,
      (const std::string *)&v4);
    if ( (v4 & 1) != 0 )
      operator delete(ptr);
    if ( (v6.__val_ & 1) != 0 )
      operator delete(v7);
  }
  else
  {
    websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel>::write(
      (websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel> *)((char *)this + 240),
      1u,
      "Successful connection");
    websocketpp::connection<websocketpp::config::asio_client>::start(*(websocketpp::connection<websocketpp::config::asio_client> **)con.__ptr_);
  }
}


