// Address: 0x257fbb0 | Name: _ZN7signalr14request_sender5startERNS_19web_request_factoryERKN3web3uriENS_14transport_typeERKNSt3__112basic_stringIcNS8_11char_traitsIcEENS8_9allocatorIcEEEESG_SG_RKNS_21signalr_client_configE
const pplx::task<std::string > *__fastcall signalr::request_sender::start(
        const pplx::task<std::string > *request_factory,
        signalr::web_request_factory *base_url,
        signalr::transport_type transport,
        const utility::string_t *connection_token,
        const utility::string_t *connection_data,
        const utility::string_t *query_string,
        const signalr::signalr_client_config *client_config,
        signalr::signalr_client_config *a8)
{
  pplx::details::_ContinuationTypeTraits<(lambda at _opt_buildagent_work_trunk_deploy_nbsninja_rcc_Client_ThirdParty_SignalR-Client-Cpp_src_signalrclient_request_sender_cpp:47:23),std::string >::_TaskOfType v8; // rax
  std::__shared_weak_count *v9; // rbx
  int v11; // [rsp+0h] [rbp-E8h]
  void *_Func; // [rsp+8h] [rbp-E0h] BYREF
  std::__shared_weak_count *v13; // [rsp+10h] [rbp-D8h]
  char v14[8]; // [rsp+18h] [rbp-D0h] BYREF
  int v15; // [rsp+20h] [rbp-C8h]
  void *ptr; // [rsp+28h] [rbp-C0h]
  int v17; // [rsp+30h] [rbp-B8h]
  char v18; // [rsp+38h] [rbp-B0h]
  void *v19; // [rsp+40h] [rbp-A8h]
  void *v20; // [rsp+48h] [rbp-A0h]
  char v21; // [rsp+50h] [rbp-98h]
  void *v22; // [rsp+58h] [rbp-90h]
  void *v23; // [rsp+60h] [rbp-88h]
  char v24; // [rsp+68h] [rbp-80h]
  void *v25; // [rsp+70h] [rbp-78h]
  void *v26; // [rsp+78h] [rbp-70h]
  char v27; // [rsp+80h] [rbp-68h]
  void *v28; // [rsp+88h] [rbp-60h]
  void *v29; // [rsp+90h] [rbp-58h]
  char v30; // [rsp+98h] [rbp-50h]
  void *v31; // [rsp+A0h] [rbp-48h]
  void *v32; // [rsp+A8h] [rbp-40h]
  char v33; // [rsp+B0h] [rbp-38h]
  void *v34; // [rsp+B8h] [rbp-30h]
  void *v35; // [rsp+C0h] [rbp-28h]
  char v36; // [rsp+C8h] [rbp-20h]
  int v37; // [rsp+D0h] [rbp-18h]
  void *v38; // [rsp+D8h] [rbp-10h]

  signalr::url_builder::build_start(
    (web::uri_builder *)v14,
    v11,
    _Func,
    (int)v13,
    v14[0],
    v15,
    ptr,
    v17,
    v18,
    (int)v19,
    v20,
    v21,
    (int)v22,
    v23,
    v24,
    (int)v25,
    v26,
    v27,
    (int)v28,
    v29,
    v30,
    (int)v31,
    v32,
    v33,
    (int)v34,
    v35,
    v36,
    v37,
    v38);
  signalr::http_sender::get(base_url, (const web::uri *)v14, a8);
  v8 = pplx::task<std::string>::then<signalr::request_sender::start(signalr::web_request_factory &,web::uri const&,signalr::transport_type,std::string const&,std::string const&,std::string const&,signalr::signalr_client_config const&)::$_1>(
         request_factory,
         (const const struct {_BYTE gap0;} *)&_Func);
  v9 = v13;
  if ( v13 && !_InterlockedExchangeAdd64((volatile signed __int64 *)v13 + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(std::__shared_weak_count *, void **, std::__shared_weak_count *))(*(_QWORD *)v9 + 16LL))(
      v9,
      &_Func,
      v8._M_unitTask._M_Impl.__cntrl_);
    std::__shared_weak_count::__release_weak(v9);
    if ( ((unsigned __int8)v32 & 1) == 0 )
    {
LABEL_4:
      if ( ((unsigned __int8)v29 & 1) == 0 )
        goto LABEL_5;
      goto LABEL_14;
    }
  }
  else if ( ((unsigned __int8)v32 & 1) == 0 )
  {
    goto LABEL_4;
  }
  operator delete(v34);
  if ( ((unsigned __int8)v29 & 1) == 0 )
  {
LABEL_5:
    if ( ((unsigned __int8)v26 & 1) == 0 )
      goto LABEL_6;
    goto LABEL_15;
  }
LABEL_14:
  operator delete(v31);
  if ( ((unsigned __int8)v26 & 1) == 0 )
  {
LABEL_6:
    if ( ((unsigned __int8)v23 & 1) == 0 )
      goto LABEL_7;
    goto LABEL_16;
  }
LABEL_15:
  operator delete(v28);
  if ( ((unsigned __int8)v23 & 1) == 0 )
  {
LABEL_7:
    if ( ((unsigned __int8)v20 & 1) == 0 )
      goto LABEL_8;
    goto LABEL_17;
  }
LABEL_16:
  operator delete(v25);
  if ( ((unsigned __int8)v20 & 1) == 0 )
  {
LABEL_8:
    if ( (v17 & 1) == 0 )
      goto LABEL_9;
LABEL_18:
    operator delete(v19);
    if ( (v14[0] & 1) == 0 )
      return request_factory;
    goto LABEL_10;
  }
LABEL_17:
  operator delete(v22);
  if ( (v17 & 1) != 0 )
    goto LABEL_18;
LABEL_9:
  if ( (v14[0] & 1) != 0 )
LABEL_10:
    operator delete(ptr);
  return request_factory;
}


// Address: 0x2582080 | Name: _GLOBAL__sub_I_request_sender.cpp
void __cdecl GLOBAL__sub_I_request_sender_cpp()
{
  qword_2B11590 = (__int64)boost::system::generic_category();
  qword_2B11598 = (__int64)boost::system::generic_category();
  qword_2B115A0 = (__int64)boost::system::system_category();
  qword_2B115A8 = (__int64)boost::system::system_category();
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


