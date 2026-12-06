// Address: 0x25ffef0 | Name: _ZN11websocketpp9transport4asio10tls_socket10connectionD2Ev
void __fastcall websocketpp::transport::asio::tls_socket::connection::~connection(
        websocketpp::transport::asio::tls_socket::connection *this)
{
  websocketpp::transport::asio::tls_socket::tls_init_handler *p_m_tls_init_handler; // rax
  std::function<std::shared_ptr<boost::asio::ssl::context> (std::weak_ptr<void>)>::__base *f; // rdi
  websocketpp::transport::asio::tls_socket::connection *v4; // rdi
  std::__shared_weak_count *cntrl; // rdi
  volatile signed __int64 *v6; // rbx
  volatile signed __int64 *v7; // rbx
  volatile signed __int64 *v8; // rbx
  std::__shared_weak_count *v9; // rdi

  p_m_tls_init_handler = &this->m_tls_init_handler;
  f = this->m_tls_init_handler.__f_;
  if ( p_m_tls_init_handler == (websocketpp::transport::asio::tls_socket::tls_init_handler *)f )
  {
    (*((void (__fastcall **)(std::function<std::shared_ptr<boost::asio::ssl::context> (std::weak_ptr<void>)>::__base *))f->_vptr$__base
     + 4))(f);
  }
  else if ( f )
  {
    (*((void (__fastcall **)(std::function<std::shared_ptr<boost::asio::ssl::context> (std::weak_ptr<void>)>::__base *))f->_vptr$__base
     + 5))(f);
  }
  v4 = (websocketpp::transport::asio::tls_socket::connection *)this->m_socket_init_handler.__f_;
  if ( &this->m_socket_init_handler == (websocketpp::transport::asio::tls_socket::socket_init_handler *)v4 )
  {
    ((void (__fastcall *)(websocketpp::transport::asio::tls_socket::connection *))v4->__weak_this_.__ptr_->m_strand.__cntrl_)(v4);
  }
  else if ( v4 )
  {
    ((void (__fastcall *)(websocketpp::transport::asio::tls_socket::connection *))v4->__weak_this_.__ptr_->m_context.__ptr_)(v4);
  }
  cntrl = this->m_hdl.__cntrl_;
  if ( cntrl )
    std::__shared_weak_count::__release_weak(cntrl);
  v6 = (volatile signed __int64 *)this->m_socket.__cntrl_;
  if ( v6 && !_InterlockedExchangeAdd64(v6 + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(volatile signed __int64 *))(*v6 + 16))(v6);
    std::__shared_weak_count::__release_weak((std::__shared_weak_count *)v6);
  }
  v7 = (volatile signed __int64 *)this->m_context.__cntrl_;
  if ( v7 && !_InterlockedExchangeAdd64(v7 + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(volatile signed __int64 *))(*v7 + 16))(v7);
    std::__shared_weak_count::__release_weak((std::__shared_weak_count *)v7);
  }
  v8 = (volatile signed __int64 *)this->m_strand.__cntrl_;
  if ( v8 && !_InterlockedExchangeAdd64(v8 + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(volatile signed __int64 *))(*v8 + 16))(v8);
    std::__shared_weak_count::__release_weak((std::__shared_weak_count *)v8);
  }
  v9 = this->__weak_this_.__cntrl_;
  if ( v9 )
    std::__shared_weak_count::__release_weak(v9);
}


// Address: 0x26038a0 | Name: _ZNK11websocketpp9transport4asio10tls_socket10connection19get_remote_endpointERNSt3__110error_codeE
websocketpp::transport::asio::tls_socket::connection *__fastcall websocketpp::transport::asio::tls_socket::connection::get_remote_endpoint(
        websocketpp::transport::asio::tls_socket::connection *this,
        std::error_code *a2,
        __int64 a3)
{
  std::ostream *v4; // rbx
  unsigned int m_val; // ebp
  const char *v6; // r14
  size_t v7; // rax
  std::ostream *v8; // rax
  std::ostream *v9; // rax
  std::ostream *v10; // rbx
  const char *v11; // rsi
  size_t v12; // rdx
  __int64 v13; // rax
  std::ostream *v14; // rax
  boost::system::error_code v16; // [rsp+8h] [rbp-190h] BYREF
  char __str; // [rsp+18h] [rbp-180h] BYREF
  char v18; // [rsp+19h] [rbp-17Fh] BYREF
  size_t v19; // [rsp+20h] [rbp-178h]
  void *ptr; // [rsp+28h] [rbp-170h]
  __int128 v21; // [rsp+30h] [rbp-168h] BYREF
  int *v22; // [rsp+40h] [rbp-158h] BYREF
  _QWORD v23[8]; // [rsp+48h] [rbp-150h] BYREF
  __int128 v24; // [rsp+88h] [rbp-110h]
  void *v25[2]; // [rsp+98h] [rbp-100h]
  int v26; // [rsp+A8h] [rbp-F0h]
  _QWORD v27[18]; // [rsp+B0h] [rbp-E8h] BYREF
  int v28; // [rsp+140h] [rbp-58h]
  boost::asio::detail::reactive_socket_service<boost::asio::ip::tcp>::endpoint_type endpoint; // [rsp+148h] [rbp-50h] BYREF

  v27[0] = &off_2875320;
  v21 = (unsigned __int64)&off_28752F8;
  std::ios_base::init((std::ios_base *)v27, v23);
  v27[17] = 0;
  v28 = -1;
  *(_QWORD *)&v21 = &off_28751B0;
  v27[0] = off_2875200;
  v22 = &off_28751D8;
  std::streambuf::basic_streambuf(v23);
  v23[0] = &off_28753A8;
  *(_OWORD *)v25 = 0;
  v24 = 0;
  v26 = 24;
  v16.m_val = 0;
  v16.m_cat = boost::system::system_category();
  boost::asio::detail::reactive_socket_service<boost::asio::ip::tcp>::remote_endpoint(
    &endpoint,
    (const boost::asio::detail::reactive_socket_service<boost::asio::ip::tcp> *)(*((_QWORD *)a2[3].__cat_ + 3) + 40LL),
    (const boost::asio::detail::reactive_socket_service<boost::asio::ip::tcp>::implementation_type *)a2[3].__cat_,
    &v16);
  if ( v16.m_val )
  {
    if ( !(_BYTE)byte_2B128B8 && __cxa_guard_acquire(&byte_2B128B8) )
    {
      __cxa_atexit((void (*)(void *))&std::error_category::~error_category, off_2870A20, &dso_handle);
      __cxa_guard_release(&byte_2B128B8);
    }
    *(_DWORD *)a3 = 3;
    *(_QWORD *)(a3 + 8) = off_2870A20;
    v4 = std::__put_character_sequence<char,std::char_traits<char>>(
           (std::ostream *)&v22,
           "Error getting remote endpoint: ",
           0x1Fu);
    m_val = v16.m_val;
    v6 = (const char *)(*((__int64 (__fastcall **)(const boost::system::error_category *))v16.m_cat->_vptr$error_category
                        + 2))(v16.m_cat);
    v7 = strlen(v6);
    v8 = std::__put_character_sequence<char,std::char_traits<char>>(v4, v6, v7);
    __str = 58;
    v9 = std::__put_character_sequence<char,std::char_traits<char>>(v8, &__str, 1u);
    std::ostream::operator<<(v9, m_val);
    v10 = std::__put_character_sequence<char,std::char_traits<char>>(v4, " (", 2u);
    (*((void (__fastcall **)(char *, const boost::system::error_category *, _QWORD))v16.m_cat->_vptr$error_category + 3))(
      &__str,
      v16.m_cat,
      (unsigned int)v16.m_val);
    if ( (__str & 1) != 0 )
    {
      v11 = (const char *)ptr;
      v12 = v19;
    }
    else
    {
      v12 = (unsigned __int64)(unsigned __int8)__str >> 1;
      v11 = &v18;
    }
    v14 = std::__put_character_sequence<char,std::char_traits<char>>(v10, v11, v12);
    std::__put_character_sequence<char,std::char_traits<char>>(v14, ")", 1u);
    if ( (__str & 1) != 0 )
      operator delete(ptr);
    std::stringbuf::str((__int64)this, (__int64)v23);
  }
  else
  {
    v13 = std::system_category();
    *(_DWORD *)a3 = 0;
    *(_QWORD *)(a3 + 8) = v13;
    boost::asio::ip::operator<<<char,std::char_traits<char>,boost::asio::ip::tcp>((std::ostream *)&v22, &endpoint);
    std::stringbuf::str((__int64)this, (__int64)v23);
  }
  *(_QWORD *)&v21 = &off_28751B0;
  v27[0] = off_2875200;
  v22 = &off_28751D8;
  v23[0] = &off_28753A8;
  if ( (v24 & 1) != 0 )
    operator delete(v25[0]);
  std::streambuf::~streambuf();
  std::iostream::~iostream(&v21, off_2875218);
  std::ios::~ios();
  return this;
}


// Address: 0x260b3c0 | Name: _ZN11websocketpp9transport4asio10tls_socket10connection12translate_ecEN5boost6system10error_codeE
__int64 __fastcall websocketpp::transport::asio::tls_socket::connection::translate_ec(
        websocketpp::transport::asio::tls_socket::connection *this,
        boost::system::error_code ec)
{
  void (__fastcall ***m_cat)(boost::system::error_category *__hidden); // rbx
  unsigned int v3; // ebx

  m_cat = (void (__fastcall ***)(boost::system::error_category *__hidden))ec.m_cat;
  if ( !(_BYTE)byte_2B114E8 && __cxa_guard_acquire(&byte_2B114E8) )
    __cxa_guard_release(&byte_2B114E8);
  if ( m_cat == off_2870A10 )
  {
    if ( ec.m_val == 1 )
    {
      v3 = 8;
      if ( (_BYTE)byte_2B128B0 )
        return v3;
    }
    else
    {
      v3 = 11;
      if ( (_BYTE)byte_2B128B0 )
        return v3;
    }
  }
  else
  {
    v3 = 2;
    if ( (_BYTE)byte_2B128B0 )
      return v3;
  }
  if ( __cxa_guard_acquire(&byte_2B128B0) )
  {
    qword_2B128A8 = (__int64)off_29C2FF8;
    __cxa_atexit((void (*)(void *))&std::error_category::~error_category, &qword_2B128A8, &dso_handle);
    __cxa_guard_release(&byte_2B128B0);
  }
  return v3;
}


// Address: 0x26182e0 | Name: _ZN11websocketpp9transport4asio10tls_socket8endpoint4initENSt3__110shared_ptrINS2_10connectionEEE
__int64 __fastcall websocketpp::transport::asio::tls_socket::endpoint::init(
        websocketpp::transport::asio::tls_socket::endpoint *this,
        websocketpp::transport::asio::tls_socket::endpoint::socket_con_ptr scon)
{
  std::weak_ptr<websocketpp::transport::asio::tls_socket::connection>::element_type *ptr; // r13
  websocketpp::transport::asio::tls_socket::endpoint *f; // rdi
  _BYTE *v5; // rax
  std::function<void (std::weak_ptr<void>,boost::asio::ssl::stream<boost::asio::basic_stream_socket<boost::asio::ip::tcp,boost::asio::stream_socket_service<boost::asio::ip::tcp> > > &)> *p_m_socket_init_handler; // r13
  std::weak_ptr<websocketpp::transport::asio::tls_socket::connection>::element_type *v7; // rbx
  websocketpp::transport::asio::tls_socket::endpoint *v8; // rdi
  _BYTE *v9; // rax
  std::function<std::shared_ptr<boost::asio::ssl::context> (std::weak_ptr<void>)> *p_m_tls_init_handler; // rbx
  _BYTE v12[32]; // [rsp+0h] [rbp-C8h] BYREF
  _BYTE *v13; // [rsp+20h] [rbp-A8h]
  _BYTE v14[32]; // [rsp+30h] [rbp-98h] BYREF
  _BYTE *v15; // [rsp+50h] [rbp-78h]
  std::function<void (std::weak_ptr<void>,boost::asio::ssl::stream<boost::asio::basic_stream_socket<boost::asio::ip::tcp,boost::asio::stream_socket_service<boost::asio::ip::tcp> > > &)> v16; // [rsp+60h] [rbp-68h] BYREF
  unsigned __int64 v17; // [rsp+98h] [rbp-30h]

  v17 = __readfsqword(0x28u);
  ptr = scon.__ptr_->__weak_this_.__ptr_;
  f = (websocketpp::transport::asio::tls_socket::endpoint *)this->m_socket_init_handler.__f_;
  if ( !f )
  {
    v15 = 0;
    p_m_socket_init_handler = &ptr->m_socket_init_handler;
LABEL_9:
    v16.__f_ = 0;
    goto LABEL_10;
  }
  if ( this == f )
  {
    v15 = v14;
    (*(void (__fastcall **)(websocketpp::transport::asio::tls_socket::endpoint *, _BYTE *, std::__shared_weak_count *))(*(_QWORD *)f->m_socket_init_handler.__buf_.__lx + 24LL))(
      f,
      v14,
      scon.__cntrl_);
    v5 = v15;
  }
  else
  {
    v5 = (_BYTE *)(*(__int64 (__fastcall **)(websocketpp::transport::asio::tls_socket::endpoint *, std::shared_ptr<websocketpp::transport::asio::tls_socket::connection>::element_type *, std::__shared_weak_count *))(*(_QWORD *)f->m_socket_init_handler.__buf_.__lx + 16LL))(
                    f,
                    scon.__ptr_,
                    scon.__cntrl_);
    v15 = v5;
  }
  p_m_socket_init_handler = &ptr->m_socket_init_handler;
  if ( !v5 )
    goto LABEL_9;
  if ( v14 == v5 )
  {
    v16.__f_ = (std::function<void (std::weak_ptr<void>,boost::asio::ssl::stream<boost::asio::basic_stream_socket<boost::asio::ip::tcp,boost::asio::stream_socket_service<boost::asio::ip::tcp> > > &)>::__base *)&v16;
    (*(void (__fastcall **)(_BYTE *, std::function<void (std::weak_ptr<void>,boost::asio::ssl::stream<boost::asio::basic_stream_socket<boost::asio::ip::tcp,boost::asio::stream_socket_service<boost::asio::ip::tcp> > > &)> *))(*(_QWORD *)v5 + 24LL))(
      v5,
      &v16);
  }
  else
  {
    v16.__f_ = (std::function<void (std::weak_ptr<void>,boost::asio::ssl::stream<boost::asio::basic_stream_socket<boost::asio::ip::tcp,boost::asio::stream_socket_service<boost::asio::ip::tcp> > > &)>::__base *)(*(__int64 (__fastcall **)(_BYTE *))(*(_QWORD *)v5 + 16LL))(v5);
  }
LABEL_10:
  std::function<void ()(std::weak_ptr<void>,boost::asio::ssl::stream<boost::asio::basic_stream_socket<boost::asio::ip::tcp,boost::asio::stream_socket_service<boost::asio::ip::tcp>>> &)>::swap(
    &v16,
    p_m_socket_init_handler);
  if ( &v16 == (std::function<void (std::weak_ptr<void>,boost::asio::ssl::stream<boost::asio::basic_stream_socket<boost::asio::ip::tcp,boost::asio::stream_socket_service<boost::asio::ip::tcp> > > &)> *)v16.__f_ )
  {
    (*((void (__fastcall **)(std::function<void (std::weak_ptr<void>,boost::asio::ssl::stream<boost::asio::basic_stream_socket<boost::asio::ip::tcp,boost::asio::stream_socket_service<boost::asio::ip::tcp> > > &)>::__base *))v16.__f_->_vptr$__base
     + 4))(v16.__f_);
  }
  else if ( v16.__f_ )
  {
    (*((void (**)(void))v16.__f_->_vptr$__base + 5))();
  }
  if ( v14 == v15 )
  {
    (*(void (__fastcall **)(_BYTE *))(*(_QWORD *)v15 + 32LL))(v15);
  }
  else if ( v15 )
  {
    (*(void (**)(void))(*(_QWORD *)v15 + 40LL))();
  }
  v7 = scon.__ptr_->__weak_this_.__ptr_;
  v8 = (websocketpp::transport::asio::tls_socket::endpoint *)this->m_tls_init_handler.__f_;
  if ( v8 )
  {
    if ( &this->m_tls_init_handler == (websocketpp::transport::asio::tls_socket::tls_init_handler *)v8 )
    {
      v13 = v12;
      (*(void (__fastcall **)(websocketpp::transport::asio::tls_socket::endpoint *))(*(_QWORD *)v8->m_socket_init_handler.__buf_.__lx
                                                                                   + 24LL))(v8);
      v9 = v13;
    }
    else
    {
      v9 = (_BYTE *)(*(__int64 (__fastcall **)(websocketpp::transport::asio::tls_socket::endpoint *))(*(_QWORD *)v8->m_socket_init_handler.__buf_.__lx + 16LL))(v8);
      v13 = v9;
    }
    p_m_tls_init_handler = &v7->m_tls_init_handler;
    if ( v9 )
    {
      if ( v12 == v9 )
      {
        v16.__f_ = (std::function<void (std::weak_ptr<void>,boost::asio::ssl::stream<boost::asio::basic_stream_socket<boost::asio::ip::tcp,boost::asio::stream_socket_service<boost::asio::ip::tcp> > > &)>::__base *)&v16;
        (*(void (__fastcall **)(_BYTE *, std::function<void (std::weak_ptr<void>,boost::asio::ssl::stream<boost::asio::basic_stream_socket<boost::asio::ip::tcp,boost::asio::stream_socket_service<boost::asio::ip::tcp> > > &)> *))(*(_QWORD *)v9 + 24LL))(
          v9,
          &v16);
      }
      else
      {
        v16.__f_ = (std::function<void (std::weak_ptr<void>,boost::asio::ssl::stream<boost::asio::basic_stream_socket<boost::asio::ip::tcp,boost::asio::stream_socket_service<boost::asio::ip::tcp> > > &)>::__base *)(*(__int64 (__fastcall **)(_BYTE *))(*(_QWORD *)v9 + 16LL))(v9);
      }
    }
    else
    {
      v16.__f_ = 0;
    }
  }
  else
  {
    v13 = 0;
    p_m_tls_init_handler = &v7->m_tls_init_handler;
    v16.__f_ = 0;
  }
  std::function<std::shared_ptr<boost::asio::ssl::context> ()(std::weak_ptr<void>)>::swap(
    (std::function<std::shared_ptr<boost::asio::ssl::context> (std::weak_ptr<void>)> *)&v16,
    p_m_tls_init_handler);
  if ( &v16 == (std::function<void (std::weak_ptr<void>,boost::asio::ssl::stream<boost::asio::basic_stream_socket<boost::asio::ip::tcp,boost::asio::stream_socket_service<boost::asio::ip::tcp> > > &)> *)v16.__f_ )
  {
    (*((void (__fastcall **)(std::function<void (std::weak_ptr<void>,boost::asio::ssl::stream<boost::asio::basic_stream_socket<boost::asio::ip::tcp,boost::asio::stream_socket_service<boost::asio::ip::tcp> > > &)>::__base *))v16.__f_->_vptr$__base
     + 4))(v16.__f_);
  }
  else if ( v16.__f_ )
  {
    (*((void (**)(void))v16.__f_->_vptr$__base + 5))();
  }
  if ( v12 == v13 )
  {
    (*(void (__fastcall **)(_BYTE *))(*(_QWORD *)v13 + 32LL))(v13);
  }
  else if ( v13 )
  {
    (*(void (**)(void))(*(_QWORD *)v13 + 40LL))();
  }
  std::system_category();
  return 0;
}


// Address: 0x2618d50 | Name: _ZN11websocketpp9transport4asio10tls_socket10connection9init_asioEPN5boost4asio10io_serviceENSt3__110shared_ptrINS6_6strandEEEb
__int64 __fastcall websocketpp::transport::asio::tls_socket::connection::init_asio(
        websocketpp::transport::asio::tls_socket::connection *this,
        websocketpp::transport::asio::tls_socket::connection::io_service_ptr service,
        websocketpp::transport::asio::tls_socket::connection::strand_ptr strand,
        __int64 is_server)
{
  std::function<std::shared_ptr<boost::asio::ssl::context> (std::weak_ptr<void>)>::__base *f; // rsi
  char cntrl; // r14
  std::shared_ptr<boost::asio::io_service::strand>::element_type *ptr; // r15
  volatile signed __int64 *v8; // rax
  websocketpp::transport::asio::tls_socket::connection::context_ptr v9; // xmm0
  volatile signed __int64 *v10; // rbp
  std::__shared_weak_count *v11; // rbp
  boost::asio::ssl::context *v12; // r13
  char *v13; // rbp
  volatile signed __int64 *v14; // r13
  std::shared_ptr<boost::asio::io_service::strand>::element_type *v15; // rcx
  volatile signed __int64 *impl; // rax
  volatile signed __int64 *v17; // rbp
  unsigned int v18; // ebx
  _QWORD *exception; // rax
  std::weak_ptr<void>::element_type *v21; // [rsp+10h] [rbp-58h] BYREF
  std::__shared_weak_count *v22; // [rsp+18h] [rbp-50h]
  std::__shared_weak_count *v23[2]; // [rsp+20h] [rbp-48h] BYREF

  f = this->m_tls_init_handler.__f_;
  if ( f )
  {
    cntrl = (char)strand.__cntrl_;
    ptr = strand.__ptr_;
    v21 = this->m_hdl.__ptr_;
    v8 = (volatile signed __int64 *)this->m_hdl.__cntrl_;
    v22 = (std::__shared_weak_count *)v8;
    if ( v8 )
    {
      _InterlockedAdd64(v8 + 2, 1u);
      f = this->m_tls_init_handler.__f_;
      if ( !f )
      {
        exception = __cxa_allocate_exception(8u);
        *exception = off_28852C8;
        __cxa_throw(
          exception,
          (struct type_info *)&`typeinfo for'std::bad_function_call,
          (void (*)(void *))&std::exception::~exception);
      }
    }
    (*((void (__fastcall **)(std::__shared_weak_count **, std::function<std::shared_ptr<boost::asio::ssl::context> (std::weak_ptr<void>)>::__base *, std::weak_ptr<void>::element_type **, std::__shared_weak_count *, __int64))f->_vptr$__base
     + 6))(
      v23,
      f,
      &v21,
      strand.__cntrl_,
      is_server);
    v9 = *(websocketpp::transport::asio::tls_socket::connection::context_ptr *)v23;
    *(_OWORD *)v23 = 0;
    v10 = (volatile signed __int64 *)this->m_context.__cntrl_;
    this->m_context = v9;
    if ( v10 && !_InterlockedExchangeAdd64(v10 + 1, 0xFFFFFFFFFFFFFFFFLL) )
    {
      (*(void (__fastcall **)(volatile signed __int64 *))(*v10 + 16))(v10);
      std::__shared_weak_count::__release_weak((std::__shared_weak_count *)v10);
    }
    v11 = v23[1];
    if ( v23[1] && !_InterlockedExchangeAdd64((volatile signed __int64 *)v23[1] + 1, 0xFFFFFFFFFFFFFFFFLL) )
    {
      (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v11 + 16LL))(v11);
      std::__shared_weak_count::__release_weak(v11);
    }
    if ( v22 )
      std::__shared_weak_count::__release_weak(v22);
    v12 = this->m_context.__ptr_;
    if ( v12 )
    {
      v13 = (char *)operator new(0x130u);
      *(_OWORD *)(v13 + 8) = 0;
      *(_QWORD *)v13 = off_29C3A48;
      boost::asio::ssl::stream<boost::asio::basic_stream_socket<boost::asio::ip::tcp,boost::asio::stream_socket_service<boost::asio::ip::tcp>>>::stream<boost::asio::io_service>(
        (boost::asio::ssl::stream<boost::asio::basic_stream_socket<boost::asio::ip::tcp,boost::asio::stream_socket_service<boost::asio::ip::tcp> > > *)(v13 + 24),
        service,
        v12);
      this->m_socket.__ptr_ = (std::shared_ptr<boost::asio::ssl::stream<boost::asio::basic_stream_socket<boost::asio::ip::tcp,boost::asio::stream_socket_service<boost::asio::ip::tcp> > > >::element_type *)(v13 + 24);
      v14 = (volatile signed __int64 *)this->m_socket.__cntrl_;
      this->m_socket.__cntrl_ = (std::__shared_weak_count *)v13;
      if ( v14 && !_InterlockedExchangeAdd64(v14 + 1, 0xFFFFFFFFFFFFFFFFLL) )
      {
        (*(void (__fastcall **)(volatile signed __int64 *))(*v14 + 16))(v14);
        std::__shared_weak_count::__release_weak((std::__shared_weak_count *)v14);
      }
      this->m_io_service = service;
      v15 = (std::shared_ptr<boost::asio::io_service::strand>::element_type *)ptr->service_;
      impl = (volatile signed __int64 *)ptr->impl_;
      if ( impl )
        _InterlockedAdd64(impl + 1, 1u);
      this->m_strand.__ptr_ = v15;
      v17 = (volatile signed __int64 *)this->m_strand.__cntrl_;
      this->m_strand.__cntrl_ = (std::__shared_weak_count *)impl;
      if ( v17 && !_InterlockedExchangeAdd64(v17 + 1, 0xFFFFFFFFFFFFFFFFLL) )
      {
        (*(void (__fastcall **)(volatile signed __int64 *))(*v17 + 16))(v17);
        std::__shared_weak_count::__release_weak((std::__shared_weak_count *)v17);
      }
      this->m_is_server = cntrl;
      v18 = 0;
      std::system_category();
      return v18;
    }
    v18 = 4;
    if ( (_BYTE)byte_2B128D0 )
      return v18;
  }
  else
  {
    v18 = 7;
    if ( (_BYTE)byte_2B128D0 )
      return v18;
  }
  if ( __cxa_guard_acquire(&byte_2B128D0) )
  {
    __cxa_atexit((void (*)(void *))&std::error_category::~error_category, &off_2870A28, &dso_handle);
    __cxa_guard_release(&byte_2B128D0);
  }
  return v18;
}


// Address: 0x26278c0 | Name: _ZN11websocketpp9transport4asio10tls_socket10connection8pre_initENSt3__18functionIFvRKNS4_10error_codeEEEE
void __fastcall websocketpp::transport::asio::tls_socket::connection::pre_init(
        websocketpp::transport::asio::tls_socket::connection *this,
        __int64 a2)
{
  std::function<void (std::weak_ptr<void>,boost::asio::ssl::stream<boost::asio::basic_stream_socket<boost::asio::ip::tcp,boost::asio::stream_socket_service<boost::asio::ip::tcp> > > &)>::__base *f; // rdi
  volatile signed __int64 *cntrl; // rcx
  __int64 v5; // rdi
  _QWORD *v6; // rax
  _QWORD *exception; // rax
  std::weak_ptr<void>::element_type *ptr; // [rsp+0h] [rbp-28h] BYREF
  std::__shared_weak_count *v9; // [rsp+8h] [rbp-20h]
  int v10; // [rsp+10h] [rbp-18h] BYREF
  __int64 v11; // [rsp+18h] [rbp-10h]

  f = this->m_socket_init_handler.__f_;
  if ( f )
  {
    ptr = this->m_hdl.__ptr_;
    cntrl = (volatile signed __int64 *)this->m_hdl.__cntrl_;
    v9 = (std::__shared_weak_count *)cntrl;
    if ( cntrl )
    {
      _InterlockedAdd64(cntrl + 2, 1u);
      f = this->m_socket_init_handler.__f_;
      if ( !f )
      {
        exception = __cxa_allocate_exception(8u);
        *exception = off_28852C8;
        __cxa_throw(
          exception,
          (struct type_info *)&`typeinfo for'std::bad_function_call,
          (void (*)(void *))&std::exception::~exception);
      }
    }
    (*((void (__fastcall **)(std::function<void (std::weak_ptr<void>,boost::asio::ssl::stream<boost::asio::basic_stream_socket<boost::asio::ip::tcp,boost::asio::stream_socket_service<boost::asio::ip::tcp> > > &)>::__base *, std::weak_ptr<void>::element_type **, std::shared_ptr<boost::asio::ssl::stream<boost::asio::basic_stream_socket<boost::asio::ip::tcp,boost::asio::stream_socket_service<boost::asio::ip::tcp> > > >::element_type *))f->_vptr$__base
     + 6))(
      f,
      &ptr,
      this->m_socket.__ptr_);
    if ( v9 )
      std::__shared_weak_count::__release_weak(v9);
  }
  v10 = 0;
  v11 = std::system_category();
  v5 = *(_QWORD *)(a2 + 32);
  if ( !v5 )
  {
    v6 = __cxa_allocate_exception(8u);
    *v6 = off_28852C8;
    __cxa_throw(
      v6,
      (struct type_info *)&`typeinfo for'std::bad_function_call,
      (void (*)(void *))&std::exception::~exception);
  }
  (*(void (__fastcall **)(__int64, int *))(*(_QWORD *)v5 + 48LL))(v5, &v10);
}


// Address: 0x2631140 | Name: _ZN11websocketpp9transport4asio10tls_socket10connection9post_initENSt3__18functionIFvRKNS4_10error_codeEEEE
void __fastcall websocketpp::transport::asio::tls_socket::connection::post_init(
        websocketpp::transport::asio::tls_socket::connection *this,
        __int64 a2)
{
  boost::asio::io_service::strand *ptr; // rbx
  boost::asio::ssl::stream<boost::asio::basic_stream_socket<boost::asio::ip::tcp,boost::asio::stream_socket_service<boost::asio::ip::tcp> > > *v4; // r14
  boost::asio::ssl::stream_base::handshake_type m_is_server; // r12d
  std::__shared_weak_count *cntrl; // rdi
  std::__shared_weak_count *v7; // rbp
  std::__shared_weak_count *v8; // rax
  __int64 v9; // rdx
  __int64 v10; // r8
  __int64 v11; // r9
  __int64 v12; // rdi
  std::function<void (const std::error_code &)>::__base *v13; // rax
  std::__shared_weak_count *v14; // rdi
  void (*v15)(websocketpp::transport::asio::tls_socket::connection *, std::function<void (const std::error_code &)>, const boost::system::error_code *); // rbx
  __int64 v16; // rax
  __int64 v17; // rdi
  std::__shared_weak_count *v18; // rbx
  volatile signed __int64 *v19; // rbx
  _QWORD *exception; // rax
  __m128i v21; // [rsp+0h] [rbp-E8h] BYREF
  std::__shared_weak_count *v22[2]; // [rsp+10h] [rbp-D8h]
  _BYTE v23[32]; // [rsp+20h] [rbp-C8h] BYREF
  std::function<void (const std::error_code &)>::__base *v24; // [rsp+40h] [rbp-A8h]
  boost::asio::detail::wrapped_handler<boost::asio::io_service::strand,std::__bind<void (websocketpp::transport::asio::tls_socket::connection::*)(std::function<void (const std::error_code &)>,const boost::system::error_code &),std::shared_ptr<websocketpp::transport::asio::tls_socket::connection>,std::function<void (const std::error_code &)> &,const std::placeholders::__ph<1> &>,boost::asio::detail::is_continuation_if_running> handler; // [rsp+50h] [rbp-98h] BYREF
  unsigned __int64 v26; // [rsp+B0h] [rbp-38h]

  v26 = __readfsqword(0x28u);
  if ( !(_BYTE)byte_2B128D0 && __cxa_guard_acquire(&byte_2B128D0) )
  {
    __cxa_atexit((void (*)(void *))&std::error_category::~error_category, &off_2870A28, &dso_handle);
    __cxa_guard_release(&byte_2B128D0);
  }
  this->m_ec.__val_ = 5;
  this->m_ec.__cat_ = (const std::error_category *)&off_2870A28;
  ptr = this->m_strand.__ptr_;
  v4 = this->m_socket.__ptr_;
  m_is_server = this->m_is_server;
  if ( ptr )
  {
    cntrl = this->__weak_this_.__cntrl_;
    if ( cntrl )
    {
      v7 = (std::__shared_weak_count *)this->__weak_this_.__ptr_;
      v8 = (std::__shared_weak_count *)std::__shared_weak_count::lock(cntrl);
      if ( v8 )
      {
        v21 = (__m128i)(unsigned __int64)websocketpp::transport::asio::tls_socket::connection::handle_init;
        v22[0] = v7;
        v22[1] = v8;
        v12 = *(_QWORD *)(a2 + 32);
        if ( v12 )
        {
          if ( a2 == v12 )
          {
            v24 = (std::function<void (const std::error_code &)>::__base *)v23;
            (*(void (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v12 + 24LL))(v12, v23);
            v13 = v24;
          }
          else
          {
            v13 = (std::function<void (const std::error_code &)>::__base *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
            v24 = v13;
          }
        }
        else
        {
          v24 = 0;
          v13 = 0;
        }
        handler.dispatcher_ = *ptr;
        *(__m128i *)&handler.handler_.__f_ = _mm_load_si128(&v21);
        handler.handler_.__bound_args_.__base_.std::__tuple_leaf<0,std::shared_ptr<websocketpp::transport::asio::tls_socket::connection>,false> = *(std::__tuple_leaf<0,std::shared_ptr<websocketpp::transport::asio::tls_socket::connection>,false> *)v22;
        *(_OWORD *)v22 = 0;
        if ( v13 )
        {
          if ( v23 == (_BYTE *)v13 )
          {
            handler.handler_.__bound_args_.__base_.__value_.__f_ = (std::function<void (const std::error_code &)>::__base *)&handler.handler_.__bound_args_.__base_.std::__tuple_leaf<1,std::function<void (const std::error_code &)>,false>;
            (*((void (__fastcall **)(std::function<void (const std::error_code &)>::__base *, std::__tuple_leaf<1,std::function<void (const std::error_code &)>,false> *, __int64, int (**)(void), __int64, __int64, __int64, __int64, std::__shared_weak_count *))v13->_vptr$__base
             + 3))(
              v13,
              &handler.handler_.__bound_args_.__base_.std::__tuple_leaf<1,std::function<void (const std::error_code &)>,false>,
              v9,
              v13->_vptr$__base,
              v10,
              v11,
              v21.m128i_i64[0],
              v21.m128i_i64[1],
              v22[0]);
          }
          else
          {
            handler.handler_.__bound_args_.__base_.__value_.__f_ = v13;
            v24 = 0;
          }
        }
        else
        {
          handler.handler_.__bound_args_.__base_.__value_.__f_ = 0;
        }
        boost::asio::ssl::stream<boost::asio::basic_stream_socket<boost::asio::ip::tcp,boost::asio::stream_socket_service<boost::asio::ip::tcp>>>::async_handshake<boost::asio::detail::wrapped_handler<boost::asio::io_service::strand,std::__bind<void (websocketpp::transport::asio::tls_socket::connection::*)(std::function<void ()(std::error_code const&)>,boost::system::error_code const&),std::shared_ptr<websocketpp::transport::asio::tls_socket::connection>,std::function<void ()(std::error_code const&)>&,std::placeholders::__ph<1> const&>,boost::asio::detail::is_continuation_if_running>>(
          v4,
          m_is_server,
          &handler);
        if ( &handler.handler_.__bound_args_.__base_.std::__tuple_leaf<1,std::function<void (const std::error_code &)>,false> == (std::__tuple_leaf<1,std::function<void (const std::error_code &)>,false> *)handler.handler_.__bound_args_.__base_.__value_.__f_ )
        {
          (*((void (__fastcall **)(std::function<void (const std::error_code &)>::__base *))handler.handler_.__bound_args_.__base_.__value_.__f_->_vptr$__base
           + 4))(handler.handler_.__bound_args_.__base_.__value_.__f_);
        }
        else if ( handler.handler_.__bound_args_.__base_.__value_.__f_ )
        {
          (*((void (**)(void))handler.handler_.__bound_args_.__base_.__value_.__f_->_vptr$__base + 5))();
        }
        v18 = handler.handler_.__bound_args_.__base_.__value_.__cntrl_;
        if ( handler.handler_.__bound_args_.__base_.__value_.__cntrl_
          && !_InterlockedExchangeAdd64(
                (volatile signed __int64 *)handler.handler_.__bound_args_.__base_.__value_.__cntrl_ + 1,
                0xFFFFFFFFFFFFFFFFLL) )
        {
          (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v18 + 16LL))(v18);
          std::__shared_weak_count::__release_weak(v18);
        }
        if ( v23 == (_BYTE *)v24 )
        {
          (*((void (__fastcall **)(std::function<void (const std::error_code &)>::__base *))v24->_vptr$__base + 4))(v24);
        }
        else if ( v24 )
        {
          (*((void (**)(void))v24->_vptr$__base + 5))();
        }
        v19 = (volatile signed __int64 *)v22[1];
        if ( !v22[1] )
          return;
LABEL_40:
        if ( !_InterlockedExchangeAdd64(v19 + 1, 0xFFFFFFFFFFFFFFFFLL) )
        {
          (*(void (__fastcall **)(volatile signed __int64 *))(*v19 + 16))(v19);
          std::__shared_weak_count::__release_weak((std::__shared_weak_count *)v19);
        }
        return;
      }
    }
LABEL_45:
    exception = __cxa_allocate_exception(8u);
    *exception = (char *)&`vtable for'std::bad_weak_ptr + 16;
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::bad_weak_ptr,
      (void (*)(void *))&std::bad_weak_ptr::~bad_weak_ptr);
  }
  v14 = this->__weak_this_.__cntrl_;
  if ( !v14 )
    goto LABEL_45;
  v15 = (void (*)(websocketpp::transport::asio::tls_socket::connection *, std::function<void (const std::error_code &)>, const boost::system::error_code *))this->__weak_this_.__ptr_;
  v16 = std::__shared_weak_count::lock(v14);
  if ( !v16 )
    goto LABEL_45;
  handler.dispatcher_ = (boost::asio::io_service::strand)(unsigned __int64)websocketpp::transport::asio::tls_socket::connection::handle_init;
  handler.handler_.__f_ = v15;
  *((_QWORD *)&handler.handler_.__f_ + 1) = v16;
  v17 = *(_QWORD *)(a2 + 32);
  if ( v17 )
  {
    if ( a2 == v17 )
    {
      *(_QWORD *)&handler.handler_.__bound_args_.__base_.__value_.__buf_.__lx[16] = &handler.handler_.__bound_args_;
      (*(void (__fastcall **)(__int64, std::__bind<void (websocketpp::transport::asio::tls_socket::connection::*)(std::function<void (const std::error_code &)>,const boost::system::error_code &),std::shared_ptr<websocketpp::transport::asio::tls_socket::connection>,std::function<void (const std::error_code &)> &,const std::placeholders::__ph<1> &>::_Td *))(*(_QWORD *)v17 + 24LL))(
        v17,
        &handler.handler_.__bound_args_);
    }
    else
    {
      *(_QWORD *)&handler.handler_.__bound_args_.__base_.__value_.__buf_.__lx[16] = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
    }
  }
  else
  {
    *(_QWORD *)&handler.handler_.__bound_args_.__base_.__value_.__buf_.__lx[16] = 0;
  }
  boost::asio::ssl::stream<boost::asio::basic_stream_socket<boost::asio::ip::tcp,boost::asio::stream_socket_service<boost::asio::ip::tcp>>>::async_handshake<std::__bind<void (websocketpp::transport::asio::tls_socket::connection::*)(std::function<void ()(std::error_code const&)>,boost::system::error_code const&),std::shared_ptr<websocketpp::transport::asio::tls_socket::connection>,std::function<void ()(std::error_code const&)>&,std::placeholders::__ph<1> const&>>(
    v4,
    m_is_server,
    (std::__bind<void (websocketpp::transport::asio::tls_socket::connection::*)(std::function<void (const std::error_code &)>,const boost::system::error_code &),std::shared_ptr<websocketpp::transport::asio::tls_socket::connection>,std::function<void (const std::error_code &)> &,const std::placeholders::__ph<1> &> *)&handler);
  if ( &handler.handler_.__bound_args_ == (std::__bind<void (websocketpp::transport::asio::tls_socket::connection::*)(std::function<void (const std::error_code &)>,const boost::system::error_code &),std::shared_ptr<websocketpp::transport::asio::tls_socket::connection>,std::function<void (const std::error_code &)> &,const std::placeholders::__ph<1> &>::_Td *)*(boost::asio::detail::wrapped_handler<boost::asio::io_service::strand,std::__bind<void (websocketpp::transport::asio::tls_socket::connection::*)(std::function<void (const std::error_code &)>,const boost::system::error_code &),std::shared_ptr<websocketpp::transport::asio::tls_socket::connection>,std::function<void (const std::error_code &)> &,const std::placeholders::__ph<1> &>,boost::asio::detail::is_continuation_if_running> **)&handler.handler_.__bound_args_.__base_.__value_.__buf_.__lx[16] )
  {
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)&handler.handler_.__bound_args_.__base_.__value_.__buf_.__lx[16] + 32LL))(*(_QWORD *)&handler.handler_.__bound_args_.__base_.__value_.__buf_.__lx[16]);
  }
  else if ( *(_QWORD *)&handler.handler_.__bound_args_.__base_.__value_.__buf_.__lx[16] )
  {
    (*(void (**)(void))(**(_QWORD **)&handler.handler_.__bound_args_.__base_.__value_.__buf_.__lx[16] + 40LL))();
  }
  v19 = (volatile signed __int64 *)*((_QWORD *)&handler.handler_.__f_ + 1);
  if ( *((_QWORD *)&handler.handler_.__f_ + 1) )
    goto LABEL_40;
}


// Address: 0x2631a20 | Name: _ZN11websocketpp9transport4asio10tls_socket10connection11handle_initENSt3__18functionIFvRKNS4_10error_codeEEEERKN5boost6system10error_codeE
void __fastcall websocketpp::transport::asio::tls_socket::connection::handle_init(
        websocketpp::transport::asio::tls_socket::connection *this,
        const boost::system::error_code *ec,
        _DWORD *a3,
        websocketpp::transport::init_handler callback)
{
  const std::error_category *v5; // r15
  int v6; // ebp
  __int64 v7; // rdi
  _QWORD *exception; // rax

  if ( *a3 )
  {
    v5 = (const std::error_category *)&off_2870A28;
    v6 = 8;
    if ( !(_BYTE)byte_2B128D0 && __cxa_guard_acquire(&byte_2B128D0) )
    {
      v5 = (const std::error_category *)&off_2870A28;
      __cxa_atexit((void (*)(void *))&std::error_category::~error_category, &off_2870A28, &dso_handle);
      __cxa_guard_release(&byte_2B128D0);
    }
  }
  else
  {
    v6 = 0;
    v5 = (const std::error_category *)std::system_category();
  }
  this->m_ec.__val_ = v6;
  this->m_ec.__cat_ = v5;
  v7 = *(_QWORD *)&ec[2].m_val;
  if ( !v7 )
  {
    exception = __cxa_allocate_exception(8u);
    *exception = off_28852C8;
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::bad_function_call,
      (void (*)(void *))&std::exception::~exception);
  }
  (*(void (__fastcall **)(__int64, std::error_code *))(*(_QWORD *)v7 + 48LL))(v7, &this->m_ec);
}


