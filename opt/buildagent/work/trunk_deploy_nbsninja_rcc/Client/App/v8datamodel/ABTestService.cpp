// Address: 0x1c88d40 | Name: _ZN3RBX13ABTestServiceC2Ev
void __fastcall RBX::ABTestService::ABTestService(RBX::ABTestService *this)
{
  char v1; // [rsp+0h] [rbp-38h] BYREF
  char v2[15]; // [rsp+1h] [rbp-37h] BYREF
  void *ptr; // [rsp+10h] [rbp-28h]

  RBX::Instance::Instance(this);
  this->isPublic = 1;
  this->_vptr$EventSource = (int (**)(void))&off_297F3D8;
  this->descriptor = Class_getDescriptorPtr(this);
  this->_vptr$EventSource = (int (**)(void))off_297F110;
  boost::mutex::mutex(&this->currentRequestMutex);
  this->currentHttpRequest = 0;
  *(_OWORD *)&this->currentRequestUserId = 0xFFFFFFFFFFFFFFFFLL;
  ptr = 0;
  v1 = 26;
  strcpy(v2, "ABTestService");
  v2[14] = 0;
  (*((void (__fastcall **)(RBX::ABTestService *, char *))this->_vptr$EventSource + 14))(this, &v1);
  if ( (v1 & 1) != 0 )
    operator delete(ptr);
}


// Address: 0x1c88e60 | Name: _ZN3RBX13ABTestService19initializeForUserIdEl
void __fastcall RBX::ABTestService::initializeForUserId(RBX::ABTestService *this, int64_t userId)
{
  RBX::ABTestController *v4; // rbx
  bool v5; // zf
  boost::detail::sp_counted_base *v6; // rbx
  boost::detail::sp_counted_base *pi; // r12
  RBX::HttpRequest *v8; // r13
  char v9; // bp
  int64_t v10; // r15
  signed __int32 use_count; // eax
  signed __int32 v12; // ett
  RBX::HttpRequest *px; // rax
  unsigned __int8 *v14; // rsi
  unsigned __int64 v15; // rdx
  unsigned __int64 v16; // rdx
  char *v17; // rsi
  unsigned __int64 v18; // r8
  char *v19; // rcx
  boost::detail::sp_counted_base *v20; // rdi
  boost::mutex *m; // rbx
  int (**v22)(void); // rbp
  std::function<void (RBX::HttpErrorCode,RBX::HttpResponse &)>::__base *v23; // rax
  __int64 v24; // rdi
  boost::detail::sp_counted_base *v25; // [rsp+8h] [rbp-90h]
  RBX::HttpRequest *v26; // [rsp+10h] [rbp-88h]
  boost::unique_lock<boost::mutex> v27; // [rsp+18h] [rbp-80h] BYREF
  __int64 v28; // [rsp+28h] [rbp-70h]
  RBX::HttpCallback newUrl; // [rsp+30h] [rbp-68h] BYREF
  unsigned __int64 v30; // [rsp+60h] [rbp-38h]

  v30 = __readfsqword(0x28u);
  if ( byte_2A9C2F4 )
    FLog::FastLogFormatted(byte_2A9C2F4, "ABTest - initialized with userId %lld", userId);
  if ( !stru_2A9C2E0.value )
  {
    RBX::ABTestService::initializeForUserId_DEP(this, userId);
    return;
  }
  if ( !stru_2A9C2C8.value )
  {
    RBX::ABTest::initializeForUserId(userId);
    return;
  }
  v4 = RBX::ABTestController::instance();
  if ( userId > 0 )
  {
    v27.m = &this->currentRequestMutex;
    v27.is_locked = 0;
    boost::unique_lock<boost::mutex>::lock(&v27);
    v5 = this->currentRequestUserId == userId;
    v28 = (__int64)v4;
    if ( v5 )
    {
      if ( byte_2A9C2F4 )
      {
        v6 = 0;
        pi = 0;
        FLog::FastLogFormatted(
          byte_2A9C2F4,
          "ABTest - Initialized with userId matching outstanding request userId = %lld.",
          userId);
        v8 = 0;
        v26 = 0;
        v9 = 0;
        v10 = 0;
        if ( !v27.is_locked )
          goto LABEL_47;
      }
      else
      {
        v8 = 0;
        v6 = 0;
        v26 = 0;
        pi = 0;
        v9 = 0;
        v10 = 0;
        if ( !v27.is_locked )
          goto LABEL_47;
      }
    }
    else
    {
      pi = this->currentHttpRequest.pn.pi_;
      if ( pi )
      {
        use_count = pi->use_count_;
        v26 = 0;
        while ( use_count )
        {
          v12 = use_count;
          use_count = _InterlockedCompareExchange(&pi->use_count_, use_count + 1, use_count);
          if ( v12 == use_count )
          {
            px = (RBX::HttpRequest *)this->currentHttpRequest.px;
            goto LABEL_23;
          }
        }
        pi = 0;
      }
      else
      {
        px = 0;
LABEL_23:
        v26 = px;
      }
      RBX::ABTestController::clearUserVariations(v4);
      RBX::HttpRequest::create();
      v8 = *(RBX::HttpRequest **)newUrl.__buf_.__lx;
      v6 = *(boost::detail::sp_counted_base **)&newUrl.__buf_.__lx[8];
      RBX::HttpRequest::setTimeout(*(RBX::HttpRequest **)newUrl.__buf_.__lx, dword_2867D20);
      RBX::HttpRequest::setMethodPost(v8);
      ApiABTestingUrlConstruction::constructEnrollUrl((ApiABTestingUrlConstruction *)&newUrl);
      if ( (newUrl.__buf_.__lx[0] & 1) != 0 )
      {
        v14 = *(unsigned __int8 **)&newUrl.__buf_.__lx[16];
        v15 = *(_QWORD *)&newUrl.__buf_.__lx[8];
      }
      else
      {
        v15 = (unsigned __int64)newUrl.__buf_.__lx[0] >> 1;
        v14 = &newUrl.__buf_.__lx[1];
      }
      RBX::HttpRequest::setUrl(v8, (boost::string_view)__PAIR128__(v15, (unsigned __int64)v14));
      if ( (newUrl.__buf_.__lx[0] & 1) != 0 )
        operator delete(*(void **)&newUrl.__buf_.__lx[16]);
      if ( (xmmword_2A1BD08 & 1) != 0 )
      {
        v16 = *((_QWORD *)&xmmword_2A1BD08 + 1);
        v17 = (char *)qword_2A1BD18;
      }
      else
      {
        v17 = (char *)&xmmword_2A1BD08 + 1;
        v16 = (unsigned __int64)(unsigned __int8)xmmword_2A1BD08 >> 1;
      }
      if ( (xmmword_2A1BEA8 & 1) != 0 )
      {
        v18 = *((_QWORD *)&xmmword_2A1BEA8 + 1);
        v19 = (char *)qword_2A1BEB8;
      }
      else
      {
        v19 = (char *)&xmmword_2A1BEA8 + 1;
        v18 = (unsigned __int64)(unsigned __int8)xmmword_2A1BEA8 >> 1;
      }
      RBX::HttpRequest::setHeader(
        v8,
        (boost::string_view)__PAIR128__(v16, (unsigned __int64)v17),
        (boost::string_view)__PAIR128__(v18, (unsigned __int64)v19));
      RBX::ABTestController::createEnrollmentsJsonForUserId((RBX::ABTestController *)&newUrl, v28);
      RBX::HttpRequest::setBodyData(v8, (const std::string *)&newUrl, 0);
      if ( (newUrl.__buf_.__lx[0] & 1) != 0 )
        operator delete(*(void **)&newUrl.__buf_.__lx[16]);
      this->currentRequestUserId = userId;
      this->currentHttpRequest.px = v8;
      v20 = this->currentHttpRequest.pn.pi_;
      if ( v20 != v6 )
      {
        if ( v6 )
        {
          _InterlockedAdd(&v6->weak_count_, 1u);
          v20 = this->currentHttpRequest.pn.pi_;
        }
        if ( v20 && !_InterlockedSub(&v20->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v20->_vptr$sp_counted_base + 3))(v20);
        this->currentHttpRequest.pn.pi_ = v6;
      }
      v10 = this->currentRequestGenCount + 1;
      this->currentRequestGenCount = v10;
      v9 = 1;
      if ( !v27.is_locked )
        goto LABEL_47;
    }
    boost::mutex::unlock(v27.m);
LABEL_47:
    if ( v9 )
    {
      v25 = v6;
      if ( v26 )
      {
        if ( byte_2A9C2F4 )
          FLog::FastLogFormatted(byte_2A9C2F4, "ABTest - Cancelling previous request.");
        RBX::HttpRequest::abort(v26);
        if ( pi )
        {
          if ( !_InterlockedSub(&pi->use_count_, 1u) )
          {
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
            if ( !_InterlockedSub(&pi->weak_count_, 1u) )
              (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
          }
        }
        pi = 0;
      }
      RBX::weak_from<RBX::ABTestService>(this);
      m = v27.m;
      v22 = *(int (***)(void))&v27.is_locked;
      if ( *(_QWORD *)&v27.is_locked )
        _InterlockedAdd((volatile signed __int32 *)(*(_QWORD *)&v27.is_locked + 12LL), 1u);
      newUrl.__f_ = 0;
      v23 = (std::function<void (RBX::HttpErrorCode,RBX::HttpResponse &)>::__base *)operator new(0x28u);
      v23->_vptr$__base = (int (**)(void))&off_297F5D0;
      v23[1]._vptr$__base = (int (**)(void))m;
      v23[2]._vptr$__base = v22;
      v23[3]._vptr$__base = (int (**)(void))v10;
      v23[4]._vptr$__base = (int (**)(void))v28;
      newUrl.__f_ = v23;
      RBX::HttpRequest::send(v8, &newUrl);
      v6 = v25;
      if ( &newUrl == (RBX::HttpCallback *)newUrl.__f_ )
      {
        (*((void (__fastcall **)(std::function<void (RBX::HttpErrorCode,RBX::HttpResponse &)>::__base *))newUrl.__f_->_vptr$__base
         + 4))(newUrl.__f_);
      }
      else if ( newUrl.__f_ )
      {
        (*((void (**)(void))newUrl.__f_->_vptr$__base + 5))();
      }
      if ( byte_2A9C2F4 )
        FLog::FastLogFormatted(byte_2A9C2F4, "ABTest - New request sent.");
      v24 = *(_QWORD *)&v27.is_locked;
      if ( *(_QWORD *)&v27.is_locked
        && !_InterlockedSub((volatile signed __int32 *)(*(_QWORD *)&v27.is_locked + 12LL), 1u) )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v24 + 24LL))(v24);
      }
    }
    if ( v6 )
    {
      if ( !_InterlockedSub(&v6->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v6->_vptr$sp_counted_base + 2))(v6);
        if ( !_InterlockedSub(&v6->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v6->_vptr$sp_counted_base + 3))(v6);
      }
    }
    if ( pi && !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
    return;
  }
  if ( byte_2870CC0 )
    FLog::FastLogFormatted(byte_2870CC0, "ABTest - Invalid userId = %lld  Forcing tests to initialized state.", userId);
  RBX::ABTestController::forceUserTestsToInitializedState(v4);
}


// Address: 0x1c89490 | Name: _ZN3RBX13ABTestService18getVariantAsStringERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
__int64 __fastcall RBX::ABTestService::getVariantAsString(__int64 a1, __int64 a2, const std::string *a3)
{
  RBX::ABTestController *v4; // rax
  int v5; // ecx
  int v6; // r8d
  int v7; // r9d
  int v9; // [rsp+0h] [rbp-48h] BYREF
  void *v10; // [rsp+8h] [rbp-40h]
  void *ptr; // [rsp+10h] [rbp-38h]
  _BYTE v12[16]; // [rsp+18h] [rbp-30h] BYREF
  void *v13; // [rsp+28h] [rbp-20h]

  if ( stru_2A9C2C8.value )
  {
    v4 = RBX::ABTestController::instance();
    switch ( RBX::ABTestController::getVarationForLua(v4, a3) )
    {
      case RBX::ABTestController::Variation::VARIATION1:
        *(_OWORD *)a1 = 0;
        *(_QWORD *)(a1 + 16) = 0;
        *(_BYTE *)a1 = 20;
        qmemcpy((void *)(a1 + 1), "Variation1", 10);
        goto LABEL_13;
      case RBX::ABTestController::Variation::VARIATION2:
        *(_OWORD *)a1 = 0;
        *(_QWORD *)(a1 + 16) = 0;
        *(_BYTE *)a1 = 20;
        qmemcpy((void *)(a1 + 1), "Variation2", 10);
        goto LABEL_13;
      case RBX::ABTestController::Variation::VARIATION3:
        *(_OWORD *)a1 = 0;
        *(_QWORD *)(a1 + 16) = 0;
        *(_BYTE *)a1 = 20;
        qmemcpy((void *)(a1 + 1), "Variation3", 10);
        goto LABEL_13;
      case RBX::ABTestController::Variation::VARIATION4:
        *(_OWORD *)a1 = 0;
        *(_QWORD *)(a1 + 16) = 0;
        *(_BYTE *)a1 = 20;
        qmemcpy((void *)(a1 + 1), "Variation4", 10);
        goto LABEL_13;
      case RBX::ABTestController::Variation::VARIATION5:
        *(_OWORD *)a1 = 0;
        *(_QWORD *)(a1 + 16) = 0;
        *(_BYTE *)a1 = 20;
        qmemcpy((void *)(a1 + 1), "Variation5", 10);
LABEL_13:
        *(_BYTE *)(a1 + 11) = 0;
        break;
      default:
        *(_OWORD *)a1 = 0;
        *(_QWORD *)(a1 + 16) = 0;
        *(_BYTE *)a1 = 14;
        *(_QWORD *)(a1 + 1) = 0x6C6F72746E6F43LL;
        break;
    }
  }
  else
  {
    std::string::basic_string(v12, a3);
    std::string::basic_string(&v9, v12);
    RBX::ABTestService::getVariantAsString_DEP(a1, (unsigned int)v12, (unsigned int)&v9, v5, v6, v7, v9, v10);
    if ( (v9 & 1) != 0 )
      operator delete(ptr);
    if ( (v12[0] & 1) != 0 )
      operator delete(v13);
  }
  return a1;
}


// Address: 0x1c89680 | Name: _ZN3RBX13ABTestService41waitUntilBrowserTrackerABTestsInitializedEN5boost8functionIFvvEEENS2_IFvNSt3__112basic_stringIcNS5_11char_traitsIcEENS5_9allocatorIcEEEEEEE
void __fastcall RBX::ABTestService::waitUntilBrowserTrackerABTestsInitialized(
        RBX::ABTestService *this,
        boost::function<void ()> *a2)
{
  RBX::ABTestController *v2; // rax
  _QWORD v3[3]; // [rsp+0h] [rbp-18h] BYREF

  if ( stru_2A9C2C8.value )
  {
    v2 = RBX::ABTestController::instance();
    RBX::ABTestController::whenBrowserTrackerTestsInitialized(v2, a2);
  }
  else
  {
    if ( !a2->vtable )
    {
      std::runtime_error::runtime_error((std::runtime_error *)v3, "call to empty boost::function");
      v3[0] = off_2875ED8;
      boost::throw_exception<boost::bad_function_call>((const boost::bad_function_call *)v3);
    }
    (*(void (__fastcall **)(boost::detail::function::function_buffer *))(((unsigned __int64)a2->vtable
                                                                        & 0xFFFFFFFFFFFFFFFELL)
                                                                       + 8))(&a2->functor);
  }
}


// Address: 0x1c89700 | Name: _ZN3RBX13ABTestService31waitUntilUserABTestsInitializedEN5boost8functionIFvvEEENS2_IFvNSt3__112basic_stringIcNS5_11char_traitsIcEENS5_9allocatorIcEEEEEEE
void __fastcall RBX::ABTestService::waitUntilUserABTestsInitialized(
        RBX::ABTestService *this,
        boost::function<void ()> *a2)
{
  RBX::ABTestController *v2; // rax
  _QWORD v3[3]; // [rsp+0h] [rbp-18h] BYREF

  if ( stru_2A9C2C8.value )
  {
    v2 = RBX::ABTestController::instance();
    RBX::ABTestController::whenUserTestsInitialized(v2, a2);
  }
  else
  {
    if ( !a2->vtable )
    {
      std::runtime_error::runtime_error((std::runtime_error *)v3, "call to empty boost::function");
      v3[0] = off_2875ED8;
      boost::throw_exception<boost::bad_function_call>((const boost::bad_function_call *)v3);
    }
    (*(void (__fastcall **)(boost::detail::function::function_buffer *))(((unsigned __int64)a2->vtable
                                                                        & 0xFFFFFFFFFFFFFFFELL)
                                                                       + 8))(&a2->functor);
  }
}


// Address: 0x1c89780 | Name: _ZN3RBX13ABTestService19clearUserVariationsEv
void __fastcall RBX::ABTestService::clearUserVariations(RBX::ABTestService *this)
{
  boost::detail::sp_counted_base *pi; // rbx
  signed __int32 use_count; // eax
  RBX::HttpRequest *px; // r15
  signed __int32 v5; // ett
  boost::detail::sp_counted_base *v6; // rbx
  signed __int32 v7; // eax
  signed __int32 v8; // ett
  RBX::HttpRequest *v9; // rdi
  RBX::ABTestController *v10; // rax
  boost::detail::sp_counted_base *v11; // rdi
  RBX::ABTestController *v12; // rax
  boost::unique_lock<boost::mutex> v13[2]; // [rsp+0h] [rbp-28h] BYREF

  if ( stru_2A9C2C8.value )
  {
    if ( stru_2A9C2E0.value )
    {
      v13[0].m = &this->currentRequestMutex;
      v13[0].is_locked = 0;
      boost::unique_lock<boost::mutex>::lock(v13);
      pi = this->currentHttpRequest.pn.pi_;
      if ( pi )
      {
        use_count = pi->use_count_;
        px = 0;
        while ( use_count )
        {
          v5 = use_count;
          use_count = _InterlockedCompareExchange(&pi->use_count_, use_count + 1, use_count);
          if ( v5 == use_count )
          {
            px = (RBX::HttpRequest *)this->currentHttpRequest.px;
            goto LABEL_21;
          }
        }
        pi = 0;
      }
      else
      {
        px = 0;
      }
LABEL_21:
      v11 = this->currentHttpRequest.pn.pi_;
      this->currentHttpRequest = 0;
      if ( v11 && !_InterlockedSub(&v11->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v11->_vptr$sp_counted_base + 3))(v11);
      this->currentRequestUserId = -1;
      if ( v13[0].is_locked )
        boost::mutex::unlock(v13[0].m);
      if ( px )
        RBX::HttpRequest::abort(px);
      v12 = RBX::ABTestController::instance();
      RBX::ABTestController::clearUserVariations(v12);
      if ( pi && !_InterlockedSub(&pi->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
        if ( !_InterlockedSub(&pi->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
      }
    }
    else
    {
      v13[0].m = &this->currentRequestMutex;
      v13[0].is_locked = 0;
      boost::unique_lock<boost::mutex>::lock(v13);
      v6 = this->currentHttpRequest.pn.pi_;
      if ( v6 )
      {
        v7 = v6->use_count_;
        while ( v7 )
        {
          v8 = v7;
          v7 = _InterlockedCompareExchange(&v6->use_count_, v7 + 1, v7);
          if ( v8 == v7 )
          {
            v9 = (RBX::HttpRequest *)this->currentHttpRequest.px;
            if ( v9 )
              RBX::HttpRequest::abort(v9);
            if ( !_InterlockedSub(&v6->use_count_, 1u) )
            {
              (*((void (__fastcall **)(boost::detail::sp_counted_base *))v6->_vptr$sp_counted_base + 2))(v6);
              if ( !_InterlockedSub(&v6->weak_count_, 1u) )
                (*((void (__fastcall **)(boost::detail::sp_counted_base *))v6->_vptr$sp_counted_base + 3))(v6);
            }
            break;
          }
        }
      }
      this->currentRequestUserId = -1;
      v10 = RBX::ABTestController::instance();
      RBX::ABTestController::clearUserVariations(v10);
      if ( v13[0].is_locked )
        boost::mutex::unlock(v13[0].m);
    }
  }
}


// Address: 0x1c899e0 | Name: _ZN3RBX13ABTestService23initializeForUserId_DEPEl
void __fastcall RBX::ABTestService::initializeForUserId_DEP(RBX::ABTestService *this, int64_t userId)
{
  RBX::ABTestController *v4; // r15
  boost::detail::sp_counted_base *pi; // rbx
  signed __int32 use_count; // eax
  signed __int32 v7; // ett
  RBX::HttpRequest *px; // rdi
  unsigned __int8 *v9; // rsi
  unsigned __int64 v10; // rdx
  unsigned __int64 v11; // rdx
  char *v12; // rsi
  unsigned __int64 v13; // r8
  char *v14; // rcx
  int (**v15)(void); // rbp
  int (**v16)(void); // rbx
  std::function<void (RBX::HttpErrorCode,RBX::HttpResponse &)>::__base *v17; // rax
  boost::detail::sp_counted_base *v18; // rdi
  __int64 v19; // rdi
  RBX::HttpRequest *v20; // [rsp+0h] [rbp-98h]
  boost::detail::sp_counted_base *v21; // [rsp+8h] [rbp-90h]
  boost::unique_lock<boost::mutex> v22; // [rsp+10h] [rbp-88h] BYREF
  int (**v23)(void); // [rsp+20h] [rbp-78h]
  __int64 v24; // [rsp+28h] [rbp-70h]
  RBX::HttpCallback cb; // [rsp+30h] [rbp-68h] BYREF
  unsigned __int64 v26; // [rsp+60h] [rbp-38h]

  v26 = __readfsqword(0x28u);
  if ( stru_2A9C2C8.value )
  {
    v22.m = &this->currentRequestMutex;
    v22.is_locked = 0;
    boost::unique_lock<boost::mutex>::lock(&v22);
    v4 = RBX::ABTestController::instance();
    RBX::ABTestController::clearUserVariations(v4);
    pi = this->currentHttpRequest.pn.pi_;
    if ( pi )
    {
      use_count = pi->use_count_;
      while ( use_count )
      {
        v7 = use_count;
        use_count = _InterlockedCompareExchange(&pi->use_count_, use_count + 1, use_count);
        if ( v7 == use_count )
        {
          px = (RBX::HttpRequest *)this->currentHttpRequest.px;
          if ( px )
            RBX::HttpRequest::abort(px);
          if ( !_InterlockedSub(&pi->use_count_, 1u) )
          {
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
            if ( !_InterlockedSub(&pi->weak_count_, 1u) )
              (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
          }
          break;
        }
      }
    }
    RBX::HttpRequest::create();
    RBX::HttpRequest::setTimeout(v20, dword_2867D20);
    RBX::HttpRequest::setMethodPost(v20);
    ApiABTestingUrlConstruction::constructEnrollUrl((ApiABTestingUrlConstruction *)&cb);
    if ( (cb.__buf_.__lx[0] & 1) != 0 )
    {
      v9 = *(unsigned __int8 **)&cb.__buf_.__lx[16];
      v10 = *(_QWORD *)&cb.__buf_.__lx[8];
    }
    else
    {
      v10 = (unsigned __int64)cb.__buf_.__lx[0] >> 1;
      v9 = &cb.__buf_.__lx[1];
    }
    RBX::HttpRequest::setUrl(v20, (boost::string_view)__PAIR128__(v10, (unsigned __int64)v9));
    if ( (cb.__buf_.__lx[0] & 1) != 0 )
      operator delete(*(void **)&cb.__buf_.__lx[16]);
    if ( (xmmword_2A1BD08 & 1) != 0 )
    {
      v11 = *((_QWORD *)&xmmword_2A1BD08 + 1);
      v12 = (char *)qword_2A1BD18;
    }
    else
    {
      v12 = (char *)&xmmword_2A1BD08 + 1;
      v11 = (unsigned __int64)(unsigned __int8)xmmword_2A1BD08 >> 1;
    }
    if ( (xmmword_2A1BEA8 & 1) != 0 )
    {
      v13 = *((_QWORD *)&xmmword_2A1BEA8 + 1);
      v14 = (char *)qword_2A1BEB8;
    }
    else
    {
      v14 = (char *)&xmmword_2A1BEA8 + 1;
      v13 = (unsigned __int64)(unsigned __int8)xmmword_2A1BEA8 >> 1;
    }
    RBX::HttpRequest::setHeader(
      v20,
      (boost::string_view)__PAIR128__(v11, (unsigned __int64)v12),
      (boost::string_view)__PAIR128__(v13, (unsigned __int64)v14));
    RBX::ABTestController::createEnrollmentsJsonForUserId((RBX::ABTestController *)&cb, (__int64)v4);
    RBX::HttpRequest::setBodyData(v20, (const std::string *)&cb, 0);
    if ( (cb.__buf_.__lx[0] & 1) != 0 )
      operator delete(*(void **)&cb.__buf_.__lx[16]);
    RBX::weak_from<RBX::ABTestService>(this);
    v15 = v23;
    v16 = (int (**)(void))v24;
    if ( v24 )
      _InterlockedAdd((volatile signed __int32 *)(v24 + 12), 1u);
    cb.__f_ = 0;
    v17 = (std::function<void (RBX::HttpErrorCode,RBX::HttpResponse &)>::__base *)operator new(0x28u);
    v17->_vptr$__base = (int (**)(void))&off_297F658;
    v17[1]._vptr$__base = v15;
    v17[2]._vptr$__base = v16;
    v17[3]._vptr$__base = (int (**)(void))userId;
    v17[4]._vptr$__base = (int (**)(void))v4;
    cb.__f_ = v17;
    RBX::HttpRequest::send(v20, &cb);
    if ( &cb == (RBX::HttpCallback *)cb.__f_ )
    {
      (*((void (__fastcall **)(std::function<void (RBX::HttpErrorCode,RBX::HttpResponse &)>::__base *))cb.__f_->_vptr$__base
       + 4))(cb.__f_);
    }
    else if ( cb.__f_ )
    {
      (*((void (**)(void))cb.__f_->_vptr$__base + 5))();
    }
    this->currentRequestUserId = userId;
    this->currentHttpRequest.px = v20;
    v18 = this->currentHttpRequest.pn.pi_;
    if ( v21 != v18 )
    {
      if ( v21 )
      {
        _InterlockedAdd(&v21->weak_count_, 1u);
        v18 = this->currentHttpRequest.pn.pi_;
      }
      if ( v18 && !_InterlockedSub(&v18->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v18->_vptr$sp_counted_base + 3))(v18);
      this->currentHttpRequest.pn.pi_ = v21;
    }
    v19 = v24;
    if ( v24 && !_InterlockedSub((volatile signed __int32 *)(v24 + 12), 1u) )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 24LL))(v19);
    if ( v21 )
    {
      if ( !_InterlockedSub(&v21->use_count_, 1u) )
      {
        (*((void (__fastcall **)())v21->_vptr$sp_counted_base + 2))();
        if ( !_InterlockedSub(&v21->weak_count_, 1u) )
          (*((void (__fastcall **)())v21->_vptr$sp_counted_base + 3))();
      }
    }
    if ( v22.is_locked )
      boost::mutex::unlock(v22.m);
  }
  else
  {
    RBX::ABTest::initializeForUserId(userId);
  }
}


// Address: 0x1c89e20 | Name: _ZN3RBX13ABTestService26respondToUserABTestRequestERNS_16ABTestControllerElNS_13HttpErrorCodeERNS_12HttpResponseE
void __fastcall RBX::ABTestService::respondToUserABTestRequest(
        RBX::ABTestService *this,
        RBX::ABTestController *abTestController,
        int64_t genCount,
        RBX::HttpErrorCode err,
        RBX::HttpResponse *res)
{
  boost::detail::sp_counted_base *pi; // rdi
  boost::unique_lock<boost::mutex> v10; // [rsp+0h] [rbp-38h] BYREF

  v10.m = &this->currentRequestMutex;
  v10.is_locked = 0;
  boost::unique_lock<boost::mutex>::lock(&v10);
  if ( this->currentRequestGenCount != genCount )
    goto LABEL_10;
  if ( err || (unsigned int)(*((_DWORD *)res + 6) - 200) > 0x63 )
  {
    if ( byte_2A9C2F4 )
      FLog::FastLogFormatted(
        byte_2A9C2F4,
        "ABTest - init http-request failed userId = %lld.",
        this->currentRequestUserId);
    goto LABEL_9;
  }
  if ( !RBX::ABTestController::initializeUserTests(abTestController, (RBX::HttpResponse *)((char *)res + 80)) )
  {
    if ( byte_2A9C2F4 )
      FLog::FastLogFormatted(
        byte_2A9C2F4,
        "ABTest - init response body invalid, forcing to initialized state.  userId = %lld",
        this->currentRequestUserId);
LABEL_9:
    RBX::ABTestController::forceUserTestsToInitializedState(abTestController);
    goto LABEL_10;
  }
  if ( byte_2A9C2F4 )
    FLog::FastLogFormatted(byte_2A9C2F4, "ABTest - initialized.  userId = %lld", this->currentRequestUserId);
LABEL_10:
  pi = this->currentHttpRequest.pn.pi_;
  this->currentHttpRequest = 0;
  if ( pi && !_InterlockedSub(&pi->weak_count_, 1u) )
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
  this->currentRequestUserId = -1;
  if ( v10.is_locked )
    boost::mutex::unlock(v10.m);
}


// Address: 0x1c89f80 | Name: _ZN3RBX13ABTestService30respondToUserABTestRequest_DEPERNS_16ABTestControllerElNS_13HttpErrorCodeERNS_12HttpResponseE
void __fastcall RBX::ABTestService::respondToUserABTestRequest_DEP(
        RBX::ABTestService *this,
        RBX::ABTestController *abTestController,
        int64_t userId,
        RBX::HttpErrorCode err,
        RBX::HttpResponse *res)
{
  boost::unique_lock<boost::mutex> v8; // [rsp+0h] [rbp-38h] BYREF

  v8.m = &this->currentRequestMutex;
  v8.is_locked = 0;
  boost::unique_lock<boost::mutex>::lock(&v8);
  if ( this->currentRequestUserId == userId
    && (err
     || (unsigned int)(*((_DWORD *)res + 6) - 200) > 0x63
     || !RBX::ABTestController::initializeUserTests(abTestController, (RBX::HttpResponse *)((char *)res + 80))) )
  {
    RBX::ABTestController::forceUserTestsToInitializedState(abTestController);
  }
  if ( v8.is_locked )
    boost::mutex::unlock(v8.m);
}


// Address: 0x1c8a040 | Name: _ZN3RBX13ABTestService10getVariantENSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
__int64 __fastcall RBX::ABTestService::getVariant(__int64 a1, __int64 a2)
{
  RBX::ABTestManager *v2; // r14
  const char *v3; // r15
  size_t v4; // rax
  size_t v5; // r13
  char *v6; // r12
  size_t v7; // rbx
  bool Value; // bl
  RBX *exception; // r15
  size_t v10; // rax
  size_t v11; // r13
  char *v12; // r12
  size_t v13; // rbx
  unsigned int VarationForTest; // ebx
  const char *v16; // r14
  __int128 v17; // [rsp+0h] [rbp-88h] BYREF
  void *v18; // [rsp+10h] [rbp-78h]
  __int128 dest; // [rsp+20h] [rbp-68h] BYREF
  void *ptr; // [rsp+30h] [rbp-58h]
  __int128 v21; // [rsp+40h] [rbp-48h] BYREF
  char *s; // [rsp+50h] [rbp-38h]

  v2 = (RBX::ABTestManager *)a2;
  v21 = 0;
  s = 0;
  if ( (*(_BYTE *)a2 & 1) != 0 )
    v3 = *(const char **)(a2 + 16);
  else
    v3 = (const char *)(a2 + 1);
  dest = 0;
  ptr = 0;
  v4 = strlen(v3);
  if ( v4 >= 0xFFFFFFFFFFFFFFF0LL )
  {
    std::__basic_string_common<true>::__throw_length_error(&dest);
    goto LABEL_28;
  }
  v5 = v4;
  if ( v4 >= 0x17 )
  {
    v7 = (v4 + 16) & 0xFFFFFFFFFFFFFFF0LL;
    v6 = (char *)operator new(v7);
    ptr = v6;
    *(_QWORD *)&dest = v7 | 1;
    *((_QWORD *)&dest + 1) = v5;
    goto LABEL_9;
  }
  LOBYTE(dest) = 2 * v4;
  v6 = (char *)&dest + 1;
  if ( v4 )
LABEL_9:
    memcpy(v6, v3, v5);
  v6[v5] = 0;
  Value = FLog::GetValue((const std::string *)&dest, (std::string *)&v21, 0);
  if ( (dest & 1) != 0 )
    operator delete(ptr);
  if ( !Value )
  {
LABEL_28:
    exception = (RBX *)__cxa_allocate_exception(0x10u);
    if ( (*(_BYTE *)a2 & 1) == 0 )
    {
      v16 = (const char *)(a2 + 1);
      goto LABEL_32;
    }
LABEL_31:
    v16 = (const char *)*((_QWORD *)v2 + 2);
LABEL_32:
    RBX::runtime_error(exception, "Missing ABTESTUSERIDVARIABLE not defined in C++ code: %s", v16);
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::runtime_error,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
  v2 = RBX::ABTestManager::instance();
  if ( (v21 & 1) != 0 )
    exception = (RBX *)s;
  else
    exception = (RBX *)((char *)&v21 + 1);
  v17 = 0;
  v18 = 0;
  v10 = strlen((const char *)exception);
  if ( v10 >= 0xFFFFFFFFFFFFFFF0LL )
  {
    std::__basic_string_common<true>::__throw_length_error(&v17);
    goto LABEL_31;
  }
  v11 = v10;
  if ( v10 >= 0x17 )
  {
    v13 = (v10 + 16) & 0xFFFFFFFFFFFFFFF0LL;
    v12 = (char *)operator new(v13);
    v18 = v12;
    *(_QWORD *)&v17 = v13 | 1;
    *((_QWORD *)&v17 + 1) = v11;
    goto LABEL_21;
  }
  LOBYTE(v17) = 2 * v10;
  v12 = (char *)&v17 + 1;
  if ( v10 )
LABEL_21:
    memcpy(v12, exception, v11);
  v12[v11] = 0;
  VarationForTest = RBX::ABTestManager::getVarationForTest((__int64)v2, (unsigned __int8 *)&v17);
  if ( (v17 & 1) != 0 )
    operator delete(v18);
  if ( (v21 & 1) != 0 )
    operator delete(s);
  return VarationForTest;
}


// Address: 0x1c8a2b0 | Name: _ZN3RBX13ABTestService22getVariantAsString_DEPENSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
__int64 __fastcall RBX::ABTestService::getVariantAsString_DEP(__int64 a1, __int64 a2, __int64 a3)
{
  int Variant; // ebp
  _BYTE vars0[16]; // [rsp+0h] [rbp+0h] BYREF
  void *ptr; // [rsp+10h] [rbp+10h]

  std::string::basic_string(vars0, a3);
  Variant = RBX::ABTestService::getVariant((__int64)vars0, (__int64)vars0);
  if ( (vars0[0] & 1) != 0 )
    operator delete(ptr);
  switch ( Variant )
  {
    case 0:
      *(_OWORD *)a1 = 0;
      *(_QWORD *)(a1 + 16) = 0;
      *(_BYTE *)a1 = 14;
      *(_QWORD *)(a1 + 1) = 0x6C6F72746E6F43LL;
      return a1;
    case 1:
      *(_OWORD *)a1 = 0;
      *(_QWORD *)(a1 + 16) = 0;
      *(_BYTE *)a1 = 20;
      qmemcpy((void *)(a1 + 1), "Variation1", 10);
      goto LABEL_11;
    case 2:
      *(_OWORD *)a1 = 0;
      *(_QWORD *)(a1 + 16) = 0;
      *(_BYTE *)a1 = 20;
      qmemcpy((void *)(a1 + 1), "Variation2", 10);
      goto LABEL_11;
    case 3:
      *(_OWORD *)a1 = 0;
      *(_QWORD *)(a1 + 16) = 0;
      *(_BYTE *)a1 = 20;
      qmemcpy((void *)(a1 + 1), "Variation3", 10);
      goto LABEL_11;
    case 4:
      *(_OWORD *)a1 = 0;
      *(_QWORD *)(a1 + 16) = 0;
      *(_BYTE *)a1 = 20;
      qmemcpy((void *)(a1 + 1), "Variation4", 10);
      goto LABEL_11;
    case 5:
      *(_OWORD *)a1 = 0;
      *(_QWORD *)(a1 + 16) = 0;
      *(_BYTE *)a1 = 20;
      qmemcpy((void *)(a1 + 1), "Variation5", 10);
LABEL_11:
      *(_BYTE *)(a1 + 11) = 0;
      break;
    default:
      *(_OWORD *)a1 = 0;
      *(_QWORD *)(a1 + 16) = 0;
      *(_BYTE *)a1 = 22;
      *(_QWORD *)(a1 + 1) = 0x6C6F726E45746F4ELL;
      *(_DWORD *)(a1 + 9) = (_DWORD)&unk_64656C;
      break;
  }
  return a1;
}


// Address: 0x1c8a440 | Name: _Z22Class_getDescriptorPtrPN3RBX13ABTestServiceE
RBX::Reflection::ClassDescriptor *__fastcall Class_getDescriptorPtr(RBX::ABTestService *a1)
{
  RBX::Reflection::ClassDescriptor *result; // rax
  RBX::Reflection::ClassDescriptor *v2; // rax
  RBX::Reflection::ClassDescriptor::Attributes attributes; // [rsp+0h] [rbp-48h]
  int v4; // [rsp+19h] [rbp-2Fh]
  __int16 v5; // [rsp+1Dh] [rbp-2Bh]
  char v6; // [rsp+1Fh] [rbp-29h]
  unsigned __int64 v7; // [rsp+20h] [rbp-28h]
  __int64 v8; // [rsp+30h] [rbp-18h]

  result = qword_2A9C558;
  if ( !qword_2A9C558 )
  {
    if ( !(_BYTE)byte_2A9C8A0 )
    {
      if ( __cxa_guard_acquire(&byte_2A9C8A0) )
      {
        v2 = RBX::Instance::classDescriptor();
        LOBYTE(v7) = 0;
        *(_DWORD *)((char *)&v7 + 1) = v4;
        *(_WORD *)((char *)&v7 + 5) = v5;
        HIBYTE(v7) = v6;
        LODWORD(v8) = 1;
        *(_QWORD *)&attributes.flags = v8;
        attributes.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)v7;
        RBX::Reflection::ClassDescriptor::ClassDescriptor(
          (RBX::Reflection::ClassDescriptor *)&unk_2A9C560,
          v2,
          "ABTestService",
          1,
          attributes,
          RBX::Security::Permissions::RobloxScript,
          0);
        stru_2A9C898._vptr$ICreator = (int (**)(void))&off_297F348;
        RBX::Creatable<RBX::Instance>::setCreator(qword_2A9C568, &stru_2A9C898);
        __cxa_atexit(
          (void (*)(void *))RBX::ClassRegistrar<RBX::ABTestService,true>::~ClassRegistrar,
          &unk_2A9C560,
          &dso_handle);
        __cxa_guard_release(&byte_2A9C8A0);
      }
    }
    result = (RBX::Reflection::ClassDescriptor *)&unk_2A9C560;
    qword_2A9C558 = (RBX::Reflection::ClassDescriptor *)&unk_2A9C560;
  }
  return result;
}


// Address: 0x1c8a5a0 | Name: _Z16Class_getNamePtrPN3RBX13ABTestServiceE
const RBX::Name *__fastcall Class_getNamePtr(RBX::ABTestService *a1)
{
  const RBX::Name *result; // rax

  result = (const RBX::Name *)qword_2A9C8A8;
  if ( !qword_2A9C8A8 )
  {
    result = (const RBX::Name *)*((_QWORD *)Class_getDescriptorPtr(a1) + 1);
    qword_2A9C8A8 = (RBX::ABTestService *)result;
  }
  return result;
}


// Address: 0x1c8b8a0 | Name: _GLOBAL__sub_I_ABTestService.cpp
void __cdecl GLOBAL__sub_I_ABTestService_cpp()
{
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Reflection::ClassDescriptor *v1; // rax
  RBX::Reflection::ClassDescriptor *v2; // rax
  RBX::Reflection::ClassDescriptor *v3; // rax
  unsigned __int64 v4; // [rsp+18h] [rbp-20h]
  RBX::Reflection::Descriptor::Attributes v5; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v6; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v7; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v8; // 0:r8.1,8:r9.8

  qword_2A9C2B0 = (__int64)boost::system::generic_category();
  qword_2A9C2B8 = (__int64)boost::system::generic_category();
  qword_2A9C2C0 = (__int64)boost::system::system_category();
  stru_2A9C2C8.value = 0;
  stru_2A9C2C8.name = "NewABTestFramework2";
  dword_2A9C2D8 = FLog::RegisterFlag("NewABTestFramework2", &stru_2A9C2C8, FastVarType::FASTVARTYPE_STATIC);
  dword_2A9C2DC = FLog::RegisterInt(
                    (const char *)&stru_41415F.partAncestorChangedConnection[1].con.weak_slot.p_ + 2,
                    &dword_2867D20,
                    FastVarType::FASTVARTYPE_STATIC);
  stru_2A9C2E0.value = 0;
  stru_2A9C2E0.name = "ABTestLoadingDeadlockFix";
  dword_2A9C2F0 = FLog::RegisterFlag("ABTestLoadingDeadlockFix", &stru_2A9C2E0, FastVarType::FASTVARTYPE_STATIC);
  dword_2A9C2F8 = FLog::RegisterLogGroup((const char *)&stru_3FA53A, &byte_2A9C2F4, FastVarType::FASTVARTYPE_STATIC);
  DescriptorPtr = Class_getDescriptorPtr((RBX::ABTestService *)&stru_3FA53A);
  v5.isDeprecated = 0;
  v5.preferred = 0;
  RBX::Reflection::FunctionDescriptor::FunctionDescriptor(
    (RBX::Reflection::FunctionDescriptor *)qword_2A9C300,
    DescriptorPtr,
    "InitializeForUserId",
    RBX::Security::Permissions::LocalUser,
    v5);
  qword_2A9C300[0] = &off_297F288;
  qword_2A9C368 = (__int64)RBX::ABTestService::initializeForUserId;
  xmmword_2A9C370 = 0;
  RBX::Reflection::BoundFuncDesc<RBX::ABTestService,void ()(long),1>::declareSignature(
    (RBX::Reflection::BoundFuncDesc<RBX::ABTestService,void (long),1> *)qword_2A9C300,
    "userId");
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::ABTestService,void ()(long),1>::~BoundFuncDesc,
    qword_2A9C300,
    &dso_handle);
  LOBYTE(v4) = 0;
  RBX::Reflection::BoundFuncDesc<RBX::ABTestService,std::string ()(std::string const&),1>::BoundFuncDesc(
    (RBX::Reflection::BoundFuncDesc<RBX::ABTestService,std::string (const std::string &),1> *)&unk_2A9C380,
    (RBX::Reflection::BoundFuncDesc<RBX::ABTestService,std::string (const std::string &),1>::FunctionPtr)RBX::ABTestService::getVariantAsString,
    0,
    "GetVariant",
    (RBX::Security::Permissions)"name",
    (RBX::Reflection::Descriptor::Attributes)v4);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::ABTestService,std::string ()(std::string const&),1>::~BoundFuncDesc,
    &unk_2A9C380,
    &dso_handle);
  v1 = Class_getDescriptorPtr((RBX::ABTestService *)RBX::Reflection::BoundFuncDesc<RBX::ABTestService,std::string ()(std::string const&),1>::~BoundFuncDesc);
  v6.isDeprecated = 0;
  v6.preferred = 0;
  RBX::Reflection::YieldFunctionDescriptor::YieldFunctionDescriptor(
    (RBX::Reflection::YieldFunctionDescriptor *)&qword_2A9C400,
    v1,
    "WaitUntilBrowserTrackerABTestsInitialized",
    RBX::Security::Permissions::LocalUser,
    v6);
  qword_2A9C400 = &off_297F518;
  xmmword_2A9C460 = (unsigned __int64)RBX::ABTestService::waitUntilBrowserTrackerABTestsInitialized;
  qword_2A9C440 = (__int64)RBX::Reflection::Type::getSingleton<void>();
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::YieldFunctionDescriptor::~YieldFunctionDescriptor,
    &qword_2A9C400,
    &dso_handle);
  v2 = Class_getDescriptorPtr((RBX::ABTestService *)RBX::Reflection::YieldFunctionDescriptor::~YieldFunctionDescriptor);
  v7.isDeprecated = 0;
  v7.preferred = 0;
  RBX::Reflection::YieldFunctionDescriptor::YieldFunctionDescriptor(
    (RBX::Reflection::YieldFunctionDescriptor *)qword_2A9C470,
    v2,
    "WaitUntilUserABTestsInitialized",
    RBX::Security::Permissions::LocalUser,
    v7);
  qword_2A9C470[0] = &off_297F518;
  xmmword_2A9C4D0 = (unsigned __int64)RBX::ABTestService::waitUntilUserABTestsInitialized;
  qword_2A9C4B0 = (__int64)RBX::Reflection::Type::getSingleton<void>();
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::YieldFunctionDescriptor::~YieldFunctionDescriptor,
    qword_2A9C470,
    &dso_handle);
  v3 = Class_getDescriptorPtr((RBX::ABTestService *)RBX::Reflection::YieldFunctionDescriptor::~YieldFunctionDescriptor);
  v8.isDeprecated = 0;
  v8.preferred = 0;
  RBX::Reflection::FunctionDescriptor::FunctionDescriptor(
    (RBX::Reflection::FunctionDescriptor *)qword_2A9C4E0,
    v3,
    "ClearUserVariations",
    RBX::Security::Permissions::LocalUser,
    v8);
  qword_2A9C4E0[0] = &off_297F578;
  xmmword_2A9C548 = (unsigned __int64)RBX::ABTestService::clearUserVariations;
  qword_2A9C520 = (__int64)RBX::Reflection::Type::getSingleton<void>();
  __cxa_atexit((void (*)(void *))RBX::Reflection::FunctionDescriptor::~FunctionDescriptor, qword_2A9C4E0, &dso_handle);
  ((void (__fastcall *)(RBX::AutoClassRegistrar *))Class_getDescriptor<RBX::ABTestService>)(&autoClassRegistrar_0);
}


