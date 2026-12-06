// Address: 0x25a5ee0 | Name: _ZN7signalr19websocket_transport6createERKNSt3__18functionIFNS1_10shared_ptrINS_16websocket_clientEEEvEEERKNS_6loggerERKNS2_IFvRKNS1_12basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEEEEENS2_IFvRKSt9exceptionEEE
std::shared_ptr<signalr::transport> *__fastcall signalr::websocket_transport::create(
        std::shared_ptr<signalr::transport> *websocket_client_factory,
        const std::function<std::shared_ptr<signalr::websocket_client> ()> *logger,
        const signalr::logger *process_response_callback,
        const std::function<void (const std::string &)> *a4,
        __int64 a5)
{
  __int64 v9; // rdi
  signalr::websocket_transport *v10; // rbx
  std::function<void (const std::exception &)> v12; // [rsp+0h] [rbp-78h] BYREF
  std::function<void (const std::exception &)> *v13; // [rsp+30h] [rbp-48h]
  unsigned __int64 v14; // [rsp+40h] [rbp-38h]

  v14 = __readfsqword(0x28u);
  *(_QWORD *)&v12.__buf_.__lx[8] = operator new(0x130u);
  v9 = *(_QWORD *)(a5 + 32);
  if ( v9 )
  {
    if ( a5 == v9 )
    {
      v13 = (std::function<void (const std::exception &)> *)&v12.__buf_.__lx[16];
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 24LL))(v9);
    }
    else
    {
      v13 = (std::function<void (const std::exception &)> *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
    }
  }
  else
  {
    v13 = 0;
  }
  v10 = *(signalr::websocket_transport **)&v12.__buf_.__lx[8];
  signalr::websocket_transport::websocket_transport(
    *(signalr::websocket_transport **)&v12.__buf_.__lx[8],
    logger,
    process_response_callback,
    a4,
    v12);
  std::shared_ptr<signalr::transport>::shared_ptr<signalr::websocket_transport>(websocket_client_factory, v10, 0);
  if ( &v12.__buf_.__lx[16] == (unsigned __int8 *)v13 )
  {
    (*(void (__fastcall **)(std::function<void (const std::exception &)> *))(*(_QWORD *)v13->__buf_.__lx + 32LL))(v13);
  }
  else if ( v13 )
  {
    (*(void (**)(void))(*(_QWORD *)v13->__buf_.__lx + 40LL))();
  }
  return websocket_client_factory;
}


// Address: 0x25a6020 | Name: _ZN7signalr19websocket_transportC2ERKNSt3__18functionIFNS1_10shared_ptrINS_16websocket_clientEEEvEEERKNS_6loggerERKNS2_IFvRKNS1_12basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEEEEENS2_IFvRKSt9exceptionEEE
void __fastcall signalr::websocket_transport::websocket_transport(
        signalr::websocket_transport *this,
        std::function<std::shared_ptr<signalr::websocket_client> ()>::__base *websocket_client_factory,
        const signalr::logger *logger,
        const std::function<void (const std::string &)> *process_response_callback,
        __int64 a5)
{
  __int64 v8; // rdi
  std::function<std::shared_ptr<signalr::websocket_client> ()>::__base *v9; // rdi
  char *v10; // rax
  std::function<void (const std::exception &)> v11; // [rsp+0h] [rbp-68h] BYREF
  unsigned __int64 v12; // [rsp+38h] [rbp-30h]

  v12 = __readfsqword(0x28u);
  v8 = *(_QWORD *)(a5 + 32);
  if ( v8 )
  {
    if ( a5 == v8 )
    {
      v11.__f_ = (std::function<void (const std::exception &)>::__base *)&v11;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 24LL))(v8);
    }
    else
    {
      v11.__f_ = (std::function<void (const std::exception &)>::__base *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
    }
  }
  else
  {
    v11.__f_ = 0;
  }
  signalr::transport::transport(this, logger, process_response_callback, v11);
  if ( &v11 == (std::function<void (const std::exception &)> *)v11.__f_ )
  {
    (*((void (__fastcall **)(std::function<void (const std::exception &)>::__base *))v11.__f_->_vptr$__base + 4))(v11.__f_);
  }
  else if ( v11.__f_ )
  {
    (*((void (**)(void))v11.__f_->_vptr$__base + 5))();
  }
  this->std::enable_shared_from_this<signalr::websocket_transport> = 0;
  this->_vptr$transport = (int (**)(void))&off_29BF1F0;
  v9 = (std::function<std::shared_ptr<signalr::websocket_client> ()>::__base *)websocket_client_factory[4]._vptr$__base;
  if ( v9 )
  {
    if ( websocket_client_factory == v9 )
    {
      this->m_websocket_client_factory.__f_ = (std::function<std::shared_ptr<signalr::websocket_client> ()>::__base *)&this->m_websocket_client_factory;
      (*((void (__fastcall **)(int (**)(void), std::function<std::shared_ptr<signalr::websocket_client> ()> *))*websocket_client_factory[4]._vptr$__base
       + 3))(
        websocket_client_factory[4]._vptr$__base,
        &this->m_websocket_client_factory);
    }
    else
    {
      this->m_websocket_client_factory.__f_ = (std::function<std::shared_ptr<signalr::websocket_client> ()>::__base *)(*((__int64 (__fastcall **)(std::function<std::shared_ptr<signalr::websocket_client> ()>::__base *))v9->_vptr$__base + 2))(v9);
    }
  }
  else
  {
    this->m_websocket_client_factory.__f_ = 0;
  }
  *(_OWORD *)(&this->m_start_stop_lock.__m_.__align + 3) = 0;
  *(_OWORD *)(&this->m_start_stop_lock.__m_.__align + 1) = 0;
  *((_OWORD *)&this->m_websocket_client_lock.__m_.__align + 2) = 0;
  *((_OWORD *)&this->m_websocket_client_lock.__m_.__align + 1) = 0;
  *(_OWORD *)&this->m_websocket_client_lock.__m_.__data.__lock = 0;
  this->m_websocket_client = 0;
  v10 = (char *)operator new(0xB0u);
  *((_QWORD *)v10 + 1) = 1;
  *(_QWORD *)v10 = off_29BA318;
  *((_OWORD *)v10 + 6) = 0;
  *((_OWORD *)v10 + 5) = 0;
  *((_OWORD *)v10 + 4) = 0;
  *((_OWORD *)v10 + 3) = 0;
  *((_OWORD *)v10 + 2) = 0;
  *((_OWORD *)v10 + 1) = 0;
  v10[112] = 0;
  *(_OWORD *)(v10 + 152) = 0;
  *(_OWORD *)(v10 + 136) = 0;
  *(_OWORD *)(v10 + 120) = 0;
  *((_QWORD *)v10 + 21) = 0;
  this->m_receive_loop_cts._M_Impl = (pplx::cancellation_token_source::_ImplType)v10;
  pplx::details::_CancellationTokenState::_Cancel((pplx::details::_CancellationTokenState *)v10);
}


// Address: 0x25a62b0 | Name: _ZN7signalr19websocket_transportD2Ev
void __fastcall signalr::websocket_transport::~websocket_transport(signalr::websocket_transport *this)
{
  std::__shared_weak_count *cntrl; // rbx
  pplx::cancellation_token_source::_ImplType M_Impl; // rdi
  volatile signed __int64 *v4; // rbx
  signalr::websocket_transport *f; // rdi
  std::__shared_weak_count *v6; // rdi
  pplx::task<unsigned char> v7; // [rsp+0h] [rbp-28h] BYREF

  this->_vptr$transport = (int (**)(void))&off_29BF1F0;
  signalr::websocket_transport::disconnect(this);
  pplx::task<unsigned char>::get(&v7);
  cntrl = v7._M_Impl.__cntrl_;
  if ( v7._M_Impl.__cntrl_
    && !_InterlockedExchangeAdd64((volatile signed __int64 *)v7._M_Impl.__cntrl_ + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)cntrl + 16LL))(cntrl);
    std::__shared_weak_count::__release_weak(cntrl);
  }
  M_Impl = this->m_receive_loop_cts._M_Impl;
  if ( M_Impl && !_InterlockedSub64(&M_Impl->_M_refCount.__a_, 1u) )
    (*((void (__fastcall **)(pplx::cancellation_token_source::_ImplType))M_Impl->_vptr$_RefCounter + 2))(M_Impl);
  std::mutex::~mutex(&this->m_start_stop_lock);
  std::mutex::~mutex(&this->m_websocket_client_lock);
  v4 = (volatile signed __int64 *)this->m_websocket_client.__cntrl_;
  if ( v4 && !_InterlockedExchangeAdd64(v4 + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(volatile signed __int64 *))(*v4 + 16))(v4);
    std::__shared_weak_count::__release_weak((std::__shared_weak_count *)v4);
  }
  f = (signalr::websocket_transport *)this->m_websocket_client_factory.__f_;
  if ( &this->m_websocket_client_factory == (std::function<std::shared_ptr<signalr::websocket_client> ()> *)f )
  {
    (*((void (__fastcall **)(signalr::websocket_transport *))f->_vptr$transport + 4))(f);
  }
  else if ( f )
  {
    (*((void (__fastcall **)(signalr::websocket_transport *))f->_vptr$transport + 5))(f);
  }
  v6 = this->__weak_this_.__cntrl_;
  if ( v6 )
    std::__shared_weak_count::__release_weak(v6);
  signalr::transport::~transport(this);
}


// Address: 0x25a64c0 | Name: _ZN7signalr19websocket_transportD0Ev
void __fastcall signalr::websocket_transport::~websocket_transport(signalr::websocket_transport *this)
{
  signalr::websocket_transport::~websocket_transport(this);
  operator delete(this);
}


// Address: 0x25a64e0 | Name: _ZNK7signalr19websocket_transport18get_transport_typeEv
signalr::transport_type __fastcall signalr::websocket_transport::get_transport_type(
        const signalr::websocket_transport *this)
{
  return signalr::transport_type::websockets;
}


// Address: 0x25a64f0 | Name: _ZN7signalr19websocket_transport7connectERKN3web3uriE
pplx::task<void> *__fastcall signalr::websocket_transport::connect(
        pplx::task<void> *a1,
        signalr::websocket_transport *this,
        const web::uri *url)
{
  pplx::cancellation_token_source::_ImplType M_Impl; // rdi
  __int64 a; // rbx
  __int8 *v7; // rsi
  unsigned __int64 v8; // rdx
  const utility::string_t *v9; // rax
  std::function<std::shared_ptr<signalr::websocket_client> ()>::__base *f; // rsi
  std::shared_ptr<signalr::websocket_client>::element_type *v11; // rcx
  std::__shared_weak_count *v12; // rax
  volatile signed __int64 *cntrl; // rbx
  char *v14; // r14
  char *v15; // r13
  std::__shared_weak_count *v16; // rdi
  std::__shared_weak_count *v17; // rbx
  volatile signed __int64 *v18; // rax
  volatile signed __int64 *v19; // rbp
  std::__shared_weak_count *v20; // rbx
  __int64 v21; // rdi
  std::__shared_weak_count *v22; // rbx
  volatile signed __int64 *v23; // rdi
  std::__shared_weak_count *v24; // rbx
  std::__shared_weak_count *v25; // rbx
  std::__shared_weak_count *v26; // rbx
  pplx::cancellation_token_source::_ImplType v27; // rdi
  pplx::details::_CancellationTokenState *v28; // rax
  pplx::task<void> *v29; // r14
  __int64 v30; // rdi
  std::__shared_weak_count *v31; // rbx
  std::__shared_weak_count *v32; // rbx
  pplx::details::_CancellationTokenState *v33; // rdi
  std::__shared_weak_count *v34; // rbx
  std::mutex *v35; // rbp
  signalr::signalr_exception *exception; // rbp
  _QWORD *v38; // rax
  _QWORD *v39; // rax
  std::__shared_weak_count *v40[2]; // [rsp+0h] [rbp-198h] BYREF
  void *v41; // [rsp+10h] [rbp-188h]
  std::__shared_weak_count *v42; // [rsp+18h] [rbp-180h]
  volatile signed __int64 *v43; // [rsp+20h] [rbp-178h]
  volatile signed __int64 *v44; // [rsp+30h] [rbp-168h]
  pplx::details::_CancellationTokenState *v45; // [rsp+38h] [rbp-160h]
  __m128 v46; // [rsp+40h] [rbp-158h] BYREF
  void *ptr; // [rsp+50h] [rbp-148h]
  volatile signed __int64 *v48; // [rsp+58h] [rbp-140h]
  std::mutex *p_m_start_stop_lock; // [rsp+60h] [rbp-138h]
  std::shared_ptr<signalr::websocket_client>::element_type *v50; // [rsp+68h] [rbp-130h] BYREF
  std::__shared_weak_count *v51; // [rsp+70h] [rbp-128h]
  char *v52; // [rsp+78h] [rbp-120h] BYREF
  std::__shared_weak_count *v53; // [rsp+80h] [rbp-118h]
  pplx::task<void> *v54; // [rsp+88h] [rbp-110h]
  char v55[8]; // [rsp+90h] [rbp-108h] BYREF
  std::__shared_weak_count *v56; // [rsp+98h] [rbp-100h]
  std::__shared_weak_count *v57[2]; // [rsp+A0h] [rbp-F8h] BYREF
  __int64 v58; // [rsp+B0h] [rbp-E8h] BYREF
  __int64 v59; // [rsp+B8h] [rbp-E0h]
  char v60; // [rsp+C8h] [rbp-D0h]
  void *v61[2]; // [rsp+D0h] [rbp-C8h]
  __int128 v62; // [rsp+E0h] [rbp-B8h]
  __int16 v63; // [rsp+F0h] [rbp-A8h]
  std::__shared_weak_count *v64[2]; // [rsp+100h] [rbp-98h] BYREF
  __int64 v65; // [rsp+110h] [rbp-88h] BYREF
  __int64 v66; // [rsp+118h] [rbp-80h]
  char v67; // [rsp+128h] [rbp-70h]
  void *v68[2]; // [rsp+130h] [rbp-68h]
  __int128 v69; // [rsp+140h] [rbp-58h]
  __int16 v70; // [rsp+150h] [rbp-48h]
  char v71[8]; // [rsp+158h] [rbp-40h] BYREF
  std::__shared_weak_count *v72; // [rsp+160h] [rbp-38h]

  v54 = a1;
  std::mutex::lock(&this->m_start_stop_lock);
  M_Impl = this->m_receive_loop_cts._M_Impl;
  p_m_start_stop_lock = &this->m_start_stop_lock;
  if ( ((unsigned __int64)M_Impl | 2) == 2 )
    goto LABEL_70;
  _InterlockedAdd64(&M_Impl->_M_refCount.__a_, 1u);
  a = M_Impl->_M_stateFlag.__a_;
  if ( !_InterlockedSub64(&M_Impl->_M_refCount.__a_, 1u) )
    (*((void (__fastcall **)(pplx::cancellation_token_source::_ImplType))M_Impl->_vptr$_RefCounter + 2))(M_Impl);
  if ( !a )
  {
LABEL_70:
    exception = (signalr::signalr_exception *)__cxa_allocate_exception(0x10u);
    v41 = operator new(0x20u);
    *(_OWORD *)v40 = xmmword_3E5420;
    strcpy((char *)v41, "transport already connected");
    signalr::signalr_exception::signalr_exception(exception, (const utility::string_t *)v40);
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'signalr::signalr_exception,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
  v41 = operator new(0x30u);
  *(_OWORD *)v40 = xmmword_3E6A90;
  strcpy((char *)v41, "[websocket transport] connecting to: ");
  std::string::basic_string(&v46, url);
  if ( (v46.m128_i8[0] & 1) != 0 )
  {
    v7 = (__int8 *)ptr;
    v8 = v46.m128_u64[1];
  }
  else
  {
    v8 = (unsigned __int64)v46.m128_u8[0] >> 1;
    v7 = &v46.m128_i8[1];
  }
  v9 = (const utility::string_t *)std::string::append(v40, v7, v8);
  signalr::logger::log(&this->m_logger, signalr::trace_level::info, v9);
  if ( (v46.m128_i8[0] & 1) != 0 )
    operator delete(ptr);
  if ( ((__int64)v40[0] & 1) != 0 )
    operator delete(v41);
  f = this->m_websocket_client_factory.__f_;
  if ( !f )
  {
    v39 = __cxa_allocate_exception(8u);
    *v39 = off_28852C8;
    __cxa_throw(
      v39,
      (struct type_info *)&`typeinfo for'std::bad_function_call,
      (void (*)(void *))&std::exception::~exception);
  }
  (*((void (__fastcall **)(std::shared_ptr<signalr::websocket_client>::element_type **))f->_vptr$__base + 6))(&v50);
  std::mutex::lock(&this->m_websocket_client_lock);
  v11 = v50;
  v12 = v51;
  if ( v51 )
    _InterlockedAdd64((volatile signed __int64 *)v51 + 1, 1u);
  this->m_websocket_client.__ptr_ = v11;
  cntrl = (volatile signed __int64 *)this->m_websocket_client.__cntrl_;
  this->m_websocket_client.__cntrl_ = v12;
  if ( cntrl && !_InterlockedExchangeAdd64(cntrl + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(volatile signed __int64 *))(*cntrl + 16))(cntrl);
    std::__shared_weak_count::__release_weak((std::__shared_weak_count *)cntrl);
  }
  std::mutex::unlock(&this->m_websocket_client_lock);
  v14 = (char *)operator new(0xB0u);
  *((_QWORD *)v14 + 1) = 1;
  *(_QWORD *)v14 = off_29BA318;
  *((_OWORD *)v14 + 6) = 0;
  *((_OWORD *)v14 + 5) = 0;
  *((_OWORD *)v14 + 4) = 0;
  *((_OWORD *)v14 + 3) = 0;
  *((_OWORD *)v14 + 2) = 0;
  *((_OWORD *)v14 + 1) = 0;
  v14[112] = 0;
  *(_OWORD *)(v14 + 152) = 0;
  *(_OWORD *)(v14 + 136) = 0;
  *(_OWORD *)(v14 + 120) = 0;
  *((_QWORD *)v14 + 21) = 0;
  v45 = (pplx::details::_CancellationTokenState *)v14;
  v15 = (char *)operator new(0x78u);
  v48 = (volatile signed __int64 *)(v15 + 8);
  *(_OWORD *)(v15 + 8) = 0;
  *(_QWORD *)v15 = off_29B9A08;
  *(_OWORD *)(v15 + 72) = 0;
  *(_OWORD *)(v15 + 56) = 0;
  *(_OWORD *)(v15 + 40) = 0;
  *(_OWORD *)(v15 + 24) = 0;
  *((_OWORD *)v15 + 6) = 0;
  *((_WORD *)v15 + 56) = 0;
  v16 = this->__weak_this_.__cntrl_;
  if ( !v16
    || (v17 = (std::__shared_weak_count *)this->__weak_this_.__ptr_,
        (v18 = (volatile signed __int64 *)std::__shared_weak_count::lock(v16)) == 0) )
  {
    v38 = __cxa_allocate_exception(8u);
    *v38 = (char *)&`vtable for'std::bad_weak_ptr + 16;
    __cxa_throw(
      v38,
      (struct type_info *)&`typeinfo for'std::bad_weak_ptr,
      (void (*)(void *))&std::bad_weak_ptr::~bad_weak_ptr);
  }
  v19 = v18;
  ((void (__fastcall *)(char *, std::shared_ptr<signalr::websocket_client>::element_type *, const web::uri *))*v50->_vptr$websocket_client)(
    v55,
    v50,
    url);
  v40[0] = v17;
  v40[1] = (std::__shared_weak_count *)v19;
  _InterlockedAdd64(v19 + 1, 1u);
  v41 = v15 + 24;
  v42 = (std::__shared_weak_count *)v15;
  _InterlockedAdd64((volatile signed __int64 *)v15 + 1, 1u);
  _InterlockedAdd64((volatile signed __int64 *)v14 + 1, 1u);
  v43 = (volatile signed __int64 *)v14;
  v44 = v19 + 1;
  pplx::get_ambient_scheduler();
  *(__m128 *)v64 = v46;
  _mm_storel_ps((double *)&v65, v46);
  v66 = 0;
  v67 = 0;
  v69 = 0;
  *(_OWORD *)v68 = 0;
  v70 = 0;
  pplx::task<void>::then<signalr::websocket_transport::connect(web::uri const&)::$_0>(v71, v55, v40, v64);
  v20 = v72;
  if ( v72 && !_InterlockedExchangeAdd64((volatile signed __int64 *)v72 + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v20 + 16LL))(v20);
    std::__shared_weak_count::__release_weak(v20);
  }
  if ( v68[1] )
  {
    *(void **)&v69 = v68[1];
    operator delete(v68[1]);
  }
  v21 = v66;
  if ( v66 && !_InterlockedSub64((volatile signed __int64 *)(v66 + 8), 1u) )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 16LL))(v21);
  v66 = 0;
  v22 = v64[1];
  if ( v64[1] && !_InterlockedExchangeAdd64((volatile signed __int64 *)v64[1] + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v22 + 16LL))(v22);
    std::__shared_weak_count::__release_weak(v22);
  }
  v23 = v43;
  if ( v43 && !_InterlockedSub64(v43 + 1, 1u) )
    (*(void (__fastcall **)(volatile signed __int64 *))(*v23 + 16))(v23);
  v24 = v42;
  if ( v42 && !_InterlockedExchangeAdd64((volatile signed __int64 *)v42 + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v24 + 16LL))(v24);
    std::__shared_weak_count::__release_weak(v24);
  }
  v25 = v40[1];
  if ( v40[1] && !_InterlockedExchangeAdd64((volatile signed __int64 *)v40[1] + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v25 + 16LL))(v25);
    std::__shared_weak_count::__release_weak(v25);
  }
  v26 = v56;
  if ( v56 && !_InterlockedExchangeAdd64((volatile signed __int64 *)v56 + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v26 + 16LL))(v26);
    std::__shared_weak_count::__release_weak(v26);
  }
  v27 = this->m_receive_loop_cts._M_Impl;
  if ( v27 && !_InterlockedSub64(&v27->_M_refCount.__a_, 1u) )
    (*((void (__fastcall **)(pplx::cancellation_token_source::_ImplType))v27->_vptr$_RefCounter + 2))(v27);
  this->m_receive_loop_cts._M_Impl = 0;
  v28 = v45;
  if ( v45 )
    _InterlockedAdd64(&v45->_M_refCount.__a_, 1u);
  this->m_receive_loop_cts._M_Impl = v28;
  v52 = v15 + 24;
  v53 = (std::__shared_weak_count *)v15;
  _InterlockedAdd64((volatile signed __int64 *)v15 + 1, 1u);
  pplx::get_ambient_scheduler();
  *(_OWORD *)v57 = *(_OWORD *)v40;
  _mm_storel_ps((double *)&v58, *(__m128 *)v40);
  v59 = 0;
  v60 = 0;
  v62 = 0;
  *(_OWORD *)v61 = 0;
  v63 = 0;
  v29 = v54;
  pplx::create_task<pplx::task_completion_event<void>>(v54, (__int64)&v52, (unsigned __int64)v57);
  if ( v61[1] )
  {
    *(void **)&v62 = v61[1];
    operator delete(v61[1]);
  }
  v30 = v59;
  if ( v59 && !_InterlockedSub64((volatile signed __int64 *)(v59 + 8), 1u) )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v30 + 16LL))(v30);
  v59 = 0;
  v31 = v57[1];
  if ( v57[1] && !_InterlockedExchangeAdd64((volatile signed __int64 *)v57[1] + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v31 + 16LL))(v31);
    std::__shared_weak_count::__release_weak(v31);
  }
  v32 = v53;
  if ( v53 && !_InterlockedExchangeAdd64((volatile signed __int64 *)v53 + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v32 + 16LL))(v32);
    std::__shared_weak_count::__release_weak(v32);
  }
  if ( !_InterlockedExchangeAdd64(v44, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(volatile signed __int64 *))(*v19 + 16))(v19);
    std::__shared_weak_count::__release_weak((std::__shared_weak_count *)v19);
  }
  if ( !_InterlockedExchangeAdd64(v48, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(char *))(*(_QWORD *)v15 + 16LL))(v15);
    std::__shared_weak_count::__release_weak((std::__shared_weak_count *)v15);
  }
  v33 = v45;
  if ( v45 && !_InterlockedSub64(&v45->_M_refCount.__a_, 1u) )
    (*((void (__fastcall **)(pplx::details::_CancellationTokenState *))v33->_vptr$_RefCounter + 2))(v33);
  v34 = v51;
  v35 = p_m_start_stop_lock;
  if ( v51 && !_InterlockedExchangeAdd64((volatile signed __int64 *)v51 + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v34 + 16LL))(v34);
    std::__shared_weak_count::__release_weak(v34);
  }
  std::mutex::unlock(v35);
  return v29;
}


// Address: 0x25a76a0 | Name: _ZN7signalr19websocket_transport4sendERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
__int64 __fastcall signalr::websocket_transport::send(
        __int64 a1,
        signalr::websocket_transport *this,
        const utility::string_t *data)
{
  std::shared_ptr<signalr::websocket_client>::element_type *ptr; // r13
  volatile signed __int64 *cntrl; // r12

  std::mutex::lock(&this->m_websocket_client_lock);
  ptr = this->m_websocket_client.__ptr_;
  cntrl = (volatile signed __int64 *)this->m_websocket_client.__cntrl_;
  if ( cntrl )
    _InterlockedAdd64(cntrl + 1, 1u);
  std::mutex::unlock(&this->m_websocket_client_lock);
  (*((void (__fastcall **)(__int64, std::shared_ptr<signalr::websocket_client>::element_type *, const utility::string_t *))ptr->_vptr$websocket_client
   + 1))(
    a1,
    ptr,
    data);
  if ( cntrl && !_InterlockedExchangeAdd64(cntrl + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(volatile signed __int64 *))(*cntrl + 16))(cntrl);
    std::__shared_weak_count::__release_weak((std::__shared_weak_count *)cntrl);
  }
  return a1;
}


// Address: 0x25a7770 | Name: _ZN7signalr19websocket_transport25safe_get_websocket_clientEv
std::shared_ptr<signalr::websocket_client>::element_type **__fastcall signalr::websocket_transport::safe_get_websocket_client(
        std::shared_ptr<signalr::websocket_client>::element_type **a1,
        signalr::websocket_transport *this)
{
  std::__shared_weak_count *cntrl; // rax

  std::mutex::lock(&this->m_websocket_client_lock);
  *a1 = this->m_websocket_client.__ptr_;
  cntrl = this->m_websocket_client.__cntrl_;
  a1[1] = (std::shared_ptr<signalr::websocket_client>::element_type *)cntrl;
  if ( cntrl )
    _InterlockedAdd64((volatile signed __int64 *)cntrl + 1, 1u);
  std::mutex::unlock(&this->m_websocket_client_lock);
  return a1;
}


// Address: 0x25a77c0 | Name: _ZN7signalr19websocket_transport10disconnectEv
pplx::task<void> *__fastcall signalr::websocket_transport::disconnect(
        pplx::task<void> *a1,
        signalr::websocket_transport *this)
{
  pplx::details::_CancellationTokenState *M_Impl; // rdi
  std::shared_ptr<signalr::websocket_client>::element_type *v4; // r13
  volatile signed __int64 *cntrl; // r15
  std::__shared_weak_count *v6; // rbp
  volatile signed __int64 *v7; // r12
  signalr::trace_level m_trace_level; // ebx
  __int64 v9; // rdi
  std::__shared_weak_count *v10; // rbx
  std::__shared_weak_count *v11; // rbx
  std::__shared_weak_count *v12; // rbx
  __int64 a; // rbp
  __int64 v14; // rdi
  std::__shared_weak_count *v15; // rbx
  std::__shared_weak_count *v17[2]; // [rsp+0h] [rbp-108h] BYREF
  __int64 v18; // [rsp+10h] [rbp-F8h] BYREF
  __int64 v19; // [rsp+18h] [rbp-F0h]
  char v20; // [rsp+28h] [rbp-E0h]
  void *v21[2]; // [rsp+30h] [rbp-D8h]
  __int128 v22; // [rsp+40h] [rbp-C8h]
  __int16 v23; // [rsp+50h] [rbp-B8h]
  __m128 v24; // [rsp+60h] [rbp-A8h]
  _BYTE v25[8]; // [rsp+70h] [rbp-98h] BYREF
  std::__shared_weak_count *v26; // [rsp+78h] [rbp-90h]
  std::__shared_weak_count *v27[2]; // [rsp+80h] [rbp-88h] BYREF
  __int64 v28; // [rsp+90h] [rbp-78h] BYREF
  __int64 v29; // [rsp+98h] [rbp-70h]
  char v30; // [rsp+A8h] [rbp-60h]
  void *ptr[2]; // [rsp+B0h] [rbp-58h]
  __int128 v32; // [rsp+C0h] [rbp-48h]
  __int16 v33; // [rsp+D0h] [rbp-38h]

  std::mutex::lock(&this->m_start_stop_lock);
  M_Impl = this->m_receive_loop_cts._M_Impl;
  if ( ((unsigned __int64)M_Impl | 2) == 2 )
    goto LABEL_2;
  _InterlockedAdd64(&M_Impl->_M_refCount.__a_, 1u);
  a = M_Impl->_M_stateFlag.__a_;
  if ( !_InterlockedSub64(&M_Impl->_M_refCount.__a_, 1u) )
    (*((void (__fastcall **)(pplx::details::_CancellationTokenState *))M_Impl->_vptr$_RefCounter + 2))(M_Impl);
  if ( !a )
  {
    M_Impl = this->m_receive_loop_cts._M_Impl;
LABEL_2:
    pplx::details::_CancellationTokenState::_Cancel(M_Impl);
    std::mutex::lock(&this->m_websocket_client_lock);
    v4 = this->m_websocket_client.__ptr_;
    cntrl = (volatile signed __int64 *)this->m_websocket_client.__cntrl_;
    if ( cntrl )
      _InterlockedAdd64(cntrl + 1, 1u);
    std::mutex::unlock(&this->m_websocket_client_lock);
    std::mutex::unlock(&this->m_start_stop_lock);
    v6 = (std::__shared_weak_count *)this->m_logger.m_log_writer.__ptr_;
    v7 = (volatile signed __int64 *)this->m_logger.m_log_writer.__cntrl_;
    if ( v7 )
      _InterlockedAdd64(v7 + 1, 1u);
    m_trace_level = this->m_logger.m_trace_level;
    (*((void (__fastcall **)(_BYTE *, std::shared_ptr<signalr::websocket_client>::element_type *))v4->_vptr$websocket_client
     + 3))(
      v25,
      v4);
    v17[0] = v6;
    v17[1] = (std::__shared_weak_count *)v7;
    if ( v7 )
      _InterlockedAdd64(v7 + 1, 1u);
    LODWORD(v18) = m_trace_level;
    pplx::get_ambient_scheduler();
    *(__m128 *)v27 = v24;
    _mm_storel_ps((double *)&v28, v24);
    v29 = 0;
    v30 = 0;
    v32 = 0;
    *(_OWORD *)ptr = 0;
    v33 = 0;
    pplx::task<void>::then<signalr::websocket_transport::disconnect(void)::$_1>(a1, v25, v17, v27);
    if ( ptr[1] )
    {
      *(void **)&v32 = ptr[1];
      operator delete(ptr[1]);
    }
    v9 = v29;
    if ( v29 && !_InterlockedSub64((volatile signed __int64 *)(v29 + 8), 1u) )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
    v29 = 0;
    v10 = v27[1];
    if ( v27[1] && !_InterlockedExchangeAdd64((volatile signed __int64 *)v27[1] + 1, 0xFFFFFFFFFFFFFFFFLL) )
    {
      (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v10 + 16LL))(v10);
      std::__shared_weak_count::__release_weak(v10);
    }
    v11 = v17[1];
    if ( v17[1] && !_InterlockedExchangeAdd64((volatile signed __int64 *)v17[1] + 1, 0xFFFFFFFFFFFFFFFFLL) )
    {
      (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v11 + 16LL))(v11);
      std::__shared_weak_count::__release_weak(v11);
    }
    v12 = v26;
    if ( v26 && !_InterlockedExchangeAdd64((volatile signed __int64 *)v26 + 1, 0xFFFFFFFFFFFFFFFFLL) )
    {
      (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v12 + 16LL))(v12);
      std::__shared_weak_count::__release_weak(v12);
    }
    if ( v7 && !_InterlockedExchangeAdd64(v7 + 1, 0xFFFFFFFFFFFFFFFFLL) )
    {
      (*(void (__fastcall **)(volatile signed __int64 *))(*v7 + 16))(v7);
      std::__shared_weak_count::__release_weak((std::__shared_weak_count *)v7);
    }
    if ( cntrl && !_InterlockedExchangeAdd64(cntrl + 1, 0xFFFFFFFFFFFFFFFFLL) )
    {
      (*(void (__fastcall **)(volatile signed __int64 *))(*cntrl + 16))(cntrl);
      std::__shared_weak_count::__release_weak((std::__shared_weak_count *)cntrl);
    }
    return a1;
  }
  pplx::get_ambient_scheduler();
  *(__m128 *)v17 = v24;
  _mm_storel_ps((double *)&v18, v24);
  v19 = 0;
  v20 = 0;
  v22 = 0;
  *(_OWORD *)v21 = 0;
  v23 = 0;
  pplx::task_from_result(a1, (const pplx::task_options *)v17);
  if ( v21[1] )
  {
    *(void **)&v22 = v21[1];
    operator delete(v21[1]);
  }
  v14 = v19;
  if ( v19 && !_InterlockedSub64((volatile signed __int64 *)(v19 + 8), 1u) )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
  v19 = 0;
  v15 = v17[1];
  if ( v17[1] && !_InterlockedExchangeAdd64((volatile signed __int64 *)v17[1] + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v15 + 16LL))(v15);
    std::__shared_weak_count::__release_weak(v15);
  }
  std::mutex::unlock(&this->m_start_stop_lock);
  return a1;
}


// Address: 0x25a83b0 | Name: _ZN7signalr19websocket_transport12receive_loopEN4pplx25cancellation_token_sourceE
void __fastcall signalr::websocket_transport::receive_loop(
        signalr::websocket_transport *this,
        pplx::cancellation_token_source cts)
{
  std::__shared_weak_count *cntrl; // rdi
  std::weak_ptr<signalr::websocket_transport>::element_type *v4; // r15
  volatile signed __int64 *v5; // rax
  volatile signed __int64 *v6; // rbp
  std::shared_ptr<signalr::log_writer>::element_type *v7; // r13
  volatile signed __int64 *v8; // rax
  std::shared_ptr<signalr::websocket_client>::element_type *v9; // r12
  volatile signed __int64 *v10; // rax
  std::shared_ptr<signalr::log_writer>::element_type *v11; // rbx
  int (**v12)(void); // rax
  volatile signed __int64 *v13; // r13
  int (**v14)(void); // rax
  std::__shared_weak_count *v15; // rbx
  __int64 v16; // rdi
  std::__shared_weak_count *v17; // rbx
  int (**v18)(void); // rdi
  std::__shared_weak_count *v19; // rbx
  std::__shared_weak_count *v20; // rbx
  std::__shared_weak_count *v21; // rbx
  volatile signed __int64 *v22; // rdi
  std::__shared_weak_count *v23; // rbx
  int (**v24)(void); // rdi
  std::__shared_weak_count *v25; // rbx
  _QWORD *exception; // rax
  volatile signed __int64 *v27; // [rsp+10h] [rbp-1A8h]
  volatile signed __int64 *v28; // [rsp+18h] [rbp-1A0h]
  signalr::trace_level m_trace_level; // [rsp+24h] [rbp-194h]
  std::weak_ptr<signalr::websocket_transport>::element_type *v30; // [rsp+28h] [rbp-190h] BYREF
  std::__shared_weak_count *v31; // [rsp+30h] [rbp-188h]
  int (**v32)(void); // [rsp+38h] [rbp-180h]
  std::__shared_weak_count *v33[2]; // [rsp+40h] [rbp-178h] BYREF
  std::shared_ptr<signalr::log_writer>::element_type *v34; // [rsp+50h] [rbp-168h]
  std::__shared_weak_count *v35; // [rsp+58h] [rbp-160h]
  signalr::trace_level v36; // [rsp+60h] [rbp-158h]
  std::shared_ptr<signalr::websocket_client>::element_type *v37; // [rsp+68h] [rbp-150h]
  std::__shared_weak_count *v38; // [rsp+70h] [rbp-148h]
  int (**v39)(void); // [rsp+78h] [rbp-140h]
  char v40[8]; // [rsp+80h] [rbp-138h] BYREF
  std::__shared_weak_count *v41; // [rsp+88h] [rbp-130h]
  char v42[8]; // [rsp+90h] [rbp-128h] BYREF
  std::__shared_weak_count *v43; // [rsp+98h] [rbp-120h]
  std::__shared_weak_count *v44[2]; // [rsp+A0h] [rbp-118h] BYREF
  __int64 v45; // [rsp+B0h] [rbp-108h] BYREF
  __int64 v46; // [rsp+B8h] [rbp-100h]
  char v47; // [rsp+C8h] [rbp-F0h]
  void *ptr[2]; // [rsp+D0h] [rbp-E8h]
  __int128 v49; // [rsp+E0h] [rbp-D8h]
  __int16 v50; // [rsp+F0h] [rbp-C8h]
  std::__shared_weak_count *v51[2]; // [rsp+100h] [rbp-B8h] BYREF
  __int64 v52; // [rsp+110h] [rbp-A8h] BYREF
  volatile signed __int64 *v53; // [rsp+118h] [rbp-A0h]
  char v54; // [rsp+128h] [rbp-90h]
  void *v55[2]; // [rsp+130h] [rbp-88h]
  __int128 v56; // [rsp+140h] [rbp-78h]
  __int16 v57; // [rsp+150h] [rbp-68h]
  __m128 v58; // [rsp+160h] [rbp-58h]
  char v59[8]; // [rsp+178h] [rbp-40h] BYREF
  std::__shared_weak_count *v60; // [rsp+180h] [rbp-38h]

  cntrl = this->__weak_this_.__cntrl_;
  if ( !cntrl
    || (v4 = this->__weak_this_.__ptr_, (v5 = (volatile signed __int64 *)std::__shared_weak_count::lock(cntrl)) == 0) )
  {
    exception = __cxa_allocate_exception(8u);
    *exception = (char *)&`vtable for'std::bad_weak_ptr + 16;
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::bad_weak_ptr,
      (void (*)(void *))&std::bad_weak_ptr::~bad_weak_ptr);
  }
  v6 = v5;
  v7 = v4->m_logger.m_log_writer.__ptr_;
  v8 = (volatile signed __int64 *)v4->m_logger.m_log_writer.__cntrl_;
  if ( v8 )
    _InterlockedAdd64(v8 + 1, 1u);
  v28 = v8;
  m_trace_level = v4->m_logger.m_trace_level;
  _InterlockedAdd64(v6 + 2, 1u);
  std::mutex::lock(&v4->m_websocket_client_lock);
  v9 = v4->m_websocket_client.__ptr_;
  v10 = (volatile signed __int64 *)v4->m_websocket_client.__cntrl_;
  if ( v10 )
    _InterlockedAdd64(v10 + 1, 1u);
  v27 = v10;
  std::mutex::unlock(&v4->m_websocket_client_lock);
  (*((void (__fastcall **)(char *, std::shared_ptr<signalr::websocket_client>::element_type *))v9->_vptr$websocket_client
   + 2))(
    v40,
    v9);
  v11 = v7;
  v30 = v4;
  v31 = (std::__shared_weak_count *)v6;
  _InterlockedAdd64(v6 + 2, 1u);
  v12 = cts._M_Impl->_vptr$_RefCounter;
  if ( cts._M_Impl->_vptr$_RefCounter )
  {
    _InterlockedAdd64((volatile signed __int64 *)v12 + 1, 1u);
    v13 = (volatile signed __int64 *)cts._M_Impl->_vptr$_RefCounter;
  }
  else
  {
    v13 = 0;
  }
  v32 = v12;
  if ( v13 )
  {
    if ( v13 == (volatile signed __int64 *)((char *)&dword_0 + 2) )
      v13 = 0;
    else
      _InterlockedAdd64(v13 + 1, 1u);
  }
  pplx::get_ambient_scheduler();
  *(_OWORD *)v51 = *(_OWORD *)v33;
  *(_OWORD *)v33 = 0;
  _mm_storel_ps((double *)&v52, *(__m128 *)v51);
  if ( v13 )
    _InterlockedAdd64(v13 + 1, 1u);
  v53 = v13;
  v56 = 0;
  *(_OWORD *)v55 = 0;
  v54 = 0;
  v57 = 1;
  pplx::task<std::string>::then<signalr::websocket_transport::receive_loop(pplx::cancellation_token_source)::$_2>(
    v42,
    v40,
    &v30,
    v51);
  v33[0] = (std::__shared_weak_count *)v4;
  v33[1] = (std::__shared_weak_count *)v6;
  _InterlockedAdd64(v6 + 2, 1u);
  v34 = v11;
  v35 = (std::__shared_weak_count *)v28;
  if ( v28 )
    _InterlockedAdd64(v28 + 1, 1u);
  v36 = m_trace_level;
  v37 = v9;
  v38 = (std::__shared_weak_count *)v27;
  if ( v27 )
    _InterlockedAdd64(v27 + 1, 1u);
  v14 = cts._M_Impl->_vptr$_RefCounter;
  if ( cts._M_Impl->_vptr$_RefCounter )
    _InterlockedAdd64((volatile signed __int64 *)v14 + 1, 1u);
  v39 = v14;
  pplx::get_ambient_scheduler();
  *(__m128 *)v44 = v58;
  _mm_storel_ps((double *)&v45, v58);
  v46 = 0;
  v47 = 0;
  v49 = 0;
  *(_OWORD *)ptr = 0;
  v50 = 0;
  pplx::task<void>::then<signalr::websocket_transport::receive_loop(pplx::cancellation_token_source)::$_3>(
    v59,
    v42,
    v33,
    v44);
  v15 = v60;
  if ( v60 && !_InterlockedExchangeAdd64((volatile signed __int64 *)v60 + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v15 + 16LL))(v15);
    std::__shared_weak_count::__release_weak(v15);
  }
  if ( ptr[1] )
  {
    *(void **)&v49 = ptr[1];
    operator delete(ptr[1]);
  }
  v16 = v46;
  if ( v46 && !_InterlockedSub64((volatile signed __int64 *)(v46 + 8), 1u) )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
  v46 = 0;
  v17 = v44[1];
  if ( v44[1] && !_InterlockedExchangeAdd64((volatile signed __int64 *)v44[1] + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v17 + 16LL))(v17);
    std::__shared_weak_count::__release_weak(v17);
  }
  v18 = v39;
  if ( v39 && !_InterlockedSub64((volatile signed __int64 *)v39 + 1, 1u) )
    (*((void (__fastcall **)(int (**)(void)))*v18 + 2))(v18);
  v19 = v38;
  if ( v38 && !_InterlockedExchangeAdd64((volatile signed __int64 *)v38 + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v19 + 16LL))(v19);
    std::__shared_weak_count::__release_weak(v19);
  }
  v20 = v35;
  if ( v35 && !_InterlockedExchangeAdd64((volatile signed __int64 *)v35 + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v20 + 16LL))(v20);
    std::__shared_weak_count::__release_weak(v20);
  }
  if ( v33[1] )
    std::__shared_weak_count::__release_weak(v33[1]);
  v21 = v43;
  if ( v43 && !_InterlockedExchangeAdd64((volatile signed __int64 *)v43 + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v21 + 16LL))(v21);
    std::__shared_weak_count::__release_weak(v21);
  }
  if ( v55[1] )
  {
    *(void **)&v56 = v55[1];
    operator delete(v55[1]);
  }
  v22 = v53;
  if ( v53 && !_InterlockedSub64(v53 + 1, 1u) )
    (*(void (__fastcall **)(volatile signed __int64 *))(*v22 + 16))(v22);
  v53 = 0;
  v23 = v51[1];
  if ( v51[1] && !_InterlockedExchangeAdd64((volatile signed __int64 *)v51[1] + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v23 + 16LL))(v23);
    std::__shared_weak_count::__release_weak(v23);
    if ( !v13 )
      goto LABEL_58;
  }
  else if ( !v13 )
  {
    goto LABEL_58;
  }
  if ( !_InterlockedSub64(v13 + 1, 1u) )
    (*(void (__fastcall **)(volatile signed __int64 *))(*v13 + 16))(v13);
LABEL_58:
  v24 = v32;
  if ( v32 && !_InterlockedSub64((volatile signed __int64 *)v32 + 1, 1u) )
    (*((void (__fastcall **)(int (**)(void)))*v24 + 2))(v24);
  if ( v31 )
    std::__shared_weak_count::__release_weak(v31);
  v25 = v41;
  if ( v41 && !_InterlockedExchangeAdd64((volatile signed __int64 *)v41 + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v25 + 16LL))(v25);
    std::__shared_weak_count::__release_weak(v25);
  }
  if ( v27 && !_InterlockedExchangeAdd64(v27 + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(volatile signed __int64 *))(*v27 + 16))(v27);
    std::__shared_weak_count::__release_weak((std::__shared_weak_count *)v27);
  }
  std::__shared_weak_count::__release_weak((std::__shared_weak_count *)v6);
  if ( v28 && !_InterlockedExchangeAdd64(v28 + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(volatile signed __int64 *))(*v28 + 16))(v28);
    std::__shared_weak_count::__release_weak((std::__shared_weak_count *)v28);
  }
  if ( !_InterlockedExchangeAdd64(v6 + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(volatile signed __int64 *))(*v6 + 16))(v6);
    std::__shared_weak_count::__release_weak((std::__shared_weak_count *)v6);
  }
}


// Address: 0x25a9a10 | Name: _ZZN7signalr19websocket_transport12receive_loopEN4pplx25cancellation_token_sourceEEN3$_3D2Ev
void __fastcall signalr::websocket_transport::receive_loop(pplx::cancellation_token_source)::$_3::~$_3(
        struct __cppobj {std::weak_ptr<signalr::websocket_transport> weak_transport;signalr::logger logger;std::shared_ptr<signalr::websocket_client> websocket_client;pplx::cancellation_token_source cts;} *this)
{
  pplx::cancellation_token_source::_ImplType M_Impl; // rdi
  volatile signed __int64 *cntrl; // rbx
  volatile signed __int64 *v4; // rbx
  std::__shared_weak_count *v5; // rdi

  M_Impl = this->cts._M_Impl;
  if ( M_Impl && !_InterlockedSub64(&M_Impl->_M_refCount.__a_, 1u) )
    (*((void (__fastcall **)(pplx::cancellation_token_source::_ImplType))M_Impl->_vptr$_RefCounter + 2))(M_Impl);
  cntrl = (volatile signed __int64 *)this->websocket_client.__cntrl_;
  if ( cntrl && !_InterlockedExchangeAdd64(cntrl + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(volatile signed __int64 *))(*cntrl + 16))(cntrl);
    std::__shared_weak_count::__release_weak((std::__shared_weak_count *)cntrl);
  }
  v4 = (volatile signed __int64 *)this->logger.m_log_writer.__cntrl_;
  if ( v4 && !_InterlockedExchangeAdd64(v4 + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(volatile signed __int64 *))(*v4 + 16))(v4);
    std::__shared_weak_count::__release_weak((std::__shared_weak_count *)v4);
  }
  v5 = this->weak_transport.__cntrl_;
  if ( v5 )
    std::__shared_weak_count::__release_weak(v5);
}


// Address: 0x25ae9a0 | Name: _GLOBAL__sub_I_websocket_transport.cpp
void __cdecl GLOBAL__sub_I_websocket_transport_cpp()
{
  qword_2B11690 = (__int64)boost::system::generic_category();
  qword_2B11698 = (__int64)boost::system::generic_category();
  qword_2B116A0 = (__int64)boost::system::system_category();
  qword_2B116A8 = (__int64)boost::system::system_category();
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


