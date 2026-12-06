// Address: 0x25a29e0 | Name: _ZN7signalr11web_requestC2ERKN3web3uriE
void __fastcall signalr::web_request::web_request(signalr::web_request *this, const web::uri *url)
{
  *(_QWORD *)this = off_29BEDE0;
  std::string::basic_string((char *)this + 8, url);
  web::details::uri_components::uri_components(
    (signalr::web_request *)((char *)this + 32),
    (const web::uri *)((char *)url + 24));
  std::shared_ptr<web::http::details::_http_request>::make_shared<std::string const&>((const std::string *)&xmmword_2B11EF0);
  *(_OWORD *)((char *)this + 200) = 0;
  *((_QWORD *)this + 27) = 0;
  web::http::client::http_client_config::http_client_config((signalr::web_request *)((char *)this + 224));
  web::uri::uri((signalr::web_request *)((char *)this + 688), (const utility::char_t *)&uri_string);
  *((_DWORD *)this + 216) = 0;
  *((_OWORD *)this + 61) = 0;
  *(_OWORD *)((char *)this + 952) = 0;
  *(_OWORD *)((char *)this + 936) = 0;
  *(_OWORD *)((char *)this + 920) = 0;
  *(_OWORD *)((char *)this + 904) = 0;
  *(_OWORD *)((char *)this + 888) = 0;
  *(_OWORD *)((char *)this + 872) = 0;
  *((_QWORD *)this + 121) = (char *)this + 976;
  *((_BYTE *)this + 992) = 1;
  *(_OWORD *)((char *)this + 1000) = 0;
  *((_QWORD *)this + 127) = 0;
  *(_OWORD *)((char *)this + 1032) = 0;
  *((_QWORD *)this + 128) = (char *)this + 1032;
}


// Address: 0x25a2b80 | Name: _ZN7signalr11web_request14set_user_agentERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
void __fastcall signalr::web_request::set_user_agent(
        signalr::web_request *this,
        const utility::string_t *user_agent_string)
{
  int v2; // edx
  void *v3; // rcx
  size_t v4; // r8
  const void *v5; // r9

  std::string::operator=((soap *)((char *)this + 200), (int)user_agent_string, v2, v3, v4, v5);
}


// Address: 0x25a2b90 | Name: _ZN7signalr11web_request17set_client_configERKNS_21signalr_client_configE
void __fastcall signalr::web_request::set_client_config(
        signalr::web_request *this,
        const signalr::signalr_client_config *client_config)
{
  signalr::signalr_client_config::operator=((signalr::web_request *)((char *)this + 224), client_config);
}


// Address: 0x25a2ba0 | Name: _ZN7signalr11web_request12get_responseEv
const pplx::task<web::http::http_response> *__fastcall signalr::web_request::get_response(
        const pplx::task<web::http::http_response> *a1,
        signalr::web_request *this)
{
  __int64 v4; // rbx
  __m128i si128; // xmm0
  unsigned __int64 value; // rcx
  __int64 v7; // rax
  unsigned __int64 v8; // xmm0_8
  std::__tree_node<std::__value_type<std::string,std::string >,void *> *left; // rsi
  unsigned __int64 v10; // rax
  __int64 v11; // rdi
  std::pair<std::__tree_iterator<std::__value_type<std::string,std::string >,std::__tree_node<std::__value_type<std::string,std::string >,void *> *,long>,bool> v12; // rax
  void *v13; // rcx
  size_t v14; // r8
  const void *v15; // r9
  volatile signed __int64 *v16; // rax
  pplx::details::_ContinuationTypeTraits<(lambda at _opt_buildagent_work_trunk_deploy_nbsninja_rcc_Client_ThirdParty_SignalR-Client-Cpp_src_signalrclient_web_request_cpp:40:19),web::http::http_response>::_TaskOfType v17; // rax
  std::__shared_weak_count *v18; // rbx
  const std::string *v19; // rdi
  std::__shared_weak_count *v20; // rbx
  std::__shared_weak_count *cntrl; // rbx
  std::tuple<> v23; // [rsp+0h] [rbp-238h] BYREF
  std::tuple<const std::string &> __args; // [rsp+8h] [rbp-230h] BYREF
  __int64 request; // [rsp+10h] [rbp-228h] BYREF
  std::__shared_weak_count *v26; // [rsp+18h] [rbp-220h]
  web::http::client::http_client v27; // [rsp+20h] [rbp-218h] BYREF
  web::http::http_headers v28; // [rsp+30h] [rbp-208h] BYREF
  unsigned __int64 v29; // [rsp+208h] [rbp-30h]

  v29 = __readfsqword(0x28u);
  signalr::signalr_client_config::get_http_client_config(
    (signalr::signalr_client_config *)&v28,
    (signalr::web_request *)((char *)this + 224));
  web::http::client::http_client::http_client(
    &v27,
    (signalr::web_request *)((char *)this + 8),
    (const web::http::client::http_client_config *)&v28);
  web::http::client::http_client_config::~http_client_config((web::http::client::http_client_config *)&v28);
  signalr::signalr_client_config::get_http_headers(&v28, (signalr::web_request *)((char *)this + 224));
  v4 = *((_QWORD *)this + 23);
  if ( (web::http::http_headers *)(v4 + 40) == &v28 )
  {
    left = (std::__tree_node<std::__value_type<std::string,std::string >,void *> *)v28.m_headers.__tree_.__pair1_.__value_.__left_;
  }
  else
  {
    std::__tree<std::__value_type<std::string,std::string>,std::__map_value_compare<std::string,std::__value_type<std::string,std::string>,web::http::http_headers::_case_insensitive_cmp,true>,std::allocator<std::__value_type<std::string,std::string>>>::destroy(
      (std::__tree<std::__value_type<std::string,std::string >,std::__map_value_compare<std::string,std::__value_type<std::string,std::string >,web::http::http_headers::_case_insensitive_cmp,true>,std::allocator<std::__value_type<std::string,std::string > > > *)(v4 + 40),
      *(std::__tree<std::__value_type<std::string,std::string >,std::__map_value_compare<std::string,std::__value_type<std::string,std::string >,web::http::http_headers::_case_insensitive_cmp,true>,std::allocator<std::__value_type<std::string,std::string > > >::__node_pointer *)(v4 + 48));
    si128 = _mm_load_si128((const __m128i *)&v28);
    *(__m128i *)(v4 + 40) = si128;
    value = v28.m_headers.__tree_.__pair3_.__value_;
    *(_QWORD *)(v4 + 56) = v28.m_headers.__tree_.__pair3_.__value_;
    v7 = v4 + 48;
    v8 = _mm_shuffle_epi32(si128, 78).m128i_u64[0];
    left = (std::__tree_node<std::__value_type<std::string,std::string >,void *> *)v8;
    if ( value )
    {
      *(_QWORD *)(v8 + 16) = v7;
      v28.m_headers.__tree_.__begin_node_ = &v28.m_headers.__tree_.__pair1_.__value_;
      *(_OWORD *)&v28.m_headers.__tree_.__pair1_.__value_.__left_ = 0;
      left = 0;
    }
    else
    {
      *(_QWORD *)(v4 + 40) = v7;
    }
  }
  std::__tree<std::__value_type<std::string,std::string>,std::__map_value_compare<std::string,std::__value_type<std::string,std::string>,web::http::http_headers::_case_insensitive_cmp,true>,std::allocator<std::__value_type<std::string,std::string>>>::destroy(
    &v28.m_headers.__tree_,
    left);
  v10 = *((unsigned __int8 *)this + 200);
  if ( (v10 & 1) != 0 )
  {
    if ( !*((_QWORD *)this + 26) )
      goto LABEL_12;
  }
  else if ( !(v10 >> 1) )
  {
    goto LABEL_12;
  }
  v11 = *((_QWORD *)this + 23);
  HIDWORD(v28.m_headers.__tree_.__pair1_.__value_.__left_) = 0;
  v28.m_headers.__tree_.__pair3_.__value_ = 0;
  LOBYTE(v28.m_headers.__tree_.__begin_node_) = 20;
  strcpy((char *)&v28.m_headers.__tree_.__begin_node_ + 1, "User-Agent");
  __args.__base_.__value_ = (const std::string *)&v28;
  v12 = std::__tree<std::__value_type<std::string,std::string>,std::__map_value_compare<std::string,std::__value_type<std::string,std::string>,web::http::http_headers::_case_insensitive_cmp,true>,std::allocator<std::__value_type<std::string,std::string>>>::__emplace_unique_key_args<std::string,std::piecewise_construct_t const&,std::tuple<std::string const&>,std::tuple<>>(
          (std::__tree<std::__value_type<std::string,std::string >,std::__map_value_compare<std::string,std::__value_type<std::string,std::string >,web::http::http_headers::_case_insensitive_cmp,true>,std::allocator<std::__value_type<std::string,std::string > > > *)(v11 + 40),
          (const std::string *)&v28,
          &stru_5D0EF8,
          &__args,
          &v23);
  std::string::operator=((soap *)&v12.first.__ptr_[7], (_DWORD)this + 200, *(int *)&v12.second, v13, v14, v15);
  if ( ((__int64)v28.m_headers.__tree_.__begin_node_ & 1) != 0 )
    operator delete((void *)v28.m_headers.__tree_.__pair3_.__value_);
LABEL_12:
  request = *((_QWORD *)this + 23);
  v16 = (volatile signed __int64 *)*((_QWORD *)this + 24);
  v26 = (std::__shared_weak_count *)v16;
  if ( v16 )
    _InterlockedAdd64(v16 + 1, 1u);
  __args.__base_.__value_ = 0;
  web::http::client::http_client::request(
    (web::http::client::http_client *)&v28,
    (web::http::http_request)__PAIR128__(&request, &v27),
    (const pplx::cancellation_token *)&__args);
  v17 = pplx::task<web::http::http_response>::then<signalr::web_request::get_response(void)::$_0>(a1, &v28);
  v18 = (std::__shared_weak_count *)v28.m_headers.__tree_.__pair1_.__value_.__left_;
  if ( v28.m_headers.__tree_.__pair1_.__value_.__left_
    && !_InterlockedExchangeAdd64(
          (volatile signed __int64 *)&v28.m_headers.__tree_.__pair1_.__value_.__left_->__right_,
          0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(std::__shared_weak_count *, web::http::http_headers *, std::__shared_weak_count *))(*(_QWORD *)v18 + 16LL))(
      v18,
      &v28,
      v17._M_Impl.__cntrl_);
    std::__shared_weak_count::__release_weak(v18);
  }
  v19 = __args.__base_.__value_;
  if ( __args.__base_.__value_ && !_InterlockedSub64((volatile signed __int64 *)__args.__base_.__value_ + 1, 1u) )
    (*(void (__fastcall **)(const std::string *, web::http::http_headers *, std::__shared_weak_count *))(*(_QWORD *)v19 + 16LL))(
      v19,
      &v28,
      v17._M_Impl.__cntrl_);
  v20 = v26;
  if ( v26 && !_InterlockedExchangeAdd64((volatile signed __int64 *)v26 + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(std::__shared_weak_count *, web::http::http_headers *, std::__shared_weak_count *))(*(_QWORD *)v20 + 16LL))(
      v20,
      &v28,
      v17._M_Impl.__cntrl_);
    std::__shared_weak_count::__release_weak(v20);
  }
  cntrl = v27.m_pipeline.__cntrl_;
  if ( v27.m_pipeline.__cntrl_
    && !_InterlockedExchangeAdd64((volatile signed __int64 *)v27.m_pipeline.__cntrl_ + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(std::__shared_weak_count *, web::http::http_headers *, std::__shared_weak_count *))(*(_QWORD *)cntrl + 16LL))(
      cntrl,
      &v28,
      v17._M_Impl.__cntrl_);
    std::__shared_weak_count::__release_weak(cntrl);
  }
  return a1;
}


// Address: 0x25a3690 | Name: _ZN7signalr11web_requestD2Ev
void __fastcall signalr::web_request::~web_request(signalr::web_request *this)
{
  volatile signed __int64 *v1; // r14

  *(_QWORD *)this = off_29BEDE0;
  std::__tree<std::__value_type<std::string,std::string>,std::__map_value_compare<std::string,std::__value_type<std::string,std::string>,web::http::http_headers::_case_insensitive_cmp,true>,std::allocator<std::__value_type<std::string,std::string>>>::destroy(
    (std::__tree<std::__value_type<std::string,std::string >,std::__map_value_compare<std::string,std::__value_type<std::string,std::string >,web::http::http_headers::_case_insensitive_cmp,true>,std::allocator<std::__value_type<std::string,std::string > > > *)((char *)this + 1024),
    *((std::__tree<std::__value_type<std::string,std::string >,std::__map_value_compare<std::string,std::__value_type<std::string,std::string >,web::http::http_headers::_case_insensitive_cmp,true>,std::allocator<std::__value_type<std::string,std::string > > >::__node_pointer *)this
    + 129));
  web::websockets::client::websocket_client_config::~websocket_client_config((signalr::web_request *)((char *)this + 688));
  web::http::client::http_client_config::~http_client_config((signalr::web_request *)((char *)this + 224));
  if ( (*((_BYTE *)this + 200) & 1) != 0 )
    operator delete(*((void **)this + 27));
  v1 = (volatile signed __int64 *)*((_QWORD *)this + 24);
  if ( v1 && !_InterlockedExchangeAdd64(v1 + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(volatile signed __int64 *))(*v1 + 16))(v1);
    std::__shared_weak_count::__release_weak((std::__shared_weak_count *)v1);
  }
  web::details::uri_components::~uri_components((signalr::web_request *)((char *)this + 32));
  if ( (*((_BYTE *)this + 8) & 1) != 0 )
    operator delete(*((void **)this + 3));
}


// Address: 0x25a3740 | Name: _ZN7signalr11web_requestD0Ev
void __fastcall signalr::web_request::~web_request(signalr::web_request *this)
{
  signalr::web_request::~web_request(this);
  operator delete(this);
}


// Address: 0x25a5dd0 | Name: _GLOBAL__sub_I_web_request.cpp
void __cdecl GLOBAL__sub_I_web_request_cpp()
{
  qword_2B11670 = (__int64)boost::system::generic_category();
  qword_2B11678 = (__int64)boost::system::generic_category();
  qword_2B11680 = (__int64)boost::system::system_category();
  qword_2B11688 = (__int64)boost::system::system_category();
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


