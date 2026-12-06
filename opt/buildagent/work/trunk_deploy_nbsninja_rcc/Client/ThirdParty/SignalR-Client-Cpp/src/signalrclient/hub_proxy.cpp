// Address: 0x257c5c0 | Name: _ZN7signalr9hub_proxyC2Ev
void __fastcall signalr::hub_proxy::hub_proxy(signalr::hub_proxy *this)
{
  this->_vptr$hub_proxy = (int (**)(void))off_29BC468;
  this->m_pImpl = 0;
}


// Address: 0x257c5e0 | Name: _ZN7signalr9hub_proxyC2ERKS0_
void __fastcall signalr::hub_proxy::hub_proxy(signalr::hub_proxy *this, const signalr::hub_proxy *other)
{
  volatile signed __int64 *cntrl; // rax

  this->_vptr$hub_proxy = (int (**)(void))off_29BC468;
  this->m_pImpl.__ptr_ = other->m_pImpl.__ptr_;
  cntrl = (volatile signed __int64 *)other->m_pImpl.__cntrl_;
  this->m_pImpl.__cntrl_ = (std::__shared_weak_count *)cntrl;
  if ( cntrl )
    _InterlockedAdd64(cntrl + 1, 1u);
}


// Address: 0x257c610 | Name: _ZN7signalr9hub_proxyC2EOKS0_
void __fastcall signalr::hub_proxy::hub_proxy(signalr::hub_proxy *this, const signalr::hub_proxy *other)
{
  volatile signed __int64 *cntrl; // rax

  this->_vptr$hub_proxy = (int (**)(void))off_29BC468;
  this->m_pImpl.__ptr_ = other->m_pImpl.__ptr_;
  cntrl = (volatile signed __int64 *)other->m_pImpl.__cntrl_;
  this->m_pImpl.__cntrl_ = (std::__shared_weak_count *)cntrl;
  if ( cntrl )
    _InterlockedAdd64(cntrl + 1, 1u);
}


// Address: 0x257c640 | Name: _ZN7signalr9hub_proxyC2ERKNSt3__110shared_ptrINS_18internal_hub_proxyEEE
void __fastcall signalr::hub_proxy::hub_proxy(
        signalr::hub_proxy *this,
        const std::shared_ptr<signalr::internal_hub_proxy> *proxy)
{
  volatile signed __int64 *cntrl; // rax

  this->_vptr$hub_proxy = (int (**)(void))off_29BC468;
  this->m_pImpl.__ptr_ = proxy->__ptr_;
  cntrl = (volatile signed __int64 *)proxy->__cntrl_;
  this->m_pImpl.__cntrl_ = (std::__shared_weak_count *)cntrl;
  if ( cntrl )
    _InterlockedAdd64(cntrl + 1, 1u);
}


// Address: 0x257c670 | Name: _ZN7signalr9hub_proxyD2Ev
void __fastcall signalr::hub_proxy::~hub_proxy(signalr::hub_proxy *this)
{
  volatile signed __int64 *cntrl; // rbx

  this->_vptr$hub_proxy = (int (**)(void))off_29BC468;
  cntrl = (volatile signed __int64 *)this->m_pImpl.__cntrl_;
  if ( cntrl )
  {
    if ( !_InterlockedExchangeAdd64(cntrl + 1, 0xFFFFFFFFFFFFFFFFLL) )
    {
      (*(void (__fastcall **)(volatile signed __int64 *))(*cntrl + 16))(cntrl);
      std::__shared_weak_count::__release_weak((std::__shared_weak_count *)cntrl);
    }
  }
}


// Address: 0x257c6b0 | Name: _ZN7signalr9hub_proxyD0Ev
void __fastcall signalr::hub_proxy::~hub_proxy(signalr::hub_proxy *this)
{
  volatile signed __int64 *cntrl; // r14

  this->_vptr$hub_proxy = (int (**)(void))off_29BC468;
  cntrl = (volatile signed __int64 *)this->m_pImpl.__cntrl_;
  if ( cntrl && !_InterlockedExchangeAdd64(cntrl + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(volatile signed __int64 *))(*cntrl + 16))(cntrl);
    std::__shared_weak_count::__release_weak((std::__shared_weak_count *)cntrl);
  }
  operator delete(this);
}


// Address: 0x257c700 | Name: _ZNK7signalr9hub_proxy12get_hub_nameEv
signalr::hub_proxy *__fastcall signalr::hub_proxy::get_hub_name(signalr::hub_proxy *this, __int64 a2)
{
  signalr::signalr_exception *exception; // rbx
  __int128 v4; // [rsp+0h] [rbp-38h] BYREF
  void *ptr; // [rsp+10h] [rbp-28h]

  if ( !*(_QWORD *)(a2 + 8) )
  {
    exception = (signalr::signalr_exception *)__cxa_allocate_exception(0x10u);
    ptr = operator new(0x50u);
    v4 = xmmword_3E6530;
    strcpy((char *)ptr, "get_hub_name() cannot be called on uninitialized hub_proxy instance");
    signalr::signalr_exception::signalr_exception(exception, (const utility::string_t *)&v4);
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'signalr::signalr_exception,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
  signalr::internal_hub_proxy::get_hub_name((signalr::internal_hub_proxy *)this);
  return this;
}


// Address: 0x257c800 | Name: _ZN7signalr9hub_proxy2onERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEERKNS1_8functionIFvRKN3web4json5valueEEEE
void __fastcall signalr::hub_proxy::on(
        signalr::hub_proxy *this,
        const utility::string_t *event_name,
        const signalr::hub_proxy::method_invoked_handler *handler)
{
  signalr::internal_hub_proxy *v3; // rdi
  signalr::signalr_exception *exception; // rbx
  __int128 v5; // [rsp+0h] [rbp-38h] BYREF
  void *ptr; // [rsp+10h] [rbp-28h]

  v3 = this->m_pImpl.__ptr_;
  if ( !v3 )
  {
    exception = (signalr::signalr_exception *)__cxa_allocate_exception(0x10u);
    ptr = operator new(0x40u);
    v5 = xmmword_3E6250;
    strcpy((char *)ptr, "on() cannot be called on uninitialized hub_proxy instance");
    signalr::signalr_exception::signalr_exception(exception, (const utility::string_t *)&v5);
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'signalr::signalr_exception,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
  signalr::internal_hub_proxy::on(v3, event_name, handler);
}


// Address: 0x257c8f0 | Name: _ZN7signalr9hub_proxy11invoke_jsonERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEERKN3web4json5valueERKNS1_8functionIFvSE_EEE
__int64 __fastcall signalr::hub_proxy::invoke_json(
        __int64 a1,
        signalr::hub_proxy *this,
        const utility::string_t *method_name,
        const web::json::value *arguments,
        const signalr::hub_proxy::on_progress_handler *on_progress)
{
  signalr::internal_hub_proxy *v5; // rsi
  signalr::signalr_exception *exception; // rbx
  __int128 v8; // [rsp+0h] [rbp-38h] BYREF
  void *ptr; // [rsp+10h] [rbp-28h]

  v5 = this->m_pImpl.__ptr_;
  if ( !v5 )
  {
    exception = (signalr::signalr_exception *)__cxa_allocate_exception(0x10u);
    ptr = operator new(0x40u);
    v8 = xmmword_3E4980;
    strcpy((char *)ptr, "invoke() cannot be called on uninitialized hub_proxy instance");
    signalr::signalr_exception::signalr_exception(exception, (const utility::string_t *)&v8);
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'signalr::signalr_exception,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
  signalr::internal_hub_proxy::invoke_json(v5, method_name, arguments, on_progress);
  return a1;
}


// Address: 0x257c9e0 | Name: _ZN7signalr9hub_proxy11invoke_voidERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEERKN3web4json5valueERKNS1_8functionIFvSE_EEE
__int64 __fastcall signalr::hub_proxy::invoke_void(
        __int64 a1,
        signalr::hub_proxy *this,
        const utility::string_t *method_name,
        const web::json::value *arguments,
        const signalr::hub_proxy::on_progress_handler *on_progress)
{
  signalr::internal_hub_proxy *v5; // rsi
  signalr::signalr_exception *exception; // rbx
  __int128 v8; // [rsp+0h] [rbp-38h] BYREF
  void *ptr; // [rsp+10h] [rbp-28h]

  v5 = this->m_pImpl.__ptr_;
  if ( !v5 )
  {
    exception = (signalr::signalr_exception *)__cxa_allocate_exception(0x10u);
    ptr = operator new(0x40u);
    v8 = xmmword_3E4980;
    strcpy((char *)ptr, "invoke() cannot be called on uninitialized hub_proxy instance");
    signalr::signalr_exception::signalr_exception(exception, (const utility::string_t *)&v8);
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'signalr::signalr_exception,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
  signalr::internal_hub_proxy::invoke_void(v5, method_name, arguments, on_progress);
  return a1;
}


// Address: 0x257cad0 | Name: _ZN7signalr9hub_proxyaSERKS0_
signalr::hub_proxy *__fastcall signalr::hub_proxy::operator=(signalr::hub_proxy *this, const signalr::hub_proxy *other)
{
  std::shared_ptr<signalr::internal_hub_proxy>::element_type *ptr; // rcx
  volatile signed __int64 *cntrl; // rax
  volatile signed __int64 *v4; // r14

  if ( this != other )
  {
    ptr = other->m_pImpl.__ptr_;
    cntrl = (volatile signed __int64 *)other->m_pImpl.__cntrl_;
    if ( cntrl )
      _InterlockedAdd64(cntrl + 1, 1u);
    this->m_pImpl.__ptr_ = ptr;
    v4 = (volatile signed __int64 *)this->m_pImpl.__cntrl_;
    this->m_pImpl.__cntrl_ = (std::__shared_weak_count *)cntrl;
    if ( v4 && !_InterlockedExchangeAdd64(v4 + 1, 0xFFFFFFFFFFFFFFFFLL) )
    {
      (*(void (__fastcall **)(volatile signed __int64 *))(*v4 + 16))(v4);
      std::__shared_weak_count::__release_weak((std::__shared_weak_count *)v4);
    }
  }
  return this;
}


// Address: 0x257cb40 | Name: _ZN7signalr9hub_proxyaSEOKS0_
signalr::hub_proxy *__fastcall signalr::hub_proxy::operator=(signalr::hub_proxy *this, const signalr::hub_proxy *other)
{
  std::shared_ptr<signalr::internal_hub_proxy>::element_type *ptr; // rcx
  volatile signed __int64 *cntrl; // rax
  volatile signed __int64 *v4; // r14

  if ( this != other )
  {
    ptr = other->m_pImpl.__ptr_;
    cntrl = (volatile signed __int64 *)other->m_pImpl.__cntrl_;
    if ( cntrl )
      _InterlockedAdd64(cntrl + 1, 1u);
    this->m_pImpl.__ptr_ = ptr;
    v4 = (volatile signed __int64 *)this->m_pImpl.__cntrl_;
    this->m_pImpl.__cntrl_ = (std::__shared_weak_count *)cntrl;
    if ( v4 && !_InterlockedExchangeAdd64(v4 + 1, 0xFFFFFFFFFFFFFFFFLL) )
    {
      (*(void (__fastcall **)(volatile signed __int64 *))(*v4 + 16))(v4);
      std::__shared_weak_count::__release_weak((std::__shared_weak_count *)v4);
    }
  }
  return this;
}


