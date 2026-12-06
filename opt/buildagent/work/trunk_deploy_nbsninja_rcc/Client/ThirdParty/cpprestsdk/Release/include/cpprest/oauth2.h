// Address: 0x26bdec0 | Name: _ZN3web4http6oauth27details14oauth2_handlerD2Ev
void __fastcall web::http::oauth2::details::oauth2_handler::~oauth2_handler(
        web::http::oauth2::details::oauth2_handler *this)
{
  volatile signed __int64 *cntrl; // r14
  volatile signed __int64 *v2; // r14
  std::__shared_weak_count *v3; // rdi

  this->_vptr$http_pipeline_stage = (int (**)(void))off_29C7AE8;
  cntrl = (volatile signed __int64 *)this->m_config.__cntrl_;
  if ( cntrl && !_InterlockedExchangeAdd64(cntrl + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(volatile signed __int64 *))(*cntrl + 16))(cntrl);
    std::__shared_weak_count::__release_weak((std::__shared_weak_count *)cntrl);
  }
  this->_vptr$http_pipeline_stage = (int (**)(void))&off_29C6F48;
  v2 = (volatile signed __int64 *)this->m_next_stage.__cntrl_;
  if ( v2 && !_InterlockedExchangeAdd64(v2 + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(volatile signed __int64 *))(*v2 + 16))(v2);
    std::__shared_weak_count::__release_weak((std::__shared_weak_count *)v2);
  }
  v3 = this->__weak_this_.__cntrl_;
  if ( v3 )
    std::__shared_weak_count::__release_weak(v3);
}


// Address: 0x26bdf50 | Name: _ZN3web4http6oauth27details14oauth2_handlerD0Ev
void __fastcall web::http::oauth2::details::oauth2_handler::~oauth2_handler(
        web::http::oauth2::details::oauth2_handler *this)
{
  volatile signed __int64 *cntrl; // r14
  volatile signed __int64 *v3; // r14
  std::__shared_weak_count *v4; // rdi

  this->_vptr$http_pipeline_stage = (int (**)(void))off_29C7AE8;
  cntrl = (volatile signed __int64 *)this->m_config.__cntrl_;
  if ( cntrl && !_InterlockedExchangeAdd64(cntrl + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(volatile signed __int64 *))(*cntrl + 16))(cntrl);
    std::__shared_weak_count::__release_weak((std::__shared_weak_count *)cntrl);
  }
  this->_vptr$http_pipeline_stage = (int (**)(void))&off_29C6F48;
  v3 = (volatile signed __int64 *)this->m_next_stage.__cntrl_;
  if ( v3 && !_InterlockedExchangeAdd64(v3 + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(volatile signed __int64 *))(*v3 + 16))(v3);
    std::__shared_weak_count::__release_weak((std::__shared_weak_count *)v3);
  }
  v4 = this->__weak_this_.__cntrl_;
  if ( v4 )
    std::__shared_weak_count::__release_weak(v4);
  operator delete(this);
}


// Address: 0x26bdfe0 | Name: _ZN3web4http6oauth27details14oauth2_handler9propagateENS0_12http_requestE
web::http::oauth2::details::oauth2_handler *__fastcall web::http::oauth2::details::oauth2_handler::propagate(
        web::http::oauth2::details::oauth2_handler *this,
        web::http::http_request request)
{
  std::__shared_weak_count *cntrl; // rbx
  const web::http::oauth2::experimental::oauth2_config *v4; // rdi
  __int64 v5; // rsi
  volatile signed __int64 *v6; // rax
  std::__shared_weak_count *v7; // rbx
  __int64 v9; // [rsp+0h] [rbp-28h] BYREF
  std::__shared_weak_count *v10; // [rsp+8h] [rbp-20h]

  cntrl = request._m_impl.__cntrl_;
  v4 = (const web::http::oauth2::experimental::oauth2_config *)*((_QWORD *)request._m_impl.__ptr_ + 5);
  if ( v4 )
    web::http::oauth2::experimental::oauth2_config::_authenticate_request(
      v4,
      (web::http::http_request *)request._m_impl.__cntrl_);
  v5 = *((_QWORD *)request._m_impl.__ptr_ + 3);
  v9 = *(_QWORD *)cntrl;
  v6 = (volatile signed __int64 *)*((_QWORD *)cntrl + 1);
  v10 = (std::__shared_weak_count *)v6;
  if ( v6 )
    _InterlockedAdd64(v6 + 1, 1u);
  (*(void (__fastcall **)(web::http::oauth2::details::oauth2_handler *, __int64, __int64 *))(*(_QWORD *)v5 + 16LL))(
    this,
    v5,
    &v9);
  v7 = v10;
  if ( v10 && !_InterlockedExchangeAdd64((volatile signed __int64 *)v10 + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v7 + 16LL))(v7);
    std::__shared_weak_count::__release_weak(v7);
  }
  return this;
}


// Address: 0x26be0b0 | Name: _ZNK3web4http6oauth212experimental13oauth2_config21_authenticate_requestERNS0_12http_requestE
void __fastcall web::http::oauth2::experimental::oauth2_config::_authenticate_request(
        const web::http::oauth2::experimental::oauth2_config *this,
        web::http::http_request *req)
{
  web::http::http_headers *v2; // r14
  void *v3; // rdi
  _BYTE v4[16]; // [rsp+8h] [rbp-160h] BYREF
  void *v5; // [rsp+18h] [rbp-150h]
  char v6; // [rsp+20h] [rbp-148h]
  void *v7; // [rsp+30h] [rbp-138h]
  char v8; // [rsp+38h] [rbp-130h]
  void *v9; // [rsp+48h] [rbp-120h]
  char v10; // [rsp+50h] [rbp-118h]
  void *v11; // [rsp+60h] [rbp-108h]
  char v12; // [rsp+68h] [rbp-100h]
  void *v13; // [rsp+78h] [rbp-F0h]
  char v14; // [rsp+80h] [rbp-E8h]
  void *v15; // [rsp+90h] [rbp-D8h]
  char v16; // [rsp+98h] [rbp-D0h]
  void *ptr; // [rsp+A8h] [rbp-C0h]
  unsigned __int8 v18[16]; // [rsp+B8h] [rbp-B0h] BYREF
  void *v19; // [rsp+C8h] [rbp-A0h]
  char v20; // [rsp+D0h] [rbp-98h]
  void *v21; // [rsp+E0h] [rbp-88h]
  char v22; // [rsp+E8h] [rbp-80h]
  void *v23; // [rsp+F8h] [rbp-70h]
  char v24; // [rsp+100h] [rbp-68h]
  void *v25; // [rsp+110h] [rbp-58h]
  char v26; // [rsp+118h] [rbp-50h]
  void *v27; // [rsp+128h] [rbp-40h]
  char v28; // [rsp+130h] [rbp-38h]
  void *v29; // [rsp+140h] [rbp-28h]

  if ( *((_BYTE *)this + 401) )
  {
    v2 = (web::http::http_headers *)((char *)req->_m_impl.__ptr_ + 40);
    std::operator+<char>(v4, "Bearer ", (char *)this + 432);
    web::http::http_headers::add<std::string>(v2, &xmmword_2B12088, (const std::string *)v4);
    if ( (v4[0] & 1) == 0 )
      return;
    v3 = v5;
    goto LABEL_31;
  }
  web::details::uri_components::uri_components(
    (web::details::uri_components *)v18,
    (const web::details::uri_components *)((char *)req->_m_impl.__ptr_ + 352));
  web::uri_builder::append_query<std::string>(
    (web::uri_builder *)v18,
    (const web::http::oauth2::experimental::oauth2_config *)((char *)this + 408),
    (const web::http::oauth2::experimental::oauth2_config *)((char *)this + 432),
    1);
  web::uri_builder::to_uri((web::uri_builder *)v4, v18);
  web::http::details::_http_request::set_request_uri(
    (web::http::details::_http_request *)req->_m_impl.__ptr_,
    (const web::uri *)v4);
  if ( (v16 & 1) != 0 )
  {
    operator delete(ptr);
    if ( (v14 & 1) == 0 )
    {
LABEL_6:
      if ( (v12 & 1) == 0 )
        goto LABEL_7;
      goto LABEL_20;
    }
  }
  else if ( (v14 & 1) == 0 )
  {
    goto LABEL_6;
  }
  operator delete(v15);
  if ( (v12 & 1) == 0 )
  {
LABEL_7:
    if ( (v10 & 1) == 0 )
      goto LABEL_8;
    goto LABEL_21;
  }
LABEL_20:
  operator delete(v13);
  if ( (v10 & 1) == 0 )
  {
LABEL_8:
    if ( (v8 & 1) == 0 )
      goto LABEL_9;
    goto LABEL_22;
  }
LABEL_21:
  operator delete(v11);
  if ( (v8 & 1) == 0 )
  {
LABEL_9:
    if ( (v6 & 1) == 0 )
      goto LABEL_10;
    goto LABEL_23;
  }
LABEL_22:
  operator delete(v9);
  if ( (v6 & 1) == 0 )
  {
LABEL_10:
    if ( (v4[0] & 1) == 0 )
      goto LABEL_11;
    goto LABEL_24;
  }
LABEL_23:
  operator delete(v7);
  if ( (v4[0] & 1) == 0 )
  {
LABEL_11:
    if ( (v28 & 1) == 0 )
      goto LABEL_12;
    goto LABEL_25;
  }
LABEL_24:
  operator delete(v5);
  if ( (v28 & 1) == 0 )
  {
LABEL_12:
    if ( (v26 & 1) == 0 )
      goto LABEL_13;
    goto LABEL_26;
  }
LABEL_25:
  operator delete(v29);
  if ( (v26 & 1) == 0 )
  {
LABEL_13:
    if ( (v24 & 1) == 0 )
      goto LABEL_14;
    goto LABEL_27;
  }
LABEL_26:
  operator delete(v27);
  if ( (v24 & 1) == 0 )
  {
LABEL_14:
    if ( (v22 & 1) == 0 )
      goto LABEL_15;
    goto LABEL_28;
  }
LABEL_27:
  operator delete(v25);
  if ( (v22 & 1) == 0 )
  {
LABEL_15:
    if ( (v20 & 1) == 0 )
      goto LABEL_16;
LABEL_29:
    operator delete(v21);
    if ( (v18[0] & 1) == 0 )
      return;
    goto LABEL_30;
  }
LABEL_28:
  operator delete(v23);
  if ( (v20 & 1) != 0 )
    goto LABEL_29;
LABEL_16:
  if ( (v18[0] & 1) != 0 )
  {
LABEL_30:
    v3 = v19;
LABEL_31:
    operator delete(v3);
  }
}


