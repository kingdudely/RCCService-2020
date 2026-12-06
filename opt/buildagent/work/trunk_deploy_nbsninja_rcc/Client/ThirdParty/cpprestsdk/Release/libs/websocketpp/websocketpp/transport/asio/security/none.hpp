// Address: 0x2655950 | Name: _ZNK11websocketpp9transport4asio12basic_socket10connection19get_remote_endpointERNSt3__110error_codeE
websocketpp::transport::asio::basic_socket::connection *__fastcall websocketpp::transport::asio::basic_socket::connection::get_remote_endpoint(
        websocketpp::transport::asio::basic_socket::connection *this,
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
    (const boost::asio::detail::reactive_socket_service<boost::asio::ip::tcp> *)(*(_QWORD *)(*(_QWORD *)&a2[1].__val_
                                                                                           + 24LL)
                                                                               + 40LL),
    *(const boost::asio::detail::reactive_socket_service<boost::asio::ip::tcp>::implementation_type **)&a2[1].__val_,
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


// Address: 0x2656340 | Name: _ZN11websocketpp9transport4asio12basic_socket10connection14async_shutdownENSt3__18functionIFvRKN5boost6system10error_codeEEEE
void __fastcall websocketpp::transport::asio::basic_socket::connection::async_shutdown(
        websocketpp::transport::asio::basic_socket::connection *this,
        __int64 a2)
{
  boost::asio::detail::socket_type socket; // ebp
  int *v3; // rbx
  int v4; // ebp
  int v5; // ebx
  __int64 v6; // rdi
  _QWORD *exception; // rax
  int v8; // [rsp+0h] [rbp-28h] BYREF
  const boost::system::error_category *v9; // [rsp+8h] [rbp-20h]

  v8 = 0;
  v9 = boost::system::system_category();
  socket = this->m_socket.__ptr_->implementation.socket_;
  if ( socket == -1 )
  {
    v5 = 9;
  }
  else
  {
    v3 = __errno_location();
    *v3 = 0;
    v4 = shutdown(socket, 2);
    v8 = *v3;
    v9 = boost::system::system_category();
    if ( v4 )
      goto LABEL_6;
    v5 = 0;
  }
  v8 = v5;
  v9 = boost::system::system_category();
LABEL_6:
  v6 = *(_QWORD *)(a2 + 32);
  if ( !v6 )
  {
    exception = __cxa_allocate_exception(8u);
    *exception = off_28852C8;
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::bad_function_call,
      (void (*)(void *))&std::exception::~exception);
  }
  (*(void (__fastcall **)(__int64, int *))(*(_QWORD *)v6 + 48LL))(v6, &v8);
}


// Address: 0x265e9e0 | Name: _ZN11websocketpp9transport4asio12basic_socket8endpoint4initENSt3__110shared_ptrINS2_10connectionEEE
__int64 __fastcall websocketpp::transport::asio::basic_socket::endpoint::init(
        websocketpp::transport::asio::basic_socket::endpoint *this,
        websocketpp::transport::asio::basic_socket::endpoint::socket_con_ptr scon)
{
  std::weak_ptr<websocketpp::transport::asio::basic_socket::connection>::element_type *ptr; // r14
  websocketpp::transport::asio::basic_socket::endpoint *f; // rdi
  _BYTE *v5; // rax
  std::function<void (std::weak_ptr<void>,boost::asio::basic_stream_socket<boost::asio::ip::tcp,boost::asio::stream_socket_service<boost::asio::ip::tcp> > &)> *p_m_socket_init_handler; // r14
  _BYTE v8[32]; // [rsp+0h] [rbp-88h] BYREF
  _BYTE *v9; // [rsp+20h] [rbp-68h]
  std::function<void (std::weak_ptr<void>,boost::asio::basic_stream_socket<boost::asio::ip::tcp,boost::asio::stream_socket_service<boost::asio::ip::tcp> > &)> v10; // [rsp+30h] [rbp-58h] BYREF
  unsigned __int64 v11; // [rsp+68h] [rbp-20h]

  v11 = __readfsqword(0x28u);
  ptr = scon.__ptr_->__weak_this_.__ptr_;
  f = (websocketpp::transport::asio::basic_socket::endpoint *)this->m_socket_init_handler.__f_;
  if ( !f )
  {
    v9 = 0;
    p_m_socket_init_handler = &ptr->m_socket_init_handler;
LABEL_9:
    v10.__f_ = 0;
    goto LABEL_10;
  }
  if ( this == f )
  {
    v9 = v8;
    (*(void (__fastcall **)(websocketpp::transport::asio::basic_socket::endpoint *, _BYTE *, std::__shared_weak_count *))(*(_QWORD *)f->m_socket_init_handler.__buf_.__lx + 24LL))(
      f,
      v8,
      scon.__cntrl_);
    v5 = v9;
  }
  else
  {
    v5 = (_BYTE *)(*(__int64 (__fastcall **)(websocketpp::transport::asio::basic_socket::endpoint *, std::shared_ptr<websocketpp::transport::asio::basic_socket::connection>::element_type *, std::__shared_weak_count *))(*(_QWORD *)f->m_socket_init_handler.__buf_.__lx + 16LL))(
                    f,
                    scon.__ptr_,
                    scon.__cntrl_);
    v9 = v5;
  }
  p_m_socket_init_handler = &ptr->m_socket_init_handler;
  if ( !v5 )
    goto LABEL_9;
  if ( v8 == v5 )
  {
    v10.__f_ = (std::function<void (std::weak_ptr<void>,boost::asio::basic_stream_socket<boost::asio::ip::tcp,boost::asio::stream_socket_service<boost::asio::ip::tcp> > &)>::__base *)&v10;
    (*(void (__fastcall **)(_BYTE *, std::function<void (std::weak_ptr<void>,boost::asio::basic_stream_socket<boost::asio::ip::tcp,boost::asio::stream_socket_service<boost::asio::ip::tcp> > &)> *))(*(_QWORD *)v5 + 24LL))(
      v5,
      &v10);
  }
  else
  {
    v10.__f_ = (std::function<void (std::weak_ptr<void>,boost::asio::basic_stream_socket<boost::asio::ip::tcp,boost::asio::stream_socket_service<boost::asio::ip::tcp> > &)>::__base *)(*(__int64 (__fastcall **)(_BYTE *))(*(_QWORD *)v5 + 16LL))(v5);
  }
LABEL_10:
  std::function<void ()(std::weak_ptr<void>,boost::asio::basic_stream_socket<boost::asio::ip::tcp,boost::asio::stream_socket_service<boost::asio::ip::tcp>> &)>::swap(
    &v10,
    p_m_socket_init_handler);
  if ( &v10 == (std::function<void (std::weak_ptr<void>,boost::asio::basic_stream_socket<boost::asio::ip::tcp,boost::asio::stream_socket_service<boost::asio::ip::tcp> > &)> *)v10.__f_ )
  {
    (*(void (__fastcall **)(std::function<void (std::weak_ptr<void>,boost::asio::basic_stream_socket<boost::asio::ip::tcp,boost::asio::stream_socket_service<boost::asio::ip::tcp> > &)>::__base *))(*(_QWORD *)v10.__f_ + 32LL))(v10.__f_);
  }
  else if ( v10.__f_ )
  {
    (*(void (**)(void))(*(_QWORD *)v10.__f_ + 40LL))();
  }
  if ( v8 == v9 )
  {
    (*(void (__fastcall **)(_BYTE *))(*(_QWORD *)v9 + 32LL))(v9);
  }
  else if ( v9 )
  {
    (*(void (**)(void))(*(_QWORD *)v9 + 40LL))();
  }
  std::system_category();
  return 0;
}


// Address: 0x265f490 | Name: _ZN11websocketpp9transport4asio12basic_socket10connection9init_asioEPN5boost4asio10io_serviceENSt3__110shared_ptrINS6_6strandEEEb
__int64 __fastcall websocketpp::transport::asio::basic_socket::connection::init_asio(
        websocketpp::transport::asio::basic_socket::connection *this,
        websocketpp::transport::asio::basic_socket::connection::io_service_ptr service,
        websocketpp::transport::asio::basic_socket::connection::strand_ptr a3)
{
  unsigned int v3; // ebp
  char *v5; // rbp
  boost::asio::detail::service_registry *service_registry; // rdi
  volatile signed __int64 *cntrl; // r14
  boost::asio::io_service::service::key_0 v9; // [rsp+0h] [rbp-28h] BYREF

  if ( this->m_state )
  {
    v3 = 3;
    if ( !(_BYTE)byte_2B128D0 && __cxa_guard_acquire(&byte_2B128D0) )
    {
      __cxa_atexit((void (*)(void *))&std::error_category::~error_category, &off_2870A28, &dso_handle);
      __cxa_guard_release(&byte_2B128D0);
    }
  }
  else
  {
    v5 = (char *)operator new(0x38u);
    *(_OWORD *)(v5 + 8) = 0;
    *(_QWORD *)v5 = off_29C4F98;
    *((_DWORD *)v5 + 10) = 2;
    service_registry = service->service_registry_;
    v9.type_info_ = (const std::type_info *)&`typeinfo for'boost::asio::detail::typeid_wrapper<boost::asio::stream_socket_service<boost::asio::ip::tcp>>;
    v9.id_ = 0;
    *((_QWORD *)v5 + 6) = boost::asio::detail::service_registry::do_use_service(
                            service_registry,
                            &v9,
                            boost::asio::detail::service_registry::create<boost::asio::stream_socket_service<boost::asio::ip::tcp>>);
    *((_DWORD *)v5 + 6) = -1;
    v5[28] = 0;
    this->m_socket.__ptr_ = (std::shared_ptr<boost::asio::basic_stream_socket<boost::asio::ip::tcp,boost::asio::stream_socket_service<boost::asio::ip::tcp> > >::element_type *)(v5 + 24);
    cntrl = (volatile signed __int64 *)this->m_socket.__cntrl_;
    this->m_socket.__cntrl_ = (std::__shared_weak_count *)v5;
    if ( cntrl && !_InterlockedExchangeAdd64(cntrl + 1, 0xFFFFFFFFFFFFFFFFLL) )
    {
      (*(void (__fastcall **)(volatile signed __int64 *))(*cntrl + 16))(cntrl);
      std::__shared_weak_count::__release_weak((std::__shared_weak_count *)cntrl);
    }
    this->m_state = websocketpp::transport::asio::basic_socket::connection::state::READY;
    v3 = 0;
    std::system_category();
  }
  return v3;
}


// Address: 0x2669250 | Name: _ZN11websocketpp9transport4asio12basic_socket10connection8pre_initENSt3__18functionIFvRKNS4_10error_codeEEEE
void __fastcall websocketpp::transport::asio::basic_socket::connection::pre_init(
        websocketpp::transport::asio::basic_socket::connection *this,
        __int64 a2)
{
  std::function<void (std::weak_ptr<void>,boost::asio::basic_stream_socket<boost::asio::ip::tcp,boost::asio::stream_socket_service<boost::asio::ip::tcp> > &)>::__base *f; // rdi
  volatile signed __int64 *cntrl; // rax
  void (***v5)(std::error_category *__hidden); // rax
  __int64 v6; // rdi
  _QWORD *v7; // rax
  _QWORD *exception; // rax
  int v9; // [rsp+8h] [rbp-30h] BYREF
  void (***v10)(std::error_category *__hidden); // [rsp+10h] [rbp-28h]
  std::weak_ptr<void>::element_type *ptr; // [rsp+18h] [rbp-20h] BYREF
  std::__shared_weak_count *v12; // [rsp+20h] [rbp-18h]

  if ( this->m_state == websocketpp::transport::asio::basic_socket::connection::state::READY )
  {
    f = this->m_socket_init_handler.__f_;
    if ( f )
    {
      ptr = this->m_hdl.__ptr_;
      cntrl = (volatile signed __int64 *)this->m_hdl.__cntrl_;
      v12 = (std::__shared_weak_count *)cntrl;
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
      (*(void (__fastcall **)(std::function<void (std::weak_ptr<void>,boost::asio::basic_stream_socket<boost::asio::ip::tcp,boost::asio::stream_socket_service<boost::asio::ip::tcp> > &)>::__base *, std::weak_ptr<void>::element_type **, std::shared_ptr<boost::asio::basic_stream_socket<boost::asio::ip::tcp,boost::asio::stream_socket_service<boost::asio::ip::tcp> > >::element_type *))(*(_QWORD *)f + 48LL))(
        f,
        &ptr,
        this->m_socket.__ptr_);
      if ( v12 )
        std::__shared_weak_count::__release_weak(v12);
    }
    this->m_state = websocketpp::transport::asio::basic_socket::connection::state::READING;
    v9 = 0;
    v5 = (void (***)(std::error_category *__hidden))std::system_category();
  }
  else
  {
    if ( !(_BYTE)byte_2B128D0 && __cxa_guard_acquire(&byte_2B128D0) )
    {
      __cxa_atexit((void (*)(void *))&std::error_category::~error_category, &off_2870A28, &dso_handle);
      __cxa_guard_release(&byte_2B128D0);
    }
    v9 = 3;
    v5 = &off_2870A28;
  }
  v10 = v5;
  v6 = *(_QWORD *)(a2 + 32);
  if ( !v6 )
  {
    v7 = __cxa_allocate_exception(8u);
    *v7 = off_28852C8;
    __cxa_throw(
      v7,
      (struct type_info *)&`typeinfo for'std::bad_function_call,
      (void (*)(void *))&std::exception::~exception);
  }
  (*(void (__fastcall **)(__int64, int *))(*(_QWORD *)v6 + 48LL))(v6, &v9);
}


