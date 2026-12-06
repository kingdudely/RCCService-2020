// Address: 0x2691f00 | Name: _ZN3web4http6client7details10verify_uriERKNS_3uriE
void __fastcall web::http::client::details::verify_uri(const web::uri *uri)
{
  unsigned __int64 v1; // rax
  char v2; // cl
  unsigned __int64 v3; // rdx
  unsigned __int64 v4; // rsi
  unsigned __int64 v5; // rax
  std::logic_error *exception; // rbx

  v1 = (unsigned __int64)*((unsigned __int8 *)uri + 24) >> 1;
  v2 = *((_BYTE *)uri + 24) & 1;
  v3 = *((_QWORD *)uri + 4);
  v4 = v3;
  if ( !v2 )
    v4 = (unsigned __int64)*((unsigned __int8 *)uri + 24) >> 1;
  if ( v4 == 4 )
  {
    if ( !(unsigned int)std::string::compare((char *)uri + 24, 0, -1, "http", 4) )
      goto LABEL_10;
    v3 = *((_QWORD *)uri + 4);
    v2 = *((_BYTE *)uri + 24) & 1;
    v1 = (unsigned __int64)*((unsigned __int8 *)uri + 24) >> 1;
  }
  if ( v2 )
    v1 = v3;
  if ( v1 != 5 || (unsigned int)std::string::compare((char *)uri + 24, 0, -1, "https", 5) )
  {
    exception = (std::logic_error *)__cxa_allocate_exception(0x10u);
    std::logic_error::logic_error(exception, "URI scheme must be 'http' or 'https'");
    goto LABEL_17;
  }
LABEL_10:
  v5 = *((unsigned __int8 *)uri + 48);
  if ( (v5 & 1) != 0 )
  {
    if ( !*((_QWORD *)uri + 7) )
      goto LABEL_16;
  }
  else if ( !(v5 >> 1) )
  {
LABEL_16:
    exception = (std::logic_error *)__cxa_allocate_exception(0x10u);
    std::logic_error::logic_error(exception, "URI must contain a hostname.");
LABEL_17:
    *(_QWORD *)exception = (char *)&`vtable for'std::invalid_argument + 16;
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::invalid_argument,
      (void (*)(void *))&std::invalid_argument::~invalid_argument);
  }
}


// Address: 0x2692030 | Name: _ZN3web4http6client11http_clientC2ERKNS_3uriE
void __fastcall web::http::client::http_client::http_client(
        web::http::client::http_client *this,
        const web::uri *base_uri)
{
  _QWORD v2[63]; // [rsp+0h] [rbp-1F8h] BYREF

  v2[59] = __readfsqword(0x28u);
  *this = 0;
  web::http::client::http_client_config::http_client_config((web::http::client::http_client_config *)v2);
  web::http::client::http_client::build_pipeline(this, base_uri, (const web::http::client::http_client_config *)v2);
  web::http::client::http_client_config::~http_client_config((web::http::client::http_client_config *)v2);
}


// Address: 0x26920e0 | Name: _ZN3web4http6client11http_client14build_pipelineERKNS_3uriERKNS1_18http_client_configE
void __fastcall web::http::client::http_client::build_pipeline(
        web::http::client::http_client *this,
        const web::uri *base_uri,
        const web::http::client::http_client_config *client_config)
{
  unsigned __int64 v4; // rax
  std::__shared_weak_count *v5; // rbx
  volatile signed __int64 *v6; // r12
  char *v7; // rax
  std::shared_ptr<web::http::http_pipeline> v8; // xmm0
  volatile signed __int64 *v9; // rbx
  std::__shared_weak_count *v10; // rbx
  std::__shared_weak_count *v11; // rbx
  int v12; // edx
  void *v13; // rcx
  size_t v14; // r8
  const void *v15; // r9
  char *v16; // rax
  std::shared_ptr<web::http::http_pipeline> v17; // xmm0
  volatile signed __int64 *cntrl; // rbx
  std::__shared_weak_count *v19; // rbx
  __int64 v20; // rbp
  volatile signed __int64 *v21; // r12
  volatile signed __int64 *v22; // r13
  volatile signed __int64 *v23; // rbx
  std::shared_ptr<web::http::http_pipeline>::element_type *v24; // rbp
  volatile signed __int64 *v25; // r13
  std::__shared_weak_count *v26; // rbp
  __int64 v27; // rbp
  volatile signed __int64 *v28; // r15
  volatile signed __int64 *v29; // r12
  volatile signed __int64 *v30; // rbx
  std::shared_ptr<web::http::http_pipeline>::element_type *v31; // rbp
  volatile signed __int64 *v32; // r12
  std::__shared_weak_count *v33; // rbp
  __int64 v34; // [rsp+0h] [rbp-198h]
  volatile signed __int64 *v35; // [rsp+8h] [rbp-190h]
  std::shared_ptr<web::http::http_pipeline> v36; // [rsp+10h] [rbp-188h] BYREF
  void *ptr; // [rsp+20h] [rbp-178h]
  char v38; // [rsp+28h] [rbp-170h]
  void *v39; // [rsp+38h] [rbp-160h]
  char v40; // [rsp+40h] [rbp-158h]
  void *v41; // [rsp+50h] [rbp-148h]
  char v42; // [rsp+58h] [rbp-140h]
  void *v43; // [rsp+68h] [rbp-130h]
  char v44; // [rsp+70h] [rbp-128h]
  void *v45; // [rsp+80h] [rbp-118h]
  char v46; // [rsp+88h] [rbp-110h]
  void *v47; // [rsp+98h] [rbp-100h]
  char v48; // [rsp+A0h] [rbp-F8h]
  void *v49; // [rsp+B0h] [rbp-E8h]
  std::shared_ptr<web::http::http_pipeline> v50; // [rsp+C0h] [rbp-D8h] BYREF
  std::__shared_weak_count *v51[2]; // [rsp+D0h] [rbp-C8h] BYREF
  void *v52; // [rsp+E0h] [rbp-B8h]
  char v53; // [rsp+E8h] [rbp-B0h]
  void *v54; // [rsp+F8h] [rbp-A0h]
  char v55; // [rsp+100h] [rbp-98h]
  void *v56; // [rsp+110h] [rbp-88h]
  char v57; // [rsp+118h] [rbp-80h]
  void *v58; // [rsp+128h] [rbp-70h]
  char v59; // [rsp+130h] [rbp-68h]
  void *v60; // [rsp+140h] [rbp-58h]
  char v61; // [rsp+148h] [rbp-50h]
  void *v62; // [rsp+158h] [rbp-40h]

  v4 = *((unsigned __int8 *)base_uri + 24);
  if ( (v4 & 1) == 0 )
  {
    if ( v4 >> 1 )
      goto LABEL_3;
LABEL_18:
    web::details::uri_components::uri_components(
      (web::details::uri_components *)v51,
      (const web::uri *)((char *)base_uri + 24));
    v36 = 0;
    ptr = 0;
    LOBYTE(v36.__ptr_) = 8;
    strcpy((char *)&v36.__ptr_ + 1, "http");
    std::string::operator=((soap *)v51, (int)&v36, v12, v13, v14, v15);
    if ( ((__int64)v36.__ptr_ & 1) != 0 )
      operator delete(ptr);
    web::uri_builder::to_uri((web::uri_builder *)&v36, (unsigned __int8 *)v51);
    web::http::client::details::verify_uri((const web::uri *)&v36);
    std::shared_ptr<web::http::client::details::http_network_handler>::make_shared<web::uri &,web::http::client::http_client_config const&>(
      (web::uri *)&v36,
      client_config);
    v16 = (char *)operator new(0x60u);
    *(_OWORD *)v16 = 0;
    *((_QWORD *)v16 + 2) = 0;
    *((_QWORD *)v16 + 3) = v34;
    *((_QWORD *)v16 + 4) = v35;
    if ( v35 )
      _InterlockedAdd64(v35 + 1, 1u);
    *(_OWORD *)(v16 + 56) = 0;
    *(_OWORD *)(v16 + 40) = 0;
    *((_QWORD *)v16 + 9) = 0;
    *((_QWORD *)v16 + 10) = -1;
    *((_QWORD *)v16 + 11) = 0;
    std::shared_ptr<web::http::http_pipeline>::shared_ptr<web::http::http_pipeline>(
      &v50,
      (web::http::http_pipeline *)v16,
      0);
    v17 = v50;
    v50 = 0;
    cntrl = (volatile signed __int64 *)this->m_pipeline.__cntrl_;
    this->m_pipeline = v17;
    if ( cntrl && !_InterlockedExchangeAdd64(cntrl + 1, 0xFFFFFFFFFFFFFFFFLL) )
    {
      (*(void (__fastcall **)(volatile signed __int64 *))(*cntrl + 16))(cntrl);
      std::__shared_weak_count::__release_weak((std::__shared_weak_count *)cntrl);
    }
    v19 = v50.__cntrl_;
    if ( v50.__cntrl_ && !_InterlockedExchangeAdd64((volatile signed __int64 *)v50.__cntrl_ + 1, 0xFFFFFFFFFFFFFFFFLL) )
    {
      (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v19 + 16LL))(v19);
      std::__shared_weak_count::__release_weak(v19);
    }
    if ( v35 && !_InterlockedExchangeAdd64(v35 + 1, 0xFFFFFFFFFFFFFFFFLL) )
    {
      (*(void (__fastcall **)())(*v35 + 16))();
      std::__shared_weak_count::__release_weak((std::__shared_weak_count *)v35);
    }
    if ( (v48 & 1) != 0 )
    {
      operator delete(v49);
      if ( (v46 & 1) == 0 )
      {
LABEL_33:
        if ( (v44 & 1) == 0 )
          goto LABEL_34;
        goto LABEL_76;
      }
    }
    else if ( (v46 & 1) == 0 )
    {
      goto LABEL_33;
    }
    operator delete(v47);
    if ( (v44 & 1) == 0 )
    {
LABEL_34:
      if ( (v42 & 1) == 0 )
        goto LABEL_35;
      goto LABEL_77;
    }
LABEL_76:
    operator delete(v45);
    if ( (v42 & 1) == 0 )
    {
LABEL_35:
      if ( (v40 & 1) == 0 )
        goto LABEL_36;
      goto LABEL_78;
    }
LABEL_77:
    operator delete(v43);
    if ( (v40 & 1) == 0 )
    {
LABEL_36:
      if ( (v38 & 1) == 0 )
        goto LABEL_37;
      goto LABEL_79;
    }
LABEL_78:
    operator delete(v41);
    if ( (v38 & 1) == 0 )
    {
LABEL_37:
      if ( ((__int64)v36.__ptr_ & 1) == 0 )
        goto LABEL_38;
      goto LABEL_80;
    }
LABEL_79:
    operator delete(v39);
    if ( ((__int64)v36.__ptr_ & 1) == 0 )
    {
LABEL_38:
      if ( (v61 & 1) == 0 )
        goto LABEL_39;
      goto LABEL_81;
    }
LABEL_80:
    operator delete(ptr);
    if ( (v61 & 1) == 0 )
    {
LABEL_39:
      if ( (v59 & 1) == 0 )
        goto LABEL_40;
      goto LABEL_82;
    }
LABEL_81:
    operator delete(v62);
    if ( (v59 & 1) == 0 )
    {
LABEL_40:
      if ( (v57 & 1) == 0 )
        goto LABEL_41;
      goto LABEL_83;
    }
LABEL_82:
    operator delete(v60);
    if ( (v57 & 1) == 0 )
    {
LABEL_41:
      if ( (v55 & 1) == 0 )
        goto LABEL_42;
      goto LABEL_84;
    }
LABEL_83:
    operator delete(v58);
    if ( (v55 & 1) == 0 )
    {
LABEL_42:
      if ( (v53 & 1) == 0 )
        goto LABEL_43;
      goto LABEL_85;
    }
LABEL_84:
    operator delete(v56);
    if ( (v53 & 1) == 0 )
    {
LABEL_43:
      if ( ((__int64)v51[0] & 1) == 0 )
        goto LABEL_45;
      goto LABEL_44;
    }
LABEL_85:
    operator delete(v54);
    if ( ((__int64)v51[0] & 1) == 0 )
      goto LABEL_45;
LABEL_44:
    operator delete(v52);
    goto LABEL_45;
  }
  if ( !*((_QWORD *)base_uri + 4) )
    goto LABEL_18;
LABEL_3:
  web::http::client::details::verify_uri(base_uri);
  std::shared_ptr<web::http::client::details::http_network_handler>::make_shared<web::uri const&,web::http::client::http_client_config const&>(
    base_uri,
    client_config);
  v5 = v51[0];
  v6 = (volatile signed __int64 *)v51[1];
  *(_OWORD *)v51 = 0;
  v7 = (char *)operator new(0x60u);
  *(_OWORD *)v7 = 0;
  *((_QWORD *)v7 + 2) = 0;
  *((_QWORD *)v7 + 3) = v5;
  *((_QWORD *)v7 + 4) = v6;
  if ( v6 )
    _InterlockedAdd64(v6 + 1, 1u);
  *(_OWORD *)(v7 + 56) = 0;
  *(_OWORD *)(v7 + 40) = 0;
  *((_QWORD *)v7 + 9) = 0;
  *((_QWORD *)v7 + 10) = -1;
  *((_QWORD *)v7 + 11) = 0;
  std::shared_ptr<web::http::http_pipeline>::shared_ptr<web::http::http_pipeline>(
    &v36,
    (web::http::http_pipeline *)v7,
    0);
  v8 = v36;
  v36 = 0;
  v9 = (volatile signed __int64 *)this->m_pipeline.__cntrl_;
  this->m_pipeline = v8;
  if ( v9 && !_InterlockedExchangeAdd64(v9 + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(volatile signed __int64 *))(*v9 + 16))(v9);
    std::__shared_weak_count::__release_weak((std::__shared_weak_count *)v9);
  }
  v10 = v36.__cntrl_;
  if ( v36.__cntrl_ && !_InterlockedExchangeAdd64((volatile signed __int64 *)v36.__cntrl_ + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v10 + 16LL))(v10);
    std::__shared_weak_count::__release_weak(v10);
  }
  if ( v6 && !_InterlockedExchangeAdd64(v6 + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(volatile signed __int64 *))(*v6 + 16))(v6);
    std::__shared_weak_count::__release_weak((std::__shared_weak_count *)v6);
  }
  v11 = v51[1];
  if ( v51[1] && !_InterlockedExchangeAdd64((volatile signed __int64 *)v51[1] + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v11 + 16LL))(v11);
    std::__shared_weak_count::__release_weak(v11);
  }
LABEL_45:
  v20 = *(_QWORD *)client_config;
  v21 = (volatile signed __int64 *)*((_QWORD *)client_config + 1);
  if ( v21 )
    _InterlockedAdd64(v21 + 1, 1u);
  v22 = (volatile signed __int64 *)operator new(0x50u);
  v23 = v22;
  *(_OWORD *)(v22 + 1) = 0;
  *v22 = (volatile signed __int64)off_29C7A08;
  if ( v21 )
    _InterlockedAdd64(v21 + 1, 1u);
  *((_OWORD *)v22 + 3) = 0;
  *((_QWORD *)v22 + 3) = off_29C7A58;
  *((_QWORD *)v22 + 8) = v20;
  *((_QWORD *)v22 + 9) = v21;
  _InterlockedAdd64(v22 + 1, 1u);
  _InterlockedAdd64(v22 + 2, 1u);
  v24 = (std::shared_ptr<web::http::http_pipeline>::element_type *)(v22 + 3);
  *((_QWORD *)v22 + 4) = v22 + 3;
  *((_QWORD *)v22 + 5) = v22;
  if ( !_InterlockedExchangeAdd64(v22 + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(volatile signed __int64 *))(*v22 + 16))(v22);
    std::__shared_weak_count::__release_weak((std::__shared_weak_count *)v22);
  }
  v25 = v22 + 1;
  v36.__ptr_ = v24;
  v36.__cntrl_ = (std::__shared_weak_count *)v23;
  _InterlockedAdd64(v23 + 1, 1u);
  web::http::http_pipeline::append(
    this->m_pipeline.__ptr_,
    (const std::shared_ptr<web::http::http_pipeline_stage> *)&v36);
  v26 = v36.__cntrl_;
  if ( v36.__cntrl_ && !_InterlockedExchangeAdd64((volatile signed __int64 *)v36.__cntrl_ + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v26 + 16LL))(v26);
    std::__shared_weak_count::__release_weak(v26);
  }
  if ( !_InterlockedExchangeAdd64(v25, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(volatile signed __int64 *))(*v23 + 16))(v23);
    std::__shared_weak_count::__release_weak((std::__shared_weak_count *)v23);
  }
  if ( v21 && !_InterlockedExchangeAdd64(v21 + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(volatile signed __int64 *))(*v21 + 16))(v21);
    std::__shared_weak_count::__release_weak((std::__shared_weak_count *)v21);
  }
  v27 = *((_QWORD *)client_config + 2);
  v28 = (volatile signed __int64 *)*((_QWORD *)client_config + 3);
  if ( v28 )
    _InterlockedAdd64(v28 + 1, 1u);
  v29 = (volatile signed __int64 *)operator new(0x50u);
  v30 = v29;
  *(_OWORD *)(v29 + 1) = 0;
  *v29 = (volatile signed __int64)off_29C7A98;
  if ( v28 )
    _InterlockedAdd64(v28 + 1, 1u);
  *((_OWORD *)v29 + 3) = 0;
  *((_QWORD *)v29 + 3) = off_29C7AE8;
  *((_QWORD *)v29 + 8) = v27;
  *((_QWORD *)v29 + 9) = v28;
  _InterlockedAdd64(v29 + 1, 1u);
  _InterlockedAdd64(v29 + 2, 1u);
  v31 = (std::shared_ptr<web::http::http_pipeline>::element_type *)(v29 + 3);
  *((_QWORD *)v29 + 4) = v29 + 3;
  *((_QWORD *)v29 + 5) = v29;
  if ( !_InterlockedExchangeAdd64(v29 + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(volatile signed __int64 *))(*v29 + 16))(v29);
    std::__shared_weak_count::__release_weak((std::__shared_weak_count *)v29);
  }
  v32 = v29 + 1;
  v36.__ptr_ = v31;
  v36.__cntrl_ = (std::__shared_weak_count *)v30;
  _InterlockedAdd64(v30 + 1, 1u);
  web::http::http_pipeline::append(
    this->m_pipeline.__ptr_,
    (const std::shared_ptr<web::http::http_pipeline_stage> *)&v36);
  v33 = v36.__cntrl_;
  if ( v36.__cntrl_ && !_InterlockedExchangeAdd64((volatile signed __int64 *)v36.__cntrl_ + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v33 + 16LL))(v33);
    std::__shared_weak_count::__release_weak(v33);
  }
  if ( !_InterlockedExchangeAdd64(v32, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(volatile signed __int64 *))(*v30 + 16))(v30);
    std::__shared_weak_count::__release_weak((std::__shared_weak_count *)v30);
  }
  if ( v28 )
  {
    if ( !_InterlockedExchangeAdd64(v28 + 1, 0xFFFFFFFFFFFFFFFFLL) )
    {
      (*(void (__fastcall **)(volatile signed __int64 *))(*v28 + 16))(v28);
      std::__shared_weak_count::__release_weak((std::__shared_weak_count *)v28);
    }
  }
}


// Address: 0x2692cd0 | Name: _ZN3web4http6client11http_clientC2ERKNS_3uriERKNS1_18http_client_configE
void __fastcall web::http::client::http_client::http_client(
        web::http::client::http_client *this,
        const web::uri *base_uri,
        const web::http::client::http_client_config *client_config)
{
  *this = 0;
  web::http::client::http_client::build_pipeline(this, base_uri, client_config);
}


// Address: 0x2692d30 | Name: _ZNK3web4http6client11http_client13client_configEv
const web::http::client::http_client_config *__fastcall web::http::client::http_client::client_config(
        const web::http::client::http_client *this)
{
  __int64 v1; // rax
  volatile signed __int64 *v2; // rbx
  const web::http::client::http_client_config *v3; // r14

  v1 = *((_QWORD *)this->m_pipeline.__ptr_ + 3);
  v2 = (volatile signed __int64 *)*((_QWORD *)this->m_pipeline.__ptr_ + 4);
  if ( !v2 )
    return (const web::http::client::http_client_config *)(*(_QWORD *)(v1 + 40) + 192LL);
  _InterlockedAdd64(v2 + 1, 1u);
  v3 = (const web::http::client::http_client_config *)(*(_QWORD *)(v1 + 40) + 192LL);
  if ( !_InterlockedExchangeAdd64(v2 + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(volatile signed __int64 *))(*v2 + 16))(v2);
    std::__shared_weak_count::__release_weak((std::__shared_weak_count *)v2);
  }
  return v3;
}


// Address: 0x2692da0 | Name: _ZNK3web4http6client11http_client8base_uriEv
const web::uri *__fastcall web::http::client::http_client::base_uri(const web::http::client::http_client *this)
{
  __int64 v1; // rax
  volatile signed __int64 *v2; // rbx
  const web::uri *v3; // r14

  v1 = *((_QWORD *)this->m_pipeline.__ptr_ + 3);
  v2 = (volatile signed __int64 *)*((_QWORD *)this->m_pipeline.__ptr_ + 4);
  if ( !v2 )
    return (const web::uri *)(*(_QWORD *)(v1 + 40) + 8LL);
  _InterlockedAdd64(v2 + 1, 1u);
  v3 = (const web::uri *)(*(_QWORD *)(v1 + 40) + 8LL);
  if ( !_InterlockedExchangeAdd64(v2 + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(volatile signed __int64 *))(*v2 + 16))(v2);
    std::__shared_weak_count::__release_weak((std::__shared_weak_count *)v2);
  }
  return v3;
}


// Address: 0x2693280 | Name: _ZN3web4http6client7details15request_context6finishEv
void __fastcall web::http::client::details::request_context::finish(web::http::client::details::request_context *this)
{
  pplx::details::_CancellationTokenRegistration *M_pRegistration; // rsi

  M_pRegistration = this->m_cancellationRegistration._M_pRegistration;
  if ( M_pRegistration )
    pplx::details::_CancellationTokenState::_DeregisterCallback(
      *((pplx::details::_CancellationTokenState **)this->m_request._m_impl.__ptr_ + 18),
      M_pRegistration);
  web::http::client::details::_http_client_communicator::finish_request((web::http::client::details::_http_client_communicator *)this->m_http_client.__ptr_);
}


// Address: 0x26932b0 | Name: _ZN3web4http6client7details25_http_client_communicator14finish_requestEv
void __fastcall web::http::client::details::_http_client_communicator::finish_request(
        web::http::client::details::_http_client_communicator *this)
{
  std::mutex *v1; // r14
  __int64 v2; // rcx
  unsigned __int64 v3; // rdx
  __int64 v4; // rax
  unsigned __int64 v5; // rdx
  __int64 v6; // rsi
  __int64 v7; // r13
  volatile signed __int64 *v8; // r12
  unsigned __int64 v9; // rcx
  _QWORD *v10; // rcx
  volatile signed __int64 *v11; // r15
  __m128i v12; // xmm0
  std::__shared_weak_count *cntrl; // rbx
  __int64 v14; // rdi
  std::__shared_weak_count *v15; // rbx
  std::__shared_weak_count *v16; // rbx
  _QWORD v17[2]; // [rsp+8h] [rbp-C0h] BYREF
  std::__shared_weak_count *v18; // [rsp+18h] [rbp-B0h]
  std::__shared_weak_count *v19[2]; // [rsp+20h] [rbp-A8h]
  std::__shared_weak_count *v20; // [rsp+30h] [rbp-98h]
  __int64 v21; // [rsp+38h] [rbp-90h]
  char v22; // [rsp+48h] [rbp-80h]
  void *ptr[2]; // [rsp+50h] [rbp-78h]
  __int128 v24; // [rsp+60h] [rbp-68h]
  __int16 v25; // [rsp+70h] [rbp-58h]
  __m128i v26; // [rsp+80h] [rbp-48h] BYREF
  pplx::task<void> v27; // [rsp+90h] [rbp-38h] BYREF

  if ( *((_BYTE *)this + 504) )
  {
    v1 = (std::mutex *)((char *)this + 664);
    std::mutex::lock((std::mutex *)((char *)this + 664));
    --*((_DWORD *)this + 188);
    if ( *((_QWORD *)this + 93) )
    {
      v2 = *((_QWORD *)this + 89);
      v3 = *((_QWORD *)this + 92);
      v4 = (unsigned __int8)v3;
      v5 = v3 >> 8;
      v6 = *(_QWORD *)(v2 + 8 * v5);
      v7 = *(_QWORD *)(v6 + 16 * v4);
      v8 = *(volatile signed __int64 **)(v6 + 16 * v4 + 8);
      if ( v8 )
      {
        _InterlockedAdd64(v8 + 1, 1u);
        v9 = *((_QWORD *)this + 92);
        v4 = (unsigned __int8)v9;
        v10 = (_QWORD *)(*((_QWORD *)this + 89) + ((v9 >> 5) & 0xFFFFFFFFFFFFFFF8LL));
      }
      else
      {
        v10 = (_QWORD *)(v2 + 8 * v5);
      }
      v11 = *(volatile signed __int64 **)(*v10 + 16 * v4 + 8);
      if ( v11 && !_InterlockedExchangeAdd64(v11 + 1, 0xFFFFFFFFFFFFFFFFLL) )
      {
        (*(void (__fastcall **)(volatile signed __int64 *))(*v11 + 16))(v11);
        std::__shared_weak_count::__release_weak((std::__shared_weak_count *)v11);
      }
      v12 = _mm_add_epi64(_mm_loadu_si128((const __m128i *)this + 46), (__m128i)xmmword_3E67C0);
      *((__m128i *)this + 46) = v12;
      if ( v12.m128i_i64[0] >= 0x200uLL )
      {
        operator delete(**((void ***)this + 89));
        *((_QWORD *)this + 89) += 8LL;
        *((_QWORD *)this + 92) -= 256LL;
      }
      v17[0] = this;
      v17[1] = v7;
      v18 = (std::__shared_weak_count *)v8;
      if ( v8 )
        _InterlockedAdd64(v8 + 1, 1u);
      pplx::get_ambient_scheduler();
      *(__m128i *)v19 = _mm_load_si128(&v26);
      v20 = v19[0];
      v21 = 0;
      v22 = 0;
      v24 = 0;
      *(_OWORD *)ptr = 0;
      v25 = 0;
      pplx::create_task<web::http::client::details::_http_client_communicator::finish_request(void)::{lambda(void)#1}>(&v27);
      cntrl = v27._M_unitTask._M_Impl.__cntrl_;
      if ( v27._M_unitTask._M_Impl.__cntrl_
        && !_InterlockedExchangeAdd64(
              (volatile signed __int64 *)v27._M_unitTask._M_Impl.__cntrl_ + 1,
              0xFFFFFFFFFFFFFFFFLL) )
      {
        (*(void (__fastcall **)(std::__shared_weak_count *, _QWORD *))(*(_QWORD *)cntrl + 16LL))(cntrl, v17);
        std::__shared_weak_count::__release_weak(cntrl);
      }
      if ( ptr[1] )
      {
        *(void **)&v24 = ptr[1];
        operator delete(ptr[1]);
      }
      v14 = v21;
      if ( v21 && !_InterlockedSub64((volatile signed __int64 *)(v21 + 8), 1u) )
        (*(void (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)v14 + 16LL))(v14, v17);
      v21 = 0;
      v15 = v19[1];
      if ( v19[1] && !_InterlockedExchangeAdd64((volatile signed __int64 *)v19[1] + 1, 0xFFFFFFFFFFFFFFFFLL) )
      {
        (*(void (__fastcall **)(std::__shared_weak_count *, _QWORD *))(*(_QWORD *)v15 + 16LL))(v15, v17);
        std::__shared_weak_count::__release_weak(v15);
      }
      v16 = v18;
      if ( v18 && !_InterlockedExchangeAdd64((volatile signed __int64 *)v18 + 1, 0xFFFFFFFFFFFFFFFFLL) )
      {
        (*(void (__fastcall **)(std::__shared_weak_count *, _QWORD *))(*(_QWORD *)v16 + 16LL))(v16, v17);
        std::__shared_weak_count::__release_weak(v16);
      }
      if ( v8 )
      {
        if ( !_InterlockedExchangeAdd64(v8 + 1, 0xFFFFFFFFFFFFFFFFLL) )
        {
          (*(void (__fastcall **)(volatile signed __int64 *, _QWORD *))(*v8 + 16))(v8, v17);
          std::__shared_weak_count::__release_weak((std::__shared_weak_count *)v8);
        }
      }
    }
    std::mutex::unlock(v1);
  }
}


// Address: 0x2693880 | Name: _ZN3web4http6client7details25_http_client_communicator18async_send_requestERKNSt3__110shared_ptrINS2_15request_contextEEE
void __fastcall web::http::client::details::_http_client_communicator::async_send_request(
        web::http::client::details::_http_client_communicator *this,
        const std::shared_ptr<web::http::client::details::request_context> *request)
{
  volatile signed __int64 *cntrl; // rax
  std::__shared_weak_count *v3; // rbx
  __int64 v4; // rdi
  std::__shared_weak_count *v5; // rbx
  std::__shared_weak_count *v6; // rbx
  _QWORD v7[2]; // [rsp+8h] [rbp-B0h] BYREF
  std::__shared_weak_count *v8; // [rsp+18h] [rbp-A0h]
  std::__shared_weak_count *v9[2]; // [rsp+20h] [rbp-98h]
  __int64 v10; // [rsp+30h] [rbp-88h] BYREF
  __int64 v11; // [rsp+38h] [rbp-80h]
  char v12; // [rsp+48h] [rbp-70h]
  void *ptr[2]; // [rsp+50h] [rbp-68h]
  __int128 v14; // [rsp+60h] [rbp-58h]
  __int16 v15; // [rsp+70h] [rbp-48h]
  __m128 v16; // [rsp+80h] [rbp-38h]
  pplx::task<void> v17; // [rsp+98h] [rbp-20h] BYREF

  if ( *((_BYTE *)this + 504) )
  {
    web::http::client::details::_http_client_communicator::push_request(this, request);
  }
  else
  {
    v7[0] = this;
    v7[1] = request->__ptr_;
    cntrl = (volatile signed __int64 *)request->__cntrl_;
    v8 = (std::__shared_weak_count *)cntrl;
    if ( cntrl )
      _InterlockedAdd64(cntrl + 1, 1u);
    pplx::get_ambient_scheduler();
    *(__m128 *)v9 = v16;
    _mm_storel_ps((double *)&v10, v16);
    v11 = 0;
    v12 = 0;
    v14 = 0;
    *(_OWORD *)ptr = 0;
    v15 = 0;
    pplx::create_task<web::http::client::details::_http_client_communicator::async_send_request(std::shared_ptr<web::http::client::details::request_context> const&)::{lambda(void)#1}>(&v17);
    v3 = v17._M_unitTask._M_Impl.__cntrl_;
    if ( v17._M_unitTask._M_Impl.__cntrl_
      && !_InterlockedExchangeAdd64(
            (volatile signed __int64 *)v17._M_unitTask._M_Impl.__cntrl_ + 1,
            0xFFFFFFFFFFFFFFFFLL) )
    {
      (*(void (__fastcall **)(std::__shared_weak_count *, _QWORD *))(*(_QWORD *)v3 + 16LL))(v3, v7);
      std::__shared_weak_count::__release_weak(v3);
    }
    if ( ptr[1] )
    {
      *(void **)&v14 = ptr[1];
      operator delete(ptr[1]);
    }
    v4 = v11;
    if ( v11 && !_InterlockedSub64((volatile signed __int64 *)(v11 + 8), 1u) )
      (*(void (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)v4 + 16LL))(v4, v7);
    v11 = 0;
    v5 = v9[1];
    if ( v9[1] && !_InterlockedExchangeAdd64((volatile signed __int64 *)v9[1] + 1, 0xFFFFFFFFFFFFFFFFLL) )
    {
      (*(void (__fastcall **)(std::__shared_weak_count *, _QWORD *))(*(_QWORD *)v5 + 16LL))(v5, v7);
      std::__shared_weak_count::__release_weak(v5);
    }
    v6 = v8;
    if ( v8 )
    {
      if ( !_InterlockedExchangeAdd64((volatile signed __int64 *)v8 + 1, 0xFFFFFFFFFFFFFFFFLL) )
      {
        (*(void (__fastcall **)(std::__shared_weak_count *, _QWORD *))(*(_QWORD *)v6 + 16LL))(v6, v7);
        std::__shared_weak_count::__release_weak(v6);
      }
    }
  }
}


// Address: 0x2694390 | Name: _ZN3web4http6client7details15request_contextD2Ev
void __fastcall web::http::client::details::request_context::~request_context(
        web::http::client::details::request_context *this)
{
  pplx::details::_CancellationTokenRegistration *M_pRegistration; // rdi
  volatile signed __int64 *cntrl; // rbx
  volatile signed __int64 *v4; // rbx
  volatile signed __int64 *v5; // rbx
  volatile signed __int64 *v6; // rbx

  this->_vptr$request_context = (int (**)(void))off_29C6D48;
  M_pRegistration = this->m_cancellationRegistration._M_pRegistration;
  if ( M_pRegistration && !_InterlockedSub64(&M_pRegistration->_M_refCount.__a_, 1u) )
    (*((void (__fastcall **)(pplx::details::_CancellationTokenRegistration *))M_pRegistration->_vptr$_RefCounter + 2))(M_pRegistration);
  this->m_cancellationRegistration._M_pRegistration = 0;
  cntrl = (volatile signed __int64 *)this->m_request_completion._M_Impl.__cntrl_;
  if ( cntrl && !_InterlockedExchangeAdd64(cntrl + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(volatile signed __int64 *))(*cntrl + 16))(cntrl);
    std::__shared_weak_count::__release_weak((std::__shared_weak_count *)cntrl);
  }
  v4 = (volatile signed __int64 *)this->m_response._m_impl.__cntrl_;
  if ( v4 && !_InterlockedExchangeAdd64(v4 + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(volatile signed __int64 *))(*v4 + 16))(v4);
    std::__shared_weak_count::__release_weak((std::__shared_weak_count *)v4);
  }
  v5 = (volatile signed __int64 *)this->m_request._m_impl.__cntrl_;
  if ( v5 && !_InterlockedExchangeAdd64(v5 + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(volatile signed __int64 *))(*v5 + 16))(v5);
    std::__shared_weak_count::__release_weak((std::__shared_weak_count *)v5);
  }
  v6 = (volatile signed __int64 *)this->m_http_client.__cntrl_;
  if ( v6 )
  {
    if ( !_InterlockedExchangeAdd64(v6 + 1, 0xFFFFFFFFFFFFFFFFLL) )
    {
      (*(void (__fastcall **)(volatile signed __int64 *))(*v6 + 16))(v6);
      std::__shared_weak_count::__release_weak((std::__shared_weak_count *)v6);
    }
  }
}


// Address: 0x2694490 | Name: _ZN3web4http6client7details15request_contextD0Ev
void __fastcall web::http::client::details::request_context::~request_context(
        web::http::client::details::request_context *this)
{
  web::http::client::details::request_context::~request_context(this);
  operator delete(this);
}


// Address: 0x26944b0 | Name: _ZN3web4http6client7details15request_context16report_exceptionESt13exception_ptr
void __fastcall web::http::client::details::request_context::report_exception(
        web::http::client::details::request_context *this,
        std::exception_ptr exceptionPtr)
{
  std::shared_ptr<web::http::details::_http_response>::element_type *ptr; // r15
  volatile signed __int64 *cntrl; // r14
  __int64 v4; // rax
  const std::error_category *v5; // rax
  bool v6; // bl
  std::exception_ptr v7; // [rsp+8h] [rbp-70h] BYREF
  std::exception_ptr _ExceptionPtr; // [rsp+10h] [rbp-68h] BYREF
  void *v9[3]; // [rsp+18h] [rbp-60h] BYREF

  ptr = this->m_response._m_impl.__ptr_;
  cntrl = (volatile signed __int64 *)this->m_response._m_impl.__cntrl_;
  if ( cntrl )
    _InterlockedAdd64(cntrl + 1, 1u);
  v4 = *((_QWORD *)this->m_request._m_impl.__ptr_ + 18);
  if ( v4 && *(_QWORD *)(v4 + 16) )
  {
    v5 = (const std::error_category *)std::generic_category();
    web::http::http_exception::http_exception((web::http::http_exception *)v9, 125, v5);
    std::make_exception_ptr<web::http::http_exception>(&v7, v9);
  }
  std::exception_ptr::exception_ptr(&_ExceptionPtr, (const std::exception_ptr *)exceptionPtr.__ptr_);
  v6 = pplx::task_completion_event<web::http::http_response>::set_exception(
         &this->m_request_completion,
         (std::exception_ptr)&_ExceptionPtr);
  std::exception_ptr::~exception_ptr(&_ExceptionPtr);
  if ( v6 )
  {
    v7.__ptr_ = 0;
    (*(void (__fastcall **)(std::shared_ptr<web::http::details::_http_response>::element_type *, _QWORD, std::exception_ptr *))(*(_QWORD *)ptr + 24LL))(
      ptr,
      0,
      &v7);
    std::exception_ptr::~exception_ptr(&v7);
  }
  else
  {
    (*(void (__fastcall **)(std::shared_ptr<web::http::details::_http_response>::element_type *, _QWORD, void *))(*(_QWORD *)ptr + 24LL))(
      ptr,
      0,
      exceptionPtr.__ptr_);
  }
  (*((void (__fastcall **)(web::http::client::details::request_context *))this->_vptr$request_context + 4))(this);
  if ( cntrl )
  {
    if ( !_InterlockedExchangeAdd64(cntrl + 1, 0xFFFFFFFFFFFFFFFFLL) )
    {
      (*(void (__fastcall **)(volatile signed __int64 *))(*cntrl + 16))(cntrl);
      std::__shared_weak_count::__release_weak((std::__shared_weak_count *)cntrl);
    }
  }
}


// Address: 0x2694650 | Name: _ZN3web4http6client7details15request_context15_get_readbufferEv
Concurrency::streams::streambuf<unsigned char> *__fastcall web::http::client::details::request_context::_get_readbuffer(
        Concurrency::streams::streambuf<unsigned char> *__return_ptr retstr,
        web::http::client::details::request_context *this)
{
  std::shared_ptr<web::http::details::_http_request>::element_type *ptr; // rax
  volatile signed __int64 *v3; // rax
  std::__shared_weak_count *cntrl; // rbx
  Concurrency::streams::basic_istream<unsigned char> v6; // [rsp+8h] [rbp-20h] BYREF

  ptr = this->m_request._m_impl.__ptr_;
  v6.m_helper.__ptr_ = (std::shared_ptr<Concurrency::streams::details::basic_istream_helper<unsigned char> >::element_type *)*((_QWORD *)ptr + 1);
  v3 = (volatile signed __int64 *)*((_QWORD *)ptr + 2);
  v6.m_helper.__cntrl_ = (std::__shared_weak_count *)v3;
  if ( v3 )
    _InterlockedAdd64(v3 + 1, 1u);
  Concurrency::streams::basic_istream<unsigned char>::streambuf(retstr, &v6);
  cntrl = v6.m_helper.__cntrl_;
  if ( v6.m_helper.__cntrl_
    && !_InterlockedExchangeAdd64((volatile signed __int64 *)v6.m_helper.__cntrl_ + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)cntrl + 16LL))(cntrl);
    std::__shared_weak_count::__release_weak(cntrl);
  }
  return retstr;
}


// Address: 0x2694870 | Name: _ZN3web4http6client7details20http_network_handlerD2Ev
void __fastcall web::http::client::details::http_network_handler::~http_network_handler(
        web::http::client::details::http_network_handler *this)
{
  volatile signed __int64 *cntrl; // r14
  volatile signed __int64 *v2; // r14
  std::__shared_weak_count *v3; // rdi

  this->_vptr$http_pipeline_stage = (int (**)(void))off_29C6C90;
  cntrl = (volatile signed __int64 *)this->m_http_client_impl.__cntrl_;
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


// Address: 0x2694900 | Name: _ZN3web4http6client7details20http_network_handlerD0Ev
void __fastcall web::http::client::details::http_network_handler::~http_network_handler(
        web::http::client::details::http_network_handler *this)
{
  volatile signed __int64 *cntrl; // r14
  volatile signed __int64 *v3; // r14
  std::__shared_weak_count *v4; // rdi

  this->_vptr$http_pipeline_stage = (int (**)(void))off_29C6C90;
  cntrl = (volatile signed __int64 *)this->m_http_client_impl.__cntrl_;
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


// Address: 0x2695420 | Name: _ZN3web4http6client7details25_http_client_communicator21open_and_send_requestERKNSt3__110shared_ptrINS2_15request_contextEEE
void __fastcall web::http::client::details::_http_client_communicator::open_and_send_request(
        web::http::client::details::_http_client_communicator *this,
        const std::shared_ptr<web::http::client::details::request_context> *request)
{
  unsigned __int64 v2; // r12
  web::http::client::details::request_context *ptr; // rdi
  char v4; // [rsp+0h] [rbp-38h] BYREF
  __int64 v5; // [rsp+1h] [rbp-37h]
  _BYTE v6[7]; // [rsp+9h] [rbp-2Fh]
  void *v7; // [rsp+10h] [rbp-28h]

  if ( !*((_BYTE *)this + 656) )
  {
    std::mutex::lock((std::mutex *)((char *)this + 664));
    if ( !*((_BYTE *)this + 656) )
    {
      v2 = (*(__int64 (__fastcall **)(web::http::client::details::_http_client_communicator *))(*(_QWORD *)this + 16LL))(this);
      if ( v2 )
      {
        std::mutex::unlock((std::mutex *)((char *)this + 664));
        ptr = request->__ptr_;
        *(_DWORD *)&v6[3] = 0;
        v7 = 0;
        v4 = 22;
        v5 = 0x696166206E65704FLL;
        *(_DWORD *)v6 = (_DWORD)&unk_64656C;
        web::http::client::details::request_context::report_error(ptr, v2, (const std::string *)&v4);
      }
      *((_BYTE *)this + 656) = 1;
    }
    std::mutex::unlock((std::mutex *)((char *)this + 664));
  }
  (*(void (__fastcall **)(web::http::client::details::_http_client_communicator *, const std::shared_ptr<web::http::client::details::request_context> *))(*(_QWORD *)this + 24LL))(
    this,
    request);
}


// Address: 0x2695520 | Name: _ZN3web4http6client7details15request_context12report_errorEmRKNSt3__112basic_stringIcNS4_11char_traitsIcEENS4_9allocatorIcEEEE
void __fastcall __noreturn web::http::client::details::request_context::report_error(
        web::http::client::details::request_context *this,
        unsigned __int64 error_code,
        const std::string *errorMessage)
{
  void *v3[3]; // [rsp+8h] [rbp-40h] BYREF

  web::http::http_exception::http_exception((web::http::http_exception *)v3, error_code, errorMessage);
  web::http::client::details::request_context::report_exception<web::http::http_exception>(
    this,
    (const web::http::http_exception *)v3);
}


// Address: 0x26955b0 | Name: _ZN3web4http6client7details15request_context16report_exceptionINS0_14http_exceptionEEEvRKT_
void __fastcall __noreturn web::http::client::details::request_context::report_exception<web::http::http_exception>(
        web::http::client::details::request_context *this,
        const web::http::http_exception *e)
{
  _BYTE v2[8]; // [rsp+8h] [rbp-50h] BYREF
  void (__fastcall **v3)(web::http::http_exception *__hidden); // [rsp+10h] [rbp-48h] BYREF
  __int128 v4; // [rsp+18h] [rbp-40h]
  _BYTE v5[48]; // [rsp+28h] [rbp-30h] BYREF

  v3 = off_29BFAC8;
  v4 = *(_OWORD *)((char *)e + 8);
  std::string::basic_string(v5, (char *)e + 24);
  std::make_exception_ptr<web::http::http_exception>(v2, &v3);
}


// Address: 0x2696a60 | Name: _ZN3web4http6client7details15request_contextC2ERKNSt3__110shared_ptrINS2_25_http_client_communicatorEEERKNS0_12http_requestE
void __fastcall web::http::client::details::request_context::request_context(
        web::http::client::details::request_context *this,
        const std::shared_ptr<web::http::client::details::_http_client_communicator> *client,
        const web::http::http_request *request)
{
  volatile signed __int64 *cntrl; // rax
  volatile signed __int64 *v5; // rax
  char *v6; // rbx
  char *v7; // r12
  web::http::details::http_msg_base *ptr; // rbx
  volatile signed __int64 *v9; // r12
  std::shared_ptr<Concurrency::streams::details::basic_ostream_helper<unsigned char> >::element_type *v10; // rcx
  volatile signed __int64 *v11; // rax
  volatile signed __int64 *v12; // r14

  this->_vptr$request_context = (int (**)(void))off_29C6D48;
  this->m_http_client.__ptr_ = client->__ptr_;
  cntrl = (volatile signed __int64 *)client->__cntrl_;
  this->m_http_client.__cntrl_ = (std::__shared_weak_count *)cntrl;
  if ( cntrl )
    _InterlockedAdd64(cntrl + 1, 1u);
  this->m_request._m_impl.__ptr_ = request->_m_impl.__ptr_;
  v5 = (volatile signed __int64 *)request->_m_impl.__cntrl_;
  this->m_request._m_impl.__cntrl_ = (std::__shared_weak_count *)v5;
  if ( v5 )
    _InterlockedAdd64(v5 + 1, 1u);
  v6 = (char *)operator new(0x98u);
  *(_OWORD *)(v6 + 8) = 0;
  *(_QWORD *)v6 = off_29C1338;
  web::http::details::http_msg_base::http_msg_base((web::http::details::http_msg_base *)(v6 + 24));
  *((_QWORD *)v6 + 3) = off_29BFA00;
  *((_QWORD *)v6 + 14) = 0;
  *((_WORD *)v6 + 60) = -1;
  *((_OWORD *)v6 + 8) = 0;
  *((_QWORD *)v6 + 18) = 0;
  this->m_response._m_impl.__ptr_ = v6 + 24;
  this->m_response._m_impl.__cntrl_ = (std::__shared_weak_count *)v6;
  *(_OWORD *)&this->m_uploaded = 0;
  v7 = (char *)operator new(0x80u);
  *(_OWORD *)(v7 + 8) = 0;
  *(_QWORD *)v7 = off_29C12E0;
  pplx::details::_Task_completion_event_impl<web::http::http_response>::_Task_completion_event_impl((pplx::details::_Task_completion_event_impl<web::http::http_response> *)(v7 + 24));
  this->m_request_completion._M_Impl.__ptr_ = v7 + 24;
  this->m_request_completion._M_Impl.__cntrl_ = (std::__shared_weak_count *)v7;
  this->m_cancellationRegistration._M_pRegistration = 0;
  ptr = (web::http::details::http_msg_base *)this->m_response._m_impl.__ptr_;
  v9 = (volatile signed __int64 *)this->m_response._m_impl.__cntrl_;
  if ( v9 )
    _InterlockedAdd64(v9 + 1, 1u);
  v10 = (std::shared_ptr<Concurrency::streams::details::basic_ostream_helper<unsigned char> >::element_type *)*((_QWORD *)request->_m_impl.__ptr_ + 66);
  v11 = (volatile signed __int64 *)*((_QWORD *)request->_m_impl.__ptr_ + 67);
  if ( v11 )
    _InterlockedAdd64(v11 + 1, 1u);
  ptr->m_outStream.m_helper.__ptr_ = v10;
  v12 = (volatile signed __int64 *)ptr->m_outStream.m_helper.__cntrl_;
  ptr->m_outStream.m_helper.__cntrl_ = (std::__shared_weak_count *)v11;
  if ( v12 && !_InterlockedExchangeAdd64(v12 + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(volatile signed __int64 *))(*v12 + 16))(v12);
    std::__shared_weak_count::__release_weak((std::__shared_weak_count *)v12);
  }
  ptr->m_default_outstream = 0;
  web::http::details::http_msg_base::_prepare_to_receive_data(ptr);
  if ( v9 )
  {
    if ( !_InterlockedExchangeAdd64(v9 + 1, 0xFFFFFFFFFFFFFFFFLL) )
    {
      (*(void (__fastcall **)(volatile signed __int64 *))(*v9 + 16))(v9);
      std::__shared_weak_count::__release_weak((std::__shared_weak_count *)v9);
    }
  }
}


// Address: 0x2698650 | Name: _ZN3web4http6client7details25_http_client_communicator12push_requestERKNSt3__110shared_ptrINS2_15request_contextEEE
void __fastcall web::http::client::details::_http_client_communicator::push_request(
        web::http::client::details::_http_client_communicator *this,
        const std::shared_ptr<web::http::client::details::request_context> *request)
{
  std::mutex *v3; // r15
  int v4; // eax
  __int64 v5; // rcx
  __int64 v6; // rsi
  __int64 v7; // rax
  unsigned __int64 v8; // rdx
  __int64 v9; // rsi
  __int64 v10; // rdx
  std::__shared_weak_count *cntrl; // rcx
  volatile signed __int64 *v12; // rax
  std::__shared_weak_count *v13; // rbx
  __int64 v14; // rdi
  std::__shared_weak_count *v15; // rbx
  std::__shared_weak_count *v16; // rbx
  _QWORD v17[2]; // [rsp+8h] [rbp-B0h] BYREF
  std::__shared_weak_count *v18; // [rsp+18h] [rbp-A0h]
  std::__shared_weak_count *v19[2]; // [rsp+20h] [rbp-98h]
  __int64 v20; // [rsp+30h] [rbp-88h] BYREF
  __int64 v21; // [rsp+38h] [rbp-80h]
  char v22; // [rsp+48h] [rbp-70h]
  void *ptr[2]; // [rsp+50h] [rbp-68h]
  __int128 v24; // [rsp+60h] [rbp-58h]
  __int16 v25; // [rsp+70h] [rbp-48h]
  __m128 v26; // [rsp+80h] [rbp-38h]
  pplx::task<void> v27; // [rsp+90h] [rbp-28h] BYREF

  v3 = (std::mutex *)((char *)this + 664);
  std::mutex::lock((std::mutex *)((char *)this + 664));
  v4 = *((_DWORD *)this + 188);
  *((_DWORD *)this + 188) = v4 + 1;
  if ( v4 )
  {
    v5 = *((_QWORD *)this + 89);
    v6 = 32 * (*((_QWORD *)this + 90) - v5) - 1;
    if ( *((_QWORD *)this + 90) == v5 )
      v6 = *((_QWORD *)this + 90) - v5;
    v7 = *((_QWORD *)this + 93);
    v8 = v7 + *((_QWORD *)this + 92);
    if ( v6 == v8 )
    {
      std::deque<std::shared_ptr<web::http::client::details::request_context>>::__add_back_capacity((std::deque<std::shared_ptr<web::http::client::details::request_context>> *)((char *)this + 704));
      v5 = *((_QWORD *)this + 89);
      v7 = *((_QWORD *)this + 93);
      v8 = v7 + *((_QWORD *)this + 92);
    }
    v9 = *(_QWORD *)(v5 + 8 * (v8 >> 8));
    v10 = 16LL * (unsigned __int8)v8;
    *(_QWORD *)(v9 + v10) = request->__ptr_;
    cntrl = request->__cntrl_;
    *(_QWORD *)(v9 + v10 + 8) = cntrl;
    if ( cntrl )
    {
      _InterlockedAdd64((volatile signed __int64 *)cntrl + 1, 1u);
      v7 = *((_QWORD *)this + 93);
    }
    *((_QWORD *)this + 93) = v7 + 1;
  }
  else
  {
    v17[0] = this;
    v17[1] = request->__ptr_;
    v12 = (volatile signed __int64 *)request->__cntrl_;
    v18 = (std::__shared_weak_count *)v12;
    if ( v12 )
      _InterlockedAdd64(v12 + 1, 1u);
    pplx::get_ambient_scheduler();
    *(__m128 *)v19 = v26;
    _mm_storel_ps((double *)&v20, v26);
    v21 = 0;
    v22 = 0;
    v24 = 0;
    *(_OWORD *)ptr = 0;
    v25 = 0;
    pplx::create_task<web::http::client::details::_http_client_communicator::push_request(std::shared_ptr<web::http::client::details::request_context> const&)::{lambda(void)#1}>(&v27);
    v13 = v27._M_unitTask._M_Impl.__cntrl_;
    if ( v27._M_unitTask._M_Impl.__cntrl_
      && !_InterlockedExchangeAdd64(
            (volatile signed __int64 *)v27._M_unitTask._M_Impl.__cntrl_ + 1,
            0xFFFFFFFFFFFFFFFFLL) )
    {
      (*(void (__fastcall **)(std::__shared_weak_count *, _QWORD *))(*(_QWORD *)v13 + 16LL))(v13, v17);
      std::__shared_weak_count::__release_weak(v13);
    }
    if ( ptr[1] )
    {
      *(void **)&v24 = ptr[1];
      operator delete(ptr[1]);
    }
    v14 = v21;
    if ( v21 && !_InterlockedSub64((volatile signed __int64 *)(v21 + 8), 1u) )
      (*(void (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)v14 + 16LL))(v14, v17);
    v21 = 0;
    v15 = v19[1];
    if ( v19[1] && !_InterlockedExchangeAdd64((volatile signed __int64 *)v19[1] + 1, 0xFFFFFFFFFFFFFFFFLL) )
    {
      (*(void (__fastcall **)(std::__shared_weak_count *, _QWORD *))(*(_QWORD *)v15 + 16LL))(v15, v17);
      std::__shared_weak_count::__release_weak(v15);
    }
    v16 = v18;
    if ( v18 && !_InterlockedExchangeAdd64((volatile signed __int64 *)v18 + 1, 0xFFFFFFFFFFFFFFFFLL) )
    {
      (*(void (__fastcall **)(std::__shared_weak_count *, _QWORD *))(*(_QWORD *)v16 + 16LL))(v16, v17);
      std::__shared_weak_count::__release_weak(v16);
    }
  }
  std::mutex::unlock(v3);
}


// Address: 0x26b0640 | Name: _ZN3web4http6client7details15request_context16complete_headersEv
void __fastcall web::http::client::details::request_context::complete_headers(
        web::http::client::details::request_context *this)
{
  unsigned __int64 v1; // rdx
  std::__shared_weak_count *cntrl; // rbx
  volatile signed __int64 *v3; // rax
  std::__shared_weak_count *v4; // rbx
  __int128 v5; // [rsp+0h] [rbp-58h] BYREF
  void *ptr; // [rsp+10h] [rbp-48h]
  web::http::http_response _Result; // [rsp+20h] [rbp-38h] BYREF
  Concurrency::streams::istream instream; // [rsp+30h] [rbp-28h] BYREF

  instream = 0;
  ptr = operator new(0x20u);
  v5 = *(_OWORD *)&userJoinData.vtable;
  strcpy((char *)ptr, "application/octet-stream");
  web::http::details::http_msg_base::set_body(
    (web::http::details::http_msg_base *)this->m_request._m_impl.__ptr_,
    &instream,
    (const utf8string *)&v5);
  if ( (v5 & 1) != 0 )
    operator delete(ptr);
  cntrl = instream.m_helper.__cntrl_;
  if ( instream.m_helper.__cntrl_
    && !_InterlockedExchangeAdd64((volatile signed __int64 *)instream.m_helper.__cntrl_ + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)cntrl + 16LL))(cntrl);
    std::__shared_weak_count::__release_weak(cntrl);
  }
  _Result._m_impl.__ptr_ = this->m_response._m_impl.__ptr_;
  v3 = (volatile signed __int64 *)this->m_response._m_impl.__cntrl_;
  _Result._m_impl.__cntrl_ = (std::__shared_weak_count *)v3;
  if ( v3 )
    _InterlockedAdd64(v3 + 1, 1u);
  pplx::task_completion_event<web::http::http_response>::set(
    &this->m_request_completion,
    (web::http::http_response)__PAIR128__(v1, &_Result));
  v4 = _Result._m_impl.__cntrl_;
  if ( _Result._m_impl.__cntrl_ )
  {
    if ( !_InterlockedExchangeAdd64((volatile signed __int64 *)_Result._m_impl.__cntrl_ + 1, 0xFFFFFFFFFFFFFFFFLL) )
    {
      (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v4 + 16LL))(v4);
      std::__shared_weak_count::__release_weak(v4);
    }
  }
}


// Address: 0x26b07b0 | Name: _ZN3web4http6client7details15request_context16complete_requestEm
void __fastcall web::http::client::details::request_context::complete_request(
        web::http::client::details::request_context *this,
        utility::size64_t body_size)
{
  void *v2; // rax
  std::shared_ptr<web::http::details::_http_response>::element_type *ptr; // rdi
  volatile signed __int64 *cntrl; // r14
  std::exception_ptr v6[3]; // [rsp+0h] [rbp-18h] BYREF

  v6[0].__ptr_ = v2;
  ptr = this->m_response._m_impl.__ptr_;
  cntrl = (volatile signed __int64 *)this->m_response._m_impl.__cntrl_;
  if ( cntrl )
    _InterlockedAdd64(cntrl + 1, 1u);
  v6[0].__ptr_ = 0;
  (*(void (__fastcall **)(std::shared_ptr<web::http::details::_http_response>::element_type *, utility::size64_t, std::exception_ptr *))(*(_QWORD *)ptr + 24LL))(
    ptr,
    body_size,
    v6);
  std::exception_ptr::~exception_ptr(v6);
  if ( cntrl && !_InterlockedExchangeAdd64(cntrl + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(volatile signed __int64 *))(*cntrl + 16))(cntrl);
    std::__shared_weak_count::__release_weak((std::__shared_weak_count *)cntrl);
  }
  (*((void (__fastcall **)(web::http::client::details::request_context *))this->_vptr$request_context + 4))(this);
}


// Address: 0x26b3990 | Name: _ZN3web4http6client7details15request_context16_get_writebufferEv
Concurrency::streams::streambuf<unsigned char> *__fastcall web::http::client::details::request_context::_get_writebuffer(
        Concurrency::streams::streambuf<unsigned char> *__return_ptr retstr,
        web::http::client::details::request_context *this)
{
  std::shared_ptr<web::http::details::_http_response>::element_type *ptr; // rax
  volatile signed __int64 *cntrl; // rbx
  volatile signed __int64 *v4; // rax
  std::__shared_weak_count *v5; // rbx
  Concurrency::streams::basic_ostream<unsigned char> v7; // [rsp+8h] [rbp-20h] BYREF

  ptr = this->m_response._m_impl.__ptr_;
  cntrl = (volatile signed __int64 *)this->m_response._m_impl.__cntrl_;
  if ( cntrl )
    _InterlockedAdd64(cntrl + 1, 1u);
  v7.m_helper.__ptr_ = (std::shared_ptr<Concurrency::streams::details::basic_ostream_helper<unsigned char> >::element_type *)*((_QWORD *)ptr + 3);
  v4 = (volatile signed __int64 *)*((_QWORD *)ptr + 4);
  v7.m_helper.__cntrl_ = (std::__shared_weak_count *)v4;
  if ( v4 )
    _InterlockedAdd64(v4 + 1, 1u);
  if ( cntrl && !_InterlockedExchangeAdd64(cntrl + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(volatile signed __int64 *))(*cntrl + 16))(cntrl);
    std::__shared_weak_count::__release_weak((std::__shared_weak_count *)cntrl);
  }
  Concurrency::streams::basic_ostream<unsigned char>::streambuf(retstr, &v7);
  v5 = v7.m_helper.__cntrl_;
  if ( v7.m_helper.__cntrl_
    && !_InterlockedExchangeAdd64((volatile signed __int64 *)v7.m_helper.__cntrl_ + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v5 + 16LL))(v5);
    std::__shared_weak_count::__release_weak(v5);
  }
  return retstr;
}


// Address: 0x26bd220 | Name: _ZN3web4http6client7details25_http_client_communicatorD2Ev
void __fastcall web::http::client::details::_http_client_communicator::~_http_client_communicator(
        web::http::client::details::_http_client_communicator *this)
{
  void **v1; // r14
  void **v2; // rbx
  void **v3; // r12
  __int64 v4; // rcx
  __int64 v5; // rax

  *(_QWORD *)this = &off_29C7988;
  v1 = (void **)((char *)this + 704);
  std::__deque_base<std::shared_ptr<web::http::client::details::request_context>>::clear((std::__deque_base<std::shared_ptr<web::http::client::details::request_context>> *)((char *)this + 704));
  v2 = (void **)*((_QWORD *)this + 89);
  v3 = (void **)*((_QWORD *)this + 90);
  if ( v2 != v3 )
  {
    do
      operator delete(*v2++);
    while ( v3 != v2 );
    v4 = *((_QWORD *)this + 89);
    v5 = *((_QWORD *)this + 90);
    if ( v5 != v4 )
      *((_QWORD *)this + 90) = v5 + (~(v5 - 8 - v4) & 0xFFFFFFFFFFFFFFF8LL);
  }
  if ( *v1 )
    operator delete(*v1);
  std::mutex::~mutex((std::mutex *)((char *)this + 664));
  web::http::client::http_client_config::~http_client_config((web::http::client::details::_http_client_communicator *)((char *)this + 192));
  web::details::uri_components::~uri_components((web::http::client::details::_http_client_communicator *)((char *)this + 32));
  if ( (*((_BYTE *)this + 8) & 1) != 0 )
    operator delete(*((void **)this + 3));
}


// Address: 0x26bd300 | Name: _ZN3web4http6client7details25_http_client_communicatorD0Ev
void __fastcall __noreturn web::http::client::details::_http_client_communicator::~_http_client_communicator(
        web::http::client::details::_http_client_communicator *this)
{
  BUG();
}


