// Address: 0x26bd990 | Name: _ZN3web4http6oauth17details14oauth1_handlerD2Ev
void __fastcall web::http::oauth1::details::oauth1_handler::~oauth1_handler(
        web::http::oauth1::details::oauth1_handler *this)
{
  volatile signed __int64 *cntrl; // r14
  volatile signed __int64 *v2; // r14
  std::__shared_weak_count *v3; // rdi

  this->_vptr$http_pipeline_stage = (int (**)(void))off_29C7A58;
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


// Address: 0x26bda20 | Name: _ZN3web4http6oauth17details14oauth1_handlerD0Ev
void __fastcall web::http::oauth1::details::oauth1_handler::~oauth1_handler(
        web::http::oauth1::details::oauth1_handler *this)
{
  volatile signed __int64 *cntrl; // r14
  volatile signed __int64 *v3; // r14
  std::__shared_weak_count *v4; // rdi

  this->_vptr$http_pipeline_stage = (int (**)(void))off_29C7A58;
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


// Address: 0x26bdab0 | Name: _ZN3web4http6oauth17details14oauth1_handler9propagateENS0_12http_requestE
web::http::oauth1::details::oauth1_handler *__fastcall web::http::oauth1::details::oauth1_handler::propagate(
        web::http::oauth1::details::oauth1_handler *this,
        web::http::http_request request)
{
  std::__shared_weak_count *cntrl; // r12
  __int64 v3; // rbx
  __int64 v4; // rsi
  volatile signed __int64 *v5; // rax
  std::__shared_weak_count *v6; // rbx
  __int64 v8; // [rsp+0h] [rbp-98h] BYREF
  std::__shared_weak_count *v9; // [rsp+8h] [rbp-90h]
  _BYTE v10[16]; // [rsp+10h] [rbp-88h] BYREF
  void *ptr; // [rsp+20h] [rbp-78h]
  char v12; // [rsp+28h] [rbp-70h]
  void *v13; // [rsp+38h] [rbp-60h]
  char v14; // [rsp+40h] [rbp-58h]
  void *v15; // [rsp+50h] [rbp-48h]
  char v16; // [rsp+58h] [rbp-40h]
  void *v17; // [rsp+68h] [rbp-30h]

  cntrl = request._m_impl.__cntrl_;
  v3 = *((_QWORD *)request._m_impl.__ptr_ + 5);
  if ( !v3 )
    goto LABEL_7;
  web::http::oauth1::experimental::oauth1_config::_generate_auth_state((web::http::oauth1::experimental::oauth1_config *)v10);
  web::http::oauth1::experimental::oauth1_config::_authenticate_request(v3, cntrl, v10);
  if ( (v16 & 1) == 0 )
  {
    if ( (v14 & 1) == 0 )
      goto LABEL_4;
LABEL_14:
    operator delete(v15);
    if ( (v12 & 1) == 0 )
    {
LABEL_5:
      if ( (v10[0] & 1) == 0 )
        goto LABEL_7;
      goto LABEL_6;
    }
    goto LABEL_15;
  }
  operator delete(v17);
  if ( (v14 & 1) != 0 )
    goto LABEL_14;
LABEL_4:
  if ( (v12 & 1) == 0 )
    goto LABEL_5;
LABEL_15:
  operator delete(v13);
  if ( (v10[0] & 1) != 0 )
LABEL_6:
    operator delete(ptr);
LABEL_7:
  v4 = *((_QWORD *)request._m_impl.__ptr_ + 3);
  v8 = *(_QWORD *)cntrl;
  v5 = (volatile signed __int64 *)*((_QWORD *)cntrl + 1);
  v9 = (std::__shared_weak_count *)v5;
  if ( v5 )
    _InterlockedAdd64(v5 + 1, 1u);
  (*(void (__fastcall **)(web::http::oauth1::details::oauth1_handler *, __int64, __int64 *))(*(_QWORD *)v4 + 16LL))(
    this,
    v4,
    &v8);
  v6 = v9;
  if ( v9 && !_InterlockedExchangeAdd64((volatile signed __int64 *)v9 + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v6 + 16LL))(v6);
    std::__shared_weak_count::__release_weak(v6);
  }
  return this;
}


// Address: 0x26bdc70 | Name: _ZN3web4http6oauth112experimental13oauth1_config20_generate_auth_stateEv
web::http::oauth1::experimental::oauth1_config *__fastcall web::http::oauth1::experimental::oauth1_config::_generate_auth_state(
        web::http::oauth1::experimental::oauth1_config *this,
        __int64 a2)
{
  utility::datetime v2; // rax
  utility::datetime::interval_type v3; // rcx
  __int64 v4; // rax
  utility::datetime::interval_type v6; // [rsp+0h] [rbp-48h] BYREF
  __int128 v7; // [rsp+8h] [rbp-40h] BYREF
  __int64 v8; // [rsp+18h] [rbp-30h]
  __int128 v9; // [rsp+20h] [rbp-28h] BYREF
  __int64 v10; // [rsp+30h] [rbp-18h]

  v2.m_interval = utility::datetime::utc_now().m_interval;
  v3 = -1;
  if ( v2.m_interval >= 0x19DB1DED53E8000LL )
    v3 = v2.m_interval / 0x989680 - 0x2B6109100LL;
  v6 = v3;
  v4 = std::locale::classic((std::locale *)this);
  utility::conversions::print_string<unsigned long>((__int64)&v7, &v6, v4);
  utility::nonce_generator::generate((utility::nonce_generator *)&v9, a2 + 520);
  *((_QWORD *)this + 2) = v8;
  *(_OWORD *)this = v7;
  *((_QWORD *)this + 5) = v10;
  *(_OWORD *)((char *)this + 24) = v9;
  *((_BYTE *)this + 48) = 0;
  *(_OWORD *)((char *)this + 56) = 0;
  *(_QWORD *)((char *)this + 49) = 0;
  *((_BYTE *)this + 72) = 0;
  *((_OWORD *)this + 5) = 0;
  *(_QWORD *)((char *)this + 73) = 0;
  return this;
}


// Address: 0x26c9ad0 | Name: _ZNK3web4http6oauth112experimental13oauth1_config26_build_hmac_sha1_signatureENS0_12http_requestENS1_7details12oauth1_stateE
unsigned __int8 *__fastcall web::http::oauth1::experimental::oauth1_config::_build_hmac_sha1_signature(
        unsigned __int8 *a1,
        __int64 a2,
        __int64 *a3,
        __int128 *a4)
{
  volatile signed __int64 *v4; // rax
  std::__shared_weak_count *v5; // rbx
  __int64 v6; // rax
  unsigned __int64 v7; // rdx
  char *v8; // rsi
  char *v9; // rcx
  unsigned __int64 v10; // r8
  size_t v11; // r15
  size_t v12; // rbx
  _DWORD size[5]; // [rsp+Ch] [rbp-16Ch] BYREF
  size_t v15; // [rsp+20h] [rbp-158h]
  unsigned __int8 v16; // [rsp+30h] [rbp-148h] BYREF
  char v17; // [rsp+31h] [rbp-147h] BYREF
  unsigned int v18; // [rsp+38h] [rbp-140h]
  void *v19; // [rsp+40h] [rbp-138h]
  unsigned __int8 v20; // [rsp+48h] [rbp-130h] BYREF
  char v21; // [rsp+49h] [rbp-12Fh] BYREF
  unsigned __int64 v22; // [rsp+50h] [rbp-128h]
  void *v23; // [rsp+58h] [rbp-120h]
  __int64 v24; // [rsp+60h] [rbp-118h] BYREF
  std::__shared_weak_count *v25; // [rsp+68h] [rbp-110h]
  __int128 v26; // [rsp+70h] [rbp-108h] BYREF
  void *ptr; // [rsp+80h] [rbp-F8h]
  __int128 v28; // [rsp+88h] [rbp-F0h]
  void *v29; // [rsp+98h] [rbp-E0h]
  __int128 v30; // [rsp+A0h] [rbp-D8h]
  void *v31; // [rsp+B0h] [rbp-C8h]
  __int128 v32; // [rsp+B8h] [rbp-C0h]
  void *v33; // [rsp+C8h] [rbp-B0h]
  _BYTE src[136]; // [rsp+D0h] [rbp-A8h] BYREF
  unsigned __int64 v35; // [rsp+158h] [rbp-20h]

  v35 = __readfsqword(0x28u);
  v24 = *a3;
  v4 = (volatile signed __int64 *)a3[1];
  v25 = (std::__shared_weak_count *)v4;
  if ( v4 )
    _InterlockedAdd64(v4 + 1, 1u);
  ptr = (void *)*((_QWORD *)a4 + 2);
  v26 = *a4;
  *a4 = 0;
  *((_QWORD *)a4 + 2) = 0;
  v29 = (void *)*((_QWORD *)a4 + 5);
  v28 = *(__int128 *)((char *)a4 + 24);
  *(__int128 *)((char *)a4 + 24) = 0;
  *((_QWORD *)a4 + 5) = 0;
  v31 = (void *)*((_QWORD *)a4 + 8);
  v30 = a4[3];
  a4[3] = 0;
  *((_QWORD *)a4 + 8) = 0;
  v33 = (void *)*((_QWORD *)a4 + 11);
  v32 = *(__int128 *)((char *)a4 + 72);
  *(__int128 *)((char *)a4 + 72) = 0;
  *((_QWORD *)a4 + 11) = 0;
  web::http::oauth1::experimental::oauth1_config::_build_signature_base_string(
    (__int64)&v20,
    a2,
    &v24,
    (unsigned __int8 *)&v26);
  if ( (v32 & 1) != 0 )
  {
    operator delete(v33);
    if ( (v30 & 1) == 0 )
    {
LABEL_5:
      if ( (v28 & 1) == 0 )
        goto LABEL_6;
LABEL_17:
      operator delete(v29);
      if ( (v26 & 1) == 0 )
        goto LABEL_8;
      goto LABEL_7;
    }
  }
  else if ( (v30 & 1) == 0 )
  {
    goto LABEL_5;
  }
  operator delete(v31);
  if ( (v28 & 1) != 0 )
    goto LABEL_17;
LABEL_6:
  if ( (v26 & 1) != 0 )
LABEL_7:
    operator delete(ptr);
LABEL_8:
  v5 = v25;
  if ( v25 && !_InterlockedExchangeAdd64((volatile signed __int64 *)v25 + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v5 + 16LL))(v5);
    std::__shared_weak_count::__release_weak(v5);
  }
  web::http::oauth1::experimental::oauth1_config::_build_key((web::http::oauth1::experimental::oauth1_config *)&v16);
  size[0] = 0;
  v6 = EVP_sha1(&v16, a2);
  v7 = (unsigned __int64)v16 >> 1;
  v8 = &v17;
  if ( (v16 & 1) != 0 )
  {
    v8 = (char *)v19;
    v7 = v18;
  }
  if ( (v20 & 1) != 0 )
  {
    v9 = (char *)v23;
    v10 = v22;
  }
  else
  {
    v10 = (unsigned __int64)v20 >> 1;
    v9 = &v21;
  }
  HMAC(v6, v8, v7, v9, v10, src, size);
  v11 = size[0];
  *(_OWORD *)&size[1] = 0;
  v15 = 0;
  if ( size[0] )
  {
    *(_QWORD *)&size[1] = operator new(size[0]);
    v12 = v11 + *(_QWORD *)&size[1];
    v15 = v11 + *(_QWORD *)&size[1];
    memcpy(*(void **)&size[1], src, v11);
    *(_QWORD *)&size[3] = v12;
  }
  if ( (v16 & 1) != 0 )
    operator delete(v19);
  utility::conversions::to_base64(a1);
  if ( *(_QWORD *)&size[1] )
  {
    *(_QWORD *)&size[3] = *(_QWORD *)&size[1];
    operator delete(*(void **)&size[1]);
  }
  if ( (v20 & 1) != 0 )
    operator delete(v23);
  return a1;
}


// Address: 0x26c9ec0 | Name: _ZN3web4http6oauth112experimental16oauth1_exceptionD2Ev
void __fastcall web::http::oauth1::experimental::oauth1_exception::~oauth1_exception(
        web::http::oauth1::experimental::oauth1_exception *this)
{
  *(_QWORD *)this = off_29C7DC8;
  if ( (*((_BYTE *)this + 8) & 1) != 0 )
    operator delete(*((void **)this + 3));
  std::exception::~exception(this);
}


// Address: 0x26c9ef0 | Name: _ZN3web4http6oauth17details12oauth1_stateC2ERKS3_
void __fastcall web::http::oauth1::details::oauth1_state::oauth1_state(
        web::http::oauth1::details::oauth1_state *this,
        const web::http::oauth1::details::oauth1_state *a2)
{
  std::string::basic_string(this, a2);
  std::string::basic_string((char *)this + 24, (char *)a2 + 24);
  std::string::basic_string((char *)this + 48, (char *)a2 + 48);
  std::string::basic_string((char *)this + 72, (char *)a2 + 72);
}


// Address: 0x26c9fb0 | Name: _ZN3web4http6oauth112experimental13oauth1_config20_generate_auth_stateENSt3__112basic_stringIcNS4_11char_traitsIcEENS4_9allocatorIcEEEESA_
__int64 __fastcall web::http::oauth1::experimental::oauth1_config::_generate_auth_state(
        __int64 a1,
        __int64 a2,
        char *a3,
        char *a4)
{
  utility::datetime v6; // rax
  utility::datetime::interval_type v7; // rcx
  __int64 v8; // rax
  char v9; // al
  __int64 v10; // rcx
  char v11; // dl
  __int64 v12; // rsi
  utility::datetime::interval_type v14; // [rsp+8h] [rbp-80h] BYREF
  __int128 v15; // [rsp+10h] [rbp-78h] BYREF
  void *ptr; // [rsp+20h] [rbp-68h]
  __int128 v17; // [rsp+28h] [rbp-60h] BYREF
  __int64 v18; // [rsp+38h] [rbp-50h]
  _BYTE v19[15]; // [rsp+40h] [rbp-48h]
  _BYTE v20[15]; // [rsp+50h] [rbp-38h]
  unsigned __int64 v21; // [rsp+60h] [rbp-28h]

  v21 = __readfsqword(0x28u);
  v6.m_interval = utility::datetime::utc_now().m_interval;
  v7 = -1;
  if ( v6.m_interval >= 0x19DB1DED53E8000LL )
    v7 = v6.m_interval / 0x989680 - 0x2B6109100LL;
  v14 = v7;
  v8 = std::locale::classic((std::locale *)a1);
  utility::conversions::print_string<unsigned long>((__int64)&v15, &v14, v8);
  utility::nonce_generator::generate((utility::nonce_generator *)&v17, a2 + 520);
  v9 = *a3;
  *(_QWORD *)&v20[7] = *((_QWORD *)a3 + 1);
  *(_QWORD *)v20 = *(_QWORD *)(a3 + 1);
  v10 = *((_QWORD *)a3 + 2);
  *(_OWORD *)a3 = 0;
  *((_QWORD *)a3 + 2) = 0;
  v11 = *a4;
  *(_QWORD *)&v19[7] = *((_QWORD *)a4 + 1);
  *(_QWORD *)v19 = *(_QWORD *)(a4 + 1);
  v12 = *((_QWORD *)a4 + 2);
  *(_OWORD *)a4 = 0;
  *((_QWORD *)a4 + 2) = 0;
  *(_OWORD *)a1 = v15;
  *(_QWORD *)(a1 + 16) = ptr;
  *(_QWORD *)(a1 + 40) = v18;
  *(_OWORD *)(a1 + 24) = v17;
  *(_BYTE *)(a1 + 48) = v9;
  *(_QWORD *)(a1 + 56) = *(_QWORD *)&v20[7];
  *(_QWORD *)(a1 + 49) = *(_QWORD *)v20;
  *(_QWORD *)(a1 + 64) = v10;
  *(_BYTE *)(a1 + 72) = v11;
  *(_QWORD *)(a1 + 73) = *(_QWORD *)v19;
  *(_QWORD *)(a1 + 80) = *(_QWORD *)&v19[7];
  *(_QWORD *)(a1 + 88) = v12;
  return a1;
}


// Address: 0x26ca440 | Name: _ZN3web4http6oauth112experimental13oauth1_config19token_from_verifierENSt3__112basic_stringIcNS4_11char_traitsIcEENS4_9allocatorIcEEEE
__int64 __fastcall web::http::oauth1::experimental::oauth1_config::token_from_verifier(
        __int64 a1,
        __int64 a2,
        __int128 *a3)
{
  __int128 v5; // [rsp+0h] [rbp-B8h] BYREF
  void *v6; // [rsp+10h] [rbp-A8h]
  char v7[16]; // [rsp+20h] [rbp-98h] BYREF
  void *ptr; // [rsp+30h] [rbp-88h]
  __int128 v9; // [rsp+38h] [rbp-80h] BYREF
  void *v10; // [rsp+48h] [rbp-70h]
  char v11; // [rsp+50h] [rbp-68h]
  void *v12; // [rsp+60h] [rbp-58h]
  char v13; // [rsp+68h] [rbp-50h]
  void *v14; // [rsp+78h] [rbp-40h]
  char v15; // [rsp+80h] [rbp-38h]
  void *v16; // [rsp+90h] [rbp-28h]

  std::string::basic_string(v7, &byte_2B12A78);
  v6 = (void *)*((_QWORD *)a3 + 2);
  v5 = *a3;
  *a3 = 0;
  *((_QWORD *)a3 + 2) = 0;
  web::http::oauth1::experimental::oauth1_config::_generate_auth_state((__int64)&v9, a2, v7, (char *)&v5);
  web::http::oauth1::experimental::oauth1_config::_request_token(a1, a2, &v9, 0);
  if ( (v15 & 1) != 0 )
  {
    operator delete(v16);
    if ( (v13 & 1) == 0 )
    {
LABEL_3:
      if ( (v11 & 1) == 0 )
        goto LABEL_4;
      goto LABEL_11;
    }
  }
  else if ( (v13 & 1) == 0 )
  {
    goto LABEL_3;
  }
  operator delete(v14);
  if ( (v11 & 1) == 0 )
  {
LABEL_4:
    if ( (v9 & 1) == 0 )
      goto LABEL_5;
    goto LABEL_12;
  }
LABEL_11:
  operator delete(v12);
  if ( (v9 & 1) == 0 )
  {
LABEL_5:
    if ( (v5 & 1) == 0 )
      goto LABEL_6;
LABEL_13:
    operator delete(v6);
    if ( (v7[0] & 1) == 0 )
      return a1;
    goto LABEL_7;
  }
LABEL_12:
  operator delete(v10);
  if ( (v5 & 1) != 0 )
    goto LABEL_13;
LABEL_6:
  if ( (v7[0] & 1) != 0 )
LABEL_7:
    operator delete(ptr);
  return a1;
}


// Address: 0x26ca600 | Name: _ZN3web4http6oauth112experimental12oauth1_tokenD2Ev
void __fastcall web::http::oauth1::experimental::oauth1_token::~oauth1_token(
        web::http::oauth1::experimental::oauth1_token *this)
{
  std::__tree<std::__value_type<std::string,std::string>,std::__map_value_compare<std::string,std::__value_type<std::string,std::string>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::string>>>::destroy(
    (std::__tree<std::__value_type<std::string,std::string >,std::__map_value_compare<std::string,std::__value_type<std::string,std::string >,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,std::string > > > *)this
  + 2,
    *((std::__tree<std::__value_type<std::string,std::string >,std::__map_value_compare<std::string,std::__value_type<std::string,std::string >,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,std::string > > >::__node_pointer *)this
    + 7));
  if ( (*((_BYTE *)this + 24) & 1) != 0 )
    operator delete(*((void **)this + 5));
  if ( (*(_BYTE *)this & 1) != 0 )
    operator delete(*((void **)this + 2));
}


// Address: 0x26cb640 | Name: _ZNK3web4http6oauth112experimental13oauth1_config10_build_keyEv
web::http::oauth1::experimental::oauth1_config *__fastcall web::http::oauth1::experimental::oauth1_config::_build_key(
        web::http::oauth1::experimental::oauth1_config *this,
        __int64 a2)
{
  __int64 v2; // rax
  char *v3; // rsi
  unsigned __int64 v4; // rdx
  __int64 v5; // rax
  unsigned __int8 v7; // [rsp+8h] [rbp-60h] BYREF
  char v8; // [rsp+9h] [rbp-5Fh] BYREF
  unsigned __int64 v9; // [rsp+10h] [rbp-58h]
  void *v10; // [rsp+18h] [rbp-50h]
  __int128 v11; // [rsp+20h] [rbp-48h] BYREF
  void *v12; // [rsp+30h] [rbp-38h]
  _BYTE v13[16]; // [rsp+38h] [rbp-30h] BYREF
  void *ptr; // [rsp+48h] [rbp-20h]

  web::uri::encode_data_string((__int64)v13, a2 + 24);
  v2 = std::string::append(v13, "&");
  v12 = *(void **)(v2 + 16);
  v11 = *(_OWORD *)v2;
  *(_OWORD *)v2 = 0;
  *(_QWORD *)(v2 + 16) = 0;
  web::uri::encode_data_string((__int64)&v7, a2 + 72);
  if ( (v7 & 1) != 0 )
  {
    v3 = (char *)v10;
    v4 = v9;
  }
  else
  {
    v4 = (unsigned __int64)v7 >> 1;
    v3 = &v8;
  }
  v5 = std::string::append(&v11, v3, v4);
  *((_QWORD *)this + 2) = *(_QWORD *)(v5 + 16);
  *(_OWORD *)this = *(_OWORD *)v5;
  *(_OWORD *)v5 = 0;
  *(_QWORD *)(v5 + 16) = 0;
  if ( (v7 & 1) == 0 )
  {
    if ( (v11 & 1) == 0 )
      goto LABEL_6;
LABEL_10:
    operator delete(v12);
    if ( (v13[0] & 1) == 0 )
      return this;
    goto LABEL_7;
  }
  operator delete(v10);
  if ( (v11 & 1) != 0 )
    goto LABEL_10;
LABEL_6:
  if ( (v13[0] & 1) != 0 )
LABEL_7:
    operator delete(ptr);
  return this;
}


// Address: 0x26cb7a0 | Name: _ZN3web4http6oauth112experimental16oauth1_exceptionD0Ev
void __fastcall web::http::oauth1::experimental::oauth1_exception::~oauth1_exception(
        web::http::oauth1::experimental::oauth1_exception *this)
{
  *(_QWORD *)this = off_29C7DC8;
  if ( (*((_BYTE *)this + 8) & 1) != 0 )
    operator delete(*((void **)this + 3));
  std::exception::~exception(this);
  operator delete(this);
}


// Address: 0x26cd2d0 | Name: _ZN3web4http6oauth112experimental12oauth1_tokenaSEOS3_
web::http::oauth1::experimental::oauth1_token *__fastcall web::http::oauth1::experimental::oauth1_token::operator=(
        web::http::oauth1::experimental::oauth1_token *this,
        web::http::oauth1::experimental::oauth1_token *a2)
{
  _WORD *v2; // r15
  char *v3; // r12
  __int64 v4; // rax
  __int64 v5; // rcx

  if ( (*(_BYTE *)this & 1) != 0 )
  {
    **((_BYTE **)this + 2) = 0;
    *((_QWORD *)this + 1) = 0;
  }
  else
  {
    *(_WORD *)this = 0;
  }
  std::string::reserve(this, 0);
  *((_QWORD *)this + 2) = *((_QWORD *)a2 + 2);
  *(_OWORD *)this = *(_OWORD *)a2;
  *(_OWORD *)a2 = 0;
  *((_QWORD *)a2 + 2) = 0;
  v2 = (_WORD *)((char *)this + 24);
  if ( (*((_BYTE *)this + 24) & 1) != 0 )
  {
    **((_BYTE **)this + 5) = 0;
    *((_QWORD *)this + 4) = 0;
  }
  else
  {
    *v2 = 0;
  }
  std::string::reserve((char *)this + 24, 0);
  *((_QWORD *)this + 5) = *((_QWORD *)a2 + 5);
  *(_OWORD *)v2 = *(_OWORD *)((char *)a2 + 24);
  *(_OWORD *)((char *)a2 + 24) = 0;
  *((_QWORD *)a2 + 5) = 0;
  v3 = (char *)this + 56;
  std::__tree<std::__value_type<std::string,std::string>,std::__map_value_compare<std::string,std::__value_type<std::string,std::string>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::string>>>::destroy(
    (std::__tree<std::__value_type<std::string,std::string >,std::__map_value_compare<std::string,std::__value_type<std::string,std::string >,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,std::string > > > *)this
  + 2,
    *((std::__tree<std::__value_type<std::string,std::string >,std::__map_value_compare<std::string,std::__value_type<std::string,std::string >,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,std::string > > >::__node_pointer *)this
    + 7));
  *((_QWORD *)this + 6) = *((_QWORD *)a2 + 6);
  v4 = *((_QWORD *)a2 + 7);
  *((_QWORD *)this + 7) = v4;
  v5 = *((_QWORD *)a2 + 8);
  *((_QWORD *)this + 8) = v5;
  if ( v5 )
  {
    *(_QWORD *)(v4 + 16) = v3;
    *((_QWORD *)a2 + 6) = (char *)a2 + 56;
    *(_OWORD *)((char *)a2 + 56) = 0;
  }
  else
  {
    *((_QWORD *)this + 6) = v3;
  }
  return this;
}


