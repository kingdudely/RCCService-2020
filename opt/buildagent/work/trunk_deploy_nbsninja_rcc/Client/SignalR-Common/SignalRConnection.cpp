// Address: 0x2540070 | Name: _ZN3RBX17SignalRConnectionC2Ev
void __fastcall RBX::SignalRConnection::SignalRConnection(RBX::SignalRConnection *this)
{
  _OWORD *v1; // rax
  std::__deque_base<RBX::SignalRConnection::RpcParameters> *v2; // r14
  void **begin; // rbx
  void **end; // r15
  std::__split_buffer<RBX::SignalRConnection::RpcParameters *>::pointer v5; // rcx
  std::__split_buffer<RBX::SignalRConnection::RpcParameters *>::pointer v6; // rax

  *(_OWORD *)this = 0;
  *((_QWORD *)this + 2) = 0;
  boost::mutex::mutex((boost::mutex *)((char *)this + 24));
  *((_OWORD *)this + 4) = 0;
  *((RBX::Time *)this + 10) = RBX::Time::now<(RBX::Time::SampleMethod)2>();
  *((_DWORD *)this + 22) = 0;
  *((RBX::Time *)this + 12) = RBX::Time::now<(RBX::Time::SampleMethod)2>();
  *((_DWORD *)this + 26) = 0;
  *((_BYTE *)this + 112) = 0;
  *(_OWORD *)((char *)this + 120) = 0x10u;
  *((_DWORD *)this + 34) = 1065353216;
  *((_OWORD *)this + 15) = 0;
  *((_OWORD *)this + 14) = 0;
  *((_OWORD *)this + 13) = 0;
  *((_OWORD *)this + 12) = 0;
  *((_OWORD *)this + 11) = 0;
  *((_OWORD *)this + 10) = 0;
  *((_OWORD *)this + 9) = 0;
  v1 = operator new(0x30u);
  v1[2] = 0;
  v1[1] = 0;
  *v1 = 0;
  v2 = (std::__deque_base<RBX::SignalRConnection::RpcParameters> *)*((_QWORD *)this + 2);
  *((_QWORD *)this + 2) = v1;
  if ( v2 )
  {
    std::__deque_base<RBX::SignalRConnection::RpcParameters>::clear(v2);
    begin = (void **)v2->__map_.__begin_;
    end = (void **)v2->__map_.__end_;
    if ( begin != end )
    {
      do
        operator delete(*begin++);
      while ( end != begin );
      v5 = v2->__map_.__begin_;
      v6 = v2->__map_.__end_;
      if ( v6 != v5 )
        v2->__map_.__end_ = (std::__split_buffer<RBX::SignalRConnection::RpcParameters *>::pointer)((char *)v6
                                                                                                  + (~((char *)(v6 - 1) - (char *)v5) & 0xFFFFFFFFFFFFFFF8LL));
    }
    if ( v2->__map_.__first_ )
      operator delete(v2->__map_.__first_);
    operator delete(v2);
  }
}


// Address: 0x25402c0 | Name: _ZN3RBX17SignalRConnectionD2Ev
void __fastcall RBX::SignalRConnection::~SignalRConnection(RBX::SignalRConnection *this)
{
  __int64 v2; // rdi
  __int64 v3; // rdi
  std::__shared_weak_count *v4; // rbx
  __int64 v5; // rdi
  __int64 v6; // r14
  __int64 v7; // rax
  __int64 v8; // rbx
  void *v9; // rdi
  void *v10; // rdi
  void *v11; // rdi
  void *v12; // rdi
  _QWORD *v13; // r14
  __int64 v14; // r15
  void **v15; // rbx
  __int64 v16; // rdi
  __int64 v17; // rdi
  std::__deque_base<RBX::SignalRConnection::RpcParameters> *v18; // r14
  void **begin; // rbx
  void **end; // r15
  std::__split_buffer<RBX::SignalRConnection::RpcParameters *>::pointer v21; // rcx
  std::__split_buffer<RBX::SignalRConnection::RpcParameters *>::pointer v22; // rax
  volatile signed __int32 *v23; // rdi
  __int64 v24; // [rsp+0h] [rbp-38h] BYREF
  std::__shared_weak_count *v25; // [rsp+8h] [rbp-30h]

  v2 = *((_QWORD *)this + 9);
  *((_QWORD *)this + 9) = 0;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 8LL))(v2);
  v3 = *((_QWORD *)this + 8);
  if ( v3 && (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v3 + 32LL))(v3) == 1 )
  {
    (*(void (__fastcall **)(__int64 *))(**((_QWORD **)this + 8) + 24LL))(&v24);
    v4 = v25;
    if ( v25 && !_InterlockedExchangeAdd64((volatile signed __int64 *)v25 + 1, 0xFFFFFFFFFFFFFFFFLL) )
    {
      (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v4 + 16LL))(v4);
      std::__shared_weak_count::__release_weak(v4);
    }
    v5 = *((_QWORD *)this + 8);
    *((_QWORD *)this + 8) = 0;
    if ( v5 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 8LL))(v5);
  }
  v6 = *((_QWORD *)this + 29);
  if ( v6 )
  {
    v7 = *((_QWORD *)this + 30);
    if ( v7 == v6 )
    {
      v9 = (void *)*((_QWORD *)this + 29);
    }
    else
    {
      do
      {
        v8 = v7 - 32;
        if ( (*(_BYTE *)(v7 - 32) & 1) != 0 )
          operator delete(*(void **)(v7 - 16));
        v7 = v8;
      }
      while ( v6 != v8 );
      v9 = (void *)*((_QWORD *)this + 29);
    }
    *((_QWORD *)this + 30) = v6;
    operator delete(v9);
  }
  v10 = (void *)*((_QWORD *)this + 26);
  if ( v10 )
  {
    *((_QWORD *)this + 27) = v10;
    operator delete(v10);
  }
  v11 = (void *)*((_QWORD *)this + 23);
  if ( v11 )
  {
    *((_QWORD *)this + 24) = v11;
    operator delete(v11);
  }
  v12 = (void *)*((_QWORD *)this + 20);
  if ( v12 )
  {
    *((_QWORD *)this + 21) = v12;
    operator delete(v12);
  }
  v13 = (_QWORD *)*((_QWORD *)this + 19);
  if ( v13 )
  {
    if ( *((_QWORD *)this + 16) )
    {
      v14 = *((_QWORD *)this + 15);
      v15 = (void **)v13[v14];
      do
      {
        v13[v14] = *v15;
        if ( ((_BYTE)v15[2] & 1) != 0 )
          operator delete(v15[4]);
        operator delete(v15);
        --*((_QWORD *)this + 16);
        v15 = (void **)v13[v14];
      }
      while ( v15 );
      v13 = (_QWORD *)*((_QWORD *)this + 19);
    }
    operator delete(v13);
    *((_OWORD *)this + 9) = 0;
  }
  v16 = *((_QWORD *)this + 9);
  *((_QWORD *)this + 9) = 0;
  if ( v16 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 8LL))(v16);
  v17 = *((_QWORD *)this + 8);
  *((_QWORD *)this + 8) = 0;
  if ( v17 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 8LL))(v17);
  while ( pthread_mutex_destroy((pthread_mutex_t *)((char *)this + 24)) == 4 )
    ;
  v18 = (std::__deque_base<RBX::SignalRConnection::RpcParameters> *)*((_QWORD *)this + 2);
  *((_QWORD *)this + 2) = 0;
  if ( v18 )
  {
    std::__deque_base<RBX::SignalRConnection::RpcParameters>::clear(v18);
    begin = (void **)v18->__map_.__begin_;
    end = (void **)v18->__map_.__end_;
    if ( begin != end )
    {
      do
        operator delete(*begin++);
      while ( end != begin );
      v21 = v18->__map_.__begin_;
      v22 = v18->__map_.__end_;
      if ( v22 != v21 )
        v18->__map_.__end_ = (std::__split_buffer<RBX::SignalRConnection::RpcParameters *>::pointer)((char *)v22 + (~((char *)(v22 - 1) - (char *)v21) & 0xFFFFFFFFFFFFFFF8LL));
    }
    if ( v18->__map_.__first_ )
      operator delete(v18->__map_.__first_);
    operator delete(v18);
  }
  v23 = (volatile signed __int32 *)*((_QWORD *)this + 1);
  if ( v23 )
  {
    if ( !_InterlockedSub(v23 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v23 + 24LL))(v23);
  }
}


// Address: 0x2540740 | Name: _ZN3RBX17SignalRConnection11isConnectedEv
bool __fastcall RBX::SignalRConnection::isConnected(RBX::SignalRConnection *this)
{
  __int64 v1; // rdi

  v1 = *((_QWORD *)this + 8);
  return v1 && (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v1 + 32LL))(v1) == 1;
}


// Address: 0x2540760 | Name: _ZN3RBX17SignalRConnection10initializeERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEES9_RKNS1_13unordered_mapIS7_S7_NS1_4hashIS7_EENS1_8equal_toIS7_EENS5_INS1_4pairIS8_S7_EEEEEERKNS1_8functionIFvvEEE
bool __fastcall RBX::SignalRConnection::initialize(
        RBX::SignalRConnection *this,
        const std::string *url,
        const std::string *query,
        const std::unordered_map<std::string,std::string> *headers,
        const std::function<void ()> *reconnectHandler)
{
  bool v5; // bl
  const char *v9; // rdx
  char *v10; // r14
  signalr::hub_connection *v11; // rbp
  std::shared_ptr<signalr::log_writer> v12; // r8
  std::__shared_weak_count *cntrl; // rbx
  __int64 v14; // rdi
  std::__hash_node_base<std::__hash_node<std::__hash_value_type<std::string,std::string >,void *> *>::__next_pointer i; // rbp
  __int64 v16; // rbx
  std::function<void ()>::__base *f; // rdi
  _QWORD *v18; // rbp
  _BYTE *v19; // rdi
  __int64 v20; // rax
  volatile signed __int32 *v21; // rbx
  __int64 v22; // rdi
  bool v24; // [rsp+0h] [rbp-408h]
  web::http::http_headers http_headers; // [rsp+8h] [rbp-400h] BYREF
  char *v26; // [rsp+20h] [rbp-3E8h]
  const std::function<void ()> *v27; // [rsp+28h] [rbp-3E0h]
  _BYTE v28[32]; // [rsp+30h] [rbp-3D8h] BYREF
  _BYTE *v29; // [rsp+50h] [rbp-3B8h]
  _QWORD v30[4]; // [rsp+60h] [rbp-3A8h] BYREF
  _QWORD *v31; // [rsp+80h] [rbp-388h]
  std::shared_ptr<signalr::log_writer> log_writer; // [rsp+90h] [rbp-378h] BYREF
  _BYTE v33[176]; // [rsp+260h] [rbp-1A8h] BYREF
  int v34; // [rsp+310h] [rbp-F8h]
  __int128 v35; // [rsp+318h] [rbp-F0h]
  __int128 v36; // [rsp+328h] [rbp-E0h]
  __int128 v37; // [rsp+338h] [rbp-D0h]
  __int128 v38; // [rsp+348h] [rbp-C0h]
  __int128 v39; // [rsp+358h] [rbp-B0h]
  __int128 v40; // [rsp+368h] [rbp-A0h]
  __int128 *v41; // [rsp+378h] [rbp-90h]
  __int128 v42; // [rsp+380h] [rbp-88h] BYREF
  char v43; // [rsp+390h] [rbp-78h]
  __int128 v44; // [rsp+398h] [rbp-70h]
  __int64 v45; // [rsp+3A8h] [rbp-60h]
  std::__tree<std::__value_type<std::string,std::string >,std::__map_value_compare<std::string,std::__value_type<std::string,std::string >,web::http::http_headers::_case_insensitive_cmp,true>,std::allocator<std::__value_type<std::string,std::string > > > v46; // [rsp+3B0h] [rbp-58h] BYREF
  unsigned __int64 v47; // [rsp+3D0h] [rbp-38h]

  v47 = __readfsqword(0x28u);
  if ( !*((_QWORD *)this + 8) )
  {
    v27 = reconnectHandler;
    if ( byte_2B11474 )
    {
      if ( (*(_BYTE *)url & 1) != 0 )
        v9 = (const char *)*((_QWORD *)url + 2);
      else
        v9 = (char *)url + 1;
      FLog::FastLogFormatted(byte_2B11474, "SignalRConnection::initializeConnection url[%s]", v9);
    }
    v10 = (char *)operator new(0x20u);
    v26 = v10 + 8;
    *(_OWORD *)(v10 + 8) = 0;
    *(_QWORD *)v10 = &off_29B9058;
    *((_QWORD *)v10 + 3) = &off_29B90A8;
    v11 = (signalr::hub_connection *)operator new(0x18u);
    log_writer.__ptr_ = (std::shared_ptr<signalr::log_writer>::element_type *)(v10 + 24);
    log_writer.__cntrl_ = (std::__shared_weak_count *)v10;
    v12.__ptr_ = (std::shared_ptr<signalr::log_writer>::element_type *)&log_writer;
    v12.__cntrl_ = (std::__shared_weak_count *)(&dword_0 + 1);
    signalr::hub_connection::hub_connection(v11, url, query, signalr::trace_level::all, v12, v24);
    cntrl = log_writer.__cntrl_;
    if ( log_writer.__cntrl_
      && !_InterlockedExchangeAdd64((volatile signed __int64 *)log_writer.__cntrl_ + 1, 0xFFFFFFFFFFFFFFFFLL) )
    {
      (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)cntrl + 16LL))(cntrl);
      std::__shared_weak_count::__release_weak(cntrl);
    }
    v14 = *((_QWORD *)this + 8);
    *((_QWORD *)this + 8) = v11;
    if ( v14 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 8LL))(v14);
    *(_OWORD *)&http_headers.m_headers.__tree_.__pair1_.__value_.__left_ = 0;
    http_headers.m_headers.__tree_.__begin_node_ = &http_headers.m_headers.__tree_.__pair1_.__value_;
    for ( i = headers->__table_.__p1_.__value_.__next_; i; i = i->__next_ )
      web::http::http_headers::add<std::string>(&http_headers, &i[2], (const std::string *)&i[5]);
    web::http::client::http_client_config::http_client_config((web::http::client::http_client_config *)&log_writer);
    web::uri::uri((web::uri *)v33, (const utility::char_t *)&uri_string);
    v34 = 0;
    v42 = 0;
    v40 = 0;
    v39 = 0;
    v38 = 0;
    v37 = 0;
    v36 = 0;
    v35 = 0;
    v41 = &v42;
    v43 = 1;
    v44 = 0;
    v45 = 0;
    *(_OWORD *)&v46.__pair1_.__value_.__left_ = 0;
    v46.__begin_node_ = &v46.__pair1_.__value_;
    signalr::signalr_client_config::set_http_headers((signalr::signalr_client_config *)&log_writer, &http_headers);
    (*(void (__fastcall **)(_QWORD, std::shared_ptr<signalr::log_writer> *))(**((_QWORD **)this + 8) + 80LL))(
      *((_QWORD *)this + 8),
      &log_writer);
    v16 = *((_QWORD *)this + 8);
    f = v27->__f_;
    if ( f )
    {
      if ( v27 == (const std::function<void ()> *)f )
      {
        v29 = v28;
        (*((void (__fastcall **)(std::function<void ()>::__base *))f->_vptr$__base + 3))(f);
      }
      else
      {
        v29 = (_BYTE *)(*((__int64 (__fastcall **)(std::function<void ()>::__base *))f->_vptr$__base + 2))(f);
      }
    }
    else
    {
      v29 = 0;
    }
    v31 = 0;
    v18 = operator new(0x40u);
    *v18 = &off_29B9100;
    v19 = v29;
    if ( v29 )
    {
      if ( v28 == v29 )
      {
        v18[6] = v18 + 2;
        (*(void (__fastcall **)(_BYTE *))(*(_QWORD *)v19 + 24LL))(v19);
      }
      else
      {
        v18[6] = (*(__int64 (**)(void))(*(_QWORD *)v29 + 16LL))();
      }
    }
    else
    {
      v18[6] = 0;
    }
    v31 = v18;
    (*(void (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)v16 + 64LL))(v16, v30);
    if ( v30 == v31 )
    {
      (*(void (__fastcall **)(_QWORD *))(*v31 + 32LL))(v31);
    }
    else if ( v31 )
    {
      (*(void (**)(void))(*v31 + 40LL))();
    }
    if ( v28 == v29 )
    {
      (*(void (__fastcall **)(_BYTE *))(*(_QWORD *)v29 + 32LL))(v29);
    }
    else if ( v29 )
    {
      (*(void (**)(void))(*(_QWORD *)v29 + 40LL))();
    }
    v20 = *(_QWORD *)this;
    v21 = (volatile signed __int32 *)*((_QWORD *)this + 1);
    if ( v21 )
    {
      _InterlockedAdd(v21 + 3, 1u);
      v22 = *((_QWORD *)this + 8);
      _InterlockedAdd(v21 + 3, 1u);
    }
    else
    {
      v22 = *((_QWORD *)this + 8);
    }
    v30[0] = &off_29B9188;
    v30[1] = v20;
    v30[2] = v21;
    v31 = v30;
    (*(void (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)v22 + 56LL))(v22, v30);
    if ( v30 == v31 )
    {
      (*(void (__fastcall **)(_QWORD *))(*v31 + 32LL))(v31);
      if ( !v21 )
      {
LABEL_45:
        std::__tree<std::__value_type<std::string,std::string>,std::__map_value_compare<std::string,std::__value_type<std::string,std::string>,web::http::http_headers::_case_insensitive_cmp,true>,std::allocator<std::__value_type<std::string,std::string>>>::destroy(
          &v46,
          (std::__tree<std::__value_type<std::string,std::string >,std::__map_value_compare<std::string,std::__value_type<std::string,std::string >,web::http::http_headers::_case_insensitive_cmp,true>,std::allocator<std::__value_type<std::string,std::string > > >::__node_pointer)v46.__pair1_.__value_.__left_);
        web::websockets::client::websocket_client_config::~websocket_client_config((web::websockets::client::websocket_client_config *)v33);
        web::http::client::http_client_config::~http_client_config((web::http::client::http_client_config *)&log_writer);
        std::__tree<std::__value_type<std::string,std::string>,std::__map_value_compare<std::string,std::__value_type<std::string,std::string>,web::http::http_headers::_case_insensitive_cmp,true>,std::allocator<std::__value_type<std::string,std::string>>>::destroy(
          &http_headers.m_headers.__tree_,
          (std::__tree<std::__value_type<std::string,std::string >,std::__map_value_compare<std::string,std::__value_type<std::string,std::string >,web::http::http_headers::_case_insensitive_cmp,true>,std::allocator<std::__value_type<std::string,std::string > > >::__node_pointer)http_headers.m_headers.__tree_.__pair1_.__value_.__left_);
        return 1;
      }
    }
    else
    {
      if ( v31 )
        (*(void (**)(void))(*v31 + 40LL))();
      if ( !v21 )
        goto LABEL_45;
    }
    if ( !_InterlockedSub(v21 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v21 + 24LL))(v21);
    goto LABEL_45;
  }
  v5 = 0;
  if ( byte_2B11474 )
    FLog::FastLog(byte_2B11474, "SignalRConnection::initialize hubConnection already initialized.", 0);
  return v5;
}


// Address: 0x2540dd0 | Name: _ZN3RBX17SignalRConnection14listenHubEventERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEES9_NS1_8functionIFvS9_EEE
__int64 __fastcall RBX::SignalRConnection::listenHubEvent(
        signalr::hub_connection **this,
        signalr::hub_proxy *hubName,
        const std::string *eventName,
        __int64 a4)
{
  signalr::hub_proxy *v7; // r12
  signalr::hub_proxy *v8; // r13
  __int64 v9; // rdi
  const char *cntrl; // r12
  signalr::hub_connection *v11; // rbp
  volatile signed __int32 *v12; // r12
  __int64 v13; // r13
  __int64 v14; // rdi
  signalr::hub_proxy *v15; // rbx
  _BYTE *v16; // rdi
  signalr::hub_proxy *p_other; // rbx
  __int64 v18; // rdi
  const char *v19; // r14
  _BYTE v21[32]; // [rsp+0h] [rbp-A8h] BYREF
  _BYTE *v22; // [rsp+20h] [rbp-88h]
  __int128 v23; // [rsp+30h] [rbp-78h]
  signalr::hub_proxy other; // [rsp+40h] [rbp-68h] BYREF
  signalr::hub_proxy *v25; // [rsp+60h] [rbp-48h]
  unsigned __int64 v26; // [rsp+70h] [rbp-38h]

  v26 = __readfsqword(0x28u);
  if ( !*(this + 9) )
  {
    v7 = hubName;
    signalr::hub_connection::create_hub_proxy(&other, *(this + 8), (const utility::string_t *)hubName);
    v8 = (signalr::hub_proxy *)operator new(0x18u);
    hubName = &other;
    signalr::hub_proxy::hub_proxy(v8, &other);
    v9 = (__int64)*(this + 9);
    *(this + 9) = (signalr::hub_connection *)v8;
    if ( v9 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 8LL))(v9);
    signalr::hub_proxy::~hub_proxy(&other);
    if ( byte_2B11474 )
    {
      if ( ((__int64)v7->_vptr$hub_proxy & 1) != 0 )
        cntrl = (const char *)v7->m_pImpl.__cntrl_;
      else
        cntrl = (char *)&v7->_vptr$hub_proxy + 1;
      hubName = (signalr::hub_proxy *)"SignalR hubProxy [%s] created";
      FLog::FastLogS(byte_2B11474, "SignalR hubProxy [%s] created", cntrl);
    }
  }
  v11 = *this;
  v12 = (volatile signed __int32 *)*(this + 1);
  if ( v12 )
    _InterlockedAdd(v12 + 3, 1u);
  v13 = (__int64)*(this + 9);
  v14 = *(_QWORD *)(a4 + 32);
  if ( v14 )
  {
    if ( a4 == v14 )
    {
      v22 = v21;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 24LL))(v14);
    }
    else
    {
      v22 = (_BYTE *)(*(__int64 (__fastcall **)(__int64, signalr::hub_proxy *))(*(_QWORD *)v14 + 16LL))(v14, hubName);
    }
  }
  else
  {
    v22 = 0;
  }
  *(_QWORD *)&v23 = v11;
  *((_QWORD *)&v23 + 1) = v12;
  if ( v12 )
    _InterlockedAdd(v12 + 3, 1u);
  v25 = 0;
  v15 = (signalr::hub_proxy *)operator new(0x50u);
  v15->_vptr$hub_proxy = (int (**)(void))&off_29B9208;
  v16 = v22;
  if ( v22 )
  {
    if ( v21 == v22 )
    {
      v15[2]._vptr$hub_proxy = (int (**)(void))&v15->m_pImpl.__cntrl_;
      (*(void (__fastcall **)(_BYTE *))(*(_QWORD *)v16 + 24LL))(v16);
    }
    else
    {
      v15[2]._vptr$hub_proxy = (int (**)(void))v22;
      v22 = 0;
    }
  }
  else
  {
    v15[2]._vptr$hub_proxy = 0;
  }
  *(_OWORD *)&v15[2].m_pImpl.__cntrl_ = v23;
  v23 = 0;
  v25 = v15;
  p_other = &other;
  (*(void (__fastcall **)(__int64, const std::string *, signalr::hub_proxy *))(*(_QWORD *)v13 + 16LL))(
    v13,
    eventName,
    &other);
  if ( &other == v25 )
  {
    (*((void (__fastcall **)(signalr::hub_proxy *))v25->_vptr$hub_proxy + 4))(v25);
  }
  else if ( v25 )
  {
    (*((void (**)(void))v25->_vptr$hub_proxy + 5))();
  }
  v18 = *((_QWORD *)&v23 + 1);
  if ( *((_QWORD *)&v23 + 1) && !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v23 + 1) + 12LL), 1u) )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 24LL))(v18);
  if ( v21 == v22 )
  {
    (*(void (__fastcall **)(_BYTE *))(*(_QWORD *)v22 + 32LL))(v22);
  }
  else if ( v22 )
  {
    (*(void (**)(void))(*(_QWORD *)v22 + 40LL))();
  }
  if ( byte_2B11474 )
  {
    if ( (*(_BYTE *)eventName & 1) != 0 )
      v19 = (const char *)*((_QWORD *)eventName + 2);
    else
      v19 = (char *)eventName + 1;
    FLog::FastLogS(byte_2B11474, "SignalR lisent to the event [%s]", v19);
  }
  LOBYTE(p_other) = 1;
  if ( v12 && !_InterlockedSub(v12 + 3, 1u) )
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v12 + 24LL))(v12);
  return (unsigned int)p_other;
}


// Address: 0x25411b0 | Name: _ZN3RBX17SignalRConnection10startAsyncENSt3__18functionIFvbEEE
void __fastcall RBX::SignalRConnection::startAsync(RBX::SignalRConnection *this, __int64 a2)
{
  __int64 v4; // rdi
  _DWORD *v5; // rax
  __int64 v6; // rbp
  volatile signed __int32 *v7; // r15
  __int64 v8; // rdi
  FLog::Channel v9; // di
  const char *v10; // rsi
  __int64 v11; // rdi
  std::__shared_weak_count *v12; // rbx
  __int64 v13; // rdi
  std::__shared_weak_count *v14; // rbx
  __int64 v15; // rdi
  std::__shared_weak_count *v16; // rbx
  _QWORD *exception; // rax
  RBX::Time v18; // [rsp+8h] [rbp-120h]
  _BYTE v19[8]; // [rsp+10h] [rbp-118h] BYREF
  std::__shared_weak_count *v20; // [rsp+18h] [rbp-110h]
  std::__shared_weak_count *v21[2]; // [rsp+20h] [rbp-108h] BYREF
  __int64 v22; // [rsp+30h] [rbp-F8h] BYREF
  __int64 v23; // [rsp+38h] [rbp-F0h]
  char v24; // [rsp+48h] [rbp-E0h]
  void *v25[2]; // [rsp+50h] [rbp-D8h]
  __int128 v26; // [rsp+60h] [rbp-C8h]
  __int16 v27; // [rsp+70h] [rbp-B8h]
  __m128 v28; // [rsp+80h] [rbp-A8h]
  _BYTE v29[8]; // [rsp+90h] [rbp-98h] BYREF
  std::__shared_weak_count *v30; // [rsp+98h] [rbp-90h]
  __int128 k; // [rsp+A0h] [rbp-88h] BYREF
  void *ptr[4]; // [rsp+B0h] [rbp-78h] BYREF
  void **v33; // [rsp+D0h] [rbp-58h]
  double sec; // [rsp+E0h] [rbp-48h]
  unsigned __int64 v35; // [rsp+F0h] [rbp-38h]

  v35 = __readfsqword(0x28u);
  if ( byte_2B11474 )
    FLog::FastLog(byte_2B11474, "SignalRConnection::startAsync", 0);
  v4 = *((_QWORD *)this + 8);
  if ( v4 )
  {
    if ( (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v4 + 32LL))(v4) == 4 )
    {
      ptr[0] = operator new(0x30u);
      k = xmmword_3E71C0;
      strcpy((char *)ptr[0], "MessagingServiceConnectionInitalize");
      v5 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,int>>,std::string,int,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
             (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,int> >,std::string,int,boost::hash<std::string>,std::equal_to<std::string > > > *)((char *)this + 112),
             &k);
      ++v5[6];
      if ( (k & 1) != 0 )
        operator delete(ptr[0]);
      v6 = *(_QWORD *)this;
      v7 = (volatile signed __int32 *)*((_QWORD *)this + 1);
      if ( v7 )
        _InterlockedAdd(v7 + 3, 1u);
      v18.sec = RBX::Time::now<(RBX::Time::SampleMethod)2>().sec;
      (*(void (__fastcall **)(_BYTE *, _QWORD))(**((_QWORD **)this + 8) + 16LL))(v19, *((_QWORD *)this + 8));
      *(_QWORD *)&k = v6;
      *((_QWORD *)&k + 1) = v7;
      if ( v7 )
        _InterlockedAdd(v7 + 3, 1u);
      v8 = *(_QWORD *)(a2 + 32);
      if ( v8 )
      {
        if ( a2 == v8 )
        {
          v33 = ptr;
          (*(void (__fastcall **)(__int64, void **))(*(_QWORD *)v8 + 24LL))(v8, ptr);
        }
        else
        {
          v33 = (void **)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
        }
      }
      else
      {
        v33 = 0;
      }
      sec = v18.sec;
      pplx::get_ambient_scheduler();
      *(__m128 *)v21 = v28;
      _mm_storel_ps((double *)&v22, v28);
      v23 = 0;
      v24 = 0;
      v26 = 0;
      *(_OWORD *)v25 = 0;
      v27 = 0;
      pplx::task<void>::then<RBX::SignalRConnection::startAsync(std::function<void ()(bool)>)::$_3>(v29, v19, &k, v21);
      v12 = v30;
      if ( v30 && !_InterlockedExchangeAdd64((volatile signed __int64 *)v30 + 1, 0xFFFFFFFFFFFFFFFFLL) )
      {
        (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v12 + 16LL))(v12);
        std::__shared_weak_count::__release_weak(v12);
      }
      if ( v25[1] )
      {
        *(void **)&v26 = v25[1];
        operator delete(v25[1]);
      }
      v13 = v23;
      if ( v23 && !_InterlockedSub64((volatile signed __int64 *)(v23 + 8), 1u) )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
      v23 = 0;
      v14 = v21[1];
      if ( v21[1] && !_InterlockedExchangeAdd64((volatile signed __int64 *)v21[1] + 1, 0xFFFFFFFFFFFFFFFFLL) )
      {
        (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v14 + 16LL))(v14);
        std::__shared_weak_count::__release_weak(v14);
      }
      if ( ptr == v33 )
      {
        (*((void (__fastcall **)(void **))*v33 + 4))(v33);
      }
      else if ( v33 )
      {
        (*((void (**)(void))*v33 + 5))();
      }
      v15 = *((_QWORD *)&k + 1);
      if ( *((_QWORD *)&k + 1) && !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&k + 1) + 12LL), 1u) )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 24LL))(v15);
      v16 = v20;
      if ( v20 && !_InterlockedExchangeAdd64((volatile signed __int64 *)v20 + 1, 0xFFFFFFFFFFFFFFFFLL) )
      {
        (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v16 + 16LL))(v16);
        std::__shared_weak_count::__release_weak(v16);
      }
      if ( v7 )
      {
        if ( !_InterlockedSub(v7 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 24LL))(v7);
      }
      return;
    }
    if ( byte_2B11474 )
    {
      v9 = byte_2B11474;
      v10 = "SignalRConnection::startAsync hubConnection isn't disconnected.";
      goto LABEL_18;
    }
  }
  else if ( byte_2B11474 )
  {
    v9 = byte_2B11474;
    v10 = "SignalRConnection::startAsync hubConnection null";
LABEL_18:
    FLog::FastLog(v9, v10, 0);
  }
  LOBYTE(k) = 0;
  v11 = *(_QWORD *)(a2 + 32);
  if ( !v11 )
  {
    exception = __cxa_allocate_exception(8u);
    *exception = off_28852C8;
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::bad_function_call,
      (void (*)(void *))&std::exception::~exception);
  }
  (*(void (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v11 + 48LL))(v11, &k);
}


// Address: 0x25417a0 | Name: _ZN3RBX17SignalRConnection14isDisconnectedEv
bool __fastcall RBX::SignalRConnection::isDisconnected(RBX::SignalRConnection *this)
{
  __int64 v1; // rdi

  v1 = *((_QWORD *)this + 8);
  return !v1 || (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v1 + 32LL))(v1) == 4;
}


// Address: 0x2541f10 | Name: _ZN3RBX17SignalRConnection15processRpcQueueEv
void __fastcall RBX::SignalRConnection::processRpcQueue(RBX::SignalRConnection *this)
{
  std::deque<RBX::SignalRConnection::RpcParameters> *v1; // r15
  RBX::SignalRConnection::RpcParameters *v2; // rax
  unsigned __int64 v3; // rcx
  RBX::SignalRConnection::RpcParameters *v4; // rdx
  _QWORD *v5; // rsi
  const char *v6; // rdx
  void **begin; // rbp
  void **end; // rbx
  std::__split_buffer<RBX::SignalRConnection::RpcParameters *>::pointer v9; // rcx
  std::__split_buffer<RBX::SignalRConnection::RpcParameters *>::pointer v10; // rax
  std::function<void (bool,const std::string &,const std::string &)> v11; // [rsp+0h] [rbp-C8h] BYREF
  boost::unique_lock<boost::mutex> v12; // [rsp+30h] [rbp-98h] BYREF
  void *v13; // [rsp+40h] [rbp-88h]
  __int128 v14; // [rsp+48h] [rbp-80h] BYREF
  void *ptr; // [rsp+58h] [rbp-70h]
  _BYTE v16[32]; // [rsp+60h] [rbp-68h] BYREF
  _BYTE *v17; // [rsp+80h] [rbp-48h]
  unsigned __int64 v18; // [rsp+90h] [rbp-38h]

  v18 = __readfsqword(0x28u);
  v12.m = (boost::mutex *)((char *)this + 24);
  v12.is_locked = 0;
  boost::unique_lock<boost::mutex>::lock(&v12);
  v1 = (std::deque<RBX::SignalRConnection::RpcParameters> *)*((_QWORD *)this + 2);
  *((_QWORD *)this + 2) = 0;
  if ( v12.is_locked )
    boost::mutex::unlock(v12.m);
  if ( v1 )
  {
    while ( v1->__size_.__value_ )
    {
      while ( 1 )
      {
        v2 = v1->__map_.__begin_[v1->__start_ / 0x2A];
        v3 = 96 * (v1->__start_ % 0x2A);
        v13 = *(void **)((char *)v2 + v3 + 16);
        v12 = *(boost::unique_lock<boost::mutex> *)((char *)v2 + v3);
        *(_OWORD *)((char *)v2 + v3) = 0;
        *(_QWORD *)((char *)v2 + v3 + 16) = 0;
        ptr = *(void **)((char *)v2 + v3 + 40);
        v14 = *(_OWORD *)((char *)v2 + v3 + 24);
        *(_OWORD *)((char *)v2 + v3 + 24) = 0;
        *(_QWORD *)((char *)v2 + v3 + 40) = 0;
        v4 = *(RBX::SignalRConnection::RpcParameters **)((char *)v2 + v3 + 80);
        if ( v4 )
        {
          v5 = (_QWORD *)((char *)v2 + v3 + 80);
          if ( (RBX::SignalRConnection::RpcParameters *)((char *)v2 + v3 + 48) == v4 )
          {
            v17 = v16;
            (*(void (__fastcall **)(_QWORD, _BYTE *))(*(_QWORD *)*v5 + 24LL))(*v5, v16);
          }
          else
          {
            v17 = *(_BYTE **)((char *)v2 + v3 + 80);
            *v5 = 0;
          }
        }
        else
        {
          v17 = 0;
        }
        std::deque<RBX::SignalRConnection::RpcParameters>::pop_front(v1);
        if ( byte_2B11474 )
        {
          v6 = (char *)&v12.m + 1;
          if ( ((__int64)v12.m & 1) != 0 )
            v6 = (const char *)v13;
          FLog::FastLogFormatted(byte_2B11474, "SignalRConnection::processRpcQueue methodName[%s]", v6);
        }
        if ( v17 )
        {
          if ( v16 == v17 )
          {
            v11.__f_ = (std::function<void (bool,const std::string &,const std::string &)>::__base *)&v11;
            (*(void (__fastcall **)(_BYTE *, std::function<void (bool,const std::string &,const std::string &)> *))(*(_QWORD *)v17 + 24LL))(
              v17,
              &v11);
          }
          else
          {
            v11.__f_ = (std::function<void (bool,const std::string &,const std::string &)>::__base *)(*(__int64 (**)(void))(*(_QWORD *)v17 + 16LL))();
          }
        }
        else
        {
          v11.__f_ = 0;
        }
        RBX::SignalRConnection::invokeRpcAsync(this, (const std::string *)&v12, (const std::string *)&v14, v11);
        if ( &v11 == (std::function<void (bool,const std::string &,const std::string &)> *)v11.__f_ )
        {
          (*((void (__fastcall **)(std::function<void (bool,const std::string &,const std::string &)>::__base *))v11.__f_->_vptr$__base
           + 4))(v11.__f_);
        }
        else if ( v11.__f_ )
        {
          (*((void (**)(void))v11.__f_->_vptr$__base + 5))();
        }
        if ( v16 != v17 )
          break;
        (*(void (__fastcall **)(_BYTE *))(*(_QWORD *)v17 + 32LL))(v17);
        if ( (v14 & 1) == 0 )
          goto LABEL_27;
LABEL_31:
        operator delete(ptr);
        if ( ((__int64)v12.m & 1) == 0 )
          goto LABEL_28;
LABEL_32:
        operator delete(v13);
        if ( !v1->__size_.__value_ )
          goto LABEL_33;
      }
      if ( v17 )
        (*(void (**)(void))(*(_QWORD *)v17 + 40LL))();
      if ( (v14 & 1) != 0 )
        goto LABEL_31;
LABEL_27:
      if ( ((__int64)v12.m & 1) != 0 )
        goto LABEL_32;
LABEL_28:
      ;
    }
LABEL_33:
    std::__deque_base<RBX::SignalRConnection::RpcParameters>::clear(v1);
    begin = (void **)v1->__map_.__begin_;
    end = (void **)v1->__map_.__end_;
    if ( begin != end )
    {
      do
        operator delete(*begin++);
      while ( end != begin );
      v9 = v1->__map_.__begin_;
      v10 = v1->__map_.__end_;
      if ( v10 != v9 )
        v1->__map_.__end_ = (std::__split_buffer<RBX::SignalRConnection::RpcParameters *>::pointer)((char *)v10
                                                                                                  + (~((char *)(v10 - 1) - (char *)v9) & 0xFFFFFFFFFFFFFFF8LL));
    }
    if ( v1->__map_.__first_ )
      operator delete(v1->__map_.__first_);
    operator delete(v1);
  }
}


// Address: 0x2542310 | Name: _ZN3RBX17SignalRConnection14invokeRpcAsyncERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEES9_NS1_8functionIFvbS9_S9_EEE
void __fastcall RBX::SignalRConnection::invokeRpcAsync(
        RBX::SignalRConnection *this,
        const std::string *methodName,
        const std::string *jsonArgs,
        __int64 a4)
{
  __int64 v7; // rdi
  unsigned __int64 v8; // rax
  unsigned __int64 v9; // rax
  std::deque<RBX::SignalRConnection::RpcParameters> *v10; // rbx
  __int64 v11; // rdi
  __int64 v12; // rdi
  __int64 v13; // rdi
  int v14; // eax
  _DWORD *v15; // rcx
  const char *v16; // r12
  unsigned __int64 v17; // rax
  unsigned __int64 v18; // rax
  _DWORD *v19; // rax
  __int64 v20; // rbp
  volatile signed __int32 *v21; // r15
  signalr::hub_proxy *v22; // rbx
  __int64 v23; // rdi
  std::__shared_weak_count *v24; // rbx
  __int64 v25; // rdi
  std::__shared_weak_count *v26; // rbx
  volatile signed __int32 *v27; // rdi
  std::__shared_weak_count *v28; // rbx
  web::json::details::_Value *value; // rdi
  _QWORD *v30; // rax
  _QWORD *exception; // rax
  _QWORD *v32; // rax
  struct _Unwind_Exception *v33; // [rsp+8h] [rbp-180h]
  boost::unique_lock<boost::mutex> v34; // [rsp+10h] [rbp-178h] BYREF
  web::json::value arguments; // [rsp+28h] [rbp-160h] BYREF
  char v36[8]; // [rsp+30h] [rbp-158h] BYREF
  std::__shared_weak_count *v37; // [rsp+38h] [rbp-150h]
  std::__shared_weak_count *v38[2]; // [rsp+40h] [rbp-148h] BYREF
  boost::mutex *m; // [rsp+50h] [rbp-138h]
  __int64 v40; // [rsp+58h] [rbp-130h]
  char v41; // [rsp+68h] [rbp-120h]
  void *ptr[2]; // [rsp+70h] [rbp-118h]
  __int128 v43; // [rsp+80h] [rbp-108h]
  __int16 v44; // [rsp+90h] [rbp-F8h]
  char v45[8]; // [rsp+A0h] [rbp-E8h] BYREF
  std::__shared_weak_count *v46; // [rsp+A8h] [rbp-E0h]
  __int128 __v; // [rsp+B0h] [rbp-D8h] BYREF
  void *v48; // [rsp+C0h] [rbp-C8h]
  char v49[8]; // [rsp+C8h] [rbp-C0h] BYREF
  char v50[8]; // [rsp+D0h] [rbp-B8h] BYREF
  void *v51; // [rsp+D8h] [rbp-B0h]
  _BYTE v52[16]; // [rsp+E0h] [rbp-A8h] BYREF
  char *v53; // [rsp+F0h] [rbp-98h]
  double v54; // [rsp+100h] [rbp-88h]
  __int64 v55; // [rsp+108h] [rbp-80h]
  volatile signed __int32 *v56; // [rsp+110h] [rbp-78h]
  signalr::hub_proxy::on_progress_handler on_progress; // [rsp+120h] [rbp-68h] BYREF
  unsigned __int64 v58; // [rsp+150h] [rbp-38h]

  v58 = __readfsqword(0x28u);
  v7 = *((_QWORD *)this + 8);
  if ( !v7 || (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v7 + 32LL))(v7) != 1 )
  {
    if ( byte_2B11474 )
      FLog::FastLog(byte_2B11474, "SignalRConnection::invokeRpcAsync didn't connect to the server.", 0);
    v34.m = (boost::mutex *)((char *)this + 24);
    v34.is_locked = 0;
    boost::unique_lock<boost::mutex>::lock(&v34);
    v10 = (std::deque<RBX::SignalRConnection::RpcParameters> *)*((_QWORD *)this + 2);
    if ( v10 )
    {
      if ( v10->__size_.__value_ < dword_2870860 )
      {
        std::string::basic_string(&__v, methodName);
        std::string::basic_string(v49, jsonArgs);
        v11 = *(_QWORD *)(a4 + 32);
        if ( v11 )
        {
          if ( a4 == v11 )
          {
            v54 = COERCE_DOUBLE(v52);
            (*(void (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v11 + 24LL))(v11, v52);
          }
          else
          {
            v54 = COERCE_DOUBLE((*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11));
          }
        }
        else
        {
          v54 = 0.0;
        }
        std::deque<RBX::SignalRConnection::RpcParameters>::push_back(v10, &__v);
        if ( v52 == *(_BYTE **)&v54 )
        {
          (*(void (__fastcall **)(double))(**(_QWORD **)&v54 + 32LL))(COERCE_DOUBLE(*(_QWORD *)&v54));
          if ( (v49[0] & 1) == 0 )
            goto LABEL_42;
        }
        else
        {
          if ( v54 != 0.0 )
            (*(void (**)(void))(**(_QWORD **)&v54 + 40LL))();
          if ( (v49[0] & 1) == 0 )
            goto LABEL_42;
        }
        operator delete(v51);
LABEL_42:
        if ( (__v & 1) != 0 )
          operator delete(v48);
        if ( byte_2B11474 )
        {
          if ( (*(_BYTE *)methodName & 1) != 0 )
            v16 = (const char *)*((_QWORD *)methodName + 2);
          else
            v16 = (char *)methodName + 1;
          FLog::FastLogFormatted(byte_2B11474, "SignalRConnection::invokeRpcAsync enqueue methodName[%s]", v16);
        }
        goto LABEL_51;
      }
      boost::unique_lock<boost::mutex>::unlock(&v34);
      if ( byte_2B11474 )
        FLog::FastLog(byte_2B11474, "SignalRConnection::invokeRpcAsync RPC queue full.", 0);
      __v = 0;
      v48 = 0;
      v48 = operator new(0x50u);
      __v = xmmword_3EA850;
      strcpy((char *)v48, "Too many MessagingService requests when connecting to Messaging Router Service.");
      memset(&on_progress, 0, 24);
      v36[0] = 0;
      v12 = *(_QWORD *)(a4 + 32);
      if ( !v12 )
      {
        exception = __cxa_allocate_exception(8u);
        *exception = off_28852C8;
        __cxa_throw(
          exception,
          (struct type_info *)&`typeinfo for'std::bad_function_call,
          (void (*)(void *))&std::exception::~exception);
      }
    }
    else
    {
      boost::unique_lock<boost::mutex>::unlock(&v34);
      __v = 0;
      v48 = 0;
      v48 = operator new(0x30u);
      __v = *(_OWORD *)xmmword_3E71D0;
      strcpy((char *)v48, "Message Router Service disconnected.");
      memset(&on_progress, 0, 24);
      v36[0] = 0;
      v12 = *(_QWORD *)(a4 + 32);
      if ( !v12 )
      {
        v30 = __cxa_allocate_exception(8u);
        *v30 = off_28852C8;
        __cxa_throw(
          v30,
          (struct type_info *)&`typeinfo for'std::bad_function_call,
          (void (*)(void *))&std::exception::~exception);
      }
    }
    (*(void (__fastcall **)(__int64, char *, __int128 *, signalr::hub_proxy::on_progress_handler *))(*(_QWORD *)v12 + 48LL))(
      v12,
      v36,
      &__v,
      &on_progress);
    if ( (on_progress.__buf_.__lx[0] & 1) != 0 )
      operator delete(*(void **)&on_progress.__buf_.__lx[16]);
    if ( (__v & 1) != 0 )
    {
      operator delete(v48);
      if ( !v34.is_locked )
        return;
LABEL_52:
      boost::mutex::unlock(v34.m);
      return;
    }
LABEL_51:
    if ( !v34.is_locked )
      return;
    goto LABEL_52;
  }
  if ( *((_QWORD *)this + 9) )
  {
    v33 = *(struct _Unwind_Exception **)&RBX::Time::now<(RBX::Time::SampleMethod)2>().sec;
    if ( *(double *)&v33 - *((double *)this + 10) >= 1.0 )
    {
      v14 = *((_DWORD *)this + 22);
      if ( v14 )
      {
        v15 = (_DWORD *)*((_QWORD *)this + 21);
        if ( v15 == *((_DWORD **)this + 22) )
        {
          std::vector<unsigned int>::__push_back_slow_path<unsigned int const&>(
            (RBX::SignalRConnection *)((char *)this + 160),
            (const unsigned int *)this + 22);
        }
        else
        {
          *v15 = v14;
          *((_QWORD *)this + 21) = v15 + 1;
        }
      }
      v17 = *(unsigned __int8 *)jsonArgs;
      if ( (v17 & 1) != 0 )
        LODWORD(v18) = *((_DWORD *)jsonArgs + 2);
      else
        v18 = v17 >> 1;
      *((_DWORD *)this + 22) = v18;
      *((RBX::Time *)this + 10) = RBX::Time::now<(RBX::Time::SampleMethod)2>();
    }
    else
    {
      v8 = *(unsigned __int8 *)jsonArgs;
      if ( (v8 & 1) != 0 )
        LODWORD(v9) = *((_DWORD *)jsonArgs + 2);
      else
        v9 = v8 >> 1;
      *((_DWORD *)this + 22) += v9;
    }
    std::operator+<char>(&__v, "MessagingService", methodName);
    v19 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,int>>,std::string,int,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
            (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,int> >,std::string,int,boost::hash<std::string>,std::equal_to<std::string > > > *)((char *)this + 112),
            &__v);
    ++v19[6];
    if ( (__v & 1) != 0 )
      operator delete(v48);
    v20 = *(_QWORD *)this;
    v21 = (volatile signed __int32 *)*((_QWORD *)this + 1);
    if ( v21 )
      _InterlockedAdd(v21 + 3, 1u);
    v22 = (signalr::hub_proxy *)*((_QWORD *)this + 9);
    web::json::value::parse(jsonArgs);
    *(_QWORD *)on_progress.__buf_.__lx = &off_29B98A0;
    on_progress.__f_ = (std::function<void (const web::json::value &)>::__base *)&on_progress;
    signalr::hub_proxy::invoke_void(v22, methodName, &arguments, &on_progress);
    std::string::basic_string(&__v, methodName);
    v23 = *(_QWORD *)(a4 + 32);
    if ( v23 )
    {
      if ( a4 == v23 )
      {
        v53 = v50;
        (*(void (__fastcall **)(__int64, char *))(*(_QWORD *)v23 + 24LL))(v23, v50);
      }
      else
      {
        v53 = (char *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v23 + 16LL))(v23);
      }
    }
    else
    {
      v53 = 0;
    }
    v54 = *(double *)&v33;
    v55 = v20;
    v56 = v21;
    if ( v21 )
      _InterlockedAdd(v21 + 3, 1u);
    pplx::get_ambient_scheduler();
    *(boost::unique_lock<boost::mutex> *)v38 = v34;
    m = v34.m;
    v40 = 0;
    v41 = 0;
    v43 = 0;
    *(_OWORD *)ptr = 0;
    v44 = 0;
    pplx::task<void>::then<RBX::SignalRConnection::invokeRpcAsync(std::string const&,std::string const&,std::function<void ()(bool,std::string const&,std::string const&)>)::$_4>(
      v45,
      v36,
      &__v,
      v38);
    v24 = v46;
    if ( v46 && !_InterlockedExchangeAdd64((volatile signed __int64 *)v46 + 1, 0xFFFFFFFFFFFFFFFFLL) )
    {
      (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v24 + 16LL))(v24);
      std::__shared_weak_count::__release_weak(v24);
    }
    if ( ptr[1] )
    {
      *(void **)&v43 = ptr[1];
      operator delete(ptr[1]);
    }
    v25 = v40;
    if ( v40 && !_InterlockedSub64((volatile signed __int64 *)(v40 + 8), 1u) )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v25 + 16LL))(v25);
    v40 = 0;
    v26 = v38[1];
    if ( v38[1] && !_InterlockedExchangeAdd64((volatile signed __int64 *)v38[1] + 1, 0xFFFFFFFFFFFFFFFFLL) )
    {
      (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v26 + 16LL))(v26);
      std::__shared_weak_count::__release_weak(v26);
    }
    v27 = v56;
    if ( v56 && !_InterlockedSub(v56 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v27 + 24LL))(v27);
    if ( v50 == v53 )
    {
      (*(void (__fastcall **)(char *))(*(_QWORD *)v53 + 32LL))(v53);
      if ( (__v & 1) == 0 )
      {
LABEL_90:
        v28 = v37;
        if ( v37 && !_InterlockedExchangeAdd64((volatile signed __int64 *)v37 + 1, 0xFFFFFFFFFFFFFFFFLL) )
        {
          (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v28 + 16LL))(v28);
          std::__shared_weak_count::__release_weak(v28);
        }
        if ( &on_progress == (signalr::hub_proxy::on_progress_handler *)on_progress.__f_ )
        {
          (*((void (__fastcall **)(std::function<void (const web::json::value &)>::__base *))on_progress.__f_->_vptr$__base
           + 4))(on_progress.__f_);
        }
        else if ( on_progress.__f_ )
        {
          (*((void (**)(void))on_progress.__f_->_vptr$__base + 5))();
        }
        value = arguments.m_value.__ptr_.__value_;
        arguments.m_value.__ptr_.__value_ = 0;
        if ( value )
          (*((void (__fastcall **)(web::json::details::_Value *))value->_vptr$_Value + 24))(value);
        if ( byte_2B11474 )
          FLog::FastLog(byte_2B11474, "SignalRConnection::invokeRpcAsync invoking started.", 0);
        if ( v21 )
        {
          if ( !_InterlockedSub(v21 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v21 + 24LL))(v21);
        }
        return;
      }
    }
    else
    {
      if ( v53 )
        (*(void (**)(void))(*(_QWORD *)v53 + 40LL))();
      if ( (__v & 1) == 0 )
        goto LABEL_90;
    }
    operator delete(v48);
    goto LABEL_90;
  }
  if ( byte_2B11474 )
    FLog::FastLog(byte_2B11474, "SignalRConnection::invokeRpcAsync hubProxy is null.", 0);
  __v = 0;
  v48 = 0;
  memset(&on_progress, 0, 24);
  LOBYTE(v34.m) = 0;
  v13 = *(_QWORD *)(a4 + 32);
  if ( !v13 )
  {
    v32 = __cxa_allocate_exception(8u);
    *v32 = off_28852C8;
    __cxa_throw(
      v32,
      (struct type_info *)&`typeinfo for'std::bad_function_call,
      (void (*)(void *))&std::exception::~exception);
  }
  (*(void (__fastcall **)(__int64, boost::unique_lock<boost::mutex> *, __int128 *, signalr::hub_proxy::on_progress_handler *))(*(_QWORD *)v13 + 48LL))(
    v13,
    &v34,
    &__v,
    &on_progress);
  if ( (on_progress.__buf_.__lx[0] & 1) != 0 )
    operator delete(*(void **)&on_progress.__buf_.__lx[16]);
  if ( (__v & 1) != 0 )
    operator delete(v48);
}


// Address: 0x25437b0 | Name: _ZN3RBX17SignalRConnection14reportAnalysisEv
void __fastcall RBX::SignalRConnection::reportAnalysis(RBX::SignalRConnection *this)
{
  char *v2; // rdx
  char *v3; // rcx
  char *v4; // rax
  char *v5; // rsi
  __int64 v6; // rsi
  char *v7; // rdi
  char *v8; // rbp
  int v9; // r15d
  unsigned __int64 v10; // rsi
  unsigned int v11; // eax
  char *v12; // rdi
  unsigned __int64 v13; // r8
  __int64 v14; // rax
  __m128i v15; // xmm0
  __int64 v16; // rbp
  __m128i v17; // xmm1
  __int64 v18; // rdi
  const __m128i *v19; // rdi
  __int64 v20; // rax
  __m128i v21; // xmm0
  __m128i v22; // xmm1
  signed int v23; // ebp
  unsigned __int64 v24; // rax
  unsigned __int64 v25; // rax
  char *v26; // rdx
  char *v27; // rcx
  char *v28; // rax
  char *v29; // rsi
  __int64 v30; // rsi
  char *v31; // rdi
  char *v32; // rbp
  int v33; // r15d
  unsigned __int64 v34; // rsi
  unsigned int v35; // eax
  char *v36; // rdi
  unsigned __int64 v37; // r8
  __int64 v38; // rax
  __m128i v39; // xmm0
  __int64 v40; // rbp
  __m128i v41; // xmm1
  __int64 v42; // rdi
  const __m128i *v43; // rdi
  __int64 v44; // rax
  __m128i v45; // xmm0
  __m128i v46; // xmm1
  signed int v47; // ebp
  unsigned __int64 v48; // rax
  unsigned __int64 v49; // rax
  double *v50; // rcx
  double *v51; // rax
  unsigned __int64 v52; // rsi
  __int64 v53; // rdi
  double v54; // xmm2_8
  double *v55; // rdx
  __m128i v56; // xmm0
  __int64 *v57; // r14
  unsigned __int64 v58; // rax
  __int64 v59; // rbx
  __int64 v60; // rax
  __int64 v61; // rbp
  __int64 v62; // r14
  __int64 v63; // rbx
  void **v64; // rbp
  __int64 v65; // rdx
  __int128 v66; // [rsp+0h] [rbp-58h] BYREF
  void *ptr; // [rsp+10h] [rbp-48h]
  double v68; // [rsp+18h] [rbp-40h]
  double v69; // [rsp+28h] [rbp-30h]

  v2 = (char *)*((_QWORD *)this + 20);
  v3 = (char *)*((_QWORD *)this + 21);
  if ( v2 == v3 )
    goto LABEL_41;
  v4 = v2 + 4;
  v5 = (char *)*((_QWORD *)this + 20);
  if ( v2 + 4 != v3 )
  {
    if ( (((unsigned __int8)((unsigned int)((_DWORD)v3 - 8 - (_DWORD)v2) >> 2) + 1) & 3) != 0 )
    {
      v6 = -(__int64)(((unsigned __int8)((unsigned int)((_DWORD)v3 - 8 - (_DWORD)v2) >> 2) + 1) & 3);
      v7 = (char *)*((_QWORD *)this + 20);
      do
      {
        v8 = v4;
        if ( *(_DWORD *)v7 >= *(_DWORD *)v4 )
          v8 = v7;
        v4 += 4;
        v7 = v8;
        ++v6;
      }
      while ( v6 );
    }
    else
    {
      v8 = (char *)*((_QWORD *)this + 20);
    }
    v5 = v8;
    if ( (unsigned __int64)(v3 - 8 - v2) >= 0xC )
    {
      do
      {
        v5 = v4;
        if ( *(_DWORD *)v8 >= *(_DWORD *)v4 )
          v5 = v8;
        if ( *(_DWORD *)v5 < *((_DWORD *)v4 + 1) )
          v5 = v4 + 4;
        if ( *(_DWORD *)v5 < *((_DWORD *)v4 + 2) )
          v5 = v4 + 8;
        if ( *(_DWORD *)v5 < *((_DWORD *)v4 + 3) )
          v5 = v4 + 12;
        v4 += 16;
        v8 = v5;
      }
      while ( v4 != v3 );
    }
  }
  v9 = *(_DWORD *)v5;
  v10 = ((unsigned __int64)(v3 - 4 - v2) >> 2) + 1;
  v11 = 0;
  v12 = v2;
  if ( v10 < 8 )
    goto LABEL_31;
  v13 = v10 & 0xFFFFFFFFFFFFFFF8LL;
  v14 = ((unsigned __int8)(((v10 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3;
  if ( (v10 & 0xFFFFFFFFFFFFFFF8LL) - 8 < 0x18 )
  {
    v15 = 0;
    v16 = 0;
    v17 = 0;
    if ( (((unsigned __int8)(((v10 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3) == 0 )
      goto LABEL_29;
    goto LABEL_27;
  }
  v18 = v14 - ((((v10 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1);
  v15 = 0;
  v16 = 0;
  v17 = 0;
  do
  {
    v15 = _mm_add_epi32(
            _mm_loadu_si128((const __m128i *)&v2[4 * v16 + 96]),
            _mm_add_epi32(
              _mm_add_epi32(
                _mm_loadu_si128((const __m128i *)&v2[4 * v16 + 64]),
                _mm_loadu_si128((const __m128i *)&v2[4 * v16 + 32])),
              _mm_add_epi32(_mm_loadu_si128((const __m128i *)&v2[4 * v16]), v15)));
    v17 = _mm_add_epi32(
            _mm_loadu_si128((const __m128i *)&v2[4 * v16 + 112]),
            _mm_add_epi32(
              _mm_add_epi32(
                _mm_loadu_si128((const __m128i *)&v2[4 * v16 + 80]),
                _mm_loadu_si128((const __m128i *)&v2[4 * v16 + 48])),
              _mm_add_epi32(_mm_loadu_si128((const __m128i *)&v2[4 * v16 + 16]), v17)));
    v16 += 32;
    v18 += 4;
  }
  while ( v18 );
  if ( (((unsigned __int8)(((v10 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3) != 0 )
  {
LABEL_27:
    v19 = (const __m128i *)&v2[4 * v16 + 16];
    v20 = -v14;
    do
    {
      v15 = _mm_add_epi32(v15, _mm_loadu_si128(v19 - 1));
      v17 = _mm_add_epi32(v17, _mm_loadu_si128(v19));
      v19 += 2;
      ++v20;
    }
    while ( v20 );
  }
LABEL_29:
  v21 = _mm_add_epi32(v15, v17);
  v22 = _mm_add_epi32(_mm_shuffle_epi32(v21, 78), v21);
  v11 = _mm_cvtsi128_si32(_mm_add_epi32(_mm_shuffle_epi32(v22, 229), v22));
  if ( v10 != v13 )
  {
    v12 = &v2[4 * v13];
    do
    {
LABEL_31:
      v11 += *(_DWORD *)v12;
      v12 += 4;
    }
    while ( v3 != v12 );
  }
  v23 = v11 / (unsigned int)((unsigned __int64)(v3 - v2) >> 2);
  ptr = operator new(0x30u);
  v66 = *(_OWORD *)&xmmword_3E5060;
  strcpy((char *)ptr, "MessagingServiceOutboundDataPerSecondMax");
  v68 = (double)v9;
  v24 = *((_QWORD *)this + 30);
  if ( v24 >= *((_QWORD *)this + 31) )
  {
    std::vector<std::pair<std::string,double>>::__push_back_slow_path<std::pair<std::string,double>>(
      (RBX::SignalRConnection *)((char *)this + 232),
      (std::pair<std::string,double> *)&v66);
    if ( (v66 & 1) != 0 )
      operator delete(ptr);
  }
  else
  {
    *(_QWORD *)(v24 + 16) = ptr;
    *(__m128i *)v24 = _mm_load_si128((const __m128i *)&v66);
    v66 = 0;
    ptr = 0;
    *(double *)(v24 + 24) = v68;
    *((_QWORD *)this + 30) += 32LL;
  }
  ptr = operator new(0x30u);
  v66 = xmmword_3E6A90;
  strcpy((char *)ptr, "MessagingServiceOutboundDataPerSecond");
  v68 = (double)v23;
  v25 = *((_QWORD *)this + 30);
  if ( v25 >= *((_QWORD *)this + 31) )
  {
    std::vector<std::pair<std::string,double>>::__push_back_slow_path<std::pair<std::string,double>>(
      (RBX::SignalRConnection *)((char *)this + 232),
      (std::pair<std::string,double> *)&v66);
    if ( (v66 & 1) != 0 )
      operator delete(ptr);
  }
  else
  {
    *(_QWORD *)(v25 + 16) = ptr;
    *(__m128i *)v25 = _mm_load_si128((const __m128i *)&v66);
    v66 = 0;
    ptr = 0;
    *(double *)(v25 + 24) = v68;
    *((_QWORD *)this + 30) += 32LL;
  }
  *((_QWORD *)this + 21) = *((_QWORD *)this + 20);
LABEL_41:
  v26 = (char *)*((_QWORD *)this + 23);
  v27 = (char *)*((_QWORD *)this + 24);
  if ( v26 == v27 )
    goto LABEL_81;
  v28 = v26 + 4;
  v29 = (char *)*((_QWORD *)this + 23);
  if ( v26 + 4 != v27 )
  {
    if ( (((unsigned __int8)((unsigned int)((_DWORD)v27 - 8 - (_DWORD)v26) >> 2) + 1) & 3) != 0 )
    {
      v30 = -(__int64)(((unsigned __int8)((unsigned int)((_DWORD)v27 - 8 - (_DWORD)v26) >> 2) + 1) & 3);
      v31 = (char *)*((_QWORD *)this + 23);
      do
      {
        v32 = v28;
        if ( *(_DWORD *)v31 >= *(_DWORD *)v28 )
          v32 = v31;
        v28 += 4;
        v31 = v32;
        ++v30;
      }
      while ( v30 );
    }
    else
    {
      v32 = (char *)*((_QWORD *)this + 23);
    }
    v29 = v32;
    if ( (unsigned __int64)(v27 - 8 - v26) >= 0xC )
    {
      do
      {
        v29 = v28;
        if ( *(_DWORD *)v32 >= *(_DWORD *)v28 )
          v29 = v32;
        if ( *(_DWORD *)v29 < *((_DWORD *)v28 + 1) )
          v29 = v28 + 4;
        if ( *(_DWORD *)v29 < *((_DWORD *)v28 + 2) )
          v29 = v28 + 8;
        if ( *(_DWORD *)v29 < *((_DWORD *)v28 + 3) )
          v29 = v28 + 12;
        v28 += 16;
        v32 = v29;
      }
      while ( v28 != v27 );
    }
  }
  v33 = *(_DWORD *)v29;
  v34 = ((unsigned __int64)(v27 - 4 - v26) >> 2) + 1;
  v35 = 0;
  v36 = (char *)*((_QWORD *)this + 23);
  if ( v34 < 8 )
    goto LABEL_71;
  v37 = v34 & 0xFFFFFFFFFFFFFFF8LL;
  v38 = ((unsigned __int8)(((v34 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3;
  if ( (v34 & 0xFFFFFFFFFFFFFFF8LL) - 8 < 0x18 )
  {
    v39 = 0;
    v40 = 0;
    v41 = 0;
    if ( (((unsigned __int8)(((v34 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3) == 0 )
      goto LABEL_69;
    goto LABEL_67;
  }
  v42 = v38 - ((((v34 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1);
  v39 = 0;
  v40 = 0;
  v41 = 0;
  do
  {
    v39 = _mm_add_epi32(
            _mm_loadu_si128((const __m128i *)&v26[4 * v40 + 96]),
            _mm_add_epi32(
              _mm_add_epi32(
                _mm_loadu_si128((const __m128i *)&v26[4 * v40 + 64]),
                _mm_loadu_si128((const __m128i *)&v26[4 * v40 + 32])),
              _mm_add_epi32(_mm_loadu_si128((const __m128i *)&v26[4 * v40]), v39)));
    v41 = _mm_add_epi32(
            _mm_loadu_si128((const __m128i *)&v26[4 * v40 + 112]),
            _mm_add_epi32(
              _mm_add_epi32(
                _mm_loadu_si128((const __m128i *)&v26[4 * v40 + 80]),
                _mm_loadu_si128((const __m128i *)&v26[4 * v40 + 48])),
              _mm_add_epi32(_mm_loadu_si128((const __m128i *)&v26[4 * v40 + 16]), v41)));
    v40 += 32;
    v42 += 4;
  }
  while ( v42 );
  if ( (((unsigned __int8)(((v34 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3) != 0 )
  {
LABEL_67:
    v43 = (const __m128i *)&v26[4 * v40 + 16];
    v44 = -v38;
    do
    {
      v39 = _mm_add_epi32(v39, _mm_loadu_si128(v43 - 1));
      v41 = _mm_add_epi32(v41, _mm_loadu_si128(v43));
      v43 += 2;
      ++v44;
    }
    while ( v44 );
  }
LABEL_69:
  v45 = _mm_add_epi32(v39, v41);
  v46 = _mm_add_epi32(_mm_shuffle_epi32(v45, 78), v45);
  v35 = _mm_cvtsi128_si32(_mm_add_epi32(_mm_shuffle_epi32(v46, 229), v46));
  if ( v34 != v37 )
  {
    v36 = &v26[4 * v37];
    do
    {
LABEL_71:
      v35 += *(_DWORD *)v36;
      v36 += 4;
    }
    while ( v27 != v36 );
  }
  v47 = v35 / (unsigned int)((unsigned __int64)(v27 - v26) >> 2);
  ptr = operator new(0x30u);
  v66 = xmmword_3E8C90;
  strcpy((char *)ptr, "MessagingServiceInboundDataPerSecondMax");
  v68 = (double)v33;
  v48 = *((_QWORD *)this + 30);
  if ( v48 >= *((_QWORD *)this + 31) )
  {
    std::vector<std::pair<std::string,double>>::__push_back_slow_path<std::pair<std::string,double>>(
      (RBX::SignalRConnection *)((char *)this + 232),
      (std::pair<std::string,double> *)&v66);
    if ( (v66 & 1) != 0 )
      operator delete(ptr);
  }
  else
  {
    *(_QWORD *)(v48 + 16) = ptr;
    *(__m128i *)v48 = _mm_load_si128((const __m128i *)&v66);
    v66 = 0;
    ptr = 0;
    *(double *)(v48 + 24) = v68;
    *((_QWORD *)this + 30) += 32LL;
  }
  ptr = operator new(0x30u);
  v66 = *(_OWORD *)xmmword_3E71D0;
  strcpy((char *)ptr, "MessagingServiceInboundDataPerSecond");
  v68 = (double)v47;
  v49 = *((_QWORD *)this + 30);
  if ( v49 >= *((_QWORD *)this + 31) )
  {
    std::vector<std::pair<std::string,double>>::__push_back_slow_path<std::pair<std::string,double>>(
      (RBX::SignalRConnection *)((char *)this + 232),
      (std::pair<std::string,double> *)&v66);
    if ( (v66 & 1) != 0 )
      operator delete(ptr);
  }
  else
  {
    *(_QWORD *)(v49 + 16) = ptr;
    *(__m128i *)v49 = _mm_load_si128((const __m128i *)&v66);
    v66 = 0;
    ptr = 0;
    *(double *)(v49 + 24) = v68;
    *((_QWORD *)this + 30) += 32LL;
  }
  *((_QWORD *)this + 24) = *((_QWORD *)this + 23);
LABEL_81:
  v50 = (double *)*((_QWORD *)this + 26);
  v51 = (double *)*((_QWORD *)this + 27);
  if ( v50 == v51 )
  {
    v57 = (__int64 *)((char *)this + 240);
    goto LABEL_93;
  }
  v52 = (char *)(v51 - 1) - (char *)v50;
  if ( (((unsigned __int8)((unsigned int)((_DWORD)v51 - 8 - (_DWORD)v50) >> 3) + 1) & 7) != 0 )
  {
    v53 = -(__int64)(((unsigned __int8)((unsigned int)((_DWORD)v51 - 8 - (_DWORD)v50) >> 3) + 1) & 7);
    v54 = 0.0;
    v55 = (double *)*((_QWORD *)this + 26);
    do
    {
      v54 = v54 + *v55++;
      ++v53;
    }
    while ( v53 );
    if ( v52 < 0x38 )
      goto LABEL_87;
    goto LABEL_86;
  }
  v54 = 0.0;
  v55 = (double *)*((_QWORD *)this + 26);
  if ( v52 >= 0x38 )
  {
    do
    {
LABEL_86:
      v54 = v54 + *v55 + v55[1] + v55[2] + v55[3] + v55[4] + v55[5] + v55[6] + v55[7];
      v55 += 8;
    }
    while ( v55 != v51 );
  }
LABEL_87:
  v56 = (__m128i)_mm_sub_pd(
                   (__m128d)_mm_unpacklo_epi32((__m128i)(unsigned __int64)(v51 - v50), (__m128i)xmmword_3E4930),
                   *(__m128d *)(&errorFunction.functor.data + 8));
  v69 = v54 / (*(double *)_mm_shuffle_epi32(v56, 78).m128i_i64 + *(double *)v56.m128i_i64);
  ptr = operator new(0x30u);
  v66 = xmmword_3E8C20;
  strcpy((char *)ptr, "MessagingServiceRPCInvokeDuration");
  v68 = v69;
  v57 = (__int64 *)((char *)this + 240);
  v58 = *((_QWORD *)this + 30);
  if ( v58 >= *((_QWORD *)this + 31) )
  {
    std::vector<std::pair<std::string,double>>::__push_back_slow_path<std::pair<std::string,double>>(
      (RBX::SignalRConnection *)((char *)this + 232),
      (std::pair<std::string,double> *)&v66);
    if ( (v66 & 1) != 0 )
      operator delete(ptr);
  }
  else
  {
    *(_QWORD *)(v58 + 16) = ptr;
    *(__m128i *)v58 = _mm_load_si128((const __m128i *)&v66);
    v66 = 0;
    ptr = 0;
    *(double *)(v58 + 24) = v68;
    *v57 += 32;
  }
  *((_QWORD *)this + 27) = *((_QWORD *)this + 26);
LABEL_93:
  if ( *((_QWORD *)this + 29) != *((_QWORD *)this + 30) )
  {
    RBX::Analytics::EphemeralCounter::bulkReportStats((RBX::SignalRConnection *)((char *)this + 232), 0);
    v59 = *((_QWORD *)this + 29);
    v60 = *v57;
    if ( *v57 != v59 )
    {
      do
      {
        v61 = v60 - 32;
        if ( (*(_BYTE *)(v60 - 32) & 1) != 0 )
          operator delete(*(void **)(v60 - 16));
        v60 = v61;
      }
      while ( v59 != v61 );
    }
    *v57 = v59;
  }
  if ( *((_QWORD *)this + 16) )
  {
    RBX::Analytics::EphemeralCounter::bulkReportCounters(
      (const RBX::Analytics::EphemeralCounter::CountersHashMap *)((char *)this + 112),
      0);
    if ( *((_QWORD *)this + 16) )
    {
      v62 = *((_QWORD *)this + 15);
      v63 = *((_QWORD *)this + 19);
      v64 = *(void ***)(v63 + 8 * v62);
      do
      {
        *(_QWORD *)(v63 + 8 * v62) = *v64;
        if ( ((_BYTE)v64[2] & 1) != 0 )
          operator delete(v64[4]);
        operator delete(v64);
        --*((_QWORD *)this + 16);
        v64 = *(void ***)(v63 + 8 * v62);
      }
      while ( v64 );
      v65 = *((_QWORD *)this + 15);
      if ( v65 )
        memset(*((void **)this + 19), 0, 8 * v65);
    }
  }
}


// Address: 0x2547d60 | Name: _ZN3RBX15RobloxLogWriterD0Ev
// Alternative name is 'j__ZdlPv_1800'
// attributes: thunk
void __fastcall RBX::RobloxLogWriter::~RobloxLogWriter(RBX::RobloxLogWriter *this)
{
  operator delete(this);
}


// Address: 0x2547d70 | Name: _ZN3RBX15RobloxLogWriter5writeERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
void __fastcall RBX::RobloxLogWriter::write(RBX::RobloxLogWriter *this, const std::string *entry)
{
  const char *v2; // rax

  if ( byte_2B11474 )
  {
    if ( (*(_BYTE *)entry & 1) != 0 )
      v2 = (const char *)*((_QWORD *)entry + 2);
    else
      v2 = (char *)entry + 1;
    FLog::FastLogS(byte_2B11474, "SignalR:  %s", v2);
  }
}


// Address: 0x254ba60 | Name: _GLOBAL__sub_I_SignalRConnection.cpp
void __cdecl GLOBAL__sub_I_SignalRConnection_cpp()
{
  qword_2B11450 = (__int64)boost::system::generic_category();
  qword_2B11458 = (__int64)boost::system::generic_category();
  qword_2B11460 = (__int64)boost::system::system_category();
  qword_2B11468 = (__int64)boost::system::system_category();
  if ( !(_BYTE)byte_2B114D0 && __cxa_guard_acquire(&byte_2B114D0) )
    __cxa_guard_release(&byte_2B114D0);
  if ( !(_BYTE)byte_2B114D8 && __cxa_guard_acquire(&byte_2B114D8) )
    __cxa_guard_release(&byte_2B114D8);
  if ( !(_BYTE)byte_2B114E0 && __cxa_guard_acquire(&byte_2B114E0) )
    __cxa_guard_release(&byte_2B114E0);
  if ( !(_BYTE)byte_2B114E8 && __cxa_guard_acquire(&byte_2B114E8) )
    __cxa_guard_release(&byte_2B114E8);
  if ( !(_BYTE)byte_2B114F0 && __cxa_guard_acquire(&byte_2B114F0) )
    __cxa_guard_release(&byte_2B114F0);
  dword_2B11470 = FLog::RegisterInt("SignalRRpcQueueSize", &dword_2870860, FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2B11478 = FLog::RegisterLogGroup("SignalRConnection", &byte_2B11474, FastVarType::FASTVARTYPE_DYNAMIC);
}


