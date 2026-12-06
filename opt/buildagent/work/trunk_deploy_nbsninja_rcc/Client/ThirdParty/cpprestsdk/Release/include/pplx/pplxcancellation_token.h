// Address: 0x2547f00 | Name: _ZN4pplx17invalid_operationC2EPKc
void __fastcall pplx::invalid_operation::invalid_operation(pplx::invalid_operation *this, const char *_Message)
{
  _BYTE *v2; // r15
  size_t v3; // rax
  size_t v4; // r13
  char *v5; // r15
  size_t v6; // rbx
  void *v7; // rax
  void *v8; // rbx

  *(_QWORD *)this = off_29B94F8;
  v2 = (char *)this + 8;
  *(_OWORD *)((char *)this + 8) = 0;
  *((_QWORD *)this + 3) = 0;
  v3 = strlen(_Message);
  if ( v3 >= 0xFFFFFFFFFFFFFFF0LL )
  {
    std::__basic_string_common<true>::__throw_length_error(v2);
    v8 = v7;
    std::exception::~exception(this);
    __cxa_call_unexpected(v8);
  }
  v4 = v3;
  if ( v3 >= 0x17 )
  {
    v6 = (v3 + 16) & 0xFFFFFFFFFFFFFFF0LL;
    v5 = (char *)operator new(v6);
    *((_QWORD *)this + 3) = v5;
    *((_QWORD *)this + 1) = v6 | 1;
    *((_QWORD *)this + 2) = v4;
  }
  else
  {
    *v2 = 2 * v3;
    v5 = (char *)this + 9;
    if ( !v3 )
      goto LABEL_7;
  }
  memcpy(v5, _Message, v4);
LABEL_7:
  v5[v4] = 0;
}


// Address: 0x2547fc0 | Name: _ZN4pplx17invalid_operationD2Ev
void __fastcall pplx::invalid_operation::~invalid_operation(pplx::invalid_operation *this)
{
  *(_QWORD *)this = off_29B94F8;
  if ( (*((_BYTE *)this + 8) & 1) != 0 )
    operator delete(*((void **)this + 3));
  std::exception::~exception(this);
}


// Address: 0x2547ff0 | Name: _ZN4pplx17invalid_operationD0Ev
void __fastcall pplx::invalid_operation::~invalid_operation(pplx::invalid_operation *this)
{
  *(_QWORD *)this = off_29B94F8;
  if ( (*((_BYTE *)this + 8) & 1) != 0 )
    operator delete(*((void **)this + 3));
  std::exception::~exception(this);
  operator delete(this);
}


// Address: 0x2548c10 | Name: _ZN4pplx7details23_CancellationTokenState19_DeregisterCallbackEPNS0_30_CancellationTokenRegistrationE
void __fastcall pplx::details::_CancellationTokenState::_DeregisterCallback(
        pplx::details::_CancellationTokenState *this,
        pplx::details::_CancellationTokenRegistration *_PRegistration)
{
  std::mutex *p_M_listLock; // r14
  pplx::details::_CancellationTokenState::TokenRegistrationContainer::Node *M_begin; // rdi
  pplx::details::_CancellationTokenState::TokenRegistrationContainer::Node *v5; // rax
  unsigned __int64 v6; // rax
  pplx::extensibility::event_t *M_pSyncBlock; // r14
  pplx::details::_CancellationTokenState::TokenRegistrationContainer::Node *M_next; // rcx
  std::mutex *p_lock; // [rsp+0h] [rbp-88h] BYREF
  char v10; // [rsp+8h] [rbp-80h]
  std::mutex v11[3]; // [rsp+10h] [rbp-78h] BYREF

  p_M_listLock = &this->_M_listLock;
  std::mutex::lock(&this->_M_listLock);
  M_begin = this->_M_registrations._M_begin;
  if ( M_begin )
  {
    if ( M_begin->_M_token == _PRegistration )
    {
      M_next = M_begin->_M_next;
      this->_M_registrations._M_begin = M_next;
      v5 = 0;
      if ( !M_next )
LABEL_17:
        this->_M_registrations._M_last = v5;
LABEL_18:
      free(M_begin);
    }
    else
    {
      while ( 1 )
      {
        v5 = M_begin;
        M_begin = M_begin->_M_next;
        if ( !M_begin )
          break;
        if ( M_begin->_M_token == _PRegistration )
        {
          v5->_M_next = M_begin->_M_next;
          if ( M_begin->_M_next )
            goto LABEL_18;
          goto LABEL_17;
        }
      }
    }
    _InterlockedExchange64(&_PRegistration->_M_state.__a_, 2);
    if ( !_InterlockedSub64(&_PRegistration->_M_refCount.__a_, 1u) )
      (*((void (__fastcall **)(pplx::details::_CancellationTokenRegistration *))_PRegistration->_vptr$_RefCounter + 2))(_PRegistration);
    std::mutex::unlock(p_M_listLock);
  }
  else
  {
    std::mutex::unlock(p_M_listLock);
    v6 = _InterlockedCompareExchange64(&_PRegistration->_M_state.__a_, 1, 0);
    if ( v6 >= 4 && v6 != pplx::details::platform::GetCurrentThreadId() )
    {
      memset(v11, 0, 89);
      _PRegistration->_M_pSyncBlock = (pplx::extensibility::event_t *)v11;
      if ( _InterlockedExchange64(&_PRegistration->_M_state.__a_, 2) != 3 )
      {
        M_pSyncBlock = _PRegistration->_M_pSyncBlock;
        p_lock = &M_pSyncBlock->_lock;
        v10 = 1;
        std::mutex::lock(&M_pSyncBlock->_lock);
        if ( M_pSyncBlock->_signaled )
          goto LABEL_13;
        do
          std::condition_variable::wait(&M_pSyncBlock->_condition, &p_lock);
        while ( !M_pSyncBlock->_signaled );
        if ( v10 )
LABEL_13:
          std::mutex::unlock(p_lock);
      }
      std::condition_variable::~condition_variable((std::condition_variable *)&v11[1]);
      std::mutex::~mutex(v11);
    }
  }
}


// Address: 0x25494b0 | Name: _ZN4pplx7details23_CancellationTokenState17_RegisterCallbackEPNS0_30_CancellationTokenRegistrationE
void __fastcall pplx::details::_CancellationTokenState::_RegisterCallback(
        pplx::details::_CancellationTokenState *this,
        pplx::details::_CancellationTokenRegistration *_PRegistration)
{
  std::mutex *p_M_listLock; // r14
  signed __int64 CurrentThreadId; // r14
  pplx::extensibility::event_t *M_pSyncBlock; // r14
  pplx::details::_CancellationTokenState::TokenRegistrationContainer::Node *v5; // rax
  pplx::details::_CancellationTokenState::TokenRegistrationContainer::Node **p_M_last; // r15
  std::bad_alloc *exception; // rbx

  _InterlockedExchange64(&_PRegistration->_M_state.__a_, 0);
  _InterlockedAdd64(&_PRegistration->_M_refCount.__a_, 1u);
  _PRegistration->_M_pTokenState = this;
  if ( this->_M_stateFlag.__a_ )
    goto LABEL_4;
  p_M_listLock = &this->_M_listLock;
  std::mutex::lock(&this->_M_listLock);
  if ( this->_M_stateFlag.__a_ )
  {
    std::mutex::unlock(p_M_listLock);
LABEL_4:
    CurrentThreadId = pplx::details::platform::GetCurrentThreadId();
    if ( !_InterlockedCompareExchange64(&_PRegistration->_M_state.__a_, CurrentThreadId, 0) )
    {
      (*((void (__fastcall **)(pplx::details::_CancellationTokenRegistration *))_PRegistration->_vptr$_RefCounter + 3))(_PRegistration);
      if ( _InterlockedCompareExchange64(&_PRegistration->_M_state.__a_, 3, CurrentThreadId) == 2 )
      {
        M_pSyncBlock = _PRegistration->_M_pSyncBlock;
        std::mutex::lock(&M_pSyncBlock->_lock);
        M_pSyncBlock->_signaled = 1;
        std::condition_variable::notify_all(&M_pSyncBlock->_condition);
        std::mutex::unlock(&M_pSyncBlock->_lock);
      }
    }
    if ( !_InterlockedSub64(&_PRegistration->_M_refCount.__a_, 1u) )
      (*((void (__fastcall **)(pplx::details::_CancellationTokenRegistration *))_PRegistration->_vptr$_RefCounter + 2))(_PRegistration);
    return;
  }
  v5 = (pplx::details::_CancellationTokenState::TokenRegistrationContainer::Node *)malloc(0x10u);
  if ( !v5 )
  {
    exception = (std::bad_alloc *)__cxa_allocate_exception(8u);
    std::bad_alloc::bad_alloc(exception);
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::bad_alloc,
      (void (*)(void *))&std::bad_alloc::~bad_alloc);
  }
  v5->_M_token = _PRegistration;
  v5->_M_next = 0;
  if ( this->_M_registrations._M_begin )
  {
    p_M_last = &this->_M_registrations._M_last;
    this->_M_registrations._M_last->_M_next = v5;
  }
  else
  {
    this->_M_registrations._M_begin = v5;
    p_M_last = &this->_M_registrations._M_last;
  }
  *p_M_last = v5;
  std::mutex::unlock(p_M_listLock);
}


// Address: 0x2549600 | Name: _ZN4pplx7details26_CancellationTokenCallbackIZNS0_15_Task_impl_base21_RegisterCancellationENSt3__18weak_ptrIS2_EEEUlvE_ED2Ev
void __fastcall pplx::details::_CancellationTokenCallback<pplx::details::_Task_impl_base::_RegisterCancellation(std::weak_ptr<pplx::details::_Task_impl_base>)::{lambda(void)#1}>::~_CancellationTokenCallback(
        pplx::details::_CancellationTokenCallback<(lambda at _opt_buildagent_work_trunk_deploy_nbsninja_rcc_Client_SignalR-Common____ThirdParty_cpprestsdk_Release_include_pplx_pplxtasks_h:1893:42)> *this)
{
  std::__shared_weak_count *cntrl; // rdi

  this->_vptr$_RefCounter = (int (**)(void))&off_29B9708;
  cntrl = this->_M_function._WeakPtr.__cntrl_;
  if ( cntrl )
    std::__shared_weak_count::__release_weak(cntrl);
  this->_vptr$_RefCounter = (int (**)(void))off_29B9788;
}


// Address: 0x2549630 | Name: _ZN4pplx7details26_CancellationTokenCallbackIZNS0_15_Task_impl_base21_RegisterCancellationENSt3__18weak_ptrIS2_EEEUlvE_ED0Ev
void __fastcall pplx::details::_CancellationTokenCallback<pplx::details::_Task_impl_base::_RegisterCancellation(std::weak_ptr<pplx::details::_Task_impl_base>)::{lambda(void)#1}>::~_CancellationTokenCallback(
        pplx::details::_CancellationTokenCallback<(lambda at _opt_buildagent_work_trunk_deploy_nbsninja_rcc_Client_SignalR-Common____ThirdParty_cpprestsdk_Release_include_pplx_pplxtasks_h:1893:42)> *this)
{
  std::__shared_weak_count *cntrl; // rdi

  this->_vptr$_RefCounter = (int (**)(void))&off_29B9708;
  cntrl = this->_M_function._WeakPtr.__cntrl_;
  if ( cntrl )
    std::__shared_weak_count::__release_weak(cntrl);
  operator delete(this);
}


// Address: 0x2549660 | Name: _ZN4pplx7details11_RefCounter8_DestroyEv
void __fastcall pplx::details::_RefCounter::_Destroy(pplx::details::_RefCounter *this)
{
  if ( this )
    (*((void (__fastcall **)(pplx::details::_RefCounter *))this->_vptr$_RefCounter + 1))(this);
}


// Address: 0x2549670 | Name: _ZN4pplx7details26_CancellationTokenCallbackIZNS0_15_Task_impl_base21_RegisterCancellationENSt3__18weak_ptrIS2_EEEUlvE_E5_ExecEv
void __fastcall pplx::details::_CancellationTokenCallback<pplx::details::_Task_impl_base::_RegisterCancellation(std::weak_ptr<pplx::details::_Task_impl_base>)::{lambda(void)#1}>::_Exec(
        pplx::details::_CancellationTokenCallback<(lambda at _opt_buildagent_work_trunk_deploy_nbsninja_rcc_Client_SignalR-Common____ThirdParty_cpprestsdk_Release_include_pplx_pplxtasks_h:1893:42)> *this)
{
  std::__shared_weak_count *cntrl; // rdi
  volatile signed __int64 *v3; // rax
  volatile signed __int64 *v4; // r15
  std::weak_ptr<pplx::details::_Task_impl_base>::element_type *ptr; // rdi

  cntrl = this->_M_function._WeakPtr.__cntrl_;
  if ( cntrl )
  {
    v3 = (volatile signed __int64 *)std::__shared_weak_count::lock(cntrl);
    if ( v3 )
    {
      v4 = v3;
      ptr = this->_M_function._WeakPtr.__ptr_;
      if ( ptr )
        (*(void (__fastcall **)(std::weak_ptr<pplx::details::_Task_impl_base>::element_type *, _QWORD, _QWORD, _QWORD, __int64))(*(_QWORD *)ptr + 16LL))(
          ptr,
          0,
          0,
          0,
          (__int64)ptr + 16);
      if ( !_InterlockedExchangeAdd64(v4 + 1, 0xFFFFFFFFFFFFFFFFLL) )
      {
        (*(void (__fastcall **)(volatile signed __int64 *))(*v4 + 16))(v4);
        std::__shared_weak_count::__release_weak((std::__shared_weak_count *)v4);
      }
    }
  }
}


// Address: 0x2549710 | Name: _ZN4pplx7details11_RefCounterD2Ev
void __fastcall pplx::details::_RefCounter::~_RefCounter(pplx::details::_RefCounter *this)
{
  this->_vptr$_RefCounter = (int (**)(void))off_29B9788;
}


// Address: 0x2549720 | Name: _ZN4pplx7details11_RefCounterD0Ev
// Alternative name is 'j__ZdlPv_1805'
// attributes: thunk
void __fastcall pplx::details::_RefCounter::~_RefCounter(pplx::details::_RefCounter *this)
{
  operator delete(this);
}


// Address: 0x2549ee0 | Name: _ZN4pplx13task_canceledD2Ev
void __fastcall pplx::task_canceled::~task_canceled(pplx::task_canceled *this)
{
  *(_QWORD *)this = off_29B9878;
  if ( (*((_BYTE *)this + 8) & 1) != 0 )
    operator delete(*((void **)this + 3));
  std::exception::~exception(this);
}


// Address: 0x2549f10 | Name: _ZN4pplx13task_canceledD0Ev
void __fastcall pplx::task_canceled::~task_canceled(pplx::task_canceled *this)
{
  *(_QWORD *)this = off_29B9878;
  if ( (*((_BYTE *)this + 8) & 1) != 0 )
    operator delete(*((void **)this + 3));
  std::exception::~exception(this);
  operator delete(this);
}


// Address: 0x256fff0 | Name: _ZN4pplx7details23_CancellationTokenStateD2Ev
void __fastcall pplx::details::_CancellationTokenState::~_CancellationTokenState(
        pplx::details::_CancellationTokenState *this)
{
  std::mutex *p_M_listLock; // r14
  pplx::details::_CancellationTokenState::TokenRegistrationContainer *p_M_registrations; // r15
  volatile signed __int64 **v4; // rbx
  volatile signed __int64 *v5; // rdi
  _QWORD *v6; // rdi
  _QWORD *v7; // rbx
  pplx::details::_CancellationTokenState::TokenRegistrationContainer::Node *M_begin; // rdi
  pplx::details::_CancellationTokenState::TokenRegistrationContainer::Node *M_next; // rbx
  __int64 ptr; // [rsp+0h] [rbp-48h]
  __m128i v11[3]; // [rsp+10h] [rbp-38h] BYREF

  this->_vptr$_RefCounter = (int (**)(void))off_29BA318;
  p_M_listLock = &this->_M_listLock;
  std::mutex::lock(&this->_M_listLock);
  p_M_registrations = &this->_M_registrations;
  v11[0] = (__m128i)this->_M_registrations;
  ptr = v11[0].m128i_i64[0];
  this->_M_registrations = 0;
  std::mutex::unlock(&this->_M_listLock);
  v4 = (volatile signed __int64 **)_mm_load_si128(v11).m128i_u64[0];
  if ( v4 )
  {
    do
    {
      v5 = *v4;
      _InterlockedExchange64(*v4 + 2, 2);
      if ( !_InterlockedSub64(v5 + 1, 1u) )
        (*(void (__fastcall **)(volatile signed __int64 *))(*v5 + 16))(v5);
      v4 = (volatile signed __int64 **)v4[1];
    }
    while ( v4 );
    v6 = (_QWORD *)ptr;
    if ( ptr )
    {
      do
      {
        v7 = (_QWORD *)v6[1];
        free(v6);
        v6 = v7;
      }
      while ( v7 );
    }
  }
  M_begin = p_M_registrations->_M_begin;
  if ( p_M_registrations->_M_begin )
  {
    do
    {
      M_next = M_begin->_M_next;
      free(M_begin);
      M_begin = M_next;
    }
    while ( M_next );
  }
  std::mutex::~mutex(p_M_listLock);
  std::condition_variable::~condition_variable(&this->_M_cancelComplete._condition);
  std::mutex::~mutex(&this->_M_cancelComplete._lock);
  this->_vptr$_RefCounter = (int (**)(void))off_29B9788;
}


// Address: 0x2570140 | Name: _ZN4pplx7details23_CancellationTokenStateD0Ev
void __fastcall pplx::details::_CancellationTokenState::~_CancellationTokenState(
        pplx::details::_CancellationTokenState *this)
{
  pplx::details::_CancellationTokenState::~_CancellationTokenState(this);
  operator delete(this);
}


// Address: 0x2570160 | Name: _ZN4pplx7details23_CancellationTokenState26TokenRegistrationContainerD2Ev
void __fastcall pplx::details::_CancellationTokenState::TokenRegistrationContainer::~TokenRegistrationContainer(
        pplx::details::_CancellationTokenState::TokenRegistrationContainer *this)
{
  pplx::details::_CancellationTokenState::TokenRegistrationContainer::Node *M_begin; // rdi
  pplx::details::_CancellationTokenState::TokenRegistrationContainer::_Node *M_next; // rbx

  M_begin = this->_M_begin;
  if ( M_begin )
  {
    do
    {
      M_next = M_begin->_M_next;
      free(M_begin);
      M_begin = M_next;
    }
    while ( M_next );
  }
}


// Address: 0x2570230 | Name: _ZN4pplx7details23_CancellationTokenState7_CancelEv
void __fastcall pplx::details::_CancellationTokenState::_Cancel(pplx::details::_CancellationTokenState *this)
{
  _QWORD *v1; // rdi
  _QWORD *v2; // rbx
  void *ptr[2]; // [rsp+0h] [rbp-28h] BYREF

  if ( !_InterlockedCompareExchange64(&this->_M_stateFlag.__a_, 1, 0) )
  {
    *(_OWORD *)ptr = 0;
    std::mutex::lock(&this->_M_listLock);
    *(pplx::details::_CancellationTokenState::TokenRegistrationContainer *)ptr = this->_M_registrations;
    this->_M_registrations = 0;
    std::mutex::unlock(&this->_M_listLock);
    pplx::details::_CancellationTokenState::TokenRegistrationContainer::for_each<pplx::details::_CancellationTokenState::_Cancel(void)::{lambda(pplx::details::_CancellationTokenRegistration *)#1}>(ptr);
    _InterlockedExchange64(&this->_M_stateFlag.__a_, 2);
    std::mutex::lock(&this->_M_cancelComplete._lock);
    this->_M_cancelComplete._signaled = 1;
    std::condition_variable::notify_all(&this->_M_cancelComplete._condition);
    std::mutex::unlock(&this->_M_cancelComplete._lock);
    v1 = ptr[0];
    if ( ptr[0] )
    {
      do
      {
        v2 = (_QWORD *)v1[1];
        free(v1);
        v1 = v2;
      }
      while ( v2 );
    }
  }
}


// Address: 0x2570310 | Name: _ZN4pplx7details23_CancellationTokenState26TokenRegistrationContainer8for_eachIZNS1_7_CancelEvEUlPNS0_30_CancellationTokenRegistrationEE_EEvT_
__int64 __fastcall pplx::details::_CancellationTokenState::TokenRegistrationContainer::for_each<pplx::details::_CancellationTokenState::_Cancel(void)::{lambda(pplx::details::_CancellationTokenRegistration *)#1}>(
        __int64 *a1)
{
  __int64 i; // rbx
  volatile signed __int64 *v2; // r15
  signed __int64 CurrentThreadId; // r14
  __int64 result; // rax
  __int64 v5; // r14

  for ( i = *a1; i; i = *(_QWORD *)(i + 8) )
  {
    v2 = *(volatile signed __int64 **)i;
    CurrentThreadId = pplx::details::platform::GetCurrentThreadId();
    result = _InterlockedCompareExchange64(v2 + 2, CurrentThreadId, 0);
    if ( !result )
    {
      (*(void (__fastcall **)(volatile signed __int64 *))(*v2 + 24))(v2);
      result = _InterlockedCompareExchange64(v2 + 2, 3, CurrentThreadId);
      if ( result == 2 )
      {
        v5 = *((_QWORD *)v2 + 3);
        std::mutex::lock((std::mutex *)v5);
        *(_BYTE *)(v5 + 88) = 1;
        std::condition_variable::notify_all((std::condition_variable *)(v5 + 40));
        result = std::mutex::unlock((std::mutex *)v5);
      }
    }
    if ( !_InterlockedSub64(v2 + 1, 1u) )
      result = (*(__int64 (__fastcall **)(volatile signed __int64 *))(*v2 + 16))(v2);
  }
  return result;
}


// Address: 0x2590a40 | Name: _ZN4pplx7details26_CancellationTokenCallbackIZNS0_18_JoinAllTokens_AddERKNS_25cancellation_token_sourceEPNS0_23_CancellationTokenStateEEUlvE_ED2Ev
void __fastcall pplx::details::_CancellationTokenCallback<pplx::details::_JoinAllTokens_Add(pplx::cancellation_token_source const&,pplx::details::_CancellationTokenState *)::{lambda(void)#1}>::~_CancellationTokenCallback(
        pplx::details::_CancellationTokenCallback<(lambda at _opt_buildagent_work_trunk_deploy_nbsninja_rcc_Client_ThirdParty_cpprestsdk_Release_include_pplx_pplxtasks_h:6305:35)> *this)
{
  pplx::cancellation_token_source::_ImplType M_Impl; // rdi

  this->_vptr$_RefCounter = (int (**)(void))&off_29BD7D8;
  M_Impl = this->_M_function._MergedSrc._M_Impl;
  if ( M_Impl && !_InterlockedSub64(&M_Impl->_M_refCount.__a_, 1u) )
    (*((void (__fastcall **)(pplx::cancellation_token_source::_ImplType))M_Impl->_vptr$_RefCounter + 2))(M_Impl);
  this->_vptr$_RefCounter = (int (**)(void))off_29B9788;
}


// Address: 0x2590a80 | Name: _ZN4pplx7details26_CancellationTokenCallbackIZNS0_18_JoinAllTokens_AddERKNS_25cancellation_token_sourceEPNS0_23_CancellationTokenStateEEUlvE_ED0Ev
void __fastcall pplx::details::_CancellationTokenCallback<pplx::details::_JoinAllTokens_Add(pplx::cancellation_token_source const&,pplx::details::_CancellationTokenState *)::{lambda(void)#1}>::~_CancellationTokenCallback(
        pplx::details::_CancellationTokenCallback<(lambda at _opt_buildagent_work_trunk_deploy_nbsninja_rcc_Client_ThirdParty_cpprestsdk_Release_include_pplx_pplxtasks_h:6305:35)> *this)
{
  pplx::cancellation_token_source::_ImplType M_Impl; // rdi

  this->_vptr$_RefCounter = (int (**)(void))&off_29BD7D8;
  M_Impl = this->_M_function._MergedSrc._M_Impl;
  if ( M_Impl && !_InterlockedSub64(&M_Impl->_M_refCount.__a_, 1u) )
    (*((void (__fastcall **)(pplx::cancellation_token_source::_ImplType))M_Impl->_vptr$_RefCounter + 2))(M_Impl);
  operator delete(this);
}


// Address: 0x2590ac0 | Name: _ZN4pplx7details26_CancellationTokenCallbackIZNS0_18_JoinAllTokens_AddERKNS_25cancellation_token_sourceEPNS0_23_CancellationTokenStateEEUlvE_E5_ExecEv
void __fastcall pplx::details::_CancellationTokenCallback<pplx::details::_JoinAllTokens_Add(pplx::cancellation_token_source const&,pplx::details::_CancellationTokenState *)::{lambda(void)#1}>::_Exec(
        pplx::details::_CancellationTokenCallback<(lambda at _opt_buildagent_work_trunk_deploy_nbsninja_rcc_Client_ThirdParty_cpprestsdk_Release_include_pplx_pplxtasks_h:6305:35)> *this)
{
  pplx::details::_CancellationTokenState::_Cancel(this->_M_function._MergedSrc._M_Impl);
}


// Address: 0x26bcb10 | Name: _ZN4pplx7details26_CancellationTokenCallbackIZZN3web4http6client7details12asio_context13start_requestEvENKUlNSt3__110shared_ptrIS6_EEE_clES9_EUlvE_ED2Ev
void __fastcall pplx::details::_CancellationTokenCallback<web::http::client::details::asio_context::start_request(void)::{lambda(std::shared_ptr<web::http::client::details::asio_context>)#1}::operator() const(std::shared_ptr<web::http::client::details::asio_context>)::{lambda(void)#1}>::~_CancellationTokenCallback(
        pplx::details::_CancellationTokenCallback<(lambda at _opt_buildagent_work_trunk_deploy_nbsninja_rcc_Client_ThirdParty_cpprestsdk_Release_src_http_client_http_client_asio_cpp:702:106)> *this)
{
  std::__shared_weak_count *cntrl; // rdi

  this->_vptr$_RefCounter = (int (**)(void))&off_29C7938;
  cntrl = this->_M_function.ctx_weak.__cntrl_;
  if ( cntrl )
    std::__shared_weak_count::__release_weak(cntrl);
  this->_vptr$_RefCounter = (int (**)(void))off_29B9788;
}


// Address: 0x26bcb40 | Name: _ZN4pplx7details26_CancellationTokenCallbackIZZN3web4http6client7details12asio_context13start_requestEvENKUlNSt3__110shared_ptrIS6_EEE_clES9_EUlvE_ED0Ev
void __fastcall pplx::details::_CancellationTokenCallback<web::http::client::details::asio_context::start_request(void)::{lambda(std::shared_ptr<web::http::client::details::asio_context>)#1}::operator() const(std::shared_ptr<web::http::client::details::asio_context>)::{lambda(void)#1}>::~_CancellationTokenCallback(
        pplx::details::_CancellationTokenCallback<(lambda at _opt_buildagent_work_trunk_deploy_nbsninja_rcc_Client_ThirdParty_cpprestsdk_Release_src_http_client_http_client_asio_cpp:702:106)> *this)
{
  std::__shared_weak_count *cntrl; // rdi

  this->_vptr$_RefCounter = (int (**)(void))&off_29C7938;
  cntrl = this->_M_function.ctx_weak.__cntrl_;
  if ( cntrl )
    std::__shared_weak_count::__release_weak(cntrl);
  operator delete(this);
}


// Address: 0x26bcb70 | Name: _ZN4pplx7details26_CancellationTokenCallbackIZZN3web4http6client7details12asio_context13start_requestEvENKUlNSt3__110shared_ptrIS6_EEE_clES9_EUlvE_E5_ExecEv
void __fastcall pplx::details::_CancellationTokenCallback<web::http::client::details::asio_context::start_request(void)::{lambda(std::shared_ptr<web::http::client::details::asio_context>)#1}::operator() const(std::shared_ptr<web::http::client::details::asio_context>)::{lambda(void)#1}>::_Exec(
        pplx::details::_CancellationTokenCallback<(lambda at _opt_buildagent_work_trunk_deploy_nbsninja_rcc_Client_ThirdParty_cpprestsdk_Release_src_http_client_http_client_asio_cpp:702:106)> *this)
{
  std::__shared_weak_count *cntrl; // rdi
  volatile signed __int64 *v3; // rax
  volatile signed __int64 *v4; // r15
  web::http::client::details::asio_connection **ptr; // rax

  cntrl = this->_M_function.ctx_weak.__cntrl_;
  if ( cntrl )
  {
    v3 = (volatile signed __int64 *)std::__shared_weak_count::lock(cntrl);
    if ( v3 )
    {
      v4 = v3;
      ptr = (web::http::client::details::asio_connection **)this->_M_function.ctx_weak.__ptr_;
      if ( ptr )
        web::http::client::details::asio_connection::close(ptr[40]);
      if ( !_InterlockedExchangeAdd64(v4 + 1, 0xFFFFFFFFFFFFFFFFLL) )
      {
        (*(void (__fastcall **)(volatile signed __int64 *))(*v4 + 16))(v4);
        std::__shared_weak_count::__release_weak((std::__shared_weak_count *)v4);
      }
    }
  }
}


