// Address: 0x2546f00 | Name: _ZN3web10websockets6client23websocket_client_configD2Ev
void __fastcall web::websockets::client::websocket_client_config::~websocket_client_config(
        web::websockets::client::websocket_client_config *this)
{
  if ( (*((_BYTE *)this + 312) & 1) != 0 )
    operator delete(*((void **)this + 41));
  std::__tree<std::__value_type<std::string,std::string>,std::__map_value_compare<std::string,std::__value_type<std::string,std::string>,web::http::http_headers::_case_insensitive_cmp,true>,std::allocator<std::__value_type<std::string,std::string>>>::destroy(
    (std::__tree<std::__value_type<std::string,std::string >,std::__map_value_compare<std::string,std::__value_type<std::string,std::string >,web::http::http_headers::_case_insensitive_cmp,true>,std::allocator<std::__value_type<std::string,std::string > > > *)((char *)this + 280),
    *((std::__tree<std::__value_type<std::string,std::string >,std::__map_value_compare<std::string,std::__value_type<std::string,std::string >,web::http::http_headers::_case_insensitive_cmp,true>,std::allocator<std::__value_type<std::string,std::string > > >::__node_pointer *)this
    + 36));
  if ( (*((_BYTE *)this + 256) & 1) != 0 )
  {
    operator delete(*((void **)this + 34));
    if ( (*((_BYTE *)this + 232) & 1) == 0 )
    {
LABEL_5:
      if ( (*((_BYTE *)this + 208) & 1) == 0 )
        goto LABEL_6;
      goto LABEL_12;
    }
  }
  else if ( (*((_BYTE *)this + 232) & 1) == 0 )
  {
    goto LABEL_5;
  }
  operator delete(*((void **)this + 31));
  if ( (*((_BYTE *)this + 208) & 1) == 0 )
  {
LABEL_6:
    if ( (*((_BYTE *)this + 184) & 1) == 0 )
      goto LABEL_8;
    goto LABEL_7;
  }
LABEL_12:
  operator delete(*((void **)this + 28));
  if ( (*((_BYTE *)this + 184) & 1) != 0 )
LABEL_7:
    operator delete(*((void **)this + 25));
LABEL_8:
  web::details::uri_components::~uri_components((web::websockets::client::websocket_client_config *)((char *)this + 24));
  if ( (*(_BYTE *)this & 1) != 0 )
    operator delete(*((void **)this + 2));
}


// Address: 0x2585580 | Name: _ZN3web10websockets6client23websocket_client_configC2ERKS2_
void __fastcall web::websockets::client::websocket_client_config::websocket_client_config(
        web::websockets::client::websocket_client_config *this,
        const web::websockets::client::websocket_client_config *a2)
{
  const web::websockets::client::websocket_client_config *v2; // r15
  const web::websockets::client::websocket_client_config *v3; // rcx
  const web::websockets::client::websocket_client_config *v4; // rax
  __int64 v5; // r15
  bool v6; // zf

  web::web_proxy::web_proxy(this, a2);
  std::string::basic_string((char *)this + 232, (char *)a2 + 232);
  std::string::basic_string((char *)this + 256, (char *)a2 + 256);
  *((_OWORD *)this + 18) = 0;
  *((_QWORD *)this + 35) = (char *)this + 288;
  v2 = (const web::websockets::client::websocket_client_config *)*((_QWORD *)a2 + 35);
  if ( v2 != (const web::websockets::client::websocket_client_config *)((char *)a2 + 288) )
  {
    do
    {
      std::__tree<std::__value_type<std::string,std::string>,std::__map_value_compare<std::string,std::__value_type<std::string,std::string>,web::http::http_headers::_case_insensitive_cmp,true>,std::allocator<std::__value_type<std::string,std::string>>>::__emplace_hint_unique_key_args<std::string,std::pair<std::string const,std::string> const&>(
        (std::__tree<std::__value_type<std::string,std::string >,std::__map_value_compare<std::string,std::__value_type<std::string,std::string >,web::http::http_headers::_case_insensitive_cmp,true>,std::allocator<std::__value_type<std::string,std::string > > > *)((char *)this + 280),
        (std::__tree<std::__value_type<std::string,std::string >,std::__map_value_compare<std::string,std::__value_type<std::string,std::string >,web::http::http_headers::_case_insensitive_cmp,true>,std::allocator<std::__value_type<std::string,std::string > > >::const_iterator)((char *)this + 288),
        (const web::websockets::client::websocket_client_config *)((char *)v2 + 32),
        (const web::websockets::client::websocket_client_config *)((char *)v2 + 32));
      v3 = (const web::websockets::client::websocket_client_config *)*((_QWORD *)v2 + 1);
      if ( v3 )
      {
        do
        {
          v4 = v3;
          v3 = *(const web::websockets::client::websocket_client_config **)v3;
        }
        while ( v3 );
      }
      else
      {
        v4 = (const web::websockets::client::websocket_client_config *)*((_QWORD *)v2 + 2);
        if ( *(const web::websockets::client::websocket_client_config **)v4 != v2 )
        {
          v5 = (__int64)v2 + 16;
          do
          {
            v4 = *(const web::websockets::client::websocket_client_config **)(*(_QWORD *)v5 + 16LL);
            v6 = *(_QWORD *)v4 == *(_QWORD *)v5;
            v5 = *(_QWORD *)v5 + 16LL;
          }
          while ( !v6 );
        }
      }
      v2 = v4;
    }
    while ( v4 != (const web::websockets::client::websocket_client_config *)((char *)a2 + 288) );
  }
  *((_BYTE *)this + 304) = *((_BYTE *)a2 + 304);
  std::string::basic_string((char *)this + 312, (char *)a2 + 312);
}


// Address: 0x2587a70 | Name: _ZN3web10websockets6client16websocket_client7connectERKNS_3uriE
__int64 __fastcall web::websockets::client::websocket_client::connect(
        __int64 a1,
        web::websockets::client::websocket_client *this,
        const web::uri *uri)
{
  int v5; // edx
  void *v6; // rcx
  size_t v7; // r8
  const void *v8; // r9
  char *v9; // r13
  int v10; // edx
  void *v11; // rcx
  size_t v12; // r8
  const void *v13; // r9
  int v14; // edx
  void *v15; // rcx
  size_t v16; // r8
  const void *v17; // r9
  int v18; // edx
  void *v19; // rcx
  size_t v20; // r8
  const void *v21; // r9
  int v22; // edx
  void *v23; // rcx
  size_t v24; // r8
  const void *v25; // r9
  int v26; // edx
  void *v27; // rcx
  size_t v28; // r8
  const void *v29; // r9
  int v30; // edx
  void *v31; // rcx
  size_t v32; // r8
  const void *v33; // r9
  std::shared_ptr<web::websockets::client::details::websocket_client_task_impl>::element_type *v34; // rbx
  volatile signed __int64 *cntrl; // r15
  std::shared_ptr<web::websockets::client::details::websocket_client_task_impl>::element_type *v36; // rax
  __int64 v37; // rdi
  std::__shared_weak_count *v38; // rbx
  std::__shared_weak_count *v39; // rbx
  std::__shared_weak_count *v40; // rbx
  std::shared_ptr<web::websockets::client::details::websocket_client_task_impl>::element_type *v42; // [rsp+0h] [rbp-B8h] BYREF
  std::__shared_weak_count *v43; // [rsp+8h] [rbp-B0h]
  _BYTE v44[8]; // [rsp+10h] [rbp-A8h] BYREF
  std::__shared_weak_count *v45; // [rsp+18h] [rbp-A0h]
  std::__shared_weak_count *v46[2]; // [rsp+20h] [rbp-98h] BYREF
  __int64 v47; // [rsp+30h] [rbp-88h] BYREF
  __int64 v48; // [rsp+38h] [rbp-80h]
  char v49; // [rsp+48h] [rbp-70h]
  void *ptr[2]; // [rsp+50h] [rbp-68h]
  __int128 v51; // [rsp+60h] [rbp-58h]
  __int16 v52; // [rsp+70h] [rbp-48h]
  __m128 v53; // [rsp+80h] [rbp-38h]

  web::websockets::client::details::websocket_client_callback_impl::verify_uri(uri);
  v9 = (char *)this->m_client.__ptr_->m_callback_client.__ptr_;
  if ( v9 + 8 != (char *)uri )
  {
    std::string::operator=((soap *)(v9 + 8), (int)uri, v5, v6, v7, v8);
    std::string::operator=((soap *)(v9 + 32), (_DWORD)uri + 24, v10, v11, v12, v13);
    std::string::operator=((soap *)(v9 + 56), (_DWORD)uri + 48, v14, v15, v16, v17);
    std::string::operator=((soap *)(v9 + 80), (_DWORD)uri + 72, v18, v19, v20, v21);
    std::string::operator=((soap *)(v9 + 104), (_DWORD)uri + 96, v22, v23, v24, v25);
    std::string::operator=((soap *)(v9 + 128), (_DWORD)uri + 120, v26, v27, v28, v29);
    std::string::operator=((soap *)(v9 + 152), (_DWORD)uri + 144, v30, v31, v32, v33);
    *((_DWORD *)v9 + 44) = *((_DWORD *)uri + 42);
  }
  v34 = this->m_client.__ptr_;
  cntrl = (volatile signed __int64 *)this->m_client.__cntrl_;
  v36 = this->m_client.__ptr_;
  if ( cntrl )
  {
    _InterlockedAdd64(cntrl + 1, 1u);
    v36 = this->m_client.__ptr_;
  }
  (*(void (__fastcall **)(_BYTE *))(*(_QWORD *)v36->m_callback_client.__ptr_ + 16LL))(v44);
  v42 = v34;
  v43 = (std::__shared_weak_count *)cntrl;
  if ( cntrl )
    _InterlockedAdd64(cntrl + 1, 1u);
  pplx::get_ambient_scheduler();
  *(__m128 *)v46 = v53;
  _mm_storel_ps((double *)&v47, v53);
  v48 = 0;
  v49 = 0;
  v51 = 0;
  *(_OWORD *)ptr = 0;
  v52 = 0;
  pplx::task<void>::then<web::websockets::client::websocket_client::connect(web::uri const&)::{lambda(pplx::task<void>)#1}>(
    a1,
    v44,
    &v42,
    v46);
  if ( ptr[1] )
  {
    *(void **)&v51 = ptr[1];
    operator delete(ptr[1]);
  }
  v37 = v48;
  if ( v48 && !_InterlockedSub64((volatile signed __int64 *)(v48 + 8), 1u) )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v37 + 16LL))(v37);
  v48 = 0;
  v38 = v46[1];
  if ( v46[1] && !_InterlockedExchangeAdd64((volatile signed __int64 *)v46[1] + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v38 + 16LL))(v38);
    std::__shared_weak_count::__release_weak(v38);
  }
  v39 = v43;
  if ( v43 && !_InterlockedExchangeAdd64((volatile signed __int64 *)v43 + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v39 + 16LL))(v39);
    std::__shared_weak_count::__release_weak(v39);
  }
  v40 = v45;
  if ( v45 && !_InterlockedExchangeAdd64((volatile signed __int64 *)v45 + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v40 + 16LL))(v40);
    std::__shared_weak_count::__release_weak(v40);
  }
  if ( cntrl && !_InterlockedExchangeAdd64(cntrl + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(volatile signed __int64 *))(*cntrl + 16))(cntrl);
    std::__shared_weak_count::__release_weak((std::__shared_weak_count *)cntrl);
  }
  return a1;
}


// Address: 0x25882c0 | Name: _ZN3web10websockets6client7details30websocket_client_callback_impl10verify_uriERKNS_3uriE
void __fastcall web::websockets::client::details::websocket_client_callback_impl::verify_uri(const web::uri *uri)
{
  unsigned __int64 v1; // rax
  char v2; // cl
  unsigned __int64 v3; // rdx
  unsigned __int64 v4; // rsi
  unsigned __int64 v5; // rax
  unsigned __int64 v6; // rax
  std::logic_error *exception; // rbx

  v1 = (unsigned __int64)*((unsigned __int8 *)uri + 24) >> 1;
  v2 = *((_BYTE *)uri + 24) & 1;
  v3 = *((_QWORD *)uri + 4);
  v4 = v3;
  if ( !v2 )
    v4 = (unsigned __int64)*((unsigned __int8 *)uri + 24) >> 1;
  if ( v4 == 2 )
  {
    if ( !(unsigned int)std::string::compare((char *)uri + 24, 0, -1, "ws", 2) )
      goto LABEL_10;
    v3 = *((_QWORD *)uri + 4);
    v2 = *((_BYTE *)uri + 24) & 1;
    v1 = (unsigned __int64)*((unsigned __int8 *)uri + 24) >> 1;
  }
  if ( v2 )
    v1 = v3;
  if ( v1 != 3 || (unsigned int)std::string::compare((char *)uri + 24, 0, -1, "wss", 3) )
  {
    exception = (std::logic_error *)__cxa_allocate_exception(0x10u);
    std::logic_error::logic_error(exception, "URI scheme must be 'ws' or 'wss'");
    goto LABEL_22;
  }
LABEL_10:
  v5 = *((unsigned __int8 *)uri + 48);
  if ( (v5 & 1) != 0 )
  {
    if ( !*((_QWORD *)uri + 7) )
      goto LABEL_20;
  }
  else if ( !(v5 >> 1) )
  {
LABEL_20:
    exception = (std::logic_error *)__cxa_allocate_exception(0x10u);
    std::logic_error::logic_error(exception, "URI must contain a hostname.");
    goto LABEL_22;
  }
  v6 = *((unsigned __int8 *)uri + 144);
  if ( (v6 & 1) != 0 )
  {
    if ( *((_QWORD *)uri + 19) )
      goto LABEL_21;
  }
  else if ( v6 >> 1 )
  {
LABEL_21:
    exception = (std::logic_error *)__cxa_allocate_exception(0x10u);
    std::logic_error::logic_error(exception, "WebSocket URI must not contain fragment identifiers");
LABEL_22:
    *(_QWORD *)exception = (char *)&`vtable for'std::invalid_argument + 16;
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::invalid_argument,
      (void (*)(void *))&std::invalid_argument::~invalid_argument);
  }
}


// Address: 0x25e3d80 | Name: _ZN3web10websockets6client19websocket_exceptionC2ERKNSt3__112basic_stringIcNS3_11char_traitsIcEENS3_9allocatorIcEEEE
void __fastcall web::websockets::client::websocket_exception::websocket_exception(
        web::websockets::client::websocket_exception *this,
        const utility::string_t *whatArg)
{
  _BYTE v2[16]; // [rsp+0h] [rbp-28h] BYREF
  void *ptr; // [rsp+10h] [rbp-18h]

  *(_QWORD *)this = off_29C1F08;
  *((_DWORD *)this + 2) = 0;
  *((_QWORD *)this + 2) = std::system_category();
  std::string::basic_string(v2, whatArg);
  utility::conversions::to_utf8string((__int64)this + 24, (__int64)v2);
  if ( (v2[0] & 1) != 0 )
    operator delete(ptr);
}


// Address: 0x25e3e00 | Name: _ZN3web10websockets6client19websocket_exceptionD2Ev
void __fastcall web::websockets::client::websocket_exception::~websocket_exception(
        web::websockets::client::websocket_exception *this)
{
  *(_QWORD *)this = off_29C1F08;
  if ( (*((_BYTE *)this + 24) & 1) != 0 )
    operator delete(*((void **)this + 5));
  std::exception::~exception(this);
}


// Address: 0x25e4110 | Name: _ZN3web10websockets6client19websocket_exceptionD0Ev
void __fastcall web::websockets::client::websocket_exception::~websocket_exception(
        web::websockets::client::websocket_exception *this)
{
  *(_QWORD *)this = off_29C1F08;
  if ( (*((_BYTE *)this + 24) & 1) != 0 )
    operator delete(*((void **)this + 5));
  std::exception::~exception(this);
  operator delete(this);
}


// Address: 0x25e9490 | Name: _ZN3web10websockets6client19websocket_exceptionC2ENSt3__110error_codeERKNS3_12basic_stringIcNS3_11char_traitsIcEENS3_9allocatorIcEEEE
void __fastcall web::websockets::client::websocket_exception::websocket_exception(
        web::websockets::client::websocket_exception *this,
        std::error_code code,
        const utility::string_t *whatArg)
{
  _BYTE v3[16]; // [rsp+0h] [rbp-28h] BYREF
  void *ptr; // [rsp+10h] [rbp-18h]

  *(_QWORD *)this = off_29C1F08;
  *(std::error_code *)((char *)this + 8) = code;
  std::string::basic_string(v3, whatArg);
  utility::conversions::to_utf8string((__int64)this + 24, (__int64)v3);
  if ( (v3[0] & 1) != 0 )
    operator delete(ptr);
}


// Address: 0x25edfd0 | Name: _ZN3web10websockets6client7details30websocket_client_callback_implC2ENS1_23websocket_client_configE
__int64 __fastcall web::websockets::client::details::websocket_client_callback_impl::websocket_client_callback_impl(
        __int64 a1,
        __int64 a2)
{
  __int64 v2; // rax
  __int64 v3; // rcx
  __int64 v4; // rdx
  __int64 result; // rax

  *(_QWORD *)a1 = &off_29C2548;
  *(_OWORD *)(a1 + 104) = 0;
  *(_OWORD *)(a1 + 88) = 0;
  *(_OWORD *)(a1 + 72) = 0;
  *(_OWORD *)(a1 + 56) = 0;
  *(_OWORD *)(a1 + 40) = 0;
  *(_OWORD *)(a1 + 24) = 0;
  *(_OWORD *)(a1 + 8) = 0;
  *(_QWORD *)(a1 + 120) = 0;
  *(_WORD *)(a1 + 104) = 12034;
  *(_BYTE *)(a1 + 106) = 0;
  *(_OWORD *)(a1 + 160) = 0;
  *(_OWORD *)(a1 + 144) = 0;
  *(_OWORD *)(a1 + 128) = 0;
  *(_DWORD *)(a1 + 176) = -1;
  std::string::assign(a1 + 8, "/");
  *(_QWORD *)(a1 + 200) = *(_QWORD *)(a2 + 16);
  *(_OWORD *)(a1 + 184) = *(_OWORD *)a2;
  *(_OWORD *)a2 = 0;
  *(_QWORD *)(a2 + 16) = 0;
  *(_QWORD *)(a1 + 224) = *(_QWORD *)(a2 + 40);
  *(_OWORD *)(a1 + 208) = *(_OWORD *)(a2 + 24);
  *(_OWORD *)(a2 + 24) = 0;
  *(_QWORD *)(a2 + 40) = 0;
  *(_QWORD *)(a1 + 248) = *(_QWORD *)(a2 + 64);
  *(_OWORD *)(a1 + 232) = *(_OWORD *)(a2 + 48);
  *(_OWORD *)(a2 + 48) = 0;
  *(_QWORD *)(a2 + 64) = 0;
  *(_QWORD *)(a1 + 272) = *(_QWORD *)(a2 + 88);
  *(_OWORD *)(a1 + 256) = *(_OWORD *)(a2 + 72);
  *(_OWORD *)(a2 + 72) = 0;
  *(_QWORD *)(a2 + 88) = 0;
  *(_QWORD *)(a1 + 296) = *(_QWORD *)(a2 + 112);
  *(_OWORD *)(a1 + 280) = *(_OWORD *)(a2 + 96);
  *(_OWORD *)(a2 + 96) = 0;
  *(_QWORD *)(a2 + 112) = 0;
  *(_QWORD *)(a1 + 320) = *(_QWORD *)(a2 + 136);
  *(_OWORD *)(a1 + 304) = *(_OWORD *)(a2 + 120);
  *(_OWORD *)(a2 + 120) = 0;
  *(_QWORD *)(a2 + 136) = 0;
  *(_OWORD *)(a1 + 328) = *(_OWORD *)(a2 + 144);
  *(_QWORD *)(a1 + 344) = *(_QWORD *)(a2 + 160);
  *(_OWORD *)(a2 + 144) = 0;
  *(_QWORD *)(a2 + 160) = 0;
  *(_DWORD *)(a1 + 352) = *(_DWORD *)(a2 + 168);
  *(_DWORD *)(a1 + 360) = *(_DWORD *)(a2 + 176);
  *(_QWORD *)(a1 + 384) = *(_QWORD *)(a2 + 200);
  *(_OWORD *)(a1 + 368) = *(_OWORD *)(a2 + 184);
  *(_OWORD *)(a2 + 184) = 0;
  *(_QWORD *)(a2 + 200) = 0;
  *(_QWORD *)(a1 + 408) = *(_QWORD *)(a2 + 224);
  *(_OWORD *)(a1 + 392) = *(_OWORD *)(a2 + 208);
  *(_OWORD *)(a2 + 208) = 0;
  *(_QWORD *)(a2 + 224) = 0;
  *(_QWORD *)(a1 + 432) = *(_QWORD *)(a2 + 248);
  *(_OWORD *)(a1 + 416) = *(_OWORD *)(a2 + 232);
  *(_OWORD *)(a2 + 232) = 0;
  *(_QWORD *)(a2 + 248) = 0;
  *(_QWORD *)(a1 + 456) = *(_QWORD *)(a2 + 272);
  *(_OWORD *)(a1 + 440) = *(_OWORD *)(a2 + 256);
  *(_OWORD *)(a2 + 256) = 0;
  *(_QWORD *)(a2 + 272) = 0;
  *(_QWORD *)(a1 + 464) = *(_QWORD *)(a2 + 280);
  v2 = a1 + 472;
  v3 = *(_QWORD *)(a2 + 288);
  *(_QWORD *)(a1 + 472) = v3;
  v4 = *(_QWORD *)(a2 + 296);
  *(_QWORD *)(a1 + 480) = v4;
  if ( v4 )
  {
    *(_QWORD *)(v3 + 16) = v2;
    *(_QWORD *)(a2 + 280) = a2 + 288;
    *(_OWORD *)(a2 + 288) = 0;
  }
  else
  {
    *(_QWORD *)(a1 + 464) = v2;
  }
  *(_BYTE *)(a1 + 488) = *(_BYTE *)(a2 + 304);
  result = *(_QWORD *)(a2 + 328);
  *(_QWORD *)(a1 + 512) = result;
  *(_OWORD *)(a1 + 496) = *(_OWORD *)(a2 + 312);
  *(_OWORD *)(a2 + 312) = 0;
  *(_QWORD *)(a2 + 328) = 0;
  return result;
}


// Address: 0x25efc60 | Name: _ZN3web10websockets6client7details30websocket_client_callback_implD2Ev
void __fastcall web::websockets::client::details::websocket_client_callback_impl::~websocket_client_callback_impl(
        web::websockets::client::details::websocket_client_callback_impl *this)
{
  *(_QWORD *)this = &off_29C2548;
  web::websockets::client::websocket_client_config::~websocket_client_config((web::websockets::client::details::websocket_client_callback_impl *)((char *)this + 184));
  web::details::uri_components::~uri_components((web::websockets::client::details::websocket_client_callback_impl *)((char *)this + 32));
  if ( (*((_BYTE *)this + 8) & 1) != 0 )
    operator delete(*((void **)this + 3));
}


// Address: 0x25efca0 | Name: _ZN3web10websockets6client7details30websocket_client_callback_implD0Ev
void __fastcall __noreturn web::websockets::client::details::websocket_client_callback_impl::~websocket_client_callback_impl(
        web::websockets::client::details::websocket_client_callback_impl *this)
{
  BUG();
}


