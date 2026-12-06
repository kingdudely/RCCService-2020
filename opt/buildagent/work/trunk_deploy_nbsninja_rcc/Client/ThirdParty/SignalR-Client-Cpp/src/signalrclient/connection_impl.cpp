// Address: 0x2556500 | Name: _ZN7signalr15connection_impl6createERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEES9_NS_11trace_levelERKNS1_10shared_ptrINS_10log_writerEEE
const utility::string_t *__fastcall signalr::connection_impl::create(
        const utility::string_t *a1,
        const utility::string_t *url,
        const utility::string_t *query_string,
        unsigned int trace_level,
        const std::shared_ptr<signalr::log_writer>_0 *log_writer)
{
  signalr::trace_level v7; // ebp
  signalr::transport_factory *v9; // rax
  _QWORD *v10; // rax
  std::shared_ptr<signalr::connection_impl> v11; // rax
  signalr::transport_factory *value; // rdi
  _QWORD *v14; // [rsp+10h] [rbp-38h]
  std::unique_ptr<signalr::transport_factory> transport_factory; // [rsp+18h] [rbp-30h] BYREF

  v7 = (int)query_string;
  v9 = (signalr::transport_factory *)operator new(8u);
  v9->_vptr$transport_factory = (int (**)(void))&off_29BEDA8;
  transport_factory.__ptr_.__value_ = v9;
  v10 = operator new(8u);
  *v10 = &off_29BCB70;
  v14 = v10;
  v11 = signalr::connection_impl::create(
          a1,
          url,
          v7,
          (const std::shared_ptr<signalr::log_writer>_0 *)trace_level,
          (std::unique_ptr<signalr::web_request_factory>)log_writer,
          (std::unique_ptr<signalr::transport_factory>)&transport_factory);
  if ( v14 )
    (*(void (__fastcall **)(_QWORD *, const utility::string_t *, std::__shared_weak_count *))(*v14 + 16LL))(
      v14,
      url,
      v11.__cntrl_);
  value = transport_factory.__ptr_.__value_;
  transport_factory.__ptr_.__value_ = 0;
  if ( value )
    (*((void (__fastcall **)(signalr::transport_factory *, const utility::string_t *, std::__shared_weak_count *))value->_vptr$transport_factory
     + 2))(
      value,
      url,
      v11.__cntrl_);
  return a1;
}


// Address: 0x2556600 | Name: _ZN7signalr15connection_impl6createERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEES9_NS_11trace_levelERKNS1_10shared_ptrINS_10log_writerEEENS1_10unique_ptrINS_19web_request_factoryENS1_14default_deleteISH_EEEENSG_INS_17transport_factoryENSI_ISL_EEEE
std::shared_ptr<signalr::connection_impl> *__fastcall signalr::connection_impl::create(
        std::shared_ptr<signalr::connection_impl> *url,
        const utility::string_t *query_string,
        const utility::string_t *trace_level,
        const std::shared_ptr<signalr::log_writer>_0 *log_writer,
        std::unique_ptr<signalr::web_request_factory> web_request_factory,
        std::unique_ptr<signalr::transport_factory> transport_factory,
        signalr::transport_factory **a7)
{
  volatile signed __int64 *v11; // rax
  signalr::connection_impl *v12; // rbp
  signalr::trace_level v13; // ecx
  const utility::string_t *v14; // rdx
  char *v15; // rax
  int (**v16)(void); // rdi
  signalr::transport_factory *v17; // rdi
  signalr::transport_factory *value; // rdi
  signalr::web_request_factory *v19; // rdi
  std::__shared_weak_count *cntrl; // rbx
  std::unique_ptr<signalr::transport_factory> v22; // [rsp+8h] [rbp-60h] BYREF
  std::unique_ptr<signalr::web_request_factory> web_request_factorya; // [rsp+10h] [rbp-58h] BYREF
  signalr::trace_level v24; // [rsp+1Ch] [rbp-4Ch]
  signalr::connection_impl *__p; // [rsp+20h] [rbp-48h]
  std::shared_ptr<signalr::log_writer>_0 v26; // [rsp+28h] [rbp-40h] BYREF

  v24 = (int)log_writer;
  __p = (signalr::connection_impl *)operator new(0x630u);
  if ( web_request_factory.__ptr_.__value_->_vptr$web_request_factory )
  {
    v26.__ptr_ = (std::shared_ptr<signalr::log_writer>::element_type *)web_request_factory.__ptr_.__value_->_vptr$web_request_factory;
    v11 = (volatile signed __int64 *)web_request_factory.__ptr_.__value_[1]._vptr$web_request_factory;
    v26.__cntrl_ = (std::__shared_weak_count *)v11;
    v12 = __p;
    v13 = v24;
    v14 = trace_level;
    if ( v11 )
      _InterlockedAdd64(v11 + 1, 1u);
  }
  else
  {
    v15 = (char *)operator new(0x20u);
    *(_OWORD *)(v15 + 8) = 0;
    *(_QWORD *)v15 = &off_29BA0B0;
    *((_QWORD *)v15 + 3) = &off_29BCB20;
    v26.__ptr_ = (std::shared_ptr<signalr::log_writer>::element_type *)(v15 + 24);
    v26.__cntrl_ = (std::__shared_weak_count *)v15;
    v12 = __p;
    v13 = v24;
    v14 = trace_level;
  }
  v16 = transport_factory.__ptr_.__value_->_vptr$transport_factory;
  transport_factory.__ptr_.__value_->_vptr$transport_factory = 0;
  web_request_factorya.__ptr_.__value_ = (signalr::web_request_factory *)v16;
  v17 = *a7;
  *a7 = 0;
  v22.__ptr_.__value_ = v17;
  signalr::connection_impl::connection_impl(
    v12,
    query_string,
    v14,
    v13,
    &v26,
    (std::unique_ptr<signalr::web_request_factory>)&web_request_factorya,
    (std::unique_ptr<signalr::transport_factory>)&v22);
  std::shared_ptr<signalr::connection_impl>::shared_ptr<signalr::connection_impl>(url, v12, 0);
  value = v22.__ptr_.__value_;
  v22.__ptr_.__value_ = 0;
  if ( value )
    (*((void (__fastcall **)(signalr::transport_factory *))value->_vptr$transport_factory + 2))(value);
  v19 = web_request_factorya.__ptr_.__value_;
  web_request_factorya.__ptr_.__value_ = 0;
  if ( v19 )
    (*((void (__fastcall **)(signalr::web_request_factory *))v19->_vptr$web_request_factory + 2))(v19);
  cntrl = v26.__cntrl_;
  if ( v26.__cntrl_ && !_InterlockedExchangeAdd64((volatile signed __int64 *)v26.__cntrl_ + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)cntrl + 16LL))(cntrl);
    std::__shared_weak_count::__release_weak(cntrl);
  }
  return url;
}


// Address: 0x25567f0 | Name: _ZN7signalr15connection_implC2ERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEES9_NS_11trace_levelERKNS1_10shared_ptrINS_10log_writerEEENS1_10unique_ptrINS_19web_request_factoryENS1_14default_deleteISH_EEEENSG_INS_17transport_factoryENSI_ISL_EEEE
void __fastcall signalr::connection_impl::connection_impl(
        signalr::connection_impl *this,
        const utility::string_t *url,
        const utility::string_t *query_string,
        signalr::trace_level trace_level,
        const std::shared_ptr<signalr::log_writer>_0 *log_writer,
        std::unique_ptr<signalr::web_request_factory> web_request_factory,
        std::unique_ptr<signalr::transport_factory> transport_factory)
{
  int (**v11)(void); // rcx
  int (**v12)(void); // rcx
  char *v13; // rax

  *(_OWORD *)this = 0;
  web::uri::uri((signalr::connection_impl *)((char *)this + 16), url);
  std::string::basic_string((char *)this + 192, query_string);
  *((_DWORD *)this + 54) = 4;
  signalr::logger::logger((signalr::logger *)((char *)this + 224), log_writer, trace_level);
  *(_OWORD *)((char *)this + 248) = 0;
  v11 = web_request_factory.__ptr_.__value_->_vptr$web_request_factory;
  web_request_factory.__ptr_.__value_->_vptr$web_request_factory = 0;
  *((_QWORD *)this + 33) = v11;
  v12 = transport_factory.__ptr_.__value_->_vptr$transport_factory;
  transport_factory.__ptr_.__value_->_vptr$transport_factory = 0;
  *((_QWORD *)this + 34) = v12;
  *((_QWORD *)this + 36) = &off_29BA3B0;
  *((_QWORD *)this + 40) = (char *)this + 288;
  *((_QWORD *)this + 42) = &off_29BA438;
  *((_QWORD *)this + 46) = (char *)this + 336;
  *((_QWORD *)this + 48) = &off_29BA4B8;
  *((_QWORD *)this + 52) = (char *)this + 384;
  *((_QWORD *)this + 54) = &off_29BA538;
  *((_QWORD *)this + 58) = (char *)this + 432;
  web::http::client::http_client_config::http_client_config((signalr::connection_impl *)((char *)this + 480));
  web::uri::uri((signalr::connection_impl *)((char *)this + 944), (const utility::char_t *)&uri_string);
  *((_DWORD *)this + 280) = 0;
  *((_OWORD *)this + 77) = 0;
  *(_OWORD *)((char *)this + 1208) = 0;
  *(_OWORD *)((char *)this + 1192) = 0;
  *(_OWORD *)((char *)this + 1176) = 0;
  *(_OWORD *)((char *)this + 1160) = 0;
  *(_OWORD *)((char *)this + 1144) = 0;
  *(_OWORD *)((char *)this + 1128) = 0;
  *((_QWORD *)this + 153) = (char *)this + 1232;
  *((_BYTE *)this + 1248) = 1;
  *(_OWORD *)((char *)this + 1256) = 0;
  *((_QWORD *)this + 159) = 0;
  *(_OWORD *)((char *)this + 1288) = 0;
  *((_QWORD *)this + 160) = (char *)this + 1288;
  v13 = (char *)operator new(0xB0u);
  *((_QWORD *)v13 + 1) = 1;
  *(_QWORD *)v13 = off_29BA318;
  *((_OWORD *)v13 + 6) = 0;
  *((_OWORD *)v13 + 5) = 0;
  *((_OWORD *)v13 + 4) = 0;
  *((_OWORD *)v13 + 3) = 0;
  *((_OWORD *)v13 + 2) = 0;
  *((_OWORD *)v13 + 1) = 0;
  v13[112] = 0;
  *(_OWORD *)(v13 + 152) = 0;
  *(_OWORD *)(v13 + 136) = 0;
  *(_OWORD *)(v13 + 120) = 0;
  *((_QWORD *)v13 + 21) = 0;
  *((_QWORD *)this + 164) = v13;
  *(_OWORD *)((char *)this + 1320) = 0;
  *(_OWORD *)((char *)this + 1336) = 0;
  *(_OWORD *)((char *)this + 1352) = 0;
  *(_OWORD *)((char *)this + 1368) = 0;
  *(_OWORD *)((char *)this + 1384) = 0;
  *(_OWORD *)((char *)this + 1400) = 0;
  *(_OWORD *)((char *)this + 1416) = 0;
  *(_OWORD *)((char *)this + 1432) = 0;
  *((_BYTE *)this + 1448) = 0;
  *((_OWORD *)this + 91) = 0;
  *((_OWORD *)this + 92) = 0;
  *((_OWORD *)this + 93) = 0;
  *((_OWORD *)this + 94) = 0;
  *((_QWORD *)this + 190) = 0;
  *((_DWORD *)this + 383) = 2000;
  *((_OWORD *)this + 98) = 0;
  *((_OWORD *)this + 97) = 0;
  *((_OWORD *)this + 96) = 0;
}


// Address: 0x2556c30 | Name: _ZN7signalr15connection_implD2Ev
void __fastcall signalr::connection_impl::~connection_impl(signalr::connection_impl *this)
{
  std::__shared_weak_count *cntrl; // rbx
  volatile signed __int64 *v3; // rbx
  signalr::connection_state v4; // esi
  volatile signed __int64 *v5; // rdi
  signalr::connection_impl *v6; // rdi
  signalr::connection_impl *v7; // rdi
  signalr::connection_impl *v8; // rdi
  signalr::connection_impl *v9; // rdi
  __int64 v10; // rdi
  __int64 v11; // rdi
  volatile signed __int64 *v12; // rbx
  volatile signed __int64 *v13; // rbx
  std::__shared_weak_count *v14; // rdi
  pplx::task<unsigned char> v15; // [rsp+0h] [rbp-38h] BYREF

  std::mutex::lock((std::mutex *)this + 34);
  *((_BYTE *)this + 1448) = 1;
  std::condition_variable::notify_all((std::condition_variable *)((char *)this + 1400));
  std::mutex::unlock((std::mutex *)this + 34);
  signalr::connection_impl::shutdown(this);
  pplx::task<unsigned char>::get(&v15);
  cntrl = v15._M_Impl.__cntrl_;
  if ( v15._M_Impl.__cntrl_
    && !_InterlockedExchangeAdd64((volatile signed __int64 *)v15._M_Impl.__cntrl_ + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)cntrl + 16LL))(cntrl);
    std::__shared_weak_count::__release_weak(cntrl);
  }
  v3 = (volatile signed __int64 *)*((_QWORD *)this + 32);
  *(_OWORD *)((char *)this + 248) = 0;
  if ( v3 && !_InterlockedExchangeAdd64(v3 + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(volatile signed __int64 *))(*v3 + 16))(v3);
    std::__shared_weak_count::__release_weak((std::__shared_weak_count *)v3);
  }
  v4 = _InterlockedExchange((volatile __int32 *)this + 54, 4);
  if ( v4 != signalr::connection_state::disconnected )
    signalr::connection_impl::handle_connection_state_change(this, v4, signalr::connection_state::disconnected);
  if ( (*((_BYTE *)this + 1560) & 1) != 0 )
  {
    operator delete(*((void **)this + 197));
    if ( (*((_BYTE *)this + 1536) & 1) == 0 )
    {
LABEL_11:
      if ( (*((_BYTE *)this + 1504) & 1) == 0 )
        goto LABEL_12;
      goto LABEL_23;
    }
  }
  else if ( (*((_BYTE *)this + 1536) & 1) == 0 )
  {
    goto LABEL_11;
  }
  operator delete(*((void **)this + 194));
  if ( (*((_BYTE *)this + 1504) & 1) == 0 )
  {
LABEL_12:
    if ( (*((_BYTE *)this + 1480) & 1) == 0 )
      goto LABEL_13;
LABEL_24:
    operator delete(*((void **)this + 187));
    if ( (*((_BYTE *)this + 1456) & 1) == 0 )
      goto LABEL_15;
    goto LABEL_14;
  }
LABEL_23:
  operator delete(*((void **)this + 190));
  if ( (*((_BYTE *)this + 1480) & 1) != 0 )
    goto LABEL_24;
LABEL_13:
  if ( (*((_BYTE *)this + 1456) & 1) != 0 )
LABEL_14:
    operator delete(*((void **)this + 184));
LABEL_15:
  std::condition_variable::~condition_variable((std::condition_variable *)((char *)this + 1400));
  std::mutex::~mutex((std::mutex *)this + 34);
  std::mutex::~mutex((std::mutex *)this + 33);
  v5 = (volatile signed __int64 *)*((_QWORD *)this + 164);
  if ( v5 && !_InterlockedSub64(v5 + 1, 1u) )
    (*(void (__fastcall **)(volatile signed __int64 *))(*v5 + 16))(v5);
  std::__tree<std::__value_type<std::string,std::string>,std::__map_value_compare<std::string,std::__value_type<std::string,std::string>,web::http::http_headers::_case_insensitive_cmp,true>,std::allocator<std::__value_type<std::string,std::string>>>::destroy(
    (std::__tree<std::__value_type<std::string,std::string >,std::__map_value_compare<std::string,std::__value_type<std::string,std::string >,web::http::http_headers::_case_insensitive_cmp,true>,std::allocator<std::__value_type<std::string,std::string > > > *)((char *)this + 1280),
    *((std::__tree<std::__value_type<std::string,std::string >,std::__map_value_compare<std::string,std::__value_type<std::string,std::string >,web::http::http_headers::_case_insensitive_cmp,true>,std::allocator<std::__value_type<std::string,std::string > > >::__node_pointer *)this
    + 161));
  web::websockets::client::websocket_client_config::~websocket_client_config((signalr::connection_impl *)((char *)this + 944));
  web::http::client::http_client_config::~http_client_config((signalr::connection_impl *)((char *)this + 480));
  v6 = (signalr::connection_impl *)*((_QWORD *)this + 58);
  if ( (signalr::connection_impl *)((char *)this + 432) == v6 )
  {
    (*(void (__fastcall **)(signalr::connection_impl *))(*(_QWORD *)v6 + 32LL))(v6);
  }
  else if ( v6 )
  {
    (*(void (__fastcall **)(signalr::connection_impl *))(*(_QWORD *)v6 + 40LL))(v6);
  }
  v7 = (signalr::connection_impl *)*((_QWORD *)this + 52);
  if ( (signalr::connection_impl *)((char *)this + 384) == v7 )
  {
    (*(void (__fastcall **)(signalr::connection_impl *))(*(_QWORD *)v7 + 32LL))(v7);
  }
  else if ( v7 )
  {
    (*(void (__fastcall **)(signalr::connection_impl *))(*(_QWORD *)v7 + 40LL))(v7);
  }
  v8 = (signalr::connection_impl *)*((_QWORD *)this + 46);
  if ( (signalr::connection_impl *)((char *)this + 336) == v8 )
  {
    (*(void (__fastcall **)(signalr::connection_impl *))(*(_QWORD *)v8 + 32LL))(v8);
  }
  else if ( v8 )
  {
    (*(void (__fastcall **)(signalr::connection_impl *))(*(_QWORD *)v8 + 40LL))(v8);
  }
  v9 = (signalr::connection_impl *)*((_QWORD *)this + 40);
  if ( (signalr::connection_impl *)((char *)this + 288) == v9 )
  {
    (*(void (__fastcall **)(signalr::connection_impl *))(*(_QWORD *)v9 + 32LL))(v9);
  }
  else if ( v9 )
  {
    (*(void (__fastcall **)(signalr::connection_impl *))(*(_QWORD *)v9 + 40LL))(v9);
  }
  v10 = *((_QWORD *)this + 34);
  *((_QWORD *)this + 34) = 0;
  if ( v10 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
  v11 = *((_QWORD *)this + 33);
  *((_QWORD *)this + 33) = 0;
  if ( v11 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
  v12 = (volatile signed __int64 *)*((_QWORD *)this + 32);
  if ( v12 && !_InterlockedExchangeAdd64(v12 + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(volatile signed __int64 *))(*v12 + 16))(v12);
    std::__shared_weak_count::__release_weak((std::__shared_weak_count *)v12);
  }
  v13 = (volatile signed __int64 *)*((_QWORD *)this + 29);
  if ( !v13 || _InterlockedExchangeAdd64(v13 + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    if ( (*((_BYTE *)this + 192) & 1) == 0 )
      goto LABEL_50;
    goto LABEL_49;
  }
  (*(void (__fastcall **)(volatile signed __int64 *))(*v13 + 16))(v13);
  std::__shared_weak_count::__release_weak((std::__shared_weak_count *)v13);
  if ( (*((_BYTE *)this + 192) & 1) != 0 )
LABEL_49:
    operator delete(*((void **)this + 26));
LABEL_50:
  web::details::uri_components::~uri_components((signalr::connection_impl *)((char *)this + 40));
  if ( (*((_BYTE *)this + 16) & 1) != 0 )
    operator delete(*((void **)this + 4));
  v14 = (std::__shared_weak_count *)*((_QWORD *)this + 1);
  if ( v14 )
    std::__shared_weak_count::__release_weak(v14);
}


// Address: 0x25572c0 | Name: _ZN7signalr15connection_impl8shutdownEv
__int64 __fastcall signalr::connection_impl::shutdown(__int64 a1, signalr::connection_impl *this)
{
  __int64 v3; // rbp
  std::mutex *v4; // r14
  int v5; // eax
  pplx::task<void> v6; // rax
  __int64 v7; // rdi
  int (**v8)(void); // rbx
  char *v9; // rbx
  volatile signed __int64 *v10; // r12
  _BYTE *v11; // r15
  pplx::task<void> v12; // rax
  __int64 v13; // rdi
  int (**v14)(void); // rbx
  signalr::connection_state v15; // esi
  const web::uri *v16; // r15
  unsigned int v17; // eax
  pplx::details::_ContinuationTypeTraits<(lambda at _opt_buildagent_work_trunk_deploy_nbsninja_rcc_Client_ThirdParty_SignalR-Client-Cpp_src_signalrclient_connection_impl_cpp:496:19),std::string >::_TaskOfType v18; // rax
  std::__shared_weak_count *cntrl; // rbx
  int (**v20)(void); // rbx
  std::shared_ptr<pplx::scheduler_interface> ambient_scheduler; // rax
  volatile signed __int64 *v23; // rdi
  std::__shared_weak_count *v24; // rbp
  signalr::web_request_factory request_factory[2]; // [rsp+10h] [rbp-108h] BYREF
  void *ptr; // [rsp+20h] [rbp-F8h] BYREF
  __int64 v28; // [rsp+28h] [rbp-F0h]
  char v29; // [rsp+38h] [rbp-E0h]
  void *v30[2]; // [rsp+40h] [rbp-D8h]
  __int128 v31; // [rsp+50h] [rbp-C8h]
  __int16 v32; // [rsp+60h] [rbp-B8h]
  __int64 v33; // [rsp+68h] [rbp-B0h]
  __m128 v34; // [rsp+70h] [rbp-A8h]
  std::__shared_weak_count *v35[2]; // [rsp+80h] [rbp-98h] BYREF
  __int64 v36; // [rsp+90h] [rbp-88h] BYREF
  volatile signed __int64 *v37; // [rsp+98h] [rbp-80h]
  char v38; // [rsp+A8h] [rbp-70h]
  void *v39[2]; // [rsp+B0h] [rbp-68h]
  __int128 v40; // [rsp+C0h] [rbp-58h]
  __int16 v41; // [rsp+D0h] [rbp-48h]
  pplx::task<std::string > v42; // [rsp+D8h] [rbp-40h] BYREF

  v3 = a1;
  v4 = (std::mutex *)((char *)this + 1320);
  std::mutex::lock((std::mutex *)this + 33);
  ptr = operator new(0x20u);
  *(_OWORD *)&request_factory[0]._vptr$web_request_factory = xmmword_3E5420;
  strcpy((char *)ptr, "acquired lock in shutdown()");
  signalr::logger::log(
    (signalr::logger *)((char *)this + 224),
    signalr::trace_level::info,
    (const utility::string_t *)request_factory);
  if ( ((__int64)request_factory[0]._vptr$web_request_factory & 1) != 0 )
    operator delete(ptr);
  v5 = *((_DWORD *)this + 54);
  if ( v5 == 3 )
  {
    v9 = (char *)operator new(0xB0u);
    *((_QWORD *)v9 + 1) = 1;
    *(_QWORD *)v9 = off_29BA318;
    *((_OWORD *)v9 + 6) = 0;
    *((_OWORD *)v9 + 5) = 0;
    *((_OWORD *)v9 + 4) = 0;
    *((_OWORD *)v9 + 3) = 0;
    *((_OWORD *)v9 + 2) = 0;
    *((_OWORD *)v9 + 1) = 0;
    v9[112] = 0;
    *(_OWORD *)(v9 + 152) = 0;
    *(_OWORD *)(v9 + 136) = 0;
    *(_OWORD *)(v9 + 120) = 0;
    *((_QWORD *)v9 + 21) = 0;
    pplx::details::_CancellationTokenState::_Cancel((pplx::details::_CancellationTokenState *)v9);
    if ( v9 )
    {
      if ( v9 == (_BYTE *)&dword_0 + 2 )
      {
        v10 = 0;
LABEL_41:
        ambient_scheduler = pplx::get_ambient_scheduler();
        *(_OWORD *)v35 = *(_OWORD *)&request_factory[0]._vptr$web_request_factory;
        *(_OWORD *)&request_factory[0]._vptr$web_request_factory = 0;
        _mm_storel_ps((double *)&v36, *(__m128 *)v35);
        if ( v10 )
          _InterlockedAdd64(v10 + 1, 1u);
        v37 = v10;
        v40 = 0;
        *(_OWORD *)v39 = 0;
        v38 = 0;
        v41 = 1;
        pplx::create_task<signalr::connection_impl::shutdown(void)::$_15>(a1, v35, ambient_scheduler.__cntrl_);
        if ( v39[1] )
        {
          *(void **)&v40 = v39[1];
          operator delete(v39[1]);
        }
        v23 = v37;
        if ( v37 && !_InterlockedSub64(v37 + 1, 1u) )
          (*(void (__fastcall **)(volatile signed __int64 *))(*v23 + 16))(v23);
        v37 = 0;
        v24 = v35[1];
        if ( v35[1] && !_InterlockedExchangeAdd64((volatile signed __int64 *)v35[1] + 1, 0xFFFFFFFFFFFFFFFFLL) )
        {
          (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v24 + 16LL))(v24);
          std::__shared_weak_count::__release_weak(v24);
        }
        v3 = a1;
        if ( v10 && !_InterlockedSub64(v10 + 1, 1u) )
          (*(void (__fastcall **)(volatile signed __int64 *))(*v10 + 16))(v10);
        if ( !_InterlockedSub64((volatile signed __int64 *)v9 + 1, 1u) )
          (*(void (__fastcall **)(char *))(*(_QWORD *)v9 + 16LL))(v9);
        goto LABEL_56;
      }
      _InterlockedAdd64((volatile signed __int64 *)v9 + 1, 1u);
    }
    v10 = (volatile signed __int64 *)v9;
    goto LABEL_41;
  }
  if ( v5 == 4 )
  {
    pplx::get_ambient_scheduler();
    *(__m128 *)&request_factory[0]._vptr$web_request_factory = v34;
    _mm_storel_ps((double *)&ptr, v34);
    v28 = 0;
    v29 = 0;
    v31 = 0;
    *(_OWORD *)v30 = 0;
    v32 = 0;
    v6 = pplx::task_from_result((const pplx::task_options *)request_factory);
    if ( v30[1] )
    {
      *(void **)&v31 = v30[1];
      operator delete(v30[1]);
    }
    v7 = v28;
    if ( v28 && !_InterlockedSub64((volatile signed __int64 *)(v28 + 8), 1u) )
      (*(void (__fastcall **)(__int64, signalr::web_request_factory *, std::__shared_weak_count *))(*(_QWORD *)v7 + 16LL))(
        v7,
        request_factory,
        v6._M_unitTask._M_Impl.__cntrl_);
    v28 = 0;
    v8 = request_factory[1]._vptr$web_request_factory;
    if ( request_factory[1]._vptr$web_request_factory
      && !_InterlockedExchangeAdd64(
            (volatile signed __int64 *)request_factory[1]._vptr$web_request_factory + 1,
            0xFFFFFFFFFFFFFFFFLL) )
    {
      (*((void (__fastcall **)(int (**)(void), signalr::web_request_factory *, std::__shared_weak_count *))*v8 + 2))(
        v8,
        request_factory,
        v6._M_unitTask._M_Impl.__cntrl_);
      std::__shared_weak_count::__release_weak((std::__shared_weak_count *)v8);
    }
LABEL_56:
    std::mutex::unlock(v4);
    return v3;
  }
  v33 = a1;
  pplx::details::_CancellationTokenState::_Cancel(*((pplx::details::_CancellationTokenState **)this + 164));
  while ( signalr::event::wait((signalr::event *)((char *)this + 1360), 0xEA60u) )
  {
    *(_OWORD *)&request_factory[0]._vptr$web_request_factory = 0;
    ptr = 0;
    v11 = operator new(0x90u);
    ptr = v11;
    *(_OWORD *)&request_factory[0]._vptr$web_request_factory = xmmword_3E6A50;
    memcpy(
      v11,
      "internal error - stopping the connection is still waiting for the start operation to finish which should have alre"
      "ady finished or timed out",
      0x8Bu);
    v11[139] = 0;
    signalr::logger::log(
      (signalr::logger *)((char *)this + 224),
      signalr::trace_level::errors,
      (const utility::string_t *)request_factory);
    if ( ((__int64)request_factory[0]._vptr$web_request_factory & 1) != 0 )
      operator delete(ptr);
  }
  if ( *((_DWORD *)this + 54) == 4 )
  {
    pplx::get_ambient_scheduler();
    *(__m128 *)&request_factory[0]._vptr$web_request_factory = v34;
    _mm_storel_ps((double *)&ptr, v34);
    v28 = 0;
    v29 = 0;
    v31 = 0;
    *(_OWORD *)v30 = 0;
    v32 = 0;
    v12 = pplx::task_from_result((const pplx::task_options *)request_factory);
    if ( v30[1] )
    {
      *(void **)&v31 = v30[1];
      operator delete(v30[1]);
    }
    v13 = v28;
    if ( v28 && !_InterlockedSub64((volatile signed __int64 *)(v28 + 8), 1u) )
      (*(void (__fastcall **)(__int64, signalr::web_request_factory *, std::__shared_weak_count *))(*(_QWORD *)v13 + 16LL))(
        v13,
        request_factory,
        v12._M_unitTask._M_Impl.__cntrl_);
    v28 = 0;
    v14 = request_factory[1]._vptr$web_request_factory;
    if ( request_factory[1]._vptr$web_request_factory
      && !_InterlockedExchangeAdd64(
            (volatile signed __int64 *)request_factory[1]._vptr$web_request_factory + 1,
            0xFFFFFFFFFFFFFFFFLL) )
    {
      (*((void (__fastcall **)(int (**)(void), signalr::web_request_factory *, std::__shared_weak_count *))*v14 + 2))(
        v14,
        request_factory,
        v12._M_unitTask._M_Impl.__cntrl_);
      std::__shared_weak_count::__release_weak((std::__shared_weak_count *)v14);
    }
    std::mutex::unlock(v4);
    return v33;
  }
  else
  {
    v15 = _InterlockedExchange((volatile __int32 *)this + 54, 3);
    if ( v15 != signalr::connection_state::disconnecting )
      signalr::connection_impl::handle_connection_state_change(this, v15, signalr::connection_state::disconnecting);
    std::mutex::unlock(v4);
    v16 = (const web::uri *)*((_QWORD *)this + 33);
    v17 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 31) + 24LL))(*((_QWORD *)this + 31));
    signalr::request_sender::abort(
      request_factory,
      v16,
      (signalr::transport_type)((_DWORD)this + 16),
      (const utility::string_t *)v17,
      (signalr::connection_impl *)((char *)this + 1480),
      (signalr::connection_impl *)((char *)this + 1504),
      (signalr::connection_impl *)((char *)this + 192));
    v18 = pplx::task<std::string>::then<signalr::connection_impl::shutdown(void)::$_16>(&v42, request_factory);
    cntrl = v42._M_Impl.__cntrl_;
    v3 = v33;
    if ( v42._M_Impl.__cntrl_
      && !_InterlockedExchangeAdd64((volatile signed __int64 *)v42._M_Impl.__cntrl_ + 1, 0xFFFFFFFFFFFFFFFFLL) )
    {
      (*(void (__fastcall **)(std::__shared_weak_count *, signalr::web_request_factory *, std::__shared_weak_count *))(*(_QWORD *)cntrl + 16LL))(
        cntrl,
        request_factory,
        v18._M_unitTask._M_Impl.__cntrl_);
      std::__shared_weak_count::__release_weak(cntrl);
    }
    v20 = request_factory[1]._vptr$web_request_factory;
    if ( request_factory[1]._vptr$web_request_factory
      && !_InterlockedExchangeAdd64(
            (volatile signed __int64 *)request_factory[1]._vptr$web_request_factory + 1,
            0xFFFFFFFFFFFFFFFFLL) )
    {
      (*((void (__fastcall **)(int (**)(void), signalr::web_request_factory *, std::__shared_weak_count *))*v20 + 2))(
        v20,
        request_factory,
        v18._M_unitTask._M_Impl.__cntrl_);
      std::__shared_weak_count::__release_weak((std::__shared_weak_count *)v20);
    }
    (*(void (__fastcall **)(__int64, _QWORD, std::__shared_weak_count *))(**((_QWORD **)this + 31) + 16LL))(
      v3,
      *((_QWORD *)this + 31),
      v18._M_unitTask._M_Impl.__cntrl_);
  }
  return v3;
}


// Address: 0x2557ad0 | Name: _ZN7signalr15connection_impl12change_stateENS_16connection_stateE
signalr::connection_state __fastcall signalr::connection_impl::change_state(
        signalr::connection_impl *this,
        signalr::connection_state new_state)
{
  signalr::connection_state v2; // ebx

  v2 = _InterlockedExchange((volatile __int32 *)this + 54, new_state);
  if ( v2 != new_state )
    signalr::connection_impl::handle_connection_state_change(this, v2, new_state);
  return v2;
}


// Address: 0x2557af0 | Name: _ZN7signalr15connection_impl5startEv
pplx::task<void> *__fastcall signalr::connection_impl::start(pplx::task<void> *a1, signalr::connection_impl *this)
{
  char *v3; // rax
  volatile signed __int64 *v4; // rdi
  int v5; // eax
  int v6; // edx
  void *v7; // rcx
  size_t v8; // r8
  const void *v9; // r9
  int v10; // eax
  int v11; // edx
  void *v12; // rcx
  size_t v13; // r8
  const void *v14; // r9
  int v15; // eax
  int v16; // edx
  void *v17; // rcx
  size_t v18; // r8
  const void *v19; // r9
  char *v20; // r14
  std::__shared_weak_count *v21; // rdi
  void *v22; // r13
  std::__shared_weak_count *v23; // rax
  volatile signed __int64 *v24; // rbx
  __int64 v25; // rax
  volatile signed __int64 *v26; // r12
  volatile signed __int64 *v27; // r15
  std::__shared_weak_count *v28; // rbp
  __int64 v29; // rdi
  std::__shared_weak_count *v30; // rbp
  std::__shared_weak_count *v31; // rbp
  std::__shared_weak_count *v32; // rbp
  std::__shared_weak_count *v33; // rbp
  volatile signed __int64 *v34; // rdi
  std::__shared_weak_count *v35; // rbp
  std::__shared_weak_count *v36; // rbp
  std::__shared_weak_count *v37; // rbp
  volatile signed __int64 *v38; // rdi
  std::__shared_weak_count *v39; // rbp
  std::__shared_weak_count *v40; // rbp
  std::__shared_weak_count *v41; // rbp
  std::__shared_weak_count *v42; // r15
  pplx::task<void> *v43; // r12
  volatile signed __int64 *v44; // rdi
  std::__shared_weak_count *v45; // rbp
  std::__shared_weak_count *v46; // rbp
  std::__shared_weak_count *v47; // rbp
  __int64 v48; // rdi
  std::__shared_weak_count *v49; // rbp
  volatile signed __int64 *v50; // r15
  std::__shared_weak_count *v51; // rbx
  __int64 v52; // rdi
  std::__shared_weak_count *v53; // rbp
  std::__shared_weak_count *v54; // rbp
  _QWORD *exception; // rax
  volatile signed __int64 *v57; // [rsp+8h] [rbp-360h]
  std::__shared_weak_count *v58[2]; // [rsp+10h] [rbp-358h] BYREF
  void *v59; // [rsp+20h] [rbp-348h]
  std::__shared_weak_count *v60; // [rsp+28h] [rbp-340h]
  std::__shared_weak_count *v61; // [rsp+30h] [rbp-338h]
  std::__shared_weak_count *v62; // [rsp+38h] [rbp-330h]
  std::__shared_weak_count *v63[2]; // [rsp+40h] [rbp-328h] BYREF
  __int64 v64; // [rsp+50h] [rbp-318h] BYREF
  __int64 v65; // [rsp+58h] [rbp-310h]
  char v66; // [rsp+68h] [rbp-300h]
  void *v67[2]; // [rsp+70h] [rbp-2F8h]
  __int128 v68; // [rsp+80h] [rbp-2E8h]
  __int16 v69; // [rsp+90h] [rbp-2D8h]
  volatile signed __int64 *v70; // [rsp+98h] [rbp-2D0h]
  char *v71; // [rsp+A0h] [rbp-2C8h] BYREF
  std::__shared_weak_count *v72; // [rsp+A8h] [rbp-2C0h]
  void *v73; // [rsp+B0h] [rbp-2B8h] BYREF
  std::__shared_weak_count *v74; // [rsp+B8h] [rbp-2B0h]
  void *v75; // [rsp+C0h] [rbp-2A8h] BYREF
  std::__shared_weak_count *v76; // [rsp+C8h] [rbp-2A0h]
  void *v77; // [rsp+D0h] [rbp-298h] BYREF
  std::__shared_weak_count *v78; // [rsp+D8h] [rbp-290h]
  __m128 v79; // [rsp+E0h] [rbp-288h]
  pplx::task<void> *v80; // [rsp+F8h] [rbp-270h]
  char v81[8]; // [rsp+100h] [rbp-268h] BYREF
  std::__shared_weak_count *v82; // [rsp+108h] [rbp-260h]
  char v83[8]; // [rsp+110h] [rbp-258h] BYREF
  std::__shared_weak_count *v84; // [rsp+118h] [rbp-250h]
  char v85[8]; // [rsp+120h] [rbp-248h] BYREF
  std::__shared_weak_count *v86; // [rsp+128h] [rbp-240h]
  char v87[8]; // [rsp+130h] [rbp-238h] BYREF
  std::__shared_weak_count *v88; // [rsp+138h] [rbp-230h]
  _BYTE v89[16]; // [rsp+140h] [rbp-228h] BYREF
  std::__shared_weak_count *v90[2]; // [rsp+150h] [rbp-218h] BYREF
  __int64 v91; // [rsp+160h] [rbp-208h] BYREF
  __int64 v92; // [rsp+168h] [rbp-200h]
  char v93; // [rsp+178h] [rbp-1F0h]
  void *v94[2]; // [rsp+180h] [rbp-1E8h]
  __int128 v95; // [rsp+190h] [rbp-1D8h]
  __int16 v96; // [rsp+1A0h] [rbp-1C8h]
  std::__shared_weak_count *v97[2]; // [rsp+1B0h] [rbp-1B8h] BYREF
  __int64 v98; // [rsp+1C0h] [rbp-1A8h] BYREF
  __int64 v99; // [rsp+1C8h] [rbp-1A0h]
  char v100; // [rsp+1D8h] [rbp-190h]
  void *ptr[2]; // [rsp+1E0h] [rbp-188h]
  __int128 v102; // [rsp+1F0h] [rbp-178h]
  __int16 v103; // [rsp+200h] [rbp-168h]
  std::__shared_weak_count *v104[2]; // [rsp+210h] [rbp-158h] BYREF
  __int64 v105; // [rsp+220h] [rbp-148h] BYREF
  volatile signed __int64 *v106; // [rsp+228h] [rbp-140h]
  char v107; // [rsp+238h] [rbp-130h]
  void *v108[2]; // [rsp+240h] [rbp-128h]
  __int128 v109; // [rsp+250h] [rbp-118h]
  __int16 v110; // [rsp+260h] [rbp-108h]
  std::__shared_weak_count *v111[2]; // [rsp+270h] [rbp-F8h] BYREF
  __int64 v112; // [rsp+280h] [rbp-E8h] BYREF
  volatile signed __int64 *v113; // [rsp+288h] [rbp-E0h]
  char v114; // [rsp+298h] [rbp-D0h]
  void *v115[2]; // [rsp+2A0h] [rbp-C8h]
  __int128 v116; // [rsp+2B0h] [rbp-B8h]
  __int16 v117; // [rsp+2C0h] [rbp-A8h]
  std::__shared_weak_count *v118[2]; // [rsp+2D0h] [rbp-98h] BYREF
  __int64 v119; // [rsp+2E0h] [rbp-88h] BYREF
  volatile signed __int64 *v120; // [rsp+2E8h] [rbp-80h]
  char v121; // [rsp+2F8h] [rbp-70h]
  void *v122[2]; // [rsp+300h] [rbp-68h]
  __int128 v123; // [rsp+310h] [rbp-58h]
  __int16 v124; // [rsp+320h] [rbp-48h]
  char v125[8]; // [rsp+328h] [rbp-40h] BYREF
  std::__shared_weak_count *v126; // [rsp+330h] [rbp-38h]

  std::mutex::lock((std::mutex *)this + 33);
  if ( _InterlockedCompareExchange((volatile signed __int32 *)this + 54, 0, 4) != 4 )
  {
    v59 = operator new(0x40u);
    *(_OWORD *)v58 = xmmword_3E4DA0;
    strcpy((char *)v59, "cannot start a connection that is not in the disconnected state");
    signalr::signalr_exception::signalr_exception((signalr::signalr_exception *)v89, (const utility::string_t *)v58);
    pplx::get_ambient_scheduler();
    *(__m128 *)v63 = v79;
    _mm_storel_ps((double *)&v64, v79);
    v65 = 0;
    v66 = 0;
    v68 = 0;
    *(_OWORD *)v67 = 0;
    v69 = 0;
    pplx::task_from_exception<void,signalr::signalr_exception>(a1, v89, v63);
  }
  signalr::connection_impl::handle_connection_state_change(
    this,
    signalr::connection_state::disconnected,
    signalr::connection_state::connecting);
  v3 = (char *)operator new(0xB0u);
  *((_QWORD *)v3 + 1) = 1;
  *(_QWORD *)v3 = off_29BA318;
  *((_OWORD *)v3 + 6) = 0;
  *((_OWORD *)v3 + 5) = 0;
  *((_OWORD *)v3 + 4) = 0;
  *((_OWORD *)v3 + 3) = 0;
  *((_OWORD *)v3 + 2) = 0;
  *((_OWORD *)v3 + 1) = 0;
  v3[112] = 0;
  *(_OWORD *)(v3 + 152) = 0;
  *(_OWORD *)(v3 + 136) = 0;
  *(_OWORD *)(v3 + 120) = 0;
  *((_QWORD *)v3 + 21) = 0;
  v63[0] = (std::__shared_weak_count *)v3;
  v4 = (volatile signed __int64 *)*((_QWORD *)this + 164);
  if ( v4 && !_InterlockedSub64(v4 + 1, 1u) )
    (*(void (__fastcall **)(volatile signed __int64 *))(*v4 + 16))(v4);
  *((std::__shared_weak_count **)this + 164) = v63[0];
  std::mutex::lock((std::mutex *)this + 34);
  *((_BYTE *)this + 1448) = 0;
  std::mutex::unlock((std::mutex *)this + 34);
  v5 = std::string::assign((char *)this + 1480, &uri_string);
  std::string::operator=((soap *)((char *)this + 1456), v5, v6, v7, v8, v9);
  std::string::operator=((soap *)((char *)this + 1560), v10, v11, v12, v13, v14);
  std::string::operator=((soap *)((char *)this + 1536), v15, v16, v17, v18, v19);
  std::mutex::unlock((std::mutex *)this + 33);
  v20 = (char *)operator new(0x78u);
  v70 = (volatile signed __int64 *)(v20 + 8);
  *(_OWORD *)(v20 + 8) = 0;
  *(_QWORD *)v20 = off_29B9A08;
  *(_OWORD *)(v20 + 72) = 0;
  *(_OWORD *)(v20 + 56) = 0;
  *(_OWORD *)(v20 + 40) = 0;
  *(_OWORD *)(v20 + 24) = 0;
  *((_OWORD *)v20 + 6) = 0;
  *((_WORD *)v20 + 56) = 0;
  v21 = (std::__shared_weak_count *)*((_QWORD *)this + 1);
  if ( !v21 || (v22 = *(void **)this, (v23 = (std::__shared_weak_count *)std::__shared_weak_count::lock(v21)) == 0) )
  {
    exception = __cxa_allocate_exception(8u);
    *exception = (char *)&`vtable for'std::bad_weak_ptr + 16;
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::bad_weak_ptr,
      (void (*)(void *))&std::bad_weak_ptr::~bad_weak_ptr);
  }
  v24 = (volatile signed __int64 *)v23;
  v62 = v23;
  v61 = v23;
  pplx::get_ambient_scheduler();
  *(_OWORD *)v63 = *(_OWORD *)v58;
  _mm_storel_ps((double *)&v64, *(__m128 *)v58);
  v65 = 0;
  v66 = 0;
  v68 = 0;
  *(_OWORD *)v67 = 0;
  v69 = 0;
  pplx::task_from_result((const pplx::task_options *)v63);
  v77 = v22;
  v78 = (std::__shared_weak_count *)v24;
  _InterlockedAdd64(v24 + 1, 1u);
  v25 = *((_QWORD *)this + 164);
  if ( v25 )
  {
    if ( v25 == 2 )
    {
      v57 = 0;
    }
    else
    {
      v57 = (volatile signed __int64 *)*((_QWORD *)this + 164);
      _InterlockedAdd64((volatile signed __int64 *)(v25 + 8), 1u);
    }
  }
  else
  {
    v57 = 0;
  }
  pplx::get_ambient_scheduler();
  *(_OWORD *)v118 = *(_OWORD *)v58;
  *(_OWORD *)v58 = 0;
  _mm_storel_ps((double *)&v119, *(__m128 *)v118);
  if ( v57 )
    _InterlockedAdd64(v57 + 1, 1u);
  v80 = a1;
  v120 = v57;
  v123 = 0;
  *(_OWORD *)v122 = 0;
  v121 = 0;
  v124 = 1;
  pplx::task<void>::then<signalr::connection_impl::start(void)::$_4>(v83, v81, &v77, v118);
  v75 = v22;
  v76 = (std::__shared_weak_count *)v24;
  _InterlockedAdd64(v24 + 1, 1u);
  v26 = (volatile signed __int64 *)*((_QWORD *)this + 164);
  if ( v26 )
  {
    if ( v26 == (volatile signed __int64 *)((char *)&dword_0 + 2) )
      v26 = 0;
    else
      _InterlockedAdd64(v26 + 1, 1u);
  }
  pplx::get_ambient_scheduler();
  *(_OWORD *)v111 = *(_OWORD *)v58;
  *(_OWORD *)v58 = 0;
  _mm_storel_ps((double *)&v112, *(__m128 *)v111);
  if ( v26 )
    _InterlockedAdd64(v26 + 1, 1u);
  v113 = v26;
  v116 = 0;
  *(_OWORD *)v115 = 0;
  v114 = 0;
  v117 = 1;
  pplx::task<signalr::negotiation_response>::then<signalr::connection_impl::start(void)::$_5>(v85, v83, &v75, v111);
  v73 = v22;
  v74 = (std::__shared_weak_count *)v24;
  _InterlockedAdd64(v24 + 1, 1u);
  v27 = (volatile signed __int64 *)*((_QWORD *)this + 164);
  if ( v27 )
  {
    if ( v27 == (volatile signed __int64 *)((char *)&dword_0 + 2) )
      v27 = 0;
    else
      _InterlockedAdd64(v27 + 1, 1u);
  }
  pplx::get_ambient_scheduler();
  *(_OWORD *)v104 = *(_OWORD *)v58;
  *(_OWORD *)v58 = 0;
  _mm_storel_ps((double *)&v105, *(__m128 *)v104);
  if ( v27 )
    _InterlockedAdd64(v27 + 1, 1u);
  v106 = v27;
  v109 = 0;
  *(_OWORD *)v108 = 0;
  v107 = 0;
  v110 = 1;
  pplx::task<void>::then<signalr::connection_impl::start(void)::$_6>(v87, v85, &v73, v104);
  v58[0] = (std::__shared_weak_count *)(v20 + 24);
  v58[1] = (std::__shared_weak_count *)v20;
  _InterlockedAdd64((volatile signed __int64 *)v20 + 1, 1u);
  v59 = v22;
  v60 = v62;
  _InterlockedAdd64((volatile signed __int64 *)v62 + 1, 1u);
  pplx::get_ambient_scheduler();
  *(__m128 *)v97 = v79;
  _mm_storel_ps((double *)&v98, v79);
  v99 = 0;
  v100 = 0;
  v102 = 0;
  *(_OWORD *)ptr = 0;
  v103 = 0;
  pplx::task<void>::then<signalr::connection_impl::start(void)::$_7>(v125, v87, v58, v97);
  v28 = v126;
  if ( v126 && !_InterlockedExchangeAdd64((volatile signed __int64 *)v126 + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v28 + 16LL))(v28);
    std::__shared_weak_count::__release_weak(v28);
  }
  if ( ptr[1] )
  {
    *(void **)&v102 = ptr[1];
    operator delete(ptr[1]);
  }
  v29 = v99;
  if ( v99 && !_InterlockedSub64((volatile signed __int64 *)(v99 + 8), 1u) )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v29 + 16LL))(v29);
  v99 = 0;
  v30 = v97[1];
  if ( v97[1] && !_InterlockedExchangeAdd64((volatile signed __int64 *)v97[1] + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v30 + 16LL))(v30);
    std::__shared_weak_count::__release_weak(v30);
  }
  v31 = v60;
  if ( v60 && !_InterlockedExchangeAdd64((volatile signed __int64 *)v60 + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v31 + 16LL))(v31);
    std::__shared_weak_count::__release_weak(v31);
  }
  v32 = v58[1];
  if ( v58[1] && !_InterlockedExchangeAdd64((volatile signed __int64 *)v58[1] + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v32 + 16LL))(v32);
    std::__shared_weak_count::__release_weak(v32);
  }
  v33 = v88;
  if ( v88 && !_InterlockedExchangeAdd64((volatile signed __int64 *)v88 + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v33 + 16LL))(v33);
    std::__shared_weak_count::__release_weak(v33);
  }
  if ( v108[1] )
  {
    *(void **)&v109 = v108[1];
    operator delete(v108[1]);
  }
  v34 = v106;
  if ( v106 && !_InterlockedSub64(v106 + 1, 1u) )
    (*(void (__fastcall **)(volatile signed __int64 *))(*v34 + 16))(v34);
  v106 = 0;
  v35 = v104[1];
  if ( v104[1] && !_InterlockedExchangeAdd64((volatile signed __int64 *)v104[1] + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v35 + 16LL))(v35);
    std::__shared_weak_count::__release_weak(v35);
    if ( !v27 )
      goto LABEL_58;
  }
  else if ( !v27 )
  {
    goto LABEL_58;
  }
  if ( !_InterlockedSub64(v27 + 1, 1u) )
    (*(void (__fastcall **)(volatile signed __int64 *))(*v27 + 16))(v27);
LABEL_58:
  v36 = v74;
  if ( v74 && !_InterlockedExchangeAdd64((volatile signed __int64 *)v74 + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v36 + 16LL))(v36);
    std::__shared_weak_count::__release_weak(v36);
  }
  v37 = v86;
  if ( v86 && !_InterlockedExchangeAdd64((volatile signed __int64 *)v86 + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v37 + 16LL))(v37);
    std::__shared_weak_count::__release_weak(v37);
  }
  if ( v115[1] )
  {
    *(void **)&v116 = v115[1];
    operator delete(v115[1]);
  }
  v38 = v113;
  if ( v113 && !_InterlockedSub64(v113 + 1, 1u) )
    (*(void (__fastcall **)(volatile signed __int64 *))(*v38 + 16))(v38);
  v113 = 0;
  v39 = v111[1];
  if ( v111[1] && !_InterlockedExchangeAdd64((volatile signed __int64 *)v111[1] + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v39 + 16LL))(v39);
    std::__shared_weak_count::__release_weak(v39);
    if ( !v26 )
      goto LABEL_75;
  }
  else if ( !v26 )
  {
    goto LABEL_75;
  }
  if ( !_InterlockedSub64(v26 + 1, 1u) )
    (*(void (__fastcall **)(volatile signed __int64 *))(*v26 + 16))(v26);
LABEL_75:
  v40 = v76;
  if ( v76 && !_InterlockedExchangeAdd64((volatile signed __int64 *)v76 + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v40 + 16LL))(v40);
    std::__shared_weak_count::__release_weak(v40);
  }
  v41 = v84;
  v42 = v61;
  v43 = v80;
  if ( v84 && !_InterlockedExchangeAdd64((volatile signed __int64 *)v84 + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v41 + 16LL))(v41);
    std::__shared_weak_count::__release_weak(v41);
  }
  if ( v122[1] )
  {
    *(void **)&v123 = v122[1];
    operator delete(v122[1]);
  }
  v44 = v120;
  if ( v120 && !_InterlockedSub64(v120 + 1, 1u) )
    (*(void (__fastcall **)(volatile signed __int64 *))(*v44 + 16))(v44);
  v120 = 0;
  v45 = v118[1];
  if ( v118[1] && !_InterlockedExchangeAdd64((volatile signed __int64 *)v118[1] + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v45 + 16LL))(v45);
    std::__shared_weak_count::__release_weak(v45);
  }
  if ( v57 && !_InterlockedSub64(v57 + 1, 1u) )
    (*(void (__fastcall **)(volatile signed __int64 *))(*v57 + 16))(v57);
  v46 = v78;
  if ( v78 && !_InterlockedExchangeAdd64((volatile signed __int64 *)v78 + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v46 + 16LL))(v46);
    std::__shared_weak_count::__release_weak(v46);
  }
  v47 = v82;
  if ( v82 && !_InterlockedExchangeAdd64((volatile signed __int64 *)v82 + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v47 + 16LL))(v47);
    std::__shared_weak_count::__release_weak(v47);
  }
  if ( v67[1] )
  {
    *(void **)&v68 = v67[1];
    operator delete(v67[1]);
  }
  v48 = v65;
  if ( v65 && !_InterlockedSub64((volatile signed __int64 *)(v65 + 8), 1u) )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v48 + 16LL))(v48);
  v65 = 0;
  v49 = v63[1];
  if ( v63[1] && !_InterlockedExchangeAdd64((volatile signed __int64 *)v63[1] + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v49 + 16LL))(v49);
    std::__shared_weak_count::__release_weak(v49);
  }
  v50 = (volatile signed __int64 *)((char *)v42 + 8);
  v71 = v20 + 24;
  v72 = (std::__shared_weak_count *)v20;
  _InterlockedAdd64((volatile signed __int64 *)v20 + 1, 1u);
  pplx::get_ambient_scheduler();
  *(_OWORD *)v90 = *(_OWORD *)v63;
  _mm_storel_ps((double *)&v91, *(__m128 *)v63);
  v92 = 0;
  v93 = 0;
  v95 = 0;
  *(_OWORD *)v94 = 0;
  v96 = 0;
  v51 = v62;
  pplx::create_task<pplx::task_completion_event<void>>(v43, (__int64)&v71, (unsigned __int64)v90);
  if ( v94[1] )
  {
    *(void **)&v95 = v94[1];
    operator delete(v94[1]);
  }
  v52 = v92;
  if ( v92 && !_InterlockedSub64((volatile signed __int64 *)(v92 + 8), 1u) )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v52 + 16LL))(v52);
  v92 = 0;
  v53 = v90[1];
  if ( v90[1] && !_InterlockedExchangeAdd64((volatile signed __int64 *)v90[1] + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v53 + 16LL))(v53);
    std::__shared_weak_count::__release_weak(v53);
  }
  v54 = v72;
  if ( v72 && !_InterlockedExchangeAdd64((volatile signed __int64 *)v72 + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v54 + 16LL))(v54);
    std::__shared_weak_count::__release_weak(v54);
  }
  if ( !_InterlockedExchangeAdd64(v50, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v51 + 16LL))(v51);
    std::__shared_weak_count::__release_weak(v51);
  }
  if ( !_InterlockedExchangeAdd64(v70, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(char *))(*(_QWORD *)v20 + 16LL))(v20);
    std::__shared_weak_count::__release_weak((std::__shared_weak_count *)v20);
  }
  return v43;
}


// Address: 0x2558ef0 | Name: _ZN7signalr15connection_impl12change_stateENS_16connection_stateES1_
bool __fastcall signalr::connection_impl::change_state(
        signalr::connection_impl *this,
        signalr::connection_state old_state,
        signalr::connection_state new_state)
{
  if ( old_state != _InterlockedCompareExchange((volatile signed __int32 *)this + 54, new_state, old_state) )
    return 0;
  signalr::connection_impl::handle_connection_state_change(this, old_state, new_state);
  return 1;
}


// Address: 0x255a8c0 | Name: _ZN7signalr15connection_impl15start_transportENS_20negotiation_responseE
__int64 __fastcall signalr::connection_impl::start_transport(__int64 a1, __int64 a2, __int64 a3)
{
  std::__shared_weak_count *v5; // rdi
  volatile signed __int64 *v7; // rax
  volatile signed __int64 *v8; // rbp
  char *v9; // rcx
  char *v10; // rbx
  volatile signed __int64 *v11; // rdx
  __int64 v12; // r14
  volatile signed __int64 *v13; // rsi
  int v14; // ebp
  volatile signed __int64 *v15; // rax
  volatile signed __int64 *v16; // rdi
  void (__fastcall ***v17)(std::shared_ptr<signalr::transport> *, _QWORD, __int64, char *, char *, _BYTE *, _BYTE *); // r15
  _QWORD *v18; // rax
  _QWORD *v19; // rax
  volatile signed __int64 *v20; // r14
  __int64 v21; // rax
  std::__shared_weak_count *v22; // rbx
  __int64 v23; // rdi
  std::__shared_weak_count *v24; // rbx
  __int64 v25; // rdi
  std::__shared_weak_count *v26; // rbx
  __int64 v27; // r15
  __int64 v28; // rdi
  std::__shared_weak_count *v29; // rbx
  std::__shared_weak_count *v30; // rbx
  std::__shared_weak_count *v31; // rbx
  std::__shared_weak_count *v32; // rbx
  std::__shared_weak_count *v33; // rbx
  _QWORD *exception; // rax
  volatile signed __int64 *v36; // [rsp+10h] [rbp-308h]
  volatile signed __int64 *v37; // [rsp+18h] [rbp-300h]
  volatile signed __int64 *v38; // [rsp+20h] [rbp-2F8h]
  volatile signed __int64 *v39; // [rsp+30h] [rbp-2E8h]
  volatile signed __int64 *cntrl; // [rsp+38h] [rbp-2E0h]
  volatile signed __int64 *v41; // [rsp+40h] [rbp-2D8h]
  signalr::connection_impl *v42; // [rsp+48h] [rbp-2D0h]
  pplx::task_completion_event<void> connect_request_tce; // [rsp+50h] [rbp-2C8h] BYREF
  void *v44; // [rsp+60h] [rbp-2B8h]
  std::shared_ptr<signalr::transport> transport; // [rsp+70h] [rbp-2A8h] BYREF
  int v46; // [rsp+8Ch] [rbp-28Ch]
  std::shared_ptr<signalr::transport>::element_type *v47; // [rsp+90h] [rbp-288h] BYREF
  std::__shared_weak_count *v48; // [rsp+98h] [rbp-280h]
  _BYTE v49[16]; // [rsp+A0h] [rbp-278h] BYREF
  void *v50; // [rsp+B0h] [rbp-268h]
  char v51[16]; // [rsp+B8h] [rbp-260h] BYREF
  void *v52; // [rsp+C8h] [rbp-250h]
  __int64 v53; // [rsp+D0h] [rbp-248h]
  char v54[16]; // [rsp+D8h] [rbp-240h] BYREF
  void *v55; // [rsp+E8h] [rbp-230h]
  __int64 v56; // [rsp+F0h] [rbp-228h]
  std::shared_ptr<pplx::details::_Task_completion_event_impl<unsigned char> >::element_type *v57; // [rsp+F8h] [rbp-220h]
  std::__shared_weak_count *v58; // [rsp+100h] [rbp-218h]
  __int64 v59; // [rsp+108h] [rbp-210h]
  signalr::connection_impl *v60; // [rsp+110h] [rbp-208h]
  std::__shared_weak_count *v61; // [rsp+118h] [rbp-200h]
  std::__shared_weak_count *v62[2]; // [rsp+120h] [rbp-1F8h] BYREF
  double v63[3]; // [rsp+130h] [rbp-1E8h] BYREF
  char v64; // [rsp+148h] [rbp-1D0h]
  void *v65[2]; // [rsp+150h] [rbp-1C8h]
  __int128 v66; // [rsp+160h] [rbp-1B8h]
  __int16 v67; // [rsp+170h] [rbp-1A8h]
  __int64 v68; // [rsp+178h] [rbp-1A0h]
  __int64 v69; // [rsp+180h] [rbp-198h]
  std::shared_ptr<pplx::details::_Task_completion_event_impl<unsigned char> >::element_type *v70; // [rsp+188h] [rbp-190h]
  char v71[8]; // [rsp+190h] [rbp-188h] BYREF
  std::__shared_weak_count *v72; // [rsp+198h] [rbp-180h]
  _BYTE v73[16]; // [rsp+1A0h] [rbp-178h] BYREF
  std::__shared_weak_count *v74[2]; // [rsp+1B0h] [rbp-168h] BYREF
  __int64 v75; // [rsp+1C0h] [rbp-158h] BYREF
  __int64 v76; // [rsp+1C8h] [rbp-150h]
  char v77; // [rsp+1D8h] [rbp-140h]
  void *v78[2]; // [rsp+1E0h] [rbp-138h]
  __int128 v79; // [rsp+1F0h] [rbp-128h]
  __int16 v80; // [rsp+200h] [rbp-118h]
  std::__shared_weak_count *v81[2]; // [rsp+210h] [rbp-108h] BYREF
  __int64 v82; // [rsp+220h] [rbp-F8h] BYREF
  __int64 v83; // [rsp+228h] [rbp-F0h]
  char v84; // [rsp+238h] [rbp-E0h]
  void *ptr[2]; // [rsp+240h] [rbp-D8h]
  __int128 v86; // [rsp+250h] [rbp-C8h]
  __int16 v87; // [rsp+260h] [rbp-B8h]
  char v88[8]; // [rsp+270h] [rbp-A8h] BYREF
  std::__shared_weak_count *v89; // [rsp+278h] [rbp-A0h]
  _BYTE v90[32]; // [rsp+280h] [rbp-98h] BYREF
  _BYTE *v91; // [rsp+2A0h] [rbp-78h]
  _BYTE v92[32]; // [rsp+2B0h] [rbp-68h] BYREF
  _BYTE *v93; // [rsp+2D0h] [rbp-48h]
  unsigned __int64 v94; // [rsp+2E0h] [rbp-38h]

  v94 = __readfsqword(0x28u);
  if ( !*(_BYTE *)(a3 + 80) )
  {
    v44 = operator new(0x50u);
    connect_request_tce = (pplx::task_completion_event<void>)xmmword_3E6E20;
    strcpy((char *)v44, "websockets not supported on the server and there is no fallback transport");
    signalr::signalr_exception::signalr_exception(
      (signalr::signalr_exception *)v73,
      (const utility::string_t *)&connect_request_tce);
    pplx::get_ambient_scheduler();
    *(std::shared_ptr<signalr::transport> *)v62 = transport;
    _mm_storel_ps(v63, (__m128)transport);
    v63[1] = 0.0;
    v64 = 0;
    v66 = 0;
    *(_OWORD *)v65 = 0;
    v67 = 0;
    pplx::task_from_exception<std::shared_ptr<signalr::transport>,signalr::signalr_exception>(a1, v73, v62);
  }
  v5 = *(std::__shared_weak_count **)(a2 + 8);
  if ( !v5
    || (v42 = *(signalr::connection_impl **)a2, (v7 = (volatile signed __int64 *)std::__shared_weak_count::lock(v5)) == 0) )
  {
    exception = __cxa_allocate_exception(8u);
    *exception = (char *)&`vtable for'std::bad_weak_ptr + 16;
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::bad_weak_ptr,
      (void (*)(void *))&std::bad_weak_ptr::~bad_weak_ptr);
  }
  v8 = v7;
  v36 = v7;
  v9 = (char *)operator new(0x78u);
  *(_OWORD *)(v9 + 8) = 0;
  *(_QWORD *)v9 = off_29B9A08;
  v10 = v9 + 24;
  *(_OWORD *)(v9 + 72) = 0;
  *(_OWORD *)(v9 + 56) = 0;
  *(_OWORD *)(v9 + 40) = 0;
  *(_OWORD *)(v9 + 24) = 0;
  *((_OWORD *)v9 + 6) = 0;
  *((_WORD *)v9 + 56) = 0;
  connect_request_tce._M_unitEvent._M_Impl.__ptr_ = v9 + 24;
  connect_request_tce._M_unitEvent._M_Impl.__cntrl_ = (std::__shared_weak_count *)v9;
  _InterlockedAdd64(v8 + 2, 1u);
  _InterlockedAdd64(v8 + 2, 1u);
  _InterlockedAdd64((volatile signed __int64 *)v9 + 1, 1u);
  v11 = *(volatile signed __int64 **)(a2 + 1312);
  if ( v11 )
    _InterlockedAdd64(v11 + 1, 1u);
  v12 = *(_QWORD *)(a2 + 224);
  v13 = *(volatile signed __int64 **)(a2 + 232);
  if ( v13 )
    _InterlockedAdd64(v13 + 1, 1u);
  v14 = *(_DWORD *)(a2 + 240);
  _InterlockedAdd64(v36 + 2, 1u);
  v70 = connect_request_tce._M_unitEvent._M_Impl.__ptr_;
  if ( connect_request_tce._M_unitEvent._M_Impl.__cntrl_ )
    _InterlockedAdd64((volatile signed __int64 *)connect_request_tce._M_unitEvent._M_Impl.__cntrl_ + 1, 1u);
  cntrl = (volatile signed __int64 *)connect_request_tce._M_unitEvent._M_Impl.__cntrl_;
  v15 = *(volatile signed __int64 **)(a2 + 1312);
  if ( v15 )
    _InterlockedAdd64(v15 + 1, 1u);
  v68 = a1;
  v37 = v15;
  v69 = *(_QWORD *)(a2 + 224);
  v16 = *(volatile signed __int64 **)(a2 + 232);
  if ( v16 )
    _InterlockedAdd64(v16 + 1, 1u);
  v46 = *(_DWORD *)(a2 + 240);
  v17 = (void (__fastcall ***)(std::shared_ptr<signalr::transport> *, _QWORD, __int64, char *, char *, _BYTE *, _BYTE *))*((_QWORD *)v42 + 34);
  _InterlockedAdd64(v36 + 2, 1u);
  _InterlockedAdd64((volatile signed __int64 *)v9 + 1, 1u);
  if ( v11 )
    _InterlockedAdd64(v11 + 1, 1u);
  v38 = v16;
  v39 = v11;
  v41 = (volatile signed __int64 *)v9;
  if ( v13 )
    _InterlockedAdd64(v13 + 1, 1u);
  v18 = operator new(0x48u);
  *v18 = &off_29BAB58;
  v18[1] = v42;
  v18[2] = v36;
  v18[3] = v10;
  v18[4] = v41;
  v18[5] = v39;
  v18[6] = v12;
  v18[7] = v13;
  *((_DWORD *)v18 + 16) = v14;
  v93 = v18;
  _InterlockedAdd64(v36 + 2, 1u);
  if ( cntrl )
    _InterlockedAdd64(cntrl + 1, 1u);
  if ( v37 )
    _InterlockedAdd64(v37 + 1, 1u);
  if ( v16 )
    _InterlockedAdd64(v16 + 1, 1u);
  v19 = operator new(0x48u);
  *v19 = &off_29BABD8;
  v19[1] = v42;
  v19[2] = v36;
  v19[3] = v70;
  v19[4] = cntrl;
  v19[5] = v37;
  v19[6] = v69;
  v19[7] = v16;
  *((_DWORD *)v19 + 16) = v46;
  v91 = v19;
  (**v17)(&transport, v17, 1, (char *)v42 + 224, (char *)v42 + 480, v92, v90);
  if ( v90 == v91 )
  {
    (*(void (__fastcall **)(_BYTE *))(*(_QWORD *)v91 + 32LL))(v91);
  }
  else if ( v91 )
  {
    (*(void (**)(void))(*(_QWORD *)v91 + 40LL))();
  }
  if ( v92 == v93 )
  {
    (*(void (__fastcall **)(_BYTE *))(*(_QWORD *)v93 + 32LL))(v93);
    v20 = v37;
  }
  else
  {
    v20 = v37;
    if ( v93 )
      (*(void (**)(void))(*(_QWORD *)v93 + 40LL))();
  }
  std::string::basic_string(v49, a3);
  std::string::basic_string(v51, a3 + 24);
  v53 = *(_QWORD *)(a3 + 48);
  std::string::basic_string(v54, a3 + 56);
  v56 = *(_QWORD *)(a3 + 80);
  v57 = connect_request_tce._M_unitEvent._M_Impl.__ptr_;
  v58 = connect_request_tce._M_unitEvent._M_Impl.__cntrl_;
  if ( connect_request_tce._M_unitEvent._M_Impl.__cntrl_ )
    _InterlockedAdd64((volatile signed __int64 *)connect_request_tce._M_unitEvent._M_Impl.__cntrl_ + 1, 1u);
  v21 = *(_QWORD *)(a2 + 1312);
  if ( v21 )
    _InterlockedAdd64((volatile signed __int64 *)(v21 + 8), 1u);
  v59 = v21;
  v60 = v42;
  v61 = (std::__shared_weak_count *)v36;
  _InterlockedAdd64(v36 + 2, 1u);
  pplx::get_ambient_scheduler();
  *(_OWORD *)v81 = *(_OWORD *)v62;
  _mm_storel_ps((double *)&v82, *(__m128 *)v62);
  v83 = 0;
  v84 = 0;
  v86 = 0;
  *(_OWORD *)ptr = 0;
  v87 = 0;
  pplx::create_task<signalr::connection_impl::start_transport(signalr::negotiation_response)::$_10>(v88, v49, v81);
  v22 = v89;
  if ( v89 && !_InterlockedExchangeAdd64((volatile signed __int64 *)v89 + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v22 + 16LL))(v22);
    std::__shared_weak_count::__release_weak(v22);
  }
  if ( ptr[1] )
  {
    *(void **)&v86 = ptr[1];
    operator delete(ptr[1]);
  }
  v23 = v83;
  if ( v83 && !_InterlockedSub64((volatile signed __int64 *)(v83 + 8), 1u) )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v23 + 16LL))(v23);
  v83 = 0;
  v24 = v81[1];
  if ( v81[1] && !_InterlockedExchangeAdd64((volatile signed __int64 *)v81[1] + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v24 + 16LL))(v24);
    std::__shared_weak_count::__release_weak(v24);
  }
  if ( v61 )
    std::__shared_weak_count::__release_weak(v61);
  v25 = v59;
  if ( v59 && !_InterlockedSub64((volatile signed __int64 *)(v59 + 8), 1u) )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v25 + 16LL))(v25);
  v26 = v58;
  if ( v58 && !_InterlockedExchangeAdd64((volatile signed __int64 *)v58 + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v26 + 16LL))(v26);
    std::__shared_weak_count::__release_weak(v26);
    if ( (v54[0] & 1) == 0 )
    {
LABEL_56:
      if ( (v51[0] & 1) == 0 )
        goto LABEL_57;
      goto LABEL_103;
    }
  }
  else if ( (v54[0] & 1) == 0 )
  {
    goto LABEL_56;
  }
  operator delete(v55);
  if ( (v51[0] & 1) == 0 )
  {
LABEL_57:
    if ( (v49[0] & 1) == 0 )
      goto LABEL_59;
    goto LABEL_58;
  }
LABEL_103:
  operator delete(v52);
  if ( (v49[0] & 1) != 0 )
LABEL_58:
    operator delete(v50);
LABEL_59:
  signalr::connection_impl::send_connect_request(
    v42,
    &transport,
    (const utility::string_t *)(a3 + 24),
    &connect_request_tce);
  v47 = transport.__ptr_;
  v48 = transport.__cntrl_;
  v27 = v68;
  if ( transport.__cntrl_ )
    _InterlockedAdd64((volatile signed __int64 *)transport.__cntrl_ + 1, 1u);
  pplx::get_ambient_scheduler();
  *(_OWORD *)v74 = *(_OWORD *)v62;
  _mm_storel_ps((double *)&v75, *(__m128 *)v62);
  v76 = 0;
  v77 = 0;
  v79 = 0;
  *(_OWORD *)v78 = 0;
  v80 = 0;
  pplx::task<void>::then<signalr::connection_impl::start_transport(signalr::negotiation_response)::$_11>(
    v27,
    v71,
    &v47,
    v74);
  if ( v78[1] )
  {
    *(void **)&v79 = v78[1];
    operator delete(v78[1]);
  }
  v28 = v76;
  if ( v76 && !_InterlockedSub64((volatile signed __int64 *)(v76 + 8), 1u) )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v28 + 16LL))(v28);
  v76 = 0;
  v29 = v74[1];
  if ( v74[1] && !_InterlockedExchangeAdd64((volatile signed __int64 *)v74[1] + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v29 + 16LL))(v29);
    std::__shared_weak_count::__release_weak(v29);
  }
  v30 = v48;
  if ( v48 && !_InterlockedExchangeAdd64((volatile signed __int64 *)v48 + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v30 + 16LL))(v30);
    std::__shared_weak_count::__release_weak(v30);
  }
  v31 = v72;
  if ( v72 && !_InterlockedExchangeAdd64((volatile signed __int64 *)v72 + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v31 + 16LL))(v31);
    std::__shared_weak_count::__release_weak(v31);
  }
  v32 = transport.__cntrl_;
  if ( transport.__cntrl_
    && !_InterlockedExchangeAdd64((volatile signed __int64 *)transport.__cntrl_ + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v32 + 16LL))(v32);
    std::__shared_weak_count::__release_weak(v32);
  }
  if ( v38 && !_InterlockedExchangeAdd64(v38 + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(volatile signed __int64 *))(*v38 + 16))(v38);
    std::__shared_weak_count::__release_weak((std::__shared_weak_count *)v38);
  }
  if ( v20 && !_InterlockedSub64(v20 + 1, 1u) )
    (*(void (__fastcall **)(volatile signed __int64 *))(*v20 + 16))(v20);
  if ( cntrl && !_InterlockedExchangeAdd64(cntrl + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(volatile signed __int64 *))(*cntrl + 16))(cntrl);
    std::__shared_weak_count::__release_weak((std::__shared_weak_count *)cntrl);
  }
  std::__shared_weak_count::__release_weak((std::__shared_weak_count *)v36);
  if ( v13 && !_InterlockedExchangeAdd64(v13 + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(volatile signed __int64 *))(*v13 + 16))(v13);
    std::__shared_weak_count::__release_weak((std::__shared_weak_count *)v13);
  }
  if ( v39 && !_InterlockedSub64(v39 + 1, 1u) )
    (*(void (__fastcall **)(volatile signed __int64 *))(*v39 + 16))(v39);
  if ( !_InterlockedExchangeAdd64(v41 + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(volatile signed __int64 *))(*v41 + 16))(v41);
    std::__shared_weak_count::__release_weak((std::__shared_weak_count *)v41);
  }
  std::__shared_weak_count::__release_weak((std::__shared_weak_count *)v36);
  std::__shared_weak_count::__release_weak((std::__shared_weak_count *)v36);
  v33 = connect_request_tce._M_unitEvent._M_Impl.__cntrl_;
  if ( connect_request_tce._M_unitEvent._M_Impl.__cntrl_
    && !_InterlockedExchangeAdd64(
          (volatile signed __int64 *)connect_request_tce._M_unitEvent._M_Impl.__cntrl_ + 1,
          0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v33 + 16LL))(v33);
    std::__shared_weak_count::__release_weak(v33);
  }
  if ( !_InterlockedExchangeAdd64(v36 + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(volatile signed __int64 *))(*v36 + 16))(v36);
    std::__shared_weak_count::__release_weak((std::__shared_weak_count *)v36);
  }
  return v27;
}


// Address: 0x255bce0 | Name: _ZN7signalr15connection_impl20send_connect_requestERKNSt3__110shared_ptrINS_9transportEEERKNS1_12basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEERKN4pplx21task_completion_eventIvEE
pplx::task<void> *__fastcall signalr::connection_impl::send_connect_request(
        void *a1,
        signalr::connection_impl *this,
        const std::shared_ptr<signalr::transport> *transport,
        const utility::string_t *connection_token,
        const pplx::task_completion_event<void> *connect_request_tce)
{
  __int64 v7; // r14
  volatile signed __int64 *v8; // rax
  int v9; // r15d
  volatile signed __int64 *cntrl; // rax
  std::__shared_weak_count *v11; // rbx
  __int64 v12; // rdi
  std::__shared_weak_count *v13; // rbx
  std::__shared_weak_count *v14; // rbx
  std::__shared_weak_count *v15; // rbx
  std::__shared_weak_count *v16; // rbx
  volatile signed __int64 *v17; // rax
  pplx::task<void> *v18; // r14
  __int64 v19; // rdi
  std::__shared_weak_count *v20; // rbx
  std::__shared_weak_count *v21; // rbx
  int v23; // [rsp+0h] [rbp-228h]
  std::__shared_weak_count *v24; // [rsp+8h] [rbp-220h]
  volatile signed __int64 *v25; // [rsp+8h] [rbp-220h]
  std::shared_ptr<pplx::details::_Task_completion_event_impl<unsigned char> >::element_type *v26; // [rsp+10h] [rbp-218h] BYREF
  std::__shared_weak_count *v27; // [rsp+18h] [rbp-210h]
  std::__shared_weak_count *v28[2]; // [rsp+20h] [rbp-208h] BYREF
  __int64 v29; // [rsp+30h] [rbp-1F8h]
  std::__shared_weak_count *v30; // [rsp+38h] [rbp-1F0h]
  int v31; // [rsp+40h] [rbp-1E8h]
  void *v32; // [rsp+48h] [rbp-1E0h]
  int v33; // [rsp+50h] [rbp-1D8h] BYREF
  std::__shared_weak_count *v34; // [rsp+58h] [rbp-1D0h]
  std::__shared_weak_count *v35[2]; // [rsp+60h] [rbp-1C8h] BYREF
  __int64 v36; // [rsp+70h] [rbp-1B8h] BYREF
  __int64 v37; // [rsp+78h] [rbp-1B0h]
  void *v38; // [rsp+80h] [rbp-1A8h]
  char v39; // [rsp+88h] [rbp-1A0h]
  void *v40[2]; // [rsp+90h] [rbp-198h]
  __int128 v41; // [rsp+A0h] [rbp-188h]
  void *v42; // [rsp+B0h] [rbp-178h]
  char v43; // [rsp+B8h] [rbp-170h]
  std::__shared_weak_count *v44[2]; // [rsp+C0h] [rbp-168h] BYREF
  __int64 v45; // [rsp+D0h] [rbp-158h] BYREF
  __int64 v46; // [rsp+D8h] [rbp-150h]
  void *v47; // [rsp+E0h] [rbp-148h]
  char v48; // [rsp+E8h] [rbp-140h]
  void *ptr[2]; // [rsp+F0h] [rbp-138h]
  __int128 v50; // [rsp+100h] [rbp-128h]
  __int16 v51; // [rsp+110h] [rbp-118h]
  _BYTE v52[16]; // [rsp+120h] [rbp-108h] BYREF
  void *v53; // [rsp+130h] [rbp-F8h]
  char v54; // [rsp+138h] [rbp-F0h]
  void *v55; // [rsp+148h] [rbp-E0h]
  char v56; // [rsp+150h] [rbp-D8h]
  void *v57; // [rsp+160h] [rbp-C8h]
  char v58; // [rsp+168h] [rbp-C0h]
  void *v59; // [rsp+178h] [rbp-B0h]
  char v60; // [rsp+180h] [rbp-A8h]
  void *v61; // [rsp+190h] [rbp-98h]
  char v62; // [rsp+198h] [rbp-90h]
  void *v63; // [rsp+1A8h] [rbp-80h]
  char v64; // [rsp+1B0h] [rbp-78h]
  void *v65; // [rsp+1C0h] [rbp-68h]
  __m128 v66; // [rsp+1D0h] [rbp-58h]
  _BYTE v67[8]; // [rsp+1E8h] [rbp-40h] BYREF
  std::__shared_weak_count *v68; // [rsp+1F0h] [rbp-38h]

  v32 = a1;
  v7 = *((_QWORD *)this + 28);
  v8 = (volatile signed __int64 *)*((_QWORD *)this + 29);
  if ( v8 )
    _InterlockedAdd64(v8 + 1, 1u);
  v24 = (std::__shared_weak_count *)v8;
  v9 = *((_DWORD *)this + 60);
  (*((void (__fastcall **)(std::shared_ptr<signalr::transport>::element_type *))transport->__ptr_->_vptr$transport + 3))(transport->__ptr_);
  signalr::url_builder::build_connect(
    (web::uri_builder *)v52,
    v23,
    (__int64)v24,
    (int)v26,
    (char)v27,
    (int)v28[0],
    v28[1],
    v29,
    (char)v30,
    v31,
    v32,
    v33,
    (char)v34,
    (int)v35[0],
    v35[1],
    v36,
    v37,
    v38,
    v39,
    (int)v40[0],
    v40[1],
    v41,
    SDWORD2(v41),
    v42,
    v43,
    (int)v44[0],
    v44[1],
    v45,
    v46,
    v47);
  ((void (__fastcall *)(int *, std::shared_ptr<signalr::transport>::element_type *, _BYTE *))*transport->__ptr_->_vptr$transport)(
    &v33,
    transport->__ptr_,
    v52);
  v28[0] = (std::__shared_weak_count *)connect_request_tce->_M_unitEvent._M_Impl.__ptr_;
  cntrl = (volatile signed __int64 *)connect_request_tce->_M_unitEvent._M_Impl.__cntrl_;
  v28[1] = (std::__shared_weak_count *)cntrl;
  if ( cntrl )
    _InterlockedAdd64(cntrl + 1, 1u);
  v29 = v7;
  v30 = (std::__shared_weak_count *)v25;
  if ( v25 )
    _InterlockedAdd64(v25 + 1, 1u);
  v31 = v9;
  pplx::get_ambient_scheduler();
  *(__m128 *)v44 = v66;
  _mm_storel_ps((double *)&v45, v66);
  v46 = 0;
  v48 = 0;
  v50 = 0;
  *(_OWORD *)ptr = 0;
  v51 = 0;
  pplx::task<void>::then<signalr::connection_impl::send_connect_request(std::shared_ptr<signalr::transport> const&,std::string const&,pplx::task_completion_event<void> const&)::$_12>(
    v67,
    &v33,
    v28,
    v44);
  v11 = v68;
  if ( v68 && !_InterlockedExchangeAdd64((volatile signed __int64 *)v68 + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v11 + 16LL))(v11);
    std::__shared_weak_count::__release_weak(v11);
  }
  if ( ptr[1] )
  {
    *(void **)&v50 = ptr[1];
    operator delete(ptr[1]);
  }
  v12 = v46;
  if ( v46 && !_InterlockedSub64((volatile signed __int64 *)(v46 + 8), 1u) )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
  v46 = 0;
  v13 = v44[1];
  if ( v44[1] && !_InterlockedExchangeAdd64((volatile signed __int64 *)v44[1] + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v13 + 16LL))(v13);
    std::__shared_weak_count::__release_weak(v13);
  }
  v14 = v30;
  if ( v30 && !_InterlockedExchangeAdd64((volatile signed __int64 *)v30 + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v14 + 16LL))(v14);
    std::__shared_weak_count::__release_weak(v14);
  }
  v15 = v28[1];
  if ( v28[1] && !_InterlockedExchangeAdd64((volatile signed __int64 *)v28[1] + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v15 + 16LL))(v15);
    std::__shared_weak_count::__release_weak(v15);
  }
  v16 = v34;
  if ( v34 && !_InterlockedExchangeAdd64((volatile signed __int64 *)v34 + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v16 + 16LL))(v16);
    std::__shared_weak_count::__release_weak(v16);
  }
  v26 = connect_request_tce->_M_unitEvent._M_Impl.__ptr_;
  v17 = (volatile signed __int64 *)connect_request_tce->_M_unitEvent._M_Impl.__cntrl_;
  v27 = (std::__shared_weak_count *)v17;
  if ( v17 )
    _InterlockedAdd64(v17 + 1, 1u);
  pplx::get_ambient_scheduler();
  v18 = (pplx::task<void> *)v32;
  *(_OWORD *)v35 = *(_OWORD *)v28;
  _mm_storel_ps((double *)&v36, *(__m128 *)v28);
  v37 = 0;
  v39 = 0;
  v41 = 0;
  *(_OWORD *)v40 = 0;
  LOWORD(v42) = 0;
  pplx::create_task<pplx::task_completion_event<void>>(v18, (__int64)&v26, (unsigned __int64)v35);
  if ( v40[1] )
  {
    *(void **)&v41 = v40[1];
    operator delete(v40[1]);
  }
  v19 = v37;
  if ( v37 && !_InterlockedSub64((volatile signed __int64 *)(v37 + 8), 1u) )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
  v37 = 0;
  v20 = v35[1];
  if ( v35[1] && !_InterlockedExchangeAdd64((volatile signed __int64 *)v35[1] + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v20 + 16LL))(v20);
    std::__shared_weak_count::__release_weak(v20);
  }
  v21 = v27;
  if ( v27 && !_InterlockedExchangeAdd64((volatile signed __int64 *)v27 + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v21 + 16LL))(v21);
    std::__shared_weak_count::__release_weak(v21);
    if ( (v64 & 1) == 0 )
    {
LABEL_40:
      if ( (v62 & 1) == 0 )
        goto LABEL_41;
      goto LABEL_50;
    }
  }
  else if ( (v64 & 1) == 0 )
  {
    goto LABEL_40;
  }
  operator delete(v65);
  if ( (v62 & 1) == 0 )
  {
LABEL_41:
    if ( (v60 & 1) == 0 )
      goto LABEL_42;
    goto LABEL_51;
  }
LABEL_50:
  operator delete(v63);
  if ( (v60 & 1) == 0 )
  {
LABEL_42:
    if ( (v58 & 1) == 0 )
      goto LABEL_43;
    goto LABEL_52;
  }
LABEL_51:
  operator delete(v61);
  if ( (v58 & 1) == 0 )
  {
LABEL_43:
    if ( (v56 & 1) == 0 )
      goto LABEL_44;
    goto LABEL_53;
  }
LABEL_52:
  operator delete(v59);
  if ( (v56 & 1) == 0 )
  {
LABEL_44:
    if ( (v54 & 1) == 0 )
      goto LABEL_45;
    goto LABEL_54;
  }
LABEL_53:
  operator delete(v57);
  if ( (v54 & 1) == 0 )
  {
LABEL_45:
    if ( (v52[0] & 1) == 0 )
      goto LABEL_46;
LABEL_55:
    operator delete(v53);
    if ( !v25 )
      return v18;
    goto LABEL_56;
  }
LABEL_54:
  operator delete(v55);
  if ( (v52[0] & 1) != 0 )
    goto LABEL_55;
LABEL_46:
  if ( !v25 )
    return v18;
LABEL_56:
  if ( !_InterlockedExchangeAdd64(v25 + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(volatile signed __int64 *))(*v25 + 16))(v25);
    std::__shared_weak_count::__release_weak((std::__shared_weak_count *)v25);
  }
  return v18;
}


// Address: 0x255d1a0 | Name: _ZN7signalr15connection_impl16process_responseERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEERKN4pplx21task_completion_eventIvEE
void __fastcall signalr::connection_impl::process_response(
        signalr::connection_impl *this,
        const utility::string_t *response,
        const pplx::task_completion_event<void> *connect_request_tce)
{
  unsigned __int64 v5; // rdx
  char *v6; // rbx
  char *v7; // rsi
  unsigned __int64 v8; // rdx
  const utility::string_t *v9; // rax
  char v10; // bl
  unsigned __int64 v11; // rdx
  char *v12; // rsi
  unsigned __int64 v13; // rdx
  const web::json::value_0 *v14; // rax
  bool v15; // bl
  const utility::string_t *v16; // rax
  const web::json::value_0 *v17; // rax
  int v18; // eax
  int v19; // edx
  void *v20; // rcx
  size_t v21; // r8
  const void *v22; // r9
  const web::json::value_0 *v23; // rax
  bool v24; // bl
  const web::json::value_0 *v25; // rax
  int v26; // eax
  int v27; // edx
  void *v28; // rcx
  size_t v29; // r8
  const void *v30; // r9
  const web::json::value_0 *v31; // rax
  const web::json::value_0 *v32; // rax
  bool v33; // bl
  const web::json::value_0 *v34; // rax
  const web::json::array *v35; // rbx
  const web::json::value *v36; // rbp
  const web::json::value *i; // rbx
  web::json::details::_Value *value; // rdi
  _BYTE v39[24]; // [rsp+0h] [rbp-98h] BYREF
  web::json::value_0 message; // [rsp+18h] [rbp-80h] BYREF
  __int128 v41; // [rsp+20h] [rbp-78h] BYREF
  void *v42; // [rsp+30h] [rbp-68h]
  __int128 dest; // [rsp+40h] [rbp-58h] BYREF
  void *v44; // [rsp+50h] [rbp-48h]
  char *v45; // [rsp+60h] [rbp-38h]

  strcpy(&v39[17], "ge: ");
  *(_WORD *)&v39[22] = 0;
  strcpy(v39, "(processing mess");
  v5 = *(unsigned __int8 *)response;
  v6 = (char *)response + 1;
  if ( (v5 & 1) != 0 )
  {
    v7 = (char *)*((_QWORD *)response + 2);
    v8 = *((_QWORD *)response + 1);
  }
  else
  {
    v8 = v5 >> 1;
    v7 = (char *)response + 1;
  }
  v9 = (const utility::string_t *)std::string::append(v39, v7, v8);
  signalr::logger::log((signalr::logger *)((char *)this + 224), signalr::trace_level::messages, v9);
  if ( (v39[0] & 1) != 0 )
    operator delete(*(void **)&v39[16]);
  v45 = v6;
  web::json::value::parse(response);
  if ( web::json::value::type(&message) == web::json::value::value_type::Object )
  {
    memset(v39, 0, sizeof(v39));
    *(_WORD *)v39 = 18690;
    v39[2] = 0;
    v10 = (*((__int64 (__fastcall **)(web::json::details::_Value *, _BYTE *, double))message.m_value.__ptr_.__value_->_vptr$_Value
           + 1))(
            message.m_value.__ptr_.__value_,
            v39,
            0.0);
    if ( (v39[0] & 1) != 0 )
      operator delete(*(void **)&v39[16]);
    if ( v10 )
    {
      signalr::connection_impl::invoke_message_received(this, &message);
      goto LABEL_57;
    }
    memset(v39, 0, sizeof(v39));
    *(_WORD *)v39 = 18178;
    v39[2] = 0;
    if ( (*((unsigned __int8 (__fastcall **)(web::json::details::_Value *, _BYTE *))message.m_value.__ptr_.__value_->_vptr$_Value
          + 1))(
           message.m_value.__ptr_.__value_,
           v39) )
    {
      v41 = 0;
      v42 = 0;
      LOWORD(v41) = 18178;
      BYTE2(v41) = 0;
      v14 = web::json::value::at(&message, (const utility::string_t *)&v41);
      v15 = web::json::value::type(v14) == web::json::value::value_type::String;
      if ( (v41 & 1) == 0 )
      {
        if ( (v39[0] & 1) == 0 )
          goto LABEL_16;
LABEL_24:
        operator delete(*(void **)&v39[16]);
        if ( !v15 )
          goto LABEL_27;
LABEL_25:
        memset(v39, 0, sizeof(v39));
        *(_WORD *)v39 = 18178;
        v39[2] = 0;
        v17 = web::json::value::at(&message, (const utility::string_t *)v39);
        v18 = (unsigned int)web::json::value::as_string(v17);
        std::string::operator=((soap *)((char *)this + 1560), v18, v19, v20, v21, v22);
        if ( (v39[0] & 1) != 0 )
          operator delete(*(void **)&v39[16]);
LABEL_27:
        memset(v39, 0, sizeof(v39));
        *(_WORD *)v39 = 19714;
        v39[2] = 0;
        if ( (*((unsigned __int8 (__fastcall **)(web::json::details::_Value *, _BYTE *))message.m_value.__ptr_.__value_->_vptr$_Value
              + 1))(
               message.m_value.__ptr_.__value_,
               v39) )
        {
          v41 = 0;
          v42 = 0;
          LOWORD(v41) = 19714;
          BYTE2(v41) = 0;
          v23 = web::json::value::at(&message, (const utility::string_t *)&v41);
          v24 = web::json::value::type(v23) == web::json::value::value_type::Array;
          if ( (v41 & 1) == 0 )
          {
            if ( (v39[0] & 1) == 0 )
              goto LABEL_30;
LABEL_35:
            operator delete(*(void **)&v39[16]);
            if ( !v24 )
              goto LABEL_57;
            goto LABEL_36;
          }
          operator delete(v42);
          if ( (v39[0] & 1) != 0 )
            goto LABEL_35;
        }
        else
        {
          v24 = 0;
          if ( (v39[0] & 1) != 0 )
            goto LABEL_35;
        }
LABEL_30:
        if ( !v24 )
          goto LABEL_57;
LABEL_36:
        memset(v39, 0, sizeof(v39));
        *(_WORD *)v39 = 17154;
        v39[2] = 0;
        v25 = web::json::value::at(&message, (const utility::string_t *)v39);
        v26 = (unsigned int)web::json::value::as_string(v25);
        std::string::operator=((soap *)((char *)this + 1536), v26, v27, v28, v29, v30);
        if ( (v39[0] & 1) != 0 )
          operator delete(*(void **)&v39[16]);
        memset(v39, 0, sizeof(v39));
        *(_WORD *)v39 = 21250;
        v39[2] = 0;
        if ( !(*((unsigned __int8 (__fastcall **)(web::json::details::_Value *, _BYTE *))message.m_value.__ptr_.__value_->_vptr$_Value
               + 1))(
                message.m_value.__ptr_.__value_,
                v39) )
        {
          v33 = 0;
          if ( (v39[0] & 1) != 0 )
            goto LABEL_51;
LABEL_43:
          if ( !v33 )
            goto LABEL_53;
          goto LABEL_52;
        }
        v41 = 0;
        v42 = 0;
        LOWORD(v41) = 21250;
        BYTE2(v41) = 0;
        v31 = web::json::value::at(&message, (const utility::string_t *)&v41);
        if ( web::json::value::is_integer(v31) )
        {
          dest = 0;
          v44 = 0;
          LOWORD(dest) = 21250;
          BYTE2(dest) = 0;
          v32 = web::json::value::at(&message, (const utility::string_t *)&dest);
          v33 = web::json::value::as_integer(v32) == 1;
          if ( (dest & 1) == 0 )
          {
            if ( (v41 & 1) == 0 )
              goto LABEL_42;
            goto LABEL_50;
          }
          operator delete(v44);
          if ( (v41 & 1) != 0 )
          {
LABEL_50:
            operator delete(v42);
            if ( (v39[0] & 1) != 0 )
              goto LABEL_51;
            goto LABEL_43;
          }
        }
        else
        {
          v33 = 0;
          if ( (v41 & 1) != 0 )
            goto LABEL_50;
        }
LABEL_42:
        if ( (v39[0] & 1) == 0 )
          goto LABEL_43;
LABEL_51:
        operator delete(*(void **)&v39[16]);
        if ( !v33 )
        {
LABEL_53:
          memset(v39, 0, sizeof(v39));
          *(_WORD *)v39 = 19714;
          v39[2] = 0;
          v34 = web::json::value::at(&message, (const utility::string_t *)v39);
          v35 = web::json::value::as_array(v34);
          if ( (v39[0] & 1) != 0 )
            operator delete(*(void **)&v39[16]);
          v36 = *(const web::json::value **)v35;
          for ( i = (const web::json::value *)*((_QWORD *)v35 + 1); i != v36; ++v36 )
            signalr::connection_impl::invoke_message_received(this, v36);
          goto LABEL_57;
        }
LABEL_52:
        pplx::task_completion_event<unsigned char>::set(&connect_request_tce->_M_unitEvent, 0);
        goto LABEL_53;
      }
      operator delete(v42);
      if ( (v39[0] & 1) != 0 )
        goto LABEL_24;
    }
    else
    {
      v15 = 0;
      if ( (v39[0] & 1) != 0 )
        goto LABEL_24;
    }
LABEL_16:
    if ( !v15 )
      goto LABEL_27;
    goto LABEL_25;
  }
  memset(v39, 0, sizeof(v39));
  *(_QWORD *)&v39[16] = operator new(0x30u);
  *(_OWORD *)v39 = xmmword_3E4D30;
  strcpy(*(char **)&v39[16], "unexpected response received from the server: ");
  v11 = *(unsigned __int8 *)response;
  if ( (v11 & 1) != 0 )
  {
    v12 = (char *)*((_QWORD *)response + 2);
    v13 = *((_QWORD *)response + 1);
  }
  else
  {
    v13 = v11 >> 1;
    v12 = v45;
  }
  v16 = (const utility::string_t *)std::string::append(v39, v12, v13);
  signalr::logger::log((signalr::logger *)((char *)this + 224), signalr::trace_level::info, v16);
  if ( (v39[0] & 1) != 0 )
    operator delete(*(void **)&v39[16]);
LABEL_57:
  value = message.m_value.__ptr_.__value_;
  message.m_value.__ptr_.__value_ = 0;
  if ( value )
    (*((void (__fastcall **)(web::json::details::_Value *))value->_vptr$_Value + 24))(value);
}


// Address: 0x255d9d0 | Name: _ZN7signalr15connection_impl23invoke_message_receivedERKN3web4json5valueE
void __fastcall signalr::connection_impl::invoke_message_received(
        signalr::connection_impl *this,
        const web::json::value *message)
{
  __int64 v2; // rdi
  _QWORD *exception; // rax

  v2 = *((_QWORD *)this + 40);
  if ( !v2 )
  {
    exception = __cxa_allocate_exception(8u);
    *exception = off_28852C8;
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::bad_function_call,
      (void (*)(void *))&std::exception::~exception);
  }
  (*(void (__fastcall **)(__int64, const web::json::value *))(*(_QWORD *)v2 + 48LL))(v2, message);
}


// Address: 0x255dcc0 | Name: _ZN7signalr15connection_impl4sendERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
__int64 __fastcall signalr::connection_impl::send(
        __int64 a1,
        signalr::connection_impl *this,
        const utility::string_t *data)
{
  __int64 v5; // rbx
  volatile signed __int64 *v6; // r15
  int v7; // ebp
  volatile signed __int64 *v8; // rax
  unsigned __int64 v9; // rdx
  char *v10; // rsi
  unsigned __int64 v11; // rdx
  __int8 *v12; // rax
  __int64 v13; // rdx
  const utility::string_t *v14; // rax
  __int64 v15; // rdi
  std::__shared_weak_count *v16; // rbx
  std::__shared_weak_count *v17; // rbx
  std::__shared_weak_count *v18; // rbx
  std::__shared_weak_count *cntrl; // rbx
  const utility::string_t *v20; // rax
  __m128 v22; // [rsp+0h] [rbp-148h] BYREF
  void *v23; // [rsp+10h] [rbp-138h]
  std::__shared_weak_count *v24[2]; // [rsp+20h] [rbp-128h] BYREF
  void *ptr; // [rsp+30h] [rbp-118h]
  std::__shared_weak_count *v26[2]; // [rsp+40h] [rbp-108h] BYREF
  signalr::logger v27; // [rsp+50h] [rbp-F8h] BYREF
  __int64 v28; // [rsp+68h] [rbp-E0h]
  char v29; // [rsp+78h] [rbp-D0h]
  void *v30[2]; // [rsp+80h] [rbp-C8h]
  __int128 v31; // [rsp+90h] [rbp-B8h]
  __int16 v32; // [rsp+A0h] [rbp-A8h]
  _BYTE v33[16]; // [rsp+B0h] [rbp-98h] BYREF
  std::__shared_weak_count *v34[2]; // [rsp+C0h] [rbp-88h] BYREF
  __int64 v35; // [rsp+D0h] [rbp-78h] BYREF
  __int64 v36; // [rsp+D8h] [rbp-70h]
  char v37; // [rsp+E8h] [rbp-60h]
  void *v38[2]; // [rsp+F0h] [rbp-58h]
  __int128 v39; // [rsp+100h] [rbp-48h]
  __int16 v40; // [rsp+110h] [rbp-38h]

  v5 = *((_QWORD *)this + 31);
  v6 = (volatile signed __int64 *)*((_QWORD *)this + 32);
  if ( v6 )
    _InterlockedAdd64(v6 + 1, 1u);
  v7 = *((_DWORD *)this + 54);
  if ( !v5 || v7 != 1 )
  {
    ptr = operator new(0x60u);
    *(_OWORD *)v24 = xmmword_3E6D70;
    strcpy(
      (char *)ptr,
      "cannot send data when the connection is not in the connected state. current connection state: ");
    switch ( v7 )
    {
      case 0:
        v22.m128_u64[1] = 6778368;
        v23 = 0;
        v22.m128_i8[0] = 20;
        *(unsigned __int64 *)((char *)v22.m128_u64 + 1) = 0x697463656E6E6F63LL;
        v12 = &v22.m128_i8[11];
        v13 = 10;
        break;
      case 1:
        v22.m128_u64[1] = 25600;
        v23 = 0;
        v22.m128_i8[0] = 18;
        *(unsigned __int64 *)((char *)v22.m128_u64 + 1) = 0x657463656E6E6F63LL;
        goto LABEL_40;
      case 2:
        v22.m128_i8[13] = 0;
        v22.m128_i16[7] = 0;
        v23 = 0;
        v22.m128_i8[0] = 24;
        strcpy(&v22.m128_i8[1], "reconnectin");
        goto LABEL_36;
      case 3:
        v22.m128_i8[15] = 0;
        v23 = 0;
        v22.m128_i8[0] = 26;
        strcpy(&v22.m128_i8[1], "disconnecting");
        v12 = &v22.m128_i8[14];
        v13 = 13;
        break;
      case 4:
        v22.m128_i8[13] = 0;
        v22.m128_i16[7] = 0;
        v23 = 0;
        v22.m128_i8[0] = 24;
        strcpy(&v22.m128_i8[1], "disconnecte");
LABEL_36:
        v12 = &v22.m128_i8[13];
        v13 = 12;
        break;
      default:
        v22.m128_u64[1] = 10496;
        v23 = 0;
        v22.m128_i8[0] = 18;
        *(unsigned __int64 *)((char *)v22.m128_u64 + 1) = 0x6E776F6E6B6E7528LL;
LABEL_40:
        v12 = &v22.m128_i8[10];
        v13 = 9;
        break;
    }
    *v12 = 0;
    v20 = (const utility::string_t *)std::string::append(v24, (char *)v22.m128_f32 + 1, v13);
    signalr::signalr_exception::signalr_exception((signalr::signalr_exception *)v33, v20);
    pplx::get_ambient_scheduler();
    v27.m_log_writer = *(std::shared_ptr<signalr::log_writer> *)v26;
    _mm_storel_ps((double *)&v27.m_trace_level, *(__m128 *)v26);
    v28 = 0;
    v29 = 0;
    v31 = 0;
    *(_OWORD *)v30 = 0;
    v32 = 0;
    pplx::task_from_exception<void,signalr::signalr_exception>(a1, v33, &v27);
  }
  v27.m_log_writer.__ptr_ = (std::shared_ptr<signalr::log_writer>::element_type *)*((_QWORD *)this + 28);
  v8 = (volatile signed __int64 *)*((_QWORD *)this + 29);
  v27.m_log_writer.__cntrl_ = (std::__shared_weak_count *)v8;
  if ( v8 )
    _InterlockedAdd64(v8 + 1, 1u);
  v27.m_trace_level = *((_DWORD *)this + 60);
  ptr = 0;
  LOBYTE(v24[0]) = 28;
  strcpy((char *)v24 + 1, "sending data: ");
  v9 = *(unsigned __int8 *)data;
  if ( (v9 & 1) != 0 )
  {
    v10 = (char *)*((_QWORD *)data + 2);
    v11 = *((_QWORD *)data + 1);
  }
  else
  {
    v10 = (char *)data + 1;
    v11 = v9 >> 1;
  }
  v14 = (const utility::string_t *)std::string::append(v24, v10, v11);
  signalr::logger::log(&v27, signalr::trace_level::info, v14);
  if ( ((__int64)v24[0] & 1) != 0 )
    operator delete(ptr);
  (*(void (__fastcall **)(std::__shared_weak_count **, __int64, const utility::string_t *))(*(_QWORD *)v5 + 8LL))(
    v26,
    v5,
    data);
  v24[0] = (std::__shared_weak_count *)v27.m_log_writer.__ptr_;
  v24[1] = v27.m_log_writer.__cntrl_;
  if ( v27.m_log_writer.__cntrl_ )
    _InterlockedAdd64((volatile signed __int64 *)v27.m_log_writer.__cntrl_ + 1, 1u);
  LODWORD(ptr) = v27.m_trace_level;
  pplx::get_ambient_scheduler();
  *(__m128 *)v34 = v22;
  _mm_storel_ps((double *)&v35, v22);
  v36 = 0;
  v37 = 0;
  v39 = 0;
  *(_OWORD *)v38 = 0;
  v40 = 0;
  pplx::task<void>::then<signalr::connection_impl::send(std::string const&)::$_13>(a1, v26, v24, v34);
  if ( v38[1] )
  {
    *(void **)&v39 = v38[1];
    operator delete(v38[1]);
  }
  v15 = v36;
  if ( v36 && !_InterlockedSub64((volatile signed __int64 *)(v36 + 8), 1u) )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
  v36 = 0;
  v16 = v34[1];
  if ( v34[1] && !_InterlockedExchangeAdd64((volatile signed __int64 *)v34[1] + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v16 + 16LL))(v16);
    std::__shared_weak_count::__release_weak(v16);
  }
  v17 = v24[1];
  if ( v24[1] && !_InterlockedExchangeAdd64((volatile signed __int64 *)v24[1] + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v17 + 16LL))(v17);
    std::__shared_weak_count::__release_weak(v17);
  }
  v18 = v26[1];
  if ( v26[1] && !_InterlockedExchangeAdd64((volatile signed __int64 *)v26[1] + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v18 + 16LL))(v18);
    std::__shared_weak_count::__release_weak(v18);
  }
  cntrl = v27.m_log_writer.__cntrl_;
  if ( !v27.m_log_writer.__cntrl_
    || _InterlockedExchangeAdd64((volatile signed __int64 *)v27.m_log_writer.__cntrl_ + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    if ( !v6 )
      return a1;
  }
  else
  {
    (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)cntrl + 16LL))(cntrl);
    std::__shared_weak_count::__release_weak(cntrl);
    if ( !v6 )
      return a1;
  }
  if ( !_InterlockedExchangeAdd64(v6 + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(volatile signed __int64 *))(*v6 + 16))(v6);
    std::__shared_weak_count::__release_weak((std::__shared_weak_count *)v6);
  }
  return a1;
}


// Address: 0x255e4f0 | Name: _ZN7signalr15connection_impl26translate_connection_stateENS_16connection_stateE
signalr::connection_impl *__fastcall signalr::connection_impl::translate_connection_state(
        signalr::connection_impl *this,
        signalr::connection_state a2)
{
  _BYTE *v2; // rax

  switch ( a2 )
  {
    case signalr::connection_state::connecting:
      *(_OWORD *)this = 0;
      *((_QWORD *)this + 2) = 0;
      *(_BYTE *)this = 20;
      qmemcpy((char *)this + 1, "connecting", 10);
      v2 = (char *)this + 11;
      break;
    case signalr::connection_state::connected:
      *(_OWORD *)this = 0;
      *((_QWORD *)this + 2) = 0;
      *(_BYTE *)this = 18;
      *(_QWORD *)((char *)this + 1) = 0x657463656E6E6F63LL;
      *((_BYTE *)this + 9) = 100;
      goto LABEL_5;
    case signalr::connection_state::reconnecting:
      *(_OWORD *)this = 0;
      *((_QWORD *)this + 2) = 0;
      *(_BYTE *)this = 24;
      qmemcpy((char *)this + 1, "reconnecting", 12);
      goto LABEL_9;
    case signalr::connection_state::disconnecting:
      *(_OWORD *)this = 0;
      *((_QWORD *)this + 2) = 0;
      *(_BYTE *)this = 26;
      qmemcpy((char *)this + 1, "disconnecting", 13);
      v2 = (char *)this + 14;
      break;
    case signalr::connection_state::disconnected:
      *(_OWORD *)this = 0;
      *((_QWORD *)this + 2) = 0;
      *(_BYTE *)this = 24;
      qmemcpy((char *)this + 1, "disconnected", 12);
LABEL_9:
      v2 = (char *)this + 13;
      break;
    default:
      *(_OWORD *)this = 0;
      *((_QWORD *)this + 2) = 0;
      *(_BYTE *)this = 18;
      *(_QWORD *)((char *)this + 1) = 0x6E776F6E6B6E7528LL;
      *((_BYTE *)this + 9) = 41;
LABEL_5:
      v2 = (char *)this + 10;
      break;
  }
  *v2 = 0;
  return this;
}


// Address: 0x255ecc0 | Name: _ZN7signalr15connection_impl4stopEv
__int64 __fastcall signalr::connection_impl::stop(__int64 a1, signalr::connection_impl *this)
{
  std::__shared_weak_count *v3; // rdi
  __int64 v4; // r12
  volatile signed __int64 *v5; // rax
  volatile signed __int64 *v6; // r15
  __int64 v7; // rdi
  std::__shared_weak_count *v8; // rbx
  std::__shared_weak_count *v9; // rbx
  std::__shared_weak_count *v10; // rbx
  _QWORD *exception; // rax
  __m128 v13[2]; // [rsp+0h] [rbp-B8h] BYREF
  __int64 v14; // [rsp+20h] [rbp-98h] BYREF
  std::__shared_weak_count *v15; // [rsp+28h] [rbp-90h]
  _BYTE v16[8]; // [rsp+30h] [rbp-88h] BYREF
  std::__shared_weak_count *v17; // [rsp+38h] [rbp-80h]
  std::__shared_weak_count *v18[2]; // [rsp+40h] [rbp-78h] BYREF
  __int64 v19; // [rsp+50h] [rbp-68h] BYREF
  __int64 v20; // [rsp+58h] [rbp-60h]
  char v21; // [rsp+68h] [rbp-50h]
  void *v22[2]; // [rsp+70h] [rbp-48h]
  __int128 v23; // [rsp+80h] [rbp-38h]
  __int16 v24; // [rsp+90h] [rbp-28h]

  strcpy(&v13[1].m128_i8[1], "ion");
  v13[1].m128_i8[5] = 0;
  v13[1].m128_i16[3] = 0;
  strcpy((char *)v13, "&stopping connec");
  signalr::logger::log(
    (signalr::logger *)((char *)this + 224),
    signalr::trace_level::info,
    (const utility::string_t *)v13);
  if ( (v13[0].m128_i8[0] & 1) != 0 )
    operator delete((void *)v13[1].m128_u64[0]);
  v3 = (std::__shared_weak_count *)*((_QWORD *)this + 1);
  if ( !v3 || (v4 = *(_QWORD *)this, (v5 = (volatile signed __int64 *)std::__shared_weak_count::lock(v3)) == 0) )
  {
    exception = __cxa_allocate_exception(8u);
    *exception = (char *)&`vtable for'std::bad_weak_ptr + 16;
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::bad_weak_ptr,
      (void (*)(void *))&std::bad_weak_ptr::~bad_weak_ptr);
  }
  v6 = v5;
  signalr::connection_impl::shutdown((__int64)v16, this);
  v14 = v4;
  v15 = (std::__shared_weak_count *)v6;
  _InterlockedAdd64(v6 + 1, 1u);
  pplx::get_ambient_scheduler();
  *(__m128 *)v18 = v13[0];
  _mm_storel_ps((double *)&v19, v13[0]);
  v20 = 0;
  v21 = 0;
  v23 = 0;
  *(_OWORD *)v22 = 0;
  v24 = 0;
  pplx::task<void>::then<signalr::connection_impl::stop(void)::$_14>(a1, v16, &v14, v18);
  if ( v22[1] )
  {
    *(void **)&v23 = v22[1];
    operator delete(v22[1]);
  }
  v7 = v20;
  if ( v20 && !_InterlockedSub64((volatile signed __int64 *)(v20 + 8), 1u) )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  v20 = 0;
  v8 = v18[1];
  if ( v18[1] && !_InterlockedExchangeAdd64((volatile signed __int64 *)v18[1] + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v8 + 16LL))(v8);
    std::__shared_weak_count::__release_weak(v8);
  }
  v9 = v15;
  if ( v15 && !_InterlockedExchangeAdd64((volatile signed __int64 *)v15 + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v9 + 16LL))(v9);
    std::__shared_weak_count::__release_weak(v9);
  }
  v10 = v17;
  if ( v17 && !_InterlockedExchangeAdd64((volatile signed __int64 *)v17 + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v10 + 16LL))(v10);
    std::__shared_weak_count::__release_weak(v10);
  }
  if ( !_InterlockedExchangeAdd64(v6 + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(volatile signed __int64 *))(*v6 + 16))(v6);
    std::__shared_weak_count::__release_weak((std::__shared_weak_count *)v6);
  }
  return a1;
}


// Address: 0x255fe60 | Name: _ZN7signalr15connection_impl9reconnectEv
void __fastcall signalr::connection_impl::reconnect(signalr::connection_impl *this)
{
  signalr::logger *v2; // r12
  char *v3; // rax
  __int64 v4; // r13
  __int64 v5; // rdi
  std::__shared_weak_count *v6; // rdi
  std::weak_ptr<signalr::connection_impl>::element_type *v7; // r14
  volatile signed __int64 *v8; // rax
  volatile signed __int64 *v9; // rbx
  int m_interval; // eax
  int v11; // r8d
  pplx::cancellation_token_source v12; // r9
  pplx::details::_ContinuationTypeTraits<(lambda at _opt_buildagent_work_trunk_deploy_nbsninja_rcc_Client_ThirdParty_SignalR-Client-Cpp_src_signalrclient_connection_impl_cpp:603:19),bool>::_TaskOfType v13; // rax
  std::__shared_weak_count *v14; // rbp
  std::__shared_weak_count *cntrl; // rbp
  __int64 v16; // rdi
  __int64 v17; // rbp
  _QWORD *exception; // rax
  _QWORD *v19; // rax
  volatile signed __int64 *v20; // [rsp+8h] [rbp-140h]
  utility::datetime::interval_type reconnect_start_time[2]; // [rsp+10h] [rbp-138h] BYREF
  void *ptr; // [rsp+20h] [rbp-128h]
  char v23; // [rsp+28h] [rbp-120h]
  void *v24; // [rsp+38h] [rbp-110h]
  char v25; // [rsp+40h] [rbp-108h]
  void *v26; // [rsp+50h] [rbp-F8h]
  char v27; // [rsp+58h] [rbp-F0h]
  void *v28; // [rsp+68h] [rbp-E0h]
  char v29; // [rsp+70h] [rbp-D8h]
  void *v30; // [rsp+80h] [rbp-C8h]
  char v31; // [rsp+88h] [rbp-C0h]
  void *v32; // [rsp+98h] [rbp-B0h]
  char v33; // [rsp+A0h] [rbp-A8h]
  void *v34; // [rsp+B0h] [rbp-98h]
  $06D6856CD7728AD86E4B6443D8F9A835 _Func; // [rsp+C0h] [rbp-88h] BYREF
  pplx::task<bool> v36; // [rsp+E0h] [rbp-68h] BYREF
  __int64 v37; // [rsp+F8h] [rbp-50h]
  std::__shared_weak_count *v38; // [rsp+110h] [rbp-38h]

  v2 = (signalr::logger *)((char *)this + 224);
  ptr = operator new(0x40u);
  *(_OWORD *)reconnect_start_time = xmmword_3E7A10;
  strcpy((char *)ptr, "connection lost - trying to re-establish connection");
  signalr::logger::log(
    (signalr::logger *)((char *)this + 224),
    signalr::trace_level::info,
    (const utility::string_t *)reconnect_start_time);
  if ( (reconnect_start_time[0] & 1) != 0 )
    operator delete(ptr);
  v3 = (char *)operator new(0xB0u);
  *((_QWORD *)v3 + 1) = 1;
  *(_QWORD *)v3 = off_29BA318;
  *((_OWORD *)v3 + 6) = 0;
  *((_OWORD *)v3 + 5) = 0;
  *((_OWORD *)v3 + 4) = 0;
  *((_OWORD *)v3 + 3) = 0;
  *((_OWORD *)v3 + 2) = 0;
  *((_OWORD *)v3 + 1) = 0;
  v3[112] = 0;
  *(_OWORD *)(v3 + 152) = 0;
  *(_OWORD *)(v3 + 136) = 0;
  *(_OWORD *)(v3 + 120) = 0;
  *((_QWORD *)v3 + 21) = 0;
  v20 = (volatile signed __int64 *)v3;
  std::mutex::lock((std::mutex *)this + 33);
  *(_OWORD *)reconnect_start_time = 0;
  ptr = 0;
  ptr = operator new(0x40u);
  *(_OWORD *)reconnect_start_time = xmmword_3E7A10;
  strcpy((char *)ptr, "acquired lock before invoking reconnecting callback");
  signalr::logger::log(v2, signalr::trace_level::info, (const utility::string_t *)reconnect_start_time);
  if ( (reconnect_start_time[0] & 1) != 0 )
LABEL_4:
    operator delete(ptr);
  while ( signalr::event::wait((signalr::event *)((char *)this + 1360), 0xEA60u) )
  {
    *(_OWORD *)reconnect_start_time = 0;
    ptr = 0;
    ptr = operator new(0x80u);
    *(_OWORD *)reconnect_start_time = xmmword_3EA7F0;
    strcpy(
      (char *)ptr,
      "internal error - reconnect is still waiting for the start operation to finish which should have already finished or timed out");
    signalr::logger::log(v2, signalr::trace_level::errors, (const utility::string_t *)reconnect_start_time);
    if ( (reconnect_start_time[0] & 1) != 0 )
      goto LABEL_4;
  }
  if ( _InterlockedCompareExchange((volatile signed __int32 *)this + 54, 2, 1) == 1 )
  {
    signalr::connection_impl::handle_connection_state_change(
      this,
      signalr::connection_state::connected,
      signalr::connection_state::reconnecting);
    if ( v20 && !_InterlockedSub64(v20 + 1, 1u) )
      (*(void (__fastcall **)(volatile signed __int64 *))(*v20 + 16))(v20);
    v4 = *((_QWORD *)this + 164);
    if ( v4 )
      _InterlockedAdd64((volatile signed __int64 *)(v4 + 8), 1u);
    v20 = (volatile signed __int64 *)v4;
    std::mutex::unlock((std::mutex *)this + 33);
    *(_OWORD *)reconnect_start_time = 0;
    ptr = 0;
    ptr = operator new(0x20u);
    *(_OWORD *)reconnect_start_time = *(_OWORD *)&stru_3E8880.vtable;
    strcpy((char *)ptr, "invoking reconnecting callback");
    signalr::logger::log(v2, signalr::trace_level::info, (const utility::string_t *)reconnect_start_time);
    if ( (reconnect_start_time[0] & 1) != 0 )
      operator delete(ptr);
    v5 = *((_QWORD *)this + 46);
    if ( !v5 )
    {
      exception = __cxa_allocate_exception(8u);
      *exception = off_28852C8;
      __cxa_throw(
        exception,
        (struct type_info *)&`typeinfo for'std::bad_function_call,
        (void (*)(void *))&std::exception::~exception);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 48LL))(v5);
    *(_OWORD *)reconnect_start_time = 0;
    ptr = 0;
    ptr = operator new(0x30u);
    *(_OWORD *)reconnect_start_time = xmmword_3E53F0;
    strcpy((char *)ptr, "reconnecting callback returned without error");
    signalr::logger::log(v2, signalr::trace_level::info, (const utility::string_t *)reconnect_start_time);
    if ( (reconnect_start_time[0] & 1) != 0 )
      operator delete(ptr);
    std::mutex::lock((std::mutex *)this + 33);
    *(_OWORD *)reconnect_start_time = 0;
    ptr = 0;
    ptr = operator new(0x30u);
    *(_OWORD *)reconnect_start_time = xmmword_3EA040;
    strcpy((char *)ptr, "acquired lock before starting reconnect logic");
    signalr::logger::log(v2, signalr::trace_level::info, (const utility::string_t *)reconnect_start_time);
    if ( (reconnect_start_time[0] & 1) != 0 )
      operator delete(ptr);
    if ( (v4 | 2) != 2 )
    {
      _InterlockedAdd64((volatile signed __int64 *)(v4 + 8), 1u);
      v17 = *(_QWORD *)(v4 + 16);
      if ( !_InterlockedSub64((volatile signed __int64 *)(v4 + 8), 1u) )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
      if ( v17 )
      {
        *(_OWORD *)reconnect_start_time = 0;
        ptr = 0;
        ptr = operator new(0x60u);
        *(_OWORD *)reconnect_start_time = *(_OWORD *)&xmmword_3E67A0;
        strcpy((char *)ptr, "reconnecting cancelled - connection was stopped and restarted after reconnecting started");
        signalr::logger::log(v2, signalr::trace_level::info, (const utility::string_t *)reconnect_start_time);
        goto LABEL_54;
      }
    }
    if ( *((_DWORD *)this + 54) == 2 )
    {
      std::mutex::lock((std::mutex *)this + 34);
      *((_BYTE *)this + 1448) = 0;
      std::mutex::unlock((std::mutex *)this + 34);
      std::mutex::unlock((std::mutex *)this + 33);
      (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 31) + 24LL))(*((_QWORD *)this + 31));
      signalr::url_builder::build_reconnect(
        (web::uri_builder *)reconnect_start_time,
        (__int64)this + 1560,
        (__int64)this + 192);
      v6 = (std::__shared_weak_count *)*((_QWORD *)this + 1);
      if ( !v6
        || (v7 = *(std::weak_ptr<signalr::connection_impl>::element_type **)this,
            (v8 = (volatile signed __int64 *)std::__shared_weak_count::lock(v6)) == 0) )
      {
        v19 = __cxa_allocate_exception(8u);
        *v19 = (char *)&`vtable for'std::bad_weak_ptr + 16;
        __cxa_throw(
          v19,
          (struct type_info *)&`typeinfo for'std::bad_weak_ptr,
          (void (*)(void *))&std::bad_weak_ptr::~bad_weak_ptr);
      }
      v9 = v8;
      _InterlockedAdd64(v8 + 2, 1u);
      if ( !_InterlockedExchangeAdd64(v8 + 1, 0xFFFFFFFFFFFFFFFFLL) )
      {
        (*(void (__fastcall **)(volatile signed __int64 *, char *))(*v8 + 16))(v8, (char *)this + 16);
        std::__shared_weak_count::__release_weak((std::__shared_weak_count *)v9);
      }
      m_interval = utility::datetime::utc_now().m_interval;
      v11 = *((_DWORD *)this + 382);
      v12._M_Impl = (pplx::cancellation_token_source::_ImplType)*((unsigned int *)this + 383);
      if ( v4 )
        _InterlockedAdd64((volatile signed __int64 *)(v4 + 8), 1u);
      v37 = v4;
      signalr::connection_impl::try_reconnect(
        (signalr::connection_impl *)&v36,
        this,
        (const utility::datetime::interval_type)reconnect_start_time,
        m_interval,
        v11,
        v12);
      _Func.weak_connection.__ptr_ = v7;
      _Func.weak_connection.__cntrl_ = (std::__shared_weak_count *)v9;
      _InterlockedAdd64(v9 + 2, 1u);
      v13 = pplx::task<bool>::then<signalr::connection_impl::reconnect(void)::$_17>(
              &v36,
              (const const struct __cppobj {std::weak_ptr<signalr::connection_impl> weak_connection;} *)&_Func);
      v14 = v38;
      if ( v38 && !_InterlockedExchangeAdd64((volatile signed __int64 *)v38 + 1, 0xFFFFFFFFFFFFFFFFLL) )
      {
        (*(void (__fastcall **)(std::__shared_weak_count *, pplx::task<bool> *, std::__shared_weak_count *))(*(_QWORD *)v14 + 16LL))(
          v14,
          &v36,
          v13._M_unitTask._M_Impl.__cntrl_);
        std::__shared_weak_count::__release_weak(v14);
      }
      if ( _Func.weak_connection.__cntrl_ )
        std::__shared_weak_count::__release_weak(_Func.weak_connection.__cntrl_);
      cntrl = v36._M_Impl.__cntrl_;
      if ( v36._M_Impl.__cntrl_
        && !_InterlockedExchangeAdd64((volatile signed __int64 *)v36._M_Impl.__cntrl_ + 1, 0xFFFFFFFFFFFFFFFFLL) )
      {
        (*(void (__fastcall **)(std::__shared_weak_count *, pplx::task<bool> *, std::__shared_weak_count *))(*(_QWORD *)cntrl + 16LL))(
          cntrl,
          &v36,
          v13._M_unitTask._M_Impl.__cntrl_);
        std::__shared_weak_count::__release_weak(cntrl);
      }
      v16 = v37;
      if ( v37 && !_InterlockedSub64((volatile signed __int64 *)(v37 + 8), 1u) )
        (*(void (__fastcall **)(__int64, pplx::task<bool> *, std::__shared_weak_count *))(*(_QWORD *)v16 + 16LL))(
          v16,
          &v36,
          v13._M_unitTask._M_Impl.__cntrl_);
      std::__shared_weak_count::__release_weak((std::__shared_weak_count *)v9);
      if ( (v33 & 1) != 0 )
      {
        operator delete(v34);
        if ( (v31 & 1) == 0 )
        {
LABEL_42:
          if ( (v29 & 1) == 0 )
            goto LABEL_43;
          goto LABEL_63;
        }
      }
      else if ( (v31 & 1) == 0 )
      {
        goto LABEL_42;
      }
      operator delete(v32);
      if ( (v29 & 1) == 0 )
      {
LABEL_43:
        if ( (v27 & 1) == 0 )
          goto LABEL_44;
        goto LABEL_64;
      }
LABEL_63:
      operator delete(v30);
      if ( (v27 & 1) == 0 )
      {
LABEL_44:
        if ( (v25 & 1) == 0 )
          goto LABEL_45;
        goto LABEL_65;
      }
LABEL_64:
      operator delete(v28);
      if ( (v25 & 1) == 0 )
      {
LABEL_45:
        if ( (v23 & 1) == 0 )
          goto LABEL_46;
        goto LABEL_66;
      }
LABEL_65:
      operator delete(v26);
      if ( (v23 & 1) == 0 )
      {
LABEL_46:
        if ( (reconnect_start_time[0] & 1) == 0 )
          goto LABEL_57;
LABEL_67:
        operator delete(ptr);
        goto LABEL_57;
      }
LABEL_66:
      operator delete(v24);
      if ( (reconnect_start_time[0] & 1) == 0 )
        goto LABEL_57;
      goto LABEL_67;
    }
    *(_OWORD *)reconnect_start_time = 0;
    ptr = 0;
    ptr = operator new(0x50u);
    *(_OWORD *)reconnect_start_time = xmmword_3E6280;
    strcpy((char *)ptr, "reconnecting cancelled - connection is no longer in the reconnecting state");
    signalr::logger::log(v2, signalr::trace_level::info, (const utility::string_t *)reconnect_start_time);
  }
  else
  {
    *(_OWORD *)reconnect_start_time = 0;
    ptr = 0;
    ptr = operator new(0x50u);
    *(_OWORD *)reconnect_start_time = xmmword_3EA4A0;
    strcpy((char *)ptr, "reconnecting cancelled - connection is not in the connected state");
    signalr::logger::log(v2, signalr::trace_level::info, (const utility::string_t *)reconnect_start_time);
  }
LABEL_54:
  if ( (reconnect_start_time[0] & 1) != 0 )
    operator delete(ptr);
  std::mutex::unlock((std::mutex *)this + 33);
LABEL_57:
  if ( v20 )
  {
    if ( !_InterlockedSub64(v20 + 1, 1u) )
      (*(void (__fastcall **)(volatile signed __int64 *))(*v20 + 16))(v20);
  }
}


// Address: 0x2560d30 | Name: _ZN7signalr15connection_impl13try_reconnectERKN3web3uriEmiiN4pplx25cancellation_token_sourceE
signalr::connection_impl *__fastcall signalr::connection_impl::try_reconnect(
        signalr::connection_impl *this,
        const web::uri *reconnect_url,
        utility::datetime::interval_type reconnect_start_time,
        __int64 reconnect_window,
        int reconnect_delay,
        pplx::cancellation_token_source disconnect_cts,
        __int64 *a7)
{
  int M_Impl; // r13d
  int v8; // r12d
  __int64 *v12; // rbp
  __int64 v13; // rdi
  __int64 v14; // rax
  std::__shared_weak_count *v15; // rdi
  std::__shared_weak_count *v16; // r15
  volatile signed __int64 *v17; // rax
  signalr::connection_impl *v18; // r15
  volatile signed __int64 *v19; // rax
  __int64 v20; // rax
  __int64 v21; // rdi
  std::__shared_weak_count *v22; // rbx
  __int64 v23; // rdi
  std::__shared_weak_count *v24; // rbx
  std::__shared_weak_count *v25; // rbx
  std::__shared_weak_count *v26; // rdi
  __int64 v29; // r12
  bool v30; // zf
  __int8 *v31; // rsi
  unsigned __int64 v32; // rdx
  const utility::string_t *v33; // rax
  pplx::task<bool> v34; // rax
  __int64 v35; // rdi
  std::__shared_weak_count *v36; // rbx
  _QWORD *exception; // rax
  volatile signed __int64 *v38; // [rsp+8h] [rbp-1D0h]
  __m128 v39; // [rsp+10h] [rbp-1C8h] BYREF
  void *v40; // [rsp+20h] [rbp-1B8h]
  int v41; // [rsp+30h] [rbp-1A8h] BYREF
  std::__shared_weak_count *v42; // [rsp+38h] [rbp-1A0h]
  void *v43; // [rsp+40h] [rbp-198h]
  signalr::connection_impl *v44; // [rsp+48h] [rbp-190h]
  std::__shared_weak_count *v45[2]; // [rsp+50h] [rbp-188h] BYREF
  void *v46; // [rsp+60h] [rbp-178h] BYREF
  __int64 v47; // [rsp+68h] [rbp-170h]
  void *v48; // [rsp+70h] [rbp-168h]
  char v49[8]; // [rsp+78h] [rbp-160h] BYREF
  __int128 v50; // [rsp+80h] [rbp-158h]
  __int128 v51; // [rsp+90h] [rbp-148h]
  void *v52; // [rsp+A0h] [rbp-138h]
  char v53; // [rsp+A8h] [rbp-130h]
  void *v54; // [rsp+B8h] [rbp-120h]
  char v55; // [rsp+C0h] [rbp-118h]
  void *v56; // [rsp+D0h] [rbp-108h]
  char v57; // [rsp+D8h] [rbp-100h]
  void *v58; // [rsp+E8h] [rbp-F0h]
  char v59; // [rsp+F0h] [rbp-E8h]
  void *v60; // [rsp+100h] [rbp-D8h]
  __int64 v61; // [rsp+110h] [rbp-C8h]
  int v62; // [rsp+118h] [rbp-C0h]
  int v63; // [rsp+11Ch] [rbp-BCh]
  __int64 v64; // [rsp+120h] [rbp-B8h]
  std::__shared_weak_count *v65; // [rsp+128h] [rbp-B0h]
  int v66; // [rsp+130h] [rbp-A8h]
  __int64 v67; // [rsp+138h] [rbp-A0h]
  __int64 v68; // [rsp+148h] [rbp-90h]
  std::__shared_weak_count *v69[2]; // [rsp+150h] [rbp-88h] BYREF
  __int64 v70; // [rsp+160h] [rbp-78h] BYREF
  __int64 v71; // [rsp+168h] [rbp-70h]
  char v72; // [rsp+178h] [rbp-60h]
  void *ptr[2]; // [rsp+180h] [rbp-58h]
  __int128 v74; // [rsp+190h] [rbp-48h]
  __int16 v75; // [rsp+1A0h] [rbp-38h]

  M_Impl = (int)disconnect_cts._M_Impl;
  v8 = reconnect_delay;
  v68 = reconnect_window;
  v12 = a7;
  v13 = *a7;
  v14 = *a7 | 2;
  v44 = this;
  if ( v14 == 2 )
    goto LABEL_2;
  _InterlockedAdd64((volatile signed __int64 *)(v13 + 8), 1u);
  v29 = *(_QWORD *)(v13 + 16);
  if ( !_InterlockedSub64((volatile signed __int64 *)(v13 + 8), 1u) )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
  v30 = v29 == 0;
  v8 = reconnect_delay;
  v18 = v44;
  if ( v30 )
  {
LABEL_2:
    v15 = (std::__shared_weak_count *)*((_QWORD *)reconnect_url + 1);
    if ( !v15
      || (v16 = *(std::__shared_weak_count **)reconnect_url,
          (v17 = (volatile signed __int64 *)std::__shared_weak_count::lock(v15)) == 0) )
    {
      exception = __cxa_allocate_exception(8u);
      *exception = (char *)&`vtable for'std::bad_weak_ptr + 16;
      __cxa_throw(
        exception,
        (struct type_info *)&`typeinfo for'std::bad_weak_ptr,
        (void (*)(void *))&std::bad_weak_ptr::~bad_weak_ptr);
    }
    _InterlockedAdd64(v17 + 2, 1u);
    v38 = v17;
    if ( !_InterlockedExchangeAdd64(v17 + 1, 0xFFFFFFFFFFFFFFFFLL) )
    {
      (*(void (__fastcall **)(volatile signed __int64 *))(*v17 + 16))(v17);
      v12 = a7;
      std::__shared_weak_count::__release_weak((std::__shared_weak_count *)v38);
    }
    (***((void (__fastcall ****)(int *, _QWORD, const utility::datetime::interval_type))reconnect_url + 31))(
      &v41,
      *((_QWORD *)reconnect_url + 31),
      reconnect_start_time);
    v45[0] = v16;
    v45[1] = (std::__shared_weak_count *)v38;
    _InterlockedAdd64(v38 + 2, 1u);
    std::string::basic_string(&v46, reconnect_start_time);
    web::details::uri_components::uri_components(
      (web::details::uri_components *)v49,
      (const web::details::uri_components *)(reconnect_start_time + 24));
    v18 = v44;
    v61 = v68;
    v62 = v8;
    v63 = M_Impl;
    v64 = *((_QWORD *)reconnect_url + 28);
    v19 = (volatile signed __int64 *)*((_QWORD *)reconnect_url + 29);
    v65 = (std::__shared_weak_count *)v19;
    if ( v19 )
      _InterlockedAdd64(v19 + 1, 1u);
    v66 = *((_DWORD *)reconnect_url + 60);
    v20 = *v12;
    if ( *v12 )
      _InterlockedAdd64((volatile signed __int64 *)(v20 + 8), 1u);
    v67 = v20;
    pplx::get_ambient_scheduler();
    *(__m128 *)v69 = v39;
    _mm_storel_ps((double *)&v70, v39);
    v71 = 0;
    v72 = 0;
    v74 = 0;
    *(_OWORD *)ptr = 0;
    v75 = 0;
    pplx::task<void>::then<signalr::connection_impl::try_reconnect(web::uri const&,unsigned long,int,int,pplx::cancellation_token_source)::$_18>(
      v18,
      &v41,
      v45,
      v69);
    if ( ptr[1] )
    {
      *(void **)&v74 = ptr[1];
      operator delete(ptr[1]);
    }
    v21 = v71;
    if ( v71 && !_InterlockedSub64((volatile signed __int64 *)(v71 + 8), 1u) )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 16LL))(v21);
    v71 = 0;
    v22 = v69[1];
    if ( v69[1] && !_InterlockedExchangeAdd64((volatile signed __int64 *)v69[1] + 1, 0xFFFFFFFFFFFFFFFFLL) )
    {
      (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v22 + 16LL))(v22);
      std::__shared_weak_count::__release_weak(v22);
    }
    v23 = v67;
    if ( v67 && !_InterlockedSub64((volatile signed __int64 *)(v67 + 8), 1u) )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v23 + 16LL))(v23);
    v24 = v65;
    if ( v65 && !_InterlockedExchangeAdd64((volatile signed __int64 *)v65 + 1, 0xFFFFFFFFFFFFFFFFLL) )
    {
      (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v24 + 16LL))(v24);
      std::__shared_weak_count::__release_weak(v24);
      if ( (v59 & 1) == 0 )
      {
LABEL_24:
        if ( (v57 & 1) == 0 )
          goto LABEL_25;
        goto LABEL_46;
      }
    }
    else if ( (v59 & 1) == 0 )
    {
      goto LABEL_24;
    }
    operator delete(v60);
    if ( (v57 & 1) == 0 )
    {
LABEL_25:
      if ( (v55 & 1) == 0 )
        goto LABEL_26;
      goto LABEL_47;
    }
LABEL_46:
    operator delete(v58);
    if ( (v55 & 1) == 0 )
    {
LABEL_26:
      if ( (v53 & 1) == 0 )
        goto LABEL_27;
      goto LABEL_48;
    }
LABEL_47:
    operator delete(v56);
    if ( (v53 & 1) == 0 )
    {
LABEL_27:
      if ( (v51 & 1) == 0 )
        goto LABEL_28;
      goto LABEL_49;
    }
LABEL_48:
    operator delete(v54);
    if ( (v51 & 1) == 0 )
    {
LABEL_28:
      if ( (v49[0] & 1) == 0 )
        goto LABEL_29;
      goto LABEL_50;
    }
LABEL_49:
    operator delete(v52);
    if ( (v49[0] & 1) == 0 )
    {
LABEL_29:
      if ( ((unsigned __int8)v46 & 1) == 0 )
      {
LABEL_31:
        if ( v45[1] )
          std::__shared_weak_count::__release_weak(v45[1]);
        v25 = v42;
        if ( v42 && !_InterlockedExchangeAdd64((volatile signed __int64 *)v42 + 1, 0xFFFFFFFFFFFFFFFFLL) )
        {
          (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v25 + 16LL))(v25);
          std::__shared_weak_count::__release_weak(v25);
        }
        v26 = (std::__shared_weak_count *)v38;
        goto LABEL_37;
      }
LABEL_30:
      operator delete(v48);
      goto LABEL_31;
    }
LABEL_50:
    operator delete(*((void **)&v50 + 1));
    if ( ((unsigned __int8)v46 & 1) == 0 )
      goto LABEL_31;
    goto LABEL_30;
  }
  v46 = operator new(0x40u);
  *(_OWORD *)v45 = xmmword_3E5E70;
  strcpy((char *)v46, "reconnecting cancelled - connection is being stopped. line: ");
  std::to_string((int)&v41);
  utility::conversions::to_string_t(&v39, &v41);
  if ( (v39.m128_i8[0] & 1) != 0 )
  {
    v31 = (__int8 *)v40;
    v32 = v39.m128_u64[1];
  }
  else
  {
    v32 = (unsigned __int64)v39.m128_u8[0] >> 1;
    v31 = &v39.m128_i8[1];
  }
  v33 = (const utility::string_t *)std::string::append(v45, v31, v32);
  signalr::logger::log((signalr::logger *)((char *)reconnect_url + 224), signalr::trace_level::info, v33);
  if ( (v39.m128_i8[0] & 1) != 0 )
  {
    operator delete(v40);
    if ( (v41 & 1) == 0 )
    {
LABEL_55:
      if ( ((__int64)v45[0] & 1) == 0 )
        goto LABEL_57;
      goto LABEL_56;
    }
  }
  else if ( (v41 & 1) == 0 )
  {
    goto LABEL_55;
  }
  operator delete(v43);
  if ( ((__int64)v45[0] & 1) != 0 )
LABEL_56:
    operator delete(v46);
LABEL_57:
  pplx::get_ambient_scheduler();
  *(__m128 *)v45 = v39;
  _mm_storel_ps((double *)&v46, v39);
  v47 = 0;
  v49[0] = 0;
  v51 = 0;
  v50 = 0;
  LOWORD(v52) = 0;
  v34 = pplx::task_from_result<bool>(0, (const pplx::task_options *)v45);
  if ( *((_QWORD *)&v50 + 1) )
  {
    *(_QWORD *)&v51 = *((_QWORD *)&v50 + 1);
    operator delete(*((void **)&v50 + 1));
  }
  v35 = v47;
  if ( v47 && !_InterlockedSub64((volatile signed __int64 *)(v47 + 8), 1u) )
    (*(void (__fastcall **)(__int64, _QWORD, std::__shared_weak_count *))(*(_QWORD *)v35 + 16LL))(
      v35,
      0,
      v34._M_Impl.__cntrl_);
  v47 = 0;
  v36 = v45[1];
  if ( v45[1] && !_InterlockedExchangeAdd64((volatile signed __int64 *)v45[1] + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(std::__shared_weak_count *, _QWORD, std::__shared_weak_count *))(*(_QWORD *)v36 + 16LL))(
      v36,
      0,
      v34._M_Impl.__cntrl_);
    v26 = v36;
LABEL_37:
    std::__shared_weak_count::__release_weak(v26);
  }
  return v18;
}


// Address: 0x25625c0 | Name: _ZNK7signalr15connection_impl17get_connection_idEv
signalr::connection_impl *__fastcall signalr::connection_impl::get_connection_id(
        signalr::connection_impl *this,
        __int64 a2)
{
  if ( *(_DWORD *)(a2 + 216) )
  {
    std::string::basic_string(this, a2 + 1456);
  }
  else
  {
    *(_OWORD *)this = 0;
    *((_QWORD *)this + 2) = 0;
  }
  return this;
}


// Address: 0x2562600 | Name: _ZNK7signalr15connection_impl20get_connection_tokenEv
signalr::connection_impl *__fastcall signalr::connection_impl::get_connection_token(
        signalr::connection_impl *this,
        __int64 a2)
{
  if ( *(_DWORD *)(a2 + 216) )
  {
    std::string::basic_string(this, a2 + 1480);
  }
  else
  {
    *(_OWORD *)this = 0;
    *((_QWORD *)this + 2) = 0;
  }
  return this;
}


// Address: 0x2562640 | Name: _ZN7signalr15connection_impl27set_message_received_stringERKNSt3__18functionIFvRKNS1_12basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEEEEE
void __fastcall signalr::connection_impl::set_message_received_string(
        signalr::connection_impl *this,
        const std::function<void (const std::string &)> *message_received)
{
  std::function<void (const std::string &)>::__base *f; // rdi
  std::function<void (const web::json::value &)>::__base *v4; // rbx
  _BYTE *v5; // rdi
  _BYTE v6[32]; // [rsp+0h] [rbp-78h] BYREF
  _BYTE *v7; // [rsp+20h] [rbp-58h]
  std::function<void (const web::json::value &)> v8; // [rsp+30h] [rbp-48h] BYREF
  unsigned __int64 v9; // [rsp+60h] [rbp-18h]

  v9 = __readfsqword(0x28u);
  f = message_received->__f_;
  if ( f )
  {
    if ( message_received == (const std::function<void (const std::string &)> *)f )
    {
      v7 = v6;
      (*((void (__fastcall **)(std::function<void (const std::string &)>::__base *))f->_vptr$__base + 3))(f);
    }
    else
    {
      v7 = (_BYTE *)(*((__int64 (__fastcall **)(std::function<void (const std::string &)>::__base *))f->_vptr$__base + 2))(f);
    }
  }
  else
  {
    v7 = 0;
  }
  v8.__f_ = 0;
  v4 = (std::function<void (const web::json::value &)>::__base *)operator new(0x40u);
  v4->_vptr$__base = (int (**)(void))&off_29BB558;
  v5 = v7;
  if ( v7 )
  {
    if ( v6 == v7 )
    {
      v4[6]._vptr$__base = (int (**)(void))&v4[2];
      (*(void (__fastcall **)(_BYTE *))(*(_QWORD *)v5 + 24LL))(v5);
    }
    else
    {
      v4[6]._vptr$__base = (int (**)(void))(*(__int64 (**)(void))(*(_QWORD *)v7 + 16LL))();
    }
  }
  else
  {
    v4[6]._vptr$__base = 0;
  }
  v8.__f_ = v4;
  signalr::connection_impl::set_message_received_json(this, &v8);
  if ( &v8 == (std::function<void (const web::json::value &)> *)v8.__f_ )
  {
    (*((void (__fastcall **)(std::function<void (const web::json::value &)>::__base *))v8.__f_->_vptr$__base + 4))(v8.__f_);
  }
  else if ( v8.__f_ )
  {
    (*((void (**)(void))v8.__f_->_vptr$__base + 5))();
  }
  if ( v6 == v7 )
  {
    (*(void (__fastcall **)(_BYTE *))(*(_QWORD *)v7 + 32LL))(v7);
  }
  else if ( v7 )
  {
    (*(void (**)(void))(*(_QWORD *)v7 + 40LL))();
  }
}


// Address: 0x25627c0 | Name: _ZN7signalr15connection_impl25set_message_received_jsonERKNSt3__18functionIFvRKN3web4json5valueEEEE
void __fastcall signalr::connection_impl::set_message_received_json(
        signalr::connection_impl *this,
        const std::function<void (const web::json::value &)> *message_received)
{
  std::function<void (const web::json::value &)> *v2; // rbx
  std::function<void (const web::json::value &)>::__base *f; // rdi
  std::function<void (const web::json::value &)> v4; // [rsp+0h] [rbp-58h] BYREF
  unsigned __int64 v5; // [rsp+38h] [rbp-20h]

  v5 = __readfsqword(0x28u);
  *(_QWORD *)&v4.__buf_.__lx[16] = operator new(0x50u);
  *(_OWORD *)v4.__buf_.__lx = xmmword_3E6230;
  strcpy(
    *(char **)&v4.__buf_.__lx[16],
    "cannot set the callback when the connection is not in the disconnected state. ");
  signalr::connection_impl::ensure_disconnected(this, (const utility::string_t *)&v4);
  if ( (v4.__buf_.__lx[0] & 1) != 0 )
    operator delete(*(void **)&v4.__buf_.__lx[16]);
  v2 = (std::function<void (const web::json::value &)> *)((char *)this + 288);
  f = message_received->__f_;
  if ( f )
  {
    if ( message_received == (const std::function<void (const web::json::value &)> *)f )
    {
      v4.__f_ = (std::function<void (const web::json::value &)>::__base *)&v4;
      (*((void (__fastcall **)(std::function<void (const web::json::value &)>::__base *, std::function<void (const web::json::value &)> *))f->_vptr$__base
       + 3))(
        f,
        &v4);
    }
    else
    {
      v4.__f_ = (std::function<void (const web::json::value &)>::__base *)(*((__int64 (__fastcall **)(std::function<void (const web::json::value &)>::__base *))f->_vptr$__base
                                                                           + 2))(f);
    }
  }
  else
  {
    v4.__f_ = 0;
  }
  std::function<void ()(web::json::value const&)>::swap(&v4, v2);
  if ( &v4 == (std::function<void (const web::json::value &)> *)v4.__f_ )
  {
    (*((void (__fastcall **)(std::function<void (const web::json::value &)>::__base *))v4.__f_->_vptr$__base + 4))(v4.__f_);
  }
  else if ( v4.__f_ )
  {
    (*((void (**)(void))v4.__f_->_vptr$__base + 5))();
  }
}


// Address: 0x25628f0 | Name: _ZN7signalr15connection_impl19ensure_disconnectedERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
void __fastcall signalr::connection_impl::ensure_disconnected(
        signalr::connection_impl *this,
        const utility::string_t *error_message)
{
  int v2; // ebp
  signalr::signalr_exception *exception; // r15
  _BYTE *v4; // rax
  __int64 v5; // rdx
  __int64 v6; // rax
  __int128 v7; // [rsp+0h] [rbp-78h] BYREF
  void *v8; // [rsp+10h] [rbp-68h]
  __int128 v9; // [rsp+20h] [rbp-58h] BYREF
  void *ptr; // [rsp+30h] [rbp-48h]
  _BYTE v11[16]; // [rsp+40h] [rbp-38h] BYREF

  v2 = *((_DWORD *)this + 54);
  if ( v2 != 4 )
  {
    exception = (signalr::signalr_exception *)__cxa_allocate_exception(0x10u);
    std::operator+<char>((__int64)v11, (unsigned __int8 *)error_message, "current connection state: ");
    switch ( v2 )
    {
      case 0:
        *((_QWORD *)&v7 + 1) = 6778368;
        v8 = 0;
        *(_QWORD *)((char *)&v7 + 1) = 0x697463656E6E6F63LL;
        v4 = (char *)&v7 + 11;
        v5 = 10;
        goto LABEL_9;
      case 1:
        *((_QWORD *)&v7 + 1) = 25600;
        v8 = 0;
        *(_QWORD *)((char *)&v7 + 1) = 0x657463656E6E6F63LL;
        goto LABEL_8;
      case 2:
        HIDWORD(v7) = 0;
        v8 = 0;
        *(_QWORD *)((char *)&v7 + 1) = 0x63656E6E6F636572LL;
        *(_DWORD *)((char *)&v7 + 9) = 1735289204;
        v4 = (char *)&v7 + 13;
        v5 = 12;
        goto LABEL_9;
      case 3:
        HIWORD(v7) = 0;
        v8 = 0;
        *(_QWORD *)((char *)&v7 + 6) = 0x676E697463656E6ELL;
        *(_QWORD *)((char *)&v7 + 1) = 0x656E6E6F63736964LL;
        v4 = (char *)&v7 + 14;
        v5 = 13;
        goto LABEL_9;
      default:
        *((_QWORD *)&v7 + 1) = 10496;
        v8 = 0;
        *(_QWORD *)((char *)&v7 + 1) = 0x6E776F6E6B6E7528LL;
LABEL_8:
        v4 = (char *)&v7 + 10;
        v5 = 9;
LABEL_9:
        *v4 = 0;
        v6 = std::string::append(v11, (char *)&v7 + 1, v5);
        ptr = *(void **)(v6 + 16);
        v9 = *(_OWORD *)v6;
        *(_OWORD *)v6 = 0;
        *(_QWORD *)(v6 + 16) = 0;
        signalr::signalr_exception::signalr_exception(exception, (const utility::string_t *)&v9);
        __cxa_throw(
          exception,
          (struct type_info *)&`typeinfo for'signalr::signalr_exception,
          (void (*)(void *))&std::runtime_error::~runtime_error);
    }
  }
}


// Address: 0x2562b40 | Name: _ZN7signalr15connection_impl19set_connection_dataERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
void __fastcall signalr::connection_impl::set_connection_data(
        signalr::connection_impl *this,
        const utility::string_t *connection_data)
{
  int v2; // edx
  void *v3; // rcx
  size_t v4; // r8
  const void *v5; // r9

  std::string::operator=((soap *)((char *)this + 1504), (int)connection_data, v2, v3, v4, v5);
}


// Address: 0x2562b50 | Name: _ZN7signalr15connection_impl17set_client_configERKNS_21signalr_client_configE
void __fastcall signalr::connection_impl::set_client_config(
        signalr::connection_impl *this,
        const signalr::signalr_client_config *config)
{
  __int128 v2; // [rsp+0h] [rbp-28h] BYREF
  void *ptr; // [rsp+10h] [rbp-18h]

  ptr = operator new(0x50u);
  v2 = xmmword_3EA850;
  strcpy((char *)ptr, "cannot set client config when the connection is not in the disconnected state. ");
  signalr::connection_impl::ensure_disconnected(this, (const utility::string_t *)&v2);
  if ( (v2 & 1) != 0 )
    operator delete(ptr);
  signalr::signalr_client_config::operator=((signalr::connection_impl *)((char *)this + 480), config);
}


// Address: 0x2562c10 | Name: _ZN7signalr15connection_impl16set_reconnectingERKNSt3__18functionIFvvEEE
void __fastcall signalr::connection_impl::set_reconnecting(
        signalr::connection_impl *this,
        const std::function<void ()> *reconnecting)
{
  std::function<void ()>_0 *v2; // rbx
  std::function<void ()>::__base *f; // rdi
  std::function<void ()>_0 v4; // [rsp+0h] [rbp-58h] BYREF
  unsigned __int64 v5; // [rsp+38h] [rbp-20h]

  v5 = __readfsqword(0x28u);
  *(_QWORD *)&v4.__buf_.__lx[16] = operator new(0x60u);
  *(_OWORD *)v4.__buf_.__lx = xmmword_3E8950;
  strcpy(
    *(char **)&v4.__buf_.__lx[16],
    "cannot set the reconnecting callback when the connection is not in the disconnected state. ");
  signalr::connection_impl::ensure_disconnected(this, (const utility::string_t *)&v4);
  if ( (v4.__buf_.__lx[0] & 1) != 0 )
    operator delete(*(void **)&v4.__buf_.__lx[16]);
  v2 = (std::function<void ()>_0 *)((char *)this + 336);
  f = reconnecting->__f_;
  if ( f )
  {
    if ( reconnecting == (const std::function<void ()> *)f )
    {
      v4.__f_ = (std::function<void ()>::__base *)&v4;
      (*((void (__fastcall **)(std::function<void ()>::__base *, std::function<void ()>_0 *))f->_vptr$__base + 3))(
        f,
        &v4);
    }
    else
    {
      v4.__f_ = (std::function<void ()>::__base *)(*((__int64 (__fastcall **)(std::function<void ()>::__base *))f->_vptr$__base
                                                   + 2))(f);
    }
  }
  else
  {
    v4.__f_ = 0;
  }
  std::function<void ()(void)>::swap(&v4, v2);
  if ( &v4 == (std::function<void ()>_0 *)v4.__f_ )
  {
    (*((void (__fastcall **)(std::function<void ()>::__base *))v4.__f_->_vptr$__base + 4))(v4.__f_);
  }
  else if ( v4.__f_ )
  {
    (*((void (**)(void))v4.__f_->_vptr$__base + 5))();
  }
}


// Address: 0x2562d50 | Name: _ZN7signalr15connection_impl15set_reconnectedERKNSt3__18functionIFvvEEE
void __fastcall signalr::connection_impl::set_reconnected(
        signalr::connection_impl *this,
        const std::function<void ()> *reconnected)
{
  std::function<void ()>_0 *v2; // rbx
  std::function<void ()>::__base *f; // rdi
  std::function<void ()>_0 v4; // [rsp+0h] [rbp-58h] BYREF
  unsigned __int64 v5; // [rsp+38h] [rbp-20h]

  v5 = __readfsqword(0x28u);
  *(_QWORD *)&v4.__buf_.__lx[16] = operator new(0x60u);
  *(_OWORD *)v4.__buf_.__lx = xmmword_3E9C20;
  strcpy(
    *(char **)&v4.__buf_.__lx[16],
    "cannot set the reconnected callback when the connection is not in the disconnected state. ");
  signalr::connection_impl::ensure_disconnected(this, (const utility::string_t *)&v4);
  if ( (v4.__buf_.__lx[0] & 1) != 0 )
    operator delete(*(void **)&v4.__buf_.__lx[16]);
  v2 = (std::function<void ()>_0 *)((char *)this + 384);
  f = reconnected->__f_;
  if ( f )
  {
    if ( reconnected == (const std::function<void ()> *)f )
    {
      v4.__f_ = (std::function<void ()>::__base *)&v4;
      (*((void (__fastcall **)(std::function<void ()>::__base *, std::function<void ()>_0 *))f->_vptr$__base + 3))(
        f,
        &v4);
    }
    else
    {
      v4.__f_ = (std::function<void ()>::__base *)(*((__int64 (__fastcall **)(std::function<void ()>::__base *))f->_vptr$__base
                                                   + 2))(f);
    }
  }
  else
  {
    v4.__f_ = 0;
  }
  std::function<void ()(void)>::swap(&v4, v2);
  if ( &v4 == (std::function<void ()>_0 *)v4.__f_ )
  {
    (*((void (__fastcall **)(std::function<void ()>::__base *))v4.__f_->_vptr$__base + 4))(v4.__f_);
  }
  else if ( v4.__f_ )
  {
    (*((void (**)(void))v4.__f_->_vptr$__base + 5))();
  }
}


// Address: 0x2562e90 | Name: _ZN7signalr15connection_impl16set_disconnectedERKNSt3__18functionIFvvEEE
void __fastcall signalr::connection_impl::set_disconnected(
        signalr::connection_impl *this,
        const std::function<void ()> *disconnected)
{
  std::function<void ()>_0 *v2; // rbx
  std::function<void ()>::__base *f; // rdi
  std::function<void ()>_0 v4; // [rsp+0h] [rbp-58h] BYREF
  unsigned __int64 v5; // [rsp+38h] [rbp-20h]

  v5 = __readfsqword(0x28u);
  *(_QWORD *)&v4.__buf_.__lx[16] = operator new(0x60u);
  *(_OWORD *)v4.__buf_.__lx = xmmword_3E8950;
  strcpy(
    *(char **)&v4.__buf_.__lx[16],
    "cannot set the disconnected callback when the connection is not in the disconnected state. ");
  signalr::connection_impl::ensure_disconnected(this, (const utility::string_t *)&v4);
  if ( (v4.__buf_.__lx[0] & 1) != 0 )
    operator delete(*(void **)&v4.__buf_.__lx[16]);
  v2 = (std::function<void ()>_0 *)((char *)this + 432);
  f = disconnected->__f_;
  if ( f )
  {
    if ( disconnected == (const std::function<void ()> *)f )
    {
      v4.__f_ = (std::function<void ()>::__base *)&v4;
      (*((void (__fastcall **)(std::function<void ()>::__base *, std::function<void ()>_0 *))f->_vptr$__base + 3))(
        f,
        &v4);
    }
    else
    {
      v4.__f_ = (std::function<void ()>::__base *)(*((__int64 (__fastcall **)(std::function<void ()>::__base *))f->_vptr$__base
                                                   + 2))(f);
    }
  }
  else
  {
    v4.__f_ = 0;
  }
  std::function<void ()(void)>::swap(&v4, v2);
  if ( &v4 == (std::function<void ()>_0 *)v4.__f_ )
  {
    (*((void (__fastcall **)(std::function<void ()>::__base *))v4.__f_->_vptr$__base + 4))(v4.__f_);
  }
  else if ( v4.__f_ )
  {
    (*((void (**)(void))v4.__f_->_vptr$__base + 5))();
  }
}


// Address: 0x2562fd0 | Name: _ZN7signalr15connection_impl19set_reconnect_delayEi
void __fastcall signalr::connection_impl::set_reconnect_delay(
        signalr::connection_impl *this,
        const int reconnect_delay)
{
  __int128 v2; // [rsp+0h] [rbp-28h] BYREF
  void *ptr; // [rsp+10h] [rbp-18h]

  ptr = operator new(0x60u);
  v2 = xmmword_3EA410;
  strcpy((char *)ptr, "cannot set reconnect delay when the connection is not in the disconnected state. ");
  signalr::connection_impl::ensure_disconnected(this, (const utility::string_t *)&v2);
  if ( (v2 & 1) != 0 )
    operator delete(ptr);
  *((_DWORD *)this + 383) = reconnect_delay;
}


// Address: 0x2563080 | Name: _ZN7signalr15connection_impl30handle_connection_state_changeENS_16connection_stateES1_
void __fastcall signalr::connection_impl::handle_connection_state_change(
        signalr::connection_impl *this,
        signalr::connection_state old_state,
        signalr::connection_state new_state)
{
  _BYTE *v4; // rax
  __int64 v5; // rax
  _BYTE *v6; // rcx
  __int64 v7; // rdx
  const utility::string_t *v8; // rax
  __int128 v9; // [rsp+0h] [rbp-48h] BYREF
  void *ptr; // [rsp+10h] [rbp-38h]
  __int128 v11; // [rsp+20h] [rbp-28h] BYREF
  void *v12; // [rsp+30h] [rbp-18h]

  switch ( old_state )
  {
    case signalr::connection_state::connecting:
      BYTE9(v11) = 110;
      WORD5(v11) = 103;
      HIDWORD(v11) = 0;
      v12 = 0;
      LOBYTE(v11) = 20;
      strcpy((char *)&v11 + 1, "connect");
      v4 = (char *)&v11 + 11;
      break;
    case signalr::connection_state::connected:
      BYTE9(v11) = 100;
      WORD5(v11) = 0;
      HIDWORD(v11) = 0;
      v12 = 0;
      LOBYTE(v11) = 18;
      strcpy((char *)&v11 + 1, "connect");
      goto LABEL_5;
    case signalr::connection_state::reconnecting:
      BYTE13(v11) = 0;
      HIWORD(v11) = 0;
      v12 = 0;
      LOBYTE(v11) = 24;
      strcpy((char *)&v11 + 1, "reconnectin");
      goto LABEL_9;
    case signalr::connection_state::disconnecting:
      HIBYTE(v11) = 0;
      v12 = 0;
      LOBYTE(v11) = 26;
      strcpy((char *)&v11 + 1, "disconnecting");
      v4 = (char *)&v11 + 14;
      break;
    case signalr::connection_state::disconnected:
      BYTE13(v11) = 0;
      HIWORD(v11) = 0;
      v12 = 0;
      LOBYTE(v11) = 24;
      strcpy((char *)&v11 + 1, "disconnecte");
LABEL_9:
      v4 = (char *)&v11 + 13;
      break;
    default:
      BYTE9(v11) = 41;
      WORD5(v11) = 0;
      HIDWORD(v11) = 0;
      v12 = 0;
      LOBYTE(v11) = 18;
      strcpy((char *)&v11 + 1, "(unknow");
LABEL_5:
      v4 = (char *)&v11 + 10;
      break;
  }
  *v4 = 0;
  v5 = std::string::append(&v11, " -> ");
  switch ( new_state )
  {
    case signalr::connection_state::connecting:
      *((_QWORD *)&v9 + 1) = 6778368;
      ptr = 0;
      *(_QWORD *)((char *)&v9 + 1) = 0x697463656E6E6F63LL;
      v6 = (char *)&v9 + 11;
      v7 = 10;
      break;
    case signalr::connection_state::connected:
      *((_QWORD *)&v9 + 1) = 25600;
      ptr = 0;
      *(_QWORD *)((char *)&v9 + 1) = 0x657463656E6E6F63LL;
      goto LABEL_17;
    case signalr::connection_state::reconnecting:
      HIDWORD(v9) = 0;
      ptr = 0;
      *(_QWORD *)((char *)&v9 + 1) = 0x63656E6E6F636572LL;
      *(_DWORD *)((char *)&v9 + 9) = 1735289204;
      goto LABEL_14;
    case signalr::connection_state::disconnecting:
      HIWORD(v9) = 0;
      ptr = 0;
      *(_QWORD *)((char *)&v9 + 6) = 0x676E697463656E6ELL;
      *(_QWORD *)((char *)&v9 + 1) = 0x656E6E6F63736964LL;
      v6 = (char *)&v9 + 14;
      v7 = 13;
      break;
    case signalr::connection_state::disconnected:
      HIDWORD(v9) = 0;
      ptr = 0;
      *(_QWORD *)((char *)&v9 + 1) = 0x656E6E6F63736964LL;
      *(_DWORD *)((char *)&v9 + 9) = 1684370531;
LABEL_14:
      v6 = (char *)&v9 + 13;
      v7 = 12;
      break;
    default:
      *((_QWORD *)&v9 + 1) = 10496;
      ptr = 0;
      *(_QWORD *)((char *)&v9 + 1) = 0x6E776F6E6B6E7528LL;
LABEL_17:
      v6 = (char *)&v9 + 10;
      v7 = 9;
      break;
  }
  *v6 = 0;
  v8 = (const utility::string_t *)std::string::append(v5, (char *)&v9 + 1, v7);
  signalr::logger::log((signalr::logger *)((char *)this + 224), signalr::trace_level::state_changes, v8);
  if ( (v11 & 1) != 0 )
    operator delete(v12);
}


// Address: 0x257af70 | Name: _GLOBAL__sub_I_connection_impl.cpp
void __cdecl GLOBAL__sub_I_connection_impl_cpp()
{
  qword_2B11550 = (__int64)boost::system::generic_category();
  qword_2B11558 = (__int64)boost::system::generic_category();
  qword_2B11560 = (__int64)boost::system::system_category();
  qword_2B11568 = (__int64)boost::system::system_category();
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


