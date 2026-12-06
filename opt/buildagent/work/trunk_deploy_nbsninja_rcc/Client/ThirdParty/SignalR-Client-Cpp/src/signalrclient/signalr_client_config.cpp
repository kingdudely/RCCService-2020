// Address: 0x2584d60 | Name: _ZN7signalr21signalr_client_config9set_proxyERKN3web9web_proxyE
void __fastcall signalr::signalr_client_config::set_proxy(
        signalr::signalr_client_config *this,
        const web::web_proxy *proxy)
{
  _WORD *v2; // rbx
  _WORD *v3; // rbx
  _WORD *v4; // rbx
  __int128 v5; // [rsp+0h] [rbp-108h] BYREF
  void *ptr; // [rsp+10h] [rbp-F8h]
  _BYTE v7[16]; // [rsp+18h] [rbp-F0h] BYREF
  void *v8; // [rsp+28h] [rbp-E0h]
  char v9; // [rsp+30h] [rbp-D8h]
  void *v10; // [rsp+40h] [rbp-C8h]
  char v11; // [rsp+48h] [rbp-C0h]
  void *v12; // [rsp+58h] [rbp-B0h]
  char v13; // [rsp+60h] [rbp-A8h]
  void *v14; // [rsp+70h] [rbp-98h]
  char v15; // [rsp+78h] [rbp-90h]
  void *v16; // [rsp+88h] [rbp-80h]
  char v17; // [rsp+90h] [rbp-78h]
  void *v18; // [rsp+A0h] [rbp-68h]
  int v19; // [rsp+B0h] [rbp-58h]
  __int128 v20; // [rsp+B8h] [rbp-50h]
  void *v21; // [rsp+C8h] [rbp-40h]
  __int128 v22; // [rsp+D0h] [rbp-38h]
  __int64 v23; // [rsp+E0h] [rbp-28h]

  web::web_proxy::web_proxy((web::web_proxy *)&v5, proxy);
  v2 = (_WORD *)((char *)this + 32);
  if ( (__int128 *)((char *)this + 32) != &v5 )
  {
    if ( (*(_BYTE *)v2 & 1) != 0 )
    {
      **((_BYTE **)this + 6) = 0;
      *((_QWORD *)this + 5) = 0;
    }
    else
    {
      *v2 = 0;
    }
    std::string::reserve((char *)this + 32, 0);
    *((_QWORD *)this + 6) = ptr;
    *(_OWORD *)v2 = v5;
    v5 = 0;
    ptr = 0;
    web::details::uri_components::operator=(
      (signalr::signalr_client_config *)((char *)this + 56),
      (web::details::uri_components *)v7);
  }
  *((_DWORD *)this + 52) = v19;
  v3 = (_WORD *)((char *)this + 216);
  if ( (*((_BYTE *)this + 216) & 1) != 0 )
  {
    **((_BYTE **)this + 29) = 0;
    *((_QWORD *)this + 28) = 0;
  }
  else
  {
    *v3 = 0;
  }
  std::string::reserve((char *)this + 216, 0);
  *((_QWORD *)this + 29) = v21;
  *(_OWORD *)v3 = v20;
  v20 = 0;
  v21 = 0;
  v4 = (_WORD *)((char *)this + 240);
  if ( (*((_BYTE *)this + 240) & 1) != 0 )
  {
    **((_BYTE **)this + 32) = 0;
    *((_QWORD *)this + 31) = 0;
  }
  else
  {
    *v4 = 0;
  }
  std::string::reserve((char *)this + 240, 0);
  *((_QWORD *)this + 32) = v23;
  *(_OWORD *)v4 = v22;
  v22 = 0;
  v23 = 0;
  if ( (v20 & 1) != 0 )
  {
    operator delete(v21);
    if ( (v17 & 1) == 0 )
    {
LABEL_14:
      if ( (v15 & 1) == 0 )
        goto LABEL_15;
      goto LABEL_24;
    }
  }
  else if ( (v17 & 1) == 0 )
  {
    goto LABEL_14;
  }
  operator delete(v18);
  if ( (v15 & 1) == 0 )
  {
LABEL_15:
    if ( (v13 & 1) == 0 )
      goto LABEL_16;
    goto LABEL_25;
  }
LABEL_24:
  operator delete(v16);
  if ( (v13 & 1) == 0 )
  {
LABEL_16:
    if ( (v11 & 1) == 0 )
      goto LABEL_17;
    goto LABEL_26;
  }
LABEL_25:
  operator delete(v14);
  if ( (v11 & 1) == 0 )
  {
LABEL_17:
    if ( (v9 & 1) == 0 )
      goto LABEL_18;
    goto LABEL_27;
  }
LABEL_26:
  operator delete(v12);
  if ( (v9 & 1) == 0 )
  {
LABEL_18:
    if ( (v7[0] & 1) == 0 )
      goto LABEL_19;
LABEL_28:
    operator delete(v8);
    if ( (v5 & 1) == 0 )
      goto LABEL_21;
    goto LABEL_20;
  }
LABEL_27:
  operator delete(v10);
  if ( (v7[0] & 1) != 0 )
    goto LABEL_28;
LABEL_19:
  if ( (v5 & 1) != 0 )
LABEL_20:
    operator delete(ptr);
LABEL_21:
  web::web_proxy::operator=((signalr::signalr_client_config *)((char *)this + 464), proxy);
}


// Address: 0x2584fe0 | Name: _ZN7signalr21signalr_client_config15set_credentialsERKN3web11credentialsE
void __fastcall signalr::signalr_client_config::set_credentials(
        signalr::signalr_client_config *this,
        const web::credentials *credentials)
{
  int v2; // edx
  void *v3; // rcx
  size_t v4; // r8
  const void *v5; // r9
  int v6; // edx
  void *v7; // rcx
  size_t v8; // r8
  const void *v9; // r9
  int v10; // edx
  void *v11; // rcx
  size_t v12; // r8
  const void *v13; // r9
  int v14; // edx
  void *v15; // rcx
  size_t v16; // r8
  const void *v17; // r9

  std::string::operator=((soap *)((char *)this + 264), (int)credentials, v2, v3, v4, v5);
  std::string::operator=((soap *)((char *)this + 288), (_DWORD)credentials + 24, v6, v7, v8, v9);
  std::string::operator=((soap *)((char *)this + 696), (int)credentials, v10, v11, v12, v13);
  std::string::operator=((soap *)((char *)this + 720), (_DWORD)credentials + 24, v14, v15, v16, v17);
}


// Address: 0x2585030 | Name: _ZNK7signalr21signalr_client_config22get_http_client_configEv
signalr::signalr_client_config *__fastcall signalr::signalr_client_config::get_http_client_config(
        signalr::signalr_client_config *this,
        const web::http::client::http_client_config *a2)
{
  web::http::client::http_client_config::http_client_config(this, a2);
  return this;
}


// Address: 0x2585040 | Name: j__ZN3web4http6client18http_client_configaSERKS2_
// attributes: thunk
void __fastcall web::http::client::http_client_config::operator=(
        signalr::signalr_client_config *this,
        const web::http::client::http_client_config *http_client_config)
{
  _ZN3web4http6client18http_client_configaSERKS2_(this, http_client_config);
}


// Address: 0x2585050 | Name: _ZNK7signalr21signalr_client_config27get_websocket_client_configEv
signalr::signalr_client_config *__fastcall signalr::signalr_client_config::get_websocket_client_config(
        signalr::signalr_client_config *this,
        __int64 a2)
{
  web::websockets::client::websocket_client_config::websocket_client_config(
    this,
    (const web::websockets::client::websocket_client_config *)(a2 + 464));
  return this;
}


// Address: 0x2585070 | Name: _ZN7signalr21signalr_client_config27set_websocket_client_configERKN3web10websockets6client23websocket_client_configE
void __fastcall signalr::signalr_client_config::set_websocket_client_config(
        signalr::signalr_client_config *this,
        const web::websockets::client::websocket_client_config *websocket_client_config)
{
  int v2; // edx
  void *v3; // rcx
  size_t v4; // r8
  const void *v5; // r9
  int v6; // edx
  void *v7; // rcx
  size_t v8; // r8
  const void *v9; // r9
  int v10; // edx
  void *v11; // rcx
  size_t v12; // r8
  const void *v13; // r9

  web::web_proxy::operator=((signalr::signalr_client_config *)((char *)this + 464), websocket_client_config);
  std::string::operator=((soap *)((char *)this + 696), (_DWORD)websocket_client_config + 232, v2, v3, v4, v5);
  std::string::operator=((soap *)((char *)this + 720), (_DWORD)websocket_client_config + 256, v6, v7, v8, v9);
  if ( (signalr::signalr_client_config *)((char *)this + 464) != websocket_client_config )
    std::__tree<std::__value_type<std::string,std::string>,std::__map_value_compare<std::string,std::__value_type<std::string,std::string>,web::http::http_headers::_case_insensitive_cmp,true>,std::allocator<std::__value_type<std::string,std::string>>>::__assign_multi<std::__tree_const_iterator<std::__value_type<std::string,std::string>,std::__tree_node<std::__value_type<std::string,std::string>,void *> *,long>>(
      (std::__tree<std::__value_type<std::string,std::string >,std::__map_value_compare<std::string,std::__value_type<std::string,std::string >,web::http::http_headers::_case_insensitive_cmp,true>,std::allocator<std::__value_type<std::string,std::string > > > *)this
    + 31,
      *(std::__tree_const_iterator<std::__value_type<std::string,std::string >,std::__tree_node<std::__value_type<std::string,std::string >,void *> *,long> *)((char *)websocket_client_config + 280),
      (std::__tree_const_iterator<std::__value_type<std::string,std::string >,std::__tree_node<std::__value_type<std::string,std::string >,void *> *,long>)((char *)websocket_client_config + 288),
      (__int64)v11,
      v12,
      v13);
  *((_BYTE *)this + 768) = *((_BYTE *)websocket_client_config + 304);
  std::string::operator=((soap *)((char *)this + 776), (_DWORD)websocket_client_config + 312, v10, v11, v12, v13);
}


// Address: 0x2585100 | Name: _ZNK7signalr21signalr_client_config16get_http_headersEv
web::http::http_headers *__fastcall signalr::signalr_client_config::get_http_headers(
        web::http::http_headers *__return_ptr retstr,
        const signalr::signalr_client_config *this)
{
  const signalr::signalr_client_config *v2; // rbx
  const signalr::signalr_client_config *v3; // rcx
  const signalr::signalr_client_config *v4; // rax
  __int64 v5; // rbx
  bool v6; // zf

  *(_OWORD *)&retstr->m_headers.__tree_.__pair1_.__value_.__left_ = 0;
  retstr->m_headers.__tree_.__begin_node_ = &retstr->m_headers.__tree_.__pair1_.__value_;
  v2 = (const signalr::signalr_client_config *)*((_QWORD *)this + 100);
  if ( v2 != (const signalr::signalr_client_config *)((char *)this + 808) )
  {
    do
    {
      std::__tree<std::__value_type<std::string,std::string>,std::__map_value_compare<std::string,std::__value_type<std::string,std::string>,web::http::http_headers::_case_insensitive_cmp,true>,std::allocator<std::__value_type<std::string,std::string>>>::__emplace_hint_unique_key_args<std::string,std::pair<std::string const,std::string> const&>(
        &retstr->m_headers.__tree_,
        (std::__tree<std::__value_type<std::string,std::string >,std::__map_value_compare<std::string,std::__value_type<std::string,std::string >,web::http::http_headers::_case_insensitive_cmp,true>,std::allocator<std::__value_type<std::string,std::string > > >::const_iterator)&retstr->m_headers.__tree_.__pair1_,
        (const signalr::signalr_client_config *)((char *)v2 + 32),
        (const signalr::signalr_client_config *)((char *)v2 + 32));
      v3 = (const signalr::signalr_client_config *)*((_QWORD *)v2 + 1);
      if ( v3 )
      {
        do
        {
          v4 = v3;
          v3 = *(const signalr::signalr_client_config **)v3;
        }
        while ( v3 );
      }
      else
      {
        v4 = (const signalr::signalr_client_config *)*((_QWORD *)v2 + 2);
        if ( *(const signalr::signalr_client_config **)v4 != v2 )
        {
          v5 = (__int64)v2 + 16;
          do
          {
            v4 = *(const signalr::signalr_client_config **)(*(_QWORD *)v5 + 16LL);
            v6 = *(_QWORD *)v4 == *(_QWORD *)v5;
            v5 = *(_QWORD *)v5 + 16LL;
          }
          while ( !v6 );
        }
      }
      v2 = v4;
    }
    while ( v4 != (const signalr::signalr_client_config *)((char *)this + 808) );
  }
  return retstr;
}


// Address: 0x25851b0 | Name: _ZN7signalr21signalr_client_config16set_http_headersERKN3web4http12http_headersE
void __fastcall signalr::signalr_client_config::set_http_headers(
        signalr::signalr_client_config *this,
        const web::http::http_headers *http_headers)
{
  __int64 v2; // rcx
  size_t v3; // r8
  const void *v4; // r9
  web::http::http_headers *v5; // rdi

  v5 = (web::http::http_headers *)((char *)this + 800);
  if ( v5 != http_headers )
    std::__tree<std::__value_type<std::string,std::string>,std::__map_value_compare<std::string,std::__value_type<std::string,std::string>,web::http::http_headers::_case_insensitive_cmp,true>,std::allocator<std::__value_type<std::string,std::string>>>::__assign_multi<std::__tree_const_iterator<std::__value_type<std::string,std::string>,std::__tree_node<std::__value_type<std::string,std::string>,void *> *,long>>(
      &v5->m_headers.__tree_,
      (std::__tree_const_iterator<std::__value_type<std::string,std::string >,std::__tree_node<std::__value_type<std::string,std::string >,void *> *,long>)http_headers->m_headers.__tree_.__begin_node_,
      (std::__tree_const_iterator<std::__value_type<std::string,std::string >,std::__tree_node<std::__value_type<std::string,std::string >,void *> *,long>)&http_headers->m_headers.__tree_.__pair1_,
      v2,
      v3,
      v4);
}


// Address: 0x2585e20 | Name: _GLOBAL__sub_I_signalr_client_config.cpp
void __cdecl GLOBAL__sub_I_signalr_client_config_cpp()
{
  qword_2B115D0 = (__int64)boost::system::generic_category();
  qword_2B115D8 = (__int64)boost::system::generic_category();
  qword_2B115E0 = (__int64)boost::system::system_category();
  qword_2B115E8 = (__int64)boost::system::system_category();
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


