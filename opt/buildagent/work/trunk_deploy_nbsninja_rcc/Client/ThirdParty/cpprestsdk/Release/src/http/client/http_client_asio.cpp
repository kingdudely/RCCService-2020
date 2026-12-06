// Address: 0x2692e00 | Name: _ZN3web4http6client7details20http_network_handlerC2ERKNS_3uriERKNS1_18http_client_configE
void __fastcall web::http::client::details::http_network_handler::http_network_handler(
        web::http::client::details::http_network_handler *this,
        const web::uri *base_uri,
        const web::http::client::http_client_config *client_config)
{
  std::shared_ptr<web::http::client::details::_http_client_communicator> v3; // [rsp+0h] [rbp-28h]

  this->std::enable_shared_from_this<web::http::http_pipeline_stage> = 0;
  this->m_next_stage = 0;
  this->_vptr$http_pipeline_stage = (int (**)(void))off_29C6C90;
  std::shared_ptr<web::http::client::details::asio_client>::make_shared<web::uri const&,web::http::client::http_client_config const&>(
    base_uri,
    client_config);
  this->m_http_client_impl = v3;
}


// Address: 0x2692e90 | Name: _ZN3web4http6client7details20http_network_handler9propagateENS0_12http_requestE
web::http::client::details::http_network_handler *__fastcall web::http::client::details::http_network_handler::propagate(
        web::http::client::details::http_network_handler *this,
        web::http::http_request request)
{
  volatile signed __int64 *cntrl; // rax
  __int64 v4; // rdi
  std::__shared_weak_count *v5; // rbx
  std::__shared_weak_count *v6; // rbx
  std::__shared_weak_count *v7; // rbx
  std::__shared_weak_count *v9; // [rsp+0h] [rbp-A8h] BYREF
  std::__shared_weak_count *v10; // [rsp+8h] [rbp-A0h]
  std::shared_ptr<web::http::client::details::request_context> requesta; // [rsp+10h] [rbp-98h] BYREF
  std::__shared_weak_count *v12[2]; // [rsp+20h] [rbp-88h]
  __int64 v13; // [rsp+30h] [rbp-78h] BYREF
  __int64 v14; // [rsp+38h] [rbp-70h]
  char v15; // [rsp+48h] [rbp-60h]
  void *ptr[2]; // [rsp+50h] [rbp-58h]
  __int128 v17; // [rsp+60h] [rbp-48h]
  __int16 v18; // [rsp+70h] [rbp-38h]
  __m128 v19; // [rsp+80h] [rbp-28h]

  web::http::client::details::asio_context::create_request_context(
    (std::shared_ptr<web::http::client::details::_http_client_communicator> *)((char *)request._m_impl.__ptr_ + 40),
    (web::http::http_request *)request._m_impl.__cntrl_);
  v9 = (std::__shared_weak_count *)requesta.__ptr_->m_request_completion._M_Impl.__ptr_;
  cntrl = (volatile signed __int64 *)requesta.__ptr_->m_request_completion._M_Impl.__cntrl_;
  v10 = (std::__shared_weak_count *)cntrl;
  if ( cntrl )
    _InterlockedAdd64(cntrl + 1, 1u);
  pplx::get_ambient_scheduler();
  *(__m128 *)v12 = v19;
  _mm_storel_ps((double *)&v13, v19);
  v14 = 0;
  v15 = 0;
  v17 = 0;
  *(_OWORD *)ptr = 0;
  v18 = 0;
  pplx::create_task<pplx::task_completion_event<web::http::http_response>>(
    (pplx::task<web::http::http_response> *)this,
    v9);
  if ( ptr[1] )
  {
    *(void **)&v17 = ptr[1];
    operator delete(ptr[1]);
  }
  v4 = v14;
  if ( v14 && !_InterlockedSub64((volatile signed __int64 *)(v14 + 8), 1u) )
    (*(void (__fastcall **)(__int64, std::__shared_weak_count **))(*(_QWORD *)v4 + 16LL))(v4, &v9);
  v14 = 0;
  v5 = v12[1];
  if ( v12[1] && !_InterlockedExchangeAdd64((volatile signed __int64 *)v12[1] + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(std::__shared_weak_count *, std::__shared_weak_count **))(*(_QWORD *)v5 + 16LL))(v5, &v9);
    std::__shared_weak_count::__release_weak(v5);
  }
  v6 = v10;
  if ( v10 && !_InterlockedExchangeAdd64((volatile signed __int64 *)v10 + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(std::__shared_weak_count *, std::__shared_weak_count **))(*(_QWORD *)v6 + 16LL))(v6, &v9);
    std::__shared_weak_count::__release_weak(v6);
  }
  web::http::client::details::_http_client_communicator::async_send_request(
    *((web::http::client::details::_http_client_communicator **)request._m_impl.__ptr_ + 5),
    &requesta);
  v7 = requesta.__cntrl_;
  if ( requesta.__cntrl_
    && !_InterlockedExchangeAdd64((volatile signed __int64 *)requesta.__cntrl_ + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v7 + 16LL))(v7);
    std::__shared_weak_count::__release_weak(v7);
  }
  return this;
}


// Address: 0x2693100 | Name: _ZN3web4http6client7details11asio_client12send_requestERKNSt3__110shared_ptrINS2_15request_contextEEE
void __fastcall web::http::client::details::asio_client::send_request(
        web::http::client::details::asio_client *this,
        const std::shared_ptr<web::http::client::details::request_context> *request_ctx)
{
  std::shared_ptr<web::http::client::details::request_context>::element_type *ptr; // rbx
  volatile signed __int64 *cntrl; // r14
  std::__shared_weak_count *v4; // rax
  __int64 v5; // rdi
  _QWORD *exception; // rax
  _QWORD *v7; // rax
  char *v8; // [rsp+0h] [rbp-28h] BYREF

  ptr = request_ctx->__ptr_;
  cntrl = (volatile signed __int64 *)request_ctx->__cntrl_;
  if ( cntrl )
    _InterlockedAdd64(cntrl + 1, 1u);
  v4 = ptr[3].m_request._m_impl.__cntrl_;
  if ( *((_QWORD *)v4 + 9) )
  {
    v8 = (char *)*((_QWORD *)v4 + 9);
    v5 = *((_QWORD *)this + 72);
    if ( !v5 )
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
    v8 = (char *)v4 + 40;
    v5 = *((_QWORD *)this + 72);
    if ( !v5 )
    {
      v7 = __cxa_allocate_exception(8u);
      *v7 = off_28852C8;
      __cxa_throw(
        v7,
        (struct type_info *)&`typeinfo for'std::bad_function_call,
        (void (*)(void *))&std::exception::~exception);
    }
  }
  (*(void (__fastcall **)(__int64, char **))(*(_QWORD *)v5 + 48LL))(v5, &v8);
  web::http::client::details::asio_context::start_request((web::http::client::details::asio_context *)ptr);
  if ( cntrl )
  {
    if ( !_InterlockedExchangeAdd64(cntrl + 1, 0xFFFFFFFFFFFFFFFFLL) )
    {
      (*(void (__fastcall **)(volatile signed __int64 *))(*cntrl + 16))(cntrl);
      std::__shared_weak_count::__release_weak((std::__shared_weak_count *)cntrl);
    }
  }
}


// Address: 0x2693630 | Name: _ZN3web4http6client7details12asio_context22create_request_contextERNSt3__110shared_ptrINS2_25_http_client_communicatorEEERNS0_12http_requestE
_OWORD *__fastcall web::http::client::details::asio_context::create_request_context(
        _OWORD *a1,
        std::shared_ptr<web::http::client::details::_http_client_communicator> *client,
        web::http::http_request *request)
{
  char *ptr; // rsi
  volatile signed __int64 *cntrl; // r15
  std::shared_ptr<web::http::client::details::_http_client_communicator> *v8; // rsi
  std::shared_ptr<web::http::client::details::asio_context> v9; // rax
  std::__shared_weak_count *v10; // rdi
  std::__shared_weak_count *v11; // rbx
  std::__shared_weak_count *v13[2]; // [rsp+0h] [rbp-48h]
  std::shared_ptr<web::http::client::details::asio_connection> __args; // [rsp+18h] [rbp-30h] BYREF

  ptr = (char *)client->__ptr_;
  cntrl = (volatile signed __int64 *)client->__cntrl_;
  if ( cntrl )
    _InterlockedAdd64(cntrl + 1, 1u);
  web::http::client::details::asio_connection_pool::obtain((web::http::client::details::asio_connection_pool *)(ptr + 776));
  v8 = client;
  v9 = std::shared_ptr<web::http::client::details::asio_context>::make_shared<std::shared_ptr<web::http::client::details::_http_client_communicator> &,web::http::http_request &,std::shared_ptr<web::http::client::details::asio_connection> &>(
         client,
         request,
         &__args);
  if ( v13[1] )
  {
    _InterlockedAdd64((volatile signed __int64 *)v13[1] + 2, 1u);
    _InterlockedAdd64((volatile signed __int64 *)v13[1] + 2, 1u);
  }
  *((std::__shared_weak_count **)v13[0] + 18) = v13[0];
  v10 = (std::__shared_weak_count *)*((_QWORD *)v13[0] + 19);
  *((std::__shared_weak_count **)v13[0] + 19) = v13[1];
  if ( v10 )
    std::__shared_weak_count::__release_weak(v10);
  if ( v13[1] )
    std::__shared_weak_count::__release_weak(v13[1]);
  *a1 = *(_OWORD *)v13;
  v11 = __args.__cntrl_;
  if ( __args.__cntrl_
    && !_InterlockedExchangeAdd64((volatile signed __int64 *)__args.__cntrl_ + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(std::__shared_weak_count *, std::shared_ptr<web::http::client::details::_http_client_communicator> *, std::__shared_weak_count *))(*(_QWORD *)v11 + 16LL))(
      v11,
      v8,
      v9.__cntrl_);
    std::__shared_weak_count::__release_weak(v11);
  }
  if ( cntrl && !_InterlockedExchangeAdd64(cntrl + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(volatile signed __int64 *, std::shared_ptr<web::http::client::details::_http_client_communicator> *, std::__shared_weak_count *))(*cntrl + 16))(
      cntrl,
      v8,
      v9.__cntrl_);
    std::__shared_weak_count::__release_weak((std::__shared_weak_count *)cntrl);
  }
  return a1;
}


// Address: 0x2693aa0 | Name: _ZN3web4http6client7details12asio_context13start_requestEv
void __fastcall web::http::client::details::asio_context::start_request(web::http::client::details::asio_context *this)
{
  __int64 v1; // rax
  __int64 v2; // rax
  unsigned __int64 v3; // rcx
  unsigned __int64 v4; // rcx
  int v5; // r14d
  int v6; // ebp
  int v7; // edx
  void *v8; // rcx
  size_t v9; // r8
  const void *v10; // r9
  std::__shared_weak_count *v11; // rdi
  std::__shared_weak_count *cntrl; // rbx
  std::__shared_weak_count *v13; // rbx
  std::__shared_weak_count *v14; // rdi
  _QWORD *v15; // rax
  _QWORD *exception; // rax
  __int64 v17; // [rsp+0h] [rbp-1F8h] BYREF
  std::__shared_weak_count *v18; // [rsp+8h] [rbp-1F0h]
  std::shared_ptr<web::http::client::details::asio_context> __args; // [rsp+10h] [rbp-1E8h] BYREF
  __int128 v20; // [rsp+20h] [rbp-1D8h] BYREF
  void *v21; // [rsp+30h] [rbp-1C8h]
  __int128 v22; // [rsp+40h] [rbp-1B8h] BYREF
  void *ptr; // [rsp+50h] [rbp-1A8h]
  void *v24; // [rsp+58h] [rbp-1A0h] BYREF
  int v25; // [rsp+60h] [rbp-198h]
  void *v26; // [rsp+68h] [rbp-190h]
  char v27; // [rsp+70h] [rbp-188h]
  void *v28; // [rsp+80h] [rbp-178h]
  char v29; // [rsp+88h] [rbp-170h]
  void *v30; // [rsp+98h] [rbp-160h]
  char v31; // [rsp+A0h] [rbp-158h]
  void *v32; // [rsp+B0h] [rbp-148h]
  char v33; // [rsp+B8h] [rbp-140h]
  void *v34; // [rsp+C8h] [rbp-130h]
  char v35; // [rsp+D0h] [rbp-128h]
  void *v36; // [rsp+E0h] [rbp-118h]
  char v37; // [rsp+F8h] [rbp-100h]
  void *v38; // [rsp+108h] [rbp-F0h]
  char v39; // [rsp+110h] [rbp-E8h]
  void *v40; // [rsp+120h] [rbp-D8h]
  web::http::client::details::asio_context::ssl_proxy_tunnel *v41; // [rsp+130h] [rbp-C8h] BYREF
  std::__shared_weak_count *v42; // [rsp+138h] [rbp-C0h]
  void *v43; // [rsp+140h] [rbp-B8h]
  _BYTE v44[16]; // [rsp+148h] [rbp-B0h] BYREF
  void *v45; // [rsp+158h] [rbp-A0h]
  char v46; // [rsp+160h] [rbp-98h] BYREF
  void *v47; // [rsp+170h] [rbp-88h]
  char v48; // [rsp+178h] [rbp-80h]
  void *v49; // [rsp+188h] [rbp-70h]
  char v50; // [rsp+190h] [rbp-68h]
  void *v51; // [rsp+1A0h] [rbp-58h]
  char v52; // [rsp+1A8h] [rbp-50h]
  void *v53; // [rsp+1B8h] [rbp-40h]
  char v54; // [rsp+1C0h] [rbp-38h]
  void *v55; // [rsp+1D0h] [rbp-28h]
  int v56; // [rsp+1D8h] [rbp-20h]

  v1 = *(_QWORD *)(*((_QWORD *)this + 3) + 144LL);
  if ( v1 && *(_QWORD *)(v1 + 16) )
  {
    std::generic_category();
    ptr = operator new(0x20u);
    v22 = xmmword_3E5070;
    strcpy((char *)ptr, "Request canceled by user.");
    web::http::client::details::request_context::report_error(
      (web::http::client::details::request_context *)this,
      0x7Du,
      (const std::string *)&v22);
  }
  v20 = 0;
  v21 = 0;
  v2 = *((_QWORD *)this + 1);
  if ( *(_DWORD *)(v2 + 400) != 3 )
  {
    v5 = -1;
    v6 = 0;
    goto LABEL_30;
  }
  v3 = *(unsigned __int8 *)(v2 + 32);
  if ( (v3 & 1) != 0 )
    v4 = *(_QWORD *)(v2 + 40);
  else
    v4 = v3 >> 1;
  v6 = 1;
  if ( v4 == 5 )
  {
    v6 = ((unsigned int)std::string::compare(v2 + 32, 0, -1, "https", 5) == 0) + 1;
    v2 = *((_QWORD *)this + 1);
  }
  web::web_proxy::web_proxy((web::web_proxy *)&v22, (const web::web_proxy *)(v2 + 224));
  std::string::basic_string(&v41, &v22);
  web::details::uri_components::uri_components(
    (web::details::uri_components *)v44,
    (const web::details::uri_components *)&v24);
  v5 = 8080;
  if ( v56 != -1 )
    v5 = v56;
  std::string::operator=((soap *)&v20, (int)&v46, v7, v8, v9, v10);
  if ( (v54 & 1) != 0 )
  {
    operator delete(v55);
    if ( (v52 & 1) == 0 )
    {
LABEL_15:
      if ( (v50 & 1) == 0 )
        goto LABEL_16;
      goto LABEL_49;
    }
  }
  else if ( (v52 & 1) == 0 )
  {
    goto LABEL_15;
  }
  operator delete(v53);
  if ( (v50 & 1) == 0 )
  {
LABEL_16:
    if ( (v48 & 1) == 0 )
      goto LABEL_17;
    goto LABEL_50;
  }
LABEL_49:
  operator delete(v51);
  if ( (v48 & 1) == 0 )
  {
LABEL_17:
    if ( (v46 & 1) == 0 )
      goto LABEL_18;
    goto LABEL_51;
  }
LABEL_50:
  operator delete(v49);
  if ( (v46 & 1) == 0 )
  {
LABEL_18:
    if ( (v44[0] & 1) == 0 )
      goto LABEL_19;
    goto LABEL_52;
  }
LABEL_51:
  operator delete(v47);
  if ( (v44[0] & 1) == 0 )
  {
LABEL_19:
    if ( ((unsigned __int8)v41 & 1) == 0 )
      goto LABEL_20;
    goto LABEL_53;
  }
LABEL_52:
  operator delete(v45);
  if ( ((unsigned __int8)v41 & 1) == 0 )
  {
LABEL_20:
    if ( (v39 & 1) == 0 )
      goto LABEL_21;
    goto LABEL_54;
  }
LABEL_53:
  operator delete(v43);
  if ( (v39 & 1) == 0 )
  {
LABEL_21:
    if ( (v37 & 1) == 0 )
      goto LABEL_22;
    goto LABEL_55;
  }
LABEL_54:
  operator delete(v40);
  if ( (v37 & 1) == 0 )
  {
LABEL_22:
    if ( (v35 & 1) == 0 )
      goto LABEL_23;
    goto LABEL_56;
  }
LABEL_55:
  operator delete(v38);
  if ( (v35 & 1) == 0 )
  {
LABEL_23:
    if ( (v33 & 1) == 0 )
      goto LABEL_24;
    goto LABEL_57;
  }
LABEL_56:
  operator delete(v36);
  if ( (v33 & 1) == 0 )
  {
LABEL_24:
    if ( (v31 & 1) == 0 )
      goto LABEL_25;
    goto LABEL_58;
  }
LABEL_57:
  operator delete(v34);
  if ( (v31 & 1) == 0 )
  {
LABEL_25:
    if ( (v29 & 1) == 0 )
      goto LABEL_26;
    goto LABEL_59;
  }
LABEL_58:
  operator delete(v32);
  if ( (v29 & 1) == 0 )
  {
LABEL_26:
    if ( (v27 & 1) == 0 )
      goto LABEL_27;
    goto LABEL_60;
  }
LABEL_59:
  operator delete(v30);
  if ( (v27 & 1) == 0 )
  {
LABEL_27:
    if ( ((unsigned __int8)v24 & 1) == 0 )
      goto LABEL_28;
    goto LABEL_61;
  }
LABEL_60:
  operator delete(v28);
  if ( ((unsigned __int8)v24 & 1) == 0 )
  {
LABEL_28:
    if ( (v22 & 1) == 0 )
      goto LABEL_30;
    goto LABEL_29;
  }
LABEL_61:
  operator delete(v26);
  if ( (v22 & 1) != 0 )
LABEL_29:
    operator delete(ptr);
LABEL_30:
  LODWORD(v22) = v6;
  std::string::basic_string((char *)&v22 + 8, &v20);
  v25 = v5;
  if ( v6 != 2 )
  {
    v17 = *((_QWORD *)this + 12);
    v14 = (std::__shared_weak_count *)*((_QWORD *)this + 13);
    if ( v14 )
    {
      v18 = (std::__shared_weak_count *)std::__shared_weak_count::lock(v14);
      if ( v18 )
      {
        web::http::client::details::asio_context::start_request(void)::{lambda(std::shared_ptr<web::http::client::details::asio_context>)#1}::operator()(
          &v22,
          &v17);
        v13 = v18;
        if ( !v18 )
          goto LABEL_42;
        goto LABEL_41;
      }
    }
    else
    {
      v18 = 0;
    }
    exception = __cxa_allocate_exception(8u);
    *exception = (char *)&`vtable for'std::bad_weak_ptr + 16;
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::bad_weak_ptr,
      (void (*)(void *))&std::bad_weak_ptr::~bad_weak_ptr);
  }
  __args.__ptr_ = (std::shared_ptr<web::http::client::details::asio_context>::element_type *)*((_QWORD *)this + 12);
  v11 = (std::__shared_weak_count *)*((_QWORD *)this + 13);
  if ( !v11 )
  {
    __args.__cntrl_ = 0;
LABEL_66:
    v15 = __cxa_allocate_exception(8u);
    *v15 = (char *)&`vtable for'std::bad_weak_ptr + 16;
    __cxa_throw(
      v15,
      (struct type_info *)&`typeinfo for'std::bad_weak_ptr,
      (void (*)(void *))&std::bad_weak_ptr::~bad_weak_ptr);
  }
  __args.__cntrl_ = (std::__shared_weak_count *)std::__shared_weak_count::lock(v11);
  if ( !__args.__cntrl_ )
    goto LABEL_66;
  std::shared_ptr<web::http::client::details::asio_context::ssl_proxy_tunnel>::make_shared<std::shared_ptr<web::http::client::details::asio_context>,web::http::client::details::asio_context::start_request(void)::{lambda(std::shared_ptr<web::http::client::details::asio_context>)#1} &>(
    &v41,
    &__args,
    &v22);
  cntrl = __args.__cntrl_;
  if ( __args.__cntrl_
    && !_InterlockedExchangeAdd64((volatile signed __int64 *)__args.__cntrl_ + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)cntrl + 16LL))(cntrl);
    std::__shared_weak_count::__release_weak(cntrl);
  }
  web::http::client::details::asio_context::ssl_proxy_tunnel::start_proxy_connect(v41);
  v13 = v42;
  if ( !v42 )
  {
LABEL_42:
    if ( (BYTE8(v22) & 1) == 0 )
      goto LABEL_44;
    goto LABEL_43;
  }
LABEL_41:
  if ( _InterlockedExchangeAdd64((volatile signed __int64 *)v13 + 1, 0xFFFFFFFFFFFFFFFFLL) )
    goto LABEL_42;
  (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v13 + 16LL))(v13);
  std::__shared_weak_count::__release_weak(v13);
  if ( (BYTE8(v22) & 1) != 0 )
LABEL_43:
    operator delete(v24);
LABEL_44:
  if ( (v20 & 1) != 0 )
    operator delete(v21);
}


// Address: 0x2694700 | Name: _ZN3web4http6client7details11asio_clientD2Ev
void __fastcall web::http::client::details::asio_client::~asio_client(web::http::client::details::asio_client *this)
{
  volatile signed __int64 *v2; // r14
  volatile signed __int64 *v3; // r14
  std::__shared_weak_count *v4; // rdi

  *(_QWORD *)this = off_29C6CB8;
  v2 = (volatile signed __int64 *)*((_QWORD *)this + 110);
  *(_OWORD *)((char *)this + 872) = 0;
  if ( v2 )
  {
    if ( !_InterlockedExchangeAdd64(v2 + 1, 0xFFFFFFFFFFFFFFFFLL) )
    {
      (*(void (__fastcall **)(volatile signed __int64 *))(*v2 + 16))(v2);
      std::__shared_weak_count::__release_weak((std::__shared_weak_count *)v2);
    }
    v3 = (volatile signed __int64 *)*((_QWORD *)this + 110);
    if ( v3 && !_InterlockedExchangeAdd64(v3 + 1, 0xFFFFFFFFFFFFFFFFLL) )
    {
      (*(void (__fastcall **)(volatile signed __int64 *))(*v3 + 16))(v3);
      std::__shared_weak_count::__release_weak((std::__shared_weak_count *)v3);
    }
  }
  web::http::client::details::asio_connection_pool::~asio_connection_pool((web::http::client::details::asio_client *)((char *)this + 776));
  v4 = (std::__shared_weak_count *)*((_QWORD *)this + 96);
  if ( v4 )
    std::__shared_weak_count::__release_weak(v4);
  web::http::client::details::_http_client_communicator::~_http_client_communicator(this);
}


// Address: 0x26947b0 | Name: _ZN3web4http6client7details11asio_clientD0Ev
void __fastcall web::http::client::details::asio_client::~asio_client(web::http::client::details::asio_client *this)
{
  volatile signed __int64 *v2; // r14
  volatile signed __int64 *v3; // r14
  std::__shared_weak_count *v4; // rdi

  *(_QWORD *)this = off_29C6CB8;
  v2 = (volatile signed __int64 *)*((_QWORD *)this + 110);
  *(_OWORD *)((char *)this + 872) = 0;
  if ( v2 )
  {
    if ( !_InterlockedExchangeAdd64(v2 + 1, 0xFFFFFFFFFFFFFFFFLL) )
    {
      (*(void (__fastcall **)(volatile signed __int64 *))(*v2 + 16))(v2);
      std::__shared_weak_count::__release_weak((std::__shared_weak_count *)v2);
    }
    v3 = (volatile signed __int64 *)*((_QWORD *)this + 110);
    if ( v3 && !_InterlockedExchangeAdd64(v3 + 1, 0xFFFFFFFFFFFFFFFFLL) )
    {
      (*(void (__fastcall **)(volatile signed __int64 *))(*v3 + 16))(v3);
      std::__shared_weak_count::__release_weak((std::__shared_weak_count *)v3);
    }
  }
  web::http::client::details::asio_connection_pool::~asio_connection_pool((web::http::client::details::asio_client *)((char *)this + 776));
  v4 = (std::__shared_weak_count *)*((_QWORD *)this + 96);
  if ( v4 )
    std::__shared_weak_count::__release_weak(v4);
  web::http::client::details::_http_client_communicator::~_http_client_communicator(this);
  operator delete(this);
}


// Address: 0x2694860 | Name: _ZN3web4http6client7details11asio_client4openEv
unsigned __int64 __fastcall web::http::client::details::asio_client::open(
        web::http::client::details::asio_client *this)
{
  return 0;
}


// Address: 0x2695ef0 | Name: _ZN3web4http6client7details20asio_connection_pool6obtainEv
__int64 *__fastcall web::http::client::details::asio_connection_pool::obtain(
        __int64 *a1,
        web::http::client::details::asio_connection_pool *this)
{
  __int64 v2; // rbp
  __int64 v3; // rax
  volatile signed __int64 *v4; // r12
  __int64 v5; // rbx
  boost::asio::io_service *v6; // r13
  const std::function<void (boost::asio::ssl::context &)> *v7; // r12
  char *v8; // r15

  std::mutex::lock((std::mutex *)((char *)this + 48));
  v2 = *((_QWORD *)this + 4);
  if ( *((_QWORD *)this + 3) == v2 )
  {
    std::mutex::unlock((std::mutex *)((char *)this + 48));
    v6 = *(boost::asio::io_service **)this;
    v7 = (const std::function<void (boost::asio::ssl::context &)> *)*((_QWORD *)this + 2);
    v8 = (char *)operator new(0xF0u);
    *(_OWORD *)(v8 + 8) = 0;
    *(_QWORD *)v8 = off_29C6F70;
    web::http::client::details::asio_connection::asio_connection(
      (web::http::client::details::asio_connection *)(v8 + 32),
      v6,
      *((_BYTE *)this + 12),
      v7);
    *a1 = (__int64)(v8 + 32);
    a1[1] = (__int64)v8;
  }
  else
  {
    *a1 = *(_QWORD *)(v2 - 16);
    v3 = *(_QWORD *)(v2 - 8);
    a1[1] = v3;
    if ( v3 )
    {
      _InterlockedAdd64((volatile signed __int64 *)(v3 + 8), 1u);
      v2 = *((_QWORD *)this + 4);
      v4 = *(volatile signed __int64 **)(v2 - 8);
      if ( v4 )
      {
        if ( !_InterlockedExchangeAdd64(v4 + 1, 0xFFFFFFFFFFFFFFFFLL) )
        {
          (*(void (__fastcall **)(volatile signed __int64 *))(*v4 + 16))(v4);
          std::__shared_weak_count::__release_weak((std::__shared_weak_count *)v4);
        }
      }
    }
    *((_QWORD *)this + 4) = v2 - 16;
    std::mutex::unlock((std::mutex *)((char *)this + 48));
    v5 = *a1;
    boost::system::system_category();
    if ( *(_BYTE *)(v5 + 144) )
    {
      boost::asio::detail::epoll_reactor::cancel_timer<boost::asio::time_traits<boost::posix_time::ptime>>(
        *(boost::asio::detail::epoll_reactor **)(*(_QWORD *)(v5 + 128) + 104LL),
        (boost::asio::detail::timer_queue<boost::asio::time_traits<boost::posix_time::ptime> > *)(*(_QWORD *)(v5 + 128)
                                                                                                + 40LL),
        (boost::asio::detail::timer_queue<boost::asio::time_traits<boost::posix_time::ptime> >::per_timer_data *)(v5 + 152),
        0xFFFFFFFFFFFFFFFFLL);
      *(_BYTE *)(v5 + 144) = 0;
    }
    boost::system::system_category();
    *(_BYTE *)(v5 + 192) = 1;
  }
  return a1;
}


// Address: 0x26960f0 | Name: _ZN3web4http6client7details15asio_connectionC2ERN5boost4asio10io_serviceEbRKNSt3__18functionIFvRNS5_3ssl7contextEEEE
void __fastcall web::http::client::details::asio_connection::asio_connection(
        web::http::client::details::asio_connection *this,
        boost::asio::io_service *io_service,
        bool start_with_ssl,
        const std::function<void (boost::asio::ssl::context &)> *ssl_context_callback)
{
  boost::asio::detail::service_registry *service_registry; // rdi
  std::function<void (boost::asio::ssl::context &)>::__base *f; // rdi
  boost::asio::detail::service_registry *v9; // rdi
  boost::asio::io_service::service::key_0 v10[4]; // [rsp+0h] [rbp-48h] BYREF

  *((_OWORD *)&this->m_socket_lock.__m_.__align + 1) = 0;
  *(_OWORD *)&this->m_socket_lock.__m_.__data.__lock = 0;
  this->m_socket_lock.__m_.__data.__list.__next = 0;
  this->m_socket.implementation.protocol_.family_ = 2;
  service_registry = io_service->service_registry_;
  v10[0].type_info_ = (const std::type_info *)&`typeinfo for'boost::asio::detail::typeid_wrapper<boost::asio::stream_socket_service<boost::asio::ip::tcp>>;
  v10[0].id_ = 0;
  this->m_socket.service_ = (boost::asio::stream_socket_service<boost::asio::ip::tcp> *)boost::asio::detail::service_registry::do_use_service(
                                                                                          service_registry,
                                                                                          v10,
                                                                                          boost::asio::detail::service_registry::create<boost::asio::stream_socket_service<boost::asio::ip::tcp>>);
  this->m_socket.implementation.socket_ = -1;
  this->m_socket.implementation.state_ = 0;
  this->m_ssl_stream.__ptr_.__value_ = 0;
  f = ssl_context_callback->__f_;
  if ( f )
  {
    if ( ssl_context_callback == (const std::function<void (boost::asio::ssl::context &)> *)f )
    {
      this->m_ssl_context_callback.__f_ = (std::function<void (boost::asio::ssl::context &)>::__base *)&this->m_ssl_context_callback;
      (*((void (__fastcall **)(std::function<void (boost::asio::ssl::context &)>::__base *, std::function<void (boost::asio::ssl::context &)> *))ssl_context_callback->__f_->_vptr$__base
       + 3))(
        ssl_context_callback->__f_,
        &this->m_ssl_context_callback);
    }
    else
    {
      this->m_ssl_context_callback.__f_ = (std::function<void (boost::asio::ssl::context &)>::__base *)(*((__int64 (__fastcall **)(std::function<void (boost::asio::ssl::context &)>::__base *))f->_vptr$__base + 2))(f);
    }
  }
  else
  {
    this->m_ssl_context_callback.__f_ = 0;
  }
  v9 = io_service->service_registry_;
  v10[0].type_info_ = (const std::type_info *)&`typeinfo for'boost::asio::detail::typeid_wrapper<boost::asio::deadline_timer_service<boost::posix_time::ptime,boost::asio::time_traits<boost::posix_time::ptime>>>;
  v10[0].id_ = 0;
  this->m_pool_timer.service = (boost::asio::basic_io_object<boost::asio::deadline_timer_service<boost::posix_time::ptime,boost::asio::time_traits<boost::posix_time::ptime> >,false>::service_type *)boost::asio::detail::service_registry::do_use_service(v9, v10, boost::asio::detail::service_registry::create<boost::asio::deadline_timer_service<boost::posix_time::ptime,boost::asio::time_traits<boost::posix_time::ptime>>>);
  this->m_pool_timer.implementation.timer_data.op_queue_ = 0;
  *(_OWORD *)&this->m_pool_timer.implementation.timer_data.next_ = 0;
  this->m_pool_timer.implementation.expiry.time_.time_count_.value_ = 0x7FFFFFFFFFFFFFFELL;
  this->m_pool_timer.implementation.might_have_pending_waits = 0;
  *(_WORD *)&this->m_is_reused = 256;
  if ( start_with_ssl )
    web::http::client::details::asio_connection::upgrade_to_ssl(this);
}


// Address: 0x26962e0 | Name: _ZN3web4http6client7details15asio_connection14upgrade_to_sslEv
void __fastcall web::http::client::details::asio_connection::upgrade_to_ssl(
        web::http::client::details::asio_connection *this)
{
  std::function<void (boost::asio::ssl::context &)>::__base *f; // rdi
  _QWORD *v3; // rbx
  boost::asio::ssl::stream<boost::asio::basic_stream_socket<boost::asio::ip::tcp,boost::asio::stream_socket_service<boost::asio::ip::tcp> > &> *value; // r14
  _QWORD *exception; // rax
  boost::asio::ssl::context v6; // [rsp+8h] [rbp-30h] BYREF

  std::mutex::lock(&this->m_socket_lock);
  boost::asio::ssl::context::context(&v6, boost::asio::ssl::context_base::method::sslv23);
  boost::asio::ssl::context::set_default_verify_paths(&v6);
  boost::system::system_category();
  SSL_CTX_set_options(v6.handle_, 2147485780LL);
  boost::system::system_category();
  f = this->m_ssl_context_callback.__f_;
  if ( !f )
  {
    exception = __cxa_allocate_exception(8u);
    *exception = off_28852C8;
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::bad_function_call,
      (void (*)(void *))&std::exception::~exception);
  }
  (*((void (__fastcall **)(std::function<void (boost::asio::ssl::context &)>::__base *, boost::asio::ssl::context *))f->_vptr$__base
   + 6))(
    f,
    &v6);
  v3 = operator new(0x100u);
  *v3 = &this->m_socket;
  boost::asio::ssl::detail::stream_core::stream_core(
    (boost::asio::ssl::detail::stream_core *)(v3 + 1),
    v6.handle_,
    this->m_socket.service_->owner_);
  v3[31] = v3[1];
  value = this->m_ssl_stream.__ptr_.__value_;
  this->m_ssl_stream.__ptr_.__value_ = (boost::asio::ssl::stream<boost::asio::basic_stream_socket<boost::asio::ip::tcp,boost::asio::stream_socket_service<boost::asio::ip::tcp> > &> *)v3;
  if ( value )
  {
    boost::asio::ssl::stream<boost::asio::basic_stream_socket<boost::asio::ip::tcp,boost::asio::stream_socket_service<boost::asio::ip::tcp>> &>::~stream(value);
    operator delete(value);
  }
  boost::asio::ssl::context::~context(&v6);
  std::mutex::unlock(&this->m_socket_lock);
}


// Address: 0x2696510 | Name: _ZN3web4http6client7details15asio_connectionD2Ev
void __fastcall web::http::client::details::asio_connection::~asio_connection(
        web::http::client::details::asio_connection *this)
{
  web::http::client::details::asio_connection *f; // rdi
  boost::asio::ssl::stream<boost::asio::basic_stream_socket<boost::asio::ip::tcp,boost::asio::stream_socket_service<boost::asio::ip::tcp> > &> *value; // rbx
  boost::asio::detail::socket_type socket; // esi
  boost::system::error_code v5; // [rsp+0h] [rbp-28h] BYREF

  web::http::client::details::asio_connection::close(this);
  boost::asio::basic_io_object<boost::asio::deadline_timer_service<boost::posix_time::ptime,boost::asio::time_traits<boost::posix_time::ptime>>,false>::~basic_io_object(&this->m_pool_timer);
  f = (web::http::client::details::asio_connection *)this->m_ssl_context_callback.__f_;
  if ( &this->m_ssl_context_callback == (std::function<void (boost::asio::ssl::context &)> *)f )
  {
    (*(void (__fastcall **)(web::http::client::details::asio_connection *))(f->m_socket_lock.__m_.__align + 32))(f);
  }
  else if ( f )
  {
    (*(void (__fastcall **)(web::http::client::details::asio_connection *))(f->m_socket_lock.__m_.__align + 40))(f);
  }
  value = this->m_ssl_stream.__ptr_.__value_;
  this->m_ssl_stream.__ptr_.__value_ = 0;
  if ( value )
  {
    boost::asio::ssl::stream<boost::asio::basic_stream_socket<boost::asio::ip::tcp,boost::asio::stream_socket_service<boost::asio::ip::tcp>> &>::~stream(value);
    operator delete(value);
  }
  socket = this->m_socket.implementation.socket_;
  if ( socket != -1 )
  {
    boost::asio::detail::epoll_reactor::deregister_descriptor(
      this->m_socket.service_->service_impl_.reactor_,
      socket,
      &this->m_socket.implementation.reactor_data_,
      (this->m_socket.implementation.state_ & 0x40) == 0);
    v5.m_val = 0;
    v5.m_cat = boost::system::system_category();
    boost::asio::detail::socket_ops::close(
      this->m_socket.implementation.socket_,
      &this->m_socket.implementation.state_,
      1,
      &v5);
  }
  std::mutex::~mutex(&this->m_socket_lock);
}


// Address: 0x2696640 | Name: _ZN3web4http6client7details15asio_connection5closeEv
void __fastcall web::http::client::details::asio_connection::close(web::http::client::details::asio_connection *this)
{
  boost::asio::detail::socket_type socket; // ebp
  int *v3; // r14
  int v4; // r15d
  int v5; // ebp
  boost::asio::detail::socket_type v6; // esi
  boost::asio::detail::socket_ops::state_type *p_state; // rsi
  boost::asio::detail::socket_type v8; // edi
  boost::system::error_code ec; // [rsp+8h] [rbp-30h] BYREF

  std::mutex::lock(&this->m_socket_lock);
  this->m_keep_alive = 0;
  ec.m_val = 0;
  ec.m_cat = boost::system::system_category();
  socket = this->m_socket.implementation.socket_;
  if ( socket == -1 )
  {
    v5 = 9;
  }
  else
  {
    v3 = __errno_location();
    *v3 = 0;
    v4 = shutdown(socket, 2);
    ec.m_val = *v3;
    ec.m_cat = boost::system::system_category();
    if ( v4 )
      goto LABEL_6;
    v5 = 0;
  }
  ec.m_val = v5;
  ec.m_cat = boost::system::system_category();
LABEL_6:
  v6 = this->m_socket.implementation.socket_;
  if ( v6 == -1 )
  {
    p_state = &this->m_socket.implementation.state_;
    v8 = -1;
  }
  else
  {
    boost::asio::detail::epoll_reactor::deregister_descriptor(
      this->m_socket.service_->service_impl_.reactor_,
      v6,
      &this->m_socket.implementation.reactor_data_,
      (this->m_socket.implementation.state_ & 0x40) == 0);
    p_state = &this->m_socket.implementation.state_;
    v8 = this->m_socket.implementation.socket_;
  }
  boost::asio::detail::socket_ops::close(v8, p_state, 0, &ec);
  this->m_socket.implementation.socket_ = -1;
  this->m_socket.implementation.state_ = 0;
  std::mutex::unlock(&this->m_socket_lock);
}


// Address: 0x2696890 | Name: _ZN3web4http6client7details12asio_contextC2ERKNSt3__110shared_ptrINS2_25_http_client_communicatorEEERNS0_12http_requestERKNS5_INS2_15asio_connectionEEE
void __fastcall web::http::client::details::asio_context::asio_context(
        web::http::client::details::asio_context *this,
        const std::shared_ptr<web::http::client::details::_http_client_communicator> *client,
        web::http::http_request *request,
        const std::shared_ptr<web::http::client::details::asio_connection> *connection)
{
  boost::asio::detail::service_registry *v6; // rdi
  __int64 v7; // rax
  std::__shared_weak_count *cntrl; // rax
  boost::asio::io_service::service::key_0 key; // [rsp+8h] [rbp-30h] BYREF

  web::http::client::details::request_context::request_context(
    (web::http::client::details::request_context *)this,
    client,
    request);
  *((_OWORD *)this + 6) = 0;
  *(_QWORD *)this = off_29C7018;
  *((_QWORD *)this + 14) = 0;
  *((_BYTE *)this + 120) = 0;
  *((_QWORD *)this + 16) = *((_QWORD *)client->__ptr_ + 64);
  *((_DWORD *)this + 34) = 0;
  *((_OWORD *)this + 9) = 0;
  v6 = (boost::asio::detail::service_registry *)*((_QWORD *)crossplat::threadpool::shared_instance() + 3);
  key.type_info_ = (const std::type_info *)&`typeinfo for'boost::asio::detail::typeid_wrapper<boost::asio::waitable_timer_service<std::chrono::steady_clock,boost::asio::wait_traits<std::chrono::steady_clock>>>;
  key.id_ = 0;
  *((_QWORD *)this + 20) = boost::asio::detail::service_registry::do_use_service(
                             v6,
                             &key,
                             boost::asio::detail::service_registry::create<boost::asio::waitable_timer_service<std::chrono::steady_clock,boost::asio::wait_traits<std::chrono::steady_clock>>>);
  *(_OWORD *)((char *)this + 184) = 0;
  *((_OWORD *)this + 13) = 0;
  *((_BYTE *)this + 176) = 0;
  *((_QWORD *)this + 21) = 0;
  std::streambuf::basic_streambuf((char *)this + 224);
  *((_QWORD *)this + 28) = &off_29C3BB8;
  *((_QWORD *)this + 36) = -1;
  *(_OWORD *)((char *)this + 296) = 0;
  *((_QWORD *)this + 39) = 0;
  std::vector<char>::__append((web::http::client::details::asio_context *)((char *)this + 296), 0x80u);
  v7 = *((_QWORD *)this + 37);
  *((_QWORD *)this + 30) = v7;
  *((_QWORD *)this + 31) = v7;
  *((_QWORD *)this + 32) = v7;
  *((_QWORD *)this + 34) = v7;
  *((_QWORD *)this + 33) = v7;
  *((_QWORD *)this + 35) = v7 + 128;
  *((_QWORD *)this + 40) = connection->__ptr_;
  cntrl = connection->__cntrl_;
  *((_QWORD *)this + 41) = cntrl;
  if ( cntrl )
    _InterlockedAdd64((volatile signed __int64 *)cntrl + 1, 1u);
}


// Address: 0x2696d60 | Name: _ZN3web4http6client7details12asio_contextD2Ev
void __fastcall web::http::client::details::asio_context::~asio_context(web::http::client::details::asio_context *this)
{
  __int64 v2; // rdi
  volatile signed __int64 *v3; // r15
  volatile signed __int64 *v4; // rbx
  void *v5; // rdi
  std::__shared_weak_count *v6; // rdi
  std::__shared_weak_count *v7; // rdi

  *(_QWORD *)this = off_29C7018;
  *((_DWORD *)this + 34) = 2;
  boost::system::system_category();
  if ( *((_BYTE *)this + 176) )
  {
    boost::asio::detail::epoll_reactor::cancel_timer<boost::asio::detail::chrono_time_traits<std::chrono::steady_clock,boost::asio::wait_traits<std::chrono::steady_clock>>>(
      *(boost::asio::detail::epoll_reactor **)(*((_QWORD *)this + 20) + 88LL),
      (boost::asio::detail::timer_queue<boost::asio::detail::chrono_time_traits<std::chrono::steady_clock,boost::asio::wait_traits<std::chrono::steady_clock> > > *)(*((_QWORD *)this + 20) + 40LL),
      (boost::asio::detail::timer_queue<boost::asio::detail::chrono_time_traits<std::chrono::steady_clock,boost::asio::wait_traits<std::chrono::steady_clock> > >::per_timer_data *)((char *)this + 184),
      0xFFFFFFFFFFFFFFFFLL);
    *((_BYTE *)this + 176) = 0;
  }
  boost::system::system_category();
  v2 = *((_QWORD *)this + 1);
  v3 = (volatile signed __int64 *)*((_QWORD *)this + 2);
  if ( v3 )
    _InterlockedAdd64(v3 + 1, 1u);
  web::http::client::details::asio_connection_pool::release(
    (web::http::client::details::asio_connection_pool *)(v2 + 776),
    (const std::shared_ptr<web::http::client::details::asio_connection> *)this + 20);
  if ( v3 && !_InterlockedExchangeAdd64(v3 + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(volatile signed __int64 *))(*v3 + 16))(v3);
    std::__shared_weak_count::__release_weak((std::__shared_weak_count *)v3);
  }
  v4 = (volatile signed __int64 *)*((_QWORD *)this + 41);
  if ( v4 && !_InterlockedExchangeAdd64(v4 + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(volatile signed __int64 *))(*v4 + 16))(v4);
    std::__shared_weak_count::__release_weak((std::__shared_weak_count *)v4);
  }
  *((_QWORD *)this + 28) = &off_29C3BB8;
  v5 = (void *)*((_QWORD *)this + 37);
  if ( v5 )
  {
    *((_QWORD *)this + 38) = v5;
    operator delete(v5);
  }
  std::streambuf::~streambuf();
  boost::asio::basic_io_object<boost::asio::waitable_timer_service<std::chrono::steady_clock,boost::asio::wait_traits<std::chrono::steady_clock>>,false>::~basic_io_object((boost::asio::basic_io_object<boost::asio::waitable_timer_service<std::chrono::steady_clock,boost::asio::wait_traits<std::chrono::steady_clock> >,false> *)((char *)this + 160));
  v6 = (std::__shared_weak_count *)*((_QWORD *)this + 19);
  if ( v6 )
    std::__shared_weak_count::__release_weak(v6);
  v7 = (std::__shared_weak_count *)*((_QWORD *)this + 13);
  if ( v7 )
    std::__shared_weak_count::__release_weak(v7);
  web::http::client::details::request_context::~request_context((web::http::client::details::request_context *)this);
}


// Address: 0x2696fa0 | Name: _ZN3web4http6client7details12asio_contextD0Ev
void __fastcall web::http::client::details::asio_context::~asio_context(web::http::client::details::asio_context *this)
{
  web::http::client::details::asio_context::~asio_context(this);
  operator delete(this);
}


// Address: 0x2696fc0 | Name: _ZN3web4http6client7details12asio_context16report_exceptionESt13exception_ptr
void __fastcall web::http::client::details::asio_context::report_exception(
        web::http::client::details::asio_connection **this,
        std::exception_ptr exceptionPtr)
{
  std::exception_ptr exceptionPtra; // [rsp+8h] [rbp-20h] BYREF

  web::http::client::details::asio_connection::close(*(this + 40));
  std::exception_ptr::exception_ptr(&exceptionPtra, (const std::exception_ptr *)exceptionPtr.__ptr_);
  web::http::client::details::request_context::report_exception(
    (web::http::client::details::request_context *)this,
    (std::exception_ptr)&exceptionPtra);
  std::exception_ptr::~exception_ptr(&exceptionPtra);
}


// Address: 0x2697b10 | Name: _ZN3web4http6client7details20asio_connection_pool7releaseERKNSt3__110shared_ptrINS2_15asio_connectionEEE
void __fastcall web::http::client::details::asio_connection_pool::release(
        web::http::client::details::asio_connection_pool *this,
        const std::shared_ptr<web::http::client::details::asio_connection> *connection)
{
  std::mutex *v3; // r14
  std::shared_ptr<web::http::client::details::asio_connection>::element_type *ptr; // rbx
  volatile signed __int64 *cntrl; // r13
  __int64 v6; // rbp
  boost::asio::basic_io_object<boost::asio::deadline_timer_service<boost::posix_time::ptime,boost::asio::time_traits<boost::posix_time::ptime> >,false>::service_type *service; // rdi
  std::__shared_weak_count *v8; // rbx
  std::shared_ptr<web::http::client::details::asio_connection>::element_type **v9; // rax
  std::__shared_weak_count *v10; // rcx
  __int64 v11; // [rsp+8h] [rbp-70h]
  boost::_bi::bind_t<void,boost::_mfi::mf2<void,web::http::client::details::asio_connection_pool,const boost::system::error_code &,const std::weak_ptr<web::http::client::details::asio_connection> &>,boost::_bi::list3<boost::_bi::value<web::http::client::details::asio_connection_pool *>,boost::arg<1> (*)(),boost::_bi::value<std::shared_ptr<web::http::client::details::asio_connection> > > > expiry_time[2]; // [rsp+10h] [rbp-68h] BYREF

  if ( connection->__ptr_->m_keep_alive && *((int *)this + 2) > 0 )
  {
    web::http::client::details::asio_connection::cancel(connection->__ptr_);
    v3 = (std::mutex *)((char *)this + 48);
    std::mutex::lock((std::mutex *)((char *)this + 48));
    ptr = connection->__ptr_;
    cntrl = (volatile signed __int64 *)connection->__cntrl_;
    v6 = *((int *)this + 2);
    if ( cntrl )
    {
      v11 = *((int *)this + 2);
      _InterlockedAdd64(cntrl + 1, 1u);
      _InterlockedAdd64(cntrl + 1, 1u);
      _InterlockedAdd64(cntrl + 1, 1u);
      _InterlockedAdd64(cntrl + 1, 1u);
      if ( !_InterlockedExchangeAdd64(cntrl + 1, 0xFFFFFFFFFFFFFFFFLL) )
      {
        (*(void (__fastcall **)(volatile signed __int64 *))(*cntrl + 16))(cntrl);
        std::__shared_weak_count::__release_weak((std::__shared_weak_count *)cntrl);
      }
      _InterlockedAdd64(cntrl + 1, 1u);
      if ( !_InterlockedExchangeAdd64(cntrl + 1, 0xFFFFFFFFFFFFFFFFLL) )
      {
        (*(void (__fastcall **)(volatile signed __int64 *))(*cntrl + 16))(cntrl);
        std::__shared_weak_count::__release_weak((std::__shared_weak_count *)cntrl);
      }
      v3 = (std::mutex *)((char *)this + 48);
      v6 = v11;
      if ( !_InterlockedExchangeAdd64(cntrl + 1, 0xFFFFFFFFFFFFFFFFLL) )
      {
        (*(void (__fastcall **)(volatile signed __int64 *))(*cntrl + 16))(cntrl);
        std::__shared_weak_count::__release_weak((std::__shared_weak_count *)cntrl);
      }
    }
    expiry_time[0].f_.f_ = (boost::_mfi::mf2<void,web::http::client::details::asio_connection_pool,const boost::system::error_code &,const std::weak_ptr<web::http::client::details::asio_connection> &>::F)(1000000 * v6);
    boost::asio::basic_deadline_timer<boost::posix_time::ptime,boost::asio::time_traits<boost::posix_time::ptime>,boost::asio::deadline_timer_service<boost::posix_time::ptime,boost::asio::time_traits<boost::posix_time::ptime>>>::expires_from_now(
      &ptr->m_pool_timer,
      (const boost::asio::basic_deadline_timer<boost::posix_time::ptime,boost::asio::time_traits<boost::posix_time::ptime>,boost::asio::deadline_timer_service<boost::posix_time::ptime,boost::asio::time_traits<boost::posix_time::ptime> > >::duration_type *)expiry_time);
    service = ptr->m_pool_timer.service;
    expiry_time[0].f_ = (boost::_mfi::mf2<void,web::http::client::details::asio_connection_pool,const boost::system::error_code &,const std::weak_ptr<web::http::client::details::asio_connection> &>)(unsigned __int64)web::http::client::details::asio_connection_pool::handle_pool_timer;
    expiry_time[0].l_.a1_.t_ = this;
    expiry_time[0].l_.a3_.t_.__ptr_ = ptr;
    expiry_time[0].l_.a3_.t_.__cntrl_ = (std::__shared_weak_count *)cntrl;
    if ( cntrl )
      _InterlockedAdd64(cntrl + 1, 1u);
    boost::asio::detail::deadline_timer_service<boost::asio::time_traits<boost::posix_time::ptime>>::async_wait<boost::_bi::bind_t<void,boost::_mfi::mf2<void,web::http::client::details::asio_connection_pool,boost::system::error_code const&,std::weak_ptr<web::http::client::details::asio_connection> const&>,boost::_bi::list3<boost::_bi::value<web::http::client::details::asio_connection_pool*>,boost::arg<1> (*)(void),boost::_bi::value<std::shared_ptr<web::http::client::details::asio_connection>>>>>(
      (boost::asio::basic_io_object<boost::asio::deadline_timer_service<boost::posix_time::ptime,boost::asio::time_traits<boost::posix_time::ptime> >,false>::service_type *)((char *)service + 40),
      &ptr->m_pool_timer.implementation,
      expiry_time);
    v8 = expiry_time[0].l_.a3_.t_.__cntrl_;
    if ( expiry_time[0].l_.a3_.t_.__cntrl_
      && !_InterlockedExchangeAdd64(
            (volatile signed __int64 *)expiry_time[0].l_.a3_.t_.__cntrl_ + 1,
            0xFFFFFFFFFFFFFFFFLL) )
    {
      (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v8 + 16LL))(v8);
      std::__shared_weak_count::__release_weak(v8);
    }
    if ( cntrl )
    {
      if ( !_InterlockedExchangeAdd64(cntrl + 1, 0xFFFFFFFFFFFFFFFFLL) )
      {
        (*(void (__fastcall **)(volatile signed __int64 *))(*cntrl + 16))(cntrl);
        std::__shared_weak_count::__release_weak((std::__shared_weak_count *)cntrl);
      }
      if ( !_InterlockedExchangeAdd64(cntrl + 1, 0xFFFFFFFFFFFFFFFFLL) )
      {
        (*(void (__fastcall **)(volatile signed __int64 *))(*cntrl + 16))(cntrl);
        std::__shared_weak_count::__release_weak((std::__shared_weak_count *)cntrl);
      }
    }
    v9 = (std::shared_ptr<web::http::client::details::asio_connection>::element_type **)*((_QWORD *)this + 4);
    if ( v9 == *((std::shared_ptr<web::http::client::details::asio_connection>::element_type ***)this + 5) )
    {
      std::vector<std::shared_ptr<web::http::client::details::asio_connection>>::__push_back_slow_path<std::shared_ptr<web::http::client::details::asio_connection> const&>(
        (web::http::client::details::asio_connection_pool *)((char *)this + 24),
        connection);
    }
    else
    {
      *v9 = connection->__ptr_;
      v10 = connection->__cntrl_;
      v9[1] = (std::shared_ptr<web::http::client::details::asio_connection>::element_type *)v10;
      if ( v10 )
      {
        _InterlockedAdd64((volatile signed __int64 *)v10 + 1, 1u);
        v9 = (std::shared_ptr<web::http::client::details::asio_connection>::element_type **)*((_QWORD *)this + 4);
      }
      *((_QWORD *)this + 4) = v9 + 2;
    }
    std::mutex::unlock(v3);
  }
}


// Address: 0x2697df0 | Name: _ZN3web4http6client7details15asio_connection6cancelEv
boost::system::error_code __fastcall web::http::client::details::asio_connection::cancel(
        web::http::client::details::asio_connection *this)
{
  boost::asio::detail::socket_type socket; // esi
  int v2; // r14d
  const boost::system::error_category *v3; // rbp
  boost::system::error_code result; // 0:eax.4,8:rdx.8

  std::mutex::lock(&this->m_socket_lock);
  boost::system::system_category();
  socket = this->m_socket.implementation.socket_;
  if ( socket == -1 )
  {
    v2 = 9;
  }
  else
  {
    v2 = 0;
    boost::asio::detail::epoll_reactor::cancel_ops(
      this->m_socket.service_->service_impl_.reactor_,
      socket,
      &this->m_socket.implementation.reactor_data_);
  }
  v3 = boost::system::system_category();
  std::mutex::unlock(&this->m_socket_lock);
  result.m_val = v2;
  result.m_cat = v3;
  return result;
}


// Address: 0x2697e60 | Name: _ZN3web4http6client7details20asio_connection_pool17handle_pool_timerERKN5boost6system10error_codeERKNSt3__18weak_ptrINS2_15asio_connectionEEE
void __fastcall web::http::client::details::asio_connection_pool::handle_pool_timer(
        web::http::client::details::asio_connection_pool *this,
        const boost::system::error_code *ec,
        const std::weak_ptr<web::http::client::details::asio_connection> *connection)
{
  std::__shared_weak_count *cntrl; // rdi
  volatile signed __int64 *v6; // rax
  volatile signed __int64 *v7; // r14
  std::weak_ptr<web::http::client::details::asio_connection>::element_type *ptr; // r13
  __int64 v9; // rbx
  __int64 v10; // rbp
  __int64 v11; // rbp
  __int128 v12; // xmm1
  __int128 v13; // xmm0
  volatile signed __int64 *v14; // r13
  volatile signed __int64 *v15; // r13

  if ( !ec->m_val )
  {
    cntrl = connection->__cntrl_;
    if ( cntrl )
    {
      v6 = (volatile signed __int64 *)std::__shared_weak_count::lock(cntrl);
      if ( v6 )
      {
        v7 = v6;
        ptr = connection->__ptr_;
        if ( connection->__ptr_ )
        {
          std::mutex::lock((std::mutex *)((char *)this + 48));
          v9 = *((_QWORD *)this + 3);
          v10 = *((_QWORD *)this + 4);
          if ( v9 != v10 )
          {
            while ( *(std::weak_ptr<web::http::client::details::asio_connection>::element_type **)v9 != ptr )
            {
              v9 += 16;
              if ( v10 == v9 )
                goto LABEL_24;
            }
          }
          if ( v9 != v10 )
          {
            if ( v9 + 16 == v10 )
              goto LABEL_29;
            v11 = v10 - 16;
            v12 = 0;
            do
            {
              v13 = *(_OWORD *)(v9 + 16);
              *(_OWORD *)(v9 + 16) = v12;
              v14 = *(volatile signed __int64 **)(v9 + 8);
              *(_OWORD *)v9 = v13;
              if ( v14 && !_InterlockedExchangeAdd64(v14 + 1, 0xFFFFFFFFFFFFFFFFLL) )
              {
                (*(void (__fastcall **)(volatile signed __int64 *))(*v14 + 16))(v14);
                std::__shared_weak_count::__release_weak((std::__shared_weak_count *)v14);
                v12 = 0;
              }
              v9 += 16;
            }
            while ( v11 != v9 );
            v10 = *((_QWORD *)this + 4);
            if ( v10 != v9 )
            {
LABEL_29:
              do
              {
                while ( 1 )
                {
                  v15 = *(volatile signed __int64 **)(v10 - 8);
                  v10 -= 16;
                  if ( v15 )
                  {
                    if ( !_InterlockedExchangeAdd64(v15 + 1, 0xFFFFFFFFFFFFFFFFLL) )
                      break;
                  }
                  if ( v9 == v10 )
                    goto LABEL_23;
                }
                (*(void (__fastcall **)(volatile signed __int64 *))(*v15 + 16))(v15);
                std::__shared_weak_count::__release_weak((std::__shared_weak_count *)v15);
              }
              while ( v9 != v10 );
            }
LABEL_23:
            *((_QWORD *)this + 4) = v9;
          }
LABEL_24:
          std::mutex::unlock((std::mutex *)((char *)this + 48));
        }
        if ( !_InterlockedExchangeAdd64(v7 + 1, 0xFFFFFFFFFFFFFFFFLL) )
        {
          (*(void (__fastcall **)(volatile signed __int64 *))(*v7 + 16))(v7);
          std::__shared_weak_count::__release_weak((std::__shared_weak_count *)v7);
        }
      }
    }
  }
}


// Address: 0x269b630 | Name: _ZN3web4http6client7details12asio_context16ssl_proxy_tunnel19start_proxy_connectEv
void __fastcall web::http::client::details::asio_context::ssl_proxy_tunnel::start_proxy_connect(
        web::http::client::details::asio_context::ssl_proxy_tunnel *this)
{
  int v2; // ecx
  __int64 v3; // r13
  __int64 v4; // rbx
  __int64 v5; // r15
  const std::locale *v6; // rbx
  const std::locale *locale; // rbx
  const std::locale *v8; // rbx
  std::ostream *v9; // rax
  unsigned __int64 v10; // rdx
  const char *v11; // rbx
  const char *v12; // rsi
  size_t v13; // rdx
  std::ostream *v14; // rax
  std::ostream *v15; // rax
  std::ostream *v16; // rax
  std::ostream *v17; // rax
  std::ostream *v18; // rax
  unsigned __int64 v19; // rdx
  size_t v20; // rdx
  std::ostream *v21; // rax
  std::ostream *v22; // rax
  std::ostream *v23; // rax
  std::ostream *v24; // rax
  __int64 v25; // rcx
  unsigned __int64 v26; // rax
  const char *v27; // rsi
  size_t v28; // rdx
  std::ostream *v29; // rax
  web::http::client::details::asio_context::timeout_timer *v30; // rdi
  __int64 v31; // rax
  __int64 v32; // rax
  __int64 v33; // rbx
  volatile signed __int64 *v34; // r15
  std::__shared_weak_count *v35; // rdi
  std::shared_ptr<web::http::client::details::asio_context::ssl_proxy_tunnel> v36; // rdx
  __int64 v37; // rdi
  boost::_bi::list3<boost::_bi::value<std::shared_ptr<web::http::client::details::asio_context::ssl_proxy_tunnel> >,boost::arg<1> (*)(),boost::arg<2> (*)()> v38; // xmm1
  std::__shared_weak_count *cntrl; // rbx
  std::__shared_weak_count *v40; // rbx
  std::__shared_weak_count *v41; // rbx
  _QWORD *exception; // rax
  int v43; // [rsp+4h] [rbp-344h] BYREF
  __int64 a1; // [rsp+8h] [rbp-340h] BYREF
  std::__shared_weak_count *v45; // [rsp+10h] [rbp-338h]
  std::locale v46; // [rsp+18h] [rbp-330h] BYREF
  char __str[16]; // [rsp+20h] [rbp-328h] BYREF
  void *ptr[4]; // [rsp+30h] [rbp-318h] BYREF
  _BYTE v49[16]; // [rsp+50h] [rbp-2F8h] BYREF
  void *v50; // [rsp+60h] [rbp-2E8h]
  _BYTE v51[16]; // [rsp+68h] [rbp-2E0h] BYREF
  void *v52; // [rsp+78h] [rbp-2D0h]
  boost::_bi::bind_t<void,boost::_mfi::mf2<void,web::http::client::details::asio_context::ssl_proxy_tunnel,const boost::system::error_code &,boost::asio::ip::basic_resolver_iterator<boost::asio::ip::tcp> >,boost::_bi::list3<boost::_bi::value<std::shared_ptr<web::http::client::details::asio_context::ssl_proxy_tunnel> >,boost::arg<1> (*)(),boost::arg<2> (*)()> > handler; // [rsp+80h] [rbp-2C8h] BYREF
  _BYTE v54[16]; // [rsp+B0h] [rbp-298h] BYREF
  void *v55; // [rsp+C0h] [rbp-288h]
  _BYTE v56[16]; // [rsp+C8h] [rbp-280h] BYREF
  void *v57; // [rsp+D8h] [rbp-270h]
  _BYTE v58[16]; // [rsp+E0h] [rbp-268h] BYREF
  void *v59; // [rsp+F0h] [rbp-258h]
  _BYTE v60[16]; // [rsp+F8h] [rbp-250h] BYREF
  void *v61; // [rsp+108h] [rbp-240h]
  char v62; // [rsp+110h] [rbp-238h]
  void *v63; // [rsp+120h] [rbp-228h]
  char v64; // [rsp+128h] [rbp-220h]
  void *v65; // [rsp+138h] [rbp-210h]
  char v66; // [rsp+140h] [rbp-208h]
  void *v67; // [rsp+150h] [rbp-1F8h]
  char v68; // [rsp+158h] [rbp-1F0h]
  void *v69; // [rsp+168h] [rbp-1E0h]
  int v70; // [rsp+170h] [rbp-1D8h]
  boost::_bi::bind_t<void,boost::_mfi::mf2<void,web::http::client::details::asio_context::ssl_proxy_tunnel,const boost::system::error_code &,boost::asio::ip::basic_resolver_iterator<boost::asio::ip::tcp> >,boost::_bi::list3<boost::_bi::value<std::shared_ptr<web::http::client::details::asio_context::ssl_proxy_tunnel> >,boost::arg<1> (*)(),boost::arg<2> (*)()> > v71; // [rsp+178h] [rbp-1D0h] BYREF
  _BYTE v72[16]; // [rsp+198h] [rbp-1B0h] BYREF
  void *v73; // [rsp+1A8h] [rbp-1A0h]
  _BYTE v74[16]; // [rsp+1B0h] [rbp-198h] BYREF
  void *v75; // [rsp+1C0h] [rbp-188h]
  char v76; // [rsp+1C8h] [rbp-180h]
  void *v77; // [rsp+1D8h] [rbp-170h]
  char v78; // [rsp+1E0h] [rbp-168h]
  void *v79; // [rsp+1F0h] [rbp-158h]
  char v80; // [rsp+1F8h] [rbp-150h]
  void *v81; // [rsp+208h] [rbp-140h]
  char v82; // [rsp+210h] [rbp-138h]
  void *v83; // [rsp+220h] [rbp-128h]
  char v84; // [rsp+228h] [rbp-120h]
  void *v85; // [rsp+238h] [rbp-110h]
  char v86; // [rsp+250h] [rbp-F8h]
  void *v87; // [rsp+260h] [rbp-E8h]
  char v88; // [rsp+268h] [rbp-E0h]
  void *v89; // [rsp+278h] [rbp-D0h]
  _OWORD v90[9]; // [rsp+280h] [rbp-C8h] BYREF
  __int64 v91; // [rsp+310h] [rbp-38h]
  int v92; // [rsp+318h] [rbp-30h]

  web::web_proxy::web_proxy(
    (web::web_proxy *)v72,
    (const web::web_proxy *)(*(_QWORD *)(*((_QWORD *)this + 8) + 8LL) + 224LL));
  std::string::basic_string(v56, v72);
  web::details::uri_components::uri_components(
    (web::details::uri_components *)v58,
    (const web::details::uri_components *)v74);
  std::string::basic_string(v54, v60);
  v2 = 8080;
  if ( v70 != -1 )
    v2 = v70;
  v43 = v2;
  v3 = *(_QWORD *)(*((_QWORD *)this + 8) + 8LL);
  v90[0] = _mm_unpacklo_epi64(
             (__m128i)((unsigned __int64)&`vtable for'std::ostream + 24),
             (__m128i)((unsigned __int64)&`vtable for'std::ostream + 64));
  std::ios_base::init((std::ios_base *)((char *)v90 + 8), (char *)this + 80);
  v91 = 0;
  v92 = -1;
  v4 = *(_QWORD *)(*(_QWORD *)&v90[0] - 24LL);
  v5 = std::locale::classic((std::locale *)v90 + 1);
  v6 = (const std::locale *)((char *)v90 + v4);
  std::ios_base::getloc((std::ios_base *)&v46);
  std::ios_base::imbue((std::ios_base *)__str, v6);
  std::locale::~locale((std::locale *)__str);
  locale = (const std::locale *)v6[5].__locale_;
  if ( locale )
  {
    (*((void (__fastcall **)(const std::locale *, __int64))locale->__locale_ + 2))(locale, v5);
    v8 = locale + 1;
    std::locale::locale((std::locale *)&handler, v8);
    std::locale::operator=(v8, v5);
    std::locale::~locale((std::locale *)&handler);
  }
  std::locale::~locale(&v46);
  v9 = std::__put_character_sequence<char,std::char_traits<char>>((std::ostream *)v90, "CONNECT ", 8u);
  v10 = *(unsigned __int8 *)(v3 + 56);
  v11 = (const char *)(v3 + 57);
  if ( (v10 & 1) != 0 )
  {
    v12 = *(const char **)(v3 + 72);
    v13 = *(_QWORD *)(v3 + 64);
  }
  else
  {
    v13 = v10 >> 1;
    v12 = (const char *)(v3 + 57);
  }
  v14 = std::__put_character_sequence<char,std::char_traits<char>>(v9, v12, v13);
  v15 = std::__put_character_sequence<char,std::char_traits<char>>(v14, ":", 1u);
  v16 = (std::ostream *)std::ostream::operator<<(v15, 443);
  v17 = std::__put_character_sequence<char,std::char_traits<char>>(v16, " HTTP/1.1", 9u);
  std::__put_character_sequence<char,std::char_traits<char>>(v17, "\r\n", 2u);
  v18 = std::__put_character_sequence<char,std::char_traits<char>>((std::ostream *)v90, "Host: ", 6u);
  v19 = *(unsigned __int8 *)(v3 + 56);
  if ( (v19 & 1) != 0 )
  {
    v11 = *(const char **)(v3 + 72);
    v20 = *(_QWORD *)(v3 + 64);
  }
  else
  {
    v20 = v19 >> 1;
  }
  v21 = std::__put_character_sequence<char,std::char_traits<char>>(v18, v11, v20);
  v22 = std::__put_character_sequence<char,std::char_traits<char>>(v21, ":", 1u);
  v23 = (std::ostream *)std::ostream::operator<<(v22, 443);
  std::__put_character_sequence<char,std::char_traits<char>>(v23, "\r\n", 2u);
  v24 = std::__put_character_sequence<char,std::char_traits<char>>(
          (std::ostream *)v90,
          "Proxy-Connection: Keep-Alive",
          0x1Cu);
  std::__put_character_sequence<char,std::char_traits<char>>(v24, "\r\n", 2u);
  v25 = *(_QWORD *)(*((_QWORD *)this + 8) + 8LL);
  v26 = *(unsigned __int8 *)(v25 + 408);
  if ( (v26 & 1) != 0 )
  {
    if ( !*(_QWORD *)(v25 + 416) )
      goto LABEL_20;
  }
  else if ( !(v26 >> 1) )
  {
    goto LABEL_20;
  }
  web::http::client::details::asio_context::generate_basic_proxy_auth_header((web::http::client::details::asio_context *)__str);
  if ( (__str[0] & 1) != 0 )
  {
    v27 = (const char *)ptr[0];
    v28 = *(_QWORD *)&__str[8];
  }
  else
  {
    v28 = (unsigned __int64)(unsigned __int8)__str[0] >> 1;
    v27 = &__str[1];
  }
  v29 = std::__put_character_sequence<char,std::char_traits<char>>((std::ostream *)v90, v27, v28);
  std::__put_character_sequence<char,std::char_traits<char>>(v29, "\r\n", 2u);
  if ( (__str[0] & 1) != 0 )
    operator delete(ptr[0]);
LABEL_20:
  std::__put_character_sequence<char,std::char_traits<char>>((std::ostream *)v90, "\r\n", 2u);
  v30 = (web::http::client::details::asio_context::timeout_timer *)(*((_QWORD *)this + 8) + 128LL);
  web::http::client::details::asio_context::timeout_timer::start(v30);
  v31 = std::locale::classic((std::locale *)v30);
  utility::conversions::print_string<int>(&handler, &v43, v31);
  memset(ptr, 0, sizeof(ptr));
  *(_OWORD *)__str = 0;
  std::string::basic_string(v49, v54);
  std::string::basic_string(v51, &handler);
  *(__m128i *)__str = _mm_load_si128((const __m128i *)&xmmword_3E6A60);
  LODWORD(ptr[0]) = 0;
  memset(&ptr[1], 0, 24);
  if ( ((__int64)handler.f_.f_ & 1) != 0 )
    operator delete(handler.l_.a1_.t_.__ptr_);
  v32 = *((_QWORD *)this + 8);
  v33 = *(_QWORD *)(v32 + 8);
  v34 = *(volatile signed __int64 **)(v32 + 16);
  if ( v34 )
    _InterlockedAdd64(v34 + 1, 1u);
  a1 = *(_QWORD *)this;
  v35 = (std::__shared_weak_count *)*((_QWORD *)this + 1);
  if ( !v35 )
  {
    v45 = 0;
LABEL_81:
    exception = __cxa_allocate_exception(8u);
    *exception = (char *)&`vtable for'std::bad_weak_ptr + 16;
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::bad_weak_ptr,
      (void (*)(void *))&std::bad_weak_ptr::~bad_weak_ptr);
  }
  v45 = (std::__shared_weak_count *)std::__shared_weak_count::lock(v35);
  if ( !v45 )
    goto LABEL_81;
  v36.__cntrl_ = (std::__shared_weak_count *)&a1;
  v36.__ptr_ = 0;
  boost::bind<void,web::http::client::details::asio_context::ssl_proxy_tunnel,boost::system::error_code const&,boost::asio::ip::basic_resolver_iterator<boost::asio::ip::tcp>,std::shared_ptr<web::http::client::details::asio_context::ssl_proxy_tunnel>,boost::arg<1> (*)(void),boost::arg<2> (*)(void)>(
    &v71,
    web::http::client::details::asio_context::ssl_proxy_tunnel::handle_resolve,
    v36,
    boost::asio::placeholders::error,
    boost::asio::placeholders::iterator);
  v37 = *(_QWORD *)(v33 + 864);
  v38 = (boost::_bi::list3<boost::_bi::value<std::shared_ptr<web::http::client::details::asio_context::ssl_proxy_tunnel> >,boost::arg<1> (*)(),boost::arg<2> (*)()>)_mm_loadu_si128((const __m128i *)&v71.l_);
  handler.f_ = (boost::_mfi::mf2<void,web::http::client::details::asio_context::ssl_proxy_tunnel,const boost::system::error_code &,boost::asio::ip::basic_resolver_iterator<boost::asio::ip::tcp> >)_mm_loadu_si128((const __m128i *)&v71);
  handler.l_ = v38;
  v71.l_ = 0;
  boost::asio::detail::resolver_service<boost::asio::ip::tcp>::async_resolve<boost::_bi::bind_t<void,boost::_mfi::mf2<void,web::http::client::details::asio_context::ssl_proxy_tunnel,boost::system::error_code const&,boost::asio::ip::basic_resolver_iterator<boost::asio::ip::tcp>>,boost::_bi::list3<boost::_bi::value<std::shared_ptr<web::http::client::details::asio_context::ssl_proxy_tunnel>>,boost::arg<1> (*)(void),boost::arg<2> (*)(void)>>>(
    (boost::asio::detail::resolver_service<boost::asio::ip::tcp> *)(v37 + 40),
    (implementation_type *)(v33 + 872),
    __str,
    &handler);
  cntrl = handler.l_.a1_.t_.__cntrl_;
  if ( handler.l_.a1_.t_.__cntrl_
    && !_InterlockedExchangeAdd64((volatile signed __int64 *)handler.l_.a1_.t_.__cntrl_ + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)cntrl + 16LL))(cntrl);
    std::__shared_weak_count::__release_weak(cntrl);
  }
  v40 = v71.l_.a1_.t_.__cntrl_;
  if ( v71.l_.a1_.t_.__cntrl_
    && !_InterlockedExchangeAdd64((volatile signed __int64 *)v71.l_.a1_.t_.__cntrl_ + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v40 + 16LL))(v40);
    std::__shared_weak_count::__release_weak(v40);
  }
  v41 = v45;
  if ( v45 && !_InterlockedExchangeAdd64((volatile signed __int64 *)v45 + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v41 + 16LL))(v41);
    std::__shared_weak_count::__release_weak(v41);
    if ( !v34 )
    {
LABEL_36:
      if ( (v51[0] & 1) == 0 )
        goto LABEL_38;
      goto LABEL_37;
    }
  }
  else if ( !v34 )
  {
    goto LABEL_36;
  }
  if ( _InterlockedExchangeAdd64(v34 + 1, 0xFFFFFFFFFFFFFFFFLL) )
    goto LABEL_36;
  (*(void (__fastcall **)(volatile signed __int64 *))(*v34 + 16))(v34);
  std::__shared_weak_count::__release_weak((std::__shared_weak_count *)v34);
  if ( (v51[0] & 1) != 0 )
LABEL_37:
    operator delete(v52);
LABEL_38:
  if ( (v49[0] & 1) != 0 )
    operator delete(v50);
  std::ostream::~ostream(v90);
  if ( (v54[0] & 1) != 0 )
  {
    operator delete(v55);
    if ( (v68 & 1) == 0 )
    {
LABEL_42:
      if ( (v66 & 1) == 0 )
        goto LABEL_43;
      goto LABEL_61;
    }
  }
  else if ( (v68 & 1) == 0 )
  {
    goto LABEL_42;
  }
  operator delete(v69);
  if ( (v66 & 1) == 0 )
  {
LABEL_43:
    if ( (v64 & 1) == 0 )
      goto LABEL_44;
    goto LABEL_62;
  }
LABEL_61:
  operator delete(v67);
  if ( (v64 & 1) == 0 )
  {
LABEL_44:
    if ( (v62 & 1) == 0 )
      goto LABEL_45;
    goto LABEL_63;
  }
LABEL_62:
  operator delete(v65);
  if ( (v62 & 1) == 0 )
  {
LABEL_45:
    if ( (v60[0] & 1) == 0 )
      goto LABEL_46;
    goto LABEL_64;
  }
LABEL_63:
  operator delete(v63);
  if ( (v60[0] & 1) == 0 )
  {
LABEL_46:
    if ( (v58[0] & 1) == 0 )
      goto LABEL_47;
    goto LABEL_65;
  }
LABEL_64:
  operator delete(v61);
  if ( (v58[0] & 1) == 0 )
  {
LABEL_47:
    if ( (v56[0] & 1) == 0 )
      goto LABEL_48;
    goto LABEL_66;
  }
LABEL_65:
  operator delete(v59);
  if ( (v56[0] & 1) == 0 )
  {
LABEL_48:
    if ( (v88 & 1) == 0 )
      goto LABEL_49;
    goto LABEL_67;
  }
LABEL_66:
  operator delete(v57);
  if ( (v88 & 1) == 0 )
  {
LABEL_49:
    if ( (v86 & 1) == 0 )
      goto LABEL_50;
    goto LABEL_68;
  }
LABEL_67:
  operator delete(v89);
  if ( (v86 & 1) == 0 )
  {
LABEL_50:
    if ( (v84 & 1) == 0 )
      goto LABEL_51;
    goto LABEL_69;
  }
LABEL_68:
  operator delete(v87);
  if ( (v84 & 1) == 0 )
  {
LABEL_51:
    if ( (v82 & 1) == 0 )
      goto LABEL_52;
    goto LABEL_70;
  }
LABEL_69:
  operator delete(v85);
  if ( (v82 & 1) == 0 )
  {
LABEL_52:
    if ( (v80 & 1) == 0 )
      goto LABEL_53;
    goto LABEL_71;
  }
LABEL_70:
  operator delete(v83);
  if ( (v80 & 1) == 0 )
  {
LABEL_53:
    if ( (v78 & 1) == 0 )
      goto LABEL_54;
    goto LABEL_72;
  }
LABEL_71:
  operator delete(v81);
  if ( (v78 & 1) == 0 )
  {
LABEL_54:
    if ( (v76 & 1) == 0 )
      goto LABEL_55;
    goto LABEL_73;
  }
LABEL_72:
  operator delete(v79);
  if ( (v76 & 1) == 0 )
  {
LABEL_55:
    if ( (v74[0] & 1) == 0 )
      goto LABEL_56;
    goto LABEL_74;
  }
LABEL_73:
  operator delete(v77);
  if ( (v74[0] & 1) == 0 )
  {
LABEL_56:
    if ( (v72[0] & 1) == 0 )
      return;
    goto LABEL_57;
  }
LABEL_74:
  operator delete(v75);
  if ( (v72[0] & 1) != 0 )
LABEL_57:
    operator delete(v73);
}


// Address: 0x269c340 | Name: _ZZN3web4http6client7details12asio_context13start_requestEvENKUlNSt3__110shared_ptrIS3_EEE_clES6_
void __fastcall web::http::client::details::asio_context::start_request(void)::{lambda(std::shared_ptr<web::http::client::details::asio_context>)#1}::operator()(
        _DWORD *rdi0,
        web::http::client::details::request_context **a2)
{
  web::http::client::details::request_context *v3; // rbx
  __int64 v4; // rax
  __m128i *v5; // rax
  char *v6; // rbx
  unsigned __int8 *v7; // rax
  char *v8; // r14
  std::__shared_weak_count **p_cntrl; // rsi
  __int64 v10; // rbp
  __int64 v11; // rbx
  const std::locale *v12; // rbp
  const std::locale *locale; // rbp
  const std::locale *v14; // rbp
  unsigned __int64 v15; // rdx
  const char *v16; // r15
  size_t v17; // rdx
  web::http::client::details::asio_context *v18; // rbx
  char *v19; // rax
  _DWORD *v20; // r14
  char *v21; // rbp
  std::ostream *v22; // rax
  std::ostream *v23; // rax
  const char *p_str; // rsi
  size_t v25; // rdx
  std::ostream *v26; // rax
  std::ostream *v27; // rax
  std::ostream *v28; // rax
  unsigned int v29; // r12d
  unsigned __int64 v30; // rax
  __int64 v31; // rax
  int v32; // ecx
  char *v33; // rbx
  std::__tree<std::__value_type<std::string,std::string >,std::__map_value_compare<std::string,std::__value_type<std::string,std::string >,web::http::http_headers::_case_insensitive_cmp,true>,std::allocator<std::__value_type<std::string,std::string > > >::const_iterator v34; // rax
  std::ostream *v35; // rax
  unsigned __int64 v36; // rdx
  const char *v37; // rsi
  size_t v38; // rdx
  std::ostream *v39; // rax
  std::ostream *v40; // rax
  std::ostream *v41; // rax
  __int128 v42; // xmm0
  _QWORD *v43; // rcx
  unsigned __int64 v44; // rax
  char *v45; // rsi
  unsigned __int64 v46; // rdx
  char *v47; // rbx
  std::__tree<std::__value_type<std::string,std::string >,std::__map_value_compare<std::string,std::__value_type<std::string,std::string >,web::http::http_headers::_case_insensitive_cmp,true>,std::allocator<std::__value_type<std::string,std::string > > >::const_iterator v48; // rax
  int v49; // edx
  std::__tree<std::__value_type<std::string,std::string >,std::__map_value_compare<std::string,std::__value_type<std::string,std::string >,web::http::http_headers::_case_insensitive_cmp,true>,std::allocator<std::__value_type<std::string,std::string > > >::const_iterator v50; // rcx
  std::__tree<std::__value_type<std::string,std::string >,std::__map_value_compare<std::string,std::__value_type<std::string,std::string >,web::http::http_headers::_case_insensitive_cmp,true>,std::allocator<std::__value_type<std::string,std::string > > >::const_iterator v51; // r8
  std::__tree<std::__value_type<std::string,std::string >,std::__map_value_compare<std::string,std::__value_type<std::string,std::string >,web::http::http_headers::_case_insensitive_cmp,true>,std::allocator<std::__value_type<std::string,std::string > > >::const_iterator v52; // r9
  web::http::client::details::request_context *v53; // rbx
  char *v54; // rbp
  const web::http::http_headers *v55; // r15
  std::__tree<std::__value_type<std::string,std::string >,std::__map_value_compare<std::string,std::__value_type<std::string,std::string >,web::http::http_headers::_case_insensitive_cmp,true>,std::allocator<std::__value_type<std::string,std::string > > >::const_iterator v56; // rax
  unsigned __int64 *v57; // rbx
  unsigned __int64 left_low; // rbp
  std::__tree_end_node<std::__tree_node_base<void *> *>::pointer left; // rbp
  std::shared_ptr<web::http::details::_http_request>::element_type *v60; // rcx
  __int64 v61; // rax
  volatile signed __int64 *v62; // rbx
  bool v63; // bp
  unsigned __int64 v64; // rdx
  char *v65; // r14
  unsigned __int64 v66; // rdx
  char *v67; // rsi
  unsigned __int128 v68; // kr00_16
  _QWORD *v69; // r15
  _QWORD *v70; // rbx
  _QWORD *v71; // r15
  unsigned __int64 v72; // rdx
  char *v73; // rsi
  unsigned __int64 v74; // rdx
  unsigned __int64 v75; // rdx
  char *v76; // rsi
  unsigned __int64 v77; // rdx
  _QWORD *v78; // rcx
  _QWORD *v79; // rax
  __int64 v80; // rbx
  bool v81; // zf
  unsigned __int8 v82; // dl
  char *v83; // rcx
  size_t v84; // rax
  const char *v85; // rsi
  size_t v86; // rdx
  const char *v87; // rsi
  size_t v88; // rdx
  std::ostream *v89; // rax
  std::ostream *v90; // rax
  web::http::client::details::request_context *v91; // rdi
  _DWORD *v92; // rbx
  web::http::client::details::request_context *v93; // r12
  std::shared_ptr<web::http::details::_http_request>::element_type *v94; // rbx
  volatile signed __int64 *v95; // r14
  pplx::details::_CancellationTokenState *v96; // r15
  char *v97; // rbp
  web::http::client::details::request_context *v98; // rbx
  volatile signed __int64 *M_pRegistration; // rdi
  _DWORD *v100; // rsi
  __int64 v101; // rax
  web::http::client::details::request_context *v102; // rax
  char *v103; // rbx
  volatile signed __int64 *cntrl; // rbp
  volatile signed __int64 *v105; // rax
  std::shared_ptr<web::http::client::details::asio_context> v106; // rdx
  __int64 v107; // rdi
  boost::_bi::list3<boost::_bi::value<std::shared_ptr<web::http::client::details::asio_context> >,boost::arg<1> (*)(),boost::arg<2> (*)()> v108; // xmm1
  std::__shared_weak_count *v109; // rbx
  std::__shared_weak_count *v110; // rbx
  std::__shared_weak_count *v111; // rbx
  char *exception; // rax
  char *v113; // [rsp+8h] [rbp-310h]
  char v114[16]; // [rsp+10h] [rbp-308h] BYREF
  void *v115; // [rsp+20h] [rbp-2F8h]
  _DWORD *v116; // [rsp+30h] [rbp-2E8h]
  unsigned __int8 v117; // [rsp+38h] [rbp-2E0h] BYREF
  char __str; // [rsp+39h] [rbp-2DFh] BYREF
  size_t v119; // [rsp+40h] [rbp-2D8h]
  void *v120; // [rsp+48h] [rbp-2D0h]
  size_t __len[2]; // [rsp+50h] [rbp-2C8h] BYREF
  char *v122[4]; // [rsp+60h] [rbp-2B8h] BYREF
  char v123[16]; // [rsp+80h] [rbp-298h] BYREF
  void *v124; // [rsp+90h] [rbp-288h]
  char v125[16]; // [rsp+98h] [rbp-280h] BYREF
  void *v126; // [rsp+A8h] [rbp-270h]
  char v127; // [rsp+B0h] [rbp-268h]
  void *v128; // [rsp+C0h] [rbp-258h]
  char v129; // [rsp+C8h] [rbp-250h]
  void *v130; // [rsp+D8h] [rbp-240h]
  unsigned int v131; // [rsp+ECh] [rbp-22Ch] BYREF
  std::locale v132[2]; // [rsp+F0h] [rbp-228h] BYREF
  void *v133; // [rsp+100h] [rbp-218h]
  char v134; // [rsp+108h] [rbp-210h]
  void *v135; // [rsp+118h] [rbp-200h]
  char v136; // [rsp+120h] [rbp-1F8h]
  void *v137; // [rsp+130h] [rbp-1E8h]
  char v138; // [rsp+138h] [rbp-1E0h]
  void *v139; // [rsp+148h] [rbp-1D0h]
  char v140; // [rsp+150h] [rbp-1C8h]
  void *v141; // [rsp+160h] [rbp-1B8h]
  char v142; // [rsp+168h] [rbp-1B0h]
  void *v143; // [rsp+178h] [rbp-1A0h]
  __int64 v144; // [rsp+180h] [rbp-198h]
  int v145; // [rsp+188h] [rbp-190h]
  void *ptr; // [rsp+190h] [rbp-188h]
  __int128 v147; // [rsp+1A0h] [rbp-178h] BYREF
  void *v148; // [rsp+1B0h] [rbp-168h]
  std::locale v149; // [rsp+1B8h] [rbp-160h] BYREF
  web::http::client::details::request_context *a1; // [rsp+1C0h] [rbp-158h] BYREF
  std::__shared_weak_count *v151; // [rsp+1C8h] [rbp-150h]
  boost::_bi::bind_t<void,boost::_mfi::mf2<void,web::http::client::details::asio_context,const boost::system::error_code &,boost::asio::ip::basic_resolver_iterator<boost::asio::ip::tcp> >,boost::_bi::list3<boost::_bi::value<std::shared_ptr<web::http::client::details::asio_context> >,boost::arg<1> (*)(),boost::arg<2> (*)()> > handler; // [rsp+1D0h] [rbp-148h] BYREF
  std::locale v153; // [rsp+1F8h] [rbp-120h] BYREF
  void *v154; // [rsp+208h] [rbp-110h]
  __int128 v155; // [rsp+210h] [rbp-108h] BYREF
  void *v156; // [rsp+220h] [rbp-F8h]
  char v157; // [rsp+228h] [rbp-F0h]
  void *v158; // [rsp+238h] [rbp-E0h]
  char v159; // [rsp+240h] [rbp-D8h]
  void *v160; // [rsp+250h] [rbp-C8h]
  char v161; // [rsp+258h] [rbp-C0h]
  void *v162; // [rsp+268h] [rbp-B0h]
  char v163; // [rsp+270h] [rbp-A8h]
  void *v164; // [rsp+280h] [rbp-98h]
  char v165; // [rsp+288h] [rbp-90h]
  void *v166; // [rsp+298h] [rbp-80h]
  char v167; // [rsp+2A0h] [rbp-78h]
  void *v168; // [rsp+2B0h] [rbp-68h]
  boost::_bi::bind_t<void,boost::_mfi::mf2<void,web::http::client::details::asio_context,const boost::system::error_code &,boost::asio::ip::basic_resolver_iterator<boost::asio::ip::tcp> >,boost::_bi::list3<boost::_bi::value<std::shared_ptr<web::http::client::details::asio_context> >,boost::arg<1> (*)(),boost::arg<2> (*)()> > v169; // [rsp+2C8h] [rbp-50h] BYREF

  v3 = *a2;
  v4 = *((_QWORD *)(*a2)->m_request._m_impl.__ptr_ + 18);
  if ( v4 )
  {
    v3 = *a2;
    if ( *(_QWORD *)(v4 + 16) )
    {
      std::generic_category();
      v5 = (__m128i *)operator new(0x20u);
      v156 = v5;
      v155 = xmmword_3E5070;
      strcpy(&v5->m128i_i8[9], "anceled by user.");
      *v5 = _mm_loadu_si128((const __m128i *)&xmmword_470A0C);
      web::http::client::details::request_context::report_error(v3, 0x7Du, (const std::string *)&v155);
    }
  }
  v6 = (char *)v3->m_http_client.__ptr_;
  web::details::uri_components::uri_components(
    (web::details::uri_components *)__len,
    (const web::details::uri_components *)(v6 + 32));
  web::http::details::_http_request::relative_uri(
    (web::http::details::_http_request *)v132,
    (__int64)(*a2)->m_request._m_impl.__ptr_);
  v7 = (unsigned __int8 *)web::uri_builder::append((web::uri_builder *)__len, (const web::uri *)v132);
  web::uri_builder::to_uri((web::uri_builder *)&v155, v7);
  if ( (v144 & 1) != 0 )
  {
    operator delete(ptr);
    if ( (v142 & 1) == 0 )
    {
LABEL_6:
      if ( (v140 & 1) == 0 )
        goto LABEL_7;
      goto LABEL_21;
    }
  }
  else if ( (v142 & 1) == 0 )
  {
    goto LABEL_6;
  }
  operator delete(v143);
  if ( (v140 & 1) == 0 )
  {
LABEL_7:
    if ( (v138 & 1) == 0 )
      goto LABEL_8;
    goto LABEL_22;
  }
LABEL_21:
  operator delete(v141);
  if ( (v138 & 1) == 0 )
  {
LABEL_8:
    if ( (v136 & 1) == 0 )
      goto LABEL_9;
    goto LABEL_23;
  }
LABEL_22:
  operator delete(v139);
  if ( (v136 & 1) == 0 )
  {
LABEL_9:
    if ( (v134 & 1) == 0 )
      goto LABEL_10;
    goto LABEL_24;
  }
LABEL_23:
  operator delete(v137);
  if ( (v134 & 1) == 0 )
  {
LABEL_10:
    if ( ((__int64)v132[0].__locale_ & 1) == 0 )
      goto LABEL_11;
    goto LABEL_25;
  }
LABEL_24:
  operator delete(v135);
  if ( ((__int64)v132[0].__locale_ & 1) == 0 )
  {
LABEL_11:
    if ( (v129 & 1) == 0 )
      goto LABEL_12;
    goto LABEL_26;
  }
LABEL_25:
  operator delete(v133);
  if ( (v129 & 1) == 0 )
  {
LABEL_12:
    if ( (v127 & 1) == 0 )
      goto LABEL_13;
    goto LABEL_27;
  }
LABEL_26:
  operator delete(v130);
  if ( (v127 & 1) == 0 )
  {
LABEL_13:
    if ( (v125[0] & 1) == 0 )
      goto LABEL_14;
    goto LABEL_28;
  }
LABEL_27:
  operator delete(v128);
  if ( (v125[0] & 1) == 0 )
  {
LABEL_14:
    if ( (v123[0] & 1) == 0 )
      goto LABEL_15;
    goto LABEL_29;
  }
LABEL_28:
  operator delete(v126);
  if ( (v123[0] & 1) == 0 )
  {
LABEL_15:
    if ( ((__int64)v122[1] & 1) == 0 )
      goto LABEL_16;
    goto LABEL_30;
  }
LABEL_29:
  operator delete(v124);
  if ( ((__int64)v122[1] & 1) == 0 )
  {
LABEL_16:
    if ( (__len[0] & 1) == 0 )
      goto LABEL_17;
LABEL_31:
    operator delete(v122[0]);
    if ( *rdi0 == 1 )
      goto LABEL_18;
    goto LABEL_32;
  }
LABEL_30:
  operator delete(v122[3]);
  if ( (__len[0] & 1) != 0 )
    goto LABEL_31;
LABEL_17:
  if ( *rdi0 == 1 )
  {
LABEL_18:
    std::string::basic_string(&v117, &v155);
    goto LABEL_40;
  }
LABEL_32:
  web::uri::resource((web::uri *)v132, (__int64)&v155);
  std::string::basic_string(&v117, v132);
  if ( (v144 & 1) != 0 )
  {
    operator delete(ptr);
    if ( (v142 & 1) == 0 )
    {
LABEL_34:
      if ( (v140 & 1) == 0 )
        goto LABEL_35;
      goto LABEL_64;
    }
  }
  else if ( (v142 & 1) == 0 )
  {
    goto LABEL_34;
  }
  operator delete(v143);
  if ( (v140 & 1) == 0 )
  {
LABEL_35:
    if ( (v138 & 1) == 0 )
      goto LABEL_36;
    goto LABEL_65;
  }
LABEL_64:
  operator delete(v141);
  if ( (v138 & 1) == 0 )
  {
LABEL_36:
    if ( (v136 & 1) == 0 )
      goto LABEL_37;
    goto LABEL_66;
  }
LABEL_65:
  operator delete(v139);
  if ( (v136 & 1) == 0 )
  {
LABEL_37:
    if ( (v134 & 1) == 0 )
      goto LABEL_38;
    goto LABEL_67;
  }
LABEL_66:
  operator delete(v137);
  if ( (v134 & 1) == 0 )
  {
LABEL_38:
    if ( ((__int64)v132[0].__locale_ & 1) == 0 )
      goto LABEL_40;
    goto LABEL_39;
  }
LABEL_67:
  operator delete(v135);
  if ( ((__int64)v132[0].__locale_ & 1) != 0 )
LABEL_39:
    operator delete(v133);
LABEL_40:
  if ( (v117 & 1) != 0 )
  {
    if ( v119 )
      goto LABEL_46;
  }
  else if ( (unsigned __int64)v117 >> 1 )
  {
    goto LABEL_46;
  }
  if ( !(unsigned int)std::string::compare(&v117, 0, -1, &uri_string, 0) )
    std::string::assign(&v117, "/");
LABEL_46:
  v113 = v6;
  v8 = (char *)(*a2)->m_request._m_impl.__ptr_;
  if ( !web::http::details::validate_method((const utility::string_t *)(v8 + 104)) )
  {
    v18 = (web::http::client::details::asio_context *)*a2;
    *(_OWORD *)__len = 0;
    v122[0] = 0;
    v19 = (char *)operator new(0x20u);
    v122[0] = v19;
    *(_OWORD *)__len = xmmword_3E9C50;
    strcpy(v19 + 13, "ring is invalid.");
    *(__m128i *)v19 = _mm_loadu_si128((const __m128i *)&xmmword_42EA4F);
    web::http::http_exception::http_exception((web::http::http_exception *)v132, (const utility::string_t *)__len);
    web::http::client::details::asio_context::report_exception<web::http::http_exception>(
      v18,
      (const web::http::http_exception *)v132);
  }
  v116 = rdi0;
  p_cntrl = &(*a2)[2].m_request._m_impl.__cntrl_;
  *(__m128i *)&v132[0].__locale_ = _mm_unpacklo_epi64(
                                     (__m128i)((unsigned __int64)&`vtable for'std::ostream + 24),
                                     (__m128i)((unsigned __int64)&`vtable for'std::ostream + 64));
  std::ios_base::init((std::ios_base *)&v132[1], p_cntrl);
  v144 = 0;
  v145 = -1;
  v10 = *((_QWORD *)v132[0].__locale_ - 3);
  v11 = std::locale::classic(&v132[1]);
  v12 = (std::locale *)((char *)v132 + v10);
  std::ios_base::getloc((std::ios_base *)&v149);
  std::ios_base::imbue((std::ios_base *)__len, v12);
  std::locale::~locale((std::locale *)__len);
  locale = (const std::locale *)v12[5].__locale_;
  if ( locale )
  {
    (*((void (__fastcall **)(const std::locale *, __int64))locale->__locale_ + 2))(locale, v11);
    v14 = locale + 1;
    std::locale::locale((std::locale *)&handler, v14);
    std::locale::operator=(v14, v11);
    std::locale::~locale((std::locale *)&handler);
  }
  std::locale::~locale(&v149);
  v15 = (unsigned __int8)v8[104];
  if ( (v15 & 1) != 0 )
  {
    v16 = (const char *)*((_QWORD *)v8 + 15);
    v17 = *((_QWORD *)v8 + 14);
  }
  else
  {
    v16 = v8 + 105;
    v17 = v15 >> 1;
  }
  v20 = v116;
  v21 = v113;
  v22 = std::__put_character_sequence<char,std::char_traits<char>>((std::ostream *)v132, v16, v17);
  v23 = std::__put_character_sequence<char,std::char_traits<char>>(v22, " ", 1u);
  if ( (v117 & 1) != 0 )
  {
    p_str = (const char *)v120;
    v25 = v119;
  }
  else
  {
    v25 = (unsigned __int64)v117 >> 1;
    p_str = &__str;
  }
  v26 = std::__put_character_sequence<char,std::char_traits<char>>(v23, p_str, v25);
  v27 = std::__put_character_sequence<char,std::char_traits<char>>(v26, " ", 1u);
  v28 = std::__put_character_sequence<char,std::char_traits<char>>(v27, "HTTP/1.1", 8u);
  std::__put_character_sequence<char,std::char_traits<char>>(v28, "\r\n", 2u);
  v29 = *((_DWORD *)v21 + 44);
  v30 = (unsigned __int8)v21[8];
  if ( (v30 & 1) != 0 )
  {
    if ( !*((_QWORD *)v21 + 2) )
      goto LABEL_86;
  }
  else if ( !(v30 >> 1) )
  {
    goto LABEL_86;
  }
  if ( (v30 & 1) != 0 )
    v31 = *((_QWORD *)v21 + 2);
  else
    v31 = (unsigned __int8)v30 >> 1;
  v32 = *((_DWORD *)v21 + 44);
  if ( v31 == 1 )
  {
    if ( !(unsigned int)std::string::compare(v21 + 8, 0, -1, "/", 1) )
      goto LABEL_86;
    v32 = *((_DWORD *)v21 + 44);
  }
  if ( !v32 )
  {
    v29 = 443;
    if ( !*((_QWORD *)(*a2)[3].m_request._m_impl.__cntrl_ + 9) )
      v29 = 80;
  }
LABEL_86:
  v33 = (char *)(*a2)->m_request._m_impl.__ptr_;
  v34.__ptr_ = std::__tree<std::__value_type<std::string,std::string>,std::__map_value_compare<std::string,std::__value_type<std::string,std::string>,web::http::http_headers::_case_insensitive_cmp,true>,std::allocator<std::__value_type<std::string,std::string>>>::find<std::string>(
                 (const std::__tree<std::__value_type<std::string,std::string >,std::__map_value_compare<std::string,std::__value_type<std::string,std::string >,web::http::http_headers::_case_insensitive_cmp,true>,std::allocator<std::__value_type<std::string,std::string > > > *)(v33 + 40),
                 (const std::string *)&xmmword_2B121A8).__ptr_;
  v113 = v21 + 56;
  if ( (char *)v34.__ptr_ == v33 + 48 )
  {
    v35 = std::__put_character_sequence<char,std::char_traits<char>>((std::ostream *)v132, "Host: ", 6u);
    v36 = (unsigned __int8)v21[56];
    if ( (v36 & 1) != 0 )
    {
      v37 = (const char *)*((_QWORD *)v21 + 9);
      v38 = *((_QWORD *)v21 + 8);
    }
    else
    {
      v37 = v113 + 1;
      v38 = v36 >> 1;
    }
    v39 = std::__put_character_sequence<char,std::char_traits<char>>(v35, v37, v38);
    v40 = std::__put_character_sequence<char,std::char_traits<char>>(v39, ":", 1u);
    v41 = (std::ostream *)std::ostream::operator<<(v40, v29);
    std::__put_character_sequence<char,std::char_traits<char>>(v41, "\r\n", 2u);
  }
  v42 = 0;
  *(_OWORD *)v114 = 0;
  v115 = 0;
  if ( *v20 == 1 )
  {
    v43 = (*a2)->m_http_client.__ptr_;
    v44 = *((unsigned __int8 *)v43 + 408);
    if ( (v44 & 1) != 0 )
    {
      if ( !v43[52] )
        goto LABEL_102;
    }
    else if ( !(v44 >> 1) )
    {
      goto LABEL_102;
    }
    web::http::client::details::asio_context::generate_basic_proxy_auth_header((web::http::client::details::asio_context *)__len);
    if ( (__len[0] & 1) != 0 )
    {
      v45 = v122[0];
      v46 = __len[1];
    }
    else
    {
      v46 = (unsigned __int64)LOBYTE(__len[0]) >> 1;
      v45 = (char *)__len + 1;
    }
    std::string::append(v114, v45, v46);
    if ( (__len[0] & 1) != 0 )
      operator delete(v122[0]);
    v42 = 0;
  }
LABEL_102:
  v147 = v42;
  v148 = 0;
  v47 = (char *)(*a2)->m_request._m_impl.__ptr_;
  v48.__ptr_ = std::__tree<std::__value_type<std::string,std::string>,std::__map_value_compare<std::string,std::__value_type<std::string,std::string>,web::http::http_headers::_case_insensitive_cmp,true>,std::allocator<std::__value_type<std::string,std::string>>>::find<std::string>(
                 (const std::__tree<std::__value_type<std::string,std::string >,std::__map_value_compare<std::string,std::__value_type<std::string,std::string >,web::http::http_headers::_case_insensitive_cmp,true>,std::allocator<std::__value_type<std::string,std::string > > > *)(v47 + 40),
                 (const std::string *)&xmmword_2B11E30).__ptr_;
  if ( (char *)v48.__ptr_ != v47 + 48 )
  {
    std::string::operator=((soap *)&v147, LODWORD(v48.__ptr_) + 56, v49, v50.__ptr_, (size_t)v51.__ptr_, v52.__ptr_);
    if ( (v147 & 1) != 0 )
    {
      if ( *((_QWORD *)&v147 + 1) != 7 )
        goto LABEL_108;
    }
    else if ( (unsigned __int64)(unsigned __int8)v147 >> 1 != 7 )
    {
      goto LABEL_108;
    }
    if ( !(unsigned int)std::string::compare(&v147, 0, -1, "chunked", 7) )
    {
      LOBYTE((*a2)[1].m_request._m_impl.__ptr_) = 1;
      goto LABEL_128;
    }
  }
LABEL_108:
  v53 = *a2;
  v54 = (char *)(*a2)->m_request._m_impl.__ptr_;
  v55 = (const web::http::http_headers *)(v54 + 40);
  v56.__ptr_ = std::__tree<std::__value_type<std::string,std::string>,std::__map_value_compare<std::string,std::__value_type<std::string,std::string>,web::http::http_headers::_case_insensitive_cmp,true>,std::allocator<std::__value_type<std::string,std::string>>>::find<std::string>(
                 (const std::__tree<std::__value_type<std::string,std::string >,std::__map_value_compare<std::string,std::__value_type<std::string,std::string >,web::http::http_headers::_case_insensitive_cmp,true>,std::allocator<std::__value_type<std::string,std::string > > > *)(v54 + 40),
                 (const std::string *)&byte_2B11E18).__ptr_;
  if ( (char *)v56.__ptr_ == v54 + 48
    || ((v57 = (unsigned __int64 *)&v53[1].m_http_client.__cntrl_,
         left_low = LOBYTE(v56.__ptr_[7].__left_),
         (left_low & 1) != 0)
      ? (left = v56.__ptr_[8].__left_)
      : (left = (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)(left_low >> 1)),
        !web::http::http_headers::bind_impl<unsigned long>(v55, &v56.__ptr_[7], v57) && left != 0) )
  {
    v60 = (*a2)->m_request._m_impl.__ptr_;
    v61 = *((_QWORD *)v60 + 1);
    v62 = (volatile signed __int64 *)*((_QWORD *)v60 + 2);
    if ( v62 )
      _InterlockedAdd64(v62 + 1, 1u);
    if ( v61 )
    {
      v63 = *(_QWORD *)(v61 + 8) != 0;
      if ( !v62 )
        goto LABEL_120;
    }
    else
    {
      v63 = 0;
      if ( !v62 )
        goto LABEL_120;
    }
    if ( !_InterlockedExchangeAdd64(v62 + 1, 0xFFFFFFFFFFFFFFFFLL) )
    {
      (*(void (__fastcall **)(volatile signed __int64 *))(*v62 + 16))(v62);
      std::__shared_weak_count::__release_weak((std::__shared_weak_count *)v62);
      if ( !v63 )
        goto LABEL_128;
      goto LABEL_121;
    }
LABEL_120:
    if ( !v63 )
      goto LABEL_128;
LABEL_121:
    LOBYTE((*a2)[1].m_request._m_impl.__ptr_) = 1;
    if ( (xmmword_2B11E30 & 1) != 0 )
    {
      v64 = *((_QWORD *)&xmmword_2B11E30 + 1);
      v65 = (char *)qword_2B11E40;
    }
    else
    {
      v64 = (unsigned __int64)(unsigned __int8)xmmword_2B11E30 >> 1;
      v65 = (char *)&xmmword_2B11E30 + 1;
    }
    std::string::append(v114, v65, v64);
    std::string::append(v114, ":chunked\r\n");
  }
LABEL_128:
  if ( *v116 == 1 )
  {
    if ( (xmmword_2B11DE8 & 1) != 0 )
    {
      v66 = *((_QWORD *)&xmmword_2B11DE8 + 1);
      v67 = (char *)qword_2B11DF8;
    }
    else
    {
      v66 = (unsigned __int64)(unsigned __int8)xmmword_2B11DE8 >> 1;
      v67 = (char *)&xmmword_2B11DE8 + 1;
    }
    std::string::append(v114, v67, v66);
    std::string::append(v114, ": no-store, no-cache\r\n");
    if ( (byte_2B12280 & 1) != 0 )
      v68 = xmmword_2B12288;
    else
      v68 = __PAIR128__(&dword_2B12281, (unsigned __int64)(unsigned __int8)byte_2B12280 >> 1);
    std::string::append(v114, *((_QWORD *)&v68 + 1), v68);
    std::string::append(v114, ": no-cache\r\n");
  }
  v69 = (*a2)->m_request._m_impl.__ptr_;
  *(_OWORD *)__len = 0;
  v122[0] = 0;
  v70 = (_QWORD *)v69[5];
  v71 = v69 + 6;
  if ( v70 == v71 )
  {
    v84 = 0;
    v83 = 0;
    v82 = 0;
  }
  else
  {
    do
    {
      v72 = *((unsigned __int8 *)v70 + 32);
      if ( (v72 & 1) != 0 )
      {
        v73 = (char *)v70[6];
        v74 = v70[5];
      }
      else
      {
        v73 = (char *)v70 + 33;
        v74 = v72 >> 1;
      }
      std::string::append(__len, v73, v74);
      std::string::push_back(__len, 58);
      v75 = *((unsigned __int8 *)v70 + 56);
      if ( (v75 & 1) != 0 )
      {
        v76 = (char *)v70[9];
        v77 = v70[8];
      }
      else
      {
        v76 = (char *)v70 + 57;
        v77 = v75 >> 1;
      }
      std::string::append(__len, v76, v77);
      std::string::append(__len, "\r\n");
      v78 = (_QWORD *)v70[1];
      if ( v78 )
      {
        do
        {
          v79 = v78;
          v78 = (_QWORD *)*v78;
        }
        while ( v78 );
      }
      else
      {
        v79 = (_QWORD *)v70[2];
        if ( (_QWORD *)*v79 != v70 )
        {
          v80 = (__int64)(v70 + 2);
          do
          {
            v79 = *(_QWORD **)(*(_QWORD *)v80 + 16LL);
            v81 = *v79 == *(_QWORD *)v80;
            v80 = *(_QWORD *)v80 + 16LL;
          }
          while ( !v81 );
        }
      }
      v70 = v79;
    }
    while ( v79 != v71 );
    v82 = __len[0];
    v83 = v122[0];
    v84 = __len[1];
  }
  v81 = (v82 & 1) == 0;
  v85 = (char *)__len + 1;
  v86 = v82 >> 1;
  if ( !v81 )
  {
    v85 = v83;
    v86 = v84;
  }
  std::__put_character_sequence<char,std::char_traits<char>>((std::ostream *)v132, v85, v86);
  if ( (__len[0] & 1) != 0 )
    operator delete(v122[0]);
  if ( (v114[0] & 1) != 0 )
  {
    v87 = (const char *)v115;
    v88 = *(_QWORD *)&v114[8];
  }
  else
  {
    v88 = (unsigned __int64)(unsigned __int8)v114[0] >> 1;
    v87 = &v114[1];
  }
  std::__put_character_sequence<char,std::char_traits<char>>((std::ostream *)v132, v87, v88);
  v89 = std::__put_character_sequence<char,std::char_traits<char>>(
          (std::ostream *)v132,
          "Connection: Keep-Alive",
          0x16u);
  v90 = std::__put_character_sequence<char,std::char_traits<char>>(v89, "\r\n", 2u);
  std::__put_character_sequence<char,std::char_traits<char>>(v90, "\r\n", 2u);
  v91 = *a2;
  if ( LODWORD((*a2)[1].m_response._m_impl.__ptr_) != 1 )
  {
    web::http::client::details::asio_context::timeout_timer::start((web::http::client::details::asio_context::timeout_timer *)&v91[1].m_request._m_impl.__cntrl_);
    v91 = *a2;
  }
  v92 = v116;
  if ( *((_BYTE *)v91[3].m_request._m_impl.__cntrl_ + 192) || *v116 == 2 )
  {
    web::http::client::details::asio_context::write_request((web::http::client::details::asio_context *)v91);
    goto LABEL_164;
  }
  v100 = v113;
  if ( *v116 == 1 )
    v100 = v116 + 2;
  std::string::basic_string(&v153, v100);
  if ( *v92 == 1 )
    v29 = v92[8];
  v131 = v29;
  v101 = std::locale::classic(&v153);
  utility::conversions::print_string<int>(&handler, &v131, v101);
  memset(v122, 0, sizeof(v122));
  *(_OWORD *)__len = 0;
  std::string::basic_string(v123, &v153);
  std::string::basic_string(v125, &handler);
  *(__m128i *)__len = _mm_load_si128((const __m128i *)&xmmword_3E6A60);
  LODWORD(v122[0]) = 0;
  memset(&v122[1], 0, 24);
  if ( ((__int64)handler.f_.f_ & 1) != 0 )
    operator delete(handler.l_.a1_.t_.__ptr_);
  v102 = *a2;
  v103 = (char *)(*a2)->m_http_client.__ptr_;
  cntrl = (volatile signed __int64 *)(*a2)->m_http_client.__cntrl_;
  if ( cntrl )
  {
    _InterlockedAdd64(cntrl + 1, 1u);
    v102 = *a2;
  }
  a1 = v102;
  v105 = (volatile signed __int64 *)a2[1];
  v151 = (std::__shared_weak_count *)v105;
  if ( v105 )
    _InterlockedAdd64(v105 + 1, 1u);
  v106.__cntrl_ = (std::__shared_weak_count *)&a1;
  v106.__ptr_ = 0;
  boost::bind<void,web::http::client::details::asio_context,boost::system::error_code const&,boost::asio::ip::basic_resolver_iterator<boost::asio::ip::tcp>,std::shared_ptr<web::http::client::details::asio_context>,boost::arg<1> (*)(void),boost::arg<2> (*)(void)>(
    &v169,
    web::http::client::details::asio_context::handle_resolve,
    v106,
    boost::asio::placeholders::error,
    boost::asio::placeholders::iterator);
  v107 = *((_QWORD *)v103 + 108);
  v108 = (boost::_bi::list3<boost::_bi::value<std::shared_ptr<web::http::client::details::asio_context> >,boost::arg<1> (*)(),boost::arg<2> (*)()>)_mm_loadu_si128((const __m128i *)&v169.l_);
  handler.f_ = (boost::_mfi::mf2<void,web::http::client::details::asio_context,const boost::system::error_code &,boost::asio::ip::basic_resolver_iterator<boost::asio::ip::tcp> >)_mm_loadu_si128((const __m128i *)&v169);
  handler.l_ = v108;
  v169.l_ = 0;
  boost::asio::detail::resolver_service<boost::asio::ip::tcp>::async_resolve<boost::_bi::bind_t<void,boost::_mfi::mf2<void,web::http::client::details::asio_context,boost::system::error_code const&,boost::asio::ip::basic_resolver_iterator<boost::asio::ip::tcp>>,boost::_bi::list3<boost::_bi::value<std::shared_ptr<web::http::client::details::asio_context>>,boost::arg<1> (*)(void),boost::arg<2> (*)(void)>>>(
    (boost::asio::detail::resolver_service<boost::asio::ip::tcp> *)(v107 + 40),
    (implementation_type *)(v103 + 872),
    __len,
    &handler);
  v109 = handler.l_.a1_.t_.__cntrl_;
  if ( handler.l_.a1_.t_.__cntrl_
    && !_InterlockedExchangeAdd64((volatile signed __int64 *)handler.l_.a1_.t_.__cntrl_ + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v109 + 16LL))(v109);
    std::__shared_weak_count::__release_weak(v109);
  }
  v110 = v169.l_.a1_.t_.__cntrl_;
  if ( v169.l_.a1_.t_.__cntrl_
    && !_InterlockedExchangeAdd64((volatile signed __int64 *)v169.l_.a1_.t_.__cntrl_ + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v110 + 16LL))(v110);
    std::__shared_weak_count::__release_weak(v110);
  }
  v111 = v151;
  if ( v151 && !_InterlockedExchangeAdd64((volatile signed __int64 *)v151 + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v111 + 16LL))(v111);
    std::__shared_weak_count::__release_weak(v111);
  }
  if ( cntrl && !_InterlockedExchangeAdd64(cntrl + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(volatile signed __int64 *))(*cntrl + 16))(cntrl);
    std::__shared_weak_count::__release_weak((std::__shared_weak_count *)cntrl);
  }
  if ( (v125[0] & 1) == 0 )
  {
    if ( (v123[0] & 1) == 0 )
      goto LABEL_211;
LABEL_214:
    operator delete(v124);
    if ( ((__int64)v153.__locale_ & 1) == 0 )
      goto LABEL_164;
    goto LABEL_215;
  }
  operator delete(v126);
  if ( (v123[0] & 1) != 0 )
    goto LABEL_214;
LABEL_211:
  if ( ((__int64)v153.__locale_ & 1) == 0 )
    goto LABEL_164;
LABEL_215:
  operator delete(v154);
LABEL_164:
  v93 = *a2;
  v94 = (*a2)->m_request._m_impl.__ptr_;
  if ( *((_QWORD *)v94 + 18) )
  {
    v95 = (volatile signed __int64 *)a2[1];
    if ( v95 )
    {
      _InterlockedAdd64(v95 + 2, 1u);
      v94 = (*a2)->m_request._m_impl.__ptr_;
      _InterlockedAdd64(v95 + 2, 1u);
    }
    v96 = (pplx::details::_CancellationTokenState *)*((_QWORD *)v94 + 18);
    if ( !v96 )
    {
      exception = (char *)__cxa_allocate_exception(0x20u);
      *(_QWORD *)exception = off_29B94F8;
      *(_OWORD *)(exception + 8) = 0;
      *((_QWORD *)exception + 3) = 0;
      __cxa_throw(
        exception,
        (struct type_info *)&`typeinfo for'pplx::invalid_operation,
        (void (*)(void *))pplx::invalid_operation::~invalid_operation);
    }
    v97 = (char *)operator new(0x38u);
    *(__m128i *)(v97 + 8) = _mm_load_si128((const __m128i *)&xmmword_3E6770);
    *((_QWORD *)v97 + 4) = 0;
    *(_QWORD *)v97 = &off_29C7938;
    *((_QWORD *)v97 + 5) = v93;
    *((_QWORD *)v97 + 6) = v95;
    if ( v95 )
    {
      _InterlockedAdd64(v95 + 2, 1u);
      v96 = (pplx::details::_CancellationTokenState *)*((_QWORD *)v94 + 18);
    }
    pplx::details::_CancellationTokenState::_RegisterCallback(v96, (pplx::details::_CancellationTokenRegistration *)v97);
    __len[0] = (size_t)v97;
    v98 = *a2;
    M_pRegistration = (volatile signed __int64 *)(*a2)->m_cancellationRegistration._M_pRegistration;
    if ( M_pRegistration && !_InterlockedSub64(M_pRegistration + 1, 1u) )
      (*(void (__fastcall **)(volatile signed __int64 *))(*M_pRegistration + 16))(M_pRegistration);
    v98->m_cancellationRegistration._M_pRegistration = (pplx::details::_CancellationTokenRegistration *)__len[0];
    __len[0] = 0;
    if ( v95 )
    {
      std::__shared_weak_count::__release_weak((std::__shared_weak_count *)v95);
      std::__shared_weak_count::__release_weak((std::__shared_weak_count *)v95);
    }
  }
  if ( (v147 & 1) != 0 )
    operator delete(v148);
  if ( (v114[0] & 1) != 0 )
    operator delete(v115);
  std::ostream::~ostream(v132);
  if ( (v117 & 1) == 0 )
  {
    if ( (v167 & 1) != 0 )
      goto LABEL_181;
LABEL_53:
    if ( (v165 & 1) != 0 )
      goto LABEL_182;
LABEL_54:
    if ( (v163 & 1) != 0 )
      goto LABEL_183;
LABEL_55:
    if ( (v161 & 1) != 0 )
      goto LABEL_184;
LABEL_56:
    if ( (v159 & 1) != 0 )
      goto LABEL_185;
LABEL_57:
    if ( (v157 & 1) == 0 )
      goto LABEL_59;
    goto LABEL_58;
  }
  operator delete(v120);
  if ( (v167 & 1) == 0 )
    goto LABEL_53;
LABEL_181:
  operator delete(v168);
  if ( (v165 & 1) == 0 )
    goto LABEL_54;
LABEL_182:
  operator delete(v166);
  if ( (v163 & 1) == 0 )
    goto LABEL_55;
LABEL_183:
  operator delete(v164);
  if ( (v161 & 1) == 0 )
    goto LABEL_56;
LABEL_184:
  operator delete(v162);
  if ( (v159 & 1) == 0 )
    goto LABEL_57;
LABEL_185:
  operator delete(v160);
  if ( (v157 & 1) != 0 )
LABEL_58:
    operator delete(v158);
LABEL_59:
  if ( (v155 & 1) != 0 )
    operator delete(v156);
}


// Address: 0x269dff0 | Name: _ZN3web4http6client7details12asio_context16ssl_proxy_tunnelC2ENSt3__110shared_ptrIS3_EENS5_8functionIFvS7_EEE
void __fastcall web::http::client::details::asio_context::ssl_proxy_tunnel::ssl_proxy_tunnel(
        web::http::client::details::asio_context::ssl_proxy_tunnel *this,
        std::shared_ptr<web::http::client::details::asio_context> context)
{
  char *v3; // r14
  std::__shared_weak_count *v4; // rdi
  __int64 v5; // rax
  __int64 v6; // rax
  __int64 v7; // rax

  *(_OWORD *)this = 0;
  v3 = (char *)this + 16;
  v4 = (std::__shared_weak_count *)*((_QWORD *)context.__cntrl_ + 4);
  if ( v4 )
  {
    if ( context.__cntrl_ == v4 )
    {
      *((_QWORD *)this + 6) = v3;
      (*(void (__fastcall **)(_QWORD, char *))(**((_QWORD **)context.__cntrl_ + 4) + 24LL))(
        *((_QWORD *)context.__cntrl_ + 4),
        v3);
    }
    else
    {
      *((_QWORD *)this + 6) = (*(__int64 (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v4 + 16LL))(v4);
    }
  }
  else
  {
    *((_QWORD *)this + 6) = 0;
  }
  *((_QWORD *)this + 8) = *(_QWORD *)context.__ptr_;
  v5 = *((_QWORD *)context.__ptr_ + 1);
  *((_QWORD *)this + 9) = v5;
  if ( v5 )
    _InterlockedAdd64((volatile signed __int64 *)(v5 + 8), 1u);
  std::streambuf::basic_streambuf((char *)this + 80);
  *((_QWORD *)this + 10) = &off_29C3BB8;
  *((_QWORD *)this + 18) = -1;
  *(_OWORD *)((char *)this + 152) = 0;
  *((_QWORD *)this + 21) = 0;
  std::vector<char>::__append((web::http::client::details::asio_context::ssl_proxy_tunnel *)((char *)this + 152), 0x80u);
  v6 = *((_QWORD *)this + 19);
  *((_QWORD *)this + 12) = v6;
  *((_QWORD *)this + 13) = v6;
  *((_QWORD *)this + 14) = v6;
  *((_QWORD *)this + 16) = v6;
  *((_QWORD *)this + 15) = v6;
  *((_QWORD *)this + 17) = v6 + 128;
  std::streambuf::basic_streambuf((char *)this + 176);
  *((_QWORD *)this + 22) = &off_29C3BB8;
  *((_QWORD *)this + 30) = -1;
  *(_OWORD *)((char *)this + 248) = 0;
  *((_QWORD *)this + 33) = 0;
  std::vector<char>::__append((web::http::client::details::asio_context::ssl_proxy_tunnel *)((char *)this + 248), 0x80u);
  v7 = *((_QWORD *)this + 31);
  *((_QWORD *)this + 24) = v7;
  *((_QWORD *)this + 25) = v7;
  *((_QWORD *)this + 26) = v7;
  *((_QWORD *)this + 28) = v7;
  *((_QWORD *)this + 27) = v7;
  *((_QWORD *)this + 29) = v7 + 128;
}


// Address: 0x269e410 | Name: _ZN3web4http6client7details12asio_context16ssl_proxy_tunnelD2Ev
void __fastcall web::http::client::details::asio_context::ssl_proxy_tunnel::~ssl_proxy_tunnel(
        web::http::client::details::asio_context::ssl_proxy_tunnel *this)
{
  void *v2; // rdi
  void *v3; // rdi
  volatile signed __int64 *v4; // r14
  web::http::client::details::asio_context::ssl_proxy_tunnel *v5; // rdi
  std::__shared_weak_count *v6; // rdi

  *((_QWORD *)this + 22) = &off_29C3BB8;
  v2 = (void *)*((_QWORD *)this + 31);
  if ( v2 )
  {
    *((_QWORD *)this + 32) = v2;
    operator delete(v2);
  }
  std::streambuf::~streambuf();
  *((_QWORD *)this + 10) = &off_29C3BB8;
  v3 = (void *)*((_QWORD *)this + 19);
  if ( v3 )
  {
    *((_QWORD *)this + 20) = v3;
    operator delete(v3);
  }
  std::streambuf::~streambuf();
  v4 = (volatile signed __int64 *)*((_QWORD *)this + 9);
  if ( v4 && !_InterlockedExchangeAdd64(v4 + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(volatile signed __int64 *))(*v4 + 16))(v4);
    std::__shared_weak_count::__release_weak((std::__shared_weak_count *)v4);
  }
  v5 = (web::http::client::details::asio_context::ssl_proxy_tunnel *)*((_QWORD *)this + 6);
  if ( (web::http::client::details::asio_context::ssl_proxy_tunnel *)((char *)this + 16) == v5 )
  {
    (*(void (__fastcall **)(web::http::client::details::asio_context::ssl_proxy_tunnel *))(*(_QWORD *)v5 + 32LL))(v5);
  }
  else if ( v5 )
  {
    (*(void (__fastcall **)(web::http::client::details::asio_context::ssl_proxy_tunnel *))(*(_QWORD *)v5 + 40LL))(v5);
  }
  v6 = (std::__shared_weak_count *)*((_QWORD *)this + 1);
  if ( v6 )
    std::__shared_weak_count::__release_weak(v6);
}


// Address: 0x269e4e0 | Name: _ZN3web4http6client7details12asio_context32generate_basic_proxy_auth_headerEv
web::http::client::details::asio_context *__fastcall web::http::client::details::asio_context::generate_basic_proxy_auth_header(
        web::http::client::details::asio_context *this,
        __int64 a2)
{
  unsigned __int64 v3; // rdx
  char *v4; // rsi
  void *v5; // rbx
  void *v6; // r14
  __int64 v7; // r12
  utility::string_t *v8; // rbx
  unsigned __int64 v9; // rdx
  unsigned __int64 v10; // rdx
  unsigned __int8 *v11; // rbx
  utility::string_t *v12; // rsi
  unsigned __int64 v13; // r14
  _BYTE *v14; // rbx
  signed __int64 v15; // r14
  _BYTE *v16; // r12
  utility::string_t *v17; // rcx
  unsigned __int64 v18; // rax
  signed __int64 v19; // r14
  signed __int64 v20; // r14
  utility::string_t *v21; // rax
  utility::string_t *v22; // rax
  utility::string_t *v23; // rax
  char *v24; // rsi
  unsigned __int64 v25; // rdx
  __int64 v26; // rdx
  __int64 v27; // rcx
  __int64 v28; // r8
  __int64 v29; // r9
  utility::string_t *v30; // rsi
  void *v32; // rax
  utility::string_t *data[2]; // [rsp+0h] [rbp-58h] BYREF
  char *v34; // [rsp+10h] [rbp-48h]
  web::details::zero_memory_deleter v35[8]; // [rsp+18h] [rbp-40h] BYREF
  unsigned __int8 v36; // [rsp+20h] [rbp-38h] BYREF
  char v37; // [rsp+21h] [rbp-37h] BYREF
  unsigned __int64 v38; // [rsp+28h] [rbp-30h]
  void *ptr; // [rsp+30h] [rbp-28h]

  *(_OWORD *)this = 0;
  *((_QWORD *)this + 2) = 0;
  if ( (xmmword_2B122B0 & 1) != 0 )
  {
    v3 = *((_QWORD *)&xmmword_2B122B0 + 1);
    v4 = (char *)qword_2B122C0;
  }
  else
  {
    v3 = (unsigned __int64)(unsigned __int8)xmmword_2B122B0 >> 1;
    v4 = (char *)&xmmword_2B122B0 + 1;
  }
  std::string::append(this, v4, v3);
  std::string::append(this, ": Basic ");
  v5 = operator new(0x18u);
  std::string::basic_string(v5, *(_QWORD *)(a2 + 8) + 408LL);
  *(_QWORD *)&v35[0].gap0 = v5;
  std::string::append(v5, ":");
  v6 = v5;
  v7 = *(_QWORD *)(a2 + 8);
  v8 = (utility::string_t *)operator new(0x18u);
  std::string::basic_string(v8, v7 + 432);
  data[0] = v8;
  v9 = *(unsigned __int8 *)v8;
  if ( (v9 & 1) != 0 )
  {
    v10 = *((_QWORD *)v8 + 1);
    v11 = (unsigned __int8 *)*((_QWORD *)v8 + 2);
  }
  else
  {
    v11 = (unsigned __int8 *)v8 + 1;
    v10 = v9 >> 1;
  }
  std::string::append(v6, v11, v10);
  v12 = data[0];
  data[0] = 0;
  if ( v12 )
    web::details::zero_memory_deleter::operator()((const web::details::zero_memory_deleter *)data, v12);
  v13 = **(unsigned __int8 **)&v35[0].gap0;
  if ( (v13 & 1) != 0 )
  {
    v15 = *(_QWORD *)(*(_QWORD *)&v35[0].gap0 + 8LL);
    v14 = *(_BYTE **)(*(_QWORD *)&v35[0].gap0 + 16LL);
  }
  else
  {
    v14 = (_BYTE *)(*(_QWORD *)&v35[0].gap0 + 1LL);
    v15 = v13 >> 1;
  }
  v16 = &v14[v15];
  *(_OWORD *)data = 0;
  v34 = 0;
  if ( v15 )
  {
    if ( v15 < 0 )
    {
      std::__vector_base_common<true>::__throw_length_error(data);
      sub_D9C950(v32);
    }
    v17 = (utility::string_t *)operator new(v15);
    data[1] = v17;
    data[0] = v17;
    v34 = (char *)v17 + v15;
    v18 = v15 - 1;
    v19 = v15 & 3;
    if ( v19 )
    {
      v20 = -v19;
      do
      {
        *(_BYTE *)v17 = *v14++;
        v17 = ++data[1];
        ++v20;
      }
      while ( v20 );
    }
    if ( v18 >= 3 )
    {
      do
      {
        *(_BYTE *)v17 = *v14;
        v21 = data[1]++;
        *((_BYTE *)v21 + 1) = v14[1];
        v22 = data[1]++;
        *((_BYTE *)v22 + 1) = v14[2];
        v23 = data[1]++;
        *((_BYTE *)v23 + 1) = v14[3];
        v17 = ++data[1];
        v14 += 4;
      }
      while ( v14 != v16 );
    }
  }
  utility::conversions::to_base64(&v36);
  if ( (v36 & 1) != 0 )
  {
    v24 = (char *)ptr;
    v25 = v38;
  }
  else
  {
    v25 = (unsigned __int64)v36 >> 1;
    v24 = &v37;
  }
  std::string::append(this, v24, v25);
  if ( (v36 & 1) != 0 )
    operator delete(ptr);
  std::string::append(this, "\r\n", v26, v27, v28, v29, data[0], data[1], v34);
  if ( data[0] )
  {
    data[1] = data[0];
    operator delete(data[0]);
  }
  v30 = *(utility::string_t **)&v35[0].gap0;
  *(_QWORD *)&v35[0].gap0 = 0;
  if ( v30 )
    web::details::zero_memory_deleter::operator()(v35, v30);
  return this;
}


// Address: 0x269e840 | Name: _ZN3web4http6client7details12asio_context13timeout_timer5startEv
void __fastcall web::http::client::details::asio_context::timeout_timer::start(
        web::http::client::details::asio_context::timeout_timer *this)
{
  std::weak_ptr<web::http::client::details::asio_context>::element_type *ptr; // rax
  volatile signed __int64 *cntrl; // r14
  boost::asio::basic_io_object<boost::asio::waitable_timer_service<std::chrono::steady_clock,boost::asio::wait_traits<std::chrono::steady_clock> >,false>::service_type *service; // rdi
  struct __cppobj {std::weak_ptr<web::http::client::details::asio_context> ctx;} v5[2]; // [rsp+0h] [rbp-28h] BYREF

  this->m_state = web::http::client::details::asio_context::timeout_timer::timer_state::started;
  v5[0].ctx.__ptr_ = (std::weak_ptr<web::http::client::details::asio_context>::element_type *)(1000
                                                                                             * this->m_duration.__rep_);
  boost::asio::basic_waitable_timer<std::chrono::steady_clock,boost::asio::wait_traits<std::chrono::steady_clock>,boost::asio::waitable_timer_service<std::chrono::steady_clock,boost::asio::wait_traits<std::chrono::steady_clock>>>::expires_from_now(
    &this->m_timer,
    (const boost::asio::basic_waitable_timer<std::chrono::steady_clock,boost::asio::wait_traits<std::chrono::steady_clock>,boost::asio::waitable_timer_service<std::chrono::steady_clock,boost::asio::wait_traits<std::chrono::steady_clock> > >::duration *)v5);
  ptr = this->m_ctx.__ptr_;
  cntrl = (volatile signed __int64 *)this->m_ctx.__cntrl_;
  if ( cntrl )
  {
    _InterlockedAdd64(cntrl + 2, 1u);
    _InterlockedAdd64(cntrl + 2, 1u);
  }
  service = this->m_timer.service;
  v5[0].ctx.__ptr_ = ptr;
  v5[0].ctx.__cntrl_ = (std::__shared_weak_count *)cntrl;
  boost::asio::detail::deadline_timer_service<boost::asio::detail::chrono_time_traits<std::chrono::steady_clock,boost::asio::wait_traits<std::chrono::steady_clock>>>::async_wait<web::http::client::details::asio_context::timeout_timer::start(void)::{lambda(boost::system::error_code const&)#1}>(
    (boost::asio::basic_io_object<boost::asio::waitable_timer_service<std::chrono::steady_clock,boost::asio::wait_traits<std::chrono::steady_clock> >,false>::service_type *)((char *)service + 40),
    &this->m_timer.implementation,
    v5);
  if ( v5[0].ctx.__cntrl_ )
    std::__shared_weak_count::__release_weak(v5[0].ctx.__cntrl_);
  if ( cntrl )
    std::__shared_weak_count::__release_weak((std::__shared_weak_count *)cntrl);
}


// Address: 0x269ecb0 | Name: _ZN3web4http6client7details12asio_context16ssl_proxy_tunnel14handle_resolveERKN5boost6system10error_codeENS5_4asio2ip23basic_resolver_iteratorINSB_3tcpEEE
void __fastcall web::http::client::details::asio_context::ssl_proxy_tunnel::handle_resolve(
        web::http::client::details::asio_context::ssl_proxy_tunnel *this,
        const boost::system::error_code *ec,
        __int64 **rdx0)
{
  web::http::client::details::asio_context *v3; // rbx
  __int64 v5; // r12
  __int64 v6; // r15
  __int64 v7; // rbx
  boost::asio::detail::socket_addr_type v8; // xmm0
  __int64 v9; // r15
  std::__shared_weak_count *v10; // rdi
  __int64 v11; // r8
  __int64 v12; // r9
  __int64 *v13; // rcx
  __int64 v14; // rax
  __int64 v15; // rdx
  volatile signed __int64 *v16; // rbx
  volatile signed __int64 **v17; // rdx
  volatile signed __int64 *v18; // rcx
  std::shared_ptr<web::http::client::details::asio_context::ssl_proxy_tunnel> v19; // rdx
  std::__shared_weak_count *cntrl; // rbx
  std::__shared_weak_count *v21; // rbx
  std::__shared_weak_count *v22; // rbx
  std::__shared_weak_count *v23; // rbx
  _QWORD *exception; // rax
  boost::asio::basic_socket<boost::asio::ip::tcp,boost::asio::stream_socket_service<boost::asio::ip::tcp> >::endpoint_type a3; // [rsp+0h] [rbp-108h] BYREF
  _BYTE v26[16]; // [rsp+20h] [rbp-E8h] BYREF
  void *v27; // [rsp+30h] [rbp-D8h]
  _BYTE v28[16]; // [rsp+38h] [rbp-D0h] BYREF
  void *ptr; // [rsp+48h] [rbp-C0h]
  __int64 a1; // [rsp+58h] [rbp-B0h] BYREF
  std::__shared_weak_count *v31; // [rsp+60h] [rbp-A8h]
  __int64 *v32; // [rsp+68h] [rbp-A0h]
  std::__shared_weak_count *v33; // [rsp+70h] [rbp-98h]
  __int64 v34; // [rsp+78h] [rbp-90h]
  boost::asio::basic_socket<boost::asio::ip::tcp,boost::asio::stream_socket_service<boost::asio::ip::tcp> >::endpoint_type peer_endpoint; // [rsp+80h] [rbp-88h] BYREF
  boost::_bi::bind_t<void,boost::_mfi::mf2<void,web::http::client::details::asio_context::ssl_proxy_tunnel,const boost::system::error_code &,boost::asio::ip::basic_resolver_iterator<boost::asio::ip::tcp> >,boost::_bi::list3<boost::_bi::value<std::shared_ptr<web::http::client::details::asio_context::ssl_proxy_tunnel> >,boost::arg<1> (*)(),boost::_bi::value<boost::asio::ip::basic_resolver_iterator<boost::asio::ip::tcp> > > > handler; // [rsp+A8h] [rbp-60h] BYREF

  if ( ec->m_val )
  {
    v3 = (web::http::client::details::asio_context *)*((_QWORD *)this + 8);
    *(_QWORD *)&a3.impl_.data_.v6.sin6_addr.__u6_addr32[2] = operator new(0x20u);
    a3.impl_.data_.base = (boost::asio::detail::socket_addr_type)xmmword_3E9C50;
    strcpy(*(char **)&a3.impl_.data_.v6.sin6_addr.__u6_addr32[2], "Error resolving proxy address");
    web::http::client::details::asio_context::report_error(
      v3,
      (const utility::string_t *)&a3,
      ec,
      web::http::client::details::httpclient_errorcode_context::connect);
  }
  v5 = *((_QWORD *)this + 8);
  if ( !*rdx0 )
  {
    *(_QWORD *)&a3.impl_.data_.v6.sin6_addr.__u6_addr32[2] = operator new(0x30u);
    a3.impl_.data_.base = *(boost::asio::detail::socket_addr_type *)&xmmword_3E5060;
    strcpy(*(char **)&a3.impl_.data_.v6.sin6_addr.__u6_addr32[2], "Unexpected error resolving proxy address");
    web::http::client::details::asio_context::report_error(
      (web::http::client::details::asio_context *)v5,
      (const utility::string_t *)&a3,
      ec,
      web::http::client::details::httpclient_errorcode_context::connect);
  }
  web::http::client::details::asio_context::timeout_timer::reset((web::http::client::details::asio_context::timeout_timer *)(v5 + 128));
  v6 = **rdx0;
  v7 = 80LL * (_QWORD)rdx0[2];
  v8 = *(boost::asio::detail::socket_addr_type *)(v6 + v7);
  *(in6_addr_0 *)((char *)&a3.impl_.data_.v6.sin6_addr + 4) = *(in6_addr_0 *)(v6 + v7 + 12);
  a3.impl_.data_.base = v8;
  std::string::basic_string(v26, v6 + v7 + 32);
  std::string::basic_string(v28, v6 + v7 + 56);
  v9 = *(_QWORD *)(*((_QWORD *)this + 8) + 320LL);
  a1 = *(_QWORD *)this;
  v10 = (std::__shared_weak_count *)*((_QWORD *)this + 1);
  if ( !v10 )
  {
    v31 = 0;
LABEL_33:
    exception = __cxa_allocate_exception(8u);
    *exception = (char *)&`vtable for'std::bad_weak_ptr + 16;
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::bad_weak_ptr,
      (void (*)(void *))&std::bad_weak_ptr::~bad_weak_ptr);
  }
  v31 = (std::__shared_weak_count *)std::__shared_weak_count::lock(v10);
  if ( !v31 )
    goto LABEL_33;
  v13 = *rdx0;
  v14 = (__int64)rdx0[2] + 1;
  rdx0[2] = (__int64 *)v14;
  v15 = (v13[1] - *v13) >> 4;
  if ( v14 == 0xCCCCCCCCCCCCCCCDLL * v15 )
  {
    v16 = rdx0[1];
    *(_OWORD *)rdx0 = 0;
    if ( v16 && !_InterlockedExchangeAdd64(v16 + 1, 0xFFFFFFFFFFFFFFFFLL) )
    {
      (*(void (__fastcall **)(volatile signed __int64 *, unsigned __int64, __int64, __int64 *, __int64, __int64, _QWORD, _QWORD, _QWORD))(*v16 + 16))(
        v16,
        0xCCCCCCCCCCCCCCCDLL * v15,
        v15,
        v13,
        v11,
        v12,
        *(_QWORD *)&a3.impl_.data_.base.sa_family,
        *(_QWORD *)a3.impl_.data_.v6.sin6_addr.__u6_addr8,
        *(_QWORD *)&a3.impl_.data_.v6.sin6_addr.__u6_addr32[2]);
      std::__shared_weak_count::__release_weak((std::__shared_weak_count *)v16);
    }
    v17 = (volatile signed __int64 **)(rdx0 + 1);
    rdx0[2] = 0;
    v13 = *rdx0;
    v14 = 0;
  }
  else
  {
    v17 = (volatile signed __int64 **)(rdx0 + 1);
  }
  v32 = v13;
  v18 = *v17;
  v33 = (std::__shared_weak_count *)v18;
  if ( v18 )
  {
    _InterlockedAdd64(v18 + 1, 1u);
    v14 = (__int64)rdx0[2];
  }
  v34 = v14;
  v19.__cntrl_ = (std::__shared_weak_count *)&a1;
  v19.__ptr_ = 0;
  boost::bind<void,web::http::client::details::asio_context::ssl_proxy_tunnel,boost::system::error_code const&,boost::asio::ip::basic_resolver_iterator<boost::asio::ip::tcp>,std::shared_ptr<web::http::client::details::asio_context::ssl_proxy_tunnel>,boost::arg<1> (*)(void),boost::asio::ip::basic_resolver_iterator<boost::asio::ip::tcp>>(
    &handler,
    web::http::client::details::asio_context::ssl_proxy_tunnel::handle_tcp_connect,
    v19,
    boost::asio::placeholders::error,
    *(boost::asio::ip::basic_resolver_iterator<boost::asio::ip::tcp> *)&a3.impl_.data_.base.sa_family);
  std::mutex::lock((std::mutex *)v9);
  peer_endpoint = a3;
  boost::asio::basic_socket<boost::asio::ip::tcp,boost::asio::stream_socket_service<boost::asio::ip::tcp>>::async_connect<boost::_bi::bind_t<void,boost::_mfi::mf2<void,web::http::client::details::asio_context::ssl_proxy_tunnel,boost::system::error_code const&,boost::asio::ip::basic_resolver_iterator<boost::asio::ip::tcp>>,boost::_bi::list3<boost::_bi::value<std::shared_ptr<web::http::client::details::asio_context::ssl_proxy_tunnel>>,boost::arg<1> (*)(void),boost::_bi::value<boost::asio::ip::basic_resolver_iterator<boost::asio::ip::tcp>>>> const&>(
    (boost::asio::basic_socket<boost::asio::ip::tcp,boost::asio::stream_socket_service<boost::asio::ip::tcp> > *)(v9 + 40),
    &peer_endpoint,
    &handler);
  std::mutex::unlock((std::mutex *)v9);
  cntrl = handler.l_.a3_.t_.values_.__cntrl_;
  if ( handler.l_.a3_.t_.values_.__cntrl_
    && !_InterlockedExchangeAdd64(
          (volatile signed __int64 *)handler.l_.a3_.t_.values_.__cntrl_ + 1,
          0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)cntrl + 16LL))(cntrl);
    std::__shared_weak_count::__release_weak(cntrl);
  }
  v21 = handler.l_.a1_.t_.__cntrl_;
  if ( handler.l_.a1_.t_.__cntrl_
    && !_InterlockedExchangeAdd64((volatile signed __int64 *)handler.l_.a1_.t_.__cntrl_ + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v21 + 16LL))(v21);
    std::__shared_weak_count::__release_weak(v21);
  }
  v22 = v33;
  if ( v33 && !_InterlockedExchangeAdd64((volatile signed __int64 *)v33 + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v22 + 16LL))(v22);
    std::__shared_weak_count::__release_weak(v22);
  }
  v23 = v31;
  if ( v31 && !_InterlockedExchangeAdd64((volatile signed __int64 *)v31 + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v23 + 16LL))(v23);
    std::__shared_weak_count::__release_weak(v23);
  }
  if ( (v28[0] & 1) != 0 )
    operator delete(ptr);
  if ( (v26[0] & 1) != 0 )
    operator delete(v27);
}


// Address: 0x269f5a0 | Name: _ZN3web4http6client7details12asio_context13timeout_timer14handle_timeoutERKN5boost6system10error_codeERKNSt3__18weak_ptrIS3_EE
void __fastcall web::http::client::details::asio_context::timeout_timer::handle_timeout(
        const boost::system::error_code *ec,
        const std::weak_ptr<web::http::client::details::asio_context> *ctx)
{
  std::__shared_weak_count *cntrl; // rdi
  volatile signed __int64 *v3; // rax
  volatile signed __int64 *v4; // r14
  std::weak_ptr<web::http::client::details::asio_context>::element_type *ptr; // rax

  if ( !ec->m_val )
  {
    cntrl = ctx->__cntrl_;
    if ( cntrl )
    {
      v3 = (volatile signed __int64 *)std::__shared_weak_count::lock(cntrl);
      if ( v3 )
      {
        v4 = v3;
        ptr = ctx->__ptr_;
        if ( ctx->__ptr_ )
        {
          *((_DWORD *)ptr + 34) = 3;
          web::http::client::details::asio_connection::close(*((web::http::client::details::asio_connection **)ptr + 40));
        }
        if ( !_InterlockedExchangeAdd64(v4 + 1, 0xFFFFFFFFFFFFFFFFLL) )
        {
          (*(void (__fastcall **)(volatile signed __int64 *))(*v4 + 16))(v4);
          std::__shared_weak_count::__release_weak((std::__shared_weak_count *)v4);
        }
      }
    }
  }
}


// Address: 0x26a01e0 | Name: _ZN3web4http6client7details12asio_context12report_errorERKNSt3__112basic_stringIcNS4_11char_traitsIcEENS4_9allocatorIcEEEERKN5boost6system10error_codeENS2_28httpclient_errorcode_contextE
void __fastcall __noreturn web::http::client::details::asio_context::report_error(
        web::http::client::details::asio_context *this,
        const utility::string_t *message,
        const boost::system::error_code *ec,
        web::http::client::details::httpclient_errorcode_context context)
{
  unsigned __int64 m_val; // r12
  const boost::system::error_category *v7; // rax
  unsigned int v8; // [rsp+0h] [rbp-38h] BYREF
  const boost::system::error_category *v9; // [rsp+8h] [rbp-30h]

  m_val = ec->m_val;
  v8 = 125;
  v9 = boost::system::generic_category();
  if ( ((*((unsigned __int8 (__fastcall **)(const boost::system::error_category *, _QWORD, unsigned int *))ec->m_cat->_vptr$error_category
         + 5))(
          ec->m_cat,
          (unsigned int)ec->m_val,
          &v8)
     || (*((unsigned __int8 (__fastcall **)(const boost::system::error_category *, const boost::system::error_code *, _QWORD))v9->_vptr$error_category
         + 6))(
          v9,
          ec,
          v8))
    && *((_DWORD *)this + 34) == 3 )
  {
    std::generic_category();
    m_val = 110;
    goto LABEL_15;
  }
  if ( context == web::http::client::details::httpclient_errorcode_context::connect )
  {
    v7 = boost::system::generic_category();
    v8 = 111;
  }
  else
  {
    if ( context == web::http::client::details::httpclient_errorcode_context::readheader )
    {
      if ( (*((unsigned int (__fastcall **)(const boost::system::error_category *, _QWORD))ec->m_cat->_vptr$error_category
            + 4))(
             ec->m_cat,
             (unsigned int)ec->m_val) == 2 )
      {
        std::generic_category();
        m_val = 103;
      }
LABEL_15:
      web::http::client::details::request_context::report_error(
        (web::http::client::details::request_context *)this,
        m_val,
        message);
    }
    if ( context != web::http::client::details::httpclient_errorcode_context::writeheader )
      goto LABEL_15;
    v7 = boost::system::generic_category();
    v8 = 32;
  }
  v9 = v7;
  if ( (*((unsigned __int8 (__fastcall **)(const boost::system::error_category *, _QWORD, unsigned int *))ec->m_cat->_vptr$error_category
        + 5))(
         ec->m_cat,
         (unsigned int)ec->m_val,
         &v8)
    || (*((unsigned __int8 (__fastcall **)(const boost::system::error_category *, const boost::system::error_code *, _QWORD))v9->_vptr$error_category
        + 6))(
         v9,
         ec,
         v8) )
  {
    std::generic_category();
    m_val = 113;
  }
  goto LABEL_15;
}


// Address: 0x26a02f0 | Name: _ZN3web4http6client7details12asio_context13timeout_timer5resetEv
void __fastcall web::http::client::details::asio_context::timeout_timer::reset(
        web::http::client::details::asio_context::timeout_timer *this)
{
  std::weak_ptr<web::http::client::details::asio_context>::element_type *ptr; // rax
  volatile signed __int64 *cntrl; // r14
  boost::asio::basic_io_object<boost::asio::waitable_timer_service<std::chrono::steady_clock,boost::asio::wait_traits<std::chrono::steady_clock> >,false>::service_type *service; // rdi
  struct __cppobj {std::weak_ptr<web::http::client::details::asio_context> ctx;} v5[2]; // [rsp+0h] [rbp-28h] BYREF

  v5[0].ctx.__ptr_ = (std::weak_ptr<web::http::client::details::asio_context>::element_type *)(1000
                                                                                             * this->m_duration.__rep_);
  if ( boost::asio::basic_waitable_timer<std::chrono::steady_clock,boost::asio::wait_traits<std::chrono::steady_clock>,boost::asio::waitable_timer_service<std::chrono::steady_clock,boost::asio::wait_traits<std::chrono::steady_clock>>>::expires_from_now(
         &this->m_timer,
         (const boost::asio::basic_waitable_timer<std::chrono::steady_clock,boost::asio::wait_traits<std::chrono::steady_clock>,boost::asio::waitable_timer_service<std::chrono::steady_clock,boost::asio::wait_traits<std::chrono::steady_clock> > >::duration *)v5) )
  {
    ptr = this->m_ctx.__ptr_;
    cntrl = (volatile signed __int64 *)this->m_ctx.__cntrl_;
    if ( cntrl )
    {
      _InterlockedAdd64(cntrl + 2, 1u);
      _InterlockedAdd64(cntrl + 2, 1u);
    }
    service = this->m_timer.service;
    v5[0].ctx.__ptr_ = ptr;
    v5[0].ctx.__cntrl_ = (std::__shared_weak_count *)cntrl;
    boost::asio::detail::deadline_timer_service<boost::asio::detail::chrono_time_traits<std::chrono::steady_clock,boost::asio::wait_traits<std::chrono::steady_clock>>>::async_wait<web::http::client::details::asio_context::timeout_timer::reset(void)::{lambda(boost::system::error_code const&)#1}>(
      (boost::asio::basic_io_object<boost::asio::waitable_timer_service<std::chrono::steady_clock,boost::asio::wait_traits<std::chrono::steady_clock> >,false>::service_type *)((char *)service + 40),
      &this->m_timer.implementation,
      v5);
    if ( v5[0].ctx.__cntrl_ )
      std::__shared_weak_count::__release_weak(v5[0].ctx.__cntrl_);
    if ( cntrl )
      std::__shared_weak_count::__release_weak((std::__shared_weak_count *)cntrl);
  }
}


// Address: 0x26a05b0 | Name: _ZN3web4http6client7details12asio_context16ssl_proxy_tunnel18handle_tcp_connectERKN5boost6system10error_codeENS5_4asio2ip23basic_resolver_iteratorINSB_3tcpEEE
void __fastcall web::http::client::details::asio_context::ssl_proxy_tunnel::handle_tcp_connect(
        web::http::client::details::asio_context::ssl_proxy_tunnel *this,
        const boost::system::error_code *ec,
        __int64 **rdx0)
{
  __int64 v5; // r15
  __int64 v6; // rax
  __int64 v7; // rsi
  volatile signed __int64 *v8; // r15
  __int64 v9; // rax
  boost::_mfi::mf1<void,web::http::client::details::asio_context::ssl_proxy_tunnel,const boost::system::error_code &> f; // xmm0
  volatile signed __int64 *v11; // rbx
  std::__shared_weak_count *v12; // rbx
  __int64 v13; // r12
  __int64 v14; // rbx
  boost::_mfi::mf1<void,web::http::client::details::asio_context::ssl_proxy_tunnel,const boost::system::error_code &> v15; // xmm0
  __int64 v16; // r12
  std::__shared_weak_count *v17; // rdi
  __int64 *v18; // rcx
  __int64 v19; // rax
  volatile signed __int64 *v20; // rbx
  volatile signed __int64 **v21; // rdx
  __int64 v22; // r15
  std::__shared_weak_count *v23; // rdi
  std::shared_ptr<web::http::client::details::asio_context::ssl_proxy_tunnel> v24; // rdx
  boost::asio::basic_streambuf<std::allocator<char> > *v25; // r13
  boost::asio::ssl::stream<boost::asio::basic_stream_socket<boost::asio::ip::tcp,boost::asio::stream_socket_service<boost::asio::ip::tcp> > &> *v26; // rdi
  volatile signed __int64 *v27; // rcx
  std::shared_ptr<web::http::client::details::asio_context::ssl_proxy_tunnel> v28; // rdx
  std::__shared_weak_count *cntrl; // rbx
  std::__shared_weak_count *v30; // rbx
  std::__shared_weak_count *v31; // rbx
  std::__shared_weak_count *v32; // rbx
  std::__shared_weak_count *v33; // rbx
  std::__shared_weak_count *v34; // rbx
  std::__shared_weak_count *v35; // rdi
  _QWORD *exception; // rax
  _QWORD *v37; // rax
  boost::_bi::bind_t<void,boost::_mfi::mf1<void,web::http::client::details::asio_context::ssl_proxy_tunnel,const boost::system::error_code &>,boost::_bi::list2<boost::_bi::value<std::shared_ptr<web::http::client::details::asio_context::ssl_proxy_tunnel> >,boost::arg<1> (*)()> > a3; // [rsp+0h] [rbp-118h] BYREF
  char v39[16]; // [rsp+20h] [rbp-F8h] BYREF
  void *v40; // [rsp+30h] [rbp-E8h]
  char v41[16]; // [rsp+38h] [rbp-E0h] BYREF
  void *ptr; // [rsp+48h] [rbp-D0h]
  __int64 v43; // [rsp+58h] [rbp-C0h] BYREF
  std::__shared_weak_count *v44; // [rsp+60h] [rbp-B8h]
  __int64 a1; // [rsp+68h] [rbp-B0h] BYREF
  volatile signed __int64 *v46; // [rsp+70h] [rbp-A8h]
  __int64 *v47; // [rsp+78h] [rbp-A0h] BYREF
  std::__shared_weak_count *v48; // [rsp+80h] [rbp-98h]
  __int64 v49; // [rsp+88h] [rbp-90h]
  boost::asio::basic_socket<boost::asio::ip::tcp,boost::asio::stream_socket_service<boost::asio::ip::tcp> >::endpoint_type peer_endpoint; // [rsp+90h] [rbp-88h] BYREF
  boost::_bi::bind_t<void,boost::_mfi::mf2<void,web::http::client::details::asio_context::ssl_proxy_tunnel,const boost::system::error_code &,boost::asio::ip::basic_resolver_iterator<boost::asio::ip::tcp> >,boost::_bi::list3<boost::_bi::value<std::shared_ptr<web::http::client::details::asio_context::ssl_proxy_tunnel> >,boost::arg<1> (*)(),boost::_bi::value<boost::asio::ip::basic_resolver_iterator<boost::asio::ip::tcp> > > > handler; // [rsp+B8h] [rbp-60h] BYREF

  if ( ec->m_val )
  {
    v5 = *((_QWORD *)this + 8);
    if ( !*rdx0 )
    {
      a3.l_.a1_.t_.__ptr_ = operator new(0x40u);
      a3.f_ = (boost::_mfi::mf1<void,web::http::client::details::asio_context::ssl_proxy_tunnel,const boost::system::error_code &>)xmmword_3E67B0;
      strcpy((char *)a3.l_.a1_.t_.__ptr_, "Failed to connect to any resolved proxy endpoint");
      web::http::client::details::asio_context::report_error(
        (web::http::client::details::asio_context *)v5,
        (const utility::string_t *)&a3,
        ec,
        web::http::client::details::httpclient_errorcode_context::connect);
    }
    web::http::client::details::asio_context::timeout_timer::reset((web::http::client::details::asio_context::timeout_timer *)(v5 + 128));
    v6 = *((_QWORD *)this + 8);
    v7 = *(_QWORD *)(v6 + 8);
    v8 = *(volatile signed __int64 **)(v6 + 16);
    if ( v8 )
      _InterlockedAdd64(v8 + 1, 1u);
    web::http::client::details::asio_connection_pool::obtain(
      (__int64 *)&a3,
      (web::http::client::details::asio_connection_pool *)(v7 + 776));
    v9 = *((_QWORD *)this + 8);
    f = a3.f_;
    a3.f_ = 0;
    v11 = *(volatile signed __int64 **)(v9 + 328);
    *(boost::_mfi::mf1<void,web::http::client::details::asio_context::ssl_proxy_tunnel,const boost::system::error_code &> *)(v9 + 320) = f;
    if ( v11 && !_InterlockedExchangeAdd64(v11 + 1, 0xFFFFFFFFFFFFFFFFLL) )
    {
      (*(void (__fastcall **)(volatile signed __int64 *))(*v11 + 16))(v11);
      std::__shared_weak_count::__release_weak((std::__shared_weak_count *)v11);
    }
    v12 = (std::__shared_weak_count *)*((_QWORD *)&a3.f_.f_ + 1);
    if ( *((_QWORD *)&a3.f_.f_ + 1)
      && !_InterlockedExchangeAdd64((volatile signed __int64 *)(*((_QWORD *)&a3.f_.f_ + 1) + 8LL), 0xFFFFFFFFFFFFFFFFLL) )
    {
      (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v12 + 16LL))(v12);
      std::__shared_weak_count::__release_weak(v12);
    }
    v13 = **rdx0;
    v14 = 80LL * (_QWORD)rdx0[2];
    v15 = *(boost::_mfi::mf1<void,web::http::client::details::asio_context::ssl_proxy_tunnel,const boost::system::error_code &> *)(v13 + v14);
    *(boost::_mfi::mf1<void,web::http::client::details::asio_context::ssl_proxy_tunnel,const boost::system::error_code &> *)((char *)&a3.f_ + 12) = *(boost::_mfi::mf1<void,web::http::client::details::asio_context::ssl_proxy_tunnel,const boost::system::error_code &> *)(v13 + v14 + 12);
    a3.f_ = v15;
    std::string::basic_string(v39, v13 + v14 + 32);
    std::string::basic_string(v41, v13 + v14 + 56);
    v16 = *(_QWORD *)(*((_QWORD *)this + 8) + 320LL);
    v43 = *(_QWORD *)this;
    v17 = (std::__shared_weak_count *)*((_QWORD *)this + 1);
    if ( v17 )
    {
      v44 = (std::__shared_weak_count *)std::__shared_weak_count::lock(v17);
      if ( v44 )
      {
        v18 = *rdx0;
        v19 = (__int64)rdx0[2] + 1;
        rdx0[2] = (__int64 *)v19;
        if ( v19 == 0xCCCCCCCCCCCCCCCDLL * ((v18[1] - *v18) >> 4) )
        {
          v20 = rdx0[1];
          *(_OWORD *)rdx0 = 0;
          if ( v20 && !_InterlockedExchangeAdd64(v20 + 1, 0xFFFFFFFFFFFFFFFFLL) )
          {
            (*(void (__fastcall **)(volatile signed __int64 *))(*v20 + 16))(v20);
            std::__shared_weak_count::__release_weak((std::__shared_weak_count *)v20);
          }
          v21 = (volatile signed __int64 **)(rdx0 + 1);
          rdx0[2] = 0;
          v18 = *rdx0;
          v19 = 0;
        }
        else
        {
          v21 = (volatile signed __int64 **)(rdx0 + 1);
        }
        v47 = v18;
        v27 = *v21;
        v48 = (std::__shared_weak_count *)v27;
        if ( v27 )
        {
          _InterlockedAdd64(v27 + 1, 1u);
          v19 = (__int64)rdx0[2];
        }
        v49 = v19;
        v28.__cntrl_ = (std::__shared_weak_count *)&v43;
        v28.__ptr_ = 0;
        boost::bind<void,web::http::client::details::asio_context::ssl_proxy_tunnel,boost::system::error_code const&,boost::asio::ip::basic_resolver_iterator<boost::asio::ip::tcp>,std::shared_ptr<web::http::client::details::asio_context::ssl_proxy_tunnel>,boost::arg<1> (*)(void),boost::asio::ip::basic_resolver_iterator<boost::asio::ip::tcp>>(
          &handler,
          web::http::client::details::asio_context::ssl_proxy_tunnel::handle_tcp_connect,
          v28,
          boost::asio::placeholders::error,
          (__int64 *)&v47);
        std::mutex::lock((std::mutex *)v16);
        peer_endpoint = *(boost::asio::basic_socket<boost::asio::ip::tcp,boost::asio::stream_socket_service<boost::asio::ip::tcp> >::endpoint_type *)&a3.f_.f_;
        boost::asio::basic_socket<boost::asio::ip::tcp,boost::asio::stream_socket_service<boost::asio::ip::tcp>>::async_connect<boost::_bi::bind_t<void,boost::_mfi::mf2<void,web::http::client::details::asio_context::ssl_proxy_tunnel,boost::system::error_code const&,boost::asio::ip::basic_resolver_iterator<boost::asio::ip::tcp>>,boost::_bi::list3<boost::_bi::value<std::shared_ptr<web::http::client::details::asio_context::ssl_proxy_tunnel>>,boost::arg<1> (*)(void),boost::_bi::value<boost::asio::ip::basic_resolver_iterator<boost::asio::ip::tcp>>>> const&>(
          (boost::asio::basic_socket<boost::asio::ip::tcp,boost::asio::stream_socket_service<boost::asio::ip::tcp> > *)(v16 + 40),
          &peer_endpoint,
          &handler);
        std::mutex::unlock((std::mutex *)v16);
        cntrl = handler.l_.a3_.t_.values_.__cntrl_;
        if ( handler.l_.a3_.t_.values_.__cntrl_
          && !_InterlockedExchangeAdd64(
                (volatile signed __int64 *)handler.l_.a3_.t_.values_.__cntrl_ + 1,
                0xFFFFFFFFFFFFFFFFLL) )
        {
          (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)cntrl + 16LL))(cntrl);
          std::__shared_weak_count::__release_weak(cntrl);
        }
        v30 = handler.l_.a1_.t_.__cntrl_;
        if ( handler.l_.a1_.t_.__cntrl_
          && !_InterlockedExchangeAdd64((volatile signed __int64 *)handler.l_.a1_.t_.__cntrl_ + 1, 0xFFFFFFFFFFFFFFFFLL) )
        {
          (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v30 + 16LL))(v30);
          std::__shared_weak_count::__release_weak(v30);
        }
        v31 = v48;
        if ( v48 && !_InterlockedExchangeAdd64((volatile signed __int64 *)v48 + 1, 0xFFFFFFFFFFFFFFFFLL) )
        {
          (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v31 + 16LL))(v31);
          std::__shared_weak_count::__release_weak(v31);
        }
        v32 = v44;
        if ( v44 && !_InterlockedExchangeAdd64((volatile signed __int64 *)v44 + 1, 0xFFFFFFFFFFFFFFFFLL) )
        {
          (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v32 + 16LL))(v32);
          std::__shared_weak_count::__release_weak(v32);
          if ( (v41[0] & 1) == 0 )
          {
LABEL_38:
            if ( (v39[0] & 1) == 0 )
              goto LABEL_39;
            goto LABEL_50;
          }
        }
        else if ( (v41[0] & 1) == 0 )
        {
          goto LABEL_38;
        }
        operator delete(ptr);
        if ( (v39[0] & 1) == 0 )
        {
LABEL_39:
          if ( !v8 )
            return;
LABEL_51:
          if ( _InterlockedExchangeAdd64(v8 + 1, 0xFFFFFFFFFFFFFFFFLL) )
            return;
          (*(void (__fastcall **)(volatile signed __int64 *))(*v8 + 16))(v8);
          v35 = (std::__shared_weak_count *)v8;
          goto LABEL_53;
        }
LABEL_50:
        operator delete(v40);
        if ( !v8 )
          return;
        goto LABEL_51;
      }
    }
    else
    {
      v44 = 0;
    }
    exception = __cxa_allocate_exception(8u);
    *exception = (char *)&`vtable for'std::bad_weak_ptr + 16;
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::bad_weak_ptr,
      (void (*)(void *))&std::bad_weak_ptr::~bad_weak_ptr);
  }
  web::http::client::details::asio_context::timeout_timer::reset((web::http::client::details::asio_context::timeout_timer *)(*((_QWORD *)this + 8) + 128LL));
  v22 = *(_QWORD *)(*((_QWORD *)this + 8) + 320LL);
  a1 = *(_QWORD *)this;
  v23 = (std::__shared_weak_count *)*((_QWORD *)this + 1);
  if ( !v23 )
  {
    v46 = 0;
LABEL_58:
    v37 = __cxa_allocate_exception(8u);
    *v37 = (char *)&`vtable for'std::bad_weak_ptr + 16;
    __cxa_throw(
      v37,
      (struct type_info *)&`typeinfo for'std::bad_weak_ptr,
      (void (*)(void *))&std::bad_weak_ptr::~bad_weak_ptr);
  }
  v46 = (volatile signed __int64 *)std::__shared_weak_count::lock(v23);
  if ( !v46 )
    goto LABEL_58;
  v24.__cntrl_ = (std::__shared_weak_count *)&a1;
  v24.__ptr_ = 0;
  boost::bind<void,web::http::client::details::asio_context::ssl_proxy_tunnel,boost::system::error_code const&,std::shared_ptr<web::http::client::details::asio_context::ssl_proxy_tunnel>,boost::arg<1> (*)(void)>(
    &a3,
    web::http::client::details::asio_context::ssl_proxy_tunnel::handle_write_request,
    v24,
    boost::asio::placeholders::error);
  std::mutex::lock((std::mutex *)v22);
  v25 = (web::http::client::details::asio_context::ssl_proxy_tunnel *)((char *)this + 80);
  v26 = *(boost::asio::ssl::stream<boost::asio::basic_stream_socket<boost::asio::ip::tcp,boost::asio::stream_socket_service<boost::asio::ip::tcp> > &> **)(v22 + 72);
  if ( v26 )
    boost::asio::async_write<boost::asio::ssl::stream<boost::asio::basic_stream_socket<boost::asio::ip::tcp,boost::asio::stream_socket_service<boost::asio::ip::tcp>> &>,std::allocator<char>,boost::_bi::bind_t<void,boost::_mfi::mf1<void,web::http::client::details::asio_context::ssl_proxy_tunnel,boost::system::error_code const&>,boost::_bi::list2<boost::_bi::value<std::shared_ptr<web::http::client::details::asio_context::ssl_proxy_tunnel>>,boost::arg<1> (*)(void)>> const&>(
      v26,
      v25,
      &a3);
  else
    boost::asio::async_write<boost::asio::basic_stream_socket<boost::asio::ip::tcp,boost::asio::stream_socket_service<boost::asio::ip::tcp>>,std::allocator<char>,boost::_bi::bind_t<void,boost::_mfi::mf1<void,web::http::client::details::asio_context::ssl_proxy_tunnel,boost::system::error_code const&>,boost::_bi::list2<boost::_bi::value<std::shared_ptr<web::http::client::details::asio_context::ssl_proxy_tunnel>>,boost::arg<1> (*)(void)>> const&>(
      (boost::asio::basic_stream_socket<boost::asio::ip::tcp,boost::asio::stream_socket_service<boost::asio::ip::tcp> > *)(v22 + 40),
      v25,
      &a3);
  std::mutex::unlock((std::mutex *)v22);
  v33 = a3.l_.a1_.t_.__cntrl_;
  if ( a3.l_.a1_.t_.__cntrl_
    && !_InterlockedExchangeAdd64((volatile signed __int64 *)a3.l_.a1_.t_.__cntrl_ + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v33 + 16LL))(v33);
    std::__shared_weak_count::__release_weak(v33);
  }
  v34 = (std::__shared_weak_count *)v46;
  if ( v46 && !_InterlockedExchangeAdd64(v46 + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v34 + 16LL))(v34);
    v35 = v34;
LABEL_53:
    std::__shared_weak_count::__release_weak(v35);
  }
}


// Address: 0x26a1d20 | Name: _ZN3web4http6client7details12asio_context16ssl_proxy_tunnel20handle_write_requestERKN5boost6system10error_codeE
void __fastcall web::http::client::details::asio_context::ssl_proxy_tunnel::handle_write_request(
        web::http::client::details::asio_context::ssl_proxy_tunnel *this,
        const boost::system::error_code *err)
{
  unsigned __int64 m_val; // r15
  __int64 v3; // r14
  __int64 v5; // r15
  std::__shared_weak_count *v6; // rdi
  std::shared_ptr<web::http::client::details::asio_context::ssl_proxy_tunnel> v7; // rdx
  boost::asio::basic_streambuf<std::allocator<char> > *v8; // r12
  boost::asio::ssl::stream<boost::asio::basic_stream_socket<boost::asio::ip::tcp,boost::asio::stream_socket_service<boost::asio::ip::tcp> > &> *v9; // rdi
  std::__shared_weak_count *cntrl; // rbx
  std::__shared_weak_count *v11; // rbx
  _QWORD *exception; // rax
  __int128 v13; // [rsp+0h] [rbp-78h] BYREF
  void *ptr; // [rsp+10h] [rbp-68h]
  boost::_bi::bind_t<void,boost::_mfi::mf1<void,web::http::client::details::asio_context::ssl_proxy_tunnel,const boost::system::error_code &>,boost::_bi::list2<boost::_bi::value<std::shared_ptr<web::http::client::details::asio_context::ssl_proxy_tunnel> >,boost::arg<1> (*)()> > handler; // [rsp+20h] [rbp-58h] BYREF
  __int64 a1; // [rsp+48h] [rbp-30h] BYREF
  std::__shared_weak_count *v17; // [rsp+50h] [rbp-28h]

  m_val = err->m_val;
  v3 = *((_QWORD *)this + 8);
  if ( err->m_val )
  {
    handler.l_.a1_.t_.__ptr_ = operator new(0x30u);
    handler.f_ = *(boost::_mfi::mf1<void,web::http::client::details::asio_context::ssl_proxy_tunnel,const boost::system::error_code &> *)&xmmword_3E5060;
    strcpy((char *)handler.l_.a1_.t_.__ptr_, "Failed to send connect request to proxy.");
    LODWORD(v13) = 125;
    *((_QWORD *)&v13 + 1) = boost::system::generic_category();
    if ( ((*((unsigned __int8 (__fastcall **)(const boost::system::error_category *, _QWORD, __int128 *))err->m_cat->_vptr$error_category
           + 5))(
            err->m_cat,
            (unsigned int)err->m_val,
            &v13)
       || (*(unsigned __int8 (__fastcall **)(_QWORD, const boost::system::error_code *, _QWORD))(**((_QWORD **)&v13 + 1)
                                                                                               + 48LL))(
            *((_QWORD *)&v13 + 1),
            err,
            (unsigned int)v13))
      && *(_DWORD *)(v3 + 136) == 3 )
    {
      std::generic_category();
      m_val = 110;
    }
    web::http::client::details::request_context::report_error(
      (web::http::client::details::request_context *)v3,
      m_val,
      (const std::string *)&handler);
  }
  web::http::client::details::asio_context::timeout_timer::reset((web::http::client::details::asio_context::timeout_timer *)(v3 + 128));
  v5 = *(_QWORD *)(*((_QWORD *)this + 8) + 320LL);
  v13 = 0;
  ptr = 0;
  LOBYTE(v13) = 8;
  *(_DWORD *)((char *)&v13 + 1) = 168626701;
  BYTE5(v13) = 0;
  a1 = *(_QWORD *)this;
  v6 = (std::__shared_weak_count *)*((_QWORD *)this + 1);
  if ( !v6 )
  {
    v17 = 0;
LABEL_22:
    exception = __cxa_allocate_exception(8u);
    *exception = (char *)&`vtable for'std::bad_weak_ptr + 16;
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::bad_weak_ptr,
      (void (*)(void *))&std::bad_weak_ptr::~bad_weak_ptr);
  }
  v17 = (std::__shared_weak_count *)std::__shared_weak_count::lock(v6);
  if ( !v17 )
    goto LABEL_22;
  v7.__cntrl_ = (std::__shared_weak_count *)&a1;
  v7.__ptr_ = 0;
  boost::bind<void,web::http::client::details::asio_context::ssl_proxy_tunnel,boost::system::error_code const&,std::shared_ptr<web::http::client::details::asio_context::ssl_proxy_tunnel>,boost::arg<1> (*)(void)>(
    &handler,
    web::http::client::details::asio_context::ssl_proxy_tunnel::handle_status_line,
    v7,
    boost::asio::placeholders::error);
  std::mutex::lock((std::mutex *)v5);
  v8 = (web::http::client::details::asio_context::ssl_proxy_tunnel *)((char *)this + 176);
  v9 = *(boost::asio::ssl::stream<boost::asio::basic_stream_socket<boost::asio::ip::tcp,boost::asio::stream_socket_service<boost::asio::ip::tcp> > &> **)(v5 + 72);
  if ( v9 )
    boost::asio::async_read_until<boost::asio::ssl::stream<boost::asio::basic_stream_socket<boost::asio::ip::tcp,boost::asio::stream_socket_service<boost::asio::ip::tcp>> &>,std::allocator<char>,boost::_bi::bind_t<void,boost::_mfi::mf1<void,web::http::client::details::asio_context::ssl_proxy_tunnel,boost::system::error_code const&>,boost::_bi::list2<boost::_bi::value<std::shared_ptr<web::http::client::details::asio_context::ssl_proxy_tunnel>>,boost::arg<1> (*)(void)>> const&>(
      v9,
      v8,
      (const std::string *)&v13,
      &handler);
  else
    boost::asio::async_read_until<boost::asio::basic_stream_socket<boost::asio::ip::tcp,boost::asio::stream_socket_service<boost::asio::ip::tcp>>,std::allocator<char>,boost::_bi::bind_t<void,boost::_mfi::mf1<void,web::http::client::details::asio_context::ssl_proxy_tunnel,boost::system::error_code const&>,boost::_bi::list2<boost::_bi::value<std::shared_ptr<web::http::client::details::asio_context::ssl_proxy_tunnel>>,boost::arg<1> (*)(void)>> const&>(
      (boost::asio::basic_stream_socket<boost::asio::ip::tcp,boost::asio::stream_socket_service<boost::asio::ip::tcp> > *)(v5 + 40),
      v8,
      (const std::string *)&v13,
      &handler);
  std::mutex::unlock((std::mutex *)v5);
  cntrl = handler.l_.a1_.t_.__cntrl_;
  if ( handler.l_.a1_.t_.__cntrl_
    && !_InterlockedExchangeAdd64((volatile signed __int64 *)handler.l_.a1_.t_.__cntrl_ + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)cntrl + 16LL))(cntrl);
    std::__shared_weak_count::__release_weak(cntrl);
  }
  v11 = v17;
  if ( v17 && !_InterlockedExchangeAdd64((volatile signed __int64 *)v17 + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v11 + 16LL))(v11);
    std::__shared_weak_count::__release_weak(v11);
  }
  if ( (v13 & 1) != 0 )
    operator delete(ptr);
}


// Address: 0x26a3e70 | Name: _ZN3web4http6client7details12asio_context16ssl_proxy_tunnel18handle_status_lineERKN5boost6system10error_codeE
void __fastcall web::http::client::details::asio_context::ssl_proxy_tunnel::handle_status_line(
        web::http::client::details::asio_context::ssl_proxy_tunnel *this,
        const boost::system::error_code *ec)
{
  web::http::client::details::asio_context *v3; // rbx
  web::http::client::details::asio_connection *v4; // rdi
  __int64 v5; // rcx
  std::locale::__imp *v6; // rax
  __int64 v7; // rdx
  __int64 v8; // rcx
  volatile signed __int64 *v9; // rbx
  std::locale::__imp *v10; // rbx
  _QWORD *v11; // rbp
  volatile signed __int64 *v12; // rdi
  __int64 v13; // rax
  __int64 v14; // rdi
  volatile signed __int64 *v15; // rbx
  std::locale::__imp *v16; // rbx
  __int64 v17; // rbx
  __int64 v18; // r15
  const std::locale *v19; // rbx
  const std::locale *locale; // rbx
  const std::locale *v21; // rbx
  char v22; // cl
  unsigned __int64 v23; // rax
  __m128i *v24; // rax
  bool v25; // bl
  web::http::client::details::asio_context *v26; // rbx
  __m128i *v27; // rax
  volatile signed __int64 *v28; // rax
  __int64 v29; // rdi
  std::__shared_weak_count *v30; // rbx
  std::ostream *v31; // rax
  web::http::client::details::asio_context *v32; // rbx
  _QWORD *exception; // rax
  unsigned __int16 v34; // [rsp+Eh] [rbp-24Ah] BYREF
  std::locale v35[2]; // [rsp+10h] [rbp-248h] BYREF
  void *v36; // [rsp+20h] [rbp-238h]
  std::locale v37; // [rsp+30h] [rbp-228h] BYREF
  __int64 v38; // [rsp+38h] [rbp-220h] BYREF
  std::__shared_weak_count *v39; // [rsp+40h] [rbp-218h]
  _BYTE v40[16]; // [rsp+48h] [rbp-210h] BYREF
  std::locale v41[2]; // [rsp+60h] [rbp-1F8h] BYREF
  void *ptr; // [rsp+70h] [rbp-1E8h] BYREF
  _QWORD v43[8]; // [rsp+78h] [rbp-1E0h] BYREF
  __int128 v44; // [rsp+B8h] [rbp-1A0h]
  void *v45[2]; // [rsp+C8h] [rbp-190h]
  int v46; // [rsp+D8h] [rbp-180h]
  _QWORD v47[18]; // [rsp+E0h] [rbp-178h] BYREF
  int v48; // [rsp+170h] [rbp-E8h]
  _QWORD v49[2]; // [rsp+180h] [rbp-D8h] BYREF
  std::locale v50; // [rsp+190h] [rbp-C8h] BYREF
  _BYTE v51[120]; // [rsp+1A0h] [rbp-B8h]
  __int64 v52; // [rsp+218h] [rbp-40h]
  int v53; // [rsp+220h] [rbp-38h]

  if ( !ec->m_val )
  {
    web::http::client::details::asio_context::timeout_timer::reset((web::http::client::details::asio_context::timeout_timer *)(*((_QWORD *)this + 8) + 128LL));
    v49[0] = &`vtable for'std::istream + 3;
    v50.__locale_ = (std::locale::__imp *)(&`vtable for'std::istream + 8);
    v49[1] = 0;
    std::ios_base::init((std::ios_base *)&v50, (char *)this + 176);
    v52 = 0;
    v53 = -1;
    v17 = `vtable for'std::istream;
    v18 = std::locale::classic(&v50);
    v19 = (const std::locale *)((char *)v49 + v17);
    std::ios_base::getloc((std::ios_base *)&v37);
    std::ios_base::imbue((std::ios_base *)v41, v19);
    std::locale::~locale(v41);
    locale = (const std::locale *)v19[5].__locale_;
    if ( locale )
    {
      (*((void (__fastcall **)(const std::locale *, __int64))locale->__locale_ + 2))(locale, v18);
      v21 = locale + 1;
      std::locale::locale(v35, v21);
      std::locale::operator=(v21, v18);
      std::locale::~locale(v35);
    }
    std::locale::~locale(&v37);
    *(_OWORD *)&v35[0].__locale_ = 0;
    v36 = 0;
    std::operator>><char>((std::istream *)v49, (std::string *)v35);
    std::istream::operator>>(v49, &v34);
    if ( (v51[*(_QWORD *)(v49[0] - 24LL)] & 5) != 0 )
      goto LABEL_43;
    std::string::basic_string(v41, v35, 0, 5, v35);
    v22 = (__int64)v41[0].__locale_ & 1;
    if ( ((__int64)v41[0].__locale_ & 1) != 0 )
      v23 = (unsigned __int64)v41[1].__locale_;
    else
      v23 = (unsigned __int64)LOBYTE(v41[0].__locale_) >> 1;
    v25 = 1;
    if ( v23 == 5 )
    {
      v25 = (unsigned int)std::string::compare(v41, 0, -1, "HTTP/", 5) != 0;
      v22 = (__int64)v41[0].__locale_ & 1;
    }
    if ( v22 )
      operator delete(ptr);
    if ( v25 )
    {
LABEL_43:
      v26 = (web::http::client::details::asio_context *)*((_QWORD *)this + 8);
      *(_OWORD *)&v41[0].__locale_ = 0;
      ptr = 0;
      v27 = (__m128i *)operator new(0x40u);
      ptr = v27;
      *(_OWORD *)&v41[0].__locale_ = xmmword_3E67B0;
      strcpy(v27[1].m128i_i8, "tus line during proxy connection");
      *v27 = _mm_loadu_si128((const __m128i *)&xmmword_45C6F5);
      web::http::client::details::asio_context::report_error(
        v26,
        (const utility::string_t *)v41,
        ec,
        web::http::client::details::httpclient_errorcode_context::readheader);
    }
    if ( v34 != 200 )
    {
      ptr = &off_28751D8;
      v47[0] = &off_2875320;
      *(_OWORD *)&v41[0].__locale_ = (unsigned __int64)&off_28752F8;
      std::ios_base::init((std::ios_base *)v47, v43);
      v47[17] = 0;
      v48 = -1;
      v41[0].__locale_ = (std::locale::__imp *)&off_28751B0;
      v47[0] = off_2875200;
      ptr = &off_28751D8;
      std::streambuf::basic_streambuf(v43);
      v43[0] = &off_28753A8;
      *(_OWORD *)v45 = 0;
      v44 = 0;
      v46 = 24;
      v31 = std::__put_character_sequence<char,std::char_traits<char>>(
              (std::ostream *)&ptr,
              "Expected a 200 response from proxy, received: ",
              0x2Eu);
      std::ostream::operator<<(v31, v34);
      v32 = (web::http::client::details::asio_context *)*((_QWORD *)this + 8);
      std::stringbuf::str((__int64)v40, (__int64)v43);
      web::http::client::details::asio_context::report_error(
        v32,
        (const utility::string_t *)v40,
        ec,
        web::http::client::details::httpclient_errorcode_context::readheader);
    }
    web::http::client::details::asio_connection::upgrade_to_ssl(*(web::http::client::details::asio_connection **)(*((_QWORD *)this + 8) + 320LL));
    v38 = *((_QWORD *)this + 8);
    v28 = (volatile signed __int64 *)*((_QWORD *)this + 9);
    v39 = (std::__shared_weak_count *)v28;
    if ( v28 )
      _InterlockedAdd64(v28 + 1, 1u);
    v29 = *((_QWORD *)this + 6);
    if ( !v29 )
    {
      exception = __cxa_allocate_exception(8u);
      *exception = off_28852C8;
      __cxa_throw(
        exception,
        (struct type_info *)&`typeinfo for'std::bad_function_call,
        (void (*)(void *))&std::exception::~exception);
    }
    (*(void (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v29 + 48LL))(v29, &v38);
    v30 = v39;
    if ( !v39 || _InterlockedExchangeAdd64((volatile signed __int64 *)v39 + 1, 0xFFFFFFFFFFFFFFFFLL) )
    {
      if ( ((__int64)v35[0].__locale_ & 1) == 0 )
      {
LABEL_46:
        std::istream::~istream(v49);
        return;
      }
    }
    else
    {
      (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v30 + 16LL))(v30);
      std::__shared_weak_count::__release_weak(v30);
      if ( ((__int64)v35[0].__locale_ & 1) == 0 )
        goto LABEL_46;
    }
    operator delete(v36);
    goto LABEL_46;
  }
  if ( !(_BYTE)byte_2B114E0 && __cxa_guard_acquire(&byte_2B114E0) )
    __cxa_guard_release(&byte_2B114E0);
  if ( ((void (__fastcall ***)(boost::system::error_category *__hidden))ec->m_cat != off_2870A08 || ec->m_val != 2)
    && (boost::system::system_category() != ec->m_cat || ec->m_val != 104)
    && (boost::system::system_category() != ec->m_cat || ec->m_val != 103) )
  {
    v3 = (web::http::client::details::asio_context *)*((_QWORD *)this + 8);
LABEL_36:
    v24 = (__m128i *)operator new(0x30u);
    ptr = v24;
    *(_OWORD *)&v41[0].__locale_ = xmmword_3E8530;
    strcpy(v24[1].m128i_i8, "TTP status line from proxy");
    *v24 = _mm_loadu_si128((const __m128i *)&xmmword_3F07C9);
    web::http::client::details::asio_context::report_error(
      v3,
      (const utility::string_t *)v41,
      ec,
      web::http::client::details::httpclient_errorcode_context::readheader);
  }
  v3 = (web::http::client::details::asio_context *)*((_QWORD *)this + 8);
  v4 = (web::http::client::details::asio_connection *)*((_QWORD *)v3 + 40);
  if ( !v4->m_is_reused )
    goto LABEL_36;
  web::http::client::details::asio_connection::close(v4);
  web::http::client::details::asio_context::create_request_context(
    v41,
    (std::shared_ptr<web::http::client::details::_http_client_communicator> *)(*((_QWORD *)this + 8) + 8LL),
    (web::http::http_request *)(*((_QWORD *)this + 8) + 24LL));
  v5 = *((_QWORD *)this + 8);
  v6 = v41[0].__locale_;
  v7 = *(_QWORD *)(v5 + 72);
  v8 = *(_QWORD *)(v5 + 80);
  if ( v8 )
    _InterlockedAdd64((volatile signed __int64 *)(v8 + 8), 1u);
  *((_QWORD *)v6 + 9) = v7;
  v9 = (volatile signed __int64 *)*((_QWORD *)v6 + 10);
  *((_QWORD *)v6 + 10) = v8;
  if ( v9 && !_InterlockedExchangeAdd64(v9 + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(volatile signed __int64 *))(*v9 + 16))(v9);
    std::__shared_weak_count::__release_weak((std::__shared_weak_count *)v9);
  }
  v10 = (std::locale::__imp *)*((_QWORD *)this + 8);
  if ( v41[0].__locale_ != v10 )
  {
    v11 = (_QWORD *)((char *)v41[0].__locale_ + 88);
    v12 = (volatile signed __int64 *)*((_QWORD *)v41[0].__locale_ + 11);
    if ( v12 && !_InterlockedSub64(v12 + 1, 1u) )
      (*(void (__fastcall **)(volatile signed __int64 *))(*v12 + 16))(v12);
    *v11 = 0;
    v13 = *((_QWORD *)v10 + 11);
    if ( v13 )
      _InterlockedAdd64((volatile signed __int64 *)(v13 + 8), 1u);
    *v11 = v13;
    v10 = (std::locale::__imp *)*((_QWORD *)this + 8);
  }
  v14 = *((_QWORD *)v10 + 1);
  v15 = (volatile signed __int64 *)*((_QWORD *)v10 + 2);
  if ( v15 )
    _InterlockedAdd64(v15 + 1, 1u);
  (*(void (__fastcall **)(__int64, std::locale *))(*(_QWORD *)v14 + 24LL))(v14, v41);
  if ( v15 && !_InterlockedExchangeAdd64(v15 + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(volatile signed __int64 *))(*v15 + 16))(v15);
    std::__shared_weak_count::__release_weak((std::__shared_weak_count *)v15);
  }
  v16 = v41[1].__locale_;
  if ( v41[1].__locale_ )
  {
    if ( !_InterlockedExchangeAdd64((volatile signed __int64 *)v41[1].__locale_ + 1, 0xFFFFFFFFFFFFFFFFLL) )
    {
      (*(void (__fastcall **)(std::locale::__imp *))(*(_QWORD *)v16 + 16LL))(v16);
      std::__shared_weak_count::__release_weak(v16);
    }
  }
}


// Address: 0x26a7390 | Name: _ZN3web4http6client7details12asio_context16report_exceptionINS0_14http_exceptionEEEvRKT_
void __fastcall __noreturn web::http::client::details::asio_context::report_exception<web::http::http_exception>(
        web::http::client::details::asio_context *this,
        const web::http::http_exception *e)
{
  _BYTE v2[8]; // [rsp+8h] [rbp-50h] BYREF
  void (__fastcall **v3)(web::http::http_exception *__hidden); // [rsp+10h] [rbp-48h] BYREF
  __int128 v4; // [rsp+18h] [rbp-40h]
  _BYTE v5[48]; // [rsp+28h] [rbp-30h] BYREF

  v3 = off_29BFAC8;
  v4 = *(_OWORD *)((char *)e + 8);
  std::string::basic_string(v5, (char *)e + 24);
  std::make_exception_ptr<web::http::http_exception>((__int64)v2, (__int64)&v3);
}


// Address: 0x26a7450 | Name: _ZN3web4http6client7details12asio_context13write_requestEv
void __fastcall web::http::client::details::asio_context::write_request(web::http::client::details::asio_context *this)
{
  __int64 v2; // r15
  std::__shared_weak_count *v3; // rdi
  std::shared_ptr<web::http::client::details::asio_context> v4; // rdx
  boost::asio::basic_streambuf<std::allocator<char> > *v5; // rbx
  boost::asio::ssl::stream<boost::asio::basic_stream_socket<boost::asio::ip::tcp,boost::asio::stream_socket_service<boost::asio::ip::tcp> > &> *v6; // rdi
  std::__shared_weak_count *v7; // rbx
  std::__shared_weak_count *v8; // rbx
  std::__shared_weak_count *v9; // rdi
  std::__shared_weak_count *v10; // rdi
  std::weak_ptr<web::http::client::details::asio_context>::element_type *v11; // r13
  volatile signed __int64 *v12; // rax
  volatile signed __int64 *v13; // r15
  __int64 v14; // r14
  web::http::client::details::asio_connection *v15; // r12
  std::__shared_weak_count *v16; // rdi
  std::shared_ptr<web::http::client::details::asio_context> v17; // rdx
  std::__shared_weak_count *cntrl; // rbx
  std::__shared_weak_count *v19; // rbx
  _QWORD *v20; // rax
  _QWORD *exception; // rax
  __int64 v22; // [rsp+0h] [rbp-78h] BYREF
  std::__shared_weak_count *v23; // [rsp+8h] [rbp-70h]
  __int64 a1; // [rsp+10h] [rbp-68h] BYREF
  std::__shared_weak_count *v25; // [rsp+18h] [rbp-60h]
  $C1F472E20658A0899C124655B33DFAB6 cert_handler; // [rsp+20h] [rbp-58h] BYREF
  boost::_bi::bind_t<void,boost::_mfi::mf1<void,web::http::client::details::asio_context,const boost::system::error_code &>,boost::_bi::list2<boost::_bi::value<std::shared_ptr<web::http::client::details::asio_context> >,boost::arg<1> (*)()> > handler; // [rsp+30h] [rbp-48h] BYREF

  v2 = *((_QWORD *)this + 40);
  if ( *(_QWORD *)(v2 + 72) && !*(_BYTE *)(v2 + 192) )
  {
    v10 = (std::__shared_weak_count *)*((_QWORD *)this + 13);
    if ( v10 )
    {
      v11 = (std::weak_ptr<web::http::client::details::asio_context>::element_type *)*((_QWORD *)this + 12);
      v12 = (volatile signed __int64 *)std::__shared_weak_count::lock(v10);
      if ( v12 )
      {
        v13 = v12;
        _InterlockedAdd64(v12 + 2, 1u);
        if ( !_InterlockedExchangeAdd64(v12 + 1, 0xFFFFFFFFFFFFFFFFLL) )
        {
          (*(void (__fastcall **)(volatile signed __int64 *))(*v12 + 16))(v12);
          std::__shared_weak_count::__release_weak((std::__shared_weak_count *)v13);
        }
        v14 = *((_QWORD *)this + 1);
        v15 = (web::http::client::details::asio_connection *)*((_QWORD *)this + 40);
        a1 = *((_QWORD *)this + 12);
        v16 = (std::__shared_weak_count *)*((_QWORD *)this + 13);
        if ( v16 )
        {
          v25 = (std::__shared_weak_count *)std::__shared_weak_count::lock(v16);
          if ( v25 )
          {
            v17.__cntrl_ = (std::__shared_weak_count *)&a1;
            v17.__ptr_ = 0;
            boost::bind<void,web::http::client::details::asio_context,boost::system::error_code const&,std::shared_ptr<web::http::client::details::asio_context>,boost::arg<1> (*)(void)>(
              &handler,
              web::http::client::details::asio_context::handle_handshake,
              v17,
              boost::asio::placeholders::error);
            cert_handler.weakCtx.__ptr_ = v11;
            cert_handler.weakCtx.__cntrl_ = (std::__shared_weak_count *)v13;
            _InterlockedAdd64(v13 + 2, 1u);
            web::http::client::details::asio_connection::async_handshake<boost::_bi::bind_t<void,boost::_mfi::mf1<void,web::http::client::details::asio_context,boost::system::error_code const&>,boost::_bi::list2<boost::_bi::value<std::shared_ptr<web::http::client::details::asio_context>>,boost::arg<1> (*)(void)>>,web::http::client::details::asio_context::write_request(void)::{lambda(bool,boost::asio::ssl::verify_context &)#1}>(
              v15,
              boost::asio::ssl::stream_base::handshake_type::client,
              (const web::http::client::http_client_config *)(v14 + 192),
              (const utility::string_t *)(v14 + 56),
              &handler,
              (const const struct __cppobj {const std::weak_ptr<web::http::client::details::asio_context> weakCtx;} *)&cert_handler);
            if ( cert_handler.weakCtx.__cntrl_ )
              std::__shared_weak_count::__release_weak(cert_handler.weakCtx.__cntrl_);
            cntrl = handler.l_.a1_.t_.__cntrl_;
            if ( handler.l_.a1_.t_.__cntrl_
              && !_InterlockedExchangeAdd64(
                    (volatile signed __int64 *)handler.l_.a1_.t_.__cntrl_ + 1,
                    0xFFFFFFFFFFFFFFFFLL) )
            {
              (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)cntrl + 16LL))(cntrl);
              std::__shared_weak_count::__release_weak(cntrl);
            }
            v19 = v25;
            if ( v25 && !_InterlockedExchangeAdd64((volatile signed __int64 *)v25 + 1, 0xFFFFFFFFFFFFFFFFLL) )
            {
              (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v19 + 16LL))(v19);
              std::__shared_weak_count::__release_weak(v19);
            }
            v9 = (std::__shared_weak_count *)v13;
            goto LABEL_29;
          }
        }
        else
        {
          v25 = 0;
        }
        exception = __cxa_allocate_exception(8u);
        *exception = (char *)&`vtable for'std::bad_weak_ptr + 16;
        __cxa_throw(
          exception,
          (struct type_info *)&`typeinfo for'std::bad_weak_ptr,
          (void (*)(void *))&std::bad_weak_ptr::~bad_weak_ptr);
      }
    }
LABEL_32:
    v20 = __cxa_allocate_exception(8u);
    *v20 = (char *)&`vtable for'std::bad_weak_ptr + 16;
    __cxa_throw(
      v20,
      (struct type_info *)&`typeinfo for'std::bad_weak_ptr,
      (void (*)(void *))&std::bad_weak_ptr::~bad_weak_ptr);
  }
  v22 = *((_QWORD *)this + 12);
  v3 = (std::__shared_weak_count *)*((_QWORD *)this + 13);
  if ( !v3 )
  {
    v23 = 0;
    goto LABEL_32;
  }
  v23 = (std::__shared_weak_count *)std::__shared_weak_count::lock(v3);
  if ( !v23 )
    goto LABEL_32;
  v4.__cntrl_ = (std::__shared_weak_count *)&v22;
  v4.__ptr_ = 0;
  boost::bind<void,web::http::client::details::asio_context,boost::system::error_code const&,std::shared_ptr<web::http::client::details::asio_context>,boost::arg<1> (*)(void)>(
    &handler,
    web::http::client::details::asio_context::handle_write_headers,
    v4,
    boost::asio::placeholders::error);
  std::mutex::lock((std::mutex *)v2);
  v5 = (web::http::client::details::asio_context *)((char *)this + 224);
  v6 = *(boost::asio::ssl::stream<boost::asio::basic_stream_socket<boost::asio::ip::tcp,boost::asio::stream_socket_service<boost::asio::ip::tcp> > &> **)(v2 + 72);
  if ( v6 )
    boost::asio::async_write<boost::asio::ssl::stream<boost::asio::basic_stream_socket<boost::asio::ip::tcp,boost::asio::stream_socket_service<boost::asio::ip::tcp>> &>,std::allocator<char>,boost::_bi::bind_t<void,boost::_mfi::mf1<void,web::http::client::details::asio_context,boost::system::error_code const&>,boost::_bi::list2<boost::_bi::value<std::shared_ptr<web::http::client::details::asio_context>>,boost::arg<1> (*)(void)>> const&>(
      v6,
      v5,
      &handler);
  else
    boost::asio::async_write<boost::asio::basic_stream_socket<boost::asio::ip::tcp,boost::asio::stream_socket_service<boost::asio::ip::tcp>>,std::allocator<char>,boost::_bi::bind_t<void,boost::_mfi::mf1<void,web::http::client::details::asio_context,boost::system::error_code const&>,boost::_bi::list2<boost::_bi::value<std::shared_ptr<web::http::client::details::asio_context>>,boost::arg<1> (*)(void)>> const&>(
      (boost::asio::basic_stream_socket<boost::asio::ip::tcp,boost::asio::stream_socket_service<boost::asio::ip::tcp> > *)(v2 + 40),
      v5,
      &handler);
  std::mutex::unlock((std::mutex *)v2);
  v7 = handler.l_.a1_.t_.__cntrl_;
  if ( handler.l_.a1_.t_.__cntrl_
    && !_InterlockedExchangeAdd64((volatile signed __int64 *)handler.l_.a1_.t_.__cntrl_ + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v7 + 16LL))(v7);
    std::__shared_weak_count::__release_weak(v7);
  }
  v8 = v23;
  if ( v23 && !_InterlockedExchangeAdd64((volatile signed __int64 *)v23 + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v8 + 16LL))(v8);
    v9 = v8;
LABEL_29:
    std::__shared_weak_count::__release_weak(v9);
  }
}


// Address: 0x26a7970 | Name: _ZN3web4http6client7details12asio_context14handle_resolveERKN5boost6system10error_codeENS4_4asio2ip23basic_resolver_iteratorINSA_3tcpEEE
void __fastcall web::http::client::details::asio_context::handle_resolve(
        web::http::client::details::asio_context *this,
        const boost::system::error_code *ec,
        __int64 **rdx0)
{
  __int64 v4; // r15
  __int64 v5; // rbx
  boost::asio::detail::socket_addr_type v6; // xmm0
  __int64 v7; // r15
  std::__shared_weak_count *v8; // rdi
  __int64 v9; // r8
  __int64 v10; // r9
  __int64 *v11; // rcx
  __int64 v12; // rax
  __int64 v13; // rdx
  volatile signed __int64 *v14; // rbx
  volatile signed __int64 **v15; // rdx
  volatile signed __int64 *v16; // rcx
  std::shared_ptr<web::http::client::details::asio_context> v17; // rdx
  std::__shared_weak_count *cntrl; // rbx
  std::__shared_weak_count *v19; // rbx
  std::__shared_weak_count *v20; // rbx
  std::__shared_weak_count *v21; // rbx
  _QWORD *exception; // rax
  boost::asio::basic_socket<boost::asio::ip::tcp,boost::asio::stream_socket_service<boost::asio::ip::tcp> >::endpoint_type a3; // [rsp+0h] [rbp-F8h] BYREF
  _BYTE v24[16]; // [rsp+20h] [rbp-D8h] BYREF
  void *v25; // [rsp+30h] [rbp-C8h]
  _BYTE v26[16]; // [rsp+38h] [rbp-C0h] BYREF
  void *ptr; // [rsp+48h] [rbp-B0h]
  __int64 a1; // [rsp+58h] [rbp-A0h] BYREF
  std::__shared_weak_count *v29; // [rsp+60h] [rbp-98h]
  __int64 *v30; // [rsp+68h] [rbp-90h]
  std::__shared_weak_count *v31; // [rsp+70h] [rbp-88h]
  __int64 v32; // [rsp+78h] [rbp-80h]
  boost::asio::basic_socket<boost::asio::ip::tcp,boost::asio::stream_socket_service<boost::asio::ip::tcp> >::endpoint_type peer_endpoint; // [rsp+80h] [rbp-78h] BYREF
  boost::_bi::bind_t<void,boost::_mfi::mf2<void,web::http::client::details::asio_context,const boost::system::error_code &,boost::asio::ip::basic_resolver_iterator<boost::asio::ip::tcp> >,boost::_bi::list3<boost::_bi::value<std::shared_ptr<web::http::client::details::asio_context> >,boost::arg<1> (*)(),boost::_bi::value<boost::asio::ip::basic_resolver_iterator<boost::asio::ip::tcp> > > > handler; // [rsp+A0h] [rbp-58h] BYREF

  if ( ec->m_val )
  {
    *(_QWORD *)&a3.impl_.data_.v6.sin6_addr.__u6_addr32[2] = operator new(0x20u);
    a3.impl_.data_.base = (boost::asio::detail::socket_addr_type)xmmword_3E8C30;
    strcpy(*(char **)&a3.impl_.data_.v6.sin6_addr.__u6_addr32[2], "Error resolving address");
    web::http::client::details::asio_context::report_error(
      this,
      (const utility::string_t *)&a3,
      ec,
      web::http::client::details::httpclient_errorcode_context::connect);
  }
  if ( !*rdx0 )
  {
    *(_QWORD *)&a3.impl_.data_.v6.sin6_addr.__u6_addr32[2] = operator new(0x30u);
    a3.impl_.data_.base = (boost::asio::detail::socket_addr_type)xmmword_3EB1A0;
    strcpy(*(char **)&a3.impl_.data_.v6.sin6_addr.__u6_addr32[2], "Unexpected error resolving address");
    web::http::client::details::asio_context::report_error(
      this,
      (const utility::string_t *)&a3,
      ec,
      web::http::client::details::httpclient_errorcode_context::connect);
  }
  web::http::client::details::asio_context::timeout_timer::reset((web::http::client::details::asio_context::timeout_timer *)((char *)this + 128));
  v4 = **rdx0;
  v5 = 80LL * (_QWORD)rdx0[2];
  v6 = *(boost::asio::detail::socket_addr_type *)(v4 + v5);
  *(in6_addr_0 *)((char *)&a3.impl_.data_.v6.sin6_addr + 4) = *(in6_addr_0 *)(v4 + v5 + 12);
  a3.impl_.data_.base = v6;
  std::string::basic_string(v24, v4 + v5 + 32);
  std::string::basic_string(v26, v4 + v5 + 56);
  v7 = *((_QWORD *)this + 40);
  a1 = *((_QWORD *)this + 12);
  v8 = (std::__shared_weak_count *)*((_QWORD *)this + 13);
  if ( !v8 )
  {
    v29 = 0;
LABEL_33:
    exception = __cxa_allocate_exception(8u);
    *exception = (char *)&`vtable for'std::bad_weak_ptr + 16;
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::bad_weak_ptr,
      (void (*)(void *))&std::bad_weak_ptr::~bad_weak_ptr);
  }
  v29 = (std::__shared_weak_count *)std::__shared_weak_count::lock(v8);
  if ( !v29 )
    goto LABEL_33;
  v11 = *rdx0;
  v12 = (__int64)rdx0[2] + 1;
  rdx0[2] = (__int64 *)v12;
  v13 = (v11[1] - *v11) >> 4;
  if ( v12 == 0xCCCCCCCCCCCCCCCDLL * v13 )
  {
    v14 = rdx0[1];
    *(_OWORD *)rdx0 = 0;
    if ( v14 && !_InterlockedExchangeAdd64(v14 + 1, 0xFFFFFFFFFFFFFFFFLL) )
    {
      (*(void (__fastcall **)(volatile signed __int64 *, unsigned __int64, __int64, __int64 *, __int64, __int64, _QWORD, _QWORD, _QWORD))(*v14 + 16))(
        v14,
        0xCCCCCCCCCCCCCCCDLL * v13,
        v13,
        v11,
        v9,
        v10,
        *(_QWORD *)&a3.impl_.data_.base.sa_family,
        *(_QWORD *)a3.impl_.data_.v6.sin6_addr.__u6_addr8,
        *(_QWORD *)&a3.impl_.data_.v6.sin6_addr.__u6_addr32[2]);
      std::__shared_weak_count::__release_weak((std::__shared_weak_count *)v14);
    }
    v15 = (volatile signed __int64 **)(rdx0 + 1);
    rdx0[2] = 0;
    v11 = *rdx0;
    v12 = 0;
  }
  else
  {
    v15 = (volatile signed __int64 **)(rdx0 + 1);
  }
  v30 = v11;
  v16 = *v15;
  v31 = (std::__shared_weak_count *)v16;
  if ( v16 )
  {
    _InterlockedAdd64(v16 + 1, 1u);
    v12 = (__int64)rdx0[2];
  }
  v32 = v12;
  v17.__cntrl_ = (std::__shared_weak_count *)&a1;
  v17.__ptr_ = 0;
  boost::bind<void,web::http::client::details::asio_context,boost::system::error_code const&,boost::asio::ip::basic_resolver_iterator<boost::asio::ip::tcp>,std::shared_ptr<web::http::client::details::asio_context>,boost::arg<1> (*)(void),boost::asio::ip::basic_resolver_iterator<boost::asio::ip::tcp>>(
    &handler,
    web::http::client::details::asio_context::handle_connect,
    v17,
    boost::asio::placeholders::error,
    *(boost::asio::ip::basic_resolver_iterator<boost::asio::ip::tcp> *)&a3.impl_.data_.base.sa_family);
  std::mutex::lock((std::mutex *)v7);
  peer_endpoint = a3;
  boost::asio::basic_socket<boost::asio::ip::tcp,boost::asio::stream_socket_service<boost::asio::ip::tcp>>::async_connect<boost::_bi::bind_t<void,boost::_mfi::mf2<void,web::http::client::details::asio_context,boost::system::error_code const&,boost::asio::ip::basic_resolver_iterator<boost::asio::ip::tcp>>,boost::_bi::list3<boost::_bi::value<std::shared_ptr<web::http::client::details::asio_context>>,boost::arg<1> (*)(void),boost::_bi::value<boost::asio::ip::basic_resolver_iterator<boost::asio::ip::tcp>>>> const&>(
    (boost::asio::basic_socket<boost::asio::ip::tcp,boost::asio::stream_socket_service<boost::asio::ip::tcp> > *)(v7 + 40),
    &peer_endpoint,
    &handler);
  std::mutex::unlock((std::mutex *)v7);
  cntrl = handler.l_.a3_.t_.values_.__cntrl_;
  if ( handler.l_.a3_.t_.values_.__cntrl_
    && !_InterlockedExchangeAdd64(
          (volatile signed __int64 *)handler.l_.a3_.t_.values_.__cntrl_ + 1,
          0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)cntrl + 16LL))(cntrl);
    std::__shared_weak_count::__release_weak(cntrl);
  }
  v19 = handler.l_.a1_.t_.__cntrl_;
  if ( handler.l_.a1_.t_.__cntrl_
    && !_InterlockedExchangeAdd64((volatile signed __int64 *)handler.l_.a1_.t_.__cntrl_ + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v19 + 16LL))(v19);
    std::__shared_weak_count::__release_weak(v19);
  }
  v20 = v31;
  if ( v31 && !_InterlockedExchangeAdd64((volatile signed __int64 *)v31 + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v20 + 16LL))(v20);
    std::__shared_weak_count::__release_weak(v20);
  }
  v21 = v29;
  if ( v29 && !_InterlockedExchangeAdd64((volatile signed __int64 *)v29 + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v21 + 16LL))(v21);
    std::__shared_weak_count::__release_weak(v21);
  }
  if ( (v26[0] & 1) != 0 )
    operator delete(ptr);
  if ( (v24[0] & 1) != 0 )
    operator delete(v25);
}


// Address: 0x26a7e30 | Name: _ZN3web4http6client7details15asio_connection15async_handshakeIN5boost3_bi6bind_tIvNS5_4_mfi3mf1IvNS2_12asio_contextERKNS5_6system10error_codeEEENS6_5list2INS6_5valueINSt3__110shared_ptrISA_EEEEPFNS5_3argILi1EEEvEEEEEZNSA_13write_requestEvEUlbRNS5_4asio3ssl14verify_contextEE_EEvNST_11stream_base14handshake_typeERKNS1_18http_client_configERKNSI_12basic_stringIcNSI_11char_traitsIcEENSI_9allocatorIcEEEERKT_RKT0_
void __fastcall web::http::client::details::asio_connection::async_handshake<boost::_bi::bind_t<void,boost::_mfi::mf1<void,web::http::client::details::asio_context,boost::system::error_code const&>,boost::_bi::list2<boost::_bi::value<std::shared_ptr<web::http::client::details::asio_context>>,boost::arg<1> (*)(void)>>,web::http::client::details::asio_context::write_request(void)::{lambda(bool,boost::asio::ssl::verify_context &)#1}>(
        web::http::client::details::asio_connection *this,
        boost::asio::ssl::stream_base::handshake_type type,
        const web::http::client::http_client_config *config,
        const utility::string_t *host_name,
        const boost::_bi::bind_t<void,boost::_mfi::mf1<void,web::http::client::details::asio_context,const boost::system::error_code &>,boost::_bi::list2<boost::_bi::value<std::shared_ptr<web::http::client::details::asio_context> >,boost::arg<1> (*)()> > *handshake_handler,
        const const struct __cppobj {const std::weak_ptr<web::http::client::details::asio_context> weakCtx;} *cert_handler)
{
  char v9; // r15
  boost::asio::ssl::stream<boost::asio::basic_stream_socket<boost::asio::ip::tcp,boost::asio::stream_socket_service<boost::asio::ip::tcp> > &> *value; // rbp
  __int64 v11; // r14
  __int64 v12; // rax
  boost::asio::ssl::stream<boost::asio::basic_stream_socket<boost::asio::ip::tcp,boost::asio::stream_socket_service<boost::asio::ip::tcp> > &> *v13; // rdi
  volatile signed __int64 *cntrl; // rax
  __int64 verify_callback; // rax
  char *v16; // rcx
  $C1F472E20658A0899C124655B33DFAB6 callback; // [rsp+8h] [rbp-50h] BYREF
  const utility::string_t *v18; // [rsp+18h] [rbp-40h]
  boost::_bi::bind_t<void,boost::_mfi::mf1<void,web::http::client::details::asio_context,const boost::system::error_code &>,boost::_bi::list2<boost::_bi::value<std::shared_ptr<web::http::client::details::asio_context> >,boost::arg<1> (*)()> > *handler; // [rsp+20h] [rbp-38h]

  handler = (boost::_bi::bind_t<void,boost::_mfi::mf1<void,web::http::client::details::asio_context,const boost::system::error_code &>,boost::_bi::list2<boost::_bi::value<std::shared_ptr<web::http::client::details::asio_context> >,boost::arg<1> (*)()> > *)handshake_handler;
  v18 = host_name;
  std::mutex::lock(&this->m_socket_lock);
  v9 = *((_BYTE *)config + 336);
  value = this->m_ssl_stream.__ptr_.__value_;
  boost::system::system_category();
  v11 = *((_QWORD *)value + 1);
  if ( !v9 )
  {
    verify_callback = SSL_get_verify_callback(*((_QWORD *)value + 1));
    SSL_set_verify(v11, 0, verify_callback);
    boost::system::system_category();
    if ( !*((_BYTE *)config + 448) )
      goto LABEL_13;
    goto LABEL_9;
  }
  v12 = SSL_get_verify_callback(*((_QWORD *)value + 1));
  SSL_set_verify(v11, 1, v12);
  boost::system::system_category();
  v13 = this->m_ssl_stream.__ptr_.__value_;
  callback.weakCtx.__ptr_ = cert_handler->weakCtx.__ptr_;
  cntrl = (volatile signed __int64 *)cert_handler->weakCtx.__cntrl_;
  callback.weakCtx.__cntrl_ = (std::__shared_weak_count *)cntrl;
  if ( cntrl )
    _InterlockedAdd64(cntrl + 2, 1u);
  boost::asio::ssl::stream<boost::asio::basic_stream_socket<boost::asio::ip::tcp,boost::asio::stream_socket_service<boost::asio::ip::tcp>> &>::set_verify_callback<web::http::client::details::asio_context::write_request(void)::{lambda(bool,boost::asio::ssl::verify_context &)#1}>(
    v13,
    &callback);
  if ( callback.weakCtx.__cntrl_ )
    std::__shared_weak_count::__release_weak(callback.weakCtx.__cntrl_);
  if ( *((_BYTE *)config + 448) )
  {
LABEL_9:
    if ( (*(_BYTE *)v18 & 1) != 0 )
      v16 = (char *)*((_QWORD *)v18 + 2);
    else
      v16 = (char *)v18 + 1;
    SSL_ctrl(*((_QWORD *)this->m_ssl_stream.__ptr_.__value_ + 1), 55, 0, v16);
  }
LABEL_13:
  boost::asio::ssl::stream<boost::asio::basic_stream_socket<boost::asio::ip::tcp,boost::asio::stream_socket_service<boost::asio::ip::tcp>> &>::async_handshake<boost::_bi::bind_t<void,boost::_mfi::mf1<void,web::http::client::details::asio_context,boost::system::error_code const&>,boost::_bi::list2<boost::_bi::value<std::shared_ptr<web::http::client::details::asio_context>>,boost::arg<1> (*)(void)>> const&>(
    this->m_ssl_stream.__ptr_.__value_,
    type,
    handler);
  std::mutex::unlock(&this->m_socket_lock);
}


// Address: 0x26a80a0 | Name: _ZN3web4http6client7details12asio_context16handle_handshakeERKN5boost6system10error_codeE
void __fastcall web::http::client::details::asio_context::handle_handshake(
        web::http::client::details::asio_context *this,
        const boost::system::error_code *ec)
{
  unsigned __int64 m_val; // r14
  __int64 v4; // rcx
  __int64 v5; // r8
  __int64 v6; // r9
  __int64 v7; // r14
  std::__shared_weak_count *v8; // rdi
  std::shared_ptr<web::http::client::details::asio_context> v9; // rdx
  boost::asio::basic_streambuf<std::allocator<char> > *v10; // r15
  boost::asio::ssl::stream<boost::asio::basic_stream_socket<boost::asio::ip::tcp,boost::asio::stream_socket_service<boost::asio::ip::tcp> > &> *v11; // rdi
  std::__shared_weak_count *cntrl; // rbx
  std::__shared_weak_count *v13; // rbx
  _QWORD *exception; // rax
  boost::_bi::bind_t<void,boost::_mfi::mf1<void,web::http::client::details::asio_context,const boost::system::error_code &>,boost::_bi::list2<boost::_bi::value<std::shared_ptr<web::http::client::details::asio_context> >,boost::arg<1> (*)()> > v15; // [rsp+0h] [rbp-58h] BYREF
  __int64 a1; // [rsp+20h] [rbp-38h] BYREF
  std::__shared_weak_count *v17; // [rsp+28h] [rbp-30h]
  unsigned int v18; // [rsp+30h] [rbp-28h] BYREF
  const boost::system::error_category *v19; // [rsp+38h] [rbp-20h]

  m_val = ec->m_val;
  if ( ec->m_val )
  {
    strcpy((char *)&v15, ",Error in SSL handshake");
    v18 = 125;
    v19 = boost::system::generic_category();
    if ( ((*((unsigned __int8 (__fastcall **)(const boost::system::error_category *, _QWORD, unsigned int *, __int64, __int64, __int64, boost::_mfi::mf1<void,web::http::client::details::asio_context,const boost::system::error_code &>::F, _QWORD, std::shared_ptr<web::http::client::details::asio_context>::element_type *))ec->m_cat->_vptr$error_category
           + 5))(
            ec->m_cat,
            (unsigned int)ec->m_val,
            &v18,
            v4,
            v5,
            v6,
            v15.f_.f_,
            *((_QWORD *)&v15.f_.f_ + 1),
            v15.l_.a1_.t_.__ptr_)
       || (*((unsigned __int8 (__fastcall **)(const boost::system::error_category *, const boost::system::error_code *, _QWORD))v19->_vptr$error_category
           + 6))(
            v19,
            ec,
            v18))
      && *((_DWORD *)this + 34) == 3 )
    {
      std::generic_category();
      m_val = 110;
    }
    web::http::client::details::request_context::report_error(
      (web::http::client::details::request_context *)this,
      m_val,
      (const std::string *)&v15);
  }
  v7 = *((_QWORD *)this + 40);
  a1 = *((_QWORD *)this + 12);
  v8 = (std::__shared_weak_count *)*((_QWORD *)this + 13);
  if ( !v8 )
  {
    v17 = 0;
LABEL_20:
    exception = __cxa_allocate_exception(8u);
    *exception = (char *)&`vtable for'std::bad_weak_ptr + 16;
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::bad_weak_ptr,
      (void (*)(void *))&std::bad_weak_ptr::~bad_weak_ptr);
  }
  v17 = (std::__shared_weak_count *)std::__shared_weak_count::lock(v8);
  if ( !v17 )
    goto LABEL_20;
  v9.__cntrl_ = (std::__shared_weak_count *)&a1;
  v9.__ptr_ = 0;
  boost::bind<void,web::http::client::details::asio_context,boost::system::error_code const&,std::shared_ptr<web::http::client::details::asio_context>,boost::arg<1> (*)(void)>(
    &v15,
    web::http::client::details::asio_context::handle_write_headers,
    v9,
    boost::asio::placeholders::error);
  std::mutex::lock((std::mutex *)v7);
  v10 = (web::http::client::details::asio_context *)((char *)this + 224);
  v11 = *(boost::asio::ssl::stream<boost::asio::basic_stream_socket<boost::asio::ip::tcp,boost::asio::stream_socket_service<boost::asio::ip::tcp> > &> **)(v7 + 72);
  if ( v11 )
    boost::asio::async_write<boost::asio::ssl::stream<boost::asio::basic_stream_socket<boost::asio::ip::tcp,boost::asio::stream_socket_service<boost::asio::ip::tcp>> &>,std::allocator<char>,boost::_bi::bind_t<void,boost::_mfi::mf1<void,web::http::client::details::asio_context,boost::system::error_code const&>,boost::_bi::list2<boost::_bi::value<std::shared_ptr<web::http::client::details::asio_context>>,boost::arg<1> (*)(void)>> const&>(
      v11,
      v10,
      &v15);
  else
    boost::asio::async_write<boost::asio::basic_stream_socket<boost::asio::ip::tcp,boost::asio::stream_socket_service<boost::asio::ip::tcp>>,std::allocator<char>,boost::_bi::bind_t<void,boost::_mfi::mf1<void,web::http::client::details::asio_context,boost::system::error_code const&>,boost::_bi::list2<boost::_bi::value<std::shared_ptr<web::http::client::details::asio_context>>,boost::arg<1> (*)(void)>> const&>(
      (boost::asio::basic_stream_socket<boost::asio::ip::tcp,boost::asio::stream_socket_service<boost::asio::ip::tcp> > *)(v7 + 40),
      v10,
      &v15);
  std::mutex::unlock((std::mutex *)v7);
  cntrl = v15.l_.a1_.t_.__cntrl_;
  if ( v15.l_.a1_.t_.__cntrl_
    && !_InterlockedExchangeAdd64((volatile signed __int64 *)v15.l_.a1_.t_.__cntrl_ + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)cntrl + 16LL))(cntrl);
    std::__shared_weak_count::__release_weak(cntrl);
  }
  v13 = v17;
  if ( v17 && !_InterlockedExchangeAdd64((volatile signed __int64 *)v17 + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v13 + 16LL))(v13);
    std::__shared_weak_count::__release_weak(v13);
  }
}


// Address: 0x26a8310 | Name: _ZN3web4http6client7details12asio_context20handle_write_headersERKN5boost6system10error_codeE
void __fastcall web::http::client::details::asio_context::handle_write_headers(
        web::http::client::details::asio_context *this,
        const boost::system::error_code *ec)
{
  __int128 v2; // [rsp+0h] [rbp-28h] BYREF
  void *v3; // [rsp+10h] [rbp-18h]

  if ( ec->m_val )
  {
    v3 = operator new(0x20u);
    v2 = xmmword_3E71E0;
    strcpy((char *)v3, "Failed to write request headers");
    web::http::client::details::asio_context::report_error(
      this,
      (const utility::string_t *)&v2,
      ec,
      web::http::client::details::httpclient_errorcode_context::writeheader);
  }
  if ( *((_BYTE *)this + 120) )
    web::http::client::details::asio_context::handle_write_chunked_body(this, ec);
  else
    web::http::client::details::asio_context::handle_write_large_body(this, ec);
}


// Address: 0x26a86e0 | Name: _ZZN3web4http6client7details12asio_context13write_requestEvENKUlbRN5boost4asio3ssl14verify_contextEE_clEbS8_
bool __fastcall web::http::client::details::asio_context::write_request(void)::{lambda(bool,boost::asio::ssl::verify_context &)#1}::operator()(
        const const struct __cppobj {const std::weak_ptr<web::http::client::details::asio_context> weakCtx;} *this,
        bool preverified,
        boost::asio::ssl::verify_context *verify_context)
{
  std::__shared_weak_count *cntrl; // rdi
  volatile signed __int64 *v6; // rax
  volatile signed __int64 *v7; // r14
  bool v8; // bp
  _BYTE v10[16]; // [rsp+0h] [rbp-38h] BYREF
  void *ptr; // [rsp+10h] [rbp-28h]

  cntrl = this->weakCtx.__cntrl_;
  if ( !cntrl )
    return 0;
  v6 = (volatile signed __int64 *)std::__shared_weak_count::lock(cntrl);
  if ( !v6 )
    return 0;
  v7 = v6;
  if ( this->weakCtx.__ptr_ )
  {
    std::string::basic_string(v10, *((_QWORD *)this->weakCtx.__ptr_ + 1) + 56LL);
    v8 = boost::asio::ssl::rfc2818_verification::operator()(
           (const boost::asio::ssl::rfc2818_verification *)v10,
           preverified,
           verify_context);
    if ( (v10[0] & 1) != 0 )
      operator delete(ptr);
  }
  else
  {
    v8 = 0;
  }
  if ( !_InterlockedExchangeAdd64(v7 + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(volatile signed __int64 *))(*v7 + 16))(v7);
    std::__shared_weak_count::__release_weak((std::__shared_weak_count *)v7);
  }
  return v8;
}


// Address: 0x26ab880 | Name: _ZN3web4http6client7details12asio_context25handle_write_chunked_bodyERKN5boost6system10error_codeE
void __fastcall web::http::client::details::asio_context::handle_write_chunked_body(
        web::http::client::details::asio_context *this,
        const boost::system::error_code *ec)
{
  __int64 v3; // rax
  std::shared_ptr<web::http::client::details::asio_context>::element_type *v4; // rcx
  __int64 v5; // rdi
  unsigned __int64 v6; // r14
  std::__shared_weak_count *v7; // rdi
  uint8_t *v8; // r13
  std::shared_ptr<web::http::client::details::asio_context>::element_type *v9; // rbx
  volatile signed __int64 *v10; // rax
  volatile signed __int64 *v11; // r12
  pplx::details::_ContinuationTypeTraits<(lambda at _opt_buildagent_work_trunk_deploy_nbsninja_rcc_Client_ThirdParty_cpprestsdk_Release_src_http_client_http_client_asio_cpp:959:90),unsigned long>::_TaskOfType v12; // rax
  std::__shared_weak_count *v13; // rbx
  std::__shared_weak_count *cntrl; // rbx
  std::__shared_weak_count *v15; // rbx
  std::__shared_weak_count *v16; // rbx
  _QWORD *v17; // rax
  std::logic_error *v18; // r15
  _QWORD *exception; // rax
  Concurrency::streams::streambuf<unsigned char>_0 *v20; // [rsp+8h] [rbp-80h] BYREF
  __int64 v21; // [rsp+10h] [rbp-78h]
  std::__shared_weak_count *v22; // [rsp+18h] [rbp-70h]
  $B380C2AE5105947FFAA9C91D8EC64D19 _Func; // [rsp+20h] [rbp-68h] BYREF
  pplx::task<unsigned long> v24; // [rsp+40h] [rbp-48h] BYREF
  std::__shared_weak_count *v25; // [rsp+58h] [rbp-30h]

  if ( ec->m_val )
  {
    web::http::client::details::asio_context::handle_write_body(this, ec);
  }
  else
  {
    web::http::client::details::asio_context::timeout_timer::reset((web::http::client::details::asio_context::timeout_timer *)((char *)this + 128));
    v3 = *(_QWORD *)(*((_QWORD *)this + 3) + 544LL);
    if ( v3 )
    {
      v4 = (std::shared_ptr<web::http::client::details::asio_context>::element_type *)*((_QWORD *)this + 7);
      LODWORD(v20) = 0;
      _Func.this_request.__ptr_ = v4;
      v5 = *(_QWORD *)(v3 + 32);
      if ( !v5 )
      {
        exception = __cxa_allocate_exception(8u);
        *exception = off_28852C8;
        __cxa_throw(
          exception,
          (struct type_info *)&`typeinfo for'std::bad_function_call,
          (void (*)(void *))&std::exception::~exception);
      }
      (*(void (__fastcall **)(__int64, Concurrency::streams::streambuf<unsigned char>_0 **, $B380C2AE5105947FFAA9C91D8EC64D19 *))(*(_QWORD *)v5 + 48LL))(
        v5,
        &v20,
        &_Func);
    }
    v6 = 0x10000;
    if ( *(_QWORD *)(*((_QWORD *)this + 1) + 520LL) )
      v6 = *(_QWORD *)(*((_QWORD *)this + 1) + 520LL);
    (*(void (__fastcall **)(Concurrency::streams::streambuf<unsigned char>_0 **, web::http::client::details::asio_context *))(*(_QWORD *)this + 24LL))(
      &v20,
      this);
    boost::asio::basic_streambuf<std::allocator<char>>::reserve(
      (web::http::client::details::asio_context *)((char *)this + 224),
      v6 + 12);
    v7 = (std::__shared_weak_count *)*((_QWORD *)this + 13);
    if ( !v7
      || (v8 = (uint8_t *)*((_QWORD *)this + 34),
          v9 = (std::shared_ptr<web::http::client::details::asio_context>::element_type *)*((_QWORD *)this + 12),
          (v10 = (volatile signed __int64 *)std::__shared_weak_count::lock(v7)) == 0) )
    {
      v17 = __cxa_allocate_exception(8u);
      *v17 = (char *)&`vtable for'std::bad_weak_ptr + 16;
      __cxa_throw(
        v17,
        (struct type_info *)&`typeinfo for'std::bad_weak_ptr,
        (void (*)(void *))&std::bad_weak_ptr::~bad_weak_ptr);
    }
    v11 = v10;
    if ( !v21 )
    {
      v18 = (std::logic_error *)__cxa_allocate_exception(0x10u);
      std::logic_error::logic_error(v18, "Invalid streambuf object");
      *(_QWORD *)v18 = (char *)&`vtable for'std::invalid_argument + 16;
      __cxa_throw(
        v18,
        (struct type_info *)&`typeinfo for'std::invalid_argument,
        (void (*)(void *))&std::invalid_argument::~invalid_argument);
    }
    (*(void (__fastcall **)(pplx::task<unsigned long> *, __int64, uint8_t *, unsigned __int64))(*(_QWORD *)v21 + 176LL))(
      &v24,
      v21,
      v8 + 10,
      v6);
    _Func.this_request.__ptr_ = v9;
    _Func.this_request.__cntrl_ = (std::__shared_weak_count *)v11;
    _InterlockedAdd64(v11 + 1, 1u);
    _Func.buf = v8;
    _Func.chunkSize = v6;
    v12 = pplx::task<unsigned long>::then<web::http::client::details::asio_context::handle_write_chunked_body(boost::system::error_code const&)::{lambda(pplx::task<unsigned long>)#1}>(
            &v24,
            (const const struct __cppobj {const std::shared_ptr<web::http::client::details::asio_context> this_request;uint8_t *buf;const unsigned __int64 chunkSize;} *)&_Func);
    v13 = v25;
    if ( v25 && !_InterlockedExchangeAdd64((volatile signed __int64 *)v25 + 1, 0xFFFFFFFFFFFFFFFFLL) )
    {
      (*(void (__fastcall **)(std::__shared_weak_count *, pplx::task<unsigned long> *, std::__shared_weak_count *))(*(_QWORD *)v13 + 16LL))(
        v13,
        &v24,
        v12._M_unitTask._M_Impl.__cntrl_);
      std::__shared_weak_count::__release_weak(v13);
    }
    cntrl = _Func.this_request.__cntrl_;
    if ( _Func.this_request.__cntrl_
      && !_InterlockedExchangeAdd64((volatile signed __int64 *)_Func.this_request.__cntrl_ + 1, 0xFFFFFFFFFFFFFFFFLL) )
    {
      (*(void (__fastcall **)(std::__shared_weak_count *, pplx::task<unsigned long> *, std::__shared_weak_count *))(*(_QWORD *)cntrl + 16LL))(
        cntrl,
        &v24,
        v12._M_unitTask._M_Impl.__cntrl_);
      std::__shared_weak_count::__release_weak(cntrl);
    }
    v15 = v24._M_Impl.__cntrl_;
    if ( v24._M_Impl.__cntrl_
      && !_InterlockedExchangeAdd64((volatile signed __int64 *)v24._M_Impl.__cntrl_ + 1, 0xFFFFFFFFFFFFFFFFLL) )
    {
      (*(void (__fastcall **)(std::__shared_weak_count *, pplx::task<unsigned long> *, std::__shared_weak_count *))(*(_QWORD *)v15 + 16LL))(
        v15,
        &v24,
        v12._M_unitTask._M_Impl.__cntrl_);
      std::__shared_weak_count::__release_weak(v15);
    }
    if ( !_InterlockedExchangeAdd64(v11 + 1, 0xFFFFFFFFFFFFFFFFLL) )
    {
      (*(void (__fastcall **)(volatile signed __int64 *, pplx::task<unsigned long> *, std::__shared_weak_count *))(*v11 + 16))(
        v11,
        &v24,
        v12._M_unitTask._M_Impl.__cntrl_);
      std::__shared_weak_count::__release_weak((std::__shared_weak_count *)v11);
    }
    v20 = &buffer;
    v16 = v22;
    if ( v22 )
    {
      if ( !_InterlockedExchangeAdd64((volatile signed __int64 *)v22 + 1, 0xFFFFFFFFFFFFFFFFLL) )
      {
        (*(void (__fastcall **)(std::__shared_weak_count *, pplx::task<unsigned long> *, std::__shared_weak_count *))(*(_QWORD *)v16 + 16LL))(
          v16,
          &v24,
          v12._M_unitTask._M_Impl.__cntrl_);
        std::__shared_weak_count::__release_weak(v16);
      }
    }
  }
}


// Address: 0x26abc70 | Name: _ZN3web4http6client7details12asio_context23handle_write_large_bodyERKN5boost6system10error_codeE
void __fastcall web::http::client::details::asio_context::handle_write_large_body(
        web::http::client::details::asio_context *this,
        const boost::system::error_code *ec)
{
  __int64 v3; // rax
  Concurrency::streams::streambuf<unsigned char>_0 *v4; // rcx
  __int64 v5; // rdi
  std::__shared_weak_count *v6; // rdi
  std::shared_ptr<web::http::client::details::asio_context>::element_type *v7; // r12
  volatile signed __int64 *v8; // rax
  volatile signed __int64 *v9; // r15
  unsigned __int64 v10; // rcx
  size_t v11; // r14
  pplx::details::_ContinuationTypeTraits<(lambda at _opt_buildagent_work_trunk_deploy_nbsninja_rcc_Client_ThirdParty_cpprestsdk_Release_src_http_client_http_client_asio_cpp:1016:104),unsigned long>::_TaskOfType v12; // rax
  std::__shared_weak_count *v13; // rbx
  std::__shared_weak_count *cntrl; // rbx
  std::__shared_weak_count *v15; // rbx
  std::__shared_weak_count *v16; // rbx
  _QWORD *v17; // rax
  std::logic_error *v18; // rbx
  _QWORD *exception; // rax
  pplx::task<unsigned long> v20; // [rsp+8h] [rbp-70h] BYREF
  Concurrency::streams::streambuf<unsigned char>_0 *v21; // [rsp+20h] [rbp-58h] BYREF
  __int64 v22; // [rsp+28h] [rbp-50h]
  std::__shared_weak_count *v23; // [rsp+30h] [rbp-48h]
  $C059C3D50E8BAC680C3098E988367F8C _Func; // [rsp+38h] [rbp-40h] BYREF
  std::__shared_weak_count *v25; // [rsp+50h] [rbp-28h]

  if ( ec->m_val || *((_QWORD *)this + 7) >= *((_QWORD *)this + 14) )
  {
    web::http::client::details::asio_context::handle_write_body(this, ec);
  }
  else
  {
    web::http::client::details::asio_context::timeout_timer::reset((web::http::client::details::asio_context::timeout_timer *)((char *)this + 128));
    v3 = *(_QWORD *)(*((_QWORD *)this + 3) + 544LL);
    if ( v3 )
    {
      v4 = (Concurrency::streams::streambuf<unsigned char>_0 *)*((_QWORD *)this + 7);
      LODWORD(v20._M_Impl.__ptr_) = 0;
      v21 = v4;
      v5 = *(_QWORD *)(v3 + 32);
      if ( !v5 )
      {
        exception = __cxa_allocate_exception(8u);
        *exception = off_28852C8;
        __cxa_throw(
          exception,
          (struct type_info *)&`typeinfo for'std::bad_function_call,
          (void (*)(void *))&std::exception::~exception);
      }
      (*(void (__fastcall **)(__int64, pplx::task<unsigned long> *, Concurrency::streams::streambuf<unsigned char>_0 **))(*(_QWORD *)v5 + 48LL))(
        v5,
        &v20,
        &v21);
    }
    v6 = (std::__shared_weak_count *)*((_QWORD *)this + 13);
    if ( !v6
      || (v7 = (std::shared_ptr<web::http::client::details::asio_context>::element_type *)*((_QWORD *)this + 12),
          (v8 = (volatile signed __int64 *)std::__shared_weak_count::lock(v6)) == 0) )
    {
      v17 = __cxa_allocate_exception(8u);
      *v17 = (char *)&`vtable for'std::bad_weak_ptr + 16;
      __cxa_throw(
        v17,
        (struct type_info *)&`typeinfo for'std::bad_weak_ptr,
        (void (*)(void *))&std::bad_weak_ptr::~bad_weak_ptr);
    }
    v9 = v8;
    v10 = 0x10000;
    if ( *(_QWORD *)(*((_QWORD *)this + 1) + 520LL) )
      v10 = *(_QWORD *)(*((_QWORD *)this + 1) + 520LL);
    v11 = *((_QWORD *)this + 14) - *((_QWORD *)this + 7);
    if ( v11 >= v10 )
      v11 = v10;
    (*(void (__fastcall **)(Concurrency::streams::streambuf<unsigned char>_0 **, web::http::client::details::asio_context *))(*(_QWORD *)this + 24LL))(
      &v21,
      this);
    boost::asio::basic_streambuf<std::allocator<char>>::reserve(
      (web::http::client::details::asio_context *)((char *)this + 224),
      v11);
    if ( !v22 )
    {
      v18 = (std::logic_error *)__cxa_allocate_exception(0x10u);
      std::logic_error::logic_error(v18, "Invalid streambuf object");
      *(_QWORD *)v18 = (char *)&`vtable for'std::invalid_argument + 16;
      __cxa_throw(
        v18,
        (struct type_info *)&`typeinfo for'std::invalid_argument,
        (void (*)(void *))&std::invalid_argument::~invalid_argument);
    }
    (*(void (__fastcall **)(pplx::task<unsigned long> *, __int64, _QWORD, size_t))(*(_QWORD *)v22 + 176LL))(
      &v20,
      v22,
      *((_QWORD *)this + 34),
      v11);
    _Func.this_request.__ptr_ = v7;
    _Func.this_request.__cntrl_ = (std::__shared_weak_count *)v9;
    _InterlockedAdd64(v9 + 1, 1u);
    v12 = pplx::task<unsigned long>::then<web::http::client::details::asio_context::handle_write_large_body(boost::system::error_code const&)::{lambda(pplx::task<unsigned long>)#1}>(
            &v20,
            (const const struct __cppobj {const std::shared_ptr<web::http::client::details::asio_context> this_request;} *)&_Func);
    v13 = v25;
    if ( v25 && !_InterlockedExchangeAdd64((volatile signed __int64 *)v25 + 1, 0xFFFFFFFFFFFFFFFFLL) )
    {
      (*(void (__fastcall **)(std::__shared_weak_count *, pplx::task<unsigned long> *, std::__shared_weak_count *))(*(_QWORD *)v13 + 16LL))(
        v13,
        &v20,
        v12._M_unitTask._M_Impl.__cntrl_);
      std::__shared_weak_count::__release_weak(v13);
    }
    cntrl = _Func.this_request.__cntrl_;
    if ( _Func.this_request.__cntrl_
      && !_InterlockedExchangeAdd64((volatile signed __int64 *)_Func.this_request.__cntrl_ + 1, 0xFFFFFFFFFFFFFFFFLL) )
    {
      (*(void (__fastcall **)(std::__shared_weak_count *, pplx::task<unsigned long> *, std::__shared_weak_count *))(*(_QWORD *)cntrl + 16LL))(
        cntrl,
        &v20,
        v12._M_unitTask._M_Impl.__cntrl_);
      std::__shared_weak_count::__release_weak(cntrl);
    }
    v15 = v20._M_Impl.__cntrl_;
    if ( v20._M_Impl.__cntrl_
      && !_InterlockedExchangeAdd64((volatile signed __int64 *)v20._M_Impl.__cntrl_ + 1, 0xFFFFFFFFFFFFFFFFLL) )
    {
      (*(void (__fastcall **)(std::__shared_weak_count *, pplx::task<unsigned long> *, std::__shared_weak_count *))(*(_QWORD *)v15 + 16LL))(
        v15,
        &v20,
        v12._M_unitTask._M_Impl.__cntrl_);
      std::__shared_weak_count::__release_weak(v15);
    }
    v21 = &buffer;
    v16 = v23;
    if ( v23 && !_InterlockedExchangeAdd64((volatile signed __int64 *)v23 + 1, 0xFFFFFFFFFFFFFFFFLL) )
    {
      (*(void (__fastcall **)(std::__shared_weak_count *, pplx::task<unsigned long> *, std::__shared_weak_count *))(*(_QWORD *)v16 + 16LL))(
        v16,
        &v20,
        v12._M_unitTask._M_Impl.__cntrl_);
      std::__shared_weak_count::__release_weak(v16);
    }
    if ( !_InterlockedExchangeAdd64(v9 + 1, 0xFFFFFFFFFFFFFFFFLL) )
    {
      (*(void (__fastcall **)(volatile signed __int64 *, pplx::task<unsigned long> *, std::__shared_weak_count *))(*v9 + 16))(
        v9,
        &v20,
        v12._M_unitTask._M_Impl.__cntrl_);
      std::__shared_weak_count::__release_weak((std::__shared_weak_count *)v9);
    }
  }
}


// Address: 0x26ac060 | Name: _ZN3web4http6client7details12asio_context17handle_write_bodyERKN5boost6system10error_codeE
void __fastcall web::http::client::details::asio_context::handle_write_body(
        web::http::client::details::asio_context *this,
        const boost::system::error_code *ec)
{
  unsigned __int64 m_val; // r14
  __int64 v4; // rax
  void (*v5)(web::http::client::details::asio_context *, const boost::system::error_code *); // rcx
  __int64 v6; // rdi
  __int64 v7; // r14
  std::__shared_weak_count *v8; // rdi
  std::shared_ptr<web::http::client::details::asio_context> v9; // rdx
  boost::asio::basic_streambuf<std::allocator<char> > *v10; // r15
  boost::asio::ssl::stream<boost::asio::basic_stream_socket<boost::asio::ip::tcp,boost::asio::stream_socket_service<boost::asio::ip::tcp> > &> *v11; // rdi
  std::__shared_weak_count *cntrl; // rbx
  std::__shared_weak_count *v13; // rbx
  _QWORD *v14; // rax
  _QWORD *exception; // rax
  __int128 v16; // [rsp+0h] [rbp-78h] BYREF
  void *ptr; // [rsp+10h] [rbp-68h]
  boost::_bi::bind_t<void,boost::_mfi::mf1<void,web::http::client::details::asio_context,const boost::system::error_code &>,boost::_bi::list2<boost::_bi::value<std::shared_ptr<web::http::client::details::asio_context> >,boost::arg<1> (*)()> > handler; // [rsp+20h] [rbp-58h] BYREF
  __int64 a1; // [rsp+48h] [rbp-30h] BYREF
  std::__shared_weak_count *v20; // [rsp+50h] [rbp-28h]

  m_val = ec->m_val;
  if ( ec->m_val )
  {
    handler.l_.a1_.t_.__ptr_ = operator new(0x20u);
    handler.f_ = *(boost::_mfi::mf1<void,web::http::client::details::asio_context,const boost::system::error_code &> *)&stru_3EB180.vtable;
    strcpy((char *)handler.l_.a1_.t_.__ptr_, "Failed to write request body");
    LODWORD(v16) = 125;
    *((_QWORD *)&v16 + 1) = boost::system::generic_category();
    if ( ((*((unsigned __int8 (__fastcall **)(const boost::system::error_category *, _QWORD, __int128 *))ec->m_cat->_vptr$error_category
           + 5))(
            ec->m_cat,
            (unsigned int)ec->m_val,
            &v16)
       || (*(unsigned __int8 (__fastcall **)(_QWORD, const boost::system::error_code *, _QWORD))(**((_QWORD **)&v16 + 1)
                                                                                               + 48LL))(
            *((_QWORD *)&v16 + 1),
            ec,
            (unsigned int)v16))
      && *((_DWORD *)this + 34) == 3 )
    {
      std::generic_category();
      m_val = 110;
    }
    web::http::client::details::request_context::report_error(
      (web::http::client::details::request_context *)this,
      m_val,
      (const std::string *)&handler);
  }
  web::http::client::details::asio_context::timeout_timer::reset((web::http::client::details::asio_context::timeout_timer *)((char *)this + 128));
  v4 = *(_QWORD *)(*((_QWORD *)this + 3) + 544LL);
  if ( v4 )
  {
    v5 = (void (*)(web::http::client::details::asio_context *, const boost::system::error_code *))*((_QWORD *)this + 7);
    LODWORD(v16) = 0;
    handler.f_.f_ = v5;
    v6 = *(_QWORD *)(v4 + 32);
    if ( !v6 )
    {
      exception = __cxa_allocate_exception(8u);
      *exception = off_28852C8;
      __cxa_throw(
        exception,
        (struct type_info *)&`typeinfo for'std::bad_function_call,
        (void (*)(void *))&std::exception::~exception);
    }
    (*(void (__fastcall **)(__int64, __int128 *, boost::_bi::bind_t<void,boost::_mfi::mf1<void,web::http::client::details::asio_context,const boost::system::error_code &>,boost::_bi::list2<boost::_bi::value<std::shared_ptr<web::http::client::details::asio_context> >,boost::arg<1> (*)()> > *))(*(_QWORD *)v6 + 48LL))(
      v6,
      &v16,
      &handler);
  }
  v7 = *((_QWORD *)this + 40);
  v16 = 0;
  ptr = 0;
  LOBYTE(v16) = 8;
  *(_DWORD *)((char *)&v16 + 1) = 168626701;
  BYTE5(v16) = 0;
  a1 = *((_QWORD *)this + 12);
  v8 = (std::__shared_weak_count *)*((_QWORD *)this + 13);
  if ( !v8 )
  {
    v20 = 0;
LABEL_25:
    v14 = __cxa_allocate_exception(8u);
    *v14 = (char *)&`vtable for'std::bad_weak_ptr + 16;
    __cxa_throw(
      v14,
      (struct type_info *)&`typeinfo for'std::bad_weak_ptr,
      (void (*)(void *))&std::bad_weak_ptr::~bad_weak_ptr);
  }
  v20 = (std::__shared_weak_count *)std::__shared_weak_count::lock(v8);
  if ( !v20 )
    goto LABEL_25;
  v9.__cntrl_ = (std::__shared_weak_count *)&a1;
  v9.__ptr_ = 0;
  boost::bind<void,web::http::client::details::asio_context,boost::system::error_code const&,std::shared_ptr<web::http::client::details::asio_context>,boost::arg<1> (*)(void)>(
    &handler,
    web::http::client::details::asio_context::handle_status_line,
    v9,
    boost::asio::placeholders::error);
  std::mutex::lock((std::mutex *)v7);
  v10 = (web::http::client::details::asio_context *)((char *)this + 224);
  v11 = *(boost::asio::ssl::stream<boost::asio::basic_stream_socket<boost::asio::ip::tcp,boost::asio::stream_socket_service<boost::asio::ip::tcp> > &> **)(v7 + 72);
  if ( v11 )
    boost::asio::async_read_until<boost::asio::ssl::stream<boost::asio::basic_stream_socket<boost::asio::ip::tcp,boost::asio::stream_socket_service<boost::asio::ip::tcp>> &>,std::allocator<char>,boost::_bi::bind_t<void,boost::_mfi::mf1<void,web::http::client::details::asio_context,boost::system::error_code const&>,boost::_bi::list2<boost::_bi::value<std::shared_ptr<web::http::client::details::asio_context>>,boost::arg<1> (*)(void)>> const&>(
      v11,
      v10,
      (const std::string *)&v16,
      &handler);
  else
    boost::asio::async_read_until<boost::asio::basic_stream_socket<boost::asio::ip::tcp,boost::asio::stream_socket_service<boost::asio::ip::tcp>>,std::allocator<char>,boost::_bi::bind_t<void,boost::_mfi::mf1<void,web::http::client::details::asio_context,boost::system::error_code const&>,boost::_bi::list2<boost::_bi::value<std::shared_ptr<web::http::client::details::asio_context>>,boost::arg<1> (*)(void)>> const&>(
      (boost::asio::basic_stream_socket<boost::asio::ip::tcp,boost::asio::stream_socket_service<boost::asio::ip::tcp> > *)(v7 + 40),
      v10,
      (const std::string *)&v16,
      &handler);
  std::mutex::unlock((std::mutex *)v7);
  cntrl = handler.l_.a1_.t_.__cntrl_;
  if ( handler.l_.a1_.t_.__cntrl_
    && !_InterlockedExchangeAdd64((volatile signed __int64 *)handler.l_.a1_.t_.__cntrl_ + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)cntrl + 16LL))(cntrl);
    std::__shared_weak_count::__release_weak(cntrl);
  }
  v13 = v20;
  if ( v20 && !_InterlockedExchangeAdd64((volatile signed __int64 *)v20 + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v13 + 16LL))(v13);
    std::__shared_weak_count::__release_weak(v13);
  }
  if ( (v16 & 1) != 0 )
    operator delete(ptr);
}


// Address: 0x26ac570 | Name: _ZN3web4http6client7details12asio_context18handle_status_lineERKN5boost6system10error_codeE
void __fastcall web::http::client::details::asio_context::handle_status_line(
        web::http::client::details::asio_context *this,
        const boost::system::error_code *ec)
{
  web::http::client::details::asio_connection *v3; // rdi
  std::__shared_weak_count *v4; // rax
  __int64 v5; // rdx
  __int64 v6; // rcx
  volatile signed __int64 *v7; // rbx
  _QWORD *v8; // rbx
  volatile signed __int64 *v9; // rdi
  __int64 v10; // rax
  __int64 v11; // rdi
  volatile signed __int64 *v12; // rbx
  std::__shared_weak_count *v13; // rbx
  __int64 v14; // rbx
  __int64 v15; // r12
  const std::locale *v16; // rbx
  const std::locale *locale; // rbx
  const std::locale *v18; // rbx
  __int64 v19; // rax
  char v20; // bl
  int v21; // edx
  void *v22; // rcx
  size_t v23; // r8
  const void *v24; // r9
  char v25; // cl
  unsigned __int64 v26; // rax
  bool v27; // bl
  __int16 v28; // [rsp+Eh] [rbp-13Ah] BYREF
  std::locale v29[2]; // [rsp+10h] [rbp-138h] BYREF
  void *ptr; // [rsp+20h] [rbp-128h]
  std::locale v31[2]; // [rsp+30h] [rbp-118h] BYREF
  void *v32; // [rsp+40h] [rbp-108h]
  std::locale v33[2]; // [rsp+50h] [rbp-F8h] BYREF
  void *v34; // [rsp+60h] [rbp-E8h]
  std::locale v35; // [rsp+68h] [rbp-E0h] BYREF
  std::__shared_weak_count *v36[2]; // [rsp+70h] [rbp-D8h] BYREF
  std::locale v37; // [rsp+80h] [rbp-C8h] BYREF
  _BYTE v38[120]; // [rsp+90h] [rbp-B8h]
  __int64 v39; // [rsp+108h] [rbp-40h]
  int v40; // [rsp+110h] [rbp-38h]

  if ( ec->m_val )
  {
    if ( !(_BYTE)byte_2B114E0 && __cxa_guard_acquire(&byte_2B114E0) )
      __cxa_guard_release(&byte_2B114E0);
    if ( ((void (__fastcall ***)(boost::system::error_category *__hidden))ec->m_cat != off_2870A08 || ec->m_val != 2)
      && (boost::system::system_category() != ec->m_cat || ec->m_val != 104)
      && (boost::system::system_category() != ec->m_cat || ec->m_val != 103)
      || (v3 = (web::http::client::details::asio_connection *)*((_QWORD *)this + 40), !v3->m_is_reused) )
    {
      v37.__locale_ = (std::locale::__imp *)operator new(0x20u);
      *(_OWORD *)v36 = xmmword_3E71E0;
      strcpy((char *)v37.__locale_, "Failed to read HTTP status line");
      web::http::client::details::asio_context::report_error(
        this,
        (const utility::string_t *)v36,
        ec,
        web::http::client::details::httpclient_errorcode_context::readheader);
    }
    web::http::client::details::asio_connection::close(v3);
    web::http::client::details::asio_context::create_request_context(
      v36,
      (std::shared_ptr<web::http::client::details::_http_client_communicator> *)((char *)this + 8),
      (web::http::http_request *)((char *)this + 24));
    v4 = v36[0];
    v5 = *((_QWORD *)this + 9);
    v6 = *((_QWORD *)this + 10);
    if ( v6 )
      _InterlockedAdd64((volatile signed __int64 *)(v6 + 8), 1u);
    *((_QWORD *)v4 + 9) = v5;
    v7 = (volatile signed __int64 *)*((_QWORD *)v4 + 10);
    *((_QWORD *)v4 + 10) = v6;
    if ( v7 && !_InterlockedExchangeAdd64(v7 + 1, 0xFFFFFFFFFFFFFFFFLL) )
    {
      (*(void (__fastcall **)(volatile signed __int64 *))(*v7 + 16))(v7);
      std::__shared_weak_count::__release_weak((std::__shared_weak_count *)v7);
    }
    if ( v36[0] != this )
    {
      v8 = (_QWORD *)((char *)v36[0] + 88);
      v9 = (volatile signed __int64 *)*((_QWORD *)v36[0] + 11);
      if ( v9 && !_InterlockedSub64(v9 + 1, 1u) )
        (*(void (__fastcall **)(volatile signed __int64 *))(*v9 + 16))(v9);
      *v8 = 0;
      v10 = *((_QWORD *)this + 11);
      if ( v10 )
        _InterlockedAdd64((volatile signed __int64 *)(v10 + 8), 1u);
      *v8 = v10;
    }
    v11 = *((_QWORD *)this + 1);
    v12 = (volatile signed __int64 *)*((_QWORD *)this + 2);
    if ( v12 )
      _InterlockedAdd64(v12 + 1, 1u);
    (*(void (__fastcall **)(__int64, std::__shared_weak_count **))(*(_QWORD *)v11 + 24LL))(v11, v36);
    if ( v12 && !_InterlockedExchangeAdd64(v12 + 1, 0xFFFFFFFFFFFFFFFFLL) )
    {
      (*(void (__fastcall **)(volatile signed __int64 *))(*v12 + 16))(v12);
      std::__shared_weak_count::__release_weak((std::__shared_weak_count *)v12);
    }
    v13 = v36[1];
    if ( v36[1] )
    {
      if ( !_InterlockedExchangeAdd64((volatile signed __int64 *)v36[1] + 1, 0xFFFFFFFFFFFFFFFFLL) )
      {
        (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v13 + 16LL))(v13);
        std::__shared_weak_count::__release_weak(v13);
      }
    }
  }
  else
  {
    web::http::client::details::asio_context::timeout_timer::reset((web::http::client::details::asio_context::timeout_timer *)((char *)this + 128));
    v36[0] = (std::__shared_weak_count *)(&`vtable for'std::istream + 3);
    v37.__locale_ = (std::locale::__imp *)(&`vtable for'std::istream + 8);
    v36[1] = 0;
    std::ios_base::init((std::ios_base *)&v37, (char *)this + 224);
    v39 = 0;
    v40 = -1;
    v14 = `vtable for'std::istream;
    v15 = std::locale::classic(&v37);
    v16 = (const std::locale *)((char *)v36 + v14);
    std::ios_base::getloc((std::ios_base *)&v35);
    std::ios_base::imbue((std::ios_base *)v33, v16);
    std::locale::~locale(v33);
    locale = (const std::locale *)v16[5].__locale_;
    if ( locale )
    {
      (*((void (__fastcall **)(const std::locale *, __int64))locale->__locale_ + 2))(locale, v15);
      v18 = locale + 1;
      std::locale::locale(v31, v18);
      std::locale::operator=(v18, v15);
      std::locale::~locale(v31);
    }
    std::locale::~locale(&v35);
    *(_OWORD *)&v33[0].__locale_ = 0;
    v34 = 0;
    std::operator>><char>((std::istream *)v36, (std::string *)v33);
    std::istream::operator>>(v36, &v28);
    *(_OWORD *)&v31[0].__locale_ = 0;
    v32 = 0;
    std::ios_base::getloc((std::ios_base *)v29);
    v19 = std::locale::use_facet(v29, &std::ctype<char>::id);
    v20 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v19 + 56LL))(v19, 10);
    std::locale::~locale(v29);
    std::getline<char,std::char_traits<char>,std::allocator<char>>((std::istream *)v36, (std::string *)v31, v20);
    *(_WORD *)(*((_QWORD *)this + 5) + 96LL) = v28;
    web::http::details::trim_whitespace((utility::string_t *)v31);
    std::string::operator=((soap *)(*((_QWORD *)this + 5) + 104LL), (int)v31, v21, v22, v23, v24);
    if ( (v38[*((_QWORD *)v36[0] - 3)] & 5) != 0 )
      goto LABEL_42;
    std::string::basic_string(v29, v33, 0, 5, v33);
    v25 = (__int64)v29[0].__locale_ & 1;
    if ( ((__int64)v29[0].__locale_ & 1) != 0 )
      v26 = (unsigned __int64)v29[1].__locale_;
    else
      v26 = (unsigned __int64)LOBYTE(v29[0].__locale_) >> 1;
    v27 = 1;
    if ( v26 == 5 )
    {
      v27 = (unsigned int)std::string::compare(v29, 0, -1, "HTTP/", 5) != 0;
      v25 = (__int64)v29[0].__locale_ & 1;
    }
    if ( v25 )
      operator delete(ptr);
    if ( v27 )
    {
LABEL_42:
      *(_OWORD *)&v29[0].__locale_ = 0;
      ptr = 0;
      ptr = operator new(0x20u);
      *(_OWORD *)&v29[0].__locale_ = *(_OWORD *)&userJoinData.vtable;
      strcpy((char *)ptr, "Invalid HTTP status line");
      web::http::client::details::asio_context::report_error(
        this,
        (const utility::string_t *)v29,
        ec,
        web::http::client::details::httpclient_errorcode_context::readheader);
    }
    web::http::client::details::asio_context::read_headers(this);
    if ( ((__int64)v31[0].__locale_ & 1) != 0 )
      operator delete(v32);
    if ( ((__int64)v33[0].__locale_ & 1) != 0 )
      operator delete(v34);
    std::istream::~istream(v36);
  }
}


// Address: 0x26af810 | Name: _ZN3web4http6client7details12asio_context12read_headersEv
void __fastcall web::http::client::details::asio_context::read_headers(web::http::client::details::asio_context *this)
{
  __int64 v1; // rbp
  __int64 v2; // rbx
  const std::locale *v3; // rbp
  const std::locale *locale; // rbp
  const std::locale *v5; // rbp
  __int64 v6; // rax
  char v7; // bl
  std::istream *v8; // rax
  __int64 v9; // rax
  __int64 v10; // r14
  unsigned __int64 v11; // rax
  unsigned __int64 v12; // r9
  unsigned __int64 v13; // rbp
  char *ptr; // rsi
  char *v15; // rdi
  unsigned __int64 v16; // rbx
  char v17; // al
  char v18; // dl
  unsigned __int64 v19; // rdx
  char *v20; // rdi
  unsigned __int64 v21; // rax
  char v22; // al
  int v23; // esi
  char v24; // al
  char v25; // bl
  char v26; // al
  char v27; // bl
  char v28; // al
  char v29; // bl
  char v30; // al
  char v31; // bl
  char v32; // al
  char v33; // bl
  char v34; // al
  char v35; // bl
  unsigned __int64 v36; // rbp
  char *v37; // rsi
  char *v38; // rax
  unsigned __int64 v39; // rdi
  char v40; // bl
  char v41; // dl
  std::__shared_weak_count *cntrl; // rdi
  unsigned __int64 v43; // rcx
  char *v44; // rsi
  char v45; // bl
  char v46; // al
  int v47; // ebp
  char v48; // bl
  char v49; // dl
  char v50; // bl
  char v51; // al
  char v52; // bl
  char v53; // al
  char v54; // bl
  char v55; // al
  unsigned __int64 v56; // rax
  web::http::client::details::request_context *v57; // r15
  char *v58; // rbx
  std::__tree<std::__value_type<std::string,std::string >,std::__map_value_compare<std::string,std::__value_type<std::string,std::string >,web::http::http_headers::_case_insensitive_cmp,true>,std::allocator<std::__value_type<std::string,std::string > > >::const_iterator v59; // rax
  std::__shared_weak_count **p_cntrl; // r14
  _QWORD *v61; // rdi
  unsigned __int64 v62; // rax
  unsigned __int64 v63; // rax
  unsigned __int64 v64; // rdx
  std::__shared_weak_count *v65; // rbx
  std::__shared_weak_count *v66; // rdi
  std::shared_ptr<web::http::client::details::asio_context> v67; // rdx
  std::__shared_weak_count *v68; // rbp
  std::__shared_weak_count *v69; // r14
  boost::asio::detail::transfer_exactly_t v70; // rbx
  boost::asio::ssl::stream<boost::asio::basic_stream_socket<boost::asio::ip::tcp,boost::asio::stream_socket_service<boost::asio::ip::tcp> > &> *v71; // rdi
  std::__shared_weak_count *v72; // rbp
  std::__shared_weak_count *v73; // rdi
  std::shared_ptr<web::http::client::details::asio_context> v74; // rdx
  boost::asio::ssl::stream<boost::asio::basic_stream_socket<boost::asio::ip::tcp,boost::asio::stream_socket_service<boost::asio::ip::tcp> > &> *v75; // rdi
  __int64 v76; // rax
  __int64 v77; // rdi
  std::__shared_weak_count *v78; // rbx
  std::__shared_weak_count *v79; // rbx
  std::__shared_weak_count *v80; // rbx
  std::__shared_weak_count *v81; // rbx
  _QWORD *v82; // rax
  _QWORD *v83; // rax
  _QWORD *exception; // rax
  __int128 v85; // [rsp+0h] [rbp-198h] BYREF
  void *v86; // [rsp+10h] [rbp-188h]
  __int128 v87; // [rsp+20h] [rbp-178h] BYREF
  __int64 v88; // [rsp+30h] [rbp-168h]
  boost::_bi::bind_t<void,boost::_mfi::mf1<void,web::http::client::details::asio_context,const boost::system::error_code &>,boost::_bi::list2<boost::_bi::value<std::shared_ptr<web::http::client::details::asio_context> >,boost::arg<1> (*)()> > name; // [rsp+38h] [rbp-160h] BYREF
  boost::asio::basic_streambuf<std::allocator<char> > *b; // [rsp+58h] [rbp-140h]
  std::locale v91[2]; // [rsp+60h] [rbp-138h] BYREF
  void *v92; // [rsp+70h] [rbp-128h]
  web::http::client::details::request_context *v93; // [rsp+80h] [rbp-118h]
  unsigned __int64 v94; // [rsp+88h] [rbp-110h]
  int (**v95)(void); // [rsp+90h] [rbp-108h] BYREF
  std::__shared_weak_count *v96; // [rsp+98h] [rbp-100h]
  int (**a1)(void); // [rsp+A0h] [rbp-F8h] BYREF
  std::__shared_weak_count *v98; // [rsp+A8h] [rbp-F0h]
  std::locale v99; // [rsp+B8h] [rbp-E0h] BYREF
  _QWORD v100[2]; // [rsp+C0h] [rbp-D8h] BYREF
  std::locale v101; // [rsp+D0h] [rbp-C8h] BYREF
  __int64 v102; // [rsp+158h] [rbp-40h]
  int v103; // [rsp+160h] [rbp-38h]

  v100[0] = &`vtable for'std::istream + 3;
  v101.__locale_ = (std::locale::__imp *)(&`vtable for'std::istream + 8);
  v100[1] = 0;
  b = (web::http::client::details::asio_context *)((char *)this + 224);
  std::ios_base::init((std::ios_base *)&v101, (char *)this + 224);
  v102 = 0;
  v103 = -1;
  v1 = `vtable for'std::istream;
  v2 = std::locale::classic(&v101);
  v3 = (const std::locale *)((char *)v100 + v1);
  std::ios_base::getloc((std::ios_base *)&v99);
  std::ios_base::imbue((std::ios_base *)&name, v3);
  std::locale::~locale((std::locale *)&name);
  locale = (const std::locale *)v3[5].__locale_;
  if ( locale )
  {
    (*((void (__fastcall **)(const std::locale *, __int64))locale->__locale_ + 2))(locale, v2);
    v5 = locale + 1;
    std::locale::locale(v91, v5);
    std::locale::operator=(v5, v2);
    std::locale::~locale(v91);
  }
  v93 = (web::http::client::details::request_context *)this;
  std::locale::~locale(&v99);
  *(_OWORD *)&v91[0].__locale_ = 0;
  v92 = 0;
  v94 = 0;
  while ( 1 )
  {
    std::ios_base::getloc((std::ios_base *)&name);
    v6 = std::locale::use_facet((std::locale *)&name, &std::ctype<char>::id);
    v7 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v6 + 56LL))(v6, 10);
    std::locale::~locale((std::locale *)&name);
    v8 = std::getline<char,std::char_traits<char>,std::allocator<char>>((std::istream *)v100, (std::string *)v91, v7);
    if ( (*((_BYTE *)v8 + *(_QWORD *)(*(_QWORD *)v8 - 24LL) + 32) & 5) != 0 )
      break;
    if ( ((__int64)v91[0].__locale_ & 1) != 0 )
    {
      if ( v91[1].__locale_ == (std::locale::__imp *)((char *)&dword_0 + 1) )
        goto LABEL_9;
    }
    else if ( (unsigned __int64)LOBYTE(v91[0].__locale_) >> 1 == 1 )
    {
LABEL_9:
      if ( !(unsigned int)std::string::compare(v91, 0, -1, "\r", 1) )
        break;
    }
    v9 = std::string::find(v91, 58, 0);
    if ( v9 != -1 )
    {
      v10 = v9;
      std::string::basic_string(&name, v91, 0, v9, v91);
      if ( ((__int64)v91[0].__locale_ & 1) != 0 )
        v11 = (unsigned __int64)v91[1].__locale_;
      else
        v11 = (unsigned __int64)LOBYTE(v91[0].__locale_) >> 1;
      std::string::basic_string(&v85, v91, v10 + 2, v11 + -3 - v10, v91);
      web::http::details::trim_whitespace((utility::string_t *)&name);
      web::http::details::trim_whitespace((utility::string_t *)&v85);
      if ( ((__int64)name.f_.f_ & 1) != 0 )
        v12 = *((_QWORD *)&name.f_.f_ + 1);
      else
        v12 = (unsigned __int64)LOBYTE(name.f_.f_) >> 1;
      if ( (xmmword_2B11E30 & 1) != 0 )
      {
        v13 = *((_QWORD *)&xmmword_2B11E30 + 1);
        if ( v12 )
          goto LABEL_19;
      }
      else
      {
        v13 = (unsigned __int64)(unsigned __int8)xmmword_2B11E30 >> 1;
        if ( v12 )
        {
LABEL_19:
          ptr = (char *)&name.f_.f_ + 1;
          if ( ((__int64)name.f_.f_ & 1) != 0 )
            ptr = (char *)name.l_.a1_.t_.__ptr_;
          if ( (xmmword_2B11E30 & 1) != 0 )
            v15 = (char *)qword_2B11E40;
          else
            v15 = (char *)&xmmword_2B11E30 + 1;
          v16 = 0;
          while ( v13 != v16 )
          {
            v17 = ptr[v16];
            if ( (unsigned __int8)(v17 - 65) < 0x1Au )
              v17 += 32;
            v18 = v15[v16];
            if ( (unsigned __int8)(v18 - 65) < 0x1Au )
              v18 += 32;
            if ( v17 != v18 )
              break;
            if ( ++v16 >= v12 )
            {
              if ( v16 >= v13 )
                goto LABEL_88;
              break;
            }
          }
LABEL_36:
          v87 = 0;
          v88 = 0;
          LOBYTE(v87) = 14;
          *(_QWORD *)((char *)&v87 + 1) = 0x64656B6E756863LL;
          if ( (v85 & 1) != 0 )
          {
            v19 = *((_QWORD *)&v85 + 1);
            if ( *((_QWORD *)&v85 + 1) )
              goto LABEL_38;
LABEL_84:
            v21 = 0;
LABEL_86:
            v23 = -(v21 < 7);
          }
          else
          {
            v19 = (unsigned __int64)(unsigned __int8)v85 >> 1;
            if ( !v19 )
              goto LABEL_84;
LABEL_38:
            v20 = (char *)&v85 + 1;
            if ( (v85 & 1) != 0 )
              v20 = (char *)v86;
            LOBYTE(v16) = *v20;
            v21 = (unsigned int)v16;
            if ( (unsigned __int8)(*v20 - 65) < 0x1Au )
              LOBYTE(v16) = v16 + 32;
            v22 = BYTE1(v87);
            if ( (unsigned __int8)(BYTE1(v87) - 65) < 0x1Au )
              v22 = BYTE1(v87) + 32;
            v23 = 1;
            if ( (_BYTE)v16 == v22 )
            {
              if ( v19 <= 1 )
              {
                v21 = 1;
                goto LABEL_86;
              }
              v24 = v20[1];
              if ( (unsigned __int8)(v24 - 65) < 0x1Au )
                v24 += 32;
              v25 = BYTE2(v87);
              if ( (unsigned __int8)(BYTE2(v87) - 65) < 0x1Au )
                v25 = BYTE2(v87) + 32;
              if ( v24 == v25 )
              {
                if ( v19 < 3 )
                {
                  v21 = 2;
                  goto LABEL_86;
                }
                v26 = v20[2];
                if ( (unsigned __int8)(v26 - 65) < 0x1Au )
                  v26 += 32;
                v27 = BYTE3(v87);
                if ( (unsigned __int8)(BYTE3(v87) - 65) < 0x1Au )
                  v27 = BYTE3(v87) + 32;
                if ( v26 == v27 )
                {
                  if ( v19 < 4 )
                  {
                    v21 = 3;
                    goto LABEL_86;
                  }
                  v28 = v20[3];
                  if ( (unsigned __int8)(v28 - 65) < 0x1Au )
                    v28 += 32;
                  v29 = BYTE4(v87);
                  if ( (unsigned __int8)(BYTE4(v87) - 65) < 0x1Au )
                    v29 = BYTE4(v87) + 32;
                  if ( v28 == v29 )
                  {
                    if ( v19 < 5 )
                    {
                      v21 = 4;
                      goto LABEL_86;
                    }
                    v30 = v20[4];
                    if ( (unsigned __int8)(v30 - 65) < 0x1Au )
                      v30 += 32;
                    v31 = BYTE5(v87);
                    if ( (unsigned __int8)(BYTE5(v87) - 65) < 0x1Au )
                      v31 = BYTE5(v87) + 32;
                    if ( v30 == v31 )
                    {
                      if ( v19 < 6 )
                      {
                        v21 = 5;
                        goto LABEL_86;
                      }
                      v32 = v20[5];
                      if ( (unsigned __int8)(v32 - 65) < 0x1Au )
                        v32 += 32;
                      v33 = BYTE6(v87);
                      if ( (unsigned __int8)(BYTE6(v87) - 65) < 0x1Au )
                        v33 = BYTE6(v87) + 32;
                      if ( v32 == v33 )
                      {
                        if ( v19 < 7 )
                        {
                          v21 = 6;
                          goto LABEL_86;
                        }
                        v34 = v20[6];
                        if ( (unsigned __int8)(v34 - 65) < 0x1Au )
                          v34 += 32;
                        v35 = BYTE7(v87);
                        if ( (unsigned __int8)(BYTE7(v87) - 65) < 0x1Au )
                          v35 = BYTE7(v87) + 32;
                        if ( v34 == v35 && v19 <= 7 )
                        {
                          v21 = 7;
                          goto LABEL_86;
                        }
                      }
                    }
                  }
                }
              }
            }
          }
          LOBYTE(v21) = v23 != 0;
          v94 = v21;
          goto LABEL_88;
        }
      }
      LODWORD(v16) = 0;
      if ( v13 )
        goto LABEL_36;
LABEL_88:
      if ( (xmmword_2B120A0 & 1) != 0 )
      {
        v36 = *((_QWORD *)&xmmword_2B120A0 + 1);
        if ( v12 )
          goto LABEL_90;
      }
      else
      {
        v36 = (unsigned __int64)(unsigned __int8)xmmword_2B120A0 >> 1;
        if ( v12 )
        {
LABEL_90:
          v37 = (char *)&name.f_.f_ + 1;
          if ( ((__int64)name.f_.f_ & 1) != 0 )
            v37 = (char *)name.l_.a1_.t_.__ptr_;
          if ( (xmmword_2B120A0 & 1) != 0 )
            v38 = (char *)qword_2B120B0;
          else
            v38 = (char *)&xmmword_2B120A0 + 1;
          v39 = 0;
          while ( v36 != v39 )
          {
            v40 = v37[v39];
            if ( (unsigned __int8)(v40 - 65) < 0x1Au )
              v40 += 32;
            v41 = v38[v39];
            if ( (unsigned __int8)(v41 - 65) < 0x1Au )
              v41 += 32;
            if ( v40 != v41 )
              break;
            if ( ++v39 >= v12 )
            {
              if ( v39 >= v36 )
                goto LABEL_147;
              break;
            }
          }
LABEL_107:
          cntrl = v93[3].m_request._m_impl.__cntrl_;
          v87 = 0;
          v88 = 0;
          strcpy((char *)&v87, "\nclose");
          if ( (v85 & 1) != 0 )
          {
            v43 = *((_QWORD *)&v85 + 1);
            if ( *((_QWORD *)&v85 + 1) )
              goto LABEL_109;
LABEL_143:
            v56 = 0;
LABEL_145:
            v47 = -(v56 < 5);
          }
          else
          {
            v43 = (unsigned __int64)(unsigned __int8)v85 >> 1;
            if ( !v43 )
              goto LABEL_143;
LABEL_109:
            v44 = (char *)&v85 + 1;
            if ( (v85 & 1) != 0 )
              v44 = (char *)v86;
            v45 = *v44;
            if ( (unsigned __int8)(*v44 - 65) < 0x1Au )
              v45 += 32;
            v46 = BYTE1(v87);
            if ( (unsigned __int8)(BYTE1(v87) - 65) < 0x1Au )
              v46 = BYTE1(v87) + 32;
            v47 = 1;
            if ( v45 == v46 )
            {
              if ( v43 <= 1 )
              {
                v56 = 1;
                goto LABEL_145;
              }
              v48 = v44[1];
              if ( (unsigned __int8)(v48 - 65) < 0x1Au )
                v48 += 32;
              v49 = BYTE2(v87);
              if ( (unsigned __int8)(BYTE2(v87) - 65) < 0x1Au )
                v49 = BYTE2(v87) + 32;
              if ( v48 == v49 )
              {
                if ( v43 < 3 )
                {
                  v56 = 2;
                  goto LABEL_145;
                }
                v50 = v44[2];
                if ( (unsigned __int8)(v50 - 65) < 0x1Au )
                  v50 += 32;
                v51 = BYTE3(v87);
                if ( (unsigned __int8)(BYTE3(v87) - 65) < 0x1Au )
                  v51 = BYTE3(v87) + 32;
                if ( v50 == v51 )
                {
                  if ( v43 < 4 )
                  {
                    v56 = 3;
                    goto LABEL_145;
                  }
                  v52 = v44[3];
                  if ( (unsigned __int8)(v52 - 65) < 0x1Au )
                    v52 += 32;
                  v53 = BYTE4(v87);
                  if ( (unsigned __int8)(BYTE4(v87) - 65) < 0x1Au )
                    v53 = BYTE4(v87) + 32;
                  if ( v52 == v53 )
                  {
                    if ( v43 < 5 )
                    {
                      v56 = 4;
                      goto LABEL_145;
                    }
                    v54 = v44[4];
                    if ( (unsigned __int8)(v54 - 65) < 0x1Au )
                      v54 += 32;
                    v55 = BYTE5(v87);
                    if ( (unsigned __int8)(BYTE5(v87) - 65) < 0x1Au )
                      v55 = BYTE5(v87) + 32;
                    if ( v54 == v55 && v43 <= 5 )
                    {
                      v56 = 5;
                      goto LABEL_145;
                    }
                  }
                }
              }
            }
          }
          *((_BYTE *)cntrl + 193) = v47 != 0;
          goto LABEL_147;
        }
      }
      if ( v36 )
        goto LABEL_107;
LABEL_147:
      web::http::http_headers::add<std::string>(
        (web::http::http_headers *)((char *)v93->m_response._m_impl.__ptr_ + 40),
        &name,
        (const std::string *)&v85);
      if ( (v85 & 1) != 0 )
        operator delete(v86);
      if ( ((__int64)name.f_.f_ & 1) != 0 )
        operator delete(name.l_.a1_.t_.__ptr_);
    }
  }
  v57 = v93;
  web::http::client::details::request_context::complete_headers(v93);
  v57[1].m_http_client.__cntrl_ = (std::__shared_weak_count *)-1LL;
  v58 = (char *)v57->m_response._m_impl.__ptr_;
  v59.__ptr_ = std::__tree<std::__value_type<std::string,std::string>,std::__map_value_compare<std::string,std::__value_type<std::string,std::string>,web::http::http_headers::_case_insensitive_cmp,true>,std::allocator<std::__value_type<std::string,std::string>>>::find<std::string>(
                 (const std::__tree<std::__value_type<std::string,std::string >,std::__map_value_compare<std::string,std::__value_type<std::string,std::string >,web::http::http_headers::_case_insensitive_cmp,true>,std::allocator<std::__value_type<std::string,std::string > > > *)(v58 + 40),
                 (const std::string *)&byte_2B11E18).__ptr_;
  p_cntrl = &v57[1].m_http_client.__cntrl_;
  if ( (char *)v59.__ptr_ != v58 + 48 )
    web::http::http_headers::bind_impl<unsigned long>(
      (const web::http::http_headers *)(v58 + 40),
      &v59.__ptr_[7],
      (unsigned __int64 *)&v57[1].m_http_client.__cntrl_);
  v61 = v57->m_request._m_impl.__ptr_;
  v62 = *((unsigned __int8 *)v61 + 104);
  if ( (v62 & 1) == 0 )
  {
    if ( v62 >> 1 != 4 )
      goto LABEL_167;
LABEL_166:
    if ( (unsigned int)std::string::compare(v61 + 13, 0, -1, "HEAD", 4) )
      goto LABEL_167;
LABEL_183:
    v76 = *((_QWORD *)v57->m_request._m_impl.__ptr_ + 68);
    if ( v76 )
    {
      LODWORD(v85) = 1;
      name.f_.f_ = 0;
      v77 = *(_QWORD *)(v76 + 32);
      if ( !v77 )
      {
        exception = __cxa_allocate_exception(8u);
        *exception = off_28852C8;
        __cxa_throw(
          exception,
          (struct type_info *)&`typeinfo for'std::bad_function_call,
          (void (*)(void *))&std::exception::~exception);
      }
      (*(void (__fastcall **)(__int64, __int128 *, boost::_bi::bind_t<void,boost::_mfi::mf1<void,web::http::client::details::asio_context,const boost::system::error_code &>,boost::_bi::list2<boost::_bi::value<std::shared_ptr<web::http::client::details::asio_context> >,boost::arg<1> (*)()> > *))(*(_QWORD *)v77 + 48LL))(
        v77,
        &v85,
        &name);
    }
    web::http::client::details::request_context::complete_request(v57, 0);
LABEL_205:
    if ( ((__int64)v91[0].__locale_ & 1) != 0 )
      goto LABEL_206;
    goto LABEL_207;
  }
  if ( v61[14] == 4 )
    goto LABEL_166;
LABEL_167:
  if ( (v94 & 1) != 0 )
  {
    v72 = v57[3].m_request._m_impl.__cntrl_;
    v85 = 0;
    v86 = 0;
    LOBYTE(v85) = 4;
    *(_WORD *)((char *)&v85 + 1) = 2573;
    BYTE3(v85) = 0;
    v95 = v57[1]._vptr$request_context;
    v73 = (std::__shared_weak_count *)v57[1].m_http_client.__ptr_;
    if ( v73 )
    {
      v96 = (std::__shared_weak_count *)std::__shared_weak_count::lock(v73);
      if ( v96 )
      {
        v74.__cntrl_ = (std::__shared_weak_count *)&v95;
        v74.__ptr_ = 0;
        boost::bind<void,web::http::client::details::asio_context,boost::system::error_code const&,std::shared_ptr<web::http::client::details::asio_context>,boost::arg<1> (*)(void)>(
          &name,
          web::http::client::details::asio_context::handle_chunk_header,
          v74,
          boost::asio::placeholders::error);
        std::mutex::lock((std::mutex *)v72);
        v75 = (boost::asio::ssl::stream<boost::asio::basic_stream_socket<boost::asio::ip::tcp,boost::asio::stream_socket_service<boost::asio::ip::tcp> > &> *)*((_QWORD *)v72 + 9);
        if ( v75 )
          boost::asio::async_read_until<boost::asio::ssl::stream<boost::asio::basic_stream_socket<boost::asio::ip::tcp,boost::asio::stream_socket_service<boost::asio::ip::tcp>> &>,std::allocator<char>,boost::_bi::bind_t<void,boost::_mfi::mf1<void,web::http::client::details::asio_context,boost::system::error_code const&>,boost::_bi::list2<boost::_bi::value<std::shared_ptr<web::http::client::details::asio_context>>,boost::arg<1> (*)(void)>> const&>(
            v75,
            b,
            (const std::string *)&v85,
            &name);
        else
          boost::asio::async_read_until<boost::asio::basic_stream_socket<boost::asio::ip::tcp,boost::asio::stream_socket_service<boost::asio::ip::tcp>>,std::allocator<char>,boost::_bi::bind_t<void,boost::_mfi::mf1<void,web::http::client::details::asio_context,boost::system::error_code const&>,boost::_bi::list2<boost::_bi::value<std::shared_ptr<web::http::client::details::asio_context>>,boost::arg<1> (*)(void)>> const&>(
            (boost::asio::basic_stream_socket<boost::asio::ip::tcp,boost::asio::stream_socket_service<boost::asio::ip::tcp> > *)((char *)v72 + 40),
            b,
            (const std::string *)&v85,
            &name);
        std::mutex::unlock((std::mutex *)v72);
        v78 = name.l_.a1_.t_.__cntrl_;
        if ( name.l_.a1_.t_.__cntrl_
          && !_InterlockedExchangeAdd64((volatile signed __int64 *)name.l_.a1_.t_.__cntrl_ + 1, 0xFFFFFFFFFFFFFFFFLL) )
        {
          (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v78 + 16LL))(v78);
          std::__shared_weak_count::__release_weak(v78);
        }
        v79 = v96;
        if ( v96 && !_InterlockedExchangeAdd64((volatile signed __int64 *)v96 + 1, 0xFFFFFFFFFFFFFFFFLL) )
        {
          (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v79 + 16LL))(v79);
          std::__shared_weak_count::__release_weak(v79);
          if ( (v85 & 1) == 0 )
            goto LABEL_205;
        }
        else if ( (v85 & 1) == 0 )
        {
          goto LABEL_205;
        }
        operator delete(v86);
        if ( ((__int64)v91[0].__locale_ & 1) != 0 )
          goto LABEL_206;
        goto LABEL_207;
      }
    }
    else
    {
      v96 = 0;
    }
    v82 = __cxa_allocate_exception(8u);
    *v82 = (char *)&`vtable for'std::bad_weak_ptr + 16;
    __cxa_throw(
      v82,
      (struct type_info *)&`typeinfo for'std::bad_weak_ptr,
      (void (*)(void *))&std::bad_weak_ptr::~bad_weak_ptr);
  }
  v63 = (unsigned __int64)*p_cntrl;
  if ( !*p_cntrl )
    goto LABEL_183;
  v64 = 0x10000;
  if ( *((_QWORD *)v57->m_http_client.__ptr_ + 65) )
    v64 = *((_QWORD *)v57->m_http_client.__ptr_ + 65);
  *(_QWORD *)&v85 = v64;
  if ( v64 < v63 )
    p_cntrl = (std::__shared_weak_count **)&v85;
  v65 = *p_cntrl;
  a1 = v57[1]._vptr$request_context;
  v66 = (std::__shared_weak_count *)v57[1].m_http_client.__ptr_;
  if ( !v66 )
  {
    v98 = 0;
LABEL_211:
    v83 = __cxa_allocate_exception(8u);
    *v83 = (char *)&`vtable for'std::bad_weak_ptr + 16;
    __cxa_throw(
      v83,
      (struct type_info *)&`typeinfo for'std::bad_weak_ptr,
      (void (*)(void *))&std::bad_weak_ptr::~bad_weak_ptr);
  }
  v98 = (std::__shared_weak_count *)std::__shared_weak_count::lock(v66);
  if ( !v98 )
    goto LABEL_211;
  v67.__cntrl_ = (std::__shared_weak_count *)&a1;
  v67.__ptr_ = 0;
  boost::bind<void,web::http::client::details::asio_context,boost::system::error_code const&,std::shared_ptr<web::http::client::details::asio_context>,boost::arg<1> (*)(void)>(
    &name,
    web::http::client::details::asio_context::handle_read_content,
    v67,
    boost::asio::placeholders::error);
  v68 = (std::__shared_weak_count *)((char *)v57[2].m_request_completion._M_Impl.__cntrl_ - v57[2].m_uploaded);
  v69 = v57[3].m_request._m_impl.__cntrl_;
  if ( v68 >= v65 )
    v65 = (std::__shared_weak_count *)((char *)v57[2].m_request_completion._M_Impl.__cntrl_ - v57[2].m_uploaded);
  std::mutex::lock((std::mutex *)v57[3].m_request._m_impl.__cntrl_);
  v70.size_ = v65 - v68;
  v71 = (boost::asio::ssl::stream<boost::asio::basic_stream_socket<boost::asio::ip::tcp,boost::asio::stream_socket_service<boost::asio::ip::tcp> > &> *)*((_QWORD *)v69 + 9);
  if ( v71 )
    boost::asio::async_read<boost::asio::ssl::stream<boost::asio::basic_stream_socket<boost::asio::ip::tcp,boost::asio::stream_socket_service<boost::asio::ip::tcp>> &>,std::allocator<char>,boost::asio::detail::transfer_exactly_t,boost::_bi::bind_t<void,boost::_mfi::mf1<void,web::http::client::details::asio_context,boost::system::error_code const&>,boost::_bi::list2<boost::_bi::value<std::shared_ptr<web::http::client::details::asio_context>>,boost::arg<1> (*)(void)>> const&>(
      v71,
      b,
      v70,
      &name);
  else
    boost::asio::async_read<boost::asio::basic_stream_socket<boost::asio::ip::tcp,boost::asio::stream_socket_service<boost::asio::ip::tcp>>,std::allocator<char>,boost::asio::detail::transfer_exactly_t,boost::_bi::bind_t<void,boost::_mfi::mf1<void,web::http::client::details::asio_context,boost::system::error_code const&>,boost::_bi::list2<boost::_bi::value<std::shared_ptr<web::http::client::details::asio_context>>,boost::arg<1> (*)(void)>> const&>(
      (boost::asio::basic_stream_socket<boost::asio::ip::tcp,boost::asio::stream_socket_service<boost::asio::ip::tcp> > *)((char *)v69 + 40),
      b,
      v70,
      &name);
  std::mutex::unlock((std::mutex *)v69);
  v80 = name.l_.a1_.t_.__cntrl_;
  if ( name.l_.a1_.t_.__cntrl_
    && !_InterlockedExchangeAdd64((volatile signed __int64 *)name.l_.a1_.t_.__cntrl_ + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v80 + 16LL))(v80);
    std::__shared_weak_count::__release_weak(v80);
  }
  v81 = v98;
  if ( !v98 || _InterlockedExchangeAdd64((volatile signed __int64 *)v98 + 1, 0xFFFFFFFFFFFFFFFFLL) )
    goto LABEL_205;
  (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v81 + 16LL))(v81);
  std::__shared_weak_count::__release_weak(v81);
  if ( ((__int64)v91[0].__locale_ & 1) != 0 )
LABEL_206:
    operator delete(v92);
LABEL_207:
  std::istream::~istream(v100);
}


// Address: 0x26b0860 | Name: _ZN3web4http6client7details12asio_context19handle_read_contentERKN5boost6system10error_codeE
void __fastcall web::http::client::details::asio_context::handle_read_content(
        web::http::client::details::asio_context *this,
        const boost::system::error_code *ec)
{
  int m_val; // ebp
  unsigned __int64 v4; // r14
  __int64 v5; // rax
  std::shared_ptr<pplx::details::_Task_impl<unsigned long> >::element_type *v6; // rcx
  __int64 v7; // rdi
  pplx::task<unsigned long> *v8; // rsi
  std::__shared_weak_count *v9; // rdi
  std::shared_ptr<web::http::client::details::asio_context>::element_type *v10; // rbx
  volatile signed __int64 *v11; // rax
  volatile signed __int64 *v12; // r14
  __int64 v13; // rdx
  unsigned __int64 v14; // rcx
  pplx::details::_ContinuationTypeTraits<(lambda at _opt_buildagent_work_trunk_deploy_nbsninja_rcc_Client_ThirdParty_cpprestsdk_Release_src_http_client_http_client_asio_cpp:1332:19),unsigned long>::_TaskOfType v15; // rax
  std::__shared_weak_count *v16; // rbx
  std::__shared_weak_count *cntrl; // rbx
  std::__shared_weak_count *v18; // rbx
  std::__shared_weak_count *v19; // rbx
  _QWORD *v20; // rax
  _QWORD *exception; // rax
  std::logic_error *v22; // r15
  struct __cppobj {const std::shared_ptr<web::http::client::details::asio_context> this_request;} v23; // [rsp+0h] [rbp-88h] BYREF
  pplx::task<unsigned long> v24; // [rsp+10h] [rbp-78h] BYREF
  void *ptr; // [rsp+20h] [rbp-68h]
  Concurrency::streams::streambuf<unsigned char> v26; // [rsp+30h] [rbp-58h] BYREF
  std::__shared_weak_count *v27; // [rsp+50h] [rbp-38h]

  web::http::client::details::request_context::_get_writebuffer(
    &v26,
    (web::http::client::details::request_context *)this);
  if ( ec->m_val )
  {
    if ( !(_BYTE)byte_2B114E0 && __cxa_guard_acquire(&byte_2B114E0) )
      __cxa_guard_release(&byte_2B114E0);
    m_val = ec->m_val;
    if ( (void (__fastcall ***)(boost::system::error_category *__hidden))ec->m_cat != off_2870A08
      || m_val != 2
      || *((_QWORD *)this + 14) != -1 )
    {
      v4 = m_val;
      ptr = operator new(0x20u);
      v24 = *(pplx::task<unsigned long> *)&stru_3EB180.vtable;
      strcpy((char *)ptr, "Failed to read response body");
      LODWORD(v23.this_request.__ptr_) = 125;
      v23.this_request.__cntrl_ = (std::__shared_weak_count *)boost::system::generic_category();
      if ( ((*((unsigned __int8 (__fastcall **)(const boost::system::error_category *, _QWORD, struct __cppobj {const std::shared_ptr<web::http::client::details::asio_context> this_request;} *))ec->m_cat->_vptr$error_category
             + 5))(
              ec->m_cat,
              (unsigned int)ec->m_val,
              &v23)
         || (*(unsigned __int8 (__fastcall **)(std::__shared_weak_count *, const boost::system::error_code *, _QWORD))(*(_QWORD *)v23.this_request.__cntrl_ + 48LL))(
              v23.this_request.__cntrl_,
              ec,
              LODWORD(v23.this_request.__ptr_)))
        && *((_DWORD *)this + 34) == 3 )
      {
        std::generic_category();
        v4 = 110;
      }
      web::http::client::details::request_context::report_error(
        (web::http::client::details::request_context *)this,
        v4,
        (const std::string *)&v24);
    }
    *((_QWORD *)this + 14) = *((_QWORD *)this + 8) + *((_QWORD *)this + 34) - *((_QWORD *)this + 31);
  }
  web::http::client::details::asio_context::timeout_timer::reset((web::http::client::details::asio_context::timeout_timer *)((char *)this + 128));
  v5 = *(_QWORD *)(*((_QWORD *)this + 3) + 544LL);
  if ( v5 )
  {
    v6 = (std::shared_ptr<pplx::details::_Task_impl<unsigned long> >::element_type *)*((_QWORD *)this + 8);
    LODWORD(v23.this_request.__ptr_) = 1;
    v24._M_Impl.__ptr_ = v6;
    v7 = *(_QWORD *)(v5 + 32);
    if ( !v7 )
    {
      exception = __cxa_allocate_exception(8u);
      *exception = off_28852C8;
      __cxa_throw(
        exception,
        (struct type_info *)&`typeinfo for'std::bad_function_call,
        (void (*)(void *))&std::exception::~exception);
    }
    (*(void (__fastcall **)(__int64, struct __cppobj {const std::shared_ptr<web::http::client::details::asio_context> this_request;} *, pplx::task<unsigned long> *))(*(_QWORD *)v7 + 48LL))(
      v7,
      &v23,
      &v24);
  }
  v8 = (pplx::task<unsigned long> *)*((_QWORD *)this + 8);
  if ( (unsigned __int64)v8 >= *((_QWORD *)this + 14) )
  {
    web::http::client::details::request_context::complete_request(
      (web::http::client::details::request_context *)this,
      (utility::size64_t)v8);
  }
  else
  {
    v9 = (std::__shared_weak_count *)*((_QWORD *)this + 13);
    if ( !v9
      || (v10 = (std::shared_ptr<web::http::client::details::asio_context>::element_type *)*((_QWORD *)this + 12),
          (v11 = (volatile signed __int64 *)std::__shared_weak_count::lock(v9)) == 0) )
    {
      v20 = __cxa_allocate_exception(8u);
      *v20 = (char *)&`vtable for'std::bad_weak_ptr + 16;
      __cxa_throw(
        v20,
        (struct type_info *)&`typeinfo for'std::bad_weak_ptr,
        (void (*)(void *))&std::bad_weak_ptr::~bad_weak_ptr);
    }
    v12 = v11;
    if ( !v26.m_buffer.__ptr_ )
    {
      v22 = (std::logic_error *)__cxa_allocate_exception(0x10u);
      std::logic_error::logic_error(v22, "Invalid streambuf object");
      *(_QWORD *)v22 = (char *)&`vtable for'std::invalid_argument + 16;
      __cxa_throw(
        v22,
        (struct type_info *)&`typeinfo for'std::invalid_argument,
        (void (*)(void *))&std::invalid_argument::~invalid_argument);
    }
    v13 = *((_QWORD *)this + 31);
    v14 = *((_QWORD *)this + 14) - *((_QWORD *)this + 8);
    if ( v14 >= *((_QWORD *)this + 34) - v13 )
      v14 = *((_QWORD *)this + 34) - v13;
    (*((void (__fastcall **)(pplx::task<unsigned long> *, std::shared_ptr<Concurrency::streams::details::basic_streambuf<unsigned char> >::element_type *, __int64, unsigned __int64))v26.m_buffer.__ptr_->_vptr$basic_streambuf
     + 15))(
      &v24,
      v26.m_buffer.__ptr_,
      v13,
      v14);
    v23.this_request.__ptr_ = v10;
    v23.this_request.__cntrl_ = (std::__shared_weak_count *)v12;
    _InterlockedAdd64(v12 + 1, 1u);
    v8 = &v24;
    v15 = pplx::task<unsigned long>::then<web::http::client::details::asio_context::handle_read_content(boost::system::error_code const&)::{lambda(pplx::task<unsigned long>)#1}>(
            &v24,
            &v23);
    v16 = v27;
    if ( v27 && !_InterlockedExchangeAdd64((volatile signed __int64 *)v27 + 1, 0xFFFFFFFFFFFFFFFFLL) )
    {
      (*(void (__fastcall **)(std::__shared_weak_count *, pplx::task<unsigned long> *, std::__shared_weak_count *))(*(_QWORD *)v16 + 16LL))(
        v16,
        &v24,
        v15._M_unitTask._M_Impl.__cntrl_);
      std::__shared_weak_count::__release_weak(v16);
    }
    cntrl = v23.this_request.__cntrl_;
    if ( v23.this_request.__cntrl_
      && !_InterlockedExchangeAdd64((volatile signed __int64 *)v23.this_request.__cntrl_ + 1, 0xFFFFFFFFFFFFFFFFLL) )
    {
      (*(void (__fastcall **)(std::__shared_weak_count *, pplx::task<unsigned long> *, std::__shared_weak_count *))(*(_QWORD *)cntrl + 16LL))(
        cntrl,
        &v24,
        v15._M_unitTask._M_Impl.__cntrl_);
      std::__shared_weak_count::__release_weak(cntrl);
    }
    v18 = v24._M_Impl.__cntrl_;
    if ( v24._M_Impl.__cntrl_
      && !_InterlockedExchangeAdd64((volatile signed __int64 *)v24._M_Impl.__cntrl_ + 1, 0xFFFFFFFFFFFFFFFFLL) )
    {
      (*(void (__fastcall **)(std::__shared_weak_count *, pplx::task<unsigned long> *, std::__shared_weak_count *))(*(_QWORD *)v18 + 16LL))(
        v18,
        &v24,
        v15._M_unitTask._M_Impl.__cntrl_);
      std::__shared_weak_count::__release_weak(v18);
    }
    if ( !_InterlockedExchangeAdd64(v12 + 1, 0xFFFFFFFFFFFFFFFFLL) )
    {
      (*(void (__fastcall **)(volatile signed __int64 *, pplx::task<unsigned long> *, std::__shared_weak_count *))(*v12 + 16))(
        v12,
        &v24,
        v15._M_unitTask._M_Impl.__cntrl_);
      std::__shared_weak_count::__release_weak((std::__shared_weak_count *)v12);
    }
  }
  v26._vptr$basic_streambuf = (int (**)(void))&buffer;
  v19 = v26.m_buffer.__cntrl_;
  if ( v26.m_buffer.__cntrl_
    && !_InterlockedExchangeAdd64((volatile signed __int64 *)v26.m_buffer.__cntrl_ + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(std::__shared_weak_count *, pplx::task<unsigned long> *, std::__shared_weak_count *))(*(_QWORD *)v19 + 16LL))(
      v19,
      v8,
      v15._M_unitTask._M_Impl.__cntrl_);
    std::__shared_weak_count::__release_weak(v19);
  }
}


// Address: 0x26b0d80 | Name: _ZN3web4http6client7details12asio_context19handle_chunk_headerERKN5boost6system10error_codeE
void __fastcall web::http::client::details::asio_context::handle_chunk_header(
        web::http::client::details::asio_context *this,
        const boost::system::error_code *ec)
{
  unsigned __int64 m_val; // r14
  __int64 v4; // rbx
  __int64 v5; // r14
  const std::locale *v6; // rbx
  const std::locale *locale; // rbx
  const std::locale *v8; // rbx
  __int64 v9; // rax
  char v10; // bl
  __int64 v11; // rbp
  __int64 v12; // rbx
  const std::locale *v13; // rbp
  const std::locale *v14; // rbp
  const std::locale *v15; // rbp
  __m128i *v16; // rax
  const boost::system::error_category *v17; // rbx
  const boost::system::error_category *v18; // rax
  unsigned __int64 v19; // rsi
  __int64 v20; // rbx
  std::__shared_weak_count *v21; // rdi
  std::shared_ptr<web::http::client::details::asio_context> v22; // rdx
  unsigned __int64 v23; // rbx
  unsigned __int64 v24; // rbp
  __int64 v25; // r13
  boost::asio::detail::transfer_exactly_t v26; // rbx
  boost::asio::ssl::stream<boost::asio::basic_stream_socket<boost::asio::ip::tcp,boost::asio::stream_socket_service<boost::asio::ip::tcp> > &> *v27; // rdi
  std::__shared_weak_count *cntrl; // rbx
  std::__shared_weak_count *v29; // rbx
  _QWORD *exception; // rax
  int a3; // [rsp+Ch] [rbp-27Ch] BYREF
  boost::_bi::bind_t<void,boost::_mfi::mf2<void,web::http::client::details::asio_context,const boost::system::error_code &,int>,boost::_bi::list3<boost::_bi::value<std::shared_ptr<web::http::client::details::asio_context> >,boost::arg<1> (*)(),boost::_bi::value<int> > > handler; // [rsp+10h] [rbp-278h] BYREF
  boost::asio::basic_streambuf<std::allocator<char> > *b; // [rsp+38h] [rbp-250h]
  __int64 a1; // [rsp+40h] [rbp-248h] BYREF
  std::__shared_weak_count *v35; // [rsp+48h] [rbp-240h]
  std::locale v36; // [rsp+50h] [rbp-238h] BYREF
  std::locale v37; // [rsp+58h] [rbp-230h] BYREF
  std::locale v38; // [rsp+60h] [rbp-228h] BYREF
  const boost::system::error_category *v39; // [rsp+68h] [rbp-220h]
  __int128 v40; // [rsp+70h] [rbp-218h] BYREF
  void *v41; // [rsp+80h] [rbp-208h]
  std::locale v42[2]; // [rsp+90h] [rbp-1F8h] BYREF
  std::locale v43; // [rsp+A0h] [rbp-1E8h] BYREF
  _BYTE v44[48]; // [rsp+B0h] [rbp-1D8h]
  __int128 v45; // [rsp+E0h] [rbp-1A8h]
  void *ptr[2]; // [rsp+F0h] [rbp-198h]
  int v47; // [rsp+100h] [rbp-188h]
  _QWORD v48[18]; // [rsp+108h] [rbp-180h] BYREF
  int v49; // [rsp+198h] [rbp-F0h]
  int v50; // [rsp+1A0h] [rbp-E8h] BYREF
  const boost::system::error_category *v51; // [rsp+1A8h] [rbp-E0h]
  _QWORD *v52; // [rsp+1B0h] [rbp-D8h] BYREF
  const boost::system::error_category *v53; // [rsp+1B8h] [rbp-D0h]
  std::locale v54; // [rsp+1C0h] [rbp-C8h] BYREF
  __int64 v55; // [rsp+248h] [rbp-40h]
  int v56; // [rsp+250h] [rbp-38h]

  m_val = ec->m_val;
  if ( ec->m_val )
  {
    v43.__locale_ = (std::locale::__imp *)operator new(0x20u);
    *(_OWORD *)&v42[0].__locale_ = xmmword_3E71E0;
    strcpy((char *)v43.__locale_ + 15, "age chunk header");
    *(__m128i *)v43.__locale_ = _mm_loadu_si128((const __m128i *)&xmmword_484A29);
    LODWORD(v52) = 125;
    v53 = boost::system::generic_category();
    if ( ((*((unsigned __int8 (__fastcall **)(const boost::system::error_category *, _QWORD, _QWORD **))ec->m_cat->_vptr$error_category
           + 5))(
            ec->m_cat,
            (unsigned int)ec->m_val,
            &v52)
       || (*((unsigned __int8 (__fastcall **)(const boost::system::error_category *, const boost::system::error_code *, _QWORD))v53->_vptr$error_category
           + 6))(
            v53,
            ec,
            (unsigned int)v52))
      && *((_DWORD *)this + 34) == 3 )
    {
      std::generic_category();
      m_val = 110;
    }
    web::http::client::details::request_context::report_error(
      (web::http::client::details::request_context *)this,
      m_val,
      (const std::string *)v42);
  }
  web::http::client::details::asio_context::timeout_timer::reset((web::http::client::details::asio_context::timeout_timer *)((char *)this + 128));
  v52 = &`vtable for'std::istream + 3;
  v54.__locale_ = (std::locale::__imp *)(&`vtable for'std::istream + 8);
  v53 = 0;
  std::ios_base::init((std::ios_base *)&v54, (char *)this + 224);
  v55 = 0;
  v56 = -1;
  v4 = `vtable for'std::istream;
  v5 = std::locale::classic(&v54);
  v6 = (const std::locale *)((char *)&v52 + v4);
  std::ios_base::getloc((std::ios_base *)&v37);
  std::ios_base::imbue((std::ios_base *)v42, v6);
  std::locale::~locale(v42);
  locale = (const std::locale *)v6[5].__locale_;
  if ( locale )
  {
    (*((void (__fastcall **)(const std::locale *, __int64))locale->__locale_ + 2))(locale, v5);
    v8 = locale + 1;
    std::locale::locale((std::locale *)&handler, v8);
    std::locale::operator=(v8, v5);
    std::locale::~locale((std::locale *)&handler);
  }
  std::locale::~locale(&v37);
  v40 = 0;
  v41 = 0;
  std::ios_base::getloc((std::ios_base *)v42);
  v9 = std::locale::use_facet(v42, &std::ctype<char>::id);
  v10 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v9 + 56LL))(v9, 10);
  std::locale::~locale(v42);
  std::getline<char,std::char_traits<char>,std::allocator<char>>((std::istream *)&v52, (std::string *)&v40, v10);
  v48[0] = &off_2878EF0;
  *(_OWORD *)&v42[0].__locale_ = (unsigned __int64)&off_2878EC8;
  std::ios_base::init((std::ios_base *)v48, &v43);
  b = (web::http::client::details::asio_context *)((char *)this + 224);
  v48[17] = 0;
  v49 = -1;
  v42[0].__locale_ = (std::locale::__imp *)&off_2878E58;
  v48[0] = off_2878E80;
  std::streambuf::basic_streambuf(&v43);
  v43.__locale_ = (std::locale::__imp *)&off_28753A8;
  *(_OWORD *)ptr = 0;
  v45 = 0;
  v47 = 8;
  std::stringbuf::str((std::stringbuf *)&v43, (const std::stringbuf::string_type *)&v40);
  v11 = *((_QWORD *)v42[0].__locale_ - 3);
  v12 = std::locale::classic(&v43);
  v13 = (std::locale *)((char *)v42 + v11);
  std::ios_base::getloc((std::ios_base *)&v36);
  std::ios_base::imbue((std::ios_base *)&handler, v13);
  std::locale::~locale((std::locale *)&handler);
  v14 = (const std::locale *)v13[5].__locale_;
  if ( v14 )
  {
    (*((void (__fastcall **)(const std::locale *, __int64))v14->__locale_ + 2))(v14, v12);
    v15 = v14 + 1;
    std::locale::locale(&v38, v15);
    std::locale::operator=(v15, v12);
    std::locale::~locale(&v38);
  }
  std::locale::~locale(&v36);
  a3 = 0;
  *(_DWORD *)((char *)&v42[1].__locale_ + *((_QWORD *)v42[0].__locale_ - 3)) = *(_DWORD *)((_BYTE *)&v42[1].__locale_
                                                                                         + *((_QWORD *)v42[0].__locale_
                                                                                           - 3))
                                                                             & 0xFFFFFFB5
                                                                             | 8;
  std::istream::operator>>(v42, &a3);
  if ( (v44[*((_QWORD *)v42[0].__locale_ - 3)] & 5) != 0 )
  {
    memset(&handler, 0, 24);
    v16 = (__m128i *)operator new(0x20u);
    handler.l_.a1_.t_.__ptr_ = v16;
    handler.f_ = (boost::_mfi::mf2<void,web::http::client::details::asio_context,const boost::system::error_code &,int>)xmmword_3E71E0;
    strcpy(&v16->m128i_i8[15], " response header");
    *v16 = _mm_loadu_si128((const __m128i *)&xmmword_45C743);
    v50 = 0;
    v17 = boost::system::system_category();
    v51 = v17;
    v18 = boost::system::generic_category();
    LODWORD(v38.__locale_) = 125;
    v39 = v18;
    if ( (*((unsigned __int8 (__fastcall **)(const boost::system::error_category *, _QWORD, std::locale *))v17->_vptr$error_category
          + 5))(
           v17,
           0,
           &v38)
      || (*((unsigned __int8 (__fastcall **)(const boost::system::error_category *, int *, _QWORD))v39->_vptr$error_category
          + 6))(
           v39,
           &v50,
           LODWORD(v38.__locale_)) )
    {
      if ( *((_DWORD *)this + 34) == 3 )
      {
        std::generic_category();
        v19 = 110;
      }
      else
      {
        v19 = 0;
      }
    }
    else
    {
      v19 = 0;
    }
    web::http::client::details::request_context::report_error(
      (web::http::client::details::request_context *)this,
      v19,
      (const std::string *)&handler);
  }
  v20 = a3;
  a1 = *((_QWORD *)this + 12);
  v21 = (std::__shared_weak_count *)*((_QWORD *)this + 13);
  if ( !v21 )
  {
    v35 = 0;
LABEL_38:
    exception = __cxa_allocate_exception(8u);
    *exception = (char *)&`vtable for'std::bad_weak_ptr + 16;
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::bad_weak_ptr,
      (void (*)(void *))&std::bad_weak_ptr::~bad_weak_ptr);
  }
  v35 = (std::__shared_weak_count *)std::__shared_weak_count::lock(v21);
  if ( !v35 )
    goto LABEL_38;
  v22.__cntrl_ = (std::__shared_weak_count *)&a1;
  v22.__ptr_ = 0;
  boost::bind<void,web::http::client::details::asio_context,boost::system::error_code const&,int,std::shared_ptr<web::http::client::details::asio_context>,boost::arg<1> (*)(void),int>(
    &handler,
    web::http::client::details::asio_context::handle_chunk,
    v22,
    boost::asio::placeholders::error,
    a3);
  v23 = v20 + 2;
  v24 = *((_QWORD *)this + 34) - *((_QWORD *)this + 31);
  v25 = *((_QWORD *)this + 40);
  if ( v24 >= v23 )
    v23 = v24;
  std::mutex::lock((std::mutex *)v25);
  v26.size_ = v23 - v24;
  v27 = *(boost::asio::ssl::stream<boost::asio::basic_stream_socket<boost::asio::ip::tcp,boost::asio::stream_socket_service<boost::asio::ip::tcp> > &> **)(v25 + 72);
  if ( v27 )
    boost::asio::async_read<boost::asio::ssl::stream<boost::asio::basic_stream_socket<boost::asio::ip::tcp,boost::asio::stream_socket_service<boost::asio::ip::tcp>> &>,std::allocator<char>,boost::asio::detail::transfer_exactly_t,boost::_bi::bind_t<void,boost::_mfi::mf2<void,web::http::client::details::asio_context,boost::system::error_code const&,int>,boost::_bi::list3<boost::_bi::value<std::shared_ptr<web::http::client::details::asio_context>>,boost::arg<1> (*)(void),boost::_bi::value<int>>> const&>(
      v27,
      b,
      v26,
      &handler);
  else
    boost::asio::async_read<boost::asio::basic_stream_socket<boost::asio::ip::tcp,boost::asio::stream_socket_service<boost::asio::ip::tcp>>,std::allocator<char>,boost::asio::detail::transfer_exactly_t,boost::_bi::bind_t<void,boost::_mfi::mf2<void,web::http::client::details::asio_context,boost::system::error_code const&,int>,boost::_bi::list3<boost::_bi::value<std::shared_ptr<web::http::client::details::asio_context>>,boost::arg<1> (*)(void),boost::_bi::value<int>>> const&>(
      (boost::asio::basic_stream_socket<boost::asio::ip::tcp,boost::asio::stream_socket_service<boost::asio::ip::tcp> > *)(v25 + 40),
      b,
      v26,
      &handler);
  std::mutex::unlock((std::mutex *)v25);
  cntrl = handler.l_.a1_.t_.__cntrl_;
  if ( handler.l_.a1_.t_.__cntrl_
    && !_InterlockedExchangeAdd64((volatile signed __int64 *)handler.l_.a1_.t_.__cntrl_ + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)cntrl + 16LL))(cntrl);
    std::__shared_weak_count::__release_weak(cntrl);
  }
  v29 = v35;
  if ( v35 && !_InterlockedExchangeAdd64((volatile signed __int64 *)v35 + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v29 + 16LL))(v29);
    std::__shared_weak_count::__release_weak(v29);
  }
  v42[0].__locale_ = (std::locale::__imp *)&off_2878E58;
  v48[0] = off_2878E80;
  v43.__locale_ = (std::locale::__imp *)&off_28753A8;
  if ( (v45 & 1) != 0 )
    operator delete(ptr[0]);
  std::streambuf::~streambuf();
  std::istream::~istream(v42, off_2878E98);
  std::ios::~ios();
  if ( (v40 & 1) != 0 )
    operator delete(v41);
  std::istream::~istream(&v52);
}


// Address: 0x26b4b80 | Name: _ZZN3web4http6client7details12asio_context19handle_read_contentERKN5boost6system10error_codeEENKUlN4pplx4taskImEEE_clESB_
void __fastcall web::http::client::details::asio_context::handle_read_content(boost::system::error_code const&)::{lambda(pplx::task<unsigned long>)#1}::operator()(
        const const struct __cppobj {const std::shared_ptr<web::http::client::details::asio_context> this_request;} *this,
        pplx::task<unsigned long> op)
{
  unsigned __int64 v2; // rax
  char *ptr; // r13
  unsigned __int64 v4; // rcx
  unsigned __int64 v5; // rbx
  __int64 v6; // rsi
  int v7; // edx
  unsigned __int64 v8; // rdx
  unsigned __int64 v9; // r15
  volatile signed __int64 *cntrl; // rax
  std::shared_ptr<web::http::client::details::asio_context> v11; // rdx
  unsigned __int64 v12; // rbx
  __int64 v13; // r12
  boost::asio::basic_streambuf<std::allocator<char> > *v14; // r13
  boost::asio::detail::transfer_exactly_t v15; // r15
  boost::asio::ssl::stream<boost::asio::basic_stream_socket<boost::asio::ip::tcp,boost::asio::stream_socket_service<boost::asio::ip::tcp> > &> *v16; // rdi
  std::__shared_weak_count *v17; // rbx
  std::__shared_weak_count *v18; // rbx
  char *a1; // [rsp+10h] [rbp-58h] BYREF
  std::__shared_weak_count *v20; // [rsp+18h] [rbp-50h]
  boost::_bi::bind_t<void,boost::_mfi::mf1<void,web::http::client::details::asio_context,const boost::system::error_code &>,boost::_bi::list2<boost::_bi::value<std::shared_ptr<web::http::client::details::asio_context> >,boost::arg<1> (*)()> > handler; // [rsp+20h] [rbp-48h] BYREF

  v2 = pplx::task<unsigned long>::get((const pplx::task<unsigned long> *)op._M_Impl.__ptr_);
  ptr = (char *)this->this_request.__ptr_;
  v4 = v2 + *((_QWORD *)this->this_request.__ptr_ + 8);
  *((_QWORD *)ptr + 8) = v4;
  v5 = *((_QWORD *)ptr + 34);
  if ( *((_QWORD *)ptr + 32) < v5 )
  {
    *((_QWORD *)ptr + 30) = *((_QWORD *)ptr + 37);
    *((_QWORD *)ptr + 32) = v5;
  }
  v6 = *((_QWORD *)ptr + 31);
  v7 = v5 - v6;
  if ( v6 + v2 <= v5 )
    v7 = v2;
  *((_QWORD *)ptr + 31) = v6 + v7;
  v8 = 0x10000;
  if ( *(_QWORD *)(*((_QWORD *)ptr + 1) + 520LL) )
    v8 = *(_QWORD *)(*((_QWORD *)ptr + 1) + 520LL);
  v9 = *((_QWORD *)ptr + 14) - v4;
  if ( v9 >= v8 )
    v9 = v8;
  a1 = ptr;
  cntrl = (volatile signed __int64 *)this->this_request.__cntrl_;
  v20 = (std::__shared_weak_count *)cntrl;
  if ( cntrl )
    _InterlockedAdd64(cntrl + 1, 1u);
  v11.__cntrl_ = (std::__shared_weak_count *)&a1;
  v11.__ptr_ = 0;
  boost::bind<void,web::http::client::details::asio_context,boost::system::error_code const&,std::shared_ptr<web::http::client::details::asio_context>,boost::arg<1> (*)(void)>(
    &handler,
    web::http::client::details::asio_context::handle_read_content,
    v11,
    boost::asio::placeholders::error);
  v12 = *((_QWORD *)ptr + 34) - *((_QWORD *)ptr + 31);
  v13 = *((_QWORD *)ptr + 40);
  if ( v12 >= v9 )
    v9 = *((_QWORD *)ptr + 34) - *((_QWORD *)ptr + 31);
  std::mutex::lock(*((std::mutex **)ptr + 40));
  v14 = (boost::asio::basic_streambuf<std::allocator<char> > *)(ptr + 224);
  v15.size_ = v9 - v12;
  v16 = *(boost::asio::ssl::stream<boost::asio::basic_stream_socket<boost::asio::ip::tcp,boost::asio::stream_socket_service<boost::asio::ip::tcp> > &> **)(v13 + 72);
  if ( v16 )
    boost::asio::async_read<boost::asio::ssl::stream<boost::asio::basic_stream_socket<boost::asio::ip::tcp,boost::asio::stream_socket_service<boost::asio::ip::tcp>> &>,std::allocator<char>,boost::asio::detail::transfer_exactly_t,boost::_bi::bind_t<void,boost::_mfi::mf1<void,web::http::client::details::asio_context,boost::system::error_code const&>,boost::_bi::list2<boost::_bi::value<std::shared_ptr<web::http::client::details::asio_context>>,boost::arg<1> (*)(void)>> const&>(
      v16,
      v14,
      v15,
      &handler);
  else
    boost::asio::async_read<boost::asio::basic_stream_socket<boost::asio::ip::tcp,boost::asio::stream_socket_service<boost::asio::ip::tcp>>,std::allocator<char>,boost::asio::detail::transfer_exactly_t,boost::_bi::bind_t<void,boost::_mfi::mf1<void,web::http::client::details::asio_context,boost::system::error_code const&>,boost::_bi::list2<boost::_bi::value<std::shared_ptr<web::http::client::details::asio_context>>,boost::arg<1> (*)(void)>> const&>(
      (boost::asio::basic_stream_socket<boost::asio::ip::tcp,boost::asio::stream_socket_service<boost::asio::ip::tcp> > *)(v13 + 40),
      v14,
      v15,
      &handler);
  std::mutex::unlock((std::mutex *)v13);
  v17 = handler.l_.a1_.t_.__cntrl_;
  if ( handler.l_.a1_.t_.__cntrl_
    && !_InterlockedExchangeAdd64((volatile signed __int64 *)handler.l_.a1_.t_.__cntrl_ + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v17 + 16LL))(v17);
    std::__shared_weak_count::__release_weak(v17);
  }
  v18 = v20;
  if ( v20 )
  {
    if ( !_InterlockedExchangeAdd64((volatile signed __int64 *)v20 + 1, 0xFFFFFFFFFFFFFFFFLL) )
    {
      (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v18 + 16LL))(v18);
      std::__shared_weak_count::__release_weak(v18);
    }
  }
}


// Address: 0x26b4f50 | Name: _ZN3web4http6client7details12asio_context12handle_chunkERKN5boost6system10error_codeEi
void __fastcall web::http::client::details::asio_context::handle_chunk(
        web::http::client::details::asio_context *this,
        const boost::system::error_code *ec,
        int to_read)
{
  unsigned __int64 m_val; // rbp
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 v7; // r9
  int (**v9)(void); // rax
  __int64 v10; // rcx
  __int64 v11; // rdi
  std::__shared_weak_count *v12; // rdi
  std::shared_ptr<web::http::client::details::asio_context>::element_type *v13; // rbx
  volatile signed __int64 *v14; // rax
  volatile signed __int64 *v15; // r14
  pplx::details::_ContinuationTypeTraits<(lambda at _opt_buildagent_work_trunk_deploy_nbsninja_rcc_Client_ThirdParty_cpprestsdk_Release_src_http_client_http_client_asio_cpp:1272:117),unsigned long>::_TaskOfType v16; // rax
  std::__shared_weak_count *v17; // rbx
  std::__shared_weak_count *cntrl; // rbx
  std::__shared_weak_count *v19; // rbx
  std::__shared_weak_count *v20; // rbx
  unsigned __int64 v21; // rax
  __int64 v22; // rcx
  __int64 v23; // rdx
  utility::size64_t v24; // rsi
  _QWORD *v25; // rax
  _QWORD *exception; // rax
  std::logic_error *v27; // rbp
  Concurrency::streams::streambuf<unsigned char> v28; // [rsp+0h] [rbp-88h] BYREF
  $C01BE7AE73DECC0C32B906CE2055FFB8 _Func; // [rsp+18h] [rbp-70h] BYREF
  pplx::task<unsigned long> v30; // [rsp+38h] [rbp-50h] BYREF
  std::__shared_weak_count *v31; // [rsp+50h] [rbp-38h]

  m_val = ec->m_val;
  if ( ec->m_val )
  {
    v28.m_buffer.__cntrl_ = (std::__shared_weak_count *)operator new(0x30u);
    strcpy((char *)v28.m_buffer.__cntrl_, "Failed to read chunked response part");
    LODWORD(_Func.this_request.__ptr_) = 125;
    _Func.this_request.__cntrl_ = (std::__shared_weak_count *)boost::system::generic_category();
    if ( ((*((unsigned __int8 (__fastcall **)(const boost::system::error_category *, _QWORD, $C01BE7AE73DECC0C32B906CE2055FFB8 *, __int64, __int64, __int64, __int64, __int64, std::__shared_weak_count *))ec->m_cat->_vptr$error_category
           + 5))(
            ec->m_cat,
            (unsigned int)ec->m_val,
            &_Func,
            v5,
            v6,
            v7,
            49,
            36,
            v28.m_buffer.__cntrl_)
       || (*(unsigned __int8 (__fastcall **)(std::__shared_weak_count *, const boost::system::error_code *, _QWORD))(*(_QWORD *)_Func.this_request.__cntrl_ + 48LL))(
            _Func.this_request.__cntrl_,
            ec,
            LODWORD(_Func.this_request.__ptr_)))
      && *((_DWORD *)this + 34) == 3 )
    {
      std::generic_category();
      m_val = 110;
    }
    web::http::client::details::request_context::report_error(
      (web::http::client::details::request_context *)this,
      m_val,
      (const std::string *)&v28);
  }
  web::http::client::details::asio_context::timeout_timer::reset((web::http::client::details::asio_context::timeout_timer *)((char *)this + 128));
  v9 = (int (**)(void))(to_read + *((_QWORD *)this + 8));
  *((_QWORD *)this + 8) = v9;
  v10 = *(_QWORD *)(*((_QWORD *)this + 3) + 544LL);
  if ( v10 )
  {
    LODWORD(_Func.this_request.__ptr_) = 1;
    v28._vptr$basic_streambuf = v9;
    v11 = *(_QWORD *)(v10 + 32);
    if ( !v11 )
    {
      exception = __cxa_allocate_exception(8u);
      *exception = off_28852C8;
      __cxa_throw(
        exception,
        (struct type_info *)&`typeinfo for'std::bad_function_call,
        (void (*)(void *))&std::exception::~exception);
    }
    (*(void (__fastcall **)(__int64, $C01BE7AE73DECC0C32B906CE2055FFB8 *, Concurrency::streams::streambuf<unsigned char> *))(*(_QWORD *)v11 + 48LL))(
      v11,
      &_Func,
      &v28);
  }
  if ( to_read )
  {
    web::http::client::details::request_context::_get_writebuffer(
      &v28,
      (web::http::client::details::request_context *)this);
    v12 = (std::__shared_weak_count *)*((_QWORD *)this + 13);
    if ( !v12
      || (v13 = (std::shared_ptr<web::http::client::details::asio_context>::element_type *)*((_QWORD *)this + 12),
          (v14 = (volatile signed __int64 *)std::__shared_weak_count::lock(v12)) == 0) )
    {
      v25 = __cxa_allocate_exception(8u);
      *v25 = (char *)&`vtable for'std::bad_weak_ptr + 16;
      __cxa_throw(
        v25,
        (struct type_info *)&`typeinfo for'std::bad_weak_ptr,
        (void (*)(void *))&std::bad_weak_ptr::~bad_weak_ptr);
    }
    v15 = v14;
    if ( !v28.m_buffer.__ptr_ )
    {
      v27 = (std::logic_error *)__cxa_allocate_exception(0x10u);
      std::logic_error::logic_error(v27, "Invalid streambuf object");
      *(_QWORD *)v27 = (char *)&`vtable for'std::invalid_argument + 16;
      __cxa_throw(
        v27,
        (struct type_info *)&`typeinfo for'std::invalid_argument,
        (void (*)(void *))&std::invalid_argument::~invalid_argument);
    }
    (*((void (__fastcall **)(pplx::task<unsigned long> *, std::shared_ptr<Concurrency::streams::details::basic_streambuf<unsigned char> >::element_type *, _QWORD, _QWORD))v28.m_buffer.__ptr_->_vptr$basic_streambuf
     + 15))(
      &v30,
      v28.m_buffer.__ptr_,
      *((_QWORD *)this + 31),
      to_read);
    _Func.this_request.__ptr_ = v13;
    _Func.this_request.__cntrl_ = (std::__shared_weak_count *)v15;
    _InterlockedAdd64(v15 + 1, 1u);
    _Func.to_read = to_read;
    v16 = pplx::task<unsigned long>::then<web::http::client::details::asio_context::handle_chunk(boost::system::error_code const&,int)::{lambda(pplx::task<unsigned long>)#1}>(
            &v30,
            (const const struct __cppobj __attribute__((aligned(8))) {const std::shared_ptr<web::http::client::details::asio_context> this_request;int to_read;} *)&_Func);
    v17 = v31;
    if ( v31 && !_InterlockedExchangeAdd64((volatile signed __int64 *)v31 + 1, 0xFFFFFFFFFFFFFFFFLL) )
    {
      (*(void (__fastcall **)(std::__shared_weak_count *, pplx::task<unsigned long> *, std::__shared_weak_count *))(*(_QWORD *)v17 + 16LL))(
        v17,
        &v30,
        v16._M_unitTask._M_Impl.__cntrl_);
      std::__shared_weak_count::__release_weak(v17);
    }
    cntrl = _Func.this_request.__cntrl_;
    if ( _Func.this_request.__cntrl_
      && !_InterlockedExchangeAdd64((volatile signed __int64 *)_Func.this_request.__cntrl_ + 1, 0xFFFFFFFFFFFFFFFFLL) )
    {
      (*(void (__fastcall **)(std::__shared_weak_count *, pplx::task<unsigned long> *, std::__shared_weak_count *))(*(_QWORD *)cntrl + 16LL))(
        cntrl,
        &v30,
        v16._M_unitTask._M_Impl.__cntrl_);
      std::__shared_weak_count::__release_weak(cntrl);
    }
    v19 = v30._M_Impl.__cntrl_;
    if ( v30._M_Impl.__cntrl_
      && !_InterlockedExchangeAdd64((volatile signed __int64 *)v30._M_Impl.__cntrl_ + 1, 0xFFFFFFFFFFFFFFFFLL) )
    {
      (*(void (__fastcall **)(std::__shared_weak_count *, pplx::task<unsigned long> *, std::__shared_weak_count *))(*(_QWORD *)v19 + 16LL))(
        v19,
        &v30,
        v16._M_unitTask._M_Impl.__cntrl_);
      std::__shared_weak_count::__release_weak(v19);
    }
    if ( !_InterlockedExchangeAdd64(v15 + 1, 0xFFFFFFFFFFFFFFFFLL) )
    {
      (*(void (__fastcall **)(volatile signed __int64 *, pplx::task<unsigned long> *, std::__shared_weak_count *))(*v15 + 16))(
        v15,
        &v30,
        v16._M_unitTask._M_Impl.__cntrl_);
      std::__shared_weak_count::__release_weak((std::__shared_weak_count *)v15);
    }
    v28._vptr$basic_streambuf = (int (**)(void))&buffer;
    v20 = v28.m_buffer.__cntrl_;
    if ( v28.m_buffer.__cntrl_
      && !_InterlockedExchangeAdd64((volatile signed __int64 *)v28.m_buffer.__cntrl_ + 1, 0xFFFFFFFFFFFFFFFFLL) )
    {
      (*(void (__fastcall **)(std::__shared_weak_count *, pplx::task<unsigned long> *, std::__shared_weak_count *))(*(_QWORD *)v20 + 16LL))(
        v20,
        &v30,
        v16._M_unitTask._M_Impl.__cntrl_);
      std::__shared_weak_count::__release_weak(v20);
    }
  }
  else
  {
    v21 = *((_QWORD *)this + 34);
    if ( *((_QWORD *)this + 32) < v21 )
    {
      *((_QWORD *)this + 30) = *((_QWORD *)this + 37);
      *((_QWORD *)this + 32) = v21;
    }
    v22 = *((_QWORD *)this + 31);
    v23 = 2;
    if ( v22 + 2 > v21 )
      v23 = (int)v21 - (int)v22;
    v24 = *((_QWORD *)this + 8);
    *((_QWORD *)this + 31) = v22 + v23;
    web::http::client::details::request_context::complete_request(
      (web::http::client::details::request_context *)this,
      v24);
  }
}


// Address: 0x26b84c0 | Name: _ZZN3web4http6client7details12asio_context12handle_chunkERKN5boost6system10error_codeEiENKUlN4pplx4taskImEEE_clESB_
void __fastcall web::http::client::details::asio_context::handle_chunk(boost::system::error_code const&,int)::{lambda(pplx::task<unsigned long>)#1}::operator()(
        const const struct __cppobj __attribute__((aligned(8))) {const std::shared_ptr<web::http::client::details::asio_context> this_request;int to_read;} *this,
        pplx::task<unsigned long> op)
{
  _QWORD *v3; // rbx
  __int64 v4; // rax
  unsigned __int64 v5; // rcx
  __int64 v6; // rdx
  __int64 v7; // r15
  int v8; // edi
  volatile signed __int64 *cntrl; // rax
  std::shared_ptr<web::http::client::details::asio_context> v10; // rdx
  boost::asio::basic_streambuf<std::allocator<char> > *v11; // rbx
  boost::asio::ssl::stream<boost::asio::basic_stream_socket<boost::asio::ip::tcp,boost::asio::stream_socket_service<boost::asio::ip::tcp> > &> *v12; // rdi
  std::__shared_weak_count *v13; // rbx
  std::__shared_weak_count *v14; // rbx
  pplx::invalid_operation *exception; // rbx
  __int128 v16; // [rsp+0h] [rbp-68h] BYREF
  void *ptr; // [rsp+10h] [rbp-58h]
  _QWORD *a1; // [rsp+20h] [rbp-48h] BYREF
  std::__shared_weak_count *v19; // [rsp+28h] [rbp-40h]
  boost::_bi::bind_t<void,boost::_mfi::mf1<void,web::http::client::details::asio_context,const boost::system::error_code &>,boost::_bi::list2<boost::_bi::value<std::shared_ptr<web::http::client::details::asio_context> >,boost::arg<1> (*)()> > handler; // [rsp+30h] [rbp-38h] BYREF

  if ( !*(_QWORD *)op._M_Impl.__ptr_ )
  {
    exception = (pplx::invalid_operation *)__cxa_allocate_exception(0x20u);
    pplx::invalid_operation::invalid_operation(exception, "wait() cannot be called on a default constructed task.");
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'pplx::invalid_operation,
      (void (*)(void *))pplx::invalid_operation::~invalid_operation);
  }
  pplx::details::_Task_impl_base::_Wait(*(pplx::details::_Task_impl_base **)op._M_Impl.__ptr_);
  v3 = this->this_request.__ptr_;
  v4 = this->to_read + 2LL;
  v5 = *((_QWORD *)this->this_request.__ptr_ + 34);
  if ( *((_QWORD *)this->this_request.__ptr_ + 32) < v5 )
  {
    v3[30] = v3[37];
    v3[32] = v5;
  }
  v6 = v3[31];
  v7 = v3[40];
  v8 = v5 - v6;
  if ( v6 + v4 <= v5 )
    v8 = v4;
  v3[31] = v6 + v8;
  v16 = 0;
  ptr = 0;
  LOBYTE(v16) = 4;
  *(_WORD *)((char *)&v16 + 1) = 2573;
  BYTE3(v16) = 0;
  a1 = v3;
  cntrl = (volatile signed __int64 *)this->this_request.__cntrl_;
  v19 = (std::__shared_weak_count *)cntrl;
  if ( cntrl )
    _InterlockedAdd64(cntrl + 1, 1u);
  v10.__cntrl_ = (std::__shared_weak_count *)&a1;
  v10.__ptr_ = 0;
  boost::bind<void,web::http::client::details::asio_context,boost::system::error_code const&,std::shared_ptr<web::http::client::details::asio_context>,boost::arg<1> (*)(void)>(
    &handler,
    web::http::client::details::asio_context::handle_chunk_header,
    v10,
    boost::asio::placeholders::error);
  std::mutex::lock((std::mutex *)v7);
  v11 = (boost::asio::basic_streambuf<std::allocator<char> > *)(v3 + 28);
  v12 = *(boost::asio::ssl::stream<boost::asio::basic_stream_socket<boost::asio::ip::tcp,boost::asio::stream_socket_service<boost::asio::ip::tcp> > &> **)(v7 + 72);
  if ( v12 )
    boost::asio::async_read_until<boost::asio::ssl::stream<boost::asio::basic_stream_socket<boost::asio::ip::tcp,boost::asio::stream_socket_service<boost::asio::ip::tcp>> &>,std::allocator<char>,boost::_bi::bind_t<void,boost::_mfi::mf1<void,web::http::client::details::asio_context,boost::system::error_code const&>,boost::_bi::list2<boost::_bi::value<std::shared_ptr<web::http::client::details::asio_context>>,boost::arg<1> (*)(void)>> const&>(
      v12,
      v11,
      (const std::string *)&v16,
      &handler);
  else
    boost::asio::async_read_until<boost::asio::basic_stream_socket<boost::asio::ip::tcp,boost::asio::stream_socket_service<boost::asio::ip::tcp>>,std::allocator<char>,boost::_bi::bind_t<void,boost::_mfi::mf1<void,web::http::client::details::asio_context,boost::system::error_code const&>,boost::_bi::list2<boost::_bi::value<std::shared_ptr<web::http::client::details::asio_context>>,boost::arg<1> (*)(void)>> const&>(
      (boost::asio::basic_stream_socket<boost::asio::ip::tcp,boost::asio::stream_socket_service<boost::asio::ip::tcp> > *)(v7 + 40),
      v11,
      (const std::string *)&v16,
      &handler);
  std::mutex::unlock((std::mutex *)v7);
  v13 = handler.l_.a1_.t_.__cntrl_;
  if ( handler.l_.a1_.t_.__cntrl_
    && !_InterlockedExchangeAdd64((volatile signed __int64 *)handler.l_.a1_.t_.__cntrl_ + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v13 + 16LL))(v13);
    std::__shared_weak_count::__release_weak(v13);
  }
  v14 = v19;
  if ( !v19 || _InterlockedExchangeAdd64((volatile signed __int64 *)v19 + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    if ( (v16 & 1) == 0 )
      return;
    goto LABEL_17;
  }
  (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v14 + 16LL))(v14);
  std::__shared_weak_count::__release_weak(v14);
  if ( (v16 & 1) != 0 )
LABEL_17:
    operator delete(ptr);
}


// Address: 0x26b9670 | Name: _ZZN3web4http6client7details12asio_context25handle_write_chunked_bodyERKN5boost6system10error_codeEENKUlN4pplx4taskImEEE_clESB_
void __fastcall web::http::client::details::asio_context::handle_write_chunked_body(boost::system::error_code const&)::{lambda(pplx::task<unsigned long>)#1}::operator()(
        const const struct __cppobj {const std::shared_ptr<web::http::client::details::asio_context> this_request;uint8_t *buf;const unsigned __int64 chunkSize;} *this,
        pplx::task<unsigned long> op)
{
  size_t v3; // rbx
  size_t v4; // rax
  _QWORD *ptr; // rcx
  __int64 v6; // r10
  __int64 v7; // rdi
  int v8; // edx
  size_t v9; // rdx
  int v10; // edi
  boost::asio::basic_streambuf<std::allocator<char> > *v11; // r14
  __int64 v12; // r15
  volatile signed __int64 *cntrl; // rax
  std::shared_ptr<web::http::client::details::asio_context> v14; // rdx
  boost::asio::ssl::stream<boost::asio::basic_stream_socket<boost::asio::ip::tcp,boost::asio::stream_socket_service<boost::asio::ip::tcp> > &> *v15; // rdi
  volatile signed __int64 *v16; // rax
  std::shared_ptr<web::http::client::details::asio_context> v17; // rdx
  boost::asio::ssl::stream<boost::asio::basic_stream_socket<boost::asio::ip::tcp,boost::asio::stream_socket_service<boost::asio::ip::tcp> > &> *v18; // rdi
  std::__shared_weak_count *v19; // rbx
  volatile signed __int64 *v20; // rbx
  std::__shared_weak_count *v21; // rbx
  _QWORD *v22; // [rsp+8h] [rbp-60h] BYREF
  std::__shared_weak_count *v23; // [rsp+10h] [rbp-58h]
  _QWORD *a1; // [rsp+18h] [rbp-50h] BYREF
  std::__shared_weak_count *v25; // [rsp+20h] [rbp-48h]
  boost::_bi::bind_t<void,boost::_mfi::mf1<void,web::http::client::details::asio_context,const boost::system::error_code &>,boost::_bi::list2<boost::_bi::value<std::shared_ptr<web::http::client::details::asio_context> >,boost::arg<1> (*)()> > handler; // [rsp+28h] [rbp-40h] BYREF

  v3 = pplx::task<unsigned long>::get((const pplx::task<unsigned long> *)op._M_Impl.__ptr_);
  v4 = web::http::details::chunked_encoding::add_chunked_delimiters(this->buf, this->chunkSize + 12, v3);
  ptr = this->this_request.__ptr_;
  v6 = *((_QWORD *)this->this_request.__ptr_ + 31);
  v7 = *((_QWORD *)this->this_request.__ptr_ + 34);
  v8 = *((_QWORD *)this->this_request.__ptr_ + 35) - v7;
  if ( v7 + v3 + 12 <= *((_QWORD *)this->this_request.__ptr_ + 35) )
    v8 = v3 + 12;
  v9 = v7 + v8;
  v10 = v9 - v6;
  if ( v6 + v4 <= v9 )
    v10 = v4;
  ptr[34] = v9;
  ptr[32] = v9;
  ptr[31] = v6 + v10;
  ptr[7] += v3;
  v11 = (boost::asio::basic_streambuf<std::allocator<char> > *)(ptr + 28);
  v12 = ptr[40];
  if ( v3 )
  {
    a1 = ptr;
    cntrl = (volatile signed __int64 *)this->this_request.__cntrl_;
    v25 = (std::__shared_weak_count *)cntrl;
    if ( cntrl )
      _InterlockedAdd64(cntrl + 1, 1u);
    v14.__cntrl_ = (std::__shared_weak_count *)&a1;
    v14.__ptr_ = 0;
    boost::bind<void,web::http::client::details::asio_context,boost::system::error_code const&,std::shared_ptr<web::http::client::details::asio_context>,boost::arg<1> (*)(void)>(
      &handler,
      web::http::client::details::asio_context::handle_write_chunked_body,
      v14,
      boost::asio::placeholders::error);
    std::mutex::lock((std::mutex *)v12);
    v15 = *(boost::asio::ssl::stream<boost::asio::basic_stream_socket<boost::asio::ip::tcp,boost::asio::stream_socket_service<boost::asio::ip::tcp> > &> **)(v12 + 72);
    if ( v15 )
      boost::asio::async_write<boost::asio::ssl::stream<boost::asio::basic_stream_socket<boost::asio::ip::tcp,boost::asio::stream_socket_service<boost::asio::ip::tcp>> &>,std::allocator<char>,boost::_bi::bind_t<void,boost::_mfi::mf1<void,web::http::client::details::asio_context,boost::system::error_code const&>,boost::_bi::list2<boost::_bi::value<std::shared_ptr<web::http::client::details::asio_context>>,boost::arg<1> (*)(void)>> const&>(
        v15,
        v11,
        &handler);
    else
      boost::asio::async_write<boost::asio::basic_stream_socket<boost::asio::ip::tcp,boost::asio::stream_socket_service<boost::asio::ip::tcp>>,std::allocator<char>,boost::_bi::bind_t<void,boost::_mfi::mf1<void,web::http::client::details::asio_context,boost::system::error_code const&>,boost::_bi::list2<boost::_bi::value<std::shared_ptr<web::http::client::details::asio_context>>,boost::arg<1> (*)(void)>> const&>(
        (boost::asio::basic_stream_socket<boost::asio::ip::tcp,boost::asio::stream_socket_service<boost::asio::ip::tcp> > *)(v12 + 40),
        v11,
        &handler);
    std::mutex::unlock((std::mutex *)v12);
    v19 = handler.l_.a1_.t_.__cntrl_;
    if ( handler.l_.a1_.t_.__cntrl_
      && !_InterlockedExchangeAdd64((volatile signed __int64 *)handler.l_.a1_.t_.__cntrl_ + 1, 0xFFFFFFFFFFFFFFFFLL) )
    {
      (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v19 + 16LL))(v19);
      std::__shared_weak_count::__release_weak(v19);
    }
    v20 = (volatile signed __int64 *)v25;
    if ( !v25 )
      return;
LABEL_25:
    if ( !_InterlockedExchangeAdd64(v20 + 1, 0xFFFFFFFFFFFFFFFFLL) )
    {
      (*(void (__fastcall **)(volatile signed __int64 *))(*v20 + 16))(v20);
      std::__shared_weak_count::__release_weak((std::__shared_weak_count *)v20);
    }
    return;
  }
  v22 = ptr;
  v16 = (volatile signed __int64 *)this->this_request.__cntrl_;
  v23 = (std::__shared_weak_count *)v16;
  if ( v16 )
    _InterlockedAdd64(v16 + 1, 1u);
  v17.__cntrl_ = (std::__shared_weak_count *)&v22;
  v17.__ptr_ = 0;
  boost::bind<void,web::http::client::details::asio_context,boost::system::error_code const&,std::shared_ptr<web::http::client::details::asio_context>,boost::arg<1> (*)(void)>(
    &handler,
    web::http::client::details::asio_context::handle_write_body,
    v17,
    boost::asio::placeholders::error);
  std::mutex::lock((std::mutex *)v12);
  v18 = *(boost::asio::ssl::stream<boost::asio::basic_stream_socket<boost::asio::ip::tcp,boost::asio::stream_socket_service<boost::asio::ip::tcp> > &> **)(v12 + 72);
  if ( v18 )
    boost::asio::async_write<boost::asio::ssl::stream<boost::asio::basic_stream_socket<boost::asio::ip::tcp,boost::asio::stream_socket_service<boost::asio::ip::tcp>> &>,std::allocator<char>,boost::_bi::bind_t<void,boost::_mfi::mf1<void,web::http::client::details::asio_context,boost::system::error_code const&>,boost::_bi::list2<boost::_bi::value<std::shared_ptr<web::http::client::details::asio_context>>,boost::arg<1> (*)(void)>> const&>(
      v18,
      v11,
      &handler);
  else
    boost::asio::async_write<boost::asio::basic_stream_socket<boost::asio::ip::tcp,boost::asio::stream_socket_service<boost::asio::ip::tcp>>,std::allocator<char>,boost::_bi::bind_t<void,boost::_mfi::mf1<void,web::http::client::details::asio_context,boost::system::error_code const&>,boost::_bi::list2<boost::_bi::value<std::shared_ptr<web::http::client::details::asio_context>>,boost::arg<1> (*)(void)>> const&>(
      (boost::asio::basic_stream_socket<boost::asio::ip::tcp,boost::asio::stream_socket_service<boost::asio::ip::tcp> > *)(v12 + 40),
      v11,
      &handler);
  std::mutex::unlock((std::mutex *)v12);
  v21 = handler.l_.a1_.t_.__cntrl_;
  if ( handler.l_.a1_.t_.__cntrl_
    && !_InterlockedExchangeAdd64((volatile signed __int64 *)handler.l_.a1_.t_.__cntrl_ + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v21 + 16LL))(v21);
    std::__shared_weak_count::__release_weak(v21);
  }
  v20 = (volatile signed __int64 *)v23;
  if ( v23 )
    goto LABEL_25;
}


// Address: 0x26ba9f0 | Name: _ZZN3web4http6client7details12asio_context23handle_write_large_bodyERKN5boost6system10error_codeEENKUlN4pplx4taskImEEE_clESB_
void __fastcall web::http::client::details::asio_context::handle_write_large_body(boost::system::error_code const&)::{lambda(pplx::task<unsigned long>)#1}::operator()(
        const const struct __cppobj {const std::shared_ptr<web::http::client::details::asio_context> this_request;} *this,
        pplx::task<unsigned long> op)
{
  unsigned __int64 v3; // rax
  _QWORD *ptr; // rbx
  __int64 v5; // rcx
  int v6; // edi
  __int64 v7; // rax
  __int64 v8; // r15
  volatile signed __int64 *cntrl; // rax
  std::shared_ptr<web::http::client::details::asio_context> v10; // rdx
  boost::asio::basic_streambuf<std::allocator<char> > *v11; // rbx
  boost::asio::ssl::stream<boost::asio::basic_stream_socket<boost::asio::ip::tcp,boost::asio::stream_socket_service<boost::asio::ip::tcp> > &> *v12; // rdi
  std::__shared_weak_count *v13; // rbx
  std::__shared_weak_count *v14; // rbx
  __int128 v15; // [rsp+0h] [rbp-88h] BYREF
  void *v16; // [rsp+10h] [rbp-78h]
  _QWORD *a1; // [rsp+28h] [rbp-60h] BYREF
  std::__shared_weak_count *v18; // [rsp+30h] [rbp-58h]
  boost::_bi::bind_t<void,boost::_mfi::mf1<void,web::http::client::details::asio_context,const boost::system::error_code &>,boost::_bi::list2<boost::_bi::value<std::shared_ptr<web::http::client::details::asio_context> >,boost::arg<1> (*)()> > handler; // [rsp+38h] [rbp-50h] BYREF

  v3 = pplx::task<unsigned long>::get((const pplx::task<unsigned long> *)op._M_Impl.__ptr_);
  ptr = this->this_request.__ptr_;
  if ( !v3 )
  {
    v16 = operator new(0x60u);
    v15 = xmmword_3E7220;
    strcpy((char *)v16, "Unexpected end of request body stream encountered before Content-Length satisfied.");
    web::http::http_exception::http_exception((web::http::http_exception *)&handler, (const utility::string_t *)&v15);
    web::http::client::details::asio_context::report_exception<web::http::http_exception>(
      (web::http::client::details::asio_context *)ptr,
      (const web::http::http_exception *)&handler);
  }
  ptr[7] += v3;
  v5 = ptr[34];
  v6 = ptr[35] - v5;
  if ( v5 + v3 <= ptr[35] )
    v6 = v3;
  v7 = v5 + v6;
  ptr[34] = v7;
  ptr[32] = v7;
  v8 = ptr[40];
  a1 = ptr;
  cntrl = (volatile signed __int64 *)this->this_request.__cntrl_;
  v18 = (std::__shared_weak_count *)cntrl;
  if ( cntrl )
    _InterlockedAdd64(cntrl + 1, 1u);
  v10.__cntrl_ = (std::__shared_weak_count *)&a1;
  v10.__ptr_ = 0;
  boost::bind<void,web::http::client::details::asio_context,boost::system::error_code const&,std::shared_ptr<web::http::client::details::asio_context>,boost::arg<1> (*)(void)>(
    &handler,
    web::http::client::details::asio_context::handle_write_large_body,
    v10,
    boost::asio::placeholders::error);
  std::mutex::lock((std::mutex *)v8);
  v11 = (boost::asio::basic_streambuf<std::allocator<char> > *)(ptr + 28);
  v12 = *(boost::asio::ssl::stream<boost::asio::basic_stream_socket<boost::asio::ip::tcp,boost::asio::stream_socket_service<boost::asio::ip::tcp> > &> **)(v8 + 72);
  if ( v12 )
    boost::asio::async_write<boost::asio::ssl::stream<boost::asio::basic_stream_socket<boost::asio::ip::tcp,boost::asio::stream_socket_service<boost::asio::ip::tcp>> &>,std::allocator<char>,boost::_bi::bind_t<void,boost::_mfi::mf1<void,web::http::client::details::asio_context,boost::system::error_code const&>,boost::_bi::list2<boost::_bi::value<std::shared_ptr<web::http::client::details::asio_context>>,boost::arg<1> (*)(void)>> const&>(
      v12,
      v11,
      &handler);
  else
    boost::asio::async_write<boost::asio::basic_stream_socket<boost::asio::ip::tcp,boost::asio::stream_socket_service<boost::asio::ip::tcp>>,std::allocator<char>,boost::_bi::bind_t<void,boost::_mfi::mf1<void,web::http::client::details::asio_context,boost::system::error_code const&>,boost::_bi::list2<boost::_bi::value<std::shared_ptr<web::http::client::details::asio_context>>,boost::arg<1> (*)(void)>> const&>(
      (boost::asio::basic_stream_socket<boost::asio::ip::tcp,boost::asio::stream_socket_service<boost::asio::ip::tcp> > *)(v8 + 40),
      v11,
      &handler);
  std::mutex::unlock((std::mutex *)v8);
  v13 = handler.l_.a1_.t_.__cntrl_;
  if ( handler.l_.a1_.t_.__cntrl_
    && !_InterlockedExchangeAdd64((volatile signed __int64 *)handler.l_.a1_.t_.__cntrl_ + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v13 + 16LL))(v13);
    std::__shared_weak_count::__release_weak(v13);
  }
  v14 = v18;
  if ( v18 )
  {
    if ( !_InterlockedExchangeAdd64((volatile signed __int64 *)v18 + 1, 0xFFFFFFFFFFFFFFFFLL) )
    {
      (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v14 + 16LL))(v14);
      std::__shared_weak_count::__release_weak(v14);
    }
  }
}


// Address: 0x26bb810 | Name: _ZN3web4http6client7details12asio_context14handle_connectERKN5boost6system10error_codeENS4_4asio2ip23basic_resolver_iteratorINSA_3tcpEEE
void __fastcall web::http::client::details::asio_context::handle_connect(
        web::http::client::details::asio_context *this,
        const boost::system::error_code *ec,
        __int64 **rdx0)
{
  __int64 v4; // rsi
  volatile signed __int64 *v5; // r15
  boost::asio::detail::socket_addr_type base; // xmm0
  volatile signed __int64 *v7; // rbx
  std::__shared_weak_count *v8; // rbx
  __int64 v9; // r12
  __int64 v10; // rbx
  boost::asio::detail::socket_addr_type v11; // xmm0
  __int64 v12; // r12
  std::__shared_weak_count *v13; // rdi
  __int64 *v14; // rcx
  __int64 v15; // rax
  volatile signed __int64 *v16; // rbx
  volatile signed __int64 **v17; // rdx
  volatile signed __int64 *v18; // rcx
  std::shared_ptr<web::http::client::details::asio_context> v19; // rdx
  std::__shared_weak_count *cntrl; // rbx
  std::__shared_weak_count *v21; // rbx
  std::__shared_weak_count *v22; // rbx
  std::__shared_weak_count *v23; // rbx
  _QWORD *exception; // rax
  boost::asio::basic_socket<boost::asio::ip::tcp,boost::asio::stream_socket_service<boost::asio::ip::tcp> >::endpoint_type a3; // [rsp+0h] [rbp-108h] BYREF
  _BYTE v26[16]; // [rsp+20h] [rbp-E8h] BYREF
  void *v27; // [rsp+30h] [rbp-D8h]
  _BYTE v28[16]; // [rsp+38h] [rbp-D0h] BYREF
  void *ptr; // [rsp+48h] [rbp-C0h]
  __int64 a1; // [rsp+58h] [rbp-B0h] BYREF
  std::__shared_weak_count *v31; // [rsp+60h] [rbp-A8h]
  __int64 *v32; // [rsp+68h] [rbp-A0h] BYREF
  std::__shared_weak_count *v33; // [rsp+70h] [rbp-98h]
  __int64 v34; // [rsp+78h] [rbp-90h]
  boost::asio::basic_socket<boost::asio::ip::tcp,boost::asio::stream_socket_service<boost::asio::ip::tcp> >::endpoint_type peer_endpoint; // [rsp+80h] [rbp-88h] BYREF
  boost::_bi::bind_t<void,boost::_mfi::mf2<void,web::http::client::details::asio_context,const boost::system::error_code &,boost::asio::ip::basic_resolver_iterator<boost::asio::ip::tcp> >,boost::_bi::list3<boost::_bi::value<std::shared_ptr<web::http::client::details::asio_context> >,boost::arg<1> (*)(),boost::_bi::value<boost::asio::ip::basic_resolver_iterator<boost::asio::ip::tcp> > > > handler; // [rsp+A8h] [rbp-60h] BYREF

  web::http::client::details::asio_context::timeout_timer::reset((web::http::client::details::asio_context::timeout_timer *)((char *)this + 128));
  if ( ec->m_val == 125 )
  {
    *(_QWORD *)&a3.impl_.data_.v6.sin6_addr.__u6_addr32[2] = operator new(0x20u);
    a3.impl_.data_.base = (boost::asio::detail::socket_addr_type)xmmword_3E5070;
    strcpy(*(char **)&a3.impl_.data_.v6.sin6_addr.__u6_addr32[2], "Request canceled by user.");
    web::http::client::details::request_context::report_error(
      (web::http::client::details::request_context *)this,
      0x7Du,
      (const std::string *)&a3);
  }
  if ( !ec->m_val )
  {
    web::http::client::details::asio_context::write_request(this);
    return;
  }
  if ( !*rdx0 )
  {
    *(_QWORD *)&a3.impl_.data_.v6.sin6_addr.__u6_addr32[2] = operator new(0x30u);
    a3.impl_.data_.base = (boost::asio::detail::socket_addr_type)xmmword_3E8530;
    strcpy(*(char **)&a3.impl_.data_.v6.sin6_addr.__u6_addr32[2], "Failed to connect to any resolved endpoint");
    web::http::client::details::asio_context::report_error(
      this,
      (const utility::string_t *)&a3,
      ec,
      web::http::client::details::httpclient_errorcode_context::connect);
  }
  v4 = *((_QWORD *)this + 1);
  v5 = (volatile signed __int64 *)*((_QWORD *)this + 2);
  if ( v5 )
    _InterlockedAdd64(v5 + 1, 1u);
  web::http::client::details::asio_connection_pool::obtain(
    (__int64 *)&a3,
    (web::http::client::details::asio_connection_pool *)(v4 + 776));
  base = a3.impl_.data_.base;
  a3.impl_.data_.base = 0;
  v7 = (volatile signed __int64 *)*((_QWORD *)this + 41);
  *((boost::asio::detail::socket_addr_type *)this + 20) = base;
  if ( v7 && !_InterlockedExchangeAdd64(v7 + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(volatile signed __int64 *))(*v7 + 16))(v7);
    std::__shared_weak_count::__release_weak((std::__shared_weak_count *)v7);
  }
  v8 = *(std::__shared_weak_count **)a3.impl_.data_.v6.sin6_addr.__u6_addr8;
  if ( *(_QWORD *)a3.impl_.data_.v6.sin6_addr.__u6_addr8
    && !_InterlockedExchangeAdd64(
          (volatile signed __int64 *)(*(_QWORD *)a3.impl_.data_.v6.sin6_addr.__u6_addr8 + 8LL),
          0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v8 + 16LL))(v8);
    std::__shared_weak_count::__release_weak(v8);
  }
  v9 = **rdx0;
  v10 = 80LL * (_QWORD)rdx0[2];
  v11 = *(boost::asio::detail::socket_addr_type *)(v9 + v10);
  *(in6_addr_0 *)((char *)&a3.impl_.data_.v6.sin6_addr + 4) = *(in6_addr_0 *)(v9 + v10 + 12);
  a3.impl_.data_.base = v11;
  std::string::basic_string(v26, v9 + v10 + 32);
  std::string::basic_string(v28, v9 + v10 + 56);
  v12 = *((_QWORD *)this + 40);
  a1 = *((_QWORD *)this + 12);
  v13 = (std::__shared_weak_count *)*((_QWORD *)this + 13);
  if ( !v13 )
  {
    v31 = 0;
LABEL_47:
    exception = __cxa_allocate_exception(8u);
    *exception = (char *)&`vtable for'std::bad_weak_ptr + 16;
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::bad_weak_ptr,
      (void (*)(void *))&std::bad_weak_ptr::~bad_weak_ptr);
  }
  v31 = (std::__shared_weak_count *)std::__shared_weak_count::lock(v13);
  if ( !v31 )
    goto LABEL_47;
  v14 = *rdx0;
  v15 = (__int64)rdx0[2] + 1;
  rdx0[2] = (__int64 *)v15;
  if ( v15 == 0xCCCCCCCCCCCCCCCDLL * ((v14[1] - *v14) >> 4) )
  {
    v16 = rdx0[1];
    *(_OWORD *)rdx0 = 0;
    if ( v16 && !_InterlockedExchangeAdd64(v16 + 1, 0xFFFFFFFFFFFFFFFFLL) )
    {
      (*(void (__fastcall **)(volatile signed __int64 *))(*v16 + 16))(v16);
      std::__shared_weak_count::__release_weak((std::__shared_weak_count *)v16);
    }
    v17 = (volatile signed __int64 **)(rdx0 + 1);
    rdx0[2] = 0;
    v14 = *rdx0;
    v15 = 0;
  }
  else
  {
    v17 = (volatile signed __int64 **)(rdx0 + 1);
  }
  v32 = v14;
  v18 = *v17;
  v33 = (std::__shared_weak_count *)v18;
  if ( v18 )
  {
    _InterlockedAdd64(v18 + 1, 1u);
    v15 = (__int64)rdx0[2];
  }
  v34 = v15;
  v19.__cntrl_ = (std::__shared_weak_count *)&a1;
  v19.__ptr_ = 0;
  boost::bind<void,web::http::client::details::asio_context,boost::system::error_code const&,boost::asio::ip::basic_resolver_iterator<boost::asio::ip::tcp>,std::shared_ptr<web::http::client::details::asio_context>,boost::arg<1> (*)(void),boost::asio::ip::basic_resolver_iterator<boost::asio::ip::tcp>>(
    &handler,
    web::http::client::details::asio_context::handle_connect,
    v19,
    boost::asio::placeholders::error,
    (__int64 *)&v32);
  std::mutex::lock((std::mutex *)v12);
  peer_endpoint = a3;
  boost::asio::basic_socket<boost::asio::ip::tcp,boost::asio::stream_socket_service<boost::asio::ip::tcp>>::async_connect<boost::_bi::bind_t<void,boost::_mfi::mf2<void,web::http::client::details::asio_context,boost::system::error_code const&,boost::asio::ip::basic_resolver_iterator<boost::asio::ip::tcp>>,boost::_bi::list3<boost::_bi::value<std::shared_ptr<web::http::client::details::asio_context>>,boost::arg<1> (*)(void),boost::_bi::value<boost::asio::ip::basic_resolver_iterator<boost::asio::ip::tcp>>>> const&>(
    (boost::asio::basic_socket<boost::asio::ip::tcp,boost::asio::stream_socket_service<boost::asio::ip::tcp> > *)(v12 + 40),
    &peer_endpoint,
    &handler);
  std::mutex::unlock((std::mutex *)v12);
  cntrl = handler.l_.a3_.t_.values_.__cntrl_;
  if ( handler.l_.a3_.t_.values_.__cntrl_
    && !_InterlockedExchangeAdd64(
          (volatile signed __int64 *)handler.l_.a3_.t_.values_.__cntrl_ + 1,
          0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)cntrl + 16LL))(cntrl);
    std::__shared_weak_count::__release_weak(cntrl);
  }
  v21 = handler.l_.a1_.t_.__cntrl_;
  if ( handler.l_.a1_.t_.__cntrl_
    && !_InterlockedExchangeAdd64((volatile signed __int64 *)handler.l_.a1_.t_.__cntrl_ + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v21 + 16LL))(v21);
    std::__shared_weak_count::__release_weak(v21);
  }
  v22 = v33;
  if ( v33 && !_InterlockedExchangeAdd64((volatile signed __int64 *)v33 + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v22 + 16LL))(v22);
    std::__shared_weak_count::__release_weak(v22);
  }
  v23 = v31;
  if ( v31 && !_InterlockedExchangeAdd64((volatile signed __int64 *)v31 + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v23 + 16LL))(v23);
    std::__shared_weak_count::__release_weak(v23);
    if ( (v28[0] & 1) == 0 )
    {
LABEL_37:
      if ( (v26[0] & 1) == 0 )
        goto LABEL_38;
LABEL_42:
      operator delete(v27);
      if ( !v5 )
        return;
      goto LABEL_43;
    }
  }
  else if ( (v28[0] & 1) == 0 )
  {
    goto LABEL_37;
  }
  operator delete(ptr);
  if ( (v26[0] & 1) != 0 )
    goto LABEL_42;
LABEL_38:
  if ( !v5 )
    return;
LABEL_43:
  if ( !_InterlockedExchangeAdd64(v5 + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(volatile signed __int64 *))(*v5 + 16))(v5);
    std::__shared_weak_count::__release_weak((std::__shared_weak_count *)v5);
  }
}


// Address: 0x26bd050 | Name: _ZN3web4http6client7details20asio_connection_poolD2Ev
void __fastcall web::http::client::details::asio_connection_pool::~asio_connection_pool(
        web::http::client::details::asio_connection_pool *this)
{
  std::mutex *v2; // r14
  __int64 *v3; // rbx
  __int64 *i; // r15
  __int64 v5; // r13
  __int64 v6; // r14
  __int64 v7; // r15
  volatile signed __int64 *v8; // rbx
  void *v9; // rdi

  v2 = (std::mutex *)((char *)this + 48);
  std::mutex::lock((std::mutex *)((char *)this + 48));
  v3 = (__int64 *)*((_QWORD *)this + 3);
  for ( i = (__int64 *)*((_QWORD *)this + 4); i != v3; v3 += 2 )
  {
    v5 = *v3;
    boost::system::system_category();
    if ( *(_BYTE *)(v5 + 144) )
    {
      boost::asio::detail::epoll_reactor::cancel_timer<boost::asio::time_traits<boost::posix_time::ptime>>(
        *(boost::asio::detail::epoll_reactor **)(*(_QWORD *)(v5 + 128) + 104LL),
        (boost::asio::detail::timer_queue<boost::asio::time_traits<boost::posix_time::ptime> > *)(*(_QWORD *)(v5 + 128)
                                                                                                + 40LL),
        (boost::asio::detail::timer_queue<boost::asio::time_traits<boost::posix_time::ptime> >::per_timer_data *)(v5 + 152),
        0xFFFFFFFFFFFFFFFFLL);
      *(_BYTE *)(v5 + 144) = 0;
    }
    boost::system::system_category();
  }
  std::mutex::unlock(v2);
  std::mutex::~mutex(v2);
  v6 = *((_QWORD *)this + 3);
  if ( v6 )
  {
    v7 = *((_QWORD *)this + 4);
    if ( v7 == v6 )
    {
      v9 = (void *)*((_QWORD *)this + 3);
    }
    else
    {
      do
      {
        while ( 1 )
        {
          v8 = *(volatile signed __int64 **)(v7 - 8);
          v7 -= 16;
          if ( v8 )
          {
            if ( !_InterlockedExchangeAdd64(v8 + 1, 0xFFFFFFFFFFFFFFFFLL) )
              break;
          }
          if ( v6 == v7 )
            goto LABEL_12;
        }
        (*(void (__fastcall **)(volatile signed __int64 *))(*v8 + 16))(v8);
        std::__shared_weak_count::__release_weak((std::__shared_weak_count *)v8);
      }
      while ( v6 != v7 );
LABEL_12:
      v9 = (void *)*((_QWORD *)this + 3);
    }
    *((_QWORD *)this + 4) = v6;
    operator delete(v9);
  }
}


// Address: 0x26bea20 | Name: _ZN3web4http6client7details11asio_clientC2ENS_3uriENS1_18http_client_configE
unsigned __int64 __fastcall web::http::client::details::asio_client::asio_client(
        __int64 a1,
        char *a2,
        web::http::client::http_client_config *a3)
{
  char v4; // r12
  __int64 v5; // rbp
  char v6; // r14
  __int64 v7; // r15
  char v8; // r13
  __int64 v9; // rax
  __int64 v10; // rax
  __int64 v11; // rax
  __int64 v12; // rax
  __int64 v13; // rax
  __int64 v14; // rcx
  __int64 v15; // rax
  __int64 v16; // rax
  __int64 v17; // rax
  __int64 v18; // rax
  __int64 v19; // rax
  crossplat::threadpool *v20; // r14
  unsigned __int64 v21; // rax
  bool v22; // al
  boost::asio::detail::service_registry *v23; // rdi
  boost::asio::ip::resolver_service<boost::asio::ip::tcp> *v24; // rax
  char v26; // [rsp+0h] [rbp-2B8h]
  char v27; // [rsp+1h] [rbp-2B7h]
  char v28; // [rsp+2h] [rbp-2B6h]
  char v29; // [rsp+3h] [rbp-2B5h]
  int v30; // [rsp+4h] [rbp-2B4h]
  __int64 v31; // [rsp+8h] [rbp-2B0h]
  __int64 v32; // [rsp+10h] [rbp-2A8h]
  __int64 v33; // [rsp+18h] [rbp-2A0h]
  __int64 v34; // [rsp+20h] [rbp-298h]
  __int64 v35; // [rsp+28h] [rbp-290h]
  boost::asio::io_service::service::key_0 key; // [rsp+30h] [rbp-288h] BYREF
  _QWORD v37[79]; // [rsp+40h] [rbp-278h] BYREF

  v37[72] = __readfsqword(0x28u);
  v29 = *a2;
  *(_QWORD *)((char *)&v37[70] + 7) = *((_QWORD *)a2 + 1);
  v37[70] = *(_QWORD *)(a2 + 1);
  v35 = *((_QWORD *)a2 + 2);
  *(_OWORD *)a2 = 0;
  *((_QWORD *)a2 + 2) = 0;
  v4 = a2[24];
  *(_QWORD *)((char *)&v37[68] + 7) = *((_QWORD *)a2 + 4);
  v37[68] = *(_QWORD *)(a2 + 25);
  v5 = *((_QWORD *)a2 + 5);
  *(_OWORD *)(a2 + 24) = 0;
  *((_QWORD *)a2 + 5) = 0;
  v6 = a2[48];
  *(_QWORD *)((char *)&v37[66] + 7) = *((_QWORD *)a2 + 7);
  v37[66] = *(_QWORD *)(a2 + 49);
  v7 = *((_QWORD *)a2 + 8);
  *((_OWORD *)a2 + 3) = 0;
  *((_QWORD *)a2 + 8) = 0;
  v8 = a2[72];
  v9 = *(_QWORD *)(a2 + 73);
  *(_QWORD *)((char *)&v37[64] + 7) = *((_QWORD *)a2 + 10);
  v37[64] = v9;
  v34 = *((_QWORD *)a2 + 11);
  *(_OWORD *)(a2 + 72) = 0;
  *((_QWORD *)a2 + 11) = 0;
  v28 = a2[96];
  v10 = *(_QWORD *)(a2 + 97);
  *(_QWORD *)((char *)&v37[62] + 7) = *((_QWORD *)a2 + 13);
  v37[62] = v10;
  v33 = *((_QWORD *)a2 + 14);
  *((_OWORD *)a2 + 6) = 0;
  *((_QWORD *)a2 + 14) = 0;
  v27 = a2[120];
  v11 = *(_QWORD *)(a2 + 121);
  *(_QWORD *)((char *)&v37[60] + 7) = *((_QWORD *)a2 + 16);
  v37[60] = v11;
  v32 = *((_QWORD *)a2 + 17);
  *(_OWORD *)(a2 + 120) = 0;
  *((_QWORD *)a2 + 17) = 0;
  v26 = a2[144];
  v12 = *(_QWORD *)(a2 + 145);
  *(_QWORD *)((char *)&v37[58] + 7) = *((_QWORD *)a2 + 19);
  v37[58] = v12;
  v31 = *((_QWORD *)a2 + 20);
  *((_OWORD *)a2 + 9) = 0;
  *((_QWORD *)a2 + 20) = 0;
  v30 = *((_DWORD *)a2 + 42);
  web::http::client::http_client_config::http_client_config((web::http::client::http_client_config *)v37, a3);
  *(_QWORD *)a1 = &off_29C7988;
  *(_BYTE *)(a1 + 8) = v29;
  v13 = v37[70];
  *(_QWORD *)(a1 + 16) = *(_QWORD *)((char *)&v37[70] + 7);
  *(_QWORD *)(a1 + 9) = v13;
  *(_QWORD *)(a1 + 24) = v35;
  memset(&v37[70], 0, 15);
  *(_BYTE *)(a1 + 32) = v4;
  v14 = *(_QWORD *)((char *)&v37[68] + 7);
  *(_QWORD *)(a1 + 33) = v37[68];
  *(_QWORD *)(a1 + 40) = v14;
  *(_QWORD *)(a1 + 48) = v5;
  memset(&v37[68], 0, 15);
  *(_BYTE *)(a1 + 56) = v6;
  v15 = v37[66];
  *(_QWORD *)(a1 + 64) = *(_QWORD *)((char *)&v37[66] + 7);
  *(_QWORD *)(a1 + 57) = v15;
  *(_QWORD *)(a1 + 72) = v7;
  memset(&v37[66], 0, 15);
  *(_BYTE *)(a1 + 80) = v8;
  v16 = v37[64];
  *(_QWORD *)(a1 + 88) = *(_QWORD *)((char *)&v37[64] + 7);
  *(_QWORD *)(a1 + 81) = v16;
  *(_QWORD *)(a1 + 96) = v34;
  memset(&v37[64], 0, 15);
  *(_BYTE *)(a1 + 104) = v28;
  v17 = v37[62];
  *(_QWORD *)(a1 + 112) = *(_QWORD *)((char *)&v37[62] + 7);
  *(_QWORD *)(a1 + 105) = v17;
  *(_QWORD *)(a1 + 120) = v33;
  memset(&v37[62], 0, 15);
  *(_BYTE *)(a1 + 128) = v27;
  v18 = v37[60];
  *(_QWORD *)(a1 + 136) = *(_QWORD *)((char *)&v37[60] + 7);
  *(_QWORD *)(a1 + 129) = v18;
  *(_QWORD *)(a1 + 144) = v32;
  memset(&v37[60], 0, 15);
  *(_BYTE *)(a1 + 152) = v26;
  v19 = v37[58];
  *(_QWORD *)(a1 + 160) = *(_QWORD *)((char *)&v37[58] + 7);
  *(_QWORD *)(a1 + 153) = v19;
  *(_QWORD *)(a1 + 168) = v31;
  memset(&v37[58], 0, 15);
  *(_DWORD *)(a1 + 176) = v30;
  web::http::client::http_client_config::http_client_config(
    (web::http::client::http_client_config *)(a1 + 192),
    (web::http::client::http_client_config *)v37);
  *(_BYTE *)(a1 + 656) = 0;
  *(_OWORD *)(a1 + 740) = 0;
  *(_OWORD *)(a1 + 728) = 0;
  *(_OWORD *)(a1 + 712) = 0;
  *(_OWORD *)(a1 + 696) = 0;
  *(_OWORD *)(a1 + 680) = 0;
  *(_OWORD *)(a1 + 664) = 0;
  web::http::client::http_client_config::~http_client_config((web::http::client::http_client_config *)v37);
  *(_OWORD *)(a1 + 760) = 0;
  *(_QWORD *)a1 = off_29C6CB8;
  v20 = crossplat::threadpool::shared_instance();
  v21 = *(unsigned __int8 *)(a1 + 32);
  if ( (v21 & 1) != 0 )
  {
    if ( *(_QWORD *)(a1 + 40) != 5 )
      goto LABEL_6;
  }
  else if ( v21 >> 1 != 5 )
  {
    goto LABEL_6;
  }
  if ( !(unsigned int)std::string::compare(a1 + 32, 0, -1, "https", 5) )
  {
    v22 = *(_DWORD *)(a1 + 400) != 3;
    goto LABEL_7;
  }
LABEL_6:
  v22 = 0;
LABEL_7:
  *(_QWORD *)(a1 + 776) = (char *)v20 + 24;
  *(_DWORD *)(a1 + 784) = 30;
  *(_BYTE *)(a1 + 788) = v22;
  *(_QWORD *)(a1 + 792) = a1 + 592;
  *(_OWORD *)(a1 + 848) = 0;
  *(_OWORD *)(a1 + 832) = 0;
  *(_OWORD *)(a1 + 816) = 0;
  *(_OWORD *)(a1 + 800) = 0;
  v23 = (boost::asio::detail::service_registry *)*((_QWORD *)crossplat::threadpool::shared_instance() + 3);
  key.type_info_ = (const std::type_info *)&`typeinfo for'boost::asio::detail::typeid_wrapper<boost::asio::ip::resolver_service<boost::asio::ip::tcp>>;
  key.id_ = 0;
  v24 = (boost::asio::ip::resolver_service<boost::asio::ip::tcp> *)boost::asio::detail::service_registry::do_use_service(
                                                                     v23,
                                                                     &key,
                                                                     boost::asio::detail::service_registry::create<boost::asio::ip::resolver_service<boost::asio::ip::tcp>>);
  *(_QWORD *)(a1 + 864) = v24;
  *(_OWORD *)(a1 + 872) = 0;
  boost::asio::ip::resolver_service<boost::asio::ip::tcp>::construct(
    v24,
    (boost::asio::ip::resolver_service<boost::asio::ip::tcp>::implementation_type *)(a1 + 872));
  return __readfsqword(0x28u);
}


// Address: 0x26c0320 | Name: _GLOBAL__sub_I_http_client_asio.cpp
void __cdecl GLOBAL__sub_I_http_client_asio_cpp()
{
  qword_2B12928 = (__int64)boost::system::generic_category();
  qword_2B12930 = (__int64)boost::system::generic_category();
  qword_2B12938 = (__int64)boost::system::system_category();
  qword_2B12940 = (__int64)boost::system::system_category();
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


