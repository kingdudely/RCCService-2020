// Address: 0x2582190 | Name: _ZN7signalr11http_sender3getERNS_19web_request_factoryERKN3web3uriERKNS_21signalr_client_configE
const pplx::task<signalr::web_response> *__fastcall signalr::http_sender::get(
        const pplx::task<signalr::web_response> *a1,
        signalr::web_request_factory *request_factory,
        const web::uri *url,
        const signalr::signalr_client_config *client_config)
{
  __int64 v6; // rbx
  pplx::details::_ContinuationTypeTraits<(lambda at _opt_buildagent_work_trunk_deploy_nbsninja_rcc_Client_ThirdParty_SignalR-Client-Cpp_src_signalrclient_http_sender_cpp:22:49),signalr::web_response>::_TaskOfType v7; // rax
  std::__shared_weak_count *v8; // rbx
  __int64 v9; // rdi
  __int64 v11; // [rsp+8h] [rbp-40h] BYREF
  $44B1EA910F358000232221CCB0AF3F67 _Func[16]; // [rsp+10h] [rbp-38h] BYREF
  void *ptr; // [rsp+20h] [rbp-28h]

  ((void (__fastcall *)(__int64 *, signalr::web_request_factory *, const web::uri *))*request_factory->_vptr$web_request_factory)(
    &v11,
    request_factory,
    url);
  (**(void (__fastcall ***)(__int64, __int128 *))v11)(v11, &xmmword_2B11EF0);
  v6 = v11;
  *(_OWORD *)&_Func[0].gap0 = 0;
  ptr = 0;
  ptr = operator new(0x20u);
  *(_OWORD *)&_Func[0].gap0 = *(_OWORD *)&stru_3E8880.vtable;
  strcpy((char *)ptr, "SignalR.Client.Cpp/1.0.0-beta2");
  (*(void (__fastcall **)(__int64, $44B1EA910F358000232221CCB0AF3F67 *))(*(_QWORD *)v6 + 8LL))(v6, _Func);
  if ( (_Func[0].gap0 & 1) != 0 )
    operator delete(ptr);
  (*(void (__fastcall **)(__int64, const signalr::signalr_client_config *))(*(_QWORD *)v11 + 16LL))(v11, client_config);
  (*(void (__fastcall **)($44B1EA910F358000232221CCB0AF3F67 *))(*(_QWORD *)v11 + 24LL))(_Func);
  v7 = pplx::task<signalr::web_response>::then<signalr::http_sender::get(signalr::web_request_factory &,web::uri const&,signalr::signalr_client_config const&)::$_0>(
         a1,
         _Func);
  v8 = *(std::__shared_weak_count **)&_Func[8].gap0;
  if ( *(_QWORD *)&_Func[8].gap0
    && !_InterlockedExchangeAdd64((volatile signed __int64 *)(*(_QWORD *)&_Func[8].gap0 + 8LL), 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(std::__shared_weak_count *, $44B1EA910F358000232221CCB0AF3F67 *, std::__shared_weak_count *))(*(_QWORD *)v8 + 16LL))(
      v8,
      _Func,
      v7._M_Impl.__cntrl_);
    std::__shared_weak_count::__release_weak(v8);
  }
  v9 = v11;
  v11 = 0;
  if ( v9 )
    (*(void (__fastcall **)(__int64, $44B1EA910F358000232221CCB0AF3F67 *, std::__shared_weak_count *))(*(_QWORD *)v9 + 40LL))(
      v9,
      _Func,
      v7._M_Impl.__cntrl_);
  return a1;
}


// Address: 0x2584c50 | Name: _GLOBAL__sub_I_http_sender.cpp
void __cdecl GLOBAL__sub_I_http_sender_cpp()
{
  qword_2B115B0 = (__int64)boost::system::generic_category();
  qword_2B115B8 = (__int64)boost::system::generic_category();
  qword_2B115C0 = (__int64)boost::system::system_category();
  qword_2B115C8 = (__int64)boost::system::system_category();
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


