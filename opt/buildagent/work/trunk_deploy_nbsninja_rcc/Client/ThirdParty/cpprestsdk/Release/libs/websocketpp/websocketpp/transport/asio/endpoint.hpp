// Address: 0x25f3800 | Name: _ZN11websocketpp9transport4asio8endpointINS_6config15asio_tls_client16transport_configEED2Ev
void __fastcall websocketpp::transport::asio::endpoint<websocketpp::config::asio_tls_client::transport_config>::~endpoint(
        websocketpp::transport::asio::endpoint<websocketpp::config::asio_tls_client::transport_config> *this)
{
  volatile signed __int64 *cntrl; // rbx
  io_service_ptr m_io_service; // r14
  boost::asio::detail::service_registry *service_registry; // r15
  boost::asio::io_service::service *first_service; // rbx
  boost::asio::io_service::service *v6; // rdi
  boost::asio::io_service::service *next; // rbx
  volatile signed __int64 *v8; // rbx
  volatile signed __int64 *v9; // rbx
  volatile signed __int64 *v10; // rbx
  websocketpp::transport::asio::endpoint<websocketpp::config::asio_tls_client::transport_config> *f; // rdi
  websocketpp::transport::asio::endpoint<websocketpp::config::asio_tls_client::transport_config> *v12; // rdi
  websocketpp::transport::asio::endpoint<websocketpp::config::asio_tls_client::transport_config> *v13; // rdi
  websocketpp::transport::asio::endpoint<websocketpp::config::asio_tls_client::transport_config> *v14; // rdi

  cntrl = (volatile signed __int64 *)this->m_acceptor.__cntrl_;
  this->m_acceptor = 0;
  if ( cntrl && !_InterlockedExchangeAdd64(cntrl + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(volatile signed __int64 *))(*cntrl + 16))(cntrl);
    std::__shared_weak_count::__release_weak((std::__shared_weak_count *)cntrl);
    if ( this->m_state == websocketpp::transport::asio::endpoint<websocketpp::config::asio_tls_client::transport_config>::state::UNINITIALIZED )
      goto LABEL_14;
  }
  else if ( this->m_state == websocketpp::transport::asio::endpoint<websocketpp::config::asio_tls_client::transport_config>::state::UNINITIALIZED )
  {
    goto LABEL_14;
  }
  if ( !this->m_external_io_service )
  {
    m_io_service = this->m_io_service;
    if ( m_io_service )
    {
      service_registry = m_io_service->service_registry_;
      if ( m_io_service->service_registry_ )
      {
        first_service = service_registry->first_service_;
        if ( first_service )
        {
          do
          {
            (*((void (__fastcall **)(boost::asio::io_service::service *))first_service->_vptr$service + 2))(first_service);
            first_service = first_service->next_;
          }
          while ( first_service );
          v6 = service_registry->first_service_;
          if ( v6 )
          {
            do
            {
              next = v6->next_;
              (*((void (__fastcall **)(boost::asio::io_service::service *))v6->_vptr$service + 1))(v6);
              service_registry->first_service_ = next;
              v6 = next;
            }
            while ( next );
          }
        }
        pthread_mutex_destroy(&service_registry->mutex_.mutex_);
        operator delete(service_registry);
      }
      operator delete(m_io_service);
    }
  }
LABEL_14:
  v8 = (volatile signed __int64 *)this->m_work.__cntrl_;
  if ( v8 && !_InterlockedExchangeAdd64(v8 + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(volatile signed __int64 *))(*v8 + 16))(v8);
    std::__shared_weak_count::__release_weak((std::__shared_weak_count *)v8);
  }
  v9 = (volatile signed __int64 *)this->m_resolver.__cntrl_;
  if ( v9 && !_InterlockedExchangeAdd64(v9 + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(volatile signed __int64 *))(*v9 + 16))(v9);
    std::__shared_weak_count::__release_weak((std::__shared_weak_count *)v9);
  }
  v10 = (volatile signed __int64 *)this->m_acceptor.__cntrl_;
  if ( v10 && !_InterlockedExchangeAdd64(v10 + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(volatile signed __int64 *))(*v10 + 16))(v10);
    std::__shared_weak_count::__release_weak((std::__shared_weak_count *)v10);
  }
  f = (websocketpp::transport::asio::endpoint<websocketpp::config::asio_tls_client::transport_config> *)this->m_tcp_post_init_handler.__f_;
  if ( &this->m_tcp_post_init_handler == (websocketpp::transport::asio::tcp_init_handler *)f )
  {
    (*(void (__fastcall **)(websocketpp::transport::asio::endpoint<websocketpp::config::asio_tls_client::transport_config> *))(*(_QWORD *)f->m_socket_init_handler.__buf_.__lx + 32LL))(f);
  }
  else if ( f )
  {
    (*(void (__fastcall **)(websocketpp::transport::asio::endpoint<websocketpp::config::asio_tls_client::transport_config> *))(*(_QWORD *)f->m_socket_init_handler.__buf_.__lx + 40LL))(f);
  }
  v12 = (websocketpp::transport::asio::endpoint<websocketpp::config::asio_tls_client::transport_config> *)this->m_tcp_pre_init_handler.__f_;
  if ( &this->m_tcp_pre_init_handler == (websocketpp::transport::asio::tcp_init_handler *)v12 )
  {
    (*(void (__fastcall **)(websocketpp::transport::asio::endpoint<websocketpp::config::asio_tls_client::transport_config> *))(*(_QWORD *)v12->m_socket_init_handler.__buf_.__lx + 32LL))(v12);
  }
  else if ( v12 )
  {
    (*(void (__fastcall **)(websocketpp::transport::asio::endpoint<websocketpp::config::asio_tls_client::transport_config> *))(*(_QWORD *)v12->m_socket_init_handler.__buf_.__lx + 40LL))(v12);
  }
  v13 = (websocketpp::transport::asio::endpoint<websocketpp::config::asio_tls_client::transport_config> *)this->m_tls_init_handler.__f_;
  if ( &this->m_tls_init_handler == (websocketpp::transport::asio::tls_socket::tls_init_handler *)v13 )
  {
    (*(void (__fastcall **)(websocketpp::transport::asio::endpoint<websocketpp::config::asio_tls_client::transport_config> *))(*(_QWORD *)v13->m_socket_init_handler.__buf_.__lx + 32LL))(v13);
  }
  else if ( v13 )
  {
    (*(void (__fastcall **)(websocketpp::transport::asio::endpoint<websocketpp::config::asio_tls_client::transport_config> *))(*(_QWORD *)v13->m_socket_init_handler.__buf_.__lx + 40LL))(v13);
  }
  v14 = (websocketpp::transport::asio::endpoint<websocketpp::config::asio_tls_client::transport_config> *)this->m_socket_init_handler.__f_;
  if ( this == v14 )
  {
    (*(void (__fastcall **)(websocketpp::transport::asio::endpoint<websocketpp::config::asio_tls_client::transport_config> *))(*(_QWORD *)v14->m_socket_init_handler.__buf_.__lx + 32LL))(v14);
  }
  else if ( v14 )
  {
    (*(void (__fastcall **)(websocketpp::transport::asio::endpoint<websocketpp::config::asio_tls_client::transport_config> *))(*(_QWORD *)v14->m_socket_init_handler.__buf_.__lx + 40LL))(v14);
  }
}


// Address: 0x25f6e10 | Name: _ZN11websocketpp9transport4asio8endpointINS_6config15asio_tls_client16transport_configEE9init_asioEPN5boost4asio10io_serviceERNSt3__110error_codeE
void __fastcall websocketpp::transport::asio::endpoint<websocketpp::config::asio_tls_client::transport_config>::init_asio(
        websocketpp::transport::asio::endpoint<websocketpp::config::asio_tls_client::transport_config> *this,
        io_service_ptr ptr,
        std::error_code *ec)
{
  const std::error_category *v5; // rbx
  int v6; // ebp
  char *v7; // rbx
  boost::asio::detail::service_registry *service_registry; // rdi
  volatile signed __int64 *cntrl; // r12
  boost::asio::io_service::service::key_0 v10; // [rsp+0h] [rbp-38h] BYREF

  if ( this->m_state )
  {
    websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::elevel>::write(
      this->m_elog,
      2u,
      "asio::init_asio called from the wrong state");
    v5 = (const std::error_category *)&qword_2B12898;
    v6 = 9;
    if ( !(_BYTE)byte_2B128A0 && __cxa_guard_acquire(&byte_2B128A0) )
    {
      qword_2B12898 = (__int64)off_29C2948;
      v5 = (const std::error_category *)&qword_2B12898;
      __cxa_atexit((void (*)(void *))&std::error_category::~error_category, &qword_2B12898, &dso_handle);
      __cxa_guard_release(&byte_2B128A0);
    }
  }
  else
  {
    websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel>::write(
      this->m_alog,
      0x400u,
      "asio::init_asio");
    this->m_io_service = ptr;
    this->m_external_io_service = 1;
    v7 = (char *)operator new(0x38u);
    *(_OWORD *)(v7 + 8) = 0;
    *(_QWORD *)v7 = off_29C29A8;
    *((_DWORD *)v7 + 10) = 2;
    service_registry = ptr->service_registry_;
    v10.type_info_ = (const std::type_info *)&`typeinfo for'boost::asio::detail::typeid_wrapper<boost::asio::socket_acceptor_service<boost::asio::ip::tcp>>;
    v10.id_ = 0;
    *((_QWORD *)v7 + 6) = boost::asio::detail::service_registry::do_use_service(
                            service_registry,
                            &v10,
                            boost::asio::detail::service_registry::create<boost::asio::socket_acceptor_service<boost::asio::ip::tcp>>);
    *((_DWORD *)v7 + 6) = -1;
    v7[28] = 0;
    this->m_acceptor.__ptr_ = (std::shared_ptr<boost::asio::basic_socket_acceptor<boost::asio::ip::tcp,boost::asio::socket_acceptor_service<boost::asio::ip::tcp> > >::element_type *)(v7 + 24);
    cntrl = (volatile signed __int64 *)this->m_acceptor.__cntrl_;
    this->m_acceptor.__cntrl_ = (std::__shared_weak_count *)v7;
    if ( cntrl && !_InterlockedExchangeAdd64(cntrl + 1, 0xFFFFFFFFFFFFFFFFLL) )
    {
      (*(void (__fastcall **)(volatile signed __int64 *))(*cntrl + 16))(cntrl);
      std::__shared_weak_count::__release_weak((std::__shared_weak_count *)cntrl);
    }
    this->m_state = websocketpp::transport::asio::endpoint<websocketpp::config::asio_tls_client::transport_config>::state::READY;
    v6 = 0;
    v5 = (const std::error_category *)std::system_category();
  }
  ec->__val_ = v6;
  ec->__cat_ = v5;
}


// Address: 0x25fd520 | Name: _ZN11websocketpp9transport4asio8endpointINS_6config15asio_tls_client16transport_configEE4initENSt3__110shared_ptrINS1_10connectionIS5_EEEE
__int64 __fastcall websocketpp::transport::asio::endpoint<websocketpp::config::asio_tls_client::transport_config>::init(
        websocketpp::transport::asio::endpoint<websocketpp::config::asio_tls_client::transport_config> *this,
        websocketpp::transport::asio::endpoint<websocketpp::config::asio_tls_client::transport_config>::transport_con_ptr tcon)
{
  std::shared_ptr<websocketpp::transport::asio::connection<websocketpp::config::asio_tls_client::transport_config> >::element_type *ptr; // r15
  unsigned __int64 v4; // rdx
  volatile signed __int64 *v5; // rax
  std::error_code v6; // rax
  std::__shared_weak_count *v7; // rbp
  boost::asio::io_service *m_io_service; // rsi
  std::error_code inited; // rax
  unsigned int val; // r14d
  websocketpp::transport::asio::connection<websocketpp::config::asio_tls_client::transport_config> *v11; // r12
  websocketpp::transport::asio::endpoint<websocketpp::config::asio_tls_client::transport_config> *f; // rdi
  _BYTE *v13; // rax
  std::function<void (std::weak_ptr<void>)> *v14; // r12
  websocketpp::transport::asio::connection<websocketpp::config::asio_tls_client::transport_config> *v15; // rbp
  websocketpp::transport::asio::endpoint<websocketpp::config::asio_tls_client::transport_config> *v16; // rdi
  _BYTE *v17; // rax
  std::function<void (std::weak_ptr<void>)> *v18; // rbp
  __int64 v20; // [rsp+0h] [rbp-D8h] BYREF
  std::__shared_weak_count *v21; // [rsp+8h] [rbp-D0h]
  _BYTE v22[32]; // [rsp+10h] [rbp-C8h] BYREF
  _BYTE *v23; // [rsp+30h] [rbp-A8h]
  _BYTE v24[32]; // [rsp+40h] [rbp-98h] BYREF
  _BYTE *v25; // [rsp+60h] [rbp-78h]
  std::function<void (std::weak_ptr<void>)> v26; // [rsp+70h] [rbp-68h] BYREF
  unsigned __int64 v27; // [rsp+A0h] [rbp-38h]

  ptr = tcon.__ptr_;
  v27 = __readfsqword(0x28u);
  websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel>::write(
    this->m_alog,
    0x400u,
    "transport::asio::init");
  v20 = *(_QWORD *)tcon.__ptr_;
  v5 = (volatile signed __int64 *)*((_QWORD *)tcon.__ptr_ + 1);
  v21 = (std::__shared_weak_count *)v5;
  if ( v5 )
    _InterlockedAdd64(v5 + 1, 1u);
  v6 = websocketpp::transport::asio::tls_socket::endpoint::init(
         this,
         (websocketpp::transport::asio::tls_socket::endpoint::socket_con_ptr)__PAIR128__(v4, &v20));
  v7 = v21;
  if ( v21 && !_InterlockedExchangeAdd64((volatile signed __int64 *)v21 + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(std::__shared_weak_count *, __int64 *, const std::error_category *))(*(_QWORD *)v7 + 16LL))(
      v7,
      &v20,
      v6.__cat_);
    std::__shared_weak_count::__release_weak(v7);
  }
  std::system_category();
  m_io_service = this->m_io_service;
  inited = websocketpp::transport::asio::connection<websocketpp::config::asio_tls_client::transport_config>::init_asio(
             (websocketpp::transport::asio::connection<websocketpp::config::asio_tls_client::transport_config> *)*(_QWORD *)ptr,
             m_io_service);
  val = inited.__val_;
  if ( !inited.__val_ )
  {
    v11 = *(websocketpp::transport::asio::connection<websocketpp::config::asio_tls_client::transport_config> **)ptr;
    f = (websocketpp::transport::asio::endpoint<websocketpp::config::asio_tls_client::transport_config> *)this->m_tcp_pre_init_handler.__f_;
    if ( f )
    {
      if ( &this->m_tcp_pre_init_handler == (websocketpp::transport::asio::tcp_init_handler *)f )
      {
        v25 = v24;
        (*(void (__fastcall **)(websocketpp::transport::asio::endpoint<websocketpp::config::asio_tls_client::transport_config> *, _BYTE *, const std::error_category *))(*(_QWORD *)f->m_socket_init_handler.__buf_.__lx + 24LL))(
          f,
          v24,
          inited.__cat_);
        v13 = v25;
      }
      else
      {
        v13 = (_BYTE *)(*(__int64 (__fastcall **)(websocketpp::transport::asio::endpoint<websocketpp::config::asio_tls_client::transport_config> *, boost::asio::io_service *, const std::error_category *))(*(_QWORD *)f->m_socket_init_handler.__buf_.__lx + 16LL))(
                         f,
                         m_io_service,
                         inited.__cat_);
        v25 = v13;
      }
      v14 = (std::function<void (std::weak_ptr<void>)> *)((char *)v11 + 336);
      if ( v13 )
      {
        if ( v24 == v13 )
        {
          v26.__f_ = (std::function<void (std::weak_ptr<void>)>::__base *)&v26;
          (*(void (__fastcall **)(_BYTE *, std::function<void (std::weak_ptr<void>)> *))(*(_QWORD *)v13 + 24LL))(
            v13,
            &v26);
        }
        else
        {
          v26.__f_ = (std::function<void (std::weak_ptr<void>)>::__base *)(*(__int64 (__fastcall **)(_BYTE *))(*(_QWORD *)v13 + 16LL))(v13);
        }
        goto LABEL_16;
      }
    }
    else
    {
      v25 = 0;
      v14 = (std::function<void (std::weak_ptr<void>)> *)((char *)v11 + 336);
    }
    v26.__f_ = 0;
LABEL_16:
    std::function<void ()(std::weak_ptr<void>)>::swap(&v26, v14);
    if ( &v26 == (std::function<void (std::weak_ptr<void>)> *)v26.__f_ )
    {
      (*((void (__fastcall **)(std::function<void (std::weak_ptr<void>)>::__base *))v26.__f_->_vptr$__base + 4))(v26.__f_);
    }
    else if ( v26.__f_ )
    {
      (*((void (__fastcall **)(std::function<void (std::weak_ptr<void>)>::__base *))v26.__f_->_vptr$__base + 5))(v26.__f_);
    }
    if ( v24 == v25 )
    {
      (*(void (__fastcall **)(_BYTE *))(*(_QWORD *)v25 + 32LL))(v25);
    }
    else if ( v25 )
    {
      (*(void (__fastcall **)(_BYTE *))(*(_QWORD *)v25 + 40LL))(v25);
    }
    v15 = *(websocketpp::transport::asio::connection<websocketpp::config::asio_tls_client::transport_config> **)ptr;
    v16 = (websocketpp::transport::asio::endpoint<websocketpp::config::asio_tls_client::transport_config> *)this->m_tcp_post_init_handler.__f_;
    if ( v16 )
    {
      if ( &this->m_tcp_post_init_handler == (websocketpp::transport::asio::tcp_init_handler *)v16 )
      {
        v23 = v22;
        (*(void (__fastcall **)(websocketpp::transport::asio::endpoint<websocketpp::config::asio_tls_client::transport_config> *))(*(_QWORD *)v16->m_socket_init_handler.__buf_.__lx + 24LL))(v16);
        v17 = v23;
      }
      else
      {
        v17 = (_BYTE *)(*(__int64 (__fastcall **)(websocketpp::transport::asio::endpoint<websocketpp::config::asio_tls_client::transport_config> *))(*(_QWORD *)v16->m_socket_init_handler.__buf_.__lx + 16LL))(v16);
        v23 = v17;
      }
      v18 = (std::function<void (std::weak_ptr<void>)> *)((char *)v15 + 384);
      if ( v17 )
      {
        if ( v22 == v17 )
        {
          v26.__f_ = (std::function<void (std::weak_ptr<void>)>::__base *)&v26;
          (*(void (__fastcall **)(_BYTE *, std::function<void (std::weak_ptr<void>)> *))(*(_QWORD *)v17 + 24LL))(
            v17,
            &v26);
        }
        else
        {
          v26.__f_ = (std::function<void (std::weak_ptr<void>)>::__base *)(*(__int64 (__fastcall **)(_BYTE *))(*(_QWORD *)v17 + 16LL))(v17);
        }
      }
      else
      {
        v26.__f_ = 0;
      }
    }
    else
    {
      v23 = 0;
      v18 = (std::function<void (std::weak_ptr<void>)> *)((char *)v15 + 384);
      v26.__f_ = 0;
    }
    std::function<void ()(std::weak_ptr<void>)>::swap(&v26, v18);
    if ( &v26 == (std::function<void (std::weak_ptr<void>)> *)v26.__f_ )
    {
      (*((void (__fastcall **)(std::function<void (std::weak_ptr<void>)>::__base *))v26.__f_->_vptr$__base + 4))(v26.__f_);
    }
    else if ( v26.__f_ )
    {
      (*((void (__fastcall **)(std::function<void (std::weak_ptr<void>)>::__base *))v26.__f_->_vptr$__base + 5))(v26.__f_);
    }
    if ( v22 == v23 )
    {
      (*(void (__fastcall **)(_BYTE *))(*(_QWORD *)v23 + 32LL))(v23);
    }
    else if ( v23 )
    {
      (*(void (__fastcall **)(_BYTE *))(*(_QWORD *)v23 + 40LL))(v23);
    }
    std::system_category();
  }
  return val;
}


// Address: 0x261b7f0 | Name: _ZN11websocketpp9transport4asio8endpointINS_6config15asio_tls_client16transport_configEE13async_connectENSt3__110shared_ptrINS1_10connectionIS5_EEEENS8_INS_3uriEEENS7_8functionIFvRKNS7_10error_codeEEEE
void __fastcall websocketpp::transport::asio::endpoint<websocketpp::config::asio_tls_client::transport_config>::async_connect(
        websocketpp::transport::asio::endpoint<websocketpp::config::asio_tls_client::transport_config> *this,
        websocketpp::transport::asio::endpoint<websocketpp::config::asio_tls_client::transport_config>::transport_con_ptr tcon,
        websocketpp::uri_ptr u)
{
  std::shared_ptr<websocketpp::uri>::element_type *v3; // rbp
  std::__shared_weak_count *cntrl; // r14
  std::shared_ptr<websocketpp::transport::asio::connection<websocketpp::config::asio_tls_client::transport_config> >::element_type *v5; // r13
  websocketpp::transport::asio::endpoint<websocketpp::config::asio_tls_client::transport_config> *v6; // r15
  int v7; // edx
  void *v8; // rcx
  size_t v9; // r8
  const void *v10; // r9
  std::__shared_weak_count *v11; // rbx
  websocketpp::transport::asio::connection<websocketpp::config::asio_tls_client::transport_config> *v12; // r12
  std::error_code v13; // rax
  void *v14; // rcx
  size_t v15; // r8
  const void *v16; // r9
  std::shared_ptr<websocketpp::uri>::element_type *v17; // r14
  __int64 v18; // rdi
  std::shared_ptr<boost::asio::ip::basic_resolver<boost::asio::ip::tcp,boost::asio::ip::resolver_service<boost::asio::ip::tcp> > > v19; // rax
  resolver_ptr si128; // xmm0
  volatile signed __int64 *v21; // rbx
  std::__shared_weak_count *impl; // rbx
  __int64 v23; // rdi
  __int128 v24; // xmm1
  websocketpp::transport::asio::endpoint<websocketpp::config::asio_tls_client::transport_config>::alog_type *m_alog; // rbx
  __int64 v26; // rax
  __int8 *v27; // rsi
  unsigned __int64 v28; // rdx
  __int64 v29; // rax
  __int64 v30; // r12
  std::shared_ptr<websocketpp::uri>::element_type *v31; // rdi
  _OWORD *v32; // rbx
  _BYTE *v33; // rdi
  std::__shared_weak_count *service; // r12
  std::__shared_weak_count *v35; // rbx
  std::shared_ptr<boost::asio::ip::basic_resolver<boost::asio::ip::tcp,boost::asio::ip::resolver_service<boost::asio::ip::tcp> > >::element_type *v36; // rbx
  __int64 v37; // rax
  std::shared_ptr<websocketpp::transport::asio::connection<websocketpp::config::asio_tls_client::transport_config> >::element_type *v38; // rdx
  _OWORD *v39; // r13
  volatile signed __int64 *v40; // rbp
  __int64 v41; // rax
  std::shared_ptr<websocketpp::uri>::element_type *v42; // rdi
  _BYTE *v43; // rdi
  __m128i v44; // xmm0
  __int128 v45; // xmm1
  std::__shared_weak_count *v46; // rcx
  std::__tuple_leaf<2,std::shared_ptr<boost::asio::basic_deadline_timer<boost::posix_time::ptime,boost::asio::time_traits<boost::posix_time::ptime>,boost::asio::deadline_timer_service<boost::posix_time::ptime,boost::asio::time_traits<boost::posix_time::ptime> > > >,false> v47; // xmm2
  boost::asio::basic_io_object<boost::asio::ip::resolver_service<boost::asio::ip::tcp>,false>::service_type *v48; // r13
  volatile signed __int64 *v49; // r14
  std::__shared_weak_count *v50; // rbx
  std::__shared_weak_count *v51; // rbx
  std::__shared_weak_count *v52; // rbx
  std::__shared_weak_count *v53; // rbx
  std::__shared_weak_count *v54; // rbx
  std::__shared_weak_count *v55; // rbx
  _QWORD *exception; // rax
  _QWORD *v57; // rax
  std::__shared_weak_count *v58; // [rsp+8h] [rbp-320h]
  volatile signed __int64 *v59; // [rsp+8h] [rbp-320h]
  __m128i v60; // [rsp+10h] [rbp-318h] BYREF
  void *f; // [rsp+20h] [rbp-308h]
  __int128 v62; // [rsp+30h] [rbp-2F8h] BYREF
  void *v63; // [rsp+40h] [rbp-2E8h]
  char v64[8]; // [rsp+48h] [rbp-2E0h] BYREF
  __int64 v65; // [rsp+50h] [rbp-2D8h]
  void *v66; // [rsp+58h] [rbp-2D0h]
  websocketpp::transport::asio::endpoint<websocketpp::config::asio_tls_client::transport_config> *v67; // [rsp+60h] [rbp-2C8h]
  _BYTE v68[16]; // [rsp+68h] [rbp-2C0h] BYREF
  void *v69; // [rsp+78h] [rbp-2B0h]
  _OWORD query[3]; // [rsp+80h] [rbp-2A8h] BYREF
  char v71[16]; // [rsp+B0h] [rbp-278h] BYREF
  void *v72; // [rsp+C0h] [rbp-268h]
  char v73[16]; // [rsp+C8h] [rbp-260h] BYREF
  void *ptr; // [rsp+D8h] [rbp-250h]
  __m128i v75; // [rsp+E0h] [rbp-248h] BYREF
  _BYTE v76[24]; // [rsp+F0h] [rbp-238h]
  std::__shared_weak_count *v77[2]; // [rsp+108h] [rbp-220h]
  _BYTE v78[32]; // [rsp+120h] [rbp-208h] BYREF
  _BYTE *v79; // [rsp+140h] [rbp-1E8h]
  std::reference_wrapper<boost::asio::io_service> __args[2]; // [rsp+150h] [rbp-1D8h] BYREF
  void *v81[2]; // [rsp+160h] [rbp-1C8h] BYREF
  _BYTE v82[24]; // [rsp+170h] [rbp-1B8h]
  std::__shared_weak_count *v83[2]; // [rsp+188h] [rbp-1A0h]
  _BYTE v84[32]; // [rsp+1A0h] [rbp-188h] BYREF
  _BYTE *v85; // [rsp+1C0h] [rbp-168h]
  __int128 v86; // [rsp+1D0h] [rbp-158h]
  websocketpp::transport::asio::endpoint<websocketpp::config::asio_tls_client::transport_config> *v87; // [rsp+1E0h] [rbp-148h] BYREF
  __int128 v88; // [rsp+1E8h] [rbp-140h]
  _BYTE v89[32]; // [rsp+200h] [rbp-128h] BYREF
  _BYTE *v90; // [rsp+220h] [rbp-108h]
  _BYTE v91[32]; // [rsp+230h] [rbp-F8h] BYREF
  _BYTE *v92; // [rsp+250h] [rbp-D8h]
  boost::asio::detail::wrapped_handler<boost::asio::io_service::strand,std::__bind<void (websocketpp::transport::asio::endpoint<websocketpp::config::asio_tls_client::transport_config>::*)(std::shared_ptr<websocketpp::transport::asio::connection<websocketpp::config::asio_tls_client::transport_config> >,std::shared_ptr<boost::asio::basic_deadline_timer<boost::posix_time::ptime,boost::asio::time_traits<boost::posix_time::ptime>,boost::asio::deadline_timer_service<boost::posix_time::ptime,boost::asio::time_traits<boost::posix_time::ptime> > > >,std::function<void (const std::error_code &)>,const boost::system::error_code &,boost::asio::ip::basic_resolver_iterator<boost::asio::ip::tcp>),websocketpp::transport::asio::endpoint<websocketpp::config::asio_tls_client::transport_config> *,std::shared_ptr<websocketpp::transport::asio::connection<websocketpp::config::asio_tls_client::transport_config> > &,std::shared_ptr<boost::asio::basic_deadline_timer<boost::posix_time::ptime,boost::asio::time_traits<boost::posix_time::ptime>,boost::asio::deadline_timer_service<boost::posix_time::ptime,boost::asio::time_traits<boost::posix_time::ptime> > > > &,std::function<void (const std::error_code &)> &,const std::placeholders::__ph<1> &,const std::placeholders::__ph<2> &>,boost::asio::detail::is_continuation_if_running> handler; // [rsp+260h] [rbp-C8h] BYREF
  unsigned __int64 v94; // [rsp+2F0h] [rbp-38h]

  v3 = u.__ptr_;
  cntrl = tcon.__cntrl_;
  v5 = tcon.__ptr_;
  v6 = this;
  v94 = __readfsqword(0x28u);
  if ( !this->m_resolver.__ptr_ )
  {
    __args[0] = (std::reference_wrapper<boost::asio::io_service>)this->m_io_service;
    v19 = std::shared_ptr<boost::asio::ip::basic_resolver<boost::asio::ip::tcp,boost::asio::ip::resolver_service<boost::asio::ip::tcp>>>::make_shared<std::reference_wrapper<boost::asio::io_service>>(__args);
    si128 = (resolver_ptr)_mm_load_si128((const __m128i *)&handler);
    handler.dispatcher_ = 0;
    v21 = (volatile signed __int64 *)this->m_resolver.__cntrl_;
    this->m_resolver = si128;
    if ( v21 && !_InterlockedExchangeAdd64(v21 + 1, 0xFFFFFFFFFFFFFFFFLL) )
    {
      (*(void (__fastcall **)(volatile signed __int64 *, std::reference_wrapper<boost::asio::io_service> *, std::__shared_weak_count *))(*v21 + 16))(
        v21,
        __args,
        v19.__cntrl_);
      std::__shared_weak_count::__release_weak((std::__shared_weak_count *)v21);
    }
    impl = (std::__shared_weak_count *)handler.dispatcher_.impl_;
    if ( handler.dispatcher_.impl_
      && !_InterlockedExchangeAdd64((volatile signed __int64 *)&handler.dispatcher_.impl_->func_, 0xFFFFFFFFFFFFFFFFLL) )
    {
      (*(void (__fastcall **)(std::__shared_weak_count *, std::reference_wrapper<boost::asio::io_service> *, std::__shared_weak_count *))(*(_QWORD *)impl + 16LL))(
        impl,
        __args,
        v19.__cntrl_);
      std::__shared_weak_count::__release_weak(impl);
    }
  }
  std::string::basic_string(v64, *(_QWORD *)tcon.__ptr_ + 232LL);
  v62 = 0;
  v63 = 0;
  v60 = 0;
  f = 0;
  if ( (v64[0] & 1) != 0 )
  {
    if ( v65 )
      goto LABEL_4;
LABEL_11:
    std::string::operator=((soap *)&v62, *(_DWORD *)cntrl + 24, v7, v8, v9, v10);
    websocketpp::uri::get_port_str((websocketpp::uri *)&handler);
    v17 = v3;
    if ( (v60.m128i_i8[0] & 1) != 0 )
    {
      *(_BYTE *)f = 0;
      v60.m128i_i64[1] = 0;
    }
    else
    {
      v60.m128i_i16[0] = 0;
    }
    std::string::reserve(&v60, 0);
    f = handler.handler_.__f_;
    v60 = _mm_loadu_si128((const __m128i *)&handler);
    goto LABEL_29;
  }
  if ( !((unsigned __int64)(unsigned __int8)v64[0] >> 1) )
    goto LABEL_11;
LABEL_4:
  v67 = this;
  LODWORD(__args[0].__f_) = 0;
  __args[1].__f_ = (std::reference_wrapper<boost::asio::io_service>::type *)std::system_category();
  v11 = (std::__shared_weak_count *)operator new(0x68u);
  *(_OWORD *)((char *)v11 + 8) = 0;
  *(_QWORD *)v11 = off_29C2F58;
  websocketpp::uri::uri((std::__shared_weak_count *)((char *)v11 + 24), (const std::string *)v64);
  v58 = (std::__shared_weak_count *)((char *)v11 + 8);
  if ( *((_BYTE *)v11 + 99) )
  {
    v12 = *(websocketpp::transport::asio::connection<websocketpp::config::asio_tls_client::transport_config> **)tcon.__ptr_;
    websocketpp::uri::get_authority((websocketpp::uri *)&handler);
    v13 = websocketpp::transport::asio::connection<websocketpp::config::asio_tls_client::transport_config>::proxy_init(
            v12,
            (const std::string *)&handler);
    LODWORD(__args[0].__f_) = v13.__val_;
    __args[1] = (std::reference_wrapper<boost::asio::io_service>)v13.__cat_;
    v17 = v3;
    if ( ((__int64)handler.dispatcher_.service_ & 1) != 0 )
    {
      operator delete(handler.handler_.__f_);
      v13.__val_ = (int)__args[0].__f_;
    }
    v6 = v67;
    if ( v13.__val_ )
    {
      v18 = *((_QWORD *)v3 + 4);
      if ( !v18 )
      {
        exception = __cxa_allocate_exception(8u);
        *exception = off_28852C8;
        __cxa_throw(
          exception,
          (struct type_info *)&`typeinfo for'std::bad_function_call,
          (void (*)(void *))&std::exception::~exception);
      }
      (*(void (__fastcall **)(__int64, std::reference_wrapper<boost::asio::io_service> *))(*(_QWORD *)v18 + 48LL))(
        v18,
        __args);
      goto LABEL_22;
    }
    std::string::operator=((soap *)&v62, (_DWORD)v11 + 48, (int)v13.__cat_, v14, v15, v16);
    websocketpp::uri::get_port_str((websocketpp::uri *)&handler);
    if ( (v60.m128i_i8[0] & 1) != 0 )
    {
      *(_BYTE *)f = 0;
      v60.m128i_i64[1] = 0;
    }
    else
    {
      v60.m128i_i16[0] = 0;
    }
    std::string::reserve(&v60, 0);
    f = handler.handler_.__f_;
    v60 = _mm_loadu_si128((const __m128i *)&handler);
    if ( !_InterlockedExchangeAdd64((volatile signed __int64 *)v58, 0xFFFFFFFFFFFFFFFFLL) )
    {
      (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v11 + 16LL))(v11);
      std::__shared_weak_count::__release_weak(v11);
    }
LABEL_29:
    memset(query, 0, sizeof(query));
    std::string::basic_string(v71, &v62);
    std::string::basic_string(v73, &v60);
    query[0] = _mm_load_si128((const __m128i *)&xmmword_3E6A60);
    LODWORD(query[1]) = 0;
    v24 = 0;
    memset((char *)&query[1] + 8, 0, 24);
    m_alog = v6->m_alog;
    if ( (m_alog->m_static_channels & 0x400) == 0 )
      goto LABEL_40;
    std::operator+<char>(v68, "starting async DNS resolve for ", &v62);
    v26 = std::string::append(v68, ":");
    v81[0] = *(void **)(v26 + 16);
    *(__m128i *)&__args[0].__f_ = _mm_loadu_si128((const __m128i *)v26);
    *(_OWORD *)v26 = 0;
    *(_QWORD *)(v26 + 16) = 0;
    if ( (v60.m128i_i8[0] & 1) != 0 )
    {
      v27 = (__int8 *)f;
      v28 = v60.m128i_u64[1];
    }
    else
    {
      v28 = (unsigned __int64)v60.m128i_u8[0] >> 1;
      v27 = &v60.m128i_i8[1];
    }
    v29 = std::string::append(__args, v27, v28);
    handler.handler_.__f_ = *(std::__bind<void (websocketpp::transport::asio::endpoint<websocketpp::config::asio_tls_client::transport_config>::*)(std::shared_ptr<websocketpp::transport::asio::connection<websocketpp::config::asio_tls_client::transport_config> >,std::shared_ptr<boost::asio::basic_deadline_timer<boost::posix_time::ptime,boost::asio::time_traits<boost::posix_time::ptime>,boost::asio::deadline_timer_service<boost::posix_time::ptime,boost::asio::time_traits<boost::posix_time::ptime> > > >,std::function<void (const std::error_code &)>,const boost::system::error_code &,boost::asio::ip::basic_resolver_iterator<boost::asio::ip::tcp>),websocketpp::transport::asio::endpoint<websocketpp::config::asio_tls_client::transport_config> *,std::shared_ptr<websocketpp::transport::asio::connection<websocketpp::config::asio_tls_client::transport_config> > &,std::shared_ptr<boost::asio::basic_deadline_timer<boost::posix_time::ptime,boost::asio::time_traits<boost::posix_time::ptime>,boost::asio::deadline_timer_service<boost::posix_time::ptime,boost::asio::time_traits<boost::posix_time::ptime> > > > &,std::function<void (const std::error_code &)> &,const std::placeholders::__ph<1> &,const std::placeholders::__ph<2> &>::_Fd *)(v29 + 16);
    handler.dispatcher_ = (boost::asio::io_service::strand)_mm_loadu_si128((const __m128i *)v29);
    *(_OWORD *)v29 = 0;
    *(_QWORD *)(v29 + 16) = 0;
    websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel>::write(
      m_alog,
      0x400u,
      (const std::string *)&handler);
    if ( ((__int64)handler.dispatcher_.service_ & 1) != 0 )
    {
      operator delete(handler.handler_.__f_);
      if ( ((__int64)__args[0].__f_ & 1) == 0 )
      {
LABEL_37:
        if ( (v68[0] & 1) == 0 )
        {
LABEL_39:
          v24 = 0;
LABEL_40:
          v30 = *(_QWORD *)v5;
          v86 = (unsigned __int64)websocketpp::transport::asio::endpoint<websocketpp::config::asio_tls_client::transport_config>::handle_resolve_timeout;
          v87 = v6;
          v88 = v24;
          v31 = (std::shared_ptr<websocketpp::uri>::element_type *)*((_QWORD *)v17 + 4);
          if ( v31 )
          {
            if ( v17 == v31 )
            {
              v90 = v89;
              (*(void (__fastcall **)(std::shared_ptr<websocketpp::uri>::element_type *, _BYTE *))(*(_QWORD *)v31 + 24LL))(
                v31,
                v89);
            }
            else
            {
              v90 = (_BYTE *)(*(__int64 (__fastcall **)(std::shared_ptr<websocketpp::uri>::element_type *))(*(_QWORD *)v31 + 16LL))(v31);
            }
          }
          else
          {
            v90 = 0;
          }
          v92 = 0;
          v32 = operator new(0x70u);
          *(_QWORD *)v32 = &off_29C3DE8;
          v32[1] = v86;
          v32[2] = _mm_load_si128((const __m128i *)&v87);
          *((_QWORD *)v32 + 6) = *((_QWORD *)&v88 + 1);
          v88 = 0;
          v33 = v90;
          if ( v90 )
          {
            if ( v89 == v90 )
            {
              *((_QWORD *)v32 + 12) = v32 + 4;
              (*(void (__fastcall **)(_BYTE *))(*(_QWORD *)v33 + 24LL))(v33);
            }
            else
            {
              *((_QWORD *)v32 + 12) = v90;
              v90 = 0;
            }
          }
          else
          {
            *((_QWORD *)v32 + 12) = 0;
          }
          v92 = v32;
          websocketpp::transport::asio::connection<websocketpp::config::asio_tls_client::transport_config>::set_timer(
            (websocketpp::transport::asio::connection<websocketpp::config::asio_tls_client::transport_config> *)&handler,
            v30,
            5000,
            (__int64)v91);
          service = (std::__shared_weak_count *)handler.dispatcher_.service_;
          v59 = (volatile signed __int64 *)handler.dispatcher_.impl_;
          handler.dispatcher_ = 0;
          if ( v91 == v92 )
          {
            (*(void (__fastcall **)(_BYTE *))(*(_QWORD *)v92 + 32LL))(v92);
          }
          else if ( v92 )
          {
            (*(void (**)(void))(*(_QWORD *)v92 + 40LL))();
          }
          if ( v89 == v90 )
          {
            (*(void (__fastcall **)(_BYTE *))(*(_QWORD *)v90 + 32LL))(v90);
          }
          else if ( v90 )
          {
            (*(void (**)(void))(*(_QWORD *)v90 + 40LL))();
          }
          v35 = (std::__shared_weak_count *)*((_QWORD *)&v88 + 1);
          if ( *((_QWORD *)&v88 + 1)
            && !_InterlockedExchangeAdd64(
                  (volatile signed __int64 *)(*((_QWORD *)&v88 + 1) + 8LL),
                  0xFFFFFFFFFFFFFFFFLL) )
          {
            (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v35 + 16LL))(v35);
            std::__shared_weak_count::__release_weak(v35);
          }
          v36 = v6->m_resolver.__ptr_;
          v37 = *(_QWORD *)v5;
          v38 = v5;
          v39 = *(_OWORD **)(*(_QWORD *)v5 + 280LL);
          v40 = *(volatile signed __int64 **)(v37 + 288);
          if ( v40 )
          {
            _InterlockedAdd64(v40 + 1, 1u);
            v37 = *(_QWORD *)v38;
          }
          v75 = (__m128i)(unsigned __int64)websocketpp::transport::asio::endpoint<websocketpp::config::asio_tls_client::transport_config>::handle_resolve;
          *(_QWORD *)v76 = v6;
          *(_QWORD *)&v76[8] = v37;
          v41 = *((_QWORD *)v38 + 1);
          *(_QWORD *)&v76[16] = v41;
          if ( v41 )
            _InterlockedAdd64((volatile signed __int64 *)(v41 + 8), 1u);
          v77[0] = service;
          v77[1] = (std::__shared_weak_count *)v59;
          if ( v59 )
            _InterlockedAdd64(v59 + 1, 1u);
          v42 = (std::shared_ptr<websocketpp::uri>::element_type *)*((_QWORD *)v17 + 4);
          if ( v42 )
          {
            if ( v17 == v42 )
            {
              v79 = v78;
              (*(void (__fastcall **)(std::shared_ptr<websocketpp::uri>::element_type *, _BYTE *))(*(_QWORD *)v42 + 24LL))(
                v42,
                v78);
              v43 = v79;
            }
            else
            {
              v43 = (_BYTE *)(*(__int64 (__fastcall **)(std::shared_ptr<websocketpp::uri>::element_type *))(*(_QWORD *)v42 + 16LL))(v42);
              v79 = v43;
            }
          }
          else
          {
            v79 = 0;
            v43 = 0;
          }
          *(_OWORD *)&__args[0].__f_ = *v39;
          v44 = _mm_load_si128(&v75);
          v45 = *(_OWORD *)v76;
          *(__m128i *)v81 = v44;
          *(_OWORD *)v82 = *(_OWORD *)v76;
          v46 = *(std::__shared_weak_count **)&v76[16];
          *(_QWORD *)&v82[16] = *(_QWORD *)&v76[16];
          *(_OWORD *)&v76[8] = 0;
          v47 = *(std::__tuple_leaf<2,std::shared_ptr<boost::asio::basic_deadline_timer<boost::posix_time::ptime,boost::asio::time_traits<boost::posix_time::ptime>,boost::asio::deadline_timer_service<boost::posix_time::ptime,boost::asio::time_traits<boost::posix_time::ptime> > > >,false> *)v77;
          *(_OWORD *)v83 = *(_OWORD *)v77;
          *(_OWORD *)v77 = 0;
          if ( v43 )
          {
            if ( v78 == v43 )
            {
              v85 = v84;
              (*(void (__fastcall **)(_BYTE *, _BYTE *))(*(_QWORD *)v43 + 24LL))(v43, v84);
              v44 = _mm_load_si128((const __m128i *)v81);
              v45 = *(_OWORD *)v82;
              v46 = *(std::__shared_weak_count **)&v82[16];
              v47 = *(std::__tuple_leaf<2,std::shared_ptr<boost::asio::basic_deadline_timer<boost::posix_time::ptime,boost::asio::time_traits<boost::posix_time::ptime>,boost::asio::deadline_timer_service<boost::posix_time::ptime,boost::asio::time_traits<boost::posix_time::ptime> > > >,false> *)v83;
              v43 = v85;
            }
            else
            {
              v85 = v43;
              v79 = 0;
            }
          }
          else
          {
            v85 = 0;
            v43 = 0;
          }
          v48 = v36->service;
          handler.dispatcher_ = *(boost::asio::io_service::strand *)&__args[0].__f_;
          *(__m128i *)&handler.handler_.__f_ = v44;
          *(_OWORD *)&handler.handler_.__bound_args_.__base_.__value_ = v45;
          handler.handler_.__bound_args_.__base_.__value_.__cntrl_ = v46;
          *(_OWORD *)&v82[8] = 0;
          handler.handler_.__bound_args_.__base_.std::__tuple_leaf<2,std::shared_ptr<boost::asio::basic_deadline_timer<boost::posix_time::ptime,boost::asio::time_traits<boost::posix_time::ptime>,boost::asio::deadline_timer_service<boost::posix_time::ptime,boost::asio::time_traits<boost::posix_time::ptime> > > >,false> = v47;
          *(_OWORD *)v83 = 0;
          if ( v43 )
          {
            if ( v84 == v43 )
            {
              handler.handler_.__bound_args_.__base_.__value_.__f_ = (std::function<void (const std::error_code &)>::__base *)&handler.handler_.__bound_args_.__base_.std::__tuple_leaf<3,std::function<void (const std::error_code &)>,false>;
              (*(void (__fastcall **)(_BYTE *, std::__tuple_leaf<3,std::function<void (const std::error_code &)>,false> *))(*(_QWORD *)v43 + 24LL))(
                v43,
                &handler.handler_.__bound_args_.__base_.std::__tuple_leaf<3,std::function<void (const std::error_code &)>,false>);
            }
            else
            {
              handler.handler_.__bound_args_.__base_.__value_.__f_ = (std::function<void (const std::error_code &)>::__base *)v43;
              v85 = 0;
            }
          }
          else
          {
            handler.handler_.__bound_args_.__base_.__value_.__f_ = 0;
          }
          boost::asio::detail::resolver_service<boost::asio::ip::tcp>::async_resolve<boost::asio::detail::wrapped_handler<boost::asio::io_service::strand,std::__bind<void (websocketpp::transport::asio::endpoint<websocketpp::config::asio_tls_client::transport_config>::*)(std::shared_ptr<websocketpp::transport::asio::connection<websocketpp::config::asio_tls_client::transport_config>>,std::shared_ptr<boost::asio::basic_deadline_timer<boost::posix_time::ptime,boost::asio::time_traits<boost::posix_time::ptime>,boost::asio::deadline_timer_service<boost::posix_time::ptime,boost::asio::time_traits<boost::posix_time::ptime>>>>,std::function<void ()(std::error_code const&)>,boost::system::error_code const&,boost::asio::ip::basic_resolver_iterator<boost::asio::ip::tcp>),websocketpp::transport::asio::endpoint<websocketpp::config::asio_tls_client::transport_config>*,std::shared_ptr<websocketpp::transport::asio::connection<websocketpp::config::asio_tls_client::transport_config>>&,std::shared_ptr<boost::asio::basic_deadline_timer<boost::posix_time::ptime,boost::asio::time_traits<boost::posix_time::ptime>,boost::asio::deadline_timer_service<boost::posix_time::ptime,boost::asio::time_traits<boost::posix_time::ptime>>>>&,std::function<void ()(std::error_code const&)>&,std::placeholders::__ph<1> const&,std::placeholders::__ph<2> const&>,boost::asio::detail::is_continuation_if_running>>(
            &v48->service_impl_,
            &v36->implementation,
            query,
            &handler);
          if ( &handler.handler_.__bound_args_.__base_.std::__tuple_leaf<3,std::function<void (const std::error_code &)>,false> == (std::__tuple_leaf<3,std::function<void (const std::error_code &)>,false> *)handler.handler_.__bound_args_.__base_.__value_.__f_ )
          {
            (*((void (__fastcall **)(std::function<void (const std::error_code &)>::__base *))handler.handler_.__bound_args_.__base_.__value_.__f_->_vptr$__base
             + 4))(handler.handler_.__bound_args_.__base_.__value_.__f_);
            v49 = v59;
          }
          else
          {
            v49 = v59;
            if ( handler.handler_.__bound_args_.__base_.__value_.__f_ )
              (*((void (**)(void))handler.handler_.__bound_args_.__base_.__value_.__f_->_vptr$__base + 5))();
          }
          v50 = handler.handler_.__bound_args_.__base_.__value_.__cntrl_;
          if ( handler.handler_.__bound_args_.__base_.__value_.__cntrl_
            && !_InterlockedExchangeAdd64(
                  (volatile signed __int64 *)handler.handler_.__bound_args_.__base_.__value_.__cntrl_ + 1,
                  0xFFFFFFFFFFFFFFFFLL) )
          {
            (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v50 + 16LL))(v50);
            std::__shared_weak_count::__release_weak(v50);
          }
          v51 = handler.handler_.__bound_args_.__base_.__value_.__cntrl_;
          if ( handler.handler_.__bound_args_.__base_.__value_.__cntrl_
            && !_InterlockedExchangeAdd64(
                  (volatile signed __int64 *)handler.handler_.__bound_args_.__base_.__value_.__cntrl_ + 1,
                  0xFFFFFFFFFFFFFFFFLL) )
          {
            (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v51 + 16LL))(v51);
            std::__shared_weak_count::__release_weak(v51);
          }
          if ( v84 == v85 )
          {
            (*(void (__fastcall **)(_BYTE *))(*(_QWORD *)v85 + 32LL))(v85);
          }
          else if ( v85 )
          {
            (*(void (**)(void))(*(_QWORD *)v85 + 40LL))();
          }
          v52 = v83[1];
          if ( v83[1] && !_InterlockedExchangeAdd64((volatile signed __int64 *)v83[1] + 1, 0xFFFFFFFFFFFFFFFFLL) )
          {
            (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v52 + 16LL))(v52);
            std::__shared_weak_count::__release_weak(v52);
          }
          v53 = *(std::__shared_weak_count **)&v82[16];
          if ( *(_QWORD *)&v82[16]
            && !_InterlockedExchangeAdd64((volatile signed __int64 *)(*(_QWORD *)&v82[16] + 8LL), 0xFFFFFFFFFFFFFFFFLL) )
          {
            (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v53 + 16LL))(v53);
            std::__shared_weak_count::__release_weak(v53);
          }
          if ( v78 == v79 )
          {
            (*(void (__fastcall **)(_BYTE *))(*(_QWORD *)v79 + 32LL))(v79);
          }
          else if ( v79 )
          {
            (*(void (**)(void))(*(_QWORD *)v79 + 40LL))();
          }
          v54 = v77[1];
          if ( v77[1] && !_InterlockedExchangeAdd64((volatile signed __int64 *)v77[1] + 1, 0xFFFFFFFFFFFFFFFFLL) )
          {
            (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v54 + 16LL))(v54);
            std::__shared_weak_count::__release_weak(v54);
          }
          v55 = *(std::__shared_weak_count **)&v76[16];
          if ( *(_QWORD *)&v76[16]
            && !_InterlockedExchangeAdd64((volatile signed __int64 *)(*(_QWORD *)&v76[16] + 8LL), 0xFFFFFFFFFFFFFFFFLL) )
          {
            (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v55 + 16LL))(v55);
            std::__shared_weak_count::__release_weak(v55);
          }
          if ( v40 && !_InterlockedExchangeAdd64(v40 + 1, 0xFFFFFFFFFFFFFFFFLL) )
          {
            (*(void (__fastcall **)(volatile signed __int64 *))(*v40 + 16))(v40);
            std::__shared_weak_count::__release_weak((std::__shared_weak_count *)v40);
            if ( !v49 )
              goto LABEL_119;
          }
          else if ( !v49 )
          {
            goto LABEL_119;
          }
          if ( !_InterlockedExchangeAdd64(v49 + 1, 0xFFFFFFFFFFFFFFFFLL) )
          {
            (*(void (__fastcall **)(volatile signed __int64 *))(*v49 + 16))(v49);
            std::__shared_weak_count::__release_weak((std::__shared_weak_count *)v49);
            if ( (v73[0] & 1) == 0 )
            {
LABEL_121:
              if ( (v71[0] & 1) != 0 )
                operator delete(v72);
              goto LABEL_123;
            }
LABEL_120:
            operator delete(ptr);
            goto LABEL_121;
          }
LABEL_119:
          if ( (v73[0] & 1) == 0 )
            goto LABEL_121;
          goto LABEL_120;
        }
LABEL_38:
        operator delete(v69);
        goto LABEL_39;
      }
    }
    else if ( ((__int64)__args[0].__f_ & 1) == 0 )
    {
      goto LABEL_37;
    }
    operator delete(v81[0]);
    if ( (v68[0] & 1) == 0 )
      goto LABEL_39;
    goto LABEL_38;
  }
  if ( !(_BYTE)byte_2B128B8 && __cxa_guard_acquire(&byte_2B128B8) )
  {
    __cxa_atexit((void (*)(void *))&std::error_category::~error_category, off_2870A20, &dso_handle);
    __cxa_guard_release(&byte_2B128B8);
  }
  LODWORD(handler.dispatcher_.service_) = 5;
  handler.dispatcher_.impl_ = (boost::asio::detail::strand_service::implementation_type)off_2870A20;
  v23 = *((_QWORD *)v3 + 4);
  if ( !v23 )
  {
    v57 = __cxa_allocate_exception(8u);
    *v57 = off_28852C8;
    __cxa_throw(
      v57,
      (struct type_info *)&`typeinfo for'std::bad_function_call,
      (void (*)(void *))&std::exception::~exception);
  }
  (*(void (__fastcall **)(__int64, boost::asio::detail::wrapped_handler<boost::asio::io_service::strand,std::__bind<void (websocketpp::transport::asio::endpoint<websocketpp::config::asio_tls_client::transport_config>::*)(std::shared_ptr<websocketpp::transport::asio::connection<websocketpp::config::asio_tls_client::transport_config> >,std::shared_ptr<boost::asio::basic_deadline_timer<boost::posix_time::ptime,boost::asio::time_traits<boost::posix_time::ptime>,boost::asio::deadline_timer_service<boost::posix_time::ptime,boost::asio::time_traits<boost::posix_time::ptime> > > >,std::function<void (const std::error_code &)>,const boost::system::error_code &,boost::asio::ip::basic_resolver_iterator<boost::asio::ip::tcp>),websocketpp::transport::asio::endpoint<websocketpp::config::asio_tls_client::transport_config> *,std::shared_ptr<websocketpp::transport::asio::connection<websocketpp::config::asio_tls_client::transport_config> > &,std::shared_ptr<boost::asio::basic_deadline_timer<boost::posix_time::ptime,boost::asio::time_traits<boost::posix_time::ptime>,boost::asio::deadline_timer_service<boost::posix_time::ptime,boost::asio::time_traits<boost::posix_time::ptime> > > > &,std::function<void (const std::error_code &)> &,const std::placeholders::__ph<1> &,const std::placeholders::__ph<2> &>,boost::asio::detail::is_continuation_if_running> *))(*(_QWORD *)v23 + 48LL))(
    v23,
    &handler);
LABEL_22:
  if ( !_InterlockedExchangeAdd64((volatile signed __int64 *)v58, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v11 + 16LL))(v11);
    std::__shared_weak_count::__release_weak(v11);
    if ( (v60.m128i_i8[0] & 1) != 0 )
      goto LABEL_24;
    goto LABEL_124;
  }
LABEL_123:
  if ( (v60.m128i_i8[0] & 1) != 0 )
  {
LABEL_24:
    operator delete(f);
    if ( (v62 & 1) != 0 )
      goto LABEL_25;
LABEL_125:
    if ( (v64[0] & 1) == 0 )
      return;
    goto LABEL_126;
  }
LABEL_124:
  if ( (v62 & 1) == 0 )
    goto LABEL_125;
LABEL_25:
  operator delete(v63);
  if ( (v64[0] & 1) == 0 )
    return;
LABEL_126:
  operator delete(v66);
}


// Address: 0x261cf80 | Name: _ZN11websocketpp9transport4asio8endpointINS_6config15asio_tls_client16transport_configEE22handle_resolve_timeoutENSt3__110shared_ptrIN5boost4asio20basic_deadline_timerINS9_10posix_time5ptimeENSA_11time_traitsISD_EENSA_22deadline_timer_serviceISD_SF_EEEEEENS7_8functionIFvRKNS7_10error_codeEEEESN_
void __fastcall websocketpp::transport::asio::endpoint<websocketpp::config::asio_tls_client::transport_config>::handle_resolve_timeout(
        websocketpp::transport::asio::endpoint<websocketpp::config::asio_tls_client::transport_config> *this,
        timer_ptr a2,
        const std::error_code *ec)
{
  std::__shared_weak_count *cntrl; // r14
  __int64 v5; // rdi
  _QWORD *exception; // rax
  std::error_code v7; // [rsp+0h] [rbp-28h] BYREF

  cntrl = a2.__cntrl_;
  v7.__val_ = 0;
  v7.__cat_ = (const std::error_category *)std::system_category();
  if ( ec->__val_ )
  {
    if ( !(_BYTE)byte_2B128B0 && __cxa_guard_acquire(&byte_2B128B0) )
    {
      qword_2B128A8 = (__int64)off_29C2FF8;
      __cxa_atexit((void (*)(void *))&std::error_category::~error_category, &qword_2B128A8, &dso_handle);
      __cxa_guard_release(&byte_2B128B0);
    }
    if ( (__int64 *)ec->__cat_ == &qword_2B128A8 && ec->__val_ == 5 )
    {
      websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel>::write(
        this->m_alog,
        0x400u,
        "asio handle_resolve_timeout timer cancelled");
      return;
    }
    websocketpp::transport::asio::endpoint<websocketpp::config::asio_tls_client::transport_config>::log_err<std::error_code>(
      this,
      1u,
      "asio handle_resolve_timeout",
      ec);
    v7 = *ec;
  }
  else
  {
    if ( !(_BYTE)byte_2B128B0 && __cxa_guard_acquire(&byte_2B128B0) )
    {
      qword_2B128A8 = (__int64)off_29C2FF8;
      __cxa_atexit((void (*)(void *))&std::error_category::~error_category, &qword_2B128A8, &dso_handle);
      __cxa_guard_release(&byte_2B128B0);
    }
    v7.__val_ = 9;
    v7.__cat_ = (const std::error_category *)&qword_2B128A8;
  }
  websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel>::write(
    this->m_alog,
    0x400u,
    "DNS resolution timed out");
  boost::asio::ip::resolver_service<boost::asio::ip::tcp>::cancel(
    this->m_resolver.__ptr_->service,
    &this->m_resolver.__ptr_->implementation);
  v5 = *((_QWORD *)cntrl + 4);
  if ( !v5 )
  {
    exception = __cxa_allocate_exception(8u);
    *exception = off_28852C8;
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::bad_function_call,
      (void (*)(void *))&std::exception::~exception);
  }
  (*(void (__fastcall **)(__int64, std::error_code *))(*(_QWORD *)v5 + 48LL))(v5, &v7);
}


// Address: 0x261d130 | Name: _ZN11websocketpp9transport4asio8endpointINS_6config15asio_tls_client16transport_configEE14handle_resolveENSt3__110shared_ptrINS1_10connectionIS5_EEEENS8_IN5boost4asio20basic_deadline_timerINSC_10posix_time5ptimeENSD_11time_traitsISG_EENSD_22deadline_timer_serviceISG_SI_EEEEEENS7_8functionIFvRKNS7_10error_codeEEEERKNSC_6system10error_codeENSD_2ip23basic_resolver_iteratorINSX_3tcpEEE
void __fastcall websocketpp::transport::asio::endpoint<websocketpp::config::asio_tls_client::transport_config>::handle_resolve(
        websocketpp::transport::asio::endpoint<websocketpp::config::asio_tls_client::transport_config> *this,
        websocketpp::transport::asio::endpoint<websocketpp::config::asio_tls_client::transport_config>::transport_con_ptr tcon,
        timer_ptr dns_timer,
        const boost::system::error_code *ec)
{
  const boost::system::error_code *cntrl; // r13
  std::shared_ptr<boost::asio::basic_deadline_timer<boost::posix_time::ptime,boost::asio::time_traits<boost::posix_time::ptime>,boost::asio::deadline_timer_service<boost::posix_time::ptime,boost::asio::time_traits<boost::posix_time::ptime> > > >::element_type *v5; // r15
  std::__shared_weak_count *v6; // r12
  __int64 v8; // rbx
  boost::posix_time::ptime v9; // rax
  unsigned __int64 v10; // rdx
  __int64 v11; // rbp
  unsigned __int64 v12; // rsi
  unsigned __int64 v13; // rdi
  __int64 v14; // rdx
  unsigned __int64 v15; // rax
  __int64 v16; // rbx
  boost::asio::detail::wait_op *back; // rdi
  websocketpp::transport::asio::endpoint<websocketpp::config::asio_tls_client::transport_config>::alog_type *m_alog; // rdi
  _QWORD *v19; // r15
  const boost::system::error_category *m_cat; // rcx
  __int64 v21; // r12
  __int64 v22; // r14
  boost::asio::detail::socket_addr_type v23; // xmm0
  std::ostream *v24; // rax
  websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel> *v25; // rbx
  __int64 v26; // rbx
  __int64 v27; // rax
  boost::asio::detail::wait_op *v28; // rdi
  _OWORD *v29; // rbp
  _BYTE *v30; // rdi
  std::__shared_weak_count *v31; // r12
  std::__shared_weak_count *v32; // rbx
  std::__shared_weak_count *v33; // rbx
  std::__shared_weak_count *v34; // rax
  boost::asio::basic_socket<boost::asio::ip::tcp,boost::asio::stream_socket_service<boost::asio::ip::tcp> > *v35; // r13
  boost::system::error_category *v36; // rcx
  __int128 *v37; // rbx
  size_t v38; // rcx
  std::shared_ptr<boost::asio::basic_deadline_timer<boost::posix_time::ptime,boost::asio::time_traits<boost::posix_time::ptime>,boost::asio::deadline_timer_service<boost::posix_time::ptime,boost::asio::time_traits<boost::posix_time::ptime> > > >::element_type *v39; // rax
  volatile signed __int64 *v40; // rbp
  boost::asio::detail::wait_op *v41; // rdi
  std::function<void (const std::error_code &)>::__base *v42; // rax
  std::__shared_weak_count *v43; // rbx
  std::__shared_weak_count *v44; // rbx
  std::__shared_weak_count *v45; // rbx
  std::__shared_weak_count *v46; // rbx
  std::__shared_weak_count *impl; // rbx
  _QWORD *exception; // rax
  boost::asio::ip::basic_resolver_iterator<boost::asio::ip::tcp> v49; // [rsp+0h] [rbp-2D8h]
  volatile signed __int64 *v50; // [rsp+8h] [rbp-2D0h]
  volatile signed __int64 *v52; // [rsp+10h] [rbp-2C8h]
  websocketpp::transport::asio::endpoint<websocketpp::config::asio_tls_client::transport_config> *v53; // [rsp+18h] [rbp-2C0h]
  std::shared_ptr<boost::asio::basic_deadline_timer<boost::posix_time::ptime,boost::asio::time_traits<boost::posix_time::ptime>,boost::asio::deadline_timer_service<boost::posix_time::ptime,boost::asio::time_traits<boost::posix_time::ptime> > > >::element_type *v54; // [rsp+20h] [rbp-2B8h]
  std::shared_ptr<websocketpp::transport::asio::connection<websocketpp::config::asio_tls_client::transport_config> >::element_type *v55; // [rsp+28h] [rbp-2B0h]
  boost::asio::ip::basic_endpoint<boost::asio::ip::tcp> endpoint; // [rsp+30h] [rbp-2A8h] BYREF
  boost::asio::detail::wrapped_handler<boost::asio::io_service::strand,std::__bind<void (websocketpp::transport::asio::endpoint<websocketpp::config::asio_tls_client::transport_config>::*)(std::shared_ptr<websocketpp::transport::asio::connection<websocketpp::config::asio_tls_client::transport_config> >,std::shared_ptr<boost::asio::basic_deadline_timer<boost::posix_time::ptime,boost::asio::time_traits<boost::posix_time::ptime>,boost::asio::deadline_timer_service<boost::posix_time::ptime,boost::asio::time_traits<boost::posix_time::ptime> > > >,std::function<void (const std::error_code &)>,const boost::system::error_code &),websocketpp::transport::asio::endpoint<websocketpp::config::asio_tls_client::transport_config> *,std::shared_ptr<websocketpp::transport::asio::connection<websocketpp::config::asio_tls_client::transport_config> > &,std::shared_ptr<boost::asio::basic_deadline_timer<boost::posix_time::ptime,boost::asio::time_traits<boost::posix_time::ptime>,boost::asio::deadline_timer_service<boost::posix_time::ptime,boost::asio::time_traits<boost::posix_time::ptime> > > > &,std::function<void (const std::error_code &)> &,const std::placeholders::__ph<1> &>,boost::asio::detail::is_continuation_if_running> handler; // [rsp+58h] [rbp-280h] BYREF
  __int128 v58; // [rsp+E0h] [rbp-1F8h]
  websocketpp::transport::asio::endpoint<websocketpp::config::asio_tls_client::transport_config> *v59; // [rsp+F0h] [rbp-1E8h] BYREF
  __int128 v60; // [rsp+F8h] [rbp-1E0h]
  std::__shared_weak_count *v61[2]; // [rsp+108h] [rbp-1D0h]
  _BYTE v62[32]; // [rsp+120h] [rbp-1B8h] BYREF
  _BYTE *v63; // [rsp+140h] [rbp-198h]
  _BYTE v64[32]; // [rsp+150h] [rbp-188h] BYREF
  _BYTE *v65; // [rsp+170h] [rbp-168h]
  __int128 v66; // [rsp+180h] [rbp-158h] BYREF
  _OWORD v67[2]; // [rsp+190h] [rbp-148h] BYREF
  std::__shared_weak_count *v68; // [rsp+1B0h] [rbp-128h]
  std::__shared_weak_count *v69[2]; // [rsp+1B8h] [rbp-120h]
  _BYTE v70[8]; // [rsp+1D0h] [rbp-108h] BYREF
  __int128 v71; // [rsp+1D8h] [rbp-100h]
  void *ptr[2]; // [rsp+1E8h] [rbp-F0h]
  int v73; // [rsp+1F8h] [rbp-E0h]
  _QWORD v74[18]; // [rsp+200h] [rbp-D8h] BYREF
  int v75; // [rsp+290h] [rbp-48h]
  unsigned __int64 v76; // [rsp+2A0h] [rbp-38h]

  cntrl = (const boost::system::error_code *)dns_timer.__cntrl_;
  v5 = dns_timer.__ptr_;
  v6 = tcon.__cntrl_;
  v55 = tcon.__ptr_;
  v76 = __readfsqword(0x28u);
  if ( *((const boost::system::error_category **)dns_timer.__cntrl_ + 1) == boost::system::system_category()
    && cntrl->m_val == 125 )
  {
    goto LABEL_37;
  }
  v8 = *(_QWORD *)(*(_QWORD *)v6 + 8LL);
  v9.time_.time_count_.value_ = boost::date_time::microsec_clock<boost::posix_time::ptime>::create_time(boost::date_time::c_time::gmtime).time_.time_count_.value_;
  v10 = v9.time_.time_count_.value_ - 0x7FFFFFFFFFFFFFFELL;
  if ( (unsigned __int64)(v8 - 0x7FFFFFFFFFFFFFFELL) >= 3 && v10 > 2 )
  {
    v11 = v8 - v9.time_.time_count_.value_;
    goto LABEL_29;
  }
  if ( v8 != 0x8000000000000000LL )
  {
    if ( v8 == 0x7FFFFFFFFFFFFFFELL )
      goto LABEL_31;
    if ( v8 != 0x7FFFFFFFFFFFFFFFLL && v10 > 2 )
    {
LABEL_23:
      v8 -= v9.time_.time_count_.value_;
      goto LABEL_24;
    }
  }
  if ( v9.time_.time_count_.value_ == 0x7FFFFFFFFFFFFFFELL )
    goto LABEL_31;
  v12 = v8 - 0x7FFFFFFFFFFFFFFFLL;
  if ( v8 == 0x8000000000000000LL )
  {
    v13 = 0x8000000000000000LL;
LABEL_15:
    v14 = v13;
    if ( v9.time_.time_count_.value_ == v13 )
      v14 = 0x7FFFFFFFFFFFFFFELL;
    if ( v12 < 2 || v9.time_.time_count_.value_ == v13 )
      goto LABEL_25;
    goto LABEL_21;
  }
  if ( v8 == 0x7FFFFFFFFFFFFFFFLL )
  {
    v13 = 0x7FFFFFFFFFFFFFFFLL;
    goto LABEL_15;
  }
  if ( v12 < 2 )
  {
LABEL_24:
    v14 = v8;
LABEL_25:
    v15 = 0x8000000000000000LL;
    if ( v14 != 0x8000000000000000LL )
      v15 = 0x7FFFFFFFFFFFFFFELL;
    v11 = 0x7FFFFFFFFFFFFFFFLL;
    if ( v14 != 0x7FFFFFFFFFFFFFFFLL )
      v11 = v15;
LABEL_29:
    if ( (unsigned __int64)(v11 - 0x7FFFFFFFFFFFFFFELL) < 2 || v11 >= 0 )
      goto LABEL_31;
LABEL_37:
    websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel>::write(
      this->m_alog,
      0x400u,
      "async_resolve cancelled");
    return;
  }
LABEL_21:
  if ( v9.time_.time_count_.value_ != 0x8000000000000000LL )
  {
    if ( v9.time_.time_count_.value_ == 0x7FFFFFFFFFFFFFFFLL )
      goto LABEL_37;
    goto LABEL_23;
  }
LABEL_31:
  v16 = *(_QWORD *)v6;
  boost::system::system_category();
  if ( *(_BYTE *)(v16 + 16) )
  {
    boost::asio::detail::epoll_reactor::cancel_timer<boost::asio::time_traits<boost::posix_time::ptime>>(
      *(boost::asio::detail::epoll_reactor **)(*(_QWORD *)v16 + 104LL),
      (boost::asio::detail::timer_queue<boost::asio::time_traits<boost::posix_time::ptime> > *)(*(_QWORD *)v16 + 40LL),
      (boost::asio::detail::timer_queue<boost::asio::time_traits<boost::posix_time::ptime> >::per_timer_data *)(v16 + 24),
      0xFFFFFFFFFFFFFFFFLL);
    *(_BYTE *)(v16 + 16) = 0;
  }
  boost::system::system_category();
  if ( cntrl->m_val )
  {
    websocketpp::transport::asio::endpoint<websocketpp::config::asio_tls_client::transport_config>::log_err<boost::system::error_code>(
      this,
      4u,
      "asio async_resolve",
      cntrl);
    if ( !(_BYTE)byte_2B128B8 && __cxa_guard_acquire(&byte_2B128B8) )
    {
      __cxa_atexit((void (*)(void *))&std::error_category::~error_category, off_2870A20, &dso_handle);
      __cxa_guard_release(&byte_2B128B8);
    }
    LODWORD(v66) = 3;
    *((_QWORD *)&v66 + 1) = off_2870A20;
    back = v5->implementation.timer_data.op_queue_.back_;
    if ( !back )
    {
      exception = __cxa_allocate_exception(8u);
      *exception = off_28852C8;
      __cxa_throw(
        exception,
        (struct type_info *)&`typeinfo for'std::bad_function_call,
        (void (*)(void *))&std::exception::~exception);
    }
    ((void (__fastcall *)(boost::asio::detail::wait_op *, __int128 *))back->next_[2].next_)(back, &v66);
  }
  else
  {
    m_alog = this->m_alog;
    if ( (m_alog->m_static_channels & 0x400) != 0 )
    {
      v74[0] = &off_2875320;
      v66 = (unsigned __int64)&off_28752F8;
      std::ios_base::init((std::ios_base *)v74, (char *)v67 + 8);
      v74[17] = 0;
      v75 = -1;
      *(_QWORD *)&v66 = &off_28751B0;
      v74[0] = off_2875200;
      *(_QWORD *)&v67[0] = &off_28751D8;
      std::streambuf::basic_streambuf((char *)v67 + 8);
      v54 = v5;
      *((_QWORD *)&v67[0] + 1) = &off_28753A8;
      *(_OWORD *)ptr = 0;
      v71 = 0;
      v73 = 24;
      std::__put_character_sequence<char,std::char_traits<char>>(
        (std::ostream *)v67,
        "Async DNS resolve successful. Results: ",
        0x27u);
      v53 = this;
      v19 = *(_QWORD **)&ec->m_val;
      m_cat = ec->m_cat;
      if ( m_cat )
        _InterlockedAdd64((volatile signed __int64 *)&m_cat[1], 1u);
      v50 = (volatile signed __int64 *)m_cat;
      if ( v19 )
      {
        v21 = *(_QWORD *)&ec[1].m_val;
        v22 = 80 * v21;
        do
        {
          v23 = (boost::asio::detail::socket_addr_type)_mm_loadu_si128((const __m128i *)(*v19 + v22));
          *(in6_addr_0 *)((char *)&endpoint.impl_.data_.v6.sin6_addr + 4) = *(in6_addr_0 *)(*v19 + v22 + 12);
          endpoint.impl_.data_.base = v23;
          v24 = boost::asio::ip::operator<<<char,std::char_traits<char>,boost::asio::ip::tcp>(
                  (std::ostream *)v67,
                  &endpoint);
          std::__put_character_sequence<char,std::char_traits<char>>(v24, " ", 1u);
          ++v21;
          v22 += 80;
        }
        while ( v21 != 0xCCCCCCCCCCCCCCCDLL * ((__int64)(v19[1] - *v19) >> 4) );
        v5 = v54;
        if ( v50 )
        {
          this = v53;
          if ( !_InterlockedExchangeAdd64(v50 + 1, 0xFFFFFFFFFFFFFFFFLL) )
          {
            (*(void (__fastcall **)(volatile signed __int64 *))(*v50 + 16))(v50);
            std::__shared_weak_count::__release_weak((std::__shared_weak_count *)v50);
          }
          v50 = 0;
        }
        else
        {
          v50 = 0;
          this = v53;
        }
      }
      else
      {
        v5 = v54;
      }
      v25 = this->m_alog;
      std::stringbuf::str((__int64)&endpoint, (__int64)v67 + 8);
      websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel>::write(
        v25,
        0x400u,
        (const std::string *)&endpoint);
      if ( (endpoint.impl_.data_.base.sa_family & 1) != 0 )
        operator delete(*(void **)&endpoint.impl_.data_.v6.sin6_addr.__u6_addr32[2]);
      if ( v50 && !_InterlockedExchangeAdd64(v50 + 1, 0xFFFFFFFFFFFFFFFFLL) )
      {
        (*(void (__fastcall **)(volatile signed __int64 *))(*v50 + 16))(v50);
        std::__shared_weak_count::__release_weak((std::__shared_weak_count *)v50);
      }
      *(_QWORD *)&v66 = &off_28751B0;
      v74[0] = off_2875200;
      *(_QWORD *)&v67[0] = &off_28751D8;
      *((_QWORD *)&v67[0] + 1) = &off_28753A8;
      if ( (v71 & 1) != 0 )
        operator delete(ptr[0]);
      std::streambuf::~streambuf();
      std::iostream::~iostream(&v66, off_2875218);
      std::ios::~ios();
      m_alog = this->m_alog;
    }
    websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel>::write(
      m_alog,
      0x400u,
      "Starting async connect");
    v26 = *(_QWORD *)v55;
    v58 = (unsigned __int64)websocketpp::transport::asio::endpoint<websocketpp::config::asio_tls_client::transport_config>::handle_connect_timeout;
    v59 = this;
    *(_QWORD *)&v60 = v26;
    v27 = *((_QWORD *)v55 + 1);
    *((_QWORD *)&v60 + 1) = v27;
    if ( v27 )
      _InterlockedAdd64((volatile signed __int64 *)(v27 + 8), 1u);
    *(_OWORD *)v61 = 0;
    v28 = v5->implementation.timer_data.op_queue_.back_;
    if ( v28 )
    {
      if ( v5 == (std::shared_ptr<boost::asio::basic_deadline_timer<boost::posix_time::ptime,boost::asio::time_traits<boost::posix_time::ptime>,boost::asio::deadline_timer_service<boost::posix_time::ptime,boost::asio::time_traits<boost::posix_time::ptime> > > >::element_type *)v28 )
      {
        v63 = v62;
        ((void (__fastcall *)(boost::asio::detail::wait_op *, _BYTE *))v28->next_[1].next_)(v28, v62);
      }
      else
      {
        v63 = (_BYTE *)(*(__int64 (__fastcall **)(boost::asio::detail::wait_op *))&v28->next_->task_result_)(v28);
      }
    }
    else
    {
      v63 = 0;
    }
    v65 = 0;
    v29 = operator new(0x80u);
    *(_QWORD *)v29 = &off_29C3ED8;
    v29[1] = v58;
    v29[2] = _mm_load_si128((const __m128i *)&v59);
    *((_QWORD *)v29 + 6) = *((_QWORD *)&v60 + 1);
    v60 = 0;
    *(_OWORD *)((char *)v29 + 56) = *(_OWORD *)v61;
    *(_OWORD *)v61 = 0;
    v30 = v63;
    if ( v63 )
    {
      if ( v62 == v63 )
      {
        *((_QWORD *)v29 + 14) = v29 + 5;
        (*(void (__fastcall **)(_BYTE *))(*(_QWORD *)v30 + 24LL))(v30);
      }
      else
      {
        *((_QWORD *)v29 + 14) = v63;
        v63 = 0;
      }
    }
    else
    {
      *((_QWORD *)v29 + 14) = 0;
    }
    v65 = v29;
    websocketpp::transport::asio::connection<websocketpp::config::asio_tls_client::transport_config>::set_timer(
      (websocketpp::transport::asio::connection<websocketpp::config::asio_tls_client::transport_config> *)&v66,
      v26,
      5000,
      (__int64)v64);
    v49.values_.__cntrl_ = (std::__shared_weak_count *)*((_QWORD *)&v66 + 1);
    v31 = (std::__shared_weak_count *)v66;
    v66 = 0;
    if ( v64 == v65 )
    {
      (*(void (__fastcall **)(_BYTE *))(*(_QWORD *)v65 + 32LL))(v65);
    }
    else if ( v65 )
    {
      (*(void (**)(void))(*(_QWORD *)v65 + 40LL))();
    }
    if ( v62 == v63 )
    {
      (*(void (__fastcall **)(_BYTE *))(*(_QWORD *)v63 + 32LL))(v63);
    }
    else if ( v63 )
    {
      (*(void (**)(void))(*(_QWORD *)v63 + 40LL))();
    }
    v32 = v61[1];
    if ( v61[1] && !_InterlockedExchangeAdd64((volatile signed __int64 *)v61[1] + 1, 0xFFFFFFFFFFFFFFFFLL) )
    {
      (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v32 + 16LL))(v32);
      std::__shared_weak_count::__release_weak(v32);
    }
    v33 = (std::__shared_weak_count *)*((_QWORD *)&v60 + 1);
    if ( *((_QWORD *)&v60 + 1)
      && !_InterlockedExchangeAdd64((volatile signed __int64 *)(*((_QWORD *)&v60 + 1) + 8LL), 0xFFFFFFFFFFFFFFFFLL) )
    {
      (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v33 + 16LL))(v33);
      std::__shared_weak_count::__release_weak(v33);
    }
    v34 = *(std::__shared_weak_count **)v55;
    v35 = *(boost::asio::basic_socket<boost::asio::ip::tcp,boost::asio::stream_socket_service<boost::asio::ip::tcp> > **)(*(_QWORD *)v55 + 56LL);
    handler.dispatcher_.service_ = *(boost::asio::detail::strand_service **)&ec->m_val;
    v36 = (boost::system::error_category *)ec->m_cat;
    handler.dispatcher_.impl_ = (boost::asio::detail::strand_service::implementation_type)v36;
    if ( v36 )
    {
      _InterlockedAdd64((volatile signed __int64 *)&v36[1], 1u);
      v34 = *(std::__shared_weak_count **)v55;
    }
    handler.handler_.__f_ = *(std::__bind<void (websocketpp::transport::asio::endpoint<websocketpp::config::asio_tls_client::transport_config>::*)(std::shared_ptr<websocketpp::transport::asio::connection<websocketpp::config::asio_tls_client::transport_config> >,std::shared_ptr<boost::asio::basic_deadline_timer<boost::posix_time::ptime,boost::asio::time_traits<boost::posix_time::ptime>,boost::asio::deadline_timer_service<boost::posix_time::ptime,boost::asio::time_traits<boost::posix_time::ptime> > > >,std::function<void (const std::error_code &)>,const boost::system::error_code &),websocketpp::transport::asio::endpoint<websocketpp::config::asio_tls_client::transport_config> *,std::shared_ptr<websocketpp::transport::asio::connection<websocketpp::config::asio_tls_client::transport_config> > &,std::shared_ptr<boost::asio::basic_deadline_timer<boost::posix_time::ptime,boost::asio::time_traits<boost::posix_time::ptime>,boost::asio::deadline_timer_service<boost::posix_time::ptime,boost::asio::time_traits<boost::posix_time::ptime> > > > &,std::function<void (const std::error_code &)> &,const std::placeholders::__ph<1> &>::_Fd *)&ec[1].m_val;
    v37 = (__int128 *)*((_QWORD *)v34 + 35);
    v38 = *((_QWORD *)v34 + 36);
    v49.index_ = v38;
    if ( v38 )
    {
      _InterlockedAdd64((volatile signed __int64 *)(v38 + 8), 1u);
      v34 = *(std::__shared_weak_count **)v55;
    }
    *(_OWORD *)(&handler.handler_.__f_ + 1) = (unsigned __int64)websocketpp::transport::asio::endpoint<websocketpp::config::asio_tls_client::transport_config>::handle_connect;
    handler.handler_.__bound_args_.__base_.__value_.__ptr_ = (std::shared_ptr<websocketpp::transport::asio::connection<websocketpp::config::asio_tls_client::transport_config> >::element_type *)this;
    handler.handler_.__bound_args_.__base_.__value_.__cntrl_ = v34;
    v39 = (std::shared_ptr<boost::asio::basic_deadline_timer<boost::posix_time::ptime,boost::asio::time_traits<boost::posix_time::ptime>,boost::asio::deadline_timer_service<boost::posix_time::ptime,boost::asio::time_traits<boost::posix_time::ptime> > > >::element_type *)*((_QWORD *)v55 + 1);
    handler.handler_.__bound_args_.__base_.__value_.__ptr_ = v39;
    if ( v39 )
      _InterlockedAdd64(&v39->implementation.expiry.time_.time_count_.value_, 1u);
    handler.handler_.__bound_args_.__base_.__value_.__cntrl_ = v31;
    v40 = (volatile signed __int64 *)v49.values_.__cntrl_;
    *((_QWORD *)&handler.handler_.__bound_args_.__base_.std::__tuple_leaf<2,std::shared_ptr<boost::asio::basic_deadline_timer<boost::posix_time::ptime,boost::asio::time_traits<boost::posix_time::ptime>,boost::asio::deadline_timer_service<boost::posix_time::ptime,boost::asio::time_traits<boost::posix_time::ptime> > > >,false>
    + 2) = v49.values_.__cntrl_;
    if ( v49.values_.__cntrl_ )
      _InterlockedAdd64((volatile signed __int64 *)v49.values_.__cntrl_ + 1, 1u);
    v41 = v5->implementation.timer_data.op_queue_.back_;
    if ( v41 )
    {
      if ( v5 == (std::shared_ptr<boost::asio::basic_deadline_timer<boost::posix_time::ptime,boost::asio::time_traits<boost::posix_time::ptime>,boost::asio::deadline_timer_service<boost::posix_time::ptime,boost::asio::time_traits<boost::posix_time::ptime> > > >::element_type *)v41 )
      {
        (&handler.handler_.__bound_args_.__base_.__value_.__f_)[1] = (std::function<void (const std::error_code &)>::__base *)&handler.handler_.__bound_args_.__base_.__value_.__buf_.__lx[8];
        ((void (__fastcall *)(boost::asio::detail::wait_op *, unsigned __int8 *))v41->next_[1].next_)(
          v41,
          &handler.handler_.__bound_args_.__base_.__value_.__buf_.__lx[8]);
        v42 = (&handler.handler_.__bound_args_.__base_.__value_.__f_)[1];
      }
      else
      {
        v42 = (std::function<void (const std::error_code &)>::__base *)(*(__int64 (__fastcall **)(boost::asio::detail::wait_op *))&v41->next_->task_result_)(v41);
        (&handler.handler_.__bound_args_.__base_.__value_.__f_)[1] = v42;
      }
    }
    else
    {
      (&handler.handler_.__bound_args_.__base_.__value_.__f_)[1] = 0;
      v42 = 0;
    }
    v66 = *v37;
    v67[0] = _mm_load_si128((const __m128i *)(&handler.handler_.__f_ + 1));
    v67[1] = handler.handler_.__bound_args_.__base_.std::__tuple_leaf<1,std::shared_ptr<websocketpp::transport::asio::connection<websocketpp::config::asio_tls_client::transport_config> >,false>;
    v68 = (std::__shared_weak_count *)handler.handler_.__bound_args_.__base_.__value_.__ptr_;
    memset(&handler.handler_.__bound_args_.__base_.__value_.__cntrl_, 0, 32);
    *(_OWORD *)v69 = *(_OWORD *)&handler.handler_.__bound_args_.__base_.__value_.__cntrl_;
    if ( v42 )
    {
      if ( &handler.handler_.__bound_args_.__base_.__value_.__buf_.__lx[8] == (unsigned __int8 *)v42 )
      {
        ptr[1] = v70;
        (*((void (__fastcall **)(std::function<void (const std::error_code &)>::__base *, _BYTE *))v42->_vptr$__base + 3))(
          v42,
          v70);
      }
      else
      {
        ptr[1] = v42;
        (&handler.handler_.__bound_args_.__base_.__value_.__f_)[1] = 0;
      }
    }
    else
    {
      ptr[1] = 0;
    }
    boost::asio::async_connect<boost::asio::ip::tcp,boost::asio::stream_socket_service<boost::asio::ip::tcp>,boost::asio::ip::basic_resolver_iterator<boost::asio::ip::tcp>,boost::asio::detail::wrapped_handler<boost::asio::io_service::strand,std::__bind<void (websocketpp::transport::asio::endpoint<websocketpp::config::asio_tls_client::transport_config>::*)(std::shared_ptr<websocketpp::transport::asio::connection<websocketpp::config::asio_tls_client::transport_config>>,std::shared_ptr<boost::asio::basic_deadline_timer<boost::posix_time::ptime,boost::asio::time_traits<boost::posix_time::ptime>,boost::asio::deadline_timer_service<boost::posix_time::ptime,boost::asio::time_traits<boost::posix_time::ptime>>>>,std::function<void ()(std::error_code const&)>,boost::system::error_code const&),websocketpp::transport::asio::endpoint<websocketpp::config::asio_tls_client::transport_config>*,std::shared_ptr<websocketpp::transport::asio::connection<websocketpp::config::asio_tls_client::transport_config>>&,std::shared_ptr<boost::asio::basic_deadline_timer<boost::posix_time::ptime,boost::asio::time_traits<boost::posix_time::ptime>,boost::asio::deadline_timer_service<boost::posix_time::ptime,boost::asio::time_traits<boost::posix_time::ptime>>>>&,std::function<void ()(std::error_code const&)>&,std::placeholders::__ph<1> const&>,boost::asio::detail::is_continuation_if_running>>(
      v35,
      v49,
      &handler);
    if ( v70 == ptr[1] )
    {
      (*(void (__fastcall **)(void *))(*(_QWORD *)ptr[1] + 32LL))(ptr[1]);
    }
    else if ( ptr[1] )
    {
      (*(void (**)(void))(*(_QWORD *)ptr[1] + 40LL))();
    }
    v43 = v69[1];
    if ( v69[1] && !_InterlockedExchangeAdd64((volatile signed __int64 *)v69[1] + 1, 0xFFFFFFFFFFFFFFFFLL) )
    {
      (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v43 + 16LL))(v43);
      std::__shared_weak_count::__release_weak(v43);
    }
    v44 = v68;
    if ( v68 && !_InterlockedExchangeAdd64((volatile signed __int64 *)v68 + 1, 0xFFFFFFFFFFFFFFFFLL) )
    {
      (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v44 + 16LL))(v44);
      std::__shared_weak_count::__release_weak(v44);
    }
    if ( &handler.handler_.__bound_args_.__base_.__value_.__buf_.__lx[8] == (unsigned __int8 *)(&handler.handler_.__bound_args_.__base_.__value_.__f_)[1] )
    {
      (*((void (__fastcall **)(std::function<void (const std::error_code &)>::__base *))(&handler.handler_.__bound_args_.__base_.__value_.__f_)[1]->_vptr$__base
       + 4))((&handler.handler_.__bound_args_.__base_.__value_.__f_)[1]);
    }
    else if ( (&handler.handler_.__bound_args_.__base_.__value_.__f_)[1] )
    {
      (*((void (**)(void))(&handler.handler_.__bound_args_.__base_.__value_.__f_)[1]->_vptr$__base + 5))();
    }
    v45 = (std::__shared_weak_count *)*((_QWORD *)&handler.handler_.__bound_args_.__base_.std::__tuple_leaf<2,std::shared_ptr<boost::asio::basic_deadline_timer<boost::posix_time::ptime,boost::asio::time_traits<boost::posix_time::ptime>,boost::asio::deadline_timer_service<boost::posix_time::ptime,boost::asio::time_traits<boost::posix_time::ptime> > > >,false>
                                      + 2);
    if ( *((_QWORD *)&handler.handler_.__bound_args_.__base_.std::__tuple_leaf<2,std::shared_ptr<boost::asio::basic_deadline_timer<boost::posix_time::ptime,boost::asio::time_traits<boost::posix_time::ptime>,boost::asio::deadline_timer_service<boost::posix_time::ptime,boost::asio::time_traits<boost::posix_time::ptime> > > >,false>
         + 2)
      && !_InterlockedExchangeAdd64(
            (volatile signed __int64 *)(*((_QWORD *)&handler.handler_.__bound_args_.__base_.std::__tuple_leaf<2,std::shared_ptr<boost::asio::basic_deadline_timer<boost::posix_time::ptime,boost::asio::time_traits<boost::posix_time::ptime>,boost::asio::deadline_timer_service<boost::posix_time::ptime,boost::asio::time_traits<boost::posix_time::ptime> > > >,false>
                                        + 2)
                                      + 8LL),
            0xFFFFFFFFFFFFFFFFLL) )
    {
      (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v45 + 16LL))(v45);
      std::__shared_weak_count::__release_weak(v45);
    }
    v46 = (std::__shared_weak_count *)handler.handler_.__bound_args_.__base_.__value_.__ptr_;
    if ( handler.handler_.__bound_args_.__base_.__value_.__ptr_
      && !_InterlockedExchangeAdd64(
            &handler.handler_.__bound_args_.__base_.__value_.__ptr_->implementation.expiry.time_.time_count_.value_,
            0xFFFFFFFFFFFFFFFFLL) )
    {
      (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v46 + 16LL))(v46);
      std::__shared_weak_count::__release_weak(v46);
    }
    if ( v52 && !_InterlockedExchangeAdd64(v52 + 1, 0xFFFFFFFFFFFFFFFFLL) )
    {
      (*(void (__fastcall **)(volatile signed __int64 *))(*v52 + 16))(v52);
      std::__shared_weak_count::__release_weak((std::__shared_weak_count *)v52);
    }
    impl = (std::__shared_weak_count *)handler.dispatcher_.impl_;
    if ( handler.dispatcher_.impl_
      && !_InterlockedExchangeAdd64((volatile signed __int64 *)&handler.dispatcher_.impl_->func_, 0xFFFFFFFFFFFFFFFFLL) )
    {
      (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)impl + 16LL))(impl);
      std::__shared_weak_count::__release_weak(impl);
    }
    if ( v40 && !_InterlockedExchangeAdd64(v40 + 1, 0xFFFFFFFFFFFFFFFFLL) )
    {
      (*(void (__fastcall **)(volatile signed __int64 *))(*v40 + 16))(v40);
      std::__shared_weak_count::__release_weak((std::__shared_weak_count *)v40);
    }
  }
}


// Address: 0x261f8d0 | Name: _ZN11websocketpp9transport4asio8endpointINS_6config15asio_tls_client16transport_configEE7log_errINSt3__110error_codeEEEvjPKcRKT_
void __fastcall websocketpp::transport::asio::endpoint<websocketpp::config::asio_tls_client::transport_config>::log_err<std::error_code>(
        websocketpp::transport::asio::endpoint<websocketpp::config::asio_tls_client::transport_config> *this,
        websocketpp::log::level l,
        const char *msg,
        const std::error_code *ec)
{
  size_t v7; // rax
  std::ostream *v8; // rax
  std::ostream *v9; // rbx
  const char *v10; // rbp
  size_t v11; // rax
  std::ostream *v12; // rax
  std::ostream *v13; // rax
  std::ostream *v14; // rax
  std::ostream *v15; // rbx
  const char *v16; // rsi
  size_t cat; // rdx
  std::ostream *v18; // rax
  websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::elevel> *m_elog; // rbx
  std::error_code v20; // [rsp+0h] [rbp-168h] BYREF
  void *ptr; // [rsp+10h] [rbp-158h]
  websocketpp::transport::asio::endpoint<websocketpp::config::asio_tls_client::transport_config> *v22; // [rsp+18h] [rbp-150h]
  __int128 v23; // [rsp+20h] [rbp-148h] BYREF
  int *v24; // [rsp+30h] [rbp-138h] BYREF
  _QWORD v25[8]; // [rsp+38h] [rbp-130h] BYREF
  __int128 v26; // [rsp+78h] [rbp-F0h]
  void *v27[2]; // [rsp+88h] [rbp-E0h]
  int v28; // [rsp+98h] [rbp-D0h]
  _QWORD v29[18]; // [rsp+A0h] [rbp-C8h] BYREF
  int v30; // [rsp+130h] [rbp-38h]

  v22 = this;
  v29[0] = &off_2875320;
  v23 = (unsigned __int64)&off_28752F8;
  std::ios_base::init((std::ios_base *)v29, v25);
  v29[17] = 0;
  v30 = -1;
  *(_QWORD *)&v23 = &off_28751B0;
  v29[0] = off_2875200;
  v24 = &off_28751D8;
  std::streambuf::basic_streambuf(v25);
  v25[0] = &off_28753A8;
  *(_OWORD *)v27 = 0;
  v26 = 0;
  v28 = 24;
  v7 = strlen(msg);
  v8 = std::__put_character_sequence<char,std::char_traits<char>>((std::ostream *)&v24, msg, v7);
  v9 = std::__put_character_sequence<char,std::char_traits<char>>(v8, " error: ", 8u);
  v10 = (const char *)(*(__int64 (__fastcall **)(const std::error_category *))(*(_QWORD *)ec->__cat_ + 16LL))(ec->__cat_);
  v11 = strlen(v10);
  v12 = std::__put_character_sequence<char,std::char_traits<char>>(v9, v10, v11);
  LOBYTE(v20.__val_) = 58;
  v13 = std::__put_character_sequence<char,std::char_traits<char>>(v12, (const char *)&v20, 1u);
  v14 = (std::ostream *)std::ostream::operator<<(v13, (unsigned int)ec->__val_);
  v15 = std::__put_character_sequence<char,std::char_traits<char>>(v14, " (", 2u);
  std::error_code::message(&v20);
  if ( (v20.__val_ & 1) != 0 )
  {
    v16 = (const char *)ptr;
    cat = (size_t)v20.__cat_;
  }
  else
  {
    cat = (unsigned __int64)LOBYTE(v20.__val_) >> 1;
    v16 = (char *)&v20.__val_ + 1;
  }
  v18 = std::__put_character_sequence<char,std::char_traits<char>>(v15, v16, cat);
  std::__put_character_sequence<char,std::char_traits<char>>(v18, ")", 1u);
  if ( (v20.__val_ & 1) != 0 )
    operator delete(ptr);
  m_elog = v22->m_elog;
  std::stringbuf::str((__int64)&v20, (__int64)v25);
  websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::elevel>::write(
    m_elog,
    l,
    (const std::string *)&v20);
  if ( (v20.__val_ & 1) != 0 )
    operator delete(ptr);
  *(_QWORD *)&v23 = &off_28751B0;
  v29[0] = off_2875200;
  v24 = &off_28751D8;
  v25[0] = &off_28753A8;
  if ( (v26 & 1) != 0 )
    operator delete(v27[0]);
  std::streambuf::~streambuf();
  std::iostream::~iostream(&v23, off_2875218);
  std::ios::~ios();
}


// Address: 0x2622e40 | Name: _ZN11websocketpp9transport4asio8endpointINS_6config15asio_tls_client16transport_configEE7log_errIN5boost6system10error_codeEEEvjPKcRKT_
void __fastcall websocketpp::transport::asio::endpoint<websocketpp::config::asio_tls_client::transport_config>::log_err<boost::system::error_code>(
        websocketpp::transport::asio::endpoint<websocketpp::config::asio_tls_client::transport_config> *this,
        websocketpp::log::level l,
        const char *msg,
        const boost::system::error_code *ec)
{
  size_t v7; // rax
  std::ostream *v8; // rax
  std::ostream *v9; // rbx
  const char *v10; // rbp
  size_t v11; // rax
  std::ostream *v12; // rax
  std::ostream *v13; // rax
  std::ostream *v14; // rbx
  const char *v15; // rsi
  size_t v16; // rdx
  std::ostream *v17; // rax
  websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::elevel> *m_elog; // rbx
  char __str; // [rsp+8h] [rbp-160h] BYREF
  char v20; // [rsp+9h] [rbp-15Fh] BYREF
  size_t v21; // [rsp+10h] [rbp-158h]
  void *ptr; // [rsp+18h] [rbp-150h]
  __int128 v23; // [rsp+20h] [rbp-148h] BYREF
  int *v24; // [rsp+30h] [rbp-138h] BYREF
  _QWORD v25[8]; // [rsp+38h] [rbp-130h] BYREF
  __int128 v26; // [rsp+78h] [rbp-F0h]
  void *v27[2]; // [rsp+88h] [rbp-E0h]
  int v28; // [rsp+98h] [rbp-D0h]
  _QWORD v29[18]; // [rsp+A0h] [rbp-C8h] BYREF
  int v30; // [rsp+130h] [rbp-38h]

  v29[0] = &off_2875320;
  v23 = (unsigned __int64)&off_28752F8;
  std::ios_base::init((std::ios_base *)v29, v25);
  v29[17] = 0;
  v30 = -1;
  *(_QWORD *)&v23 = &off_28751B0;
  v29[0] = off_2875200;
  v24 = &off_28751D8;
  std::streambuf::basic_streambuf(v25);
  v25[0] = &off_28753A8;
  *(_OWORD *)v27 = 0;
  v26 = 0;
  v28 = 24;
  v7 = strlen(msg);
  v8 = std::__put_character_sequence<char,std::char_traits<char>>((std::ostream *)&v24, msg, v7);
  v9 = std::__put_character_sequence<char,std::char_traits<char>>(v8, " error: ", 8u);
  LODWORD(msg) = ec->m_val;
  v10 = (const char *)(*((__int64 (__fastcall **)(const boost::system::error_category *))ec->m_cat->_vptr$error_category
                       + 2))(ec->m_cat);
  v11 = strlen(v10);
  v12 = std::__put_character_sequence<char,std::char_traits<char>>(v9, v10, v11);
  __str = 58;
  v13 = std::__put_character_sequence<char,std::char_traits<char>>(v12, &__str, 1u);
  std::ostream::operator<<(v13, (unsigned int)msg);
  v14 = std::__put_character_sequence<char,std::char_traits<char>>(v9, " (", 2u);
  (*((void (__fastcall **)(char *, const boost::system::error_category *, _QWORD))ec->m_cat->_vptr$error_category + 3))(
    &__str,
    ec->m_cat,
    (unsigned int)ec->m_val);
  if ( (__str & 1) != 0 )
  {
    v15 = (const char *)ptr;
    v16 = v21;
  }
  else
  {
    v16 = (unsigned __int64)(unsigned __int8)__str >> 1;
    v15 = &v20;
  }
  v17 = std::__put_character_sequence<char,std::char_traits<char>>(v14, v15, v16);
  std::__put_character_sequence<char,std::char_traits<char>>(v17, ")", 1u);
  if ( (__str & 1) != 0 )
    operator delete(ptr);
  m_elog = this->m_elog;
  std::stringbuf::str((__int64)&__str, (__int64)v25);
  websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::elevel>::write(
    m_elog,
    l,
    (const std::string *)&__str);
  if ( (__str & 1) != 0 )
    operator delete(ptr);
  *(_QWORD *)&v23 = &off_28751B0;
  v29[0] = off_2875200;
  v24 = &off_28751D8;
  v25[0] = &off_28753A8;
  if ( (v26 & 1) != 0 )
    operator delete(v27[0]);
  std::streambuf::~streambuf();
  std::iostream::~iostream(&v23, off_2875218);
  std::ios::~ios();
}


// Address: 0x2623150 | Name: _ZN11websocketpp9transport4asio8endpointINS_6config15asio_tls_client16transport_configEE22handle_connect_timeoutENSt3__110shared_ptrINS1_10connectionIS5_EEEENS8_IN5boost4asio20basic_deadline_timerINSC_10posix_time5ptimeENSD_11time_traitsISG_EENSD_22deadline_timer_serviceISG_SI_EEEEEENS7_8functionIFvRKNS7_10error_codeEEEESQ_
void __fastcall websocketpp::transport::asio::endpoint<websocketpp::config::asio_tls_client::transport_config>::handle_connect_timeout(
        websocketpp::transport::asio::endpoint<websocketpp::config::asio_tls_client::transport_config> *this,
        websocketpp::transport::asio::endpoint<websocketpp::config::asio_tls_client::transport_config>::transport_con_ptr tcon,
        timer_ptr a3,
        const std::error_code *ec)
{
  std::__shared_weak_count *cntrl; // rbx
  std::shared_ptr<boost::asio::basic_deadline_timer<boost::posix_time::ptime,boost::asio::time_traits<boost::posix_time::ptime>,boost::asio::deadline_timer_service<boost::posix_time::ptime,boost::asio::time_traits<boost::posix_time::ptime> > > >::element_type *ptr; // r14
  boost::asio::detail::wait_op *back; // rdi
  _QWORD *exception; // rax
  std::error_code v8; // [rsp+0h] [rbp-38h] BYREF

  cntrl = a3.__cntrl_;
  ptr = a3.__ptr_;
  v8.__val_ = 0;
  v8.__cat_ = (const std::error_category *)std::system_category();
  if ( *(_DWORD *)cntrl )
  {
    if ( !(_BYTE)byte_2B128B0 && __cxa_guard_acquire(&byte_2B128B0) )
    {
      qword_2B128A8 = (__int64)off_29C2FF8;
      __cxa_atexit((void (*)(void *))&std::error_category::~error_category, &qword_2B128A8, &dso_handle);
      __cxa_guard_release(&byte_2B128B0);
    }
    if ( *((__int64 **)cntrl + 1) == &qword_2B128A8 && *(_DWORD *)cntrl == 5 )
    {
      websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel>::write(
        this->m_alog,
        0x400u,
        "asio handle_connect_timeout timer cancelled");
      return;
    }
    websocketpp::transport::asio::endpoint<websocketpp::config::asio_tls_client::transport_config>::log_err<std::error_code>(
      this,
      1u,
      "asio handle_connect_timeout",
      (const std::error_code *)cntrl);
    v8 = *(std::error_code *)cntrl;
  }
  else
  {
    if ( !(_BYTE)byte_2B128B0 && __cxa_guard_acquire(&byte_2B128B0) )
    {
      qword_2B128A8 = (__int64)off_29C2FF8;
      __cxa_atexit((void (*)(void *))&std::error_category::~error_category, &qword_2B128A8, &dso_handle);
      __cxa_guard_release(&byte_2B128B0);
    }
    v8.__val_ = 9;
    v8.__cat_ = (const std::error_category *)&qword_2B128A8;
  }
  websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel>::write(
    this->m_alog,
    0x400u,
    "TCP connect timed out");
  boost::asio::basic_socket<boost::asio::ip::tcp,boost::asio::stream_socket_service<boost::asio::ip::tcp>>::cancel(*(boost::asio::basic_socket<boost::asio::ip::tcp,boost::asio::stream_socket_service<boost::asio::ip::tcp> > **)(*(_QWORD *)tcon.__ptr_ + 56LL));
  back = ptr->implementation.timer_data.op_queue_.back_;
  if ( !back )
  {
    exception = __cxa_allocate_exception(8u);
    *exception = off_28852C8;
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::bad_function_call,
      (void (*)(void *))&std::exception::~exception);
  }
  ((void (__fastcall *)(boost::asio::detail::wait_op *, std::error_code *))back->next_[2].next_)(back, &v8);
}


// Address: 0x26235b0 | Name: _ZN11websocketpp9transport4asio8endpointINS_6config15asio_tls_client16transport_configEE14handle_connectENSt3__110shared_ptrINS1_10connectionIS5_EEEENS8_IN5boost4asio20basic_deadline_timerINSC_10posix_time5ptimeENSD_11time_traitsISG_EENSD_22deadline_timer_serviceISG_SI_EEEEEENS7_8functionIFvRKNS7_10error_codeEEEERKNSC_6system10error_codeE
void __fastcall websocketpp::transport::asio::endpoint<websocketpp::config::asio_tls_client::transport_config>::handle_connect(
        websocketpp::transport::asio::endpoint<websocketpp::config::asio_tls_client::transport_config> *this,
        websocketpp::transport::asio::endpoint<websocketpp::config::asio_tls_client::transport_config>::transport_con_ptr tcon,
        timer_ptr con_timer,
        const boost::system::error_code *ec)
{
  const boost::system::error_code *cntrl; // rbx
  std::__shared_weak_count *v5; // r13
  __int64 *v6; // r12
  __int64 v8; // rbp
  boost::posix_time::ptime v9; // rax
  unsigned __int64 v10; // rdx
  __int64 v11; // r14
  unsigned __int64 v12; // rsi
  unsigned __int64 v13; // rdi
  __int64 v14; // rdx
  unsigned __int64 v15; // rax
  __int64 v16; // rbp
  void (***v17)(std::error_category *__hidden); // rax
  websocketpp::transport::asio::endpoint<websocketpp::config::asio_tls_client::transport_config>::alog_type *m_alog; // rbx
  __int64 v19; // rax
  __int64 v20; // rax
  boost::asio::detail::wait_op *back; // rdi
  _QWORD *exception; // rax
  __int128 v23; // [rsp+0h] [rbp-88h] BYREF
  void *v24; // [rsp+10h] [rbp-78h]
  std::shared_ptr<boost::asio::basic_deadline_timer<boost::posix_time::ptime,boost::asio::time_traits<boost::posix_time::ptime>,boost::asio::deadline_timer_service<boost::posix_time::ptime,boost::asio::time_traits<boost::posix_time::ptime> > > >::element_type *v25; // [rsp+18h] [rbp-70h]
  __int128 v26; // [rsp+20h] [rbp-68h] BYREF
  void *v27; // [rsp+30h] [rbp-58h]
  _BYTE v28[16]; // [rsp+40h] [rbp-48h] BYREF
  void *ptr; // [rsp+50h] [rbp-38h]

  cntrl = (const boost::system::error_code *)con_timer.__cntrl_;
  v25 = con_timer.__ptr_;
  v5 = tcon.__cntrl_;
  v6 = (__int64 *)tcon.__ptr_;
  if ( *((const boost::system::error_category **)con_timer.__cntrl_ + 1) == boost::system::system_category()
    && cntrl->m_val == 125 )
  {
    goto LABEL_36;
  }
  v8 = *(_QWORD *)(*(_QWORD *)v5 + 8LL);
  v9.time_.time_count_.value_ = boost::date_time::microsec_clock<boost::posix_time::ptime>::create_time(boost::date_time::c_time::gmtime).time_.time_count_.value_;
  v10 = v9.time_.time_count_.value_ - 0x7FFFFFFFFFFFFFFELL;
  if ( (unsigned __int64)(v8 - 0x7FFFFFFFFFFFFFFELL) >= 3 && v10 > 2 )
  {
    v11 = v8 - v9.time_.time_count_.value_;
    goto LABEL_29;
  }
  if ( v8 != 0x8000000000000000LL )
  {
    if ( v8 == 0x7FFFFFFFFFFFFFFELL )
      goto LABEL_31;
    if ( v8 != 0x7FFFFFFFFFFFFFFFLL && v10 > 2 )
      goto LABEL_23;
  }
  if ( v9.time_.time_count_.value_ == 0x7FFFFFFFFFFFFFFELL )
    goto LABEL_31;
  v12 = v8 - 0x7FFFFFFFFFFFFFFFLL;
  if ( v8 == 0x8000000000000000LL )
  {
    v13 = 0x8000000000000000LL;
LABEL_15:
    v14 = v13;
    if ( v9.time_.time_count_.value_ == v13 )
      v14 = 0x7FFFFFFFFFFFFFFELL;
    if ( v12 < 2 || v9.time_.time_count_.value_ == v13 )
      goto LABEL_25;
    goto LABEL_21;
  }
  if ( v8 == 0x7FFFFFFFFFFFFFFFLL )
  {
    v13 = 0x7FFFFFFFFFFFFFFFLL;
    goto LABEL_15;
  }
  if ( v12 >= 2 )
  {
LABEL_21:
    if ( v9.time_.time_count_.value_ == 0x8000000000000000LL )
      goto LABEL_31;
    if ( v9.time_.time_count_.value_ == 0x7FFFFFFFFFFFFFFFLL )
    {
LABEL_36:
      websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel>::write(
        this->m_alog,
        0x400u,
        "async_connect cancelled");
      return;
    }
LABEL_23:
    v8 -= v9.time_.time_count_.value_;
  }
  v14 = v8;
LABEL_25:
  v15 = 0x8000000000000000LL;
  if ( v14 != 0x8000000000000000LL )
    v15 = 0x7FFFFFFFFFFFFFFELL;
  v11 = 0x7FFFFFFFFFFFFFFFLL;
  if ( v14 != 0x7FFFFFFFFFFFFFFFLL )
    v11 = v15;
LABEL_29:
  if ( (unsigned __int64)(v11 - 0x7FFFFFFFFFFFFFFELL) >= 2 && v11 < 0 )
    goto LABEL_36;
LABEL_31:
  v16 = *(_QWORD *)v5;
  boost::system::system_category();
  if ( *(_BYTE *)(v16 + 16) )
  {
    boost::asio::detail::epoll_reactor::cancel_timer<boost::asio::time_traits<boost::posix_time::ptime>>(
      *(boost::asio::detail::epoll_reactor **)(*(_QWORD *)v16 + 104LL),
      (boost::asio::detail::timer_queue<boost::asio::time_traits<boost::posix_time::ptime> > *)(*(_QWORD *)v16 + 40LL),
      (boost::asio::detail::timer_queue<boost::asio::time_traits<boost::posix_time::ptime> >::per_timer_data *)(v16 + 24),
      0xFFFFFFFFFFFFFFFFLL);
    *(_BYTE *)(v16 + 16) = 0;
  }
  boost::system::system_category();
  if ( cntrl->m_val )
  {
    websocketpp::transport::asio::endpoint<websocketpp::config::asio_tls_client::transport_config>::log_err<boost::system::error_code>(
      this,
      4u,
      "asio async_connect",
      cntrl);
    if ( !(_BYTE)byte_2B128B8 && __cxa_guard_acquire(&byte_2B128B8) )
    {
      __cxa_atexit((void (*)(void *))&std::error_category::~error_category, off_2870A20, &dso_handle);
      __cxa_guard_release(&byte_2B128B8);
    }
    LODWORD(v23) = 3;
    v17 = off_2870A20;
    goto LABEL_43;
  }
  m_alog = this->m_alog;
  if ( (m_alog->m_static_channels & 0x400) == 0 )
    goto LABEL_42;
  websocketpp::transport::asio::connection<websocketpp::config::asio_tls_client::transport_config>::get_remote_endpoint(
    (__int64)v28,
    *v6);
  v19 = std::string::insert(v28, 0, "Async connect to ");
  v27 = *(void **)(v19 + 16);
  v26 = *(_OWORD *)v19;
  *(_OWORD *)v19 = 0;
  *(_QWORD *)(v19 + 16) = 0;
  v20 = std::string::append(&v26, " successful.");
  v24 = *(void **)(v20 + 16);
  v23 = *(_OWORD *)v20;
  *(_OWORD *)v20 = 0;
  *(_QWORD *)(v20 + 16) = 0;
  websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel>::write(
    m_alog,
    0x400u,
    (const std::string *)&v23);
  if ( (v23 & 1) == 0 )
  {
    if ( (v26 & 1) == 0 )
      goto LABEL_40;
LABEL_46:
    operator delete(v27);
    if ( (v28[0] & 1) == 0 )
      goto LABEL_42;
    goto LABEL_41;
  }
  operator delete(v24);
  if ( (v26 & 1) != 0 )
    goto LABEL_46;
LABEL_40:
  if ( (v28[0] & 1) != 0 )
LABEL_41:
    operator delete(ptr);
LABEL_42:
  LODWORD(v23) = 0;
  v17 = (void (***)(std::error_category *__hidden))std::system_category();
LABEL_43:
  *((_QWORD *)&v23 + 1) = v17;
  back = v25->implementation.timer_data.op_queue_.back_;
  if ( !back )
  {
    exception = __cxa_allocate_exception(8u);
    *exception = off_28852C8;
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::bad_function_call,
      (void (*)(void *))&std::exception::~exception);
  }
  ((void (__fastcall *)(boost::asio::detail::wait_op *, __int128 *))back->next_[2].next_)(back, &v23);
}


// Address: 0x264c070 | Name: _ZN11websocketpp9transport4asio8endpointINS_6config15asio_tls_client16transport_configEE3runEv
size_t __fastcall websocketpp::transport::asio::endpoint<websocketpp::config::asio_tls_client::transport_config>::run(
        websocketpp::transport::asio::endpoint<websocketpp::config::asio_tls_client::transport_config> *this)
{
  io_service_ptr m_io_service; // rbx
  size_t result; // rax
  int m_val; // ebp
  const boost::system::error_category *m_cat; // rbx
  boost::system::error_code v5; // [rsp+0h] [rbp-68h] BYREF
  _QWORD v6[2]; // [rsp+10h] [rbp-58h] BYREF
  int v7; // [rsp+20h] [rbp-48h]
  const boost::system::error_category *v8; // [rsp+28h] [rbp-40h]
  __int128 v9; // [rsp+30h] [rbp-38h]
  void *ptr; // [rsp+40h] [rbp-28h]

  m_io_service = this->m_io_service;
  v5.m_val = 0;
  v5.m_cat = boost::system::system_category();
  result = boost::asio::detail::task_io_service::run(m_io_service->impl_, &v5);
  m_val = v5.m_val;
  if ( v5.m_val )
  {
    m_cat = v5.m_cat;
    std::runtime_error::runtime_error((std::runtime_error *)v6, (const char *)&uri_string);
    v6[0] = off_2875F00;
    v7 = m_val;
    v8 = m_cat;
    v9 = 0;
    ptr = 0;
    boost::throw_exception<boost::system::system_error>((const boost::system::system_error *)v6);
  }
  return result;
}


// Address: 0x264c650 | Name: _ZN11websocketpp9transport4asio8endpointINS_6config11asio_client16transport_configEED2Ev
void __fastcall websocketpp::transport::asio::endpoint<websocketpp::config::asio_client::transport_config>::~endpoint(
        websocketpp::transport::asio::endpoint<websocketpp::config::asio_client::transport_config> *this)
{
  volatile signed __int64 *cntrl; // rbx
  io_service_ptr m_io_service; // r14
  boost::asio::detail::service_registry *service_registry; // r15
  boost::asio::io_service::service *first_service; // rbx
  boost::asio::io_service::service *v6; // rdi
  boost::asio::io_service::service *next; // rbx
  volatile signed __int64 *v8; // rbx
  volatile signed __int64 *v9; // rbx
  volatile signed __int64 *v10; // rbx
  websocketpp::transport::asio::endpoint<websocketpp::config::asio_client::transport_config> *f; // rdi
  websocketpp::transport::asio::endpoint<websocketpp::config::asio_client::transport_config> *v12; // rdi
  websocketpp::transport::asio::endpoint<websocketpp::config::asio_client::transport_config> *v13; // rdi

  cntrl = (volatile signed __int64 *)this->m_acceptor.__cntrl_;
  this->m_acceptor = 0;
  if ( cntrl && !_InterlockedExchangeAdd64(cntrl + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(volatile signed __int64 *))(*cntrl + 16))(cntrl);
    std::__shared_weak_count::__release_weak((std::__shared_weak_count *)cntrl);
    if ( this->m_state == websocketpp::transport::asio::endpoint<websocketpp::config::asio_client::transport_config>::state::UNINITIALIZED )
      goto LABEL_14;
  }
  else if ( this->m_state == websocketpp::transport::asio::endpoint<websocketpp::config::asio_client::transport_config>::state::UNINITIALIZED )
  {
    goto LABEL_14;
  }
  if ( !this->m_external_io_service )
  {
    m_io_service = this->m_io_service;
    if ( m_io_service )
    {
      service_registry = m_io_service->service_registry_;
      if ( m_io_service->service_registry_ )
      {
        first_service = service_registry->first_service_;
        if ( first_service )
        {
          do
          {
            (*((void (__fastcall **)(boost::asio::io_service::service *))first_service->_vptr$service + 2))(first_service);
            first_service = first_service->next_;
          }
          while ( first_service );
          v6 = service_registry->first_service_;
          if ( v6 )
          {
            do
            {
              next = v6->next_;
              (*((void (__fastcall **)(boost::asio::io_service::service *))v6->_vptr$service + 1))(v6);
              service_registry->first_service_ = next;
              v6 = next;
            }
            while ( next );
          }
        }
        pthread_mutex_destroy(&service_registry->mutex_.mutex_);
        operator delete(service_registry);
      }
      operator delete(m_io_service);
    }
  }
LABEL_14:
  v8 = (volatile signed __int64 *)this->m_work.__cntrl_;
  if ( v8 && !_InterlockedExchangeAdd64(v8 + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(volatile signed __int64 *))(*v8 + 16))(v8);
    std::__shared_weak_count::__release_weak((std::__shared_weak_count *)v8);
  }
  v9 = (volatile signed __int64 *)this->m_resolver.__cntrl_;
  if ( v9 && !_InterlockedExchangeAdd64(v9 + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(volatile signed __int64 *))(*v9 + 16))(v9);
    std::__shared_weak_count::__release_weak((std::__shared_weak_count *)v9);
  }
  v10 = (volatile signed __int64 *)this->m_acceptor.__cntrl_;
  if ( v10 && !_InterlockedExchangeAdd64(v10 + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(volatile signed __int64 *))(*v10 + 16))(v10);
    std::__shared_weak_count::__release_weak((std::__shared_weak_count *)v10);
  }
  f = (websocketpp::transport::asio::endpoint<websocketpp::config::asio_client::transport_config> *)this->m_tcp_post_init_handler.__f_;
  if ( &this->m_tcp_post_init_handler == (websocketpp::transport::asio::tcp_init_handler *)f )
  {
    (*(void (__fastcall **)(websocketpp::transport::asio::endpoint<websocketpp::config::asio_client::transport_config> *))(*(_QWORD *)f->m_socket_init_handler.__buf_.__lx + 32LL))(f);
  }
  else if ( f )
  {
    (*(void (__fastcall **)(websocketpp::transport::asio::endpoint<websocketpp::config::asio_client::transport_config> *))(*(_QWORD *)f->m_socket_init_handler.__buf_.__lx + 40LL))(f);
  }
  v12 = (websocketpp::transport::asio::endpoint<websocketpp::config::asio_client::transport_config> *)this->m_tcp_pre_init_handler.__f_;
  if ( &this->m_tcp_pre_init_handler == (websocketpp::transport::asio::tcp_init_handler *)v12 )
  {
    (*(void (__fastcall **)(websocketpp::transport::asio::endpoint<websocketpp::config::asio_client::transport_config> *))(*(_QWORD *)v12->m_socket_init_handler.__buf_.__lx + 32LL))(v12);
  }
  else if ( v12 )
  {
    (*(void (__fastcall **)(websocketpp::transport::asio::endpoint<websocketpp::config::asio_client::transport_config> *))(*(_QWORD *)v12->m_socket_init_handler.__buf_.__lx + 40LL))(v12);
  }
  v13 = (websocketpp::transport::asio::endpoint<websocketpp::config::asio_client::transport_config> *)this->m_socket_init_handler.__f_;
  if ( this == v13 )
  {
    (*(void (__fastcall **)(websocketpp::transport::asio::endpoint<websocketpp::config::asio_client::transport_config> *))(*(_QWORD *)v13->m_socket_init_handler.__buf_.__lx + 32LL))(v13);
  }
  else if ( v13 )
  {
    (*(void (__fastcall **)(websocketpp::transport::asio::endpoint<websocketpp::config::asio_client::transport_config> *))(*(_QWORD *)v13->m_socket_init_handler.__buf_.__lx + 40LL))(v13);
  }
}


// Address: 0x264dae0 | Name: _ZN11websocketpp9transport4asio8endpointINS_6config11asio_client16transport_configEE9init_asioEPN5boost4asio10io_serviceERNSt3__110error_codeE
void __fastcall websocketpp::transport::asio::endpoint<websocketpp::config::asio_client::transport_config>::init_asio(
        websocketpp::transport::asio::endpoint<websocketpp::config::asio_client::transport_config> *this,
        io_service_ptr ptr,
        std::error_code *ec)
{
  const std::error_category *v5; // rbx
  int v6; // ebp
  char *v7; // rbx
  boost::asio::detail::service_registry *service_registry; // rdi
  volatile signed __int64 *cntrl; // r12
  boost::asio::io_service::service::key_0 v10; // [rsp+0h] [rbp-38h] BYREF

  if ( this->m_state )
  {
    websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::elevel>::write(
      this->m_elog,
      2u,
      "asio::init_asio called from the wrong state");
    v5 = (const std::error_category *)&qword_2B12898;
    v6 = 9;
    if ( !(_BYTE)byte_2B128A0 && __cxa_guard_acquire(&byte_2B128A0) )
    {
      qword_2B12898 = (__int64)off_29C2948;
      v5 = (const std::error_category *)&qword_2B12898;
      __cxa_atexit((void (*)(void *))&std::error_category::~error_category, &qword_2B12898, &dso_handle);
      __cxa_guard_release(&byte_2B128A0);
    }
  }
  else
  {
    websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel>::write(
      this->m_alog,
      0x400u,
      "asio::init_asio");
    this->m_io_service = ptr;
    this->m_external_io_service = 1;
    v7 = (char *)operator new(0x38u);
    *(_OWORD *)(v7 + 8) = 0;
    *(_QWORD *)v7 = off_29C29A8;
    *((_DWORD *)v7 + 10) = 2;
    service_registry = ptr->service_registry_;
    v10.type_info_ = (const std::type_info *)&`typeinfo for'boost::asio::detail::typeid_wrapper<boost::asio::socket_acceptor_service<boost::asio::ip::tcp>>;
    v10.id_ = 0;
    *((_QWORD *)v7 + 6) = boost::asio::detail::service_registry::do_use_service(
                            service_registry,
                            &v10,
                            boost::asio::detail::service_registry::create<boost::asio::socket_acceptor_service<boost::asio::ip::tcp>>);
    *((_DWORD *)v7 + 6) = -1;
    v7[28] = 0;
    this->m_acceptor.__ptr_ = (std::shared_ptr<boost::asio::basic_socket_acceptor<boost::asio::ip::tcp,boost::asio::socket_acceptor_service<boost::asio::ip::tcp> > >::element_type *)(v7 + 24);
    cntrl = (volatile signed __int64 *)this->m_acceptor.__cntrl_;
    this->m_acceptor.__cntrl_ = (std::__shared_weak_count *)v7;
    if ( cntrl && !_InterlockedExchangeAdd64(cntrl + 1, 0xFFFFFFFFFFFFFFFFLL) )
    {
      (*(void (__fastcall **)(volatile signed __int64 *))(*cntrl + 16))(cntrl);
      std::__shared_weak_count::__release_weak((std::__shared_weak_count *)cntrl);
    }
    this->m_state = websocketpp::transport::asio::endpoint<websocketpp::config::asio_client::transport_config>::state::READY;
    v6 = 0;
    v5 = (const std::error_category *)std::system_category();
  }
  ec->__val_ = v6;
  ec->__cat_ = v5;
}


// Address: 0x2650960 | Name: _ZN11websocketpp9transport4asio8endpointINS_6config11asio_client16transport_configEE4initENSt3__110shared_ptrINS1_10connectionIS5_EEEE
__int64 __fastcall websocketpp::transport::asio::endpoint<websocketpp::config::asio_client::transport_config>::init(
        websocketpp::transport::asio::endpoint<websocketpp::config::asio_client::transport_config> *this,
        websocketpp::transport::asio::endpoint<websocketpp::config::asio_client::transport_config>::transport_con_ptr tcon)
{
  std::shared_ptr<websocketpp::transport::asio::connection<websocketpp::config::asio_client::transport_config> >::element_type *ptr; // r15
  unsigned __int64 v4; // rdx
  volatile signed __int64 *v5; // rax
  std::error_code v6; // rax
  std::__shared_weak_count *v7; // rbp
  boost::asio::io_service *m_io_service; // rsi
  std::error_code inited; // rax
  unsigned int val; // r14d
  websocketpp::transport::asio::connection<websocketpp::config::asio_client::transport_config> *v11; // r12
  websocketpp::transport::asio::endpoint<websocketpp::config::asio_client::transport_config> *f; // rdi
  _BYTE *v13; // rax
  std::function<void (std::weak_ptr<void>)> *v14; // r12
  websocketpp::transport::asio::connection<websocketpp::config::asio_client::transport_config> *v15; // rbp
  websocketpp::transport::asio::endpoint<websocketpp::config::asio_client::transport_config> *v16; // rdi
  _BYTE *v17; // rax
  std::function<void (std::weak_ptr<void>)> *v18; // rbp
  __int64 v20; // [rsp+0h] [rbp-D8h] BYREF
  std::__shared_weak_count *v21; // [rsp+8h] [rbp-D0h]
  _BYTE v22[32]; // [rsp+10h] [rbp-C8h] BYREF
  _BYTE *v23; // [rsp+30h] [rbp-A8h]
  _BYTE v24[32]; // [rsp+40h] [rbp-98h] BYREF
  _BYTE *v25; // [rsp+60h] [rbp-78h]
  std::function<void (std::weak_ptr<void>)> v26; // [rsp+70h] [rbp-68h] BYREF
  unsigned __int64 v27; // [rsp+A0h] [rbp-38h]

  ptr = tcon.__ptr_;
  v27 = __readfsqword(0x28u);
  websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel>::write(
    this->m_alog,
    0x400u,
    "transport::asio::init");
  v20 = *(_QWORD *)tcon.__ptr_;
  v5 = (volatile signed __int64 *)*((_QWORD *)tcon.__ptr_ + 1);
  v21 = (std::__shared_weak_count *)v5;
  if ( v5 )
    _InterlockedAdd64(v5 + 1, 1u);
  v6 = websocketpp::transport::asio::basic_socket::endpoint::init(
         this,
         (websocketpp::transport::asio::basic_socket::endpoint::socket_con_ptr)__PAIR128__(v4, &v20));
  v7 = v21;
  if ( v21 && !_InterlockedExchangeAdd64((volatile signed __int64 *)v21 + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(std::__shared_weak_count *, __int64 *, const std::error_category *))(*(_QWORD *)v7 + 16LL))(
      v7,
      &v20,
      v6.__cat_);
    std::__shared_weak_count::__release_weak(v7);
  }
  std::system_category();
  m_io_service = this->m_io_service;
  inited = websocketpp::transport::asio::connection<websocketpp::config::asio_client::transport_config>::init_asio(
             (websocketpp::transport::asio::connection<websocketpp::config::asio_client::transport_config> *)*(_QWORD *)ptr,
             m_io_service);
  val = inited.__val_;
  if ( !inited.__val_ )
  {
    v11 = *(websocketpp::transport::asio::connection<websocketpp::config::asio_client::transport_config> **)ptr;
    f = (websocketpp::transport::asio::endpoint<websocketpp::config::asio_client::transport_config> *)this->m_tcp_pre_init_handler.__f_;
    if ( f )
    {
      if ( &this->m_tcp_pre_init_handler == (websocketpp::transport::asio::tcp_init_handler *)f )
      {
        v25 = v24;
        (*(void (__fastcall **)(websocketpp::transport::asio::endpoint<websocketpp::config::asio_client::transport_config> *, _BYTE *, const std::error_category *))(*(_QWORD *)f->m_socket_init_handler.__buf_.__lx + 24LL))(
          f,
          v24,
          inited.__cat_);
        v13 = v25;
      }
      else
      {
        v13 = (_BYTE *)(*(__int64 (__fastcall **)(websocketpp::transport::asio::endpoint<websocketpp::config::asio_client::transport_config> *, boost::asio::io_service *, const std::error_category *))(*(_QWORD *)f->m_socket_init_handler.__buf_.__lx + 16LL))(
                         f,
                         m_io_service,
                         inited.__cat_);
        v25 = v13;
      }
      v14 = (std::function<void (std::weak_ptr<void>)> *)((char *)v11 + 240);
      if ( v13 )
      {
        if ( v24 == v13 )
        {
          v26.__f_ = (std::function<void (std::weak_ptr<void>)>::__base *)&v26;
          (*(void (__fastcall **)(_BYTE *, std::function<void (std::weak_ptr<void>)> *))(*(_QWORD *)v13 + 24LL))(
            v13,
            &v26);
        }
        else
        {
          v26.__f_ = (std::function<void (std::weak_ptr<void>)>::__base *)(*(__int64 (__fastcall **)(_BYTE *))(*(_QWORD *)v13 + 16LL))(v13);
        }
        goto LABEL_16;
      }
    }
    else
    {
      v25 = 0;
      v14 = (std::function<void (std::weak_ptr<void>)> *)((char *)v11 + 240);
    }
    v26.__f_ = 0;
LABEL_16:
    std::function<void ()(std::weak_ptr<void>)>::swap(&v26, v14);
    if ( &v26 == (std::function<void (std::weak_ptr<void>)> *)v26.__f_ )
    {
      (*((void (__fastcall **)(std::function<void (std::weak_ptr<void>)>::__base *))v26.__f_->_vptr$__base + 4))(v26.__f_);
    }
    else if ( v26.__f_ )
    {
      (*((void (__fastcall **)(std::function<void (std::weak_ptr<void>)>::__base *))v26.__f_->_vptr$__base + 5))(v26.__f_);
    }
    if ( v24 == v25 )
    {
      (*(void (__fastcall **)(_BYTE *))(*(_QWORD *)v25 + 32LL))(v25);
    }
    else if ( v25 )
    {
      (*(void (__fastcall **)(_BYTE *))(*(_QWORD *)v25 + 40LL))(v25);
    }
    v15 = *(websocketpp::transport::asio::connection<websocketpp::config::asio_client::transport_config> **)ptr;
    v16 = (websocketpp::transport::asio::endpoint<websocketpp::config::asio_client::transport_config> *)this->m_tcp_post_init_handler.__f_;
    if ( v16 )
    {
      if ( &this->m_tcp_post_init_handler == (websocketpp::transport::asio::tcp_init_handler *)v16 )
      {
        v23 = v22;
        (*(void (__fastcall **)(websocketpp::transport::asio::endpoint<websocketpp::config::asio_client::transport_config> *))(*(_QWORD *)v16->m_socket_init_handler.__buf_.__lx + 24LL))(v16);
        v17 = v23;
      }
      else
      {
        v17 = (_BYTE *)(*(__int64 (__fastcall **)(websocketpp::transport::asio::endpoint<websocketpp::config::asio_client::transport_config> *))(*(_QWORD *)v16->m_socket_init_handler.__buf_.__lx + 16LL))(v16);
        v23 = v17;
      }
      v18 = (std::function<void (std::weak_ptr<void>)> *)((char *)v15 + 288);
      if ( v17 )
      {
        if ( v22 == v17 )
        {
          v26.__f_ = (std::function<void (std::weak_ptr<void>)>::__base *)&v26;
          (*(void (__fastcall **)(_BYTE *, std::function<void (std::weak_ptr<void>)> *))(*(_QWORD *)v17 + 24LL))(
            v17,
            &v26);
        }
        else
        {
          v26.__f_ = (std::function<void (std::weak_ptr<void>)>::__base *)(*(__int64 (__fastcall **)(_BYTE *))(*(_QWORD *)v17 + 16LL))(v17);
        }
      }
      else
      {
        v26.__f_ = 0;
      }
    }
    else
    {
      v23 = 0;
      v18 = (std::function<void (std::weak_ptr<void>)> *)((char *)v15 + 288);
      v26.__f_ = 0;
    }
    std::function<void ()(std::weak_ptr<void>)>::swap(&v26, v18);
    if ( &v26 == (std::function<void (std::weak_ptr<void>)> *)v26.__f_ )
    {
      (*((void (__fastcall **)(std::function<void (std::weak_ptr<void>)>::__base *))v26.__f_->_vptr$__base + 4))(v26.__f_);
    }
    else if ( v26.__f_ )
    {
      (*((void (__fastcall **)(std::function<void (std::weak_ptr<void>)>::__base *))v26.__f_->_vptr$__base + 5))(v26.__f_);
    }
    if ( v22 == v23 )
    {
      (*(void (__fastcall **)(_BYTE *))(*(_QWORD *)v23 + 32LL))(v23);
    }
    else if ( v23 )
    {
      (*(void (__fastcall **)(_BYTE *))(*(_QWORD *)v23 + 40LL))(v23);
    }
    std::system_category();
  }
  return val;
}


// Address: 0x2660310 | Name: _ZN11websocketpp9transport4asio8endpointINS_6config11asio_client16transport_configEE13async_connectENSt3__110shared_ptrINS1_10connectionIS5_EEEENS8_INS_3uriEEENS7_8functionIFvRKNS7_10error_codeEEEE
void __fastcall websocketpp::transport::asio::endpoint<websocketpp::config::asio_client::transport_config>::async_connect(
        websocketpp::transport::asio::endpoint<websocketpp::config::asio_client::transport_config> *this,
        websocketpp::transport::asio::endpoint<websocketpp::config::asio_client::transport_config>::transport_con_ptr tcon,
        websocketpp::uri_ptr u)
{
  std::shared_ptr<websocketpp::uri>::element_type *v3; // rbp
  __int64 *cntrl; // r14
  std::shared_ptr<websocketpp::transport::asio::connection<websocketpp::config::asio_client::transport_config> >::element_type *v5; // r13
  websocketpp::transport::asio::endpoint<websocketpp::config::asio_client::transport_config> *v6; // r15
  int v7; // edx
  void *v8; // rcx
  size_t v9; // r8
  const void *v10; // r9
  std::__shared_weak_count *v11; // rbx
  websocketpp::transport::asio::connection<websocketpp::config::asio_client::transport_config> *v12; // r12
  std::error_code v13; // rax
  void *v14; // rcx
  size_t v15; // r8
  const void *v16; // r9
  std::shared_ptr<websocketpp::uri>::element_type *v17; // r14
  __int64 v18; // rdi
  resolver_ptr si128; // xmm0
  volatile signed __int64 *v20; // rbx
  std::__shared_weak_count *impl; // rbx
  __int64 v22; // rdi
  __int128 v23; // xmm1
  websocketpp::transport::asio::endpoint<websocketpp::config::asio_client::transport_config>::alog_type *m_alog; // rbx
  __int64 v25; // rax
  __int8 *v26; // rsi
  unsigned __int64 v27; // rdx
  __int64 v28; // rax
  __int64 v29; // r12
  std::shared_ptr<websocketpp::uri>::element_type *v30; // rdi
  _OWORD *v31; // rbx
  _BYTE *v32; // rdi
  std::__shared_weak_count *service; // r12
  std::__shared_weak_count *v34; // rbx
  std::shared_ptr<boost::asio::ip::basic_resolver<boost::asio::ip::tcp,boost::asio::ip::resolver_service<boost::asio::ip::tcp> > >::element_type *v35; // rbx
  __int64 v36; // rax
  std::shared_ptr<websocketpp::transport::asio::connection<websocketpp::config::asio_client::transport_config> >::element_type *v37; // rdx
  _OWORD *v38; // r13
  volatile signed __int64 *v39; // rbp
  __int64 v40; // rax
  std::shared_ptr<websocketpp::uri>::element_type *v41; // rdi
  _BYTE *v42; // rdi
  __m128i v43; // xmm0
  __int128 v44; // xmm1
  std::__shared_weak_count *v45; // rcx
  std::__tuple_leaf<2,std::shared_ptr<boost::asio::basic_deadline_timer<boost::posix_time::ptime,boost::asio::time_traits<boost::posix_time::ptime>,boost::asio::deadline_timer_service<boost::posix_time::ptime,boost::asio::time_traits<boost::posix_time::ptime> > > >,false> v46; // xmm2
  boost::asio::basic_io_object<boost::asio::ip::resolver_service<boost::asio::ip::tcp>,false>::service_type *v47; // r13
  volatile signed __int64 *v48; // r14
  std::__shared_weak_count *v49; // rbx
  std::__shared_weak_count *v50; // rbx
  std::__shared_weak_count *v51; // rbx
  std::__shared_weak_count *v52; // rbx
  std::__shared_weak_count *v53; // rbx
  std::__shared_weak_count *v54; // rbx
  _QWORD *exception; // rax
  _QWORD *v56; // rax
  std::__shared_weak_count *v57; // [rsp+8h] [rbp-320h]
  volatile signed __int64 *v58; // [rsp+8h] [rbp-320h]
  __m128i v59; // [rsp+10h] [rbp-318h] BYREF
  void *f; // [rsp+20h] [rbp-308h]
  __int128 v61; // [rsp+30h] [rbp-2F8h] BYREF
  void *v62; // [rsp+40h] [rbp-2E8h]
  char v63[8]; // [rsp+48h] [rbp-2E0h] BYREF
  __int64 v64; // [rsp+50h] [rbp-2D8h]
  void *v65; // [rsp+58h] [rbp-2D0h]
  websocketpp::transport::asio::endpoint<websocketpp::config::asio_client::transport_config> *v66; // [rsp+60h] [rbp-2C8h]
  _BYTE v67[16]; // [rsp+68h] [rbp-2C0h] BYREF
  void *v68; // [rsp+78h] [rbp-2B0h]
  _OWORD query[3]; // [rsp+80h] [rbp-2A8h] BYREF
  char v70[16]; // [rsp+B0h] [rbp-278h] BYREF
  void *v71; // [rsp+C0h] [rbp-268h]
  char v72[16]; // [rsp+C8h] [rbp-260h] BYREF
  void *ptr; // [rsp+D8h] [rbp-250h]
  __m128i v74; // [rsp+E0h] [rbp-248h] BYREF
  _BYTE v75[24]; // [rsp+F0h] [rbp-238h]
  std::__shared_weak_count *v76[2]; // [rsp+108h] [rbp-220h]
  _BYTE v77[32]; // [rsp+120h] [rbp-208h] BYREF
  _BYTE *v78; // [rsp+140h] [rbp-1E8h]
  std::reference_wrapper<boost::asio::io_service> __args[2]; // [rsp+150h] [rbp-1D8h] BYREF
  void *v80[2]; // [rsp+160h] [rbp-1C8h] BYREF
  _BYTE v81[24]; // [rsp+170h] [rbp-1B8h]
  std::__shared_weak_count *v82[2]; // [rsp+188h] [rbp-1A0h]
  _BYTE v83[32]; // [rsp+1A0h] [rbp-188h] BYREF
  _BYTE *v84; // [rsp+1C0h] [rbp-168h]
  __int128 v85; // [rsp+1D0h] [rbp-158h]
  websocketpp::transport::asio::endpoint<websocketpp::config::asio_client::transport_config> *v86; // [rsp+1E0h] [rbp-148h] BYREF
  __int128 v87; // [rsp+1E8h] [rbp-140h]
  _BYTE v88[32]; // [rsp+200h] [rbp-128h] BYREF
  _BYTE *v89; // [rsp+220h] [rbp-108h]
  _BYTE v90[32]; // [rsp+230h] [rbp-F8h] BYREF
  _BYTE *v91; // [rsp+250h] [rbp-D8h]
  boost::asio::detail::wrapped_handler<boost::asio::io_service::strand,std::__bind<void (websocketpp::transport::asio::endpoint<websocketpp::config::asio_client::transport_config>::*)(std::shared_ptr<websocketpp::transport::asio::connection<websocketpp::config::asio_client::transport_config> >,std::shared_ptr<boost::asio::basic_deadline_timer<boost::posix_time::ptime,boost::asio::time_traits<boost::posix_time::ptime>,boost::asio::deadline_timer_service<boost::posix_time::ptime,boost::asio::time_traits<boost::posix_time::ptime> > > >,std::function<void (const std::error_code &)>,const boost::system::error_code &,boost::asio::ip::basic_resolver_iterator<boost::asio::ip::tcp>),websocketpp::transport::asio::endpoint<websocketpp::config::asio_client::transport_config> *,std::shared_ptr<websocketpp::transport::asio::connection<websocketpp::config::asio_client::transport_config> > &,std::shared_ptr<boost::asio::basic_deadline_timer<boost::posix_time::ptime,boost::asio::time_traits<boost::posix_time::ptime>,boost::asio::deadline_timer_service<boost::posix_time::ptime,boost::asio::time_traits<boost::posix_time::ptime> > > > &,std::function<void (const std::error_code &)> &,const std::placeholders::__ph<1> &,const std::placeholders::__ph<2> &>,boost::asio::detail::is_continuation_if_running> handler; // [rsp+260h] [rbp-C8h] BYREF
  unsigned __int64 v93; // [rsp+2F0h] [rbp-38h]

  v3 = u.__ptr_;
  cntrl = (__int64 *)tcon.__cntrl_;
  v5 = tcon.__ptr_;
  v6 = this;
  v93 = __readfsqword(0x28u);
  if ( !this->m_resolver.__ptr_ )
  {
    __args[0] = (std::reference_wrapper<boost::asio::io_service>)this->m_io_service;
    std::shared_ptr<boost::asio::ip::basic_resolver<boost::asio::ip::tcp,boost::asio::ip::resolver_service<boost::asio::ip::tcp>>>::make_shared<std::reference_wrapper<boost::asio::io_service>>(
      &handler,
      __args);
    si128 = (resolver_ptr)_mm_load_si128((const __m128i *)&handler);
    handler.dispatcher_ = 0;
    v20 = (volatile signed __int64 *)this->m_resolver.__cntrl_;
    this->m_resolver = si128;
    if ( v20 && !_InterlockedExchangeAdd64(v20 + 1, 0xFFFFFFFFFFFFFFFFLL) )
    {
      (*(void (__fastcall **)(volatile signed __int64 *))(*v20 + 16))(v20);
      std::__shared_weak_count::__release_weak((std::__shared_weak_count *)v20);
    }
    impl = (std::__shared_weak_count *)handler.dispatcher_.impl_;
    if ( handler.dispatcher_.impl_
      && !_InterlockedExchangeAdd64((volatile signed __int64 *)&handler.dispatcher_.impl_->func_, 0xFFFFFFFFFFFFFFFFLL) )
    {
      (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)impl + 16LL))(impl);
      std::__shared_weak_count::__release_weak(impl);
    }
  }
  std::string::basic_string(v63, *(_QWORD *)tcon.__ptr_ + 136LL);
  v61 = 0;
  v62 = 0;
  v59 = 0;
  f = 0;
  if ( (v63[0] & 1) != 0 )
  {
    if ( v64 )
      goto LABEL_4;
LABEL_11:
    std::string::operator=((soap *)&v61, *(_DWORD *)cntrl + 24, v7, v8, v9, v10);
    websocketpp::uri::get_port_str((websocketpp::uri *)&handler, *cntrl);
    v17 = v3;
    if ( (v59.m128i_i8[0] & 1) != 0 )
    {
      *(_BYTE *)f = 0;
      v59.m128i_i64[1] = 0;
    }
    else
    {
      v59.m128i_i16[0] = 0;
    }
    std::string::reserve(&v59, 0);
    f = handler.handler_.__f_;
    v59 = _mm_loadu_si128((const __m128i *)&handler);
    goto LABEL_29;
  }
  if ( !((unsigned __int64)(unsigned __int8)v63[0] >> 1) )
    goto LABEL_11;
LABEL_4:
  v66 = this;
  LODWORD(__args[0].__f_) = 0;
  __args[1].__f_ = (std::reference_wrapper<boost::asio::io_service>::type *)std::system_category();
  v11 = (std::__shared_weak_count *)operator new(0x68u);
  *(_OWORD *)((char *)v11 + 8) = 0;
  *(_QWORD *)v11 = off_29C2F58;
  websocketpp::uri::uri((std::__shared_weak_count *)((char *)v11 + 24), (const std::string *)v63);
  v57 = (std::__shared_weak_count *)((char *)v11 + 8);
  if ( *((_BYTE *)v11 + 99) )
  {
    v12 = *(websocketpp::transport::asio::connection<websocketpp::config::asio_client::transport_config> **)tcon.__ptr_;
    websocketpp::uri::get_authority((websocketpp::uri *)&handler, *cntrl);
    v13 = websocketpp::transport::asio::connection<websocketpp::config::asio_client::transport_config>::proxy_init(
            v12,
            (const std::string *)&handler);
    LODWORD(__args[0].__f_) = v13.__val_;
    __args[1] = (std::reference_wrapper<boost::asio::io_service>)v13.__cat_;
    v17 = v3;
    if ( ((__int64)handler.dispatcher_.service_ & 1) != 0 )
    {
      operator delete(handler.handler_.__f_);
      v13.__val_ = (int)__args[0].__f_;
    }
    v6 = v66;
    if ( v13.__val_ )
    {
      v18 = *((_QWORD *)v3 + 4);
      if ( !v18 )
      {
        exception = __cxa_allocate_exception(8u);
        *exception = off_28852C8;
        __cxa_throw(
          exception,
          (struct type_info *)&`typeinfo for'std::bad_function_call,
          (void (*)(void *))&std::exception::~exception);
      }
      (*(void (__fastcall **)(__int64, std::reference_wrapper<boost::asio::io_service> *))(*(_QWORD *)v18 + 48LL))(
        v18,
        __args);
      goto LABEL_22;
    }
    std::string::operator=((soap *)&v61, (_DWORD)v11 + 48, (int)v13.__cat_, v14, v15, v16);
    websocketpp::uri::get_port_str((websocketpp::uri *)&handler, (__int64)v11 + 24);
    if ( (v59.m128i_i8[0] & 1) != 0 )
    {
      *(_BYTE *)f = 0;
      v59.m128i_i64[1] = 0;
    }
    else
    {
      v59.m128i_i16[0] = 0;
    }
    std::string::reserve(&v59, 0);
    f = handler.handler_.__f_;
    v59 = _mm_loadu_si128((const __m128i *)&handler);
    if ( !_InterlockedExchangeAdd64((volatile signed __int64 *)v57, 0xFFFFFFFFFFFFFFFFLL) )
    {
      (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v11 + 16LL))(v11);
      std::__shared_weak_count::__release_weak(v11);
    }
LABEL_29:
    memset(query, 0, sizeof(query));
    std::string::basic_string(v70, &v61);
    std::string::basic_string(v72, &v59);
    query[0] = _mm_load_si128((const __m128i *)&xmmword_3E6A60);
    LODWORD(query[1]) = 0;
    v23 = 0;
    memset((char *)&query[1] + 8, 0, 24);
    m_alog = v6->m_alog;
    if ( (m_alog->m_static_channels & 0x400) == 0 )
      goto LABEL_40;
    std::operator+<char>(v67, "starting async DNS resolve for ", &v61);
    v25 = std::string::append(v67, ":");
    v80[0] = *(void **)(v25 + 16);
    *(__m128i *)&__args[0].__f_ = _mm_loadu_si128((const __m128i *)v25);
    *(_OWORD *)v25 = 0;
    *(_QWORD *)(v25 + 16) = 0;
    if ( (v59.m128i_i8[0] & 1) != 0 )
    {
      v26 = (__int8 *)f;
      v27 = v59.m128i_u64[1];
    }
    else
    {
      v27 = (unsigned __int64)v59.m128i_u8[0] >> 1;
      v26 = &v59.m128i_i8[1];
    }
    v28 = std::string::append(__args, v26, v27);
    handler.handler_.__f_ = *(std::__bind<void (websocketpp::transport::asio::endpoint<websocketpp::config::asio_client::transport_config>::*)(std::shared_ptr<websocketpp::transport::asio::connection<websocketpp::config::asio_client::transport_config> >,std::shared_ptr<boost::asio::basic_deadline_timer<boost::posix_time::ptime,boost::asio::time_traits<boost::posix_time::ptime>,boost::asio::deadline_timer_service<boost::posix_time::ptime,boost::asio::time_traits<boost::posix_time::ptime> > > >,std::function<void (const std::error_code &)>,const boost::system::error_code &,boost::asio::ip::basic_resolver_iterator<boost::asio::ip::tcp>),websocketpp::transport::asio::endpoint<websocketpp::config::asio_client::transport_config> *,std::shared_ptr<websocketpp::transport::asio::connection<websocketpp::config::asio_client::transport_config> > &,std::shared_ptr<boost::asio::basic_deadline_timer<boost::posix_time::ptime,boost::asio::time_traits<boost::posix_time::ptime>,boost::asio::deadline_timer_service<boost::posix_time::ptime,boost::asio::time_traits<boost::posix_time::ptime> > > > &,std::function<void (const std::error_code &)> &,const std::placeholders::__ph<1> &,const std::placeholders::__ph<2> &>::_Fd *)(v28 + 16);
    handler.dispatcher_ = (boost::asio::io_service::strand)_mm_loadu_si128((const __m128i *)v28);
    *(_OWORD *)v28 = 0;
    *(_QWORD *)(v28 + 16) = 0;
    websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel>::write(
      m_alog,
      0x400u,
      (const std::string *)&handler);
    if ( ((__int64)handler.dispatcher_.service_ & 1) != 0 )
    {
      operator delete(handler.handler_.__f_);
      if ( ((__int64)__args[0].__f_ & 1) == 0 )
      {
LABEL_37:
        if ( (v67[0] & 1) == 0 )
        {
LABEL_39:
          v23 = 0;
LABEL_40:
          v29 = *(_QWORD *)v5;
          v85 = (unsigned __int64)websocketpp::transport::asio::endpoint<websocketpp::config::asio_client::transport_config>::handle_resolve_timeout;
          v86 = v6;
          v87 = v23;
          v30 = (std::shared_ptr<websocketpp::uri>::element_type *)*((_QWORD *)v17 + 4);
          if ( v30 )
          {
            if ( v17 == v30 )
            {
              v89 = v88;
              (*(void (__fastcall **)(std::shared_ptr<websocketpp::uri>::element_type *, _BYTE *))(*(_QWORD *)v30 + 24LL))(
                v30,
                v88);
            }
            else
            {
              v89 = (_BYTE *)(*(__int64 (__fastcall **)(std::shared_ptr<websocketpp::uri>::element_type *))(*(_QWORD *)v30 + 16LL))(v30);
            }
          }
          else
          {
            v89 = 0;
          }
          v91 = 0;
          v31 = operator new(0x70u);
          *(_QWORD *)v31 = &off_29C5038;
          v31[1] = v85;
          v31[2] = _mm_load_si128((const __m128i *)&v86);
          *((_QWORD *)v31 + 6) = *((_QWORD *)&v87 + 1);
          v87 = 0;
          v32 = v89;
          if ( v89 )
          {
            if ( v88 == v89 )
            {
              *((_QWORD *)v31 + 12) = v31 + 4;
              (*(void (__fastcall **)(_BYTE *))(*(_QWORD *)v32 + 24LL))(v32);
            }
            else
            {
              *((_QWORD *)v31 + 12) = v89;
              v89 = 0;
            }
          }
          else
          {
            *((_QWORD *)v31 + 12) = 0;
          }
          v91 = v31;
          websocketpp::transport::asio::connection<websocketpp::config::asio_client::transport_config>::set_timer(
            (websocketpp::transport::asio::connection<websocketpp::config::asio_client::transport_config> *)&handler,
            v29,
            5000,
            (__int64)v90);
          service = (std::__shared_weak_count *)handler.dispatcher_.service_;
          v58 = (volatile signed __int64 *)handler.dispatcher_.impl_;
          handler.dispatcher_ = 0;
          if ( v90 == v91 )
          {
            (*(void (__fastcall **)(_BYTE *))(*(_QWORD *)v91 + 32LL))(v91);
          }
          else if ( v91 )
          {
            (*(void (**)(void))(*(_QWORD *)v91 + 40LL))();
          }
          if ( v88 == v89 )
          {
            (*(void (__fastcall **)(_BYTE *))(*(_QWORD *)v89 + 32LL))(v89);
          }
          else if ( v89 )
          {
            (*(void (**)(void))(*(_QWORD *)v89 + 40LL))();
          }
          v34 = (std::__shared_weak_count *)*((_QWORD *)&v87 + 1);
          if ( *((_QWORD *)&v87 + 1)
            && !_InterlockedExchangeAdd64(
                  (volatile signed __int64 *)(*((_QWORD *)&v87 + 1) + 8LL),
                  0xFFFFFFFFFFFFFFFFLL) )
          {
            (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v34 + 16LL))(v34);
            std::__shared_weak_count::__release_weak(v34);
          }
          v35 = v6->m_resolver.__ptr_;
          v36 = *(_QWORD *)v5;
          v37 = v5;
          v38 = *(_OWORD **)(*(_QWORD *)v5 + 184LL);
          v39 = *(volatile signed __int64 **)(v36 + 192);
          if ( v39 )
          {
            _InterlockedAdd64(v39 + 1, 1u);
            v36 = *(_QWORD *)v37;
          }
          v74 = (__m128i)(unsigned __int64)websocketpp::transport::asio::endpoint<websocketpp::config::asio_client::transport_config>::handle_resolve;
          *(_QWORD *)v75 = v6;
          *(_QWORD *)&v75[8] = v36;
          v40 = *((_QWORD *)v37 + 1);
          *(_QWORD *)&v75[16] = v40;
          if ( v40 )
            _InterlockedAdd64((volatile signed __int64 *)(v40 + 8), 1u);
          v76[0] = service;
          v76[1] = (std::__shared_weak_count *)v58;
          if ( v58 )
            _InterlockedAdd64(v58 + 1, 1u);
          v41 = (std::shared_ptr<websocketpp::uri>::element_type *)*((_QWORD *)v17 + 4);
          if ( v41 )
          {
            if ( v17 == v41 )
            {
              v78 = v77;
              (*(void (__fastcall **)(std::shared_ptr<websocketpp::uri>::element_type *, _BYTE *))(*(_QWORD *)v41 + 24LL))(
                v41,
                v77);
              v42 = v78;
            }
            else
            {
              v42 = (_BYTE *)(*(__int64 (__fastcall **)(std::shared_ptr<websocketpp::uri>::element_type *))(*(_QWORD *)v41 + 16LL))(v41);
              v78 = v42;
            }
          }
          else
          {
            v78 = 0;
            v42 = 0;
          }
          *(_OWORD *)&__args[0].__f_ = *v38;
          v43 = _mm_load_si128(&v74);
          v44 = *(_OWORD *)v75;
          *(__m128i *)v80 = v43;
          *(_OWORD *)v81 = *(_OWORD *)v75;
          v45 = *(std::__shared_weak_count **)&v75[16];
          *(_QWORD *)&v81[16] = *(_QWORD *)&v75[16];
          *(_OWORD *)&v75[8] = 0;
          v46 = *(std::__tuple_leaf<2,std::shared_ptr<boost::asio::basic_deadline_timer<boost::posix_time::ptime,boost::asio::time_traits<boost::posix_time::ptime>,boost::asio::deadline_timer_service<boost::posix_time::ptime,boost::asio::time_traits<boost::posix_time::ptime> > > >,false> *)v76;
          *(_OWORD *)v82 = *(_OWORD *)v76;
          *(_OWORD *)v76 = 0;
          if ( v42 )
          {
            if ( v77 == v42 )
            {
              v84 = v83;
              (*(void (__fastcall **)(_BYTE *, _BYTE *))(*(_QWORD *)v42 + 24LL))(v42, v83);
              v43 = _mm_load_si128((const __m128i *)v80);
              v44 = *(_OWORD *)v81;
              v45 = *(std::__shared_weak_count **)&v81[16];
              v46 = *(std::__tuple_leaf<2,std::shared_ptr<boost::asio::basic_deadline_timer<boost::posix_time::ptime,boost::asio::time_traits<boost::posix_time::ptime>,boost::asio::deadline_timer_service<boost::posix_time::ptime,boost::asio::time_traits<boost::posix_time::ptime> > > >,false> *)v82;
              v42 = v84;
            }
            else
            {
              v84 = v42;
              v78 = 0;
            }
          }
          else
          {
            v84 = 0;
            v42 = 0;
          }
          v47 = v35->service;
          handler.dispatcher_ = *(boost::asio::io_service::strand *)&__args[0].__f_;
          *(__m128i *)&handler.handler_.__f_ = v43;
          *(_OWORD *)&handler.handler_.__bound_args_.__base_.__value_ = v44;
          handler.handler_.__bound_args_.__base_.__value_.__cntrl_ = v45;
          *(_OWORD *)&v81[8] = 0;
          handler.handler_.__bound_args_.__base_.std::__tuple_leaf<2,std::shared_ptr<boost::asio::basic_deadline_timer<boost::posix_time::ptime,boost::asio::time_traits<boost::posix_time::ptime>,boost::asio::deadline_timer_service<boost::posix_time::ptime,boost::asio::time_traits<boost::posix_time::ptime> > > >,false> = v46;
          *(_OWORD *)v82 = 0;
          if ( v42 )
          {
            if ( v83 == v42 )
            {
              handler.handler_.__bound_args_.__base_.__value_.__f_ = (std::function<void (const std::error_code &)>::__base *)&handler.handler_.__bound_args_.__base_.std::__tuple_leaf<3,std::function<void (const std::error_code &)>,false>;
              (*(void (__fastcall **)(_BYTE *, std::__tuple_leaf<3,std::function<void (const std::error_code &)>,false> *))(*(_QWORD *)v42 + 24LL))(
                v42,
                &handler.handler_.__bound_args_.__base_.std::__tuple_leaf<3,std::function<void (const std::error_code &)>,false>);
            }
            else
            {
              handler.handler_.__bound_args_.__base_.__value_.__f_ = (std::function<void (const std::error_code &)>::__base *)v42;
              v84 = 0;
            }
          }
          else
          {
            handler.handler_.__bound_args_.__base_.__value_.__f_ = 0;
          }
          boost::asio::detail::resolver_service<boost::asio::ip::tcp>::async_resolve<boost::asio::detail::wrapped_handler<boost::asio::io_service::strand,std::__bind<void (websocketpp::transport::asio::endpoint<websocketpp::config::asio_client::transport_config>::*)(std::shared_ptr<websocketpp::transport::asio::connection<websocketpp::config::asio_client::transport_config>>,std::shared_ptr<boost::asio::basic_deadline_timer<boost::posix_time::ptime,boost::asio::time_traits<boost::posix_time::ptime>,boost::asio::deadline_timer_service<boost::posix_time::ptime,boost::asio::time_traits<boost::posix_time::ptime>>>>,std::function<void ()(std::error_code const&)>,boost::system::error_code const&,boost::asio::ip::basic_resolver_iterator<boost::asio::ip::tcp>),websocketpp::transport::asio::endpoint<websocketpp::config::asio_client::transport_config>*,std::shared_ptr<websocketpp::transport::asio::connection<websocketpp::config::asio_client::transport_config>>&,std::shared_ptr<boost::asio::basic_deadline_timer<boost::posix_time::ptime,boost::asio::time_traits<boost::posix_time::ptime>,boost::asio::deadline_timer_service<boost::posix_time::ptime,boost::asio::time_traits<boost::posix_time::ptime>>>>&,std::function<void ()(std::error_code const&)>&,std::placeholders::__ph<1> const&,std::placeholders::__ph<2> const&>,boost::asio::detail::is_continuation_if_running>>(
            &v47->service_impl_,
            &v35->implementation,
            query,
            &handler);
          if ( &handler.handler_.__bound_args_.__base_.std::__tuple_leaf<3,std::function<void (const std::error_code &)>,false> == (std::__tuple_leaf<3,std::function<void (const std::error_code &)>,false> *)handler.handler_.__bound_args_.__base_.__value_.__f_ )
          {
            (*((void (__fastcall **)(std::function<void (const std::error_code &)>::__base *))handler.handler_.__bound_args_.__base_.__value_.__f_->_vptr$__base
             + 4))(handler.handler_.__bound_args_.__base_.__value_.__f_);
            v48 = v58;
          }
          else
          {
            v48 = v58;
            if ( handler.handler_.__bound_args_.__base_.__value_.__f_ )
              (*((void (**)(void))handler.handler_.__bound_args_.__base_.__value_.__f_->_vptr$__base + 5))();
          }
          v49 = handler.handler_.__bound_args_.__base_.__value_.__cntrl_;
          if ( handler.handler_.__bound_args_.__base_.__value_.__cntrl_
            && !_InterlockedExchangeAdd64(
                  (volatile signed __int64 *)handler.handler_.__bound_args_.__base_.__value_.__cntrl_ + 1,
                  0xFFFFFFFFFFFFFFFFLL) )
          {
            (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v49 + 16LL))(v49);
            std::__shared_weak_count::__release_weak(v49);
          }
          v50 = handler.handler_.__bound_args_.__base_.__value_.__cntrl_;
          if ( handler.handler_.__bound_args_.__base_.__value_.__cntrl_
            && !_InterlockedExchangeAdd64(
                  (volatile signed __int64 *)handler.handler_.__bound_args_.__base_.__value_.__cntrl_ + 1,
                  0xFFFFFFFFFFFFFFFFLL) )
          {
            (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v50 + 16LL))(v50);
            std::__shared_weak_count::__release_weak(v50);
          }
          if ( v83 == v84 )
          {
            (*(void (__fastcall **)(_BYTE *))(*(_QWORD *)v84 + 32LL))(v84);
          }
          else if ( v84 )
          {
            (*(void (**)(void))(*(_QWORD *)v84 + 40LL))();
          }
          v51 = v82[1];
          if ( v82[1] && !_InterlockedExchangeAdd64((volatile signed __int64 *)v82[1] + 1, 0xFFFFFFFFFFFFFFFFLL) )
          {
            (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v51 + 16LL))(v51);
            std::__shared_weak_count::__release_weak(v51);
          }
          v52 = *(std::__shared_weak_count **)&v81[16];
          if ( *(_QWORD *)&v81[16]
            && !_InterlockedExchangeAdd64((volatile signed __int64 *)(*(_QWORD *)&v81[16] + 8LL), 0xFFFFFFFFFFFFFFFFLL) )
          {
            (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v52 + 16LL))(v52);
            std::__shared_weak_count::__release_weak(v52);
          }
          if ( v77 == v78 )
          {
            (*(void (__fastcall **)(_BYTE *))(*(_QWORD *)v78 + 32LL))(v78);
          }
          else if ( v78 )
          {
            (*(void (**)(void))(*(_QWORD *)v78 + 40LL))();
          }
          v53 = v76[1];
          if ( v76[1] && !_InterlockedExchangeAdd64((volatile signed __int64 *)v76[1] + 1, 0xFFFFFFFFFFFFFFFFLL) )
          {
            (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v53 + 16LL))(v53);
            std::__shared_weak_count::__release_weak(v53);
          }
          v54 = *(std::__shared_weak_count **)&v75[16];
          if ( *(_QWORD *)&v75[16]
            && !_InterlockedExchangeAdd64((volatile signed __int64 *)(*(_QWORD *)&v75[16] + 8LL), 0xFFFFFFFFFFFFFFFFLL) )
          {
            (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v54 + 16LL))(v54);
            std::__shared_weak_count::__release_weak(v54);
          }
          if ( v39 && !_InterlockedExchangeAdd64(v39 + 1, 0xFFFFFFFFFFFFFFFFLL) )
          {
            (*(void (__fastcall **)(volatile signed __int64 *))(*v39 + 16))(v39);
            std::__shared_weak_count::__release_weak((std::__shared_weak_count *)v39);
            if ( !v48 )
              goto LABEL_119;
          }
          else if ( !v48 )
          {
            goto LABEL_119;
          }
          if ( !_InterlockedExchangeAdd64(v48 + 1, 0xFFFFFFFFFFFFFFFFLL) )
          {
            (*(void (__fastcall **)(volatile signed __int64 *))(*v48 + 16))(v48);
            std::__shared_weak_count::__release_weak((std::__shared_weak_count *)v48);
            if ( (v72[0] & 1) == 0 )
            {
LABEL_121:
              if ( (v70[0] & 1) != 0 )
                operator delete(v71);
              goto LABEL_123;
            }
LABEL_120:
            operator delete(ptr);
            goto LABEL_121;
          }
LABEL_119:
          if ( (v72[0] & 1) == 0 )
            goto LABEL_121;
          goto LABEL_120;
        }
LABEL_38:
        operator delete(v68);
        goto LABEL_39;
      }
    }
    else if ( ((__int64)__args[0].__f_ & 1) == 0 )
    {
      goto LABEL_37;
    }
    operator delete(v80[0]);
    if ( (v67[0] & 1) == 0 )
      goto LABEL_39;
    goto LABEL_38;
  }
  if ( !(_BYTE)byte_2B128B8 && __cxa_guard_acquire(&byte_2B128B8) )
  {
    __cxa_atexit((void (*)(void *))&std::error_category::~error_category, off_2870A20, &dso_handle);
    __cxa_guard_release(&byte_2B128B8);
  }
  LODWORD(handler.dispatcher_.service_) = 5;
  handler.dispatcher_.impl_ = (boost::asio::detail::strand_service::implementation_type)off_2870A20;
  v22 = *((_QWORD *)v3 + 4);
  if ( !v22 )
  {
    v56 = __cxa_allocate_exception(8u);
    *v56 = off_28852C8;
    __cxa_throw(
      v56,
      (struct type_info *)&`typeinfo for'std::bad_function_call,
      (void (*)(void *))&std::exception::~exception);
  }
  (*(void (__fastcall **)(__int64, boost::asio::detail::wrapped_handler<boost::asio::io_service::strand,std::__bind<void (websocketpp::transport::asio::endpoint<websocketpp::config::asio_client::transport_config>::*)(std::shared_ptr<websocketpp::transport::asio::connection<websocketpp::config::asio_client::transport_config> >,std::shared_ptr<boost::asio::basic_deadline_timer<boost::posix_time::ptime,boost::asio::time_traits<boost::posix_time::ptime>,boost::asio::deadline_timer_service<boost::posix_time::ptime,boost::asio::time_traits<boost::posix_time::ptime> > > >,std::function<void (const std::error_code &)>,const boost::system::error_code &,boost::asio::ip::basic_resolver_iterator<boost::asio::ip::tcp>),websocketpp::transport::asio::endpoint<websocketpp::config::asio_client::transport_config> *,std::shared_ptr<websocketpp::transport::asio::connection<websocketpp::config::asio_client::transport_config> > &,std::shared_ptr<boost::asio::basic_deadline_timer<boost::posix_time::ptime,boost::asio::time_traits<boost::posix_time::ptime>,boost::asio::deadline_timer_service<boost::posix_time::ptime,boost::asio::time_traits<boost::posix_time::ptime> > > > &,std::function<void (const std::error_code &)> &,const std::placeholders::__ph<1> &,const std::placeholders::__ph<2> &>,boost::asio::detail::is_continuation_if_running> *))(*(_QWORD *)v22 + 48LL))(
    v22,
    &handler);
LABEL_22:
  if ( !_InterlockedExchangeAdd64((volatile signed __int64 *)v57, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v11 + 16LL))(v11);
    std::__shared_weak_count::__release_weak(v11);
    if ( (v59.m128i_i8[0] & 1) != 0 )
      goto LABEL_24;
    goto LABEL_124;
  }
LABEL_123:
  if ( (v59.m128i_i8[0] & 1) != 0 )
  {
LABEL_24:
    operator delete(f);
    if ( (v61 & 1) != 0 )
      goto LABEL_25;
LABEL_125:
    if ( (v63[0] & 1) == 0 )
      return;
    goto LABEL_126;
  }
LABEL_124:
  if ( (v61 & 1) == 0 )
    goto LABEL_125;
LABEL_25:
  operator delete(v62);
  if ( (v63[0] & 1) == 0 )
    return;
LABEL_126:
  operator delete(v65);
}


// Address: 0x2661710 | Name: _ZN11websocketpp9transport4asio8endpointINS_6config11asio_client16transport_configEE22handle_resolve_timeoutENSt3__110shared_ptrIN5boost4asio20basic_deadline_timerINS9_10posix_time5ptimeENSA_11time_traitsISD_EENSA_22deadline_timer_serviceISD_SF_EEEEEENS7_8functionIFvRKNS7_10error_codeEEEESN_
void __fastcall websocketpp::transport::asio::endpoint<websocketpp::config::asio_client::transport_config>::handle_resolve_timeout(
        websocketpp::transport::asio::endpoint<websocketpp::config::asio_client::transport_config> *this,
        timer_ptr a2,
        const std::error_code *ec)
{
  std::__shared_weak_count *cntrl; // r14
  __int64 v5; // rdi
  _QWORD *exception; // rax
  std::error_code v7; // [rsp+0h] [rbp-28h] BYREF

  cntrl = a2.__cntrl_;
  v7.__val_ = 0;
  v7.__cat_ = (const std::error_category *)std::system_category();
  if ( ec->__val_ )
  {
    if ( !(_BYTE)byte_2B128B0 && __cxa_guard_acquire(&byte_2B128B0) )
    {
      qword_2B128A8 = (__int64)off_29C2FF8;
      __cxa_atexit((void (*)(void *))&std::error_category::~error_category, &qword_2B128A8, &dso_handle);
      __cxa_guard_release(&byte_2B128B0);
    }
    if ( (__int64 *)ec->__cat_ == &qword_2B128A8 && ec->__val_ == 5 )
    {
      websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel>::write(
        this->m_alog,
        0x400u,
        "asio handle_resolve_timeout timer cancelled");
      return;
    }
    websocketpp::transport::asio::endpoint<websocketpp::config::asio_client::transport_config>::log_err<std::error_code>(
      this,
      1u,
      "asio handle_resolve_timeout",
      ec);
    v7 = *ec;
  }
  else
  {
    if ( !(_BYTE)byte_2B128B0 && __cxa_guard_acquire(&byte_2B128B0) )
    {
      qword_2B128A8 = (__int64)off_29C2FF8;
      __cxa_atexit((void (*)(void *))&std::error_category::~error_category, &qword_2B128A8, &dso_handle);
      __cxa_guard_release(&byte_2B128B0);
    }
    v7.__val_ = 9;
    v7.__cat_ = (const std::error_category *)&qword_2B128A8;
  }
  websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel>::write(
    this->m_alog,
    0x400u,
    "DNS resolution timed out");
  boost::asio::ip::resolver_service<boost::asio::ip::tcp>::cancel(
    this->m_resolver.__ptr_->service,
    &this->m_resolver.__ptr_->implementation);
  v5 = *((_QWORD *)cntrl + 4);
  if ( !v5 )
  {
    exception = __cxa_allocate_exception(8u);
    *exception = off_28852C8;
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::bad_function_call,
      (void (*)(void *))&std::exception::~exception);
  }
  (*(void (__fastcall **)(__int64, std::error_code *))(*(_QWORD *)v5 + 48LL))(v5, &v7);
}


// Address: 0x26618c0 | Name: _ZN11websocketpp9transport4asio8endpointINS_6config11asio_client16transport_configEE14handle_resolveENSt3__110shared_ptrINS1_10connectionIS5_EEEENS8_IN5boost4asio20basic_deadline_timerINSC_10posix_time5ptimeENSD_11time_traitsISG_EENSD_22deadline_timer_serviceISG_SI_EEEEEENS7_8functionIFvRKNS7_10error_codeEEEERKNSC_6system10error_codeENSD_2ip23basic_resolver_iteratorINSX_3tcpEEE
void __fastcall websocketpp::transport::asio::endpoint<websocketpp::config::asio_client::transport_config>::handle_resolve(
        websocketpp::transport::asio::endpoint<websocketpp::config::asio_client::transport_config> *this,
        websocketpp::transport::asio::endpoint<websocketpp::config::asio_client::transport_config>::transport_con_ptr tcon,
        timer_ptr dns_timer,
        const boost::system::error_code *ec)
{
  const boost::system::error_code *cntrl; // r13
  std::shared_ptr<boost::asio::basic_deadline_timer<boost::posix_time::ptime,boost::asio::time_traits<boost::posix_time::ptime>,boost::asio::deadline_timer_service<boost::posix_time::ptime,boost::asio::time_traits<boost::posix_time::ptime> > > >::element_type *v5; // r15
  std::__shared_weak_count *v6; // r12
  __int64 v8; // rbx
  boost::posix_time::ptime v9; // rax
  unsigned __int64 v10; // rdx
  __int64 v11; // rbp
  unsigned __int64 v12; // rsi
  unsigned __int64 v13; // rdi
  __int64 v14; // rdx
  unsigned __int64 v15; // rax
  __int64 v16; // rbx
  boost::asio::detail::wait_op *back; // rdi
  websocketpp::transport::asio::endpoint<websocketpp::config::asio_client::transport_config>::alog_type *m_alog; // rdi
  _QWORD *v19; // r15
  const boost::system::error_category *m_cat; // rcx
  __int64 v21; // r12
  __int64 v22; // r14
  boost::asio::detail::socket_addr_type v23; // xmm0
  std::ostream *v24; // rax
  websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel> *v25; // rbx
  __int64 v26; // rbx
  __int64 v27; // rax
  boost::asio::detail::wait_op *v28; // rdi
  _OWORD *v29; // rbp
  _BYTE *v30; // rdi
  std::__shared_weak_count *v31; // r12
  std::__shared_weak_count *v32; // rbx
  std::__shared_weak_count *v33; // rbx
  std::__shared_weak_count *v34; // rax
  boost::asio::basic_socket<boost::asio::ip::tcp,boost::asio::stream_socket_service<boost::asio::ip::tcp> > *v35; // r13
  boost::system::error_category *v36; // rcx
  __int128 *v37; // rbx
  size_t v38; // rcx
  std::shared_ptr<boost::asio::basic_deadline_timer<boost::posix_time::ptime,boost::asio::time_traits<boost::posix_time::ptime>,boost::asio::deadline_timer_service<boost::posix_time::ptime,boost::asio::time_traits<boost::posix_time::ptime> > > >::element_type *v39; // rax
  volatile signed __int64 *v40; // rbp
  boost::asio::detail::wait_op *v41; // rdi
  std::function<void (const std::error_code &)>::__base *v42; // rax
  std::__shared_weak_count *v43; // rbx
  std::__shared_weak_count *v44; // rbx
  std::__shared_weak_count *v45; // rbx
  std::__shared_weak_count *v46; // rbx
  std::__shared_weak_count *impl; // rbx
  _QWORD *exception; // rax
  boost::asio::ip::basic_resolver_iterator<boost::asio::ip::tcp> v49; // [rsp+0h] [rbp-2D8h]
  volatile signed __int64 *v50; // [rsp+8h] [rbp-2D0h]
  volatile signed __int64 *v52; // [rsp+10h] [rbp-2C8h]
  websocketpp::transport::asio::endpoint<websocketpp::config::asio_client::transport_config> *v53; // [rsp+18h] [rbp-2C0h]
  std::shared_ptr<boost::asio::basic_deadline_timer<boost::posix_time::ptime,boost::asio::time_traits<boost::posix_time::ptime>,boost::asio::deadline_timer_service<boost::posix_time::ptime,boost::asio::time_traits<boost::posix_time::ptime> > > >::element_type *v54; // [rsp+20h] [rbp-2B8h]
  std::shared_ptr<websocketpp::transport::asio::connection<websocketpp::config::asio_client::transport_config> >::element_type *v55; // [rsp+28h] [rbp-2B0h]
  boost::asio::ip::basic_endpoint<boost::asio::ip::tcp> endpoint; // [rsp+30h] [rbp-2A8h] BYREF
  boost::asio::detail::wrapped_handler<boost::asio::io_service::strand,std::__bind<void (websocketpp::transport::asio::endpoint<websocketpp::config::asio_client::transport_config>::*)(std::shared_ptr<websocketpp::transport::asio::connection<websocketpp::config::asio_client::transport_config> >,std::shared_ptr<boost::asio::basic_deadline_timer<boost::posix_time::ptime,boost::asio::time_traits<boost::posix_time::ptime>,boost::asio::deadline_timer_service<boost::posix_time::ptime,boost::asio::time_traits<boost::posix_time::ptime> > > >,std::function<void (const std::error_code &)>,const boost::system::error_code &),websocketpp::transport::asio::endpoint<websocketpp::config::asio_client::transport_config> *,std::shared_ptr<websocketpp::transport::asio::connection<websocketpp::config::asio_client::transport_config> > &,std::shared_ptr<boost::asio::basic_deadline_timer<boost::posix_time::ptime,boost::asio::time_traits<boost::posix_time::ptime>,boost::asio::deadline_timer_service<boost::posix_time::ptime,boost::asio::time_traits<boost::posix_time::ptime> > > > &,std::function<void (const std::error_code &)> &,const std::placeholders::__ph<1> &>,boost::asio::detail::is_continuation_if_running> handler; // [rsp+58h] [rbp-280h] BYREF
  __int128 v58; // [rsp+E0h] [rbp-1F8h]
  websocketpp::transport::asio::endpoint<websocketpp::config::asio_client::transport_config> *v59; // [rsp+F0h] [rbp-1E8h] BYREF
  __int128 v60; // [rsp+F8h] [rbp-1E0h]
  std::__shared_weak_count *v61[2]; // [rsp+108h] [rbp-1D0h]
  _BYTE v62[32]; // [rsp+120h] [rbp-1B8h] BYREF
  _BYTE *v63; // [rsp+140h] [rbp-198h]
  _BYTE v64[32]; // [rsp+150h] [rbp-188h] BYREF
  _BYTE *v65; // [rsp+170h] [rbp-168h]
  __int128 v66; // [rsp+180h] [rbp-158h] BYREF
  _OWORD v67[2]; // [rsp+190h] [rbp-148h] BYREF
  std::__shared_weak_count *v68; // [rsp+1B0h] [rbp-128h]
  std::__shared_weak_count *v69[2]; // [rsp+1B8h] [rbp-120h]
  _BYTE v70[8]; // [rsp+1D0h] [rbp-108h] BYREF
  __int128 v71; // [rsp+1D8h] [rbp-100h]
  void *ptr[2]; // [rsp+1E8h] [rbp-F0h]
  int v73; // [rsp+1F8h] [rbp-E0h]
  _QWORD v74[18]; // [rsp+200h] [rbp-D8h] BYREF
  int v75; // [rsp+290h] [rbp-48h]
  unsigned __int64 v76; // [rsp+2A0h] [rbp-38h]

  cntrl = (const boost::system::error_code *)dns_timer.__cntrl_;
  v5 = dns_timer.__ptr_;
  v6 = tcon.__cntrl_;
  v55 = tcon.__ptr_;
  v76 = __readfsqword(0x28u);
  if ( *((const boost::system::error_category **)dns_timer.__cntrl_ + 1) == boost::system::system_category()
    && cntrl->m_val == 125 )
  {
    goto LABEL_37;
  }
  v8 = *(_QWORD *)(*(_QWORD *)v6 + 8LL);
  v9.time_.time_count_.value_ = boost::date_time::microsec_clock<boost::posix_time::ptime>::create_time(boost::date_time::c_time::gmtime).time_.time_count_.value_;
  v10 = v9.time_.time_count_.value_ - 0x7FFFFFFFFFFFFFFELL;
  if ( (unsigned __int64)(v8 - 0x7FFFFFFFFFFFFFFELL) >= 3 && v10 > 2 )
  {
    v11 = v8 - v9.time_.time_count_.value_;
    goto LABEL_29;
  }
  if ( v8 != 0x8000000000000000LL )
  {
    if ( v8 == 0x7FFFFFFFFFFFFFFELL )
      goto LABEL_31;
    if ( v8 != 0x7FFFFFFFFFFFFFFFLL && v10 > 2 )
    {
LABEL_23:
      v8 -= v9.time_.time_count_.value_;
      goto LABEL_24;
    }
  }
  if ( v9.time_.time_count_.value_ == 0x7FFFFFFFFFFFFFFELL )
    goto LABEL_31;
  v12 = v8 - 0x7FFFFFFFFFFFFFFFLL;
  if ( v8 == 0x8000000000000000LL )
  {
    v13 = 0x8000000000000000LL;
LABEL_15:
    v14 = v13;
    if ( v9.time_.time_count_.value_ == v13 )
      v14 = 0x7FFFFFFFFFFFFFFELL;
    if ( v12 < 2 || v9.time_.time_count_.value_ == v13 )
      goto LABEL_25;
    goto LABEL_21;
  }
  if ( v8 == 0x7FFFFFFFFFFFFFFFLL )
  {
    v13 = 0x7FFFFFFFFFFFFFFFLL;
    goto LABEL_15;
  }
  if ( v12 < 2 )
  {
LABEL_24:
    v14 = v8;
LABEL_25:
    v15 = 0x8000000000000000LL;
    if ( v14 != 0x8000000000000000LL )
      v15 = 0x7FFFFFFFFFFFFFFELL;
    v11 = 0x7FFFFFFFFFFFFFFFLL;
    if ( v14 != 0x7FFFFFFFFFFFFFFFLL )
      v11 = v15;
LABEL_29:
    if ( (unsigned __int64)(v11 - 0x7FFFFFFFFFFFFFFELL) < 2 || v11 >= 0 )
      goto LABEL_31;
LABEL_37:
    websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel>::write(
      this->m_alog,
      0x400u,
      "async_resolve cancelled");
    return;
  }
LABEL_21:
  if ( v9.time_.time_count_.value_ != 0x8000000000000000LL )
  {
    if ( v9.time_.time_count_.value_ == 0x7FFFFFFFFFFFFFFFLL )
      goto LABEL_37;
    goto LABEL_23;
  }
LABEL_31:
  v16 = *(_QWORD *)v6;
  boost::system::system_category();
  if ( *(_BYTE *)(v16 + 16) )
  {
    boost::asio::detail::epoll_reactor::cancel_timer<boost::asio::time_traits<boost::posix_time::ptime>>(
      *(boost::asio::detail::epoll_reactor **)(*(_QWORD *)v16 + 104LL),
      (boost::asio::detail::timer_queue<boost::asio::time_traits<boost::posix_time::ptime> > *)(*(_QWORD *)v16 + 40LL),
      (boost::asio::detail::timer_queue<boost::asio::time_traits<boost::posix_time::ptime> >::per_timer_data *)(v16 + 24),
      0xFFFFFFFFFFFFFFFFLL);
    *(_BYTE *)(v16 + 16) = 0;
  }
  boost::system::system_category();
  if ( cntrl->m_val )
  {
    websocketpp::transport::asio::endpoint<websocketpp::config::asio_client::transport_config>::log_err<boost::system::error_code>(
      this,
      4u,
      "asio async_resolve",
      cntrl);
    if ( !(_BYTE)byte_2B128B8 && __cxa_guard_acquire(&byte_2B128B8) )
    {
      __cxa_atexit((void (*)(void *))&std::error_category::~error_category, off_2870A20, &dso_handle);
      __cxa_guard_release(&byte_2B128B8);
    }
    LODWORD(v66) = 3;
    *((_QWORD *)&v66 + 1) = off_2870A20;
    back = v5->implementation.timer_data.op_queue_.back_;
    if ( !back )
    {
      exception = __cxa_allocate_exception(8u);
      *exception = off_28852C8;
      __cxa_throw(
        exception,
        (struct type_info *)&`typeinfo for'std::bad_function_call,
        (void (*)(void *))&std::exception::~exception);
    }
    ((void (__fastcall *)(boost::asio::detail::wait_op *, __int128 *))back->next_[2].next_)(back, &v66);
  }
  else
  {
    m_alog = this->m_alog;
    if ( (m_alog->m_static_channels & 0x400) != 0 )
    {
      v74[0] = &off_2875320;
      v66 = (unsigned __int64)&off_28752F8;
      std::ios_base::init((std::ios_base *)v74, (char *)v67 + 8);
      v74[17] = 0;
      v75 = -1;
      *(_QWORD *)&v66 = &off_28751B0;
      v74[0] = off_2875200;
      *(_QWORD *)&v67[0] = &off_28751D8;
      std::streambuf::basic_streambuf((char *)v67 + 8);
      v54 = v5;
      *((_QWORD *)&v67[0] + 1) = &off_28753A8;
      *(_OWORD *)ptr = 0;
      v71 = 0;
      v73 = 24;
      std::__put_character_sequence<char,std::char_traits<char>>(
        (std::ostream *)v67,
        "Async DNS resolve successful. Results: ",
        0x27u);
      v53 = this;
      v19 = *(_QWORD **)&ec->m_val;
      m_cat = ec->m_cat;
      if ( m_cat )
        _InterlockedAdd64((volatile signed __int64 *)&m_cat[1], 1u);
      v50 = (volatile signed __int64 *)m_cat;
      if ( v19 )
      {
        v21 = *(_QWORD *)&ec[1].m_val;
        v22 = 80 * v21;
        do
        {
          v23 = (boost::asio::detail::socket_addr_type)_mm_loadu_si128((const __m128i *)(*v19 + v22));
          *(in6_addr_0 *)((char *)&endpoint.impl_.data_.v6.sin6_addr + 4) = *(in6_addr_0 *)(*v19 + v22 + 12);
          endpoint.impl_.data_.base = v23;
          v24 = boost::asio::ip::operator<<<char,std::char_traits<char>,boost::asio::ip::tcp>(
                  (std::ostream *)v67,
                  &endpoint);
          std::__put_character_sequence<char,std::char_traits<char>>(v24, " ", 1u);
          ++v21;
          v22 += 80;
        }
        while ( v21 != 0xCCCCCCCCCCCCCCCDLL * ((__int64)(v19[1] - *v19) >> 4) );
        v5 = v54;
        if ( v50 )
        {
          this = v53;
          if ( !_InterlockedExchangeAdd64(v50 + 1, 0xFFFFFFFFFFFFFFFFLL) )
          {
            (*(void (__fastcall **)(volatile signed __int64 *))(*v50 + 16))(v50);
            std::__shared_weak_count::__release_weak((std::__shared_weak_count *)v50);
          }
          v50 = 0;
        }
        else
        {
          v50 = 0;
          this = v53;
        }
      }
      else
      {
        v5 = v54;
      }
      v25 = this->m_alog;
      std::stringbuf::str((__int64)&endpoint, (__int64)v67 + 8);
      websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel>::write(
        v25,
        0x400u,
        (const std::string *)&endpoint);
      if ( (endpoint.impl_.data_.base.sa_family & 1) != 0 )
        operator delete(*(void **)&endpoint.impl_.data_.v6.sin6_addr.__u6_addr32[2]);
      if ( v50 && !_InterlockedExchangeAdd64(v50 + 1, 0xFFFFFFFFFFFFFFFFLL) )
      {
        (*(void (__fastcall **)(volatile signed __int64 *))(*v50 + 16))(v50);
        std::__shared_weak_count::__release_weak((std::__shared_weak_count *)v50);
      }
      *(_QWORD *)&v66 = &off_28751B0;
      v74[0] = off_2875200;
      *(_QWORD *)&v67[0] = &off_28751D8;
      *((_QWORD *)&v67[0] + 1) = &off_28753A8;
      if ( (v71 & 1) != 0 )
        operator delete(ptr[0]);
      std::streambuf::~streambuf();
      std::iostream::~iostream(&v66, off_2875218);
      std::ios::~ios();
      m_alog = this->m_alog;
    }
    websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel>::write(
      m_alog,
      0x400u,
      "Starting async connect");
    v26 = *(_QWORD *)v55;
    v58 = (unsigned __int64)websocketpp::transport::asio::endpoint<websocketpp::config::asio_client::transport_config>::handle_connect_timeout;
    v59 = this;
    *(_QWORD *)&v60 = v26;
    v27 = *((_QWORD *)v55 + 1);
    *((_QWORD *)&v60 + 1) = v27;
    if ( v27 )
      _InterlockedAdd64((volatile signed __int64 *)(v27 + 8), 1u);
    *(_OWORD *)v61 = 0;
    v28 = v5->implementation.timer_data.op_queue_.back_;
    if ( v28 )
    {
      if ( v5 == (std::shared_ptr<boost::asio::basic_deadline_timer<boost::posix_time::ptime,boost::asio::time_traits<boost::posix_time::ptime>,boost::asio::deadline_timer_service<boost::posix_time::ptime,boost::asio::time_traits<boost::posix_time::ptime> > > >::element_type *)v28 )
      {
        v63 = v62;
        ((void (__fastcall *)(boost::asio::detail::wait_op *, _BYTE *))v28->next_[1].next_)(v28, v62);
      }
      else
      {
        v63 = (_BYTE *)(*(__int64 (__fastcall **)(boost::asio::detail::wait_op *))&v28->next_->task_result_)(v28);
      }
    }
    else
    {
      v63 = 0;
    }
    v65 = 0;
    v29 = operator new(0x80u);
    *(_QWORD *)v29 = &off_29C50D8;
    v29[1] = v58;
    v29[2] = _mm_load_si128((const __m128i *)&v59);
    *((_QWORD *)v29 + 6) = *((_QWORD *)&v60 + 1);
    v60 = 0;
    *(_OWORD *)((char *)v29 + 56) = *(_OWORD *)v61;
    *(_OWORD *)v61 = 0;
    v30 = v63;
    if ( v63 )
    {
      if ( v62 == v63 )
      {
        *((_QWORD *)v29 + 14) = v29 + 5;
        (*(void (__fastcall **)(_BYTE *))(*(_QWORD *)v30 + 24LL))(v30);
      }
      else
      {
        *((_QWORD *)v29 + 14) = v63;
        v63 = 0;
      }
    }
    else
    {
      *((_QWORD *)v29 + 14) = 0;
    }
    v65 = v29;
    websocketpp::transport::asio::connection<websocketpp::config::asio_client::transport_config>::set_timer(
      (websocketpp::transport::asio::connection<websocketpp::config::asio_client::transport_config> *)&v66,
      v26,
      5000,
      (__int64)v64);
    v49.values_.__cntrl_ = (std::__shared_weak_count *)*((_QWORD *)&v66 + 1);
    v31 = (std::__shared_weak_count *)v66;
    v66 = 0;
    if ( v64 == v65 )
    {
      (*(void (__fastcall **)(_BYTE *))(*(_QWORD *)v65 + 32LL))(v65);
    }
    else if ( v65 )
    {
      (*(void (**)(void))(*(_QWORD *)v65 + 40LL))();
    }
    if ( v62 == v63 )
    {
      (*(void (__fastcall **)(_BYTE *))(*(_QWORD *)v63 + 32LL))(v63);
    }
    else if ( v63 )
    {
      (*(void (**)(void))(*(_QWORD *)v63 + 40LL))();
    }
    v32 = v61[1];
    if ( v61[1] && !_InterlockedExchangeAdd64((volatile signed __int64 *)v61[1] + 1, 0xFFFFFFFFFFFFFFFFLL) )
    {
      (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v32 + 16LL))(v32);
      std::__shared_weak_count::__release_weak(v32);
    }
    v33 = (std::__shared_weak_count *)*((_QWORD *)&v60 + 1);
    if ( *((_QWORD *)&v60 + 1)
      && !_InterlockedExchangeAdd64((volatile signed __int64 *)(*((_QWORD *)&v60 + 1) + 8LL), 0xFFFFFFFFFFFFFFFFLL) )
    {
      (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v33 + 16LL))(v33);
      std::__shared_weak_count::__release_weak(v33);
    }
    v34 = *(std::__shared_weak_count **)v55;
    v35 = *(boost::asio::basic_socket<boost::asio::ip::tcp,boost::asio::stream_socket_service<boost::asio::ip::tcp> > **)(*(_QWORD *)v55 + 16LL);
    handler.dispatcher_.service_ = *(boost::asio::detail::strand_service **)&ec->m_val;
    v36 = (boost::system::error_category *)ec->m_cat;
    handler.dispatcher_.impl_ = (boost::asio::detail::strand_service::implementation_type)v36;
    if ( v36 )
    {
      _InterlockedAdd64((volatile signed __int64 *)&v36[1], 1u);
      v34 = *(std::__shared_weak_count **)v55;
    }
    handler.handler_.__f_ = *(std::__bind<void (websocketpp::transport::asio::endpoint<websocketpp::config::asio_client::transport_config>::*)(std::shared_ptr<websocketpp::transport::asio::connection<websocketpp::config::asio_client::transport_config> >,std::shared_ptr<boost::asio::basic_deadline_timer<boost::posix_time::ptime,boost::asio::time_traits<boost::posix_time::ptime>,boost::asio::deadline_timer_service<boost::posix_time::ptime,boost::asio::time_traits<boost::posix_time::ptime> > > >,std::function<void (const std::error_code &)>,const boost::system::error_code &),websocketpp::transport::asio::endpoint<websocketpp::config::asio_client::transport_config> *,std::shared_ptr<websocketpp::transport::asio::connection<websocketpp::config::asio_client::transport_config> > &,std::shared_ptr<boost::asio::basic_deadline_timer<boost::posix_time::ptime,boost::asio::time_traits<boost::posix_time::ptime>,boost::asio::deadline_timer_service<boost::posix_time::ptime,boost::asio::time_traits<boost::posix_time::ptime> > > > &,std::function<void (const std::error_code &)> &,const std::placeholders::__ph<1> &>::_Fd *)&ec[1].m_val;
    v37 = (__int128 *)*((_QWORD *)v34 + 23);
    v38 = *((_QWORD *)v34 + 24);
    v49.index_ = v38;
    if ( v38 )
    {
      _InterlockedAdd64((volatile signed __int64 *)(v38 + 8), 1u);
      v34 = *(std::__shared_weak_count **)v55;
    }
    *(_OWORD *)(&handler.handler_.__f_ + 1) = (unsigned __int64)websocketpp::transport::asio::endpoint<websocketpp::config::asio_client::transport_config>::handle_connect;
    handler.handler_.__bound_args_.__base_.__value_.__ptr_ = (std::shared_ptr<websocketpp::transport::asio::connection<websocketpp::config::asio_client::transport_config> >::element_type *)this;
    handler.handler_.__bound_args_.__base_.__value_.__cntrl_ = v34;
    v39 = (std::shared_ptr<boost::asio::basic_deadline_timer<boost::posix_time::ptime,boost::asio::time_traits<boost::posix_time::ptime>,boost::asio::deadline_timer_service<boost::posix_time::ptime,boost::asio::time_traits<boost::posix_time::ptime> > > >::element_type *)*((_QWORD *)v55 + 1);
    handler.handler_.__bound_args_.__base_.__value_.__ptr_ = v39;
    if ( v39 )
      _InterlockedAdd64(&v39->implementation.expiry.time_.time_count_.value_, 1u);
    handler.handler_.__bound_args_.__base_.__value_.__cntrl_ = v31;
    v40 = (volatile signed __int64 *)v49.values_.__cntrl_;
    *((_QWORD *)&handler.handler_.__bound_args_.__base_.std::__tuple_leaf<2,std::shared_ptr<boost::asio::basic_deadline_timer<boost::posix_time::ptime,boost::asio::time_traits<boost::posix_time::ptime>,boost::asio::deadline_timer_service<boost::posix_time::ptime,boost::asio::time_traits<boost::posix_time::ptime> > > >,false>
    + 2) = v49.values_.__cntrl_;
    if ( v49.values_.__cntrl_ )
      _InterlockedAdd64((volatile signed __int64 *)v49.values_.__cntrl_ + 1, 1u);
    v41 = v5->implementation.timer_data.op_queue_.back_;
    if ( v41 )
    {
      if ( v5 == (std::shared_ptr<boost::asio::basic_deadline_timer<boost::posix_time::ptime,boost::asio::time_traits<boost::posix_time::ptime>,boost::asio::deadline_timer_service<boost::posix_time::ptime,boost::asio::time_traits<boost::posix_time::ptime> > > >::element_type *)v41 )
      {
        (&handler.handler_.__bound_args_.__base_.__value_.__f_)[1] = (std::function<void (const std::error_code &)>::__base *)&handler.handler_.__bound_args_.__base_.__value_.__buf_.__lx[8];
        ((void (__fastcall *)(boost::asio::detail::wait_op *, unsigned __int8 *))v41->next_[1].next_)(
          v41,
          &handler.handler_.__bound_args_.__base_.__value_.__buf_.__lx[8]);
        v42 = (&handler.handler_.__bound_args_.__base_.__value_.__f_)[1];
      }
      else
      {
        v42 = (std::function<void (const std::error_code &)>::__base *)(*(__int64 (__fastcall **)(boost::asio::detail::wait_op *))&v41->next_->task_result_)(v41);
        (&handler.handler_.__bound_args_.__base_.__value_.__f_)[1] = v42;
      }
    }
    else
    {
      (&handler.handler_.__bound_args_.__base_.__value_.__f_)[1] = 0;
      v42 = 0;
    }
    v66 = *v37;
    v67[0] = _mm_load_si128((const __m128i *)(&handler.handler_.__f_ + 1));
    v67[1] = handler.handler_.__bound_args_.__base_.std::__tuple_leaf<1,std::shared_ptr<websocketpp::transport::asio::connection<websocketpp::config::asio_client::transport_config> >,false>;
    v68 = (std::__shared_weak_count *)handler.handler_.__bound_args_.__base_.__value_.__ptr_;
    memset(&handler.handler_.__bound_args_.__base_.__value_.__cntrl_, 0, 32);
    *(_OWORD *)v69 = *(_OWORD *)&handler.handler_.__bound_args_.__base_.__value_.__cntrl_;
    if ( v42 )
    {
      if ( &handler.handler_.__bound_args_.__base_.__value_.__buf_.__lx[8] == (unsigned __int8 *)v42 )
      {
        ptr[1] = v70;
        (*((void (__fastcall **)(std::function<void (const std::error_code &)>::__base *, _BYTE *))v42->_vptr$__base + 3))(
          v42,
          v70);
      }
      else
      {
        ptr[1] = v42;
        (&handler.handler_.__bound_args_.__base_.__value_.__f_)[1] = 0;
      }
    }
    else
    {
      ptr[1] = 0;
    }
    boost::asio::async_connect<boost::asio::ip::tcp,boost::asio::stream_socket_service<boost::asio::ip::tcp>,boost::asio::ip::basic_resolver_iterator<boost::asio::ip::tcp>,boost::asio::detail::wrapped_handler<boost::asio::io_service::strand,std::__bind<void (websocketpp::transport::asio::endpoint<websocketpp::config::asio_client::transport_config>::*)(std::shared_ptr<websocketpp::transport::asio::connection<websocketpp::config::asio_client::transport_config>>,std::shared_ptr<boost::asio::basic_deadline_timer<boost::posix_time::ptime,boost::asio::time_traits<boost::posix_time::ptime>,boost::asio::deadline_timer_service<boost::posix_time::ptime,boost::asio::time_traits<boost::posix_time::ptime>>>>,std::function<void ()(std::error_code const&)>,boost::system::error_code const&),websocketpp::transport::asio::endpoint<websocketpp::config::asio_client::transport_config>*,std::shared_ptr<websocketpp::transport::asio::connection<websocketpp::config::asio_client::transport_config>>&,std::shared_ptr<boost::asio::basic_deadline_timer<boost::posix_time::ptime,boost::asio::time_traits<boost::posix_time::ptime>,boost::asio::deadline_timer_service<boost::posix_time::ptime,boost::asio::time_traits<boost::posix_time::ptime>>>>&,std::function<void ()(std::error_code const&)>&,std::placeholders::__ph<1> const&>,boost::asio::detail::is_continuation_if_running>>(
      v35,
      v49,
      &handler);
    if ( v70 == ptr[1] )
    {
      (*(void (__fastcall **)(void *))(*(_QWORD *)ptr[1] + 32LL))(ptr[1]);
    }
    else if ( ptr[1] )
    {
      (*(void (**)(void))(*(_QWORD *)ptr[1] + 40LL))();
    }
    v43 = v69[1];
    if ( v69[1] && !_InterlockedExchangeAdd64((volatile signed __int64 *)v69[1] + 1, 0xFFFFFFFFFFFFFFFFLL) )
    {
      (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v43 + 16LL))(v43);
      std::__shared_weak_count::__release_weak(v43);
    }
    v44 = v68;
    if ( v68 && !_InterlockedExchangeAdd64((volatile signed __int64 *)v68 + 1, 0xFFFFFFFFFFFFFFFFLL) )
    {
      (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v44 + 16LL))(v44);
      std::__shared_weak_count::__release_weak(v44);
    }
    if ( &handler.handler_.__bound_args_.__base_.__value_.__buf_.__lx[8] == (unsigned __int8 *)(&handler.handler_.__bound_args_.__base_.__value_.__f_)[1] )
    {
      (*((void (__fastcall **)(std::function<void (const std::error_code &)>::__base *))(&handler.handler_.__bound_args_.__base_.__value_.__f_)[1]->_vptr$__base
       + 4))((&handler.handler_.__bound_args_.__base_.__value_.__f_)[1]);
    }
    else if ( (&handler.handler_.__bound_args_.__base_.__value_.__f_)[1] )
    {
      (*((void (**)(void))(&handler.handler_.__bound_args_.__base_.__value_.__f_)[1]->_vptr$__base + 5))();
    }
    v45 = (std::__shared_weak_count *)*((_QWORD *)&handler.handler_.__bound_args_.__base_.std::__tuple_leaf<2,std::shared_ptr<boost::asio::basic_deadline_timer<boost::posix_time::ptime,boost::asio::time_traits<boost::posix_time::ptime>,boost::asio::deadline_timer_service<boost::posix_time::ptime,boost::asio::time_traits<boost::posix_time::ptime> > > >,false>
                                      + 2);
    if ( *((_QWORD *)&handler.handler_.__bound_args_.__base_.std::__tuple_leaf<2,std::shared_ptr<boost::asio::basic_deadline_timer<boost::posix_time::ptime,boost::asio::time_traits<boost::posix_time::ptime>,boost::asio::deadline_timer_service<boost::posix_time::ptime,boost::asio::time_traits<boost::posix_time::ptime> > > >,false>
         + 2)
      && !_InterlockedExchangeAdd64(
            (volatile signed __int64 *)(*((_QWORD *)&handler.handler_.__bound_args_.__base_.std::__tuple_leaf<2,std::shared_ptr<boost::asio::basic_deadline_timer<boost::posix_time::ptime,boost::asio::time_traits<boost::posix_time::ptime>,boost::asio::deadline_timer_service<boost::posix_time::ptime,boost::asio::time_traits<boost::posix_time::ptime> > > >,false>
                                        + 2)
                                      + 8LL),
            0xFFFFFFFFFFFFFFFFLL) )
    {
      (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v45 + 16LL))(v45);
      std::__shared_weak_count::__release_weak(v45);
    }
    v46 = (std::__shared_weak_count *)handler.handler_.__bound_args_.__base_.__value_.__ptr_;
    if ( handler.handler_.__bound_args_.__base_.__value_.__ptr_
      && !_InterlockedExchangeAdd64(
            &handler.handler_.__bound_args_.__base_.__value_.__ptr_->implementation.expiry.time_.time_count_.value_,
            0xFFFFFFFFFFFFFFFFLL) )
    {
      (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v46 + 16LL))(v46);
      std::__shared_weak_count::__release_weak(v46);
    }
    if ( v52 && !_InterlockedExchangeAdd64(v52 + 1, 0xFFFFFFFFFFFFFFFFLL) )
    {
      (*(void (__fastcall **)(volatile signed __int64 *))(*v52 + 16))(v52);
      std::__shared_weak_count::__release_weak((std::__shared_weak_count *)v52);
    }
    impl = (std::__shared_weak_count *)handler.dispatcher_.impl_;
    if ( handler.dispatcher_.impl_
      && !_InterlockedExchangeAdd64((volatile signed __int64 *)&handler.dispatcher_.impl_->func_, 0xFFFFFFFFFFFFFFFFLL) )
    {
      (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)impl + 16LL))(impl);
      std::__shared_weak_count::__release_weak(impl);
    }
    if ( v40 && !_InterlockedExchangeAdd64(v40 + 1, 0xFFFFFFFFFFFFFFFFLL) )
    {
      (*(void (__fastcall **)(volatile signed __int64 *))(*v40 + 16))(v40);
      std::__shared_weak_count::__release_weak((std::__shared_weak_count *)v40);
    }
  }
}


// Address: 0x26627d0 | Name: _ZN11websocketpp9transport4asio8endpointINS_6config11asio_client16transport_configEE7log_errINSt3__110error_codeEEEvjPKcRKT_
void __fastcall websocketpp::transport::asio::endpoint<websocketpp::config::asio_client::transport_config>::log_err<std::error_code>(
        websocketpp::transport::asio::endpoint<websocketpp::config::asio_client::transport_config> *this,
        websocketpp::log::level l,
        const char *msg,
        const std::error_code *ec)
{
  size_t v7; // rax
  std::ostream *v8; // rax
  std::ostream *v9; // rbx
  const char *v10; // rbp
  size_t v11; // rax
  std::ostream *v12; // rax
  std::ostream *v13; // rax
  std::ostream *v14; // rax
  std::ostream *v15; // rbx
  const char *v16; // rsi
  size_t cat; // rdx
  std::ostream *v18; // rax
  websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::elevel> *m_elog; // rbx
  std::error_code v20; // [rsp+0h] [rbp-168h] BYREF
  void *ptr; // [rsp+10h] [rbp-158h]
  websocketpp::transport::asio::endpoint<websocketpp::config::asio_client::transport_config> *v22; // [rsp+18h] [rbp-150h]
  __int128 v23; // [rsp+20h] [rbp-148h] BYREF
  int *v24; // [rsp+30h] [rbp-138h] BYREF
  _QWORD v25[8]; // [rsp+38h] [rbp-130h] BYREF
  __int128 v26; // [rsp+78h] [rbp-F0h]
  void *v27[2]; // [rsp+88h] [rbp-E0h]
  int v28; // [rsp+98h] [rbp-D0h]
  _QWORD v29[18]; // [rsp+A0h] [rbp-C8h] BYREF
  int v30; // [rsp+130h] [rbp-38h]

  v22 = this;
  v29[0] = &off_2875320;
  v23 = (unsigned __int64)&off_28752F8;
  std::ios_base::init((std::ios_base *)v29, v25);
  v29[17] = 0;
  v30 = -1;
  *(_QWORD *)&v23 = &off_28751B0;
  v29[0] = off_2875200;
  v24 = &off_28751D8;
  std::streambuf::basic_streambuf(v25);
  v25[0] = &off_28753A8;
  *(_OWORD *)v27 = 0;
  v26 = 0;
  v28 = 24;
  v7 = strlen(msg);
  v8 = std::__put_character_sequence<char,std::char_traits<char>>((std::ostream *)&v24, msg, v7);
  v9 = std::__put_character_sequence<char,std::char_traits<char>>(v8, " error: ", 8u);
  v10 = (const char *)(*(__int64 (__fastcall **)(const std::error_category *))(*(_QWORD *)ec->__cat_ + 16LL))(ec->__cat_);
  v11 = strlen(v10);
  v12 = std::__put_character_sequence<char,std::char_traits<char>>(v9, v10, v11);
  LOBYTE(v20.__val_) = 58;
  v13 = std::__put_character_sequence<char,std::char_traits<char>>(v12, (const char *)&v20, 1u);
  v14 = (std::ostream *)std::ostream::operator<<(v13, (unsigned int)ec->__val_);
  v15 = std::__put_character_sequence<char,std::char_traits<char>>(v14, " (", 2u);
  std::error_code::message(&v20);
  if ( (v20.__val_ & 1) != 0 )
  {
    v16 = (const char *)ptr;
    cat = (size_t)v20.__cat_;
  }
  else
  {
    cat = (unsigned __int64)LOBYTE(v20.__val_) >> 1;
    v16 = (char *)&v20.__val_ + 1;
  }
  v18 = std::__put_character_sequence<char,std::char_traits<char>>(v15, v16, cat);
  std::__put_character_sequence<char,std::char_traits<char>>(v18, ")", 1u);
  if ( (v20.__val_ & 1) != 0 )
    operator delete(ptr);
  m_elog = v22->m_elog;
  std::stringbuf::str((__int64)&v20, (__int64)v25);
  websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::elevel>::write(
    m_elog,
    l,
    (const std::string *)&v20);
  if ( (v20.__val_ & 1) != 0 )
    operator delete(ptr);
  *(_QWORD *)&v23 = &off_28751B0;
  v29[0] = off_2875200;
  v24 = &off_28751D8;
  v25[0] = &off_28753A8;
  if ( (v26 & 1) != 0 )
    operator delete(v27[0]);
  std::streambuf::~streambuf();
  std::iostream::~iostream(&v23, off_2875218);
  std::ios::~ios();
}


// Address: 0x26651b0 | Name: _ZN11websocketpp9transport4asio8endpointINS_6config11asio_client16transport_configEE7log_errIN5boost6system10error_codeEEEvjPKcRKT_
void __fastcall websocketpp::transport::asio::endpoint<websocketpp::config::asio_client::transport_config>::log_err<boost::system::error_code>(
        websocketpp::transport::asio::endpoint<websocketpp::config::asio_client::transport_config> *this,
        websocketpp::log::level l,
        const char *msg,
        const boost::system::error_code *ec)
{
  size_t v7; // rax
  std::ostream *v8; // rax
  std::ostream *v9; // rbx
  const char *v10; // rbp
  size_t v11; // rax
  std::ostream *v12; // rax
  std::ostream *v13; // rax
  std::ostream *v14; // rbx
  const char *v15; // rsi
  size_t v16; // rdx
  std::ostream *v17; // rax
  websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::elevel> *m_elog; // rbx
  char __str; // [rsp+8h] [rbp-160h] BYREF
  char v20; // [rsp+9h] [rbp-15Fh] BYREF
  size_t v21; // [rsp+10h] [rbp-158h]
  void *ptr; // [rsp+18h] [rbp-150h]
  __int128 v23; // [rsp+20h] [rbp-148h] BYREF
  int *v24; // [rsp+30h] [rbp-138h] BYREF
  _QWORD v25[8]; // [rsp+38h] [rbp-130h] BYREF
  __int128 v26; // [rsp+78h] [rbp-F0h]
  void *v27[2]; // [rsp+88h] [rbp-E0h]
  int v28; // [rsp+98h] [rbp-D0h]
  _QWORD v29[18]; // [rsp+A0h] [rbp-C8h] BYREF
  int v30; // [rsp+130h] [rbp-38h]

  v29[0] = &off_2875320;
  v23 = (unsigned __int64)&off_28752F8;
  std::ios_base::init((std::ios_base *)v29, v25);
  v29[17] = 0;
  v30 = -1;
  *(_QWORD *)&v23 = &off_28751B0;
  v29[0] = off_2875200;
  v24 = &off_28751D8;
  std::streambuf::basic_streambuf(v25);
  v25[0] = &off_28753A8;
  *(_OWORD *)v27 = 0;
  v26 = 0;
  v28 = 24;
  v7 = strlen(msg);
  v8 = std::__put_character_sequence<char,std::char_traits<char>>((std::ostream *)&v24, msg, v7);
  v9 = std::__put_character_sequence<char,std::char_traits<char>>(v8, " error: ", 8u);
  LODWORD(msg) = ec->m_val;
  v10 = (const char *)(*((__int64 (__fastcall **)(const boost::system::error_category *))ec->m_cat->_vptr$error_category
                       + 2))(ec->m_cat);
  v11 = strlen(v10);
  v12 = std::__put_character_sequence<char,std::char_traits<char>>(v9, v10, v11);
  __str = 58;
  v13 = std::__put_character_sequence<char,std::char_traits<char>>(v12, &__str, 1u);
  std::ostream::operator<<(v13, (unsigned int)msg);
  v14 = std::__put_character_sequence<char,std::char_traits<char>>(v9, " (", 2u);
  (*((void (__fastcall **)(char *, const boost::system::error_category *, _QWORD))ec->m_cat->_vptr$error_category + 3))(
    &__str,
    ec->m_cat,
    (unsigned int)ec->m_val);
  if ( (__str & 1) != 0 )
  {
    v15 = (const char *)ptr;
    v16 = v21;
  }
  else
  {
    v16 = (unsigned __int64)(unsigned __int8)__str >> 1;
    v15 = &v20;
  }
  v17 = std::__put_character_sequence<char,std::char_traits<char>>(v14, v15, v16);
  std::__put_character_sequence<char,std::char_traits<char>>(v17, ")", 1u);
  if ( (__str & 1) != 0 )
    operator delete(ptr);
  m_elog = this->m_elog;
  std::stringbuf::str((__int64)&__str, (__int64)v25);
  websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::elevel>::write(
    m_elog,
    l,
    (const std::string *)&__str);
  if ( (__str & 1) != 0 )
    operator delete(ptr);
  *(_QWORD *)&v23 = &off_28751B0;
  v29[0] = off_2875200;
  v24 = &off_28751D8;
  v25[0] = &off_28753A8;
  if ( (v26 & 1) != 0 )
    operator delete(v27[0]);
  std::streambuf::~streambuf();
  std::iostream::~iostream(&v23, off_2875218);
  std::ios::~ios();
}


// Address: 0x26654c0 | Name: _ZN11websocketpp9transport4asio8endpointINS_6config11asio_client16transport_configEE22handle_connect_timeoutENSt3__110shared_ptrINS1_10connectionIS5_EEEENS8_IN5boost4asio20basic_deadline_timerINSC_10posix_time5ptimeENSD_11time_traitsISG_EENSD_22deadline_timer_serviceISG_SI_EEEEEENS7_8functionIFvRKNS7_10error_codeEEEESQ_
void __fastcall websocketpp::transport::asio::endpoint<websocketpp::config::asio_client::transport_config>::handle_connect_timeout(
        websocketpp::transport::asio::endpoint<websocketpp::config::asio_client::transport_config> *this,
        websocketpp::transport::asio::endpoint<websocketpp::config::asio_client::transport_config>::transport_con_ptr tcon,
        timer_ptr a3,
        const std::error_code *ec)
{
  std::__shared_weak_count *cntrl; // rbx
  std::shared_ptr<boost::asio::basic_deadline_timer<boost::posix_time::ptime,boost::asio::time_traits<boost::posix_time::ptime>,boost::asio::deadline_timer_service<boost::posix_time::ptime,boost::asio::time_traits<boost::posix_time::ptime> > > >::element_type *ptr; // r14
  boost::asio::detail::wait_op *back; // rdi
  _QWORD *exception; // rax
  std::error_code v8; // [rsp+0h] [rbp-38h] BYREF

  cntrl = a3.__cntrl_;
  ptr = a3.__ptr_;
  v8.__val_ = 0;
  v8.__cat_ = (const std::error_category *)std::system_category();
  if ( *(_DWORD *)cntrl )
  {
    if ( !(_BYTE)byte_2B128B0 && __cxa_guard_acquire(&byte_2B128B0) )
    {
      qword_2B128A8 = (__int64)off_29C2FF8;
      __cxa_atexit((void (*)(void *))&std::error_category::~error_category, &qword_2B128A8, &dso_handle);
      __cxa_guard_release(&byte_2B128B0);
    }
    if ( *((__int64 **)cntrl + 1) == &qword_2B128A8 && *(_DWORD *)cntrl == 5 )
    {
      websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel>::write(
        this->m_alog,
        0x400u,
        "asio handle_connect_timeout timer cancelled");
      return;
    }
    websocketpp::transport::asio::endpoint<websocketpp::config::asio_client::transport_config>::log_err<std::error_code>(
      this,
      1u,
      "asio handle_connect_timeout",
      (const std::error_code *)cntrl);
    v8 = *(std::error_code *)cntrl;
  }
  else
  {
    if ( !(_BYTE)byte_2B128B0 && __cxa_guard_acquire(&byte_2B128B0) )
    {
      qword_2B128A8 = (__int64)off_29C2FF8;
      __cxa_atexit((void (*)(void *))&std::error_category::~error_category, &qword_2B128A8, &dso_handle);
      __cxa_guard_release(&byte_2B128B0);
    }
    v8.__val_ = 9;
    v8.__cat_ = (const std::error_category *)&qword_2B128A8;
  }
  websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel>::write(
    this->m_alog,
    0x400u,
    "TCP connect timed out");
  boost::asio::basic_socket<boost::asio::ip::tcp,boost::asio::stream_socket_service<boost::asio::ip::tcp>>::cancel(*(boost::asio::basic_socket<boost::asio::ip::tcp,boost::asio::stream_socket_service<boost::asio::ip::tcp> > **)(*(_QWORD *)tcon.__ptr_ + 16LL));
  back = ptr->implementation.timer_data.op_queue_.back_;
  if ( !back )
  {
    exception = __cxa_allocate_exception(8u);
    *exception = off_28852C8;
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::bad_function_call,
      (void (*)(void *))&std::exception::~exception);
  }
  ((void (__fastcall *)(boost::asio::detail::wait_op *, std::error_code *))back->next_[2].next_)(back, &v8);
}


// Address: 0x2665920 | Name: _ZN11websocketpp9transport4asio8endpointINS_6config11asio_client16transport_configEE14handle_connectENSt3__110shared_ptrINS1_10connectionIS5_EEEENS8_IN5boost4asio20basic_deadline_timerINSC_10posix_time5ptimeENSD_11time_traitsISG_EENSD_22deadline_timer_serviceISG_SI_EEEEEENS7_8functionIFvRKNS7_10error_codeEEEERKNSC_6system10error_codeE
void __fastcall websocketpp::transport::asio::endpoint<websocketpp::config::asio_client::transport_config>::handle_connect(
        websocketpp::transport::asio::endpoint<websocketpp::config::asio_client::transport_config> *this,
        websocketpp::transport::asio::endpoint<websocketpp::config::asio_client::transport_config>::transport_con_ptr tcon,
        timer_ptr con_timer,
        const boost::system::error_code *ec)
{
  const boost::system::error_code *cntrl; // rbx
  std::__shared_weak_count *v5; // r13
  __int64 *v6; // r12
  __int64 v8; // rbp
  boost::posix_time::ptime v9; // rax
  unsigned __int64 v10; // rdx
  __int64 v11; // r14
  unsigned __int64 v12; // rsi
  unsigned __int64 v13; // rdi
  __int64 v14; // rdx
  unsigned __int64 v15; // rax
  __int64 v16; // rbp
  void (***v17)(std::error_category *__hidden); // rax
  websocketpp::transport::asio::endpoint<websocketpp::config::asio_client::transport_config>::alog_type *m_alog; // rbx
  __int64 v19; // rax
  __int64 v20; // rax
  boost::asio::detail::wait_op *back; // rdi
  _QWORD *exception; // rax
  __int128 v23; // [rsp+0h] [rbp-88h] BYREF
  void *v24; // [rsp+10h] [rbp-78h]
  std::shared_ptr<boost::asio::basic_deadline_timer<boost::posix_time::ptime,boost::asio::time_traits<boost::posix_time::ptime>,boost::asio::deadline_timer_service<boost::posix_time::ptime,boost::asio::time_traits<boost::posix_time::ptime> > > >::element_type *v25; // [rsp+18h] [rbp-70h]
  __int128 v26; // [rsp+20h] [rbp-68h] BYREF
  void *v27; // [rsp+30h] [rbp-58h]
  _BYTE v28[16]; // [rsp+40h] [rbp-48h] BYREF
  void *ptr; // [rsp+50h] [rbp-38h]

  cntrl = (const boost::system::error_code *)con_timer.__cntrl_;
  v25 = con_timer.__ptr_;
  v5 = tcon.__cntrl_;
  v6 = (__int64 *)tcon.__ptr_;
  if ( *((const boost::system::error_category **)con_timer.__cntrl_ + 1) == boost::system::system_category()
    && cntrl->m_val == 125 )
  {
    goto LABEL_36;
  }
  v8 = *(_QWORD *)(*(_QWORD *)v5 + 8LL);
  v9.time_.time_count_.value_ = boost::date_time::microsec_clock<boost::posix_time::ptime>::create_time(boost::date_time::c_time::gmtime).time_.time_count_.value_;
  v10 = v9.time_.time_count_.value_ - 0x7FFFFFFFFFFFFFFELL;
  if ( (unsigned __int64)(v8 - 0x7FFFFFFFFFFFFFFELL) >= 3 && v10 > 2 )
  {
    v11 = v8 - v9.time_.time_count_.value_;
    goto LABEL_29;
  }
  if ( v8 != 0x8000000000000000LL )
  {
    if ( v8 == 0x7FFFFFFFFFFFFFFELL )
      goto LABEL_31;
    if ( v8 != 0x7FFFFFFFFFFFFFFFLL && v10 > 2 )
      goto LABEL_23;
  }
  if ( v9.time_.time_count_.value_ == 0x7FFFFFFFFFFFFFFELL )
    goto LABEL_31;
  v12 = v8 - 0x7FFFFFFFFFFFFFFFLL;
  if ( v8 == 0x8000000000000000LL )
  {
    v13 = 0x8000000000000000LL;
LABEL_15:
    v14 = v13;
    if ( v9.time_.time_count_.value_ == v13 )
      v14 = 0x7FFFFFFFFFFFFFFELL;
    if ( v12 < 2 || v9.time_.time_count_.value_ == v13 )
      goto LABEL_25;
    goto LABEL_21;
  }
  if ( v8 == 0x7FFFFFFFFFFFFFFFLL )
  {
    v13 = 0x7FFFFFFFFFFFFFFFLL;
    goto LABEL_15;
  }
  if ( v12 >= 2 )
  {
LABEL_21:
    if ( v9.time_.time_count_.value_ == 0x8000000000000000LL )
      goto LABEL_31;
    if ( v9.time_.time_count_.value_ == 0x7FFFFFFFFFFFFFFFLL )
    {
LABEL_36:
      websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel>::write(
        this->m_alog,
        0x400u,
        "async_connect cancelled");
      return;
    }
LABEL_23:
    v8 -= v9.time_.time_count_.value_;
  }
  v14 = v8;
LABEL_25:
  v15 = 0x8000000000000000LL;
  if ( v14 != 0x8000000000000000LL )
    v15 = 0x7FFFFFFFFFFFFFFELL;
  v11 = 0x7FFFFFFFFFFFFFFFLL;
  if ( v14 != 0x7FFFFFFFFFFFFFFFLL )
    v11 = v15;
LABEL_29:
  if ( (unsigned __int64)(v11 - 0x7FFFFFFFFFFFFFFELL) >= 2 && v11 < 0 )
    goto LABEL_36;
LABEL_31:
  v16 = *(_QWORD *)v5;
  boost::system::system_category();
  if ( *(_BYTE *)(v16 + 16) )
  {
    boost::asio::detail::epoll_reactor::cancel_timer<boost::asio::time_traits<boost::posix_time::ptime>>(
      *(boost::asio::detail::epoll_reactor **)(*(_QWORD *)v16 + 104LL),
      (boost::asio::detail::timer_queue<boost::asio::time_traits<boost::posix_time::ptime> > *)(*(_QWORD *)v16 + 40LL),
      (boost::asio::detail::timer_queue<boost::asio::time_traits<boost::posix_time::ptime> >::per_timer_data *)(v16 + 24),
      0xFFFFFFFFFFFFFFFFLL);
    *(_BYTE *)(v16 + 16) = 0;
  }
  boost::system::system_category();
  if ( cntrl->m_val )
  {
    websocketpp::transport::asio::endpoint<websocketpp::config::asio_client::transport_config>::log_err<boost::system::error_code>(
      this,
      4u,
      "asio async_connect",
      cntrl);
    if ( !(_BYTE)byte_2B128B8 && __cxa_guard_acquire(&byte_2B128B8) )
    {
      __cxa_atexit((void (*)(void *))&std::error_category::~error_category, off_2870A20, &dso_handle);
      __cxa_guard_release(&byte_2B128B8);
    }
    LODWORD(v23) = 3;
    v17 = off_2870A20;
    goto LABEL_43;
  }
  m_alog = this->m_alog;
  if ( (m_alog->m_static_channels & 0x400) == 0 )
    goto LABEL_42;
  websocketpp::transport::asio::connection<websocketpp::config::asio_client::transport_config>::get_remote_endpoint(
    (__int64)v28,
    *v6);
  v19 = std::string::insert(v28, 0, "Async connect to ");
  v27 = *(void **)(v19 + 16);
  v26 = *(_OWORD *)v19;
  *(_OWORD *)v19 = 0;
  *(_QWORD *)(v19 + 16) = 0;
  v20 = std::string::append(&v26, " successful.");
  v24 = *(void **)(v20 + 16);
  v23 = *(_OWORD *)v20;
  *(_OWORD *)v20 = 0;
  *(_QWORD *)(v20 + 16) = 0;
  websocketpp::log::basic<websocketpp::concurrency::basic,websocketpp::log::alevel>::write(
    m_alog,
    0x400u,
    (const std::string *)&v23);
  if ( (v23 & 1) == 0 )
  {
    if ( (v26 & 1) == 0 )
      goto LABEL_40;
LABEL_46:
    operator delete(v27);
    if ( (v28[0] & 1) == 0 )
      goto LABEL_42;
    goto LABEL_41;
  }
  operator delete(v24);
  if ( (v26 & 1) != 0 )
    goto LABEL_46;
LABEL_40:
  if ( (v28[0] & 1) != 0 )
LABEL_41:
    operator delete(ptr);
LABEL_42:
  LODWORD(v23) = 0;
  v17 = (void (***)(std::error_category *__hidden))std::system_category();
LABEL_43:
  *((_QWORD *)&v23 + 1) = v17;
  back = v25->implementation.timer_data.op_queue_.back_;
  if ( !back )
  {
    exception = __cxa_allocate_exception(8u);
    *exception = off_28852C8;
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::bad_function_call,
      (void (*)(void *))&std::exception::~exception);
  }
  ((void (__fastcall *)(boost::asio::detail::wait_op *, __int128 *))back->next_[2].next_)(back, &v23);
}


// Address: 0x267e650 | Name: _ZN11websocketpp9transport4asio8endpointINS_6config11asio_client16transport_configEE3runEv
size_t __fastcall websocketpp::transport::asio::endpoint<websocketpp::config::asio_client::transport_config>::run(
        websocketpp::transport::asio::endpoint<websocketpp::config::asio_client::transport_config> *this)
{
  io_service_ptr m_io_service; // rbx
  size_t result; // rax
  int m_val; // ebp
  const boost::system::error_category *m_cat; // rbx
  boost::system::error_code v5; // [rsp+0h] [rbp-68h] BYREF
  _QWORD v6[2]; // [rsp+10h] [rbp-58h] BYREF
  int v7; // [rsp+20h] [rbp-48h]
  const boost::system::error_category *v8; // [rsp+28h] [rbp-40h]
  __int128 v9; // [rsp+30h] [rbp-38h]
  void *ptr; // [rsp+40h] [rbp-28h]

  m_io_service = this->m_io_service;
  v5.m_val = 0;
  v5.m_cat = boost::system::system_category();
  result = boost::asio::detail::task_io_service::run(m_io_service->impl_, &v5);
  m_val = v5.m_val;
  if ( v5.m_val )
  {
    m_cat = v5.m_cat;
    std::runtime_error::runtime_error((std::runtime_error *)v6, (const char *)&uri_string);
    v6[0] = off_2875F00;
    v7 = m_val;
    v8 = m_cat;
    v9 = 0;
    ptr = 0;
    boost::throw_exception<boost::system::system_error>((const boost::system::system_error *)v6);
  }
  return result;
}


