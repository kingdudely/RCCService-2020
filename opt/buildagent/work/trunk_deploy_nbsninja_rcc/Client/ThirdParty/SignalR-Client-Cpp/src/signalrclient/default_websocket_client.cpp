// Address: 0x2586730 | Name: _ZN7signalr24default_websocket_clientC2ERKNS_21signalr_client_configE
void __fastcall signalr::default_websocket_client::default_websocket_client(
        signalr::default_websocket_client *this,
        const signalr::signalr_client_config *client_config)
{
  unsigned __int64 v2; // xmm0_8
  std::__tree_node<std::__value_type<std::string,std::string >,void *> *v3; // rsi
  web::http::http_headers v4; // [rsp+0h] [rbp-178h] BYREF
  _BYTE v5[280]; // [rsp+18h] [rbp-160h] BYREF
  std::__tree<std::__value_type<std::string,std::string >,std::__map_value_compare<std::string,std::__value_type<std::string,std::string >,web::http::http_headers::_case_insensitive_cmp,true>,std::allocator<std::__value_type<std::string,std::string > > > __nd[3]; // [rsp+130h] [rbp-48h] BYREF

  this->_vptr$websocket_client = (int (**)(void))&off_29BCC90;
  signalr::signalr_client_config::get_websocket_client_config(
    (signalr::signalr_client_config *)v5,
    (__int64)client_config);
  signalr::signalr_client_config::get_http_headers(&v4, client_config);
  std::__tree<std::__value_type<std::string,std::string>,std::__map_value_compare<std::string,std::__value_type<std::string,std::string>,web::http::http_headers::_case_insensitive_cmp,true>,std::allocator<std::__value_type<std::string,std::string>>>::destroy(
    __nd,
    (std::__tree<std::__value_type<std::string,std::string >,std::__map_value_compare<std::string,std::__value_type<std::string,std::string >,web::http::http_headers::_case_insensitive_cmp,true>,std::allocator<std::__value_type<std::string,std::string > > >::__node_pointer)__nd[0].__pair1_.__value_.__left_);
  *(__m128i *)&__nd[0].__begin_node_ = _mm_load_si128((const __m128i *)&v4);
  __nd[0].__pair3_.__value_ = v4.m_headers.__tree_.__pair3_.__value_;
  v2 = _mm_shuffle_epi32(*(__m128i *)&__nd[0].__begin_node_, 78).m128i_u64[0];
  v3 = (std::__tree_node<std::__value_type<std::string,std::string >,void *> *)v2;
  if ( v4.m_headers.__tree_.__pair3_.__value_ )
  {
    *(_QWORD *)(v2 + 16) = &__nd[0].__pair1_;
    v4.m_headers.__tree_.__begin_node_ = &v4.m_headers.__tree_.__pair1_.__value_;
    *(_OWORD *)&v4.m_headers.__tree_.__pair1_.__value_.__left_ = 0;
    v3 = 0;
  }
  else
  {
    __nd[0].__begin_node_ = &__nd[0].__pair1_.__value_;
  }
  std::__tree<std::__value_type<std::string,std::string>,std::__map_value_compare<std::string,std::__value_type<std::string,std::string>,web::http::http_headers::_case_insensitive_cmp,true>,std::allocator<std::__value_type<std::string,std::string>>>::destroy(
    &v4.m_headers.__tree_,
    v3);
  std::shared_ptr<web::websockets::client::details::websocket_client_task_impl>::make_shared<web::websockets::client::websocket_client_config>((web::websockets::client::websocket_client_config *)v5);
  web::websockets::client::websocket_client_config::~websocket_client_config((web::websockets::client::websocket_client_config *)v5);
}


// Address: 0x2586820 | Name: _ZN7signalr24default_websocket_client7connectERKN3web3uriE
__int64 __fastcall signalr::default_websocket_client::connect(
        __int64 a1,
        signalr::default_websocket_client *this,
        const web::uri *url)
{
  web::websockets::client::websocket_client::connect(&this->m_underlying_client, url);
  return a1;
}


// Address: 0x2586840 | Name: _ZN7signalr24default_websocket_client4sendERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
__int64 __fastcall signalr::default_websocket_client::send(
        __int64 a1,
        signalr::default_websocket_client *this,
        const utility::string_t *message)
{
  _OWORD *v4; // rax
  std::__shared_weak_count *v5; // rbx
  std::__shared_weak_count *v6; // rbx
  std::__shared_weak_count *v7; // rbx
  std::__shared_weak_count *v8; // rbx
  web::websockets::client::websocket_outgoing_message v10; // [rsp+8h] [rbp-C0h] BYREF
  _BYTE v11[16]; // [rsp+40h] [rbp-88h] BYREF
  void *v12; // [rsp+50h] [rbp-78h]
  _BYTE v13[16]; // [rsp+58h] [rbp-70h] BYREF
  void *ptr; // [rsp+68h] [rbp-60h]
  std::shared_ptr<pplx::details::_Task_completion_event_impl<unsigned char> >::element_type *v15; // [rsp+70h] [rbp-58h] BYREF
  std::__shared_weak_count *cntrl; // [rsp+78h] [rbp-50h]
  Concurrency::streams::streambuf<unsigned char>_0 *v17; // [rsp+80h] [rbp-48h]
  std::shared_ptr<Concurrency::streams::details::basic_streambuf<unsigned char> >::element_type *v18; // [rsp+88h] [rbp-40h]
  std::__shared_weak_count *v19; // [rsp+90h] [rbp-38h]
  __int128 v20; // [rsp+98h] [rbp-30h]

  v4 = operator new(0x78u);
  *(_OWORD *)((char *)v4 + 8) = 0;
  *(_QWORD *)v4 = off_29B9A08;
  *(_OWORD *)((char *)v4 + 72) = 0;
  *(_OWORD *)((char *)v4 + 56) = 0;
  *(_OWORD *)((char *)v4 + 40) = 0;
  *(_OWORD *)((char *)v4 + 24) = 0;
  v4[6] = 0;
  *((_WORD *)v4 + 56) = 0;
  v10.m_body_sent._M_unitEvent._M_Impl.__ptr_ = (char *)v4 + 24;
  v10.m_body_sent._M_unitEvent._M_Impl.__cntrl_ = (std::__shared_weak_count *)v4;
  v10.m_body._vptr$basic_streambuf = (int (**)(void))&buffer;
  v10.m_body.m_buffer = 0;
  std::string::basic_string(v11, message);
  utility::conversions::to_utf8string(v13, v11);
  web::websockets::client::websocket_outgoing_message::set_utf8_message(&v10, (std::string *)v13);
  if ( (v13[0] & 1) != 0 )
    operator delete(ptr);
  if ( (v11[0] & 1) != 0 )
    operator delete(v12);
  v15 = v10.m_body_sent._M_unitEvent._M_Impl.__ptr_;
  cntrl = v10.m_body_sent._M_unitEvent._M_Impl.__cntrl_;
  if ( v10.m_body_sent._M_unitEvent._M_Impl.__cntrl_ )
    _InterlockedAdd64((volatile signed __int64 *)v10.m_body_sent._M_unitEvent._M_Impl.__cntrl_ + 1, 1u);
  v17 = &buffer;
  v18 = v10.m_body.m_buffer.__ptr_;
  v19 = v10.m_body.m_buffer.__cntrl_;
  if ( v10.m_body.m_buffer.__cntrl_ )
    _InterlockedAdd64((volatile signed __int64 *)v10.m_body.m_buffer.__cntrl_ + 1, 1u);
  v20 = *(_OWORD *)&v10.m_msg_type;
  (*(void (__fastcall **)(__int64, std::shared_ptr<web::websockets::client::details::websocket_client_callback_impl>::element_type *, std::shared_ptr<pplx::details::_Task_completion_event_impl<unsigned char> >::element_type **))(*(_QWORD *)this->m_underlying_client.m_client.__ptr_->m_callback_client.__ptr_ + 24LL))(
    a1,
    this->m_underlying_client.m_client.__ptr_->m_callback_client.__ptr_,
    &v15);
  v17 = &buffer;
  v5 = v19;
  if ( v19 && !_InterlockedExchangeAdd64((volatile signed __int64 *)v19 + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v5 + 16LL))(v5);
    std::__shared_weak_count::__release_weak(v5);
  }
  v6 = cntrl;
  if ( cntrl && !_InterlockedExchangeAdd64((volatile signed __int64 *)cntrl + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v6 + 16LL))(v6);
    std::__shared_weak_count::__release_weak(v6);
  }
  v10.m_body._vptr$basic_streambuf = (int (**)(void))&buffer;
  v7 = v10.m_body.m_buffer.__cntrl_;
  if ( v10.m_body.m_buffer.__cntrl_
    && !_InterlockedExchangeAdd64((volatile signed __int64 *)v10.m_body.m_buffer.__cntrl_ + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v7 + 16LL))(v7);
    std::__shared_weak_count::__release_weak(v7);
  }
  v8 = v10.m_body_sent._M_unitEvent._M_Impl.__cntrl_;
  if ( v10.m_body_sent._M_unitEvent._M_Impl.__cntrl_
    && !_InterlockedExchangeAdd64(
          (volatile signed __int64 *)v10.m_body_sent._M_unitEvent._M_Impl.__cntrl_ + 1,
          0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v8 + 16LL))(v8);
    std::__shared_weak_count::__release_weak(v8);
  }
  return a1;
}


// Address: 0x2586b50 | Name: _ZN7signalr24default_websocket_client7receiveEv
const pplx::task<web::websockets::client::websocket_incoming_message> *__fastcall signalr::default_websocket_client::receive(
        const pplx::task<web::websockets::client::websocket_incoming_message> *a1,
        signalr::default_websocket_client *this)
{
  pplx::details::_ContinuationTypeTraits<(lambda at _opt_buildagent_work_trunk_deploy_nbsninja_rcc_Client_ThirdParty_SignalR-Client-Cpp_src_signalrclient_default_websocket_client_cpp:40:19),web::websockets::client::websocket_incoming_message>::_TaskOfType v2; // rax
  std::__shared_weak_count *v3; // rbx
  $44B1EA910F358000232221CCB0AF3F67 _Func; // [rsp+8h] [rbp-20h] BYREF
  std::__shared_weak_count *v6; // [rsp+10h] [rbp-18h]

  web::websockets::client::details::websocket_client_task_impl::receive(this->m_underlying_client.m_client.__ptr_);
  v2 = pplx::task<web::websockets::client::websocket_incoming_message>::then<signalr::default_websocket_client::receive(void)::$_0>(
         a1,
         &_Func);
  v3 = v6;
  if ( v6 && !_InterlockedExchangeAdd64((volatile signed __int64 *)v6 + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(std::__shared_weak_count *, $44B1EA910F358000232221CCB0AF3F67 *, std::__shared_weak_count *))(*(_QWORD *)v3 + 16LL))(
      v3,
      &_Func,
      v2._M_Impl.__cntrl_);
    std::__shared_weak_count::__release_weak(v3);
  }
  return a1;
}


// Address: 0x2587330 | Name: _ZN7signalr24default_websocket_client5closeEv
__int64 __fastcall signalr::default_websocket_client::close(__int64 a1, signalr::default_websocket_client *this)
{
  (*(void (**)(void))(*(_QWORD *)this->m_underlying_client.m_client.__ptr_->m_callback_client.__ptr_ + 40LL))();
  return a1;
}


// Address: 0x25a0480 | Name: _GLOBAL__sub_I_default_websocket_client.cpp
void __cdecl GLOBAL__sub_I_default_websocket_client_cpp()
{
  qword_2B11610 = (__int64)boost::system::generic_category();
  qword_2B11618 = (__int64)boost::system::generic_category();
  qword_2B11620 = (__int64)boost::system::system_category();
  qword_2B11628 = (__int64)boost::system::system_category();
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


