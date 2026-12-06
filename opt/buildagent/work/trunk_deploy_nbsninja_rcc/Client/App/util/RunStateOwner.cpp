// Address: 0x1309b40 | Name: _ZN3RBX10Reflection8EnumDescINS_10RunService14RenderPriorityEEC2Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::RunService::RenderPriority>::EnumDesc(
        RBX::Reflection::EnumDesc<RBX::RunService::RenderPriority> *this)
{
  RBX::Reflection::EnumDescriptor::EnumDescriptor(this, "RenderPriority");
  *(_QWORD *)this = &off_28A7A98;
  RBX::Reflection::EnumDescriptor::_addPairs(this, &stru_28A7AD0, 5);
}


// Address: 0x1309b90 | Name: _ZN3RBX10RunService36getOrCreateScriptRenderSteppedSignalEb
rbx::signal<void (double)> *__fastcall RBX::RunService::getOrCreateScriptRenderSteppedSignal(
        RBX::RunService *this,
        bool create)
{
  std::runtime_error *exception; // rbx
  RBX::Security::Identity identity; // [rsp+8h] [rbp-20h] BYREF

  identity = RBX::Security::Context::current().identity;
  if ( !RBX::Security::Context::isInRole(&identity, RBX::Security::Permissions::Plugin)
    && create
    && !RBX::Players::frontendProcessing(this, 1) )
  {
    exception = (std::runtime_error *)__cxa_allocate_exception(0x10u);
    std::runtime_error::runtime_error(exception, "RenderStepped event can only be used from local scripts");
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::runtime_error,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
  return &this->scriptRenderSteppedSignal;
}


// Address: 0x1309c30 | Name: _ZN3RBX10RunService33unbindFunctionFromRenderStepEarlyENSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
void __fastcall RBX::RunService::unbindFunctionFromRenderStepEarly(__int64 a1, unsigned __int8 *a2)
{
  _QWORD *v2; // rbp
  int v4; // ecx
  unsigned __int8 *v5; // rax
  const std::pair<std::string,RBX::Lua::WeakFunctionRef> *v6; // r15
  unsigned __int8 *v7; // r14
  unsigned __int64 v8; // r13
  size_t v9; // rbx
  unsigned __int64 v10; // rax
  unsigned __int8 *v11; // rsi
  unsigned __int64 v12; // rax
  __int64 v13; // rcx
  std::vector<std::pair<std::string,RBX::Lua::WeakFunctionRef>>::const_iterator v14; // rdx
  std::vector<std::pair<std::string,RBX::Lua::WeakFunctionRef>>::const_iterator v15; // rbx
  unsigned __int8 *v16; // r13
  size_t v17; // rdx
  unsigned __int64 v18; // rdi
  unsigned __int8 *v19; // rsi
  __int64 v20; // rcx
  unsigned __int64 v21; // r15
  _QWORD *v22; // rdx
  int v23; // r15d
  _QWORD *v24; // rax
  __int64 v25; // rbp
  bool v26; // zf
  const char *v27; // r12
  unsigned __int8 *v28; // [rsp+8h] [rbp-50h]
  unsigned __int8 *v29; // [rsp+10h] [rbp-48h]
  _QWORD *v30; // [rsp+18h] [rbp-40h]
  int v31; // [rsp+20h] [rbp-38h]

  v2 = *(_QWORD **)(a1 + 208);
  v30 = (_QWORD *)(a1 + 216);
  if ( v2 == (_QWORD *)(a1 + 216) )
    return;
  v29 = a2 + 1;
  v4 = 0;
  do
  {
    v31 = v4;
    v5 = (unsigned __int8 *)v2[5];
    v6 = (const std::pair<std::string,RBX::Lua::WeakFunctionRef> *)v2[6];
    v7 = v5;
    v28 = v5;
    if ( v5 != (unsigned __int8 *)v6 )
    {
      v8 = *a2;
      if ( (v8 & 1) != 0 )
        v9 = *((_QWORD *)a2 + 1);
      else
        v9 = v8 >> 1;
      v7 = (unsigned __int8 *)v2[5];
      while ( 1 )
      {
        v10 = *v7;
        if ( (v10 & 1) != 0 )
        {
          if ( *((_QWORD *)v7 + 1) != v9 )
            goto LABEL_22;
        }
        else if ( v10 >> 1 != v9 )
        {
          goto LABEL_22;
        }
        v11 = v29;
        if ( (v8 & 1) != 0 )
          v11 = (unsigned __int8 *)*((_QWORD *)a2 + 2);
        if ( (v10 & 1) != 0 )
        {
          if ( !v9 || !memcmp(*((const void **)v7 + 2), v11, v9) )
          {
LABEL_24:
            v5 = v28;
            break;
          }
        }
        else
        {
          if ( !v9 )
            goto LABEL_24;
          v12 = v10 >> 1;
          v13 = 0;
          while ( v7[v13 + 1] == v11[v13] )
          {
            if ( v12 == ++v13 )
              goto LABEL_24;
          }
        }
LABEL_22:
        v7 += 80;
        if ( v7 == (unsigned __int8 *)v6 )
        {
          v14.__i = v6;
          v15.__i = v6;
          goto LABEL_50;
        }
      }
    }
    if ( v7 == (unsigned __int8 *)v6 || (v16 = v7 + 80, v7 + 80 == (unsigned __int8 *)v6) )
    {
      v14.__i = v6;
      v15.__i = (std::__wrap_iter<const std::pair<std::string,RBX::Lua::WeakFunctionRef> *>::iterator_type)v7;
      goto LABEL_52;
    }
    v15.__i = (std::__wrap_iter<const std::pair<std::string,RBX::Lua::WeakFunctionRef> *>::iterator_type)v7;
    do
    {
      v17 = (unsigned __int64)*v16 >> 1;
      if ( (*v16 & 1) != 0 )
        v17 = *((_QWORD *)v7 + 11);
      v18 = *a2;
      if ( (v18 & 1) != 0 )
      {
        if ( v17 != *((_QWORD *)a2 + 1) )
          goto LABEL_44;
      }
      else if ( v17 != v18 >> 1 )
      {
        goto LABEL_44;
      }
      v19 = v29;
      if ( (v18 & 1) != 0 )
        v19 = (unsigned __int8 *)*((_QWORD *)a2 + 2);
      if ( (*v16 & 1) != 0 )
      {
        if ( !v17 || !memcmp(*((const void **)v7 + 12), v19, v17) )
          goto LABEL_48;
      }
      else
      {
        if ( !v17 )
          goto LABEL_48;
        v20 = 0;
        while ( v7[v20 + 81] == v19[v20] )
        {
          if ( (unsigned __int64)*v16 >> 1 == ++v20 )
            goto LABEL_48;
        }
      }
LABEL_44:
      if ( (*(_BYTE *)v15.__i & 1) != 0 )
      {
        **((_BYTE **)v15.__i + 2) = 0;
        *((_QWORD *)v15.__i + 1) = 0;
      }
      else
      {
        *(_WORD *)v15.__i = 0;
      }
      std::string::reserve(v15.__i, 0);
      *((_QWORD *)v15.__i + 2) = *((_QWORD *)v16 + 2);
      *(_OWORD *)v15.__i = *(_OWORD *)v16;
      *(_OWORD *)v16 = 0;
      *((_QWORD *)v16 + 2) = 0;
      RBX::Lua::WeakFunctionRef::operator=(
        (RBX::Lua::WeakFunctionRef *)((char *)v15.__i + 24),
        (const RBX::Lua::WeakFunctionRef *)(v7 + 104));
      v15.__i = (std::__wrap_iter<const std::pair<std::string,RBX::Lua::WeakFunctionRef> *>::iterator_type)((char *)v15.__i + 80);
LABEL_48:
      v16 += 80;
      v7 += 80;
    }
    while ( v16 != (unsigned __int8 *)v6 );
    v14.__i = (std::__wrap_iter<const std::pair<std::string,RBX::Lua::WeakFunctionRef> *>::iterator_type)v2[6];
LABEL_50:
    v5 = v28;
LABEL_52:
    v21 = 0xCCCCCCCCCCCCCCCDLL * ((v6 - (const std::pair<std::string,RBX::Lua::WeakFunctionRef> *)v5) >> 4);
    std::vector<std::pair<std::string,RBX::Lua::WeakFunctionRef>>::erase(
      (std::vector<std::pair<std::string,RBX::Lua::WeakFunctionRef>> *)(v2 + 5),
      v15,
      v14);
    v22 = (_QWORD *)v2[1];
    v23 = v21 - -858993459 * ((v2[6] - v2[5]) >> 4);
    if ( v22 )
    {
      do
      {
        v24 = v22;
        v22 = (_QWORD *)*v22;
      }
      while ( v22 );
    }
    else
    {
      v24 = (_QWORD *)v2[2];
      if ( (_QWORD *)*v24 != v2 )
      {
        v25 = (__int64)(v2 + 2);
        do
        {
          v24 = *(_QWORD **)(*(_QWORD *)v25 + 16LL);
          v26 = *v24 == *(_QWORD *)v25;
          v25 = *(_QWORD *)v25 + 16LL;
        }
        while ( !v26 );
      }
    }
    v4 = v23 + v31;
    v2 = v24;
  }
  while ( v24 != v30 );
  if ( v4 > 1 )
  {
    if ( (*a2 & 1) != 0 )
      v27 = (const char *)*((_QWORD *)a2 + 2);
    else
      v27 = (const char *)(a2 + 1);
    RBX::StandardOut::printf(
      MESSAGE_WARNING,
      "RunService:UnbindFromRenderStep removed different functions with same reference name %s %i times.",
      v27,
      v4);
  }
}


// Address: 0x1309f90 | Name: _ZN3RBX10RunService29bindFunctionToRenderStepEarlyENSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEEiNS_3Lua15WeakFunctionRefE
void __fastcall RBX::RunService::bindFunctionToRenderStepEarly(
        std::__tree_end_node<std::__tree_node_base<void *> *> *a1,
        __int64 a2,
        int a3,
        const RBX::Lua::WeakFunctionRef *a4)
{
  std::__tree_end_node<std::__tree_node_base<void *> *> *left; // rbx
  void **p_left; // r14
  bool v7; // cc
  _DWORD *v8; // rax
  const RBX::Lua::WeakFunctionRef *v9; // r15
  std::__tree_node_base<void *> *v10; // r13
  std::__tree_node_base<void *> *v11; // rax
  std::__tree_node_base<void *> *v12; // rsi
  std::__tree_node_base<void *>::__parent_pointer parent; // rbx
  __int64 v14; // [rsp+8h] [rbp-90h]
  __int128 v15; // [rsp+10h] [rbp-88h] BYREF
  void *ptr; // [rsp+20h] [rbp-78h]
  RBX::Lua::WeakFunctionRef other; // [rsp+28h] [rbp-70h] BYREF

  left = a1[27].__left_;
  if ( left )
  {
    p_left = (void **)&a1[27].__left_;
    v7 = SLODWORD(left[4].__left_) < a3;
    if ( SLODWORD(left[4].__left_) <= a3 )
      goto LABEL_7;
    while ( 1 )
    {
      v8 = left->__left_;
      p_left = (void **)&left->__left_;
      if ( !left->__left_ )
        break;
      while ( 1 )
      {
        left = (std::__tree_end_node<std::__tree_node_base<void *> *> *)v8;
        v7 = v8[8] < a3;
        if ( v8[8] > a3 )
          break;
LABEL_7:
        if ( v7 )
        {
          p_left = (void **)&left[1].__left_;
          v8 = left[1].__left_;
          if ( v8 )
            continue;
        }
        v9 = a4;
        goto LABEL_12;
      }
    }
    v9 = a4;
  }
  else
  {
    v9 = a4;
    left = a1 + 27;
  }
  p_left = (void **)&left->__left_;
LABEL_12:
  v10 = (std::__tree_node_base<void *> *)*p_left;
  if ( !*p_left )
  {
    v14 = a2;
    v10 = (std::__tree_node_base<void *> *)operator new(0x40u);
    LODWORD(v10[1].__left_) = a3;
    *(_OWORD *)&v10[1].__right_ = 0;
    *(_QWORD *)&v10[1].__is_black_ = 0;
    *(_OWORD *)&v10->__left_ = 0;
    v10->__parent_ = left;
    *p_left = v10;
    v11 = a1[26].__left_->__left_;
    if ( v11 )
    {
      a1[26].__left_ = v11;
      v12 = (std::__tree_node_base<void *> *)*p_left;
    }
    else
    {
      v12 = v10;
    }
    std::__tree_balance_after_insert<std::__tree_node_base<void *> *>(a1[27].__left_, v12);
    ++a1[28].__left_;
    a2 = v14;
  }
  std::string::basic_string(&v15, a2);
  RBX::Lua::WeakFunctionRef::WeakFunctionRef(&other, v9);
  parent = v10[1].__parent_;
  if ( (unsigned __int64)parent >= *(_QWORD *)&v10[1].__is_black_ )
  {
    std::vector<std::pair<std::string,RBX::Lua::WeakFunctionRef>>::__push_back_slow_path<std::pair<std::string,RBX::Lua::WeakFunctionRef>>(
      (std::vector<std::pair<std::string,RBX::Lua::WeakFunctionRef>> *)&v10[1].__right_,
      (std::pair<std::string,RBX::Lua::WeakFunctionRef> *)&v15);
  }
  else
  {
    parent[2].__left_ = (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)ptr;
    *(_OWORD *)&parent->__left_ = v15;
    v15 = 0;
    ptr = 0;
    RBX::Lua::WeakFunctionRef::WeakFunctionRef((RBX::Lua::WeakFunctionRef *)&parent[3], &other);
    v10[1].__parent_ += 10;
  }
  RBX::Lua::WeakFunctionRef::~WeakFunctionRef(&other);
  if ( (v15 & 1) != 0 )
    operator delete(ptr);
}


// Address: 0x130a150 | Name: _ZN3RBX10RunService8isServerEv
bool __fastcall RBX::RunService::isServer(RBX::RunService *this)
{
  return RBX::Players::backendProcessing(this, 1);
}


// Address: 0x130a160 | Name: _ZN3RBX10RunService8isClientEv
bool __fastcall RBX::RunService::isClient(RBX::RunService *this)
{
  return RBX::Players::frontendProcessing(this, 1);
}


// Address: 0x130a170 | Name: _ZN3RBX10RunService8isStudioEv
bool __fastcall RBX::RunService::isStudio(RBX::RunService *this)
{
  return 0;
}


// Address: 0x130a180 | Name: _ZN3RBX10RunService30getIsRunningWithoutLocalPlayerEv
bool __fastcall RBX::RunService::getIsRunningWithoutLocalPlayer(RBX::RunService *this)
{
  RBX::DataModel *v1; // rax
  RBX::DataModel *v2; // rbx

  v1 = RBX::DataModel::get(this);
  if ( !v1 )
    return 0;
  v2 = v1;
  if ( stru_2A153D0.value
    || RBX::DataModel::getStudioGameStateType(v1) != RBX::StudioGameStateType::DEPRECATED_StudioGameStateType_PlaySolo )
  {
    return RBX::DataModel::getStudioGameStateType(v2) == RBX::StudioGameStateType::StudioGameStateType_PlayServer;
  }
  else
  {
    return *((_BYTE *)v2 + 1856) != 0;
  }
}


// Address: 0x130a1d0 | Name: _ZN3RBX10RunService20isEditModeDmInStudioEv
bool __fastcall RBX::RunService::isEditModeDmInStudio(RBX::RunService *this)
{
  RBX::DataModel *v1; // rax

  v1 = RBX::DataModel::get(this);
  return v1 && RBX::DataModel::isEditModeDmInStudio(v1);
}


// Address: 0x130a1f0 | Name: _ZN3RBX10RunService16getRobloxVersionEv
RBX::RunService *__fastcall RBX::RunService::getRobloxVersion(RBX::RunService *this)
{
  RBX::DebugSettings::getRobloxVersionSafe((RBX::DebugSettings *)this);
  return this;
}


// Address: 0x130a200 | Name: _ZN3RBX10RunService27setThrottleFramerateEnabledEb
void __fastcall RBX::RunService::setThrottleFramerateEnabled(RBX::RunService *this, bool enable)
{
  this->throttleFramerateEnabled = enable;
  if ( enable && this->throttleShouldRenderNextFrame )
    this->throttleStartTime.start = RBX::Time::now<(RBX::Time::SampleMethod)2>();
}


// Address: 0x130a230 | Name: _ZN3RBX10RunServiceC2Ev
void __fastcall RBX::RunService::RunService(RBX::RunService *this)
{
  char v1; // [rsp+0h] [rbp-38h] BYREF
  __int64 v2; // [rsp+1h] [rbp-37h]
  _BYTE v3[7]; // [rsp+9h] [rbp-2Fh]
  void *ptr; // [rsp+10h] [rbp-28h]

  RBX::Instance::Instance(this);
  this->isPublic = 1;
  this->_vptr$EventSource = (int (**)(void))&off_28A8138;
  this->descriptor = Class_getDescriptorPtr(this);
  this->_vptr$EventSource = (int (**)(void))off_28A7B30;
  *(_OWORD *)&this->renderSteppedEarlyCallbackMap.__tree_.__pair1_.__value_.__left_ = 0;
  this->heartbeatTask = 0;
  this->physicsJob = 0;
  this->runState = RBX::RunState::RS_STOPPED;
  *(_OWORD *)&this->totalWallTime = 0;
  *(_OWORD *)&this->totalGameTime = 0;
  this->renderSteppedEarlyCallbackMap.__tree_.__begin_node_ = &this->renderSteppedEarlyCallbackMap.__tree_.__pair1_.__value_;
  *(_WORD *)&this->hasBeenDisconnected = 0;
  this->throttleShouldRenderNextFrame = 0;
  this->throttleStartTime.start = RBX::Time::now<(RBX::Time::SampleMethod)2>();
  this->lastRenderGameTime = 0.0;
  *(_WORD *)&this->is3dRenderingEnabled = 1;
  this->weakGuiService = 0;
  this->clientLaunchIntent = 0;
  *(_OWORD *)&this->scriptRenderSteppedSignal.head.px = 0;
  *(_OWORD *)&this->scriptSteppedSignal.head.px = 0;
  *(_OWORD *)&this->heartbeatSignal.head.px = 0;
  *(_OWORD *)&this->animationSignal.head.px = 0;
  *(_OWORD *)&this->controllerSteppedSignal.head.px = 0;
  *(_DWORD *)&v3[3] = 0;
  ptr = 0;
  v1 = 22;
  v2 = 0x76726553206E7552LL;
  *(_DWORD *)v3 = (_DWORD)&unk_656369;
  (*((void (__fastcall **)(RBX::RunService *, char *))this->_vptr$EventSource + 14))(this, &v1);
  if ( (v1 & 1) != 0 )
    operator delete(ptr);
}


// Address: 0x130a4a0 | Name: _ZN3RBX10RunService9stopTasksEv
// local variable allocation has failed, the output may be wrong!
void __fastcall RBX::RunService::stopTasks(RBX::RunService *this)
{
  boost::detail::sp_counted_base *pi; // rax
  boost::shared_ptr<RBX::TaskScheduler::Job> v3; // rdi
  boost::detail::sp_counted_base *v4; // rbx
  boost::detail::sp_counted_base *v5; // rbx
  boost::detail::sp_counted_base *v6; // rax
  boost::shared_ptr<RBX::TaskScheduler::Job> v7; // rdi
  boost::detail::sp_counted_base *v8; // rbx
  boost::detail::sp_counted_base *v9; // rbx
  boost::shared_ptr<RBX::TaskScheduler::Job> v10; // [rsp+8h] [rbp-30h] BYREF
  boost::shared_ptr<RBX::TaskScheduler::Job> job; // [rsp+18h] [rbp-20h] BYREF

  if ( this->physicsJob.px )
  {
    job.px = this->physicsJob.px;
    pi = this->physicsJob.pn.pi_;
    job.pn.pi_ = pi;
    if ( pi )
      _InterlockedAdd(&pi->use_count_, 1u);
    v3.px = &job;
    RBX::TaskScheduler::remove(v3);
    v4 = job.pn.pi_;
    if ( job.pn.pi_ )
    {
      if ( !_InterlockedSub(&job.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v4->_vptr$sp_counted_base + 2))(v4);
        if ( !_InterlockedSub(&v4->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v4->_vptr$sp_counted_base + 3))(v4);
      }
    }
    v5 = this->physicsJob.pn.pi_;
    this->physicsJob = 0;
    if ( v5 )
    {
      if ( !_InterlockedSub(&v5->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v5->_vptr$sp_counted_base + 2))(v5);
        if ( !_InterlockedSub(&v5->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v5->_vptr$sp_counted_base + 3))(v5);
      }
    }
  }
  if ( this->heartbeatTask.px )
  {
    v10.px = this->heartbeatTask.px;
    v6 = this->heartbeatTask.pn.pi_;
    v10.pn.pi_ = v6;
    if ( v6 )
      _InterlockedAdd(&v6->use_count_, 1u);
    v7.px = &v10;
    RBX::TaskScheduler::remove(v7);
    v8 = v10.pn.pi_;
    if ( v10.pn.pi_ )
    {
      if ( !_InterlockedSub(&v10.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v8->_vptr$sp_counted_base + 2))(v8);
        if ( !_InterlockedSub(&v8->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v8->_vptr$sp_counted_base + 3))(v8);
      }
    }
    v9 = this->heartbeatTask.pn.pi_;
    this->heartbeatTask = 0;
    if ( v9 && !_InterlockedSub(&v9->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v9->_vptr$sp_counted_base + 2))(v9);
      if ( !_InterlockedSub(&v9->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v9->_vptr$sp_counted_base + 3))(v9);
    }
  }
}


// Address: 0x130a680 | Name: _ZN3RBX10RunService5startEv
void __fastcall RBX::RunService::start(RBX::RunService *this)
{
  RBX::DataModel *v2; // rax
  volatile signed __int32 *v3; // rbx
  RBX::PhysicsJob *v4; // r14
  RBX::Instance *parent; // rax
  boost::enable_shared_from_this<RBX::Reflection::DescribedBase> *v6; // rsi
  unsigned __int64 v7; // rdx
  boost::shared_ptr<RBX::PhysicsJob> v8; // xmm0
  boost::detail::sp_counted_base *pi; // rbx
  boost::detail::sp_counted_base *v10; // rbx
  boost::detail::sp_counted_base *v11; // rbx
  RBX::HeartbeatTask *v12; // r14
  unsigned __int64 v13; // rdx
  boost::shared_ptr<RBX::TaskScheduler::Job> v14; // rdi
  boost::shared_ptr<RBX::HeartbeatTask> v15; // xmm0
  boost::detail::sp_counted_base *v16; // rbx
  boost::detail::sp_counted_base *v17; // rbx
  boost::detail::sp_counted_base *v18; // rbx
  boost::detail::sp_counted_base *v19; // rax
  boost::detail::sp_counted_base *v20; // rbx
  boost::detail::sp_counted_base *v21; // rax
  boost::detail::sp_counted_base *v22; // rbx
  const boost::system::error_category *v23; // rbx
  boost::detail::shared_count pn[2]; // [rsp+0h] [rbp-A8h] BYREF
  int v25; // [rsp+10h] [rbp-98h]
  const boost::system::error_category *v26; // [rsp+18h] [rbp-90h]
  boost::shared_ptr<RBX::TaskScheduler::Job> v27; // [rsp+20h] [rbp-88h] BYREF
  boost::shared_ptr<RBX::TaskScheduler::Job> job; // [rsp+30h] [rbp-78h] BYREF
  boost::shared_ptr<RBX::RunService> runService; // [rsp+40h] [rbp-68h] BYREF
  boost::shared_ptr<RBX::DataModel> dataModel; // [rsp+50h] [rbp-58h] BYREF
  boost::shared_ptr<boost::detail::shared_state<void> >::element_type *v31; // [rsp+60h] [rbp-48h] BYREF
  volatile signed __int32 *v32; // [rsp+68h] [rbp-40h]
  _BYTE v33[16]; // [rsp+70h] [rbp-38h] BYREF
  void *ptr; // [rsp+80h] [rbp-28h]

  v2 = RBX::DataModel::get(this);
  if ( v2 && *((_BYTE *)v2 + 1141) )
  {
    boost::promise<void>::get_future(&v31, (boost::promise<void> *)((char *)v2 + 1304));
    if ( !v31 )
    {
      v23 = boost::future_category();
      (*((void (__fastcall **)(_BYTE *, const boost::system::error_category *, __int64))v23->_vptr$error_category + 3))(
        v33,
        v23,
        4);
      std::logic_error::logic_error(pn, v33);
      if ( (v33[0] & 1) != 0 )
        operator delete(ptr);
      v25 = 4;
      v26 = v23;
      pn[0].pi_ = (boost::detail::sp_counted_base *)off_2878E28;
      boost::throw_exception<boost::future_uninitialized>((const boost::future_uninitialized *)pn);
    }
    (*((void (__fastcall **)(boost::shared_ptr<boost::detail::shared_state<void> >::element_type *, _QWORD))v31->_vptr$shared_state_base
     + 3))(
      v31,
      0);
    v3 = v32;
    if ( v32 )
    {
      if ( !_InterlockedSub(v32 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 16LL))(v3);
        if ( !_InterlockedSub(v3 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 24LL))(v3);
      }
    }
  }
  v4 = (RBX::PhysicsJob *)operator new(0x210u);
  parent = this->parent;
  v6 = &parent->boost::enable_shared_from_this<RBX::Reflection::DescribedBase>;
  if ( !parent )
    v6 = 0;
  RBX::shared_from_dynamic_cast<RBX::DataModel,RBX::Reflection::DescribedBase>((__int64)&dataModel, v6);
  RBX::PhysicsJob::PhysicsJob(v4, (boost::shared_ptr<RBX::DataModel>)__PAIR128__(v7, &dataModel));
  pn[0].pi_ = (boost::detail::sp_counted_base *)v4;
  pn[1].pi_ = 0;
  boost::detail::sp_pointer_construct<RBX::PhysicsJob,RBX::PhysicsJob>(
    (boost::shared_ptr<RBX::PhysicsJob> *)pn,
    v4,
    &pn[1]);
  v8 = *(boost::shared_ptr<RBX::PhysicsJob> *)&pn[0].pi_;
  *(_OWORD *)&pn[0].pi_ = 0;
  pi = this->physicsJob.pn.pi_;
  this->physicsJob = v8;
  if ( pi )
  {
    if ( !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  v10 = pn[1].pi_;
  if ( pn[1].pi_ )
  {
    if ( !_InterlockedSub(&pn[1].pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v10->_vptr$sp_counted_base + 2))(v10);
      if ( !_InterlockedSub(&v10->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v10->_vptr$sp_counted_base + 3))(v10);
    }
  }
  v11 = dataModel.pn.pi_;
  if ( dataModel.pn.pi_ )
  {
    if ( !_InterlockedSub(&dataModel.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v11->_vptr$sp_counted_base + 2))(v11);
      if ( !_InterlockedSub(&v11->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v11->_vptr$sp_counted_base + 3))(v11);
    }
  }
  v12 = (RBX::HeartbeatTask *)operator new(0x1F0u);
  RBX::shared_from<RBX::RunService>(&runService.px, this);
  RBX::HeartbeatTask::HeartbeatTask(v12, (boost::shared_ptr<RBX::RunService>)__PAIR128__(v13, &runService));
  pn[0].pi_ = (boost::detail::sp_counted_base *)v12;
  pn[1].pi_ = 0;
  v14.pn.pi_ = (boost::detail::sp_counted_base *)v12;
  boost::detail::sp_pointer_construct<RBX::HeartbeatTask,RBX::HeartbeatTask>(
    (boost::shared_ptr<RBX::HeartbeatTask> *)pn,
    v12,
    &pn[1]);
  v15 = *(boost::shared_ptr<RBX::HeartbeatTask> *)&pn[0].pi_;
  *(_OWORD *)&pn[0].pi_ = 0;
  v16 = this->heartbeatTask.pn.pi_;
  this->heartbeatTask = v15;
  if ( v16 )
  {
    if ( !_InterlockedSub(&v16->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v16->_vptr$sp_counted_base + 2))(v16);
      if ( !_InterlockedSub(&v16->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v16->_vptr$sp_counted_base + 3))(v16);
    }
  }
  v17 = pn[1].pi_;
  if ( pn[1].pi_ )
  {
    if ( !_InterlockedSub(&pn[1].pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v17->_vptr$sp_counted_base + 2))(v17);
      if ( !_InterlockedSub(&v17->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v17->_vptr$sp_counted_base + 3))(v17);
    }
  }
  v18 = runService.pn.pi_;
  if ( runService.pn.pi_ )
  {
    if ( !_InterlockedSub(&runService.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v18->_vptr$sp_counted_base + 2))(v18);
      if ( !_InterlockedSub(&v18->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v18->_vptr$sp_counted_base + 3))(v18);
    }
  }
  job.px = this->physicsJob.px;
  v19 = this->physicsJob.pn.pi_;
  job.pn.pi_ = v19;
  if ( v19 )
    _InterlockedAdd(&v19->use_count_, 1u);
  v14.px = &job;
  RBX::TaskScheduler::add(v14);
  v20 = job.pn.pi_;
  if ( job.pn.pi_ )
  {
    if ( !_InterlockedSub(&job.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v20->_vptr$sp_counted_base + 2))(v20);
      if ( !_InterlockedSub(&v20->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v20->_vptr$sp_counted_base + 3))(v20);
    }
  }
  v27.px = this->heartbeatTask.px;
  v21 = this->heartbeatTask.pn.pi_;
  v27.pn.pi_ = v21;
  if ( v21 )
    _InterlockedAdd(&v21->use_count_, 1u);
  v14.px = &v27;
  RBX::TaskScheduler::add(v14);
  v22 = v27.pn.pi_;
  if ( v27.pn.pi_ && !_InterlockedSub(&v27.pn.pi_->use_count_, 1u) )
  {
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))v22->_vptr$sp_counted_base + 2))(v22);
    if ( !_InterlockedSub(&v22->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v22->_vptr$sp_counted_base + 3))(v22);
  }
}


// Address: 0x130ac20 | Name: _ZN3RBX10RunServiceD2Ev
void __fastcall RBX::RunService::~RunService(RBX::RunService *this)
{
  boost::detail::sp_counted_base *pi; // rdi
  boost::detail::sp_counted_base *v3; // r14
  boost::detail::sp_counted_base *v4; // r14

  this->_vptr$EventSource = (int (**)(void))off_28A7B30;
  rbx::signals::signal_base::~signal_base(&this->scriptRenderSteppedEarlySignal);
  rbx::signals::signal_base::~signal_base(&this->scriptRenderSteppedSignal);
  rbx::signals::signal_base::~signal_base(&this->scriptHeartbeatSignal);
  rbx::signals::signal_base::~signal_base(&this->scriptSteppedSignal);
  rbx::signals::signal_base::~signal_base(&this->runTransitionSignal);
  rbx::signals::signal_base::~signal_base(&this->heartbeatSignal);
  rbx::signals::signal_base::~signal_base(&this->renderSteppedSignal);
  rbx::signals::signal_base::~signal_base(&this->animationSignal);
  rbx::signals::signal_base::~signal_base(&this->steppedSignal);
  rbx::signals::signal_base::~signal_base(&this->controllerSteppedSignal);
  pi = this->weakGuiService.pn.pi_;
  if ( pi && !_InterlockedSub(&pi->weak_count_, 1u) )
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
  std::__tree<std::__value_type<int,std::vector<std::pair<std::string,RBX::Lua::WeakFunctionRef>>>,std::__map_value_compare<int,std::__value_type<int,std::vector<std::pair<std::string,RBX::Lua::WeakFunctionRef>>>,std::less<int>,true>,std::allocator<std::__value_type<int,std::vector<std::pair<std::string,RBX::Lua::WeakFunctionRef>>>>>::destroy(
    &this->renderSteppedEarlyCallbackMap.__tree_,
    (std::__tree<std::__value_type<int,std::vector<std::pair<std::string,RBX::Lua::WeakFunctionRef>> >,std::__map_value_compare<int,std::__value_type<int,std::vector<std::pair<std::string,RBX::Lua::WeakFunctionRef>> >,std::less<int>,true>,std::allocator<std::__value_type<int,std::vector<std::pair<std::string,RBX::Lua::WeakFunctionRef>> > > >::__node_pointer)this->renderSteppedEarlyCallbackMap.__tree_.__pair1_.__value_.__left_);
  v3 = this->heartbeatTask.pn.pi_;
  if ( v3 )
  {
    if ( !_InterlockedSub(&v3->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v3->_vptr$sp_counted_base + 2))(v3);
      if ( !_InterlockedSub(&v3->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v3->_vptr$sp_counted_base + 3))(v3);
    }
  }
  v4 = this->physicsJob.pn.pi_;
  if ( v4 )
  {
    if ( !_InterlockedSub(&v4->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v4->_vptr$sp_counted_base + 2))(v4);
      if ( !_InterlockedSub(&v4->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v4->_vptr$sp_counted_base + 3))(v4);
    }
  }
  RBX::Instance::~Instance(this);
}


// Address: 0x130ad60 | Name: _ZN3RBX10RunServiceD0Ev
void __fastcall RBX::RunService::~RunService(RBX::RunService *this)
{
  RBX::RunService::~RunService(this);
  operator delete(this);
}


// Address: 0x130ada0 | Name: _ZN3RBX10RunService14raiseHeartbeatEdRKNS_4Time8IntervalE
void __fastcall RBX::RunService::raiseHeartbeat(
        RBX::RunService *this,
        double a2,
        double wallStep,
        const RBX::Time::Interval *stepBudget,
        double a5,
        double a6,
        float a7)
{
  float sec; // xmm1_4
  RBX::Profiler::Token v9; // r15
  uint64_t v10; // r12
  double totalGameTime; // rbx
  double totalWallTime; // rbp
  double v13; // xmm0_8
  RBX::Profiler::Token v14; // rbx
  uint64_t v15; // r14
  boost::detail::sp_counted_base *pi; // r14
  signed __int32 use_count; // eax
  signed __int32 v18; // ett
  RBX::GuiService *px; // rdi
  double v21; // [rsp+8h] [rbp-60h]
  RBX::Heartbeat args; // [rsp+10h] [rbp-58h] BYREF

  if ( byte_2A153B8 )
  {
    sec = stepBudget->sec;
    FLog::FastLogF(byte_2A153B8, "Heartbeat stepping: %4.4f, Step Budget: %4.4f", sec, 0.0, 0.0, a7);
  }
  this->totalWallTime = this->totalWallTime + a2;
  v21 = this->totalGameTime - this->totalGameTimeAtLastHeartbeat;
  if ( !(_BYTE)byte_2A15C18 && __cxa_guard_acquire(&byte_2A15C18) )
  {
    qword_2A15C10 = RBX::Profiler::getToken("Heartbeat", "heartbeatInternal", -1);
    __cxa_guard_release(&byte_2A15C18);
  }
  v9 = qword_2A15C10;
  v10 = RBX::Profiler::enterRegion(qword_2A15C10);
  totalGameTime = this->totalGameTime;
  totalWallTime = this->totalWallTime;
  v13 = RBX::Time::now<(RBX::Time::SampleMethod)2>().sec + stepBudget->sec;
  args.wallTime = totalWallTime;
  args.wallStep = a2;
  args.gameTime = totalGameTime;
  args.gameStep = v21;
  args.expirationTime.sec = v13;
  rbx::signal<void ()(RBX::Heartbeat const&)>::operator()(&this->heartbeatSignal, &args);
  RBX::Profiler::leaveRegion(v9, v10);
  if ( !(_BYTE)byte_2A15C28 && __cxa_guard_acquire(&byte_2A15C28) )
  {
    qword_2A15C20 = RBX::Profiler::getToken("Heartbeat", "RunService.Heartbeat", -1);
    __cxa_guard_release(&byte_2A15C28);
  }
  v14 = qword_2A15C20;
  v15 = RBX::Profiler::enterRegion(qword_2A15C20);
  rbx::signal<void ()(double)>::operator()(&this->scriptHeartbeatSignal, v21);
  RBX::Profiler::leaveRegion(v14, v15);
  if ( !this->clientLaunchIntent )
  {
    pi = this->weakGuiService.pn.pi_;
    if ( pi )
    {
      use_count = pi->use_count_;
      while ( use_count )
      {
        v18 = use_count;
        use_count = _InterlockedCompareExchange(&pi->use_count_, use_count + 1, use_count);
        if ( v18 == use_count )
        {
          px = (RBX::GuiService *)this->weakGuiService.px;
          if ( px )
          {
            args.wallTime = 0.0;
            args.wallStep = a2;
            LOBYTE(args.gameTime) = 0;
            RBX::GuiService::stepLayoutsAndTweens(px, (const RBX::Stepped *)&args);
          }
          if ( !_InterlockedSub(&pi->use_count_, 1u) )
          {
            (*((void (__fastcall **)(boost::detail::sp_counted_base *, double))pi->_vptr$sp_counted_base + 2))(pi, a2);
            if ( !_InterlockedSub(&pi->weak_count_, 1u) )
              (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
          }
          break;
        }
      }
    }
  }
  this->totalGameTimeAtLastHeartbeat = this->totalGameTime;
}


// Address: 0x130b0a0 | Name: _ZN3RBX10RunService11gameSteppedEdb
void __fastcall RBX::RunService::gameStepped(
        RBX::RunService *this,
        double a2,
        double gameStep,
        bool longStep,
        double a5)
{
  RBX::Profiler::Token v5; // r15
  uint64_t v6; // r14
  RBX::Profiler::Token v7; // rbp
  uint64_t v8; // rbx
  float v9; // xmm0_4
  RBX::Profiler::Token v10; // rbp
  uint64_t v11; // rbx
  RBX::Profiler::Token v12; // rbp
  uint64_t v13; // rbx
  RBX::Profiler::Token v14; // rbx
  uint64_t v15; // rbp
  double v16; // [rsp+0h] [rbp-58h]
  RBX::Stepped args; // [rsp+10h] [rbp-48h] BYREF

  if ( !(_BYTE)byte_2A15C38 && __cxa_guard_acquire(&byte_2A15C38) )
  {
    qword_2A15C30 = RBX::Profiler::getToken("Physics", "gameStepped", -1);
    __cxa_guard_release(&byte_2A15C38);
  }
  v5 = qword_2A15C30;
  v6 = RBX::Profiler::enterRegion(qword_2A15C30);
  v16 = this->skippedTimeAccumulated + a2 + this->totalGameTime;
  this->totalGameTime = v16;
  this->skippedTimeAccumulated = 0.0;
  if ( !(_BYTE)byte_2A15C48 && __cxa_guard_acquire(&byte_2A15C48) )
  {
    qword_2A15C40 = RBX::Profiler::getToken("Physics", "stepLegacyControllers", -1);
    __cxa_guard_release(&byte_2A15C48);
  }
  v7 = qword_2A15C40;
  v8 = RBX::Profiler::enterRegion(qword_2A15C40);
  v9 = v16;
  args.gameTime = v9;
  args.gameStep = a2;
  args.longStep = longStep;
  rbx::signal<void ()(RBX::Stepped const&)>::operator()(&this->controllerSteppedSignal, &args);
  RBX::Profiler::leaveRegion(v7, v8);
  if ( !(_BYTE)byte_2A15C58 && __cxa_guard_acquire(&byte_2A15C58) )
  {
    qword_2A15C50 = RBX::Profiler::getToken("Physics", "stepLegacy", -1);
    __cxa_guard_release(&byte_2A15C58);
  }
  v10 = qword_2A15C50;
  v11 = RBX::Profiler::enterRegion(qword_2A15C50);
  args.gameTime = v9;
  args.gameStep = a2;
  args.longStep = longStep;
  rbx::signal<void ()(RBX::Stepped const&)>::operator()(&this->steppedSignal, &args);
  RBX::Profiler::leaveRegion(v10, v11);
  if ( !(_BYTE)byte_2A15C68 && __cxa_guard_acquire(&byte_2A15C68) )
  {
    qword_2A15C60 = RBX::Profiler::getToken("Physics", "stepAnimation", -1);
    __cxa_guard_release(&byte_2A15C68);
  }
  v12 = qword_2A15C60;
  v13 = RBX::Profiler::enterRegion(qword_2A15C60);
  args.gameTime = v9;
  args.gameStep = a2;
  args.longStep = longStep;
  rbx::signal<void ()(RBX::Stepped const&)>::operator()(&this->animationSignal, &args);
  RBX::Profiler::leaveRegion(v12, v13);
  if ( longStep )
  {
    if ( !(_BYTE)byte_2A15C78 && __cxa_guard_acquire(&byte_2A15C78) )
    {
      qword_2A15C70 = RBX::Profiler::getToken("Physics", "RunService.Stepped", -1);
      __cxa_guard_release(&byte_2A15C78);
    }
    v14 = qword_2A15C70;
    v15 = RBX::Profiler::enterRegion(qword_2A15C70);
    rbx::signal<void ()(double,double)>::operator()(&this->scriptSteppedSignal, a2, a5);
    RBX::Profiler::leaveRegion(v14, v15);
  }
  RBX::Profiler::leaveRegion(v5, v6);
}


// Address: 0x130b4e0 | Name: _ZN3RBX10RunService14gameNotSteppedEd
void __fastcall RBX::RunService::gameNotStepped(RBX::RunService *this, double a2, double skipped)
{
  this->skippedTimeAccumulated = a2 + this->skippedTimeAccumulated;
}


// Address: 0x130b500 | Name: _ZN3RBX10RunService13renderSteppedEdb
void __fastcall RBX::RunService::renderStepped(RBX::RunService *this, double a2, double step, bool longStep)
{
  RBX::Profiler::Token v4; // rbp
  uint64_t v5; // r15
  boost::detail::sp_counted_base *pi; // rbp
  signed __int32 use_count; // eax
  signed __int32 v8; // ett
  RBX::GuiService *px; // rdi
  RBX::Stepped args; // [rsp+10h] [rbp-38h] BYREF

  RBX::RunService::fireRenderStepEarlyFunctions(this, step);
  if ( !(_BYTE)byte_2A15C88 && __cxa_guard_acquire(&byte_2A15C88) )
  {
    qword_2A15C80 = RBX::Profiler::getToken("Render", "RunService.RenderStepped", -1);
    __cxa_guard_release(&byte_2A15C88);
  }
  v4 = qword_2A15C80;
  v5 = RBX::Profiler::enterRegion(qword_2A15C80);
  rbx::signal<void ()(double)>::operator()(&this->scriptRenderSteppedSignal, step);
  RBX::Profiler::leaveRegion(v4, v5);
  args.gameTime = 0.0;
  args.gameStep = a2;
  args.longStep = longStep;
  rbx::signal<void ()(RBX::Stepped const&)>::operator()(&this->renderSteppedSignal, &args);
  if ( this->clientLaunchIntent )
  {
    pi = this->weakGuiService.pn.pi_;
    if ( pi )
    {
      use_count = pi->use_count_;
      while ( use_count )
      {
        v8 = use_count;
        use_count = _InterlockedCompareExchange(&pi->use_count_, use_count + 1, use_count);
        if ( v8 == use_count )
        {
          px = (RBX::GuiService *)this->weakGuiService.px;
          if ( px )
          {
            args.gameTime = 0.0;
            args.gameStep = a2;
            args.longStep = longStep;
            RBX::GuiService::stepLayoutsAndTweens(px, &args);
          }
          if ( !_InterlockedSub(&pi->use_count_, 1u) )
          {
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
            if ( !_InterlockedSub(&pi->weak_count_, 1u) )
              (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
          }
          return;
        }
      }
    }
  }
}


// Address: 0x130b6d0 | Name: _ZN3RBX10RunService28fireRenderStepEarlyFunctionsEd
void __fastcall RBX::RunService::fireRenderStepEarlyFunctions(RBX::RunService *this, double a2, double step)
{
  RBX::RunService *v3; // rbp
  std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *begin_node; // r14
  RBX::Lua::WeakFunctionRef *v5; // r13
  RBX::Lua::WeakFunctionRef *v6; // rbx
  int (**v7)(void); // rax
  RBX::ScriptContext *p_next; // rsi
  boost::detail::sp_if_not_array<RBX::Reflection::Tuple>::type v9; // rax
  volatile signed __int32 *v10; // r15
  signed __int32 v11; // eax
  signed __int32 v12; // ett
  RBX::ServiceProvider *v13; // rbx
  RBX::Lua::detail::LiveThreadRef *px; // r12
  RBX::ServiceProvider *i; // rax
  __int64 v16; // rbp
  RBX::ScriptContext *v17; // rbp
  _QWORD *v18; // rbx
  double *v19; // rbx
  __int64 v20; // rax
  volatile signed __int32 *v21; // rbx
  char *v22; // rbx
  char *v23; // rbp
  __int64 v24; // rax
  void *v25; // rdi
  signed __int32 v26; // et0
  volatile signed __int32 *v27; // rbx
  __int64 v28; // rdi
  char *p_liveThreadRef; // rbp
  void *v30; // rdi
  _QWORD *p_left; // rcx
  _QWORD *v32; // rax
  __int64 v33; // r14
  bool v34; // zf
  void *ptr[2]; // [rsp+10h] [rbp-108h] BYREF
  _QWORD *v36; // [rsp+20h] [rbp-F8h]
  RBX::RunService *v37; // [rsp+30h] [rbp-E8h]
  void *v38; // [rsp+38h] [rbp-E0h] BYREF
  RBX::Lua::WeakFunctionRef *v39; // [rsp+40h] [rbp-D8h]
  uint64_t enterTimestamp; // [rsp+50h] [rbp-C8h]
  RBX::Profiler::Token token; // [rsp+58h] [rbp-C0h]
  double v42; // [rsp+60h] [rbp-B8h]
  RBX::ServiceProvider *v43; // [rsp+68h] [rbp-B0h]
  __int64 v44; // [rsp+70h] [rbp-A8h]
  std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *p_pair1; // [rsp+78h] [rbp-A0h]
  volatile signed __int32 *v46; // [rsp+88h] [rbp-90h]
  __m128i v47; // [rsp+90h] [rbp-88h] BYREF
  __int128 v48; // [rsp+A0h] [rbp-78h] BYREF
  RBX::Lua::WeakFunctionRef function; // [rsp+B0h] [rbp-68h] BYREF

  v42 = a2;
  v3 = this;
  v37 = this;
  if ( !(_BYTE)byte_2A15C98 && __cxa_guard_acquire(&byte_2A15C98) )
  {
    qword_2A15C90 = RBX::Profiler::getToken("Render", "fireBindToRenderStepCallbacks", -1);
    __cxa_guard_release(&byte_2A15C98);
    v3 = v37;
  }
  token = qword_2A15C90;
  enterTimestamp = RBX::Profiler::enterRegion(qword_2A15C90);
  begin_node = (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)v3->renderSteppedEarlyCallbackMap.__tree_.__begin_node_;
  p_pair1 = &v3->renderSteppedEarlyCallbackMap.__tree_.__pair1_;
  if ( begin_node != &v3->renderSteppedEarlyCallbackMap.__tree_.__pair1_ )
  {
    v47 = _mm_unpacklo_epi64(
            (__m128i)(unsigned __int64)rbx::implementation::typed_holder<double>::construct_func,
            (__m128i)(unsigned __int64)rbx::implementation::typed_holder<double>::moveConstruct_func);
    do
    {
      std::vector<std::pair<std::string,RBX::Lua::WeakFunctionRef>>::vector(
        (std::vector<std::pair<std::string,RBX::Lua::WeakFunctionRef>> *)&v38,
        (const std::vector<std::pair<std::string,RBX::Lua::WeakFunctionRef>> *)&begin_node[5]);
      v5 = (RBX::Lua::WeakFunctionRef *)v38;
      v6 = (RBX::Lua::WeakFunctionRef *)v38;
      if ( v38 != v39 )
      {
        do
        {
          v7 = v5[1]._vptr$WeakThreadRef;
          if ( v7 && v7[1] )
          {
            RBX::weak_from<RBX::RunService>(v3);
            p_next = (RBX::ScriptContext *)&v5->next;
            RBX::Lua::WeakFunctionRef::WeakFunctionRef(&function, (const RBX::Lua::WeakFunctionRef *)&v5->next);
            v9 = boost::make_shared<RBX::Reflection::Tuple>();
            v10 = (volatile signed __int32 *)v44;
            if ( v44 )
            {
              v11 = *(_DWORD *)(v44 + 8);
              while ( v11 )
              {
                v12 = v11;
                v11 = _InterlockedCompareExchange(v10 + 2, v11 + 1, v11);
                if ( v12 == v11 )
                {
                  v13 = v43;
                  if ( v43 )
                  {
                    px = function.liveThreadRef.px;
                    _InterlockedAdd(&dword_29D54F0, 1u);
                    if ( function.liveThreadRef.px )
                    {
                      _InterlockedAdd(&function.liveThreadRef.px->RBX::Lua::WeakThreadRef::refs.v, 1u);
                      if ( px->L )
                      {
                        for ( i = (RBX::ServiceProvider *)*((_QWORD *)v13 + 11);
                              i;
                              i = (RBX::ServiceProvider *)*((_QWORD *)i + 11) )
                        {
                          v13 = i;
                        }
                        v16 = *((_QWORD *)v13 + 3);
                        v9.px = Class_getDescriptorPtr(0);
                        if ( v13 )
                        {
                          v9.pn.pi_ = (boost::detail::sp_counted_base *)*((unsigned __int16 *)v9.px + 363);
                          if ( (unsigned int)*(unsigned __int16 *)(v16 + 726) - LODWORD(v9.pn.pi_) <= *((unsigned __int16 *)v9.px + 364) )
                          {
                            v17 = RBX::ServiceProvider::create<RBX::ScriptContext>(v13);
                            if ( v17 )
                            {
                              *(_OWORD *)ptr = 0;
                              v36 = 0;
                              v18 = operator new(0x70u);
                              ptr[1] = v18;
                              ptr[0] = v18;
                              v36 = v18 + 14;
                              *v18 = RBX::Reflection::Type::getSingleton<void>();
                              v18[1] = 0;
                              ptr[1] = (char *)ptr[1] + 112;
                              v19 = (double *)ptr[0];
                              *(_QWORD *)v19 = RBX::Reflection::Type::getSingleton<double>();
                              if ( !(_BYTE)byte_29FB720 && __cxa_guard_acquire(&byte_29FB720) )
                              {
                                xmmword_29FB708 = (__int128)_mm_load_si128(&v47);
                                qword_29FB718 = (__int64)rbx::implementation::typed_holder<double>::destruct_func;
                                __cxa_guard_release(&byte_29FB720);
                              }
                              v20 = *((_QWORD *)v19 + 1);
                              if ( (__int128 *)v20 == &xmmword_29FB708 )
                              {
                                v19[2] = v42;
                              }
                              else
                              {
                                if ( v20 )
                                {
                                  (*(void (**)(void))(v20 + 16))();
                                  v19[1] = 0.0;
                                }
                                v19[2] = v42;
                                *((_QWORD *)v19 + 1) = &xmmword_29FB708;
                              }
                              p_next = v17;
                              RBX::ScriptContext::callInNewThread(
                                &v48,
                                v17,
                                &function,
                                (const RBX::Reflection::Tuple *)ptr);
                              v21 = (volatile signed __int32 *)*((_QWORD *)&v48 + 1);
                              if ( *((_QWORD *)&v48 + 1) )
                              {
                                if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v48 + 1) + 8LL), 1u) )
                                {
                                  (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v21 + 16LL))(v21);
                                  if ( !_InterlockedSub(v21 + 3, 1u) )
                                    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v21 + 24LL))(v21);
                                }
                              }
                              v22 = (char *)ptr[0];
                              if ( ptr[0] )
                              {
                                v23 = (char *)ptr[1];
                                if ( ptr[1] == ptr[0] )
                                {
                                  v25 = ptr[0];
                                }
                                else
                                {
                                  do
                                  {
                                    v24 = *((_QWORD *)v23 - 13);
                                    if ( v24 )
                                      (*(void (__fastcall **)(char *))(v24 + 16))(v23 - 96);
                                    v23 -= 112;
                                  }
                                  while ( v22 != v23 );
                                  v25 = ptr[0];
                                }
                                ptr[1] = v22;
                                operator delete(v25);
                              }
                            }
                          }
                        }
                      }
                      v26 = _InterlockedSub(&px->refs.v, 1u);
                      v3 = v37;
                      if ( !v26 )
                      {
                        RBX::Lua::detail::LiveThreadRef::~LiveThreadRef(px);
                        operator delete(px);
                      }
                    }
                    _InterlockedSub(&dword_29D54F0, 1u);
                  }
                  if ( !_InterlockedSub(v10 + 2, 1u) )
                  {
                    (*(void (__fastcall **)(volatile signed __int32 *, RBX::ScriptContext *, boost::detail::sp_counted_base *))(*(_QWORD *)v10 + 16LL))(
                      v10,
                      p_next,
                      v9.pn.pi_);
                    if ( !_InterlockedSub(v10 + 3, 1u) )
                      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 24LL))(v10);
                  }
                  break;
                }
              }
            }
            v27 = v46;
            if ( v46 )
            {
              if ( !_InterlockedSub(v46 + 2, 1u) )
              {
                (*(void (__fastcall **)(volatile signed __int32 *, RBX::ScriptContext *, boost::detail::sp_counted_base *))(*(_QWORD *)v27 + 16LL))(
                  v27,
                  p_next,
                  v9.pn.pi_);
                if ( !_InterlockedSub(v27 + 3, 1u) )
                  (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v27 + 24LL))(v27);
              }
            }
            RBX::Lua::WeakFunctionRef::~WeakFunctionRef(&function);
            v28 = v44;
            if ( v44 && !_InterlockedSub((volatile signed __int32 *)(v44 + 12), 1u) )
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v28 + 24LL))(v28);
          }
          v5 = (RBX::Lua::WeakFunctionRef *)((char *)v5 + 80);
        }
        while ( v5 != v39 );
        v6 = (RBX::Lua::WeakFunctionRef *)v38;
      }
      if ( v6 )
      {
        if ( v5 == v6 )
        {
          v30 = v6;
        }
        else
        {
          do
          {
            p_liveThreadRef = (char *)&v5[-2].liveThreadRef;
            RBX::Lua::WeakFunctionRef::~WeakFunctionRef(v5 - 1);
            if ( ((__int64)v5[-2].liveThreadRef.px & 1) != 0 )
              operator delete(*(void **)&v5[-2].functionId);
            v5 = (RBX::Lua::WeakFunctionRef *)((char *)v5 - 80);
          }
          while ( v6 != (RBX::Lua::WeakFunctionRef *)p_liveThreadRef );
          v30 = v38;
          v3 = v37;
        }
        v39 = v6;
        operator delete(v30);
      }
      p_left = &begin_node[1].__value_.__left_->__left_;
      if ( p_left )
      {
        do
        {
          v32 = p_left;
          p_left = (_QWORD *)*p_left;
        }
        while ( p_left );
      }
      else
      {
        v32 = &begin_node[2].__value_.__left_->__left_;
        if ( (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)*v32 != begin_node )
        {
          v33 = (__int64)&begin_node[2];
          do
          {
            v32 = *(_QWORD **)(*(_QWORD *)v33 + 16LL);
            v34 = *v32 == *(_QWORD *)v33;
            v33 = *(_QWORD *)v33 + 16LL;
          }
          while ( !v34 );
        }
      }
      begin_node = (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)v32;
    }
    while ( v32 != (_QWORD *)p_pair1 );
  }
  RBX::Profiler::leaveRegion(token, enterTimestamp);
}


// Address: 0x130bf50 | Name: _ZN3RBX10RunService11setRunStateENS_8RunStateE
void __fastcall RBX::RunService::setRunState(RBX::RunService *this, RBX::RunState newState)
{
  __int64 runState; // rax
  RBX::RunTransition v3; // rsi

  if ( !RBX::Players::isCloudEdit(this) )
  {
    if ( newState )
    {
      if ( newState == RBX::RunState::RS_PAUSED )
      {
        if ( this->runState != RBX::RunState::RS_RUNNING )
          return;
      }
      else if ( newState == RBX::RunState::RS_RUNNING )
      {
        if ( (this->runState | 2) != 2 )
          return;
        if ( !this->physicsJob.px )
          RBX::RunService::start(this);
      }
    }
    else
    {
      *(_OWORD *)&this->totalWallTime = 0;
      *(_OWORD *)&this->totalGameTime = 0;
    }
    runState = (unsigned int)this->runState;
    if ( (_DWORD)runState != newState )
    {
      this->runState = newState;
      v3 = (RBX::RunTransition)(runState | ((unsigned __int64)(unsigned int)newState << 32));
      rbx::signal<void ()(RBX::RunTransition)>::operator()(&this->runTransitionSignal, v3);
    }
  }
}


// Address: 0x130bff0 | Name: _ZN3RBX10RunService15productIsStudioEv
bool __cdecl RBX::RunService::productIsStudio()
{
  return 0;
}


// Address: 0x130c000 | Name: _ZN3RBX10RunService22setHasBeenDisconnectedEv
void __fastcall RBX::RunService::setHasBeenDisconnected(RBX::RunService *this)
{
  this->hasBeenDisconnected = 1;
}


// Address: 0x130c010 | Name: _ZN3RBX10RunService14tickleRendererEv
void __fastcall RBX::RunService::tickleRenderer(RBX::RunService *this)
{
  this->throttleShouldRenderNextFrame = 1;
  if ( this->throttleFramerateEnabled )
    this->throttleStartTime.start = RBX::Time::now<(RBX::Time::SampleMethod)2>();
}


// Address: 0x130c040 | Name: _ZNK3RBX10RunService13getRenderTypeEv
RBX::RenderType __fastcall RBX::RunService::getRenderType(const RBX::RunService *this)
{
  RBX::RenderType result; // eax

  if ( !this->throttleFramerateEnabled )
    return 2 - !this->is3dRenderingEnabled;
  if ( this->throttleShouldRenderNextFrame )
    return 2 - !this->is3dRenderingEnabled;
  if ( RBX::Time::now<(RBX::Time::SampleMethod)2>().sec - this->throttleStartTime.start.sec <= (double)dword_2A153C8
                                                                                             * 0.001 )
    return 2 - !this->is3dRenderingEnabled;
  result = RBX::RenderType::RenderType_None;
  if ( this->lastRenderGameTime + 1.0 <= this->totalGameTime )
    return 2 - !this->is3dRenderingEnabled;
  return result;
}


// Address: 0x130c0b0 | Name: _ZN3RBX10RunService14onViewRenderedEv
void __fastcall RBX::RunService::onViewRendered(RBX::RunService *this)
{
  this->lastRenderGameTime = this->totalGameTime;
  this->throttleShouldRenderNextFrame = 0;
}


// Address: 0x130c0d0 | Name: _ZN3RBX10RunService17onServiceProviderEPNS_15ServiceProviderES2_
void __fastcall RBX::RunService::onServiceProvider(
        RBX::RunService *this,
        RBX::ServiceProvider *oldProvider,
        RBX::ServiceProvider *newProvider)
{
  boost::detail::sp_counted_base *pi; // rdi
  RBX::DataModel *v6; // rax
  RBX::GuiService *v7; // rsi
  boost::weak_ptr<RBX::GuiService> v8; // rax
  boost::detail::sp_counted_base *v9; // rdi
  boost::weak_ptr<RBX::GuiService> v10; // [rsp+0h] [rbp-38h]

  if ( oldProvider )
  {
    RBX::RunService::stopTasks(this);
    std::__tree<std::__value_type<int,std::vector<std::pair<std::string,RBX::Lua::WeakFunctionRef>>>,std::__map_value_compare<int,std::__value_type<int,std::vector<std::pair<std::string,RBX::Lua::WeakFunctionRef>>>,std::less<int>,true>,std::allocator<std::__value_type<int,std::vector<std::pair<std::string,RBX::Lua::WeakFunctionRef>>>>>::destroy(
      &this->renderSteppedEarlyCallbackMap.__tree_,
      (std::__tree<std::__value_type<int,std::vector<std::pair<std::string,RBX::Lua::WeakFunctionRef>> >,std::__map_value_compare<int,std::__value_type<int,std::vector<std::pair<std::string,RBX::Lua::WeakFunctionRef>> >,std::less<int>,true>,std::allocator<std::__value_type<int,std::vector<std::pair<std::string,RBX::Lua::WeakFunctionRef>> > > >::__node_pointer)this->renderSteppedEarlyCallbackMap.__tree_.__pair1_.__value_.__left_);
    this->renderSteppedEarlyCallbackMap.__tree_.__begin_node_ = &this->renderSteppedEarlyCallbackMap.__tree_.__pair1_.__value_;
    *(_OWORD *)&this->renderSteppedEarlyCallbackMap.__tree_.__pair1_.__value_.__left_ = 0;
    pi = this->weakGuiService.pn.pi_;
    this->weakGuiService = 0;
    if ( pi )
    {
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  RBX::Instance::onServiceProvider(this, oldProvider, newProvider);
  if ( newProvider )
  {
    v6 = RBX::DataModel::get((RBX::Instance *)newProvider);
    if ( v6 )
      this->clientLaunchIntent = *((_DWORD *)v6 + 492) != 2;
    v7 = RBX::ServiceProvider::create<RBX::GuiService>(newProvider);
    v8 = RBX::weak_from<RBX::GuiService>(v7);
    v9 = this->weakGuiService.pn.pi_;
    this->weakGuiService = v10;
    if ( v9 )
    {
      if ( !_InterlockedSub(&v9->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *, RBX::GuiService *, boost::detail::sp_counted_base *))v9->_vptr$sp_counted_base
         + 3))(
          v9,
          v7,
          v8.pn.pi_);
    }
  }
}


// Address: 0x130c2d0 | Name: _ZNK3RBX10RunService18physicsLoadAverageEv
double __fastcall RBX::RunService::physicsLoadAverage(const RBX::RunService *this)
{
  const RBX::DataModel *v1; // rax

  v1 = RBX::DataModel::get(this);
  if ( v1 )
    return RBX::DataModel::getAveWorldStepDt(v1) * 0.25;
  else
    return 0.0;
}


// Address: 0x130c300 | Name: _ZNK3RBX10RunService23physicsEnvironmentSpeedEv
double __fastcall RBX::RunService::physicsEnvironmentSpeed(const RBX::RunService *this)
{
  const RBX::DataModel *v1; // rax
  double result; // xmm0_8
  __int64 v3; // rax
  __int64 v4; // rdi

  v1 = RBX::DataModel::get(this);
  result = 0.0;
  if ( v1 )
  {
    v3 = *((_QWORD *)v1 + 99);
    if ( v3 )
    {
      v4 = *(_QWORD *)(v3 + 472);
      if ( v4 )
        return RBX::EThrottle::getEnvironmentSpeed((const RBX::EThrottle *)(v4 + 40));
    }
  }
  return result;
}


// Address: 0x130c340 | Name: _Z22Class_getDescriptorPtrPN3RBX10RunServiceE
RBX::Reflection::ClassDescriptor *__fastcall Class_getDescriptorPtr(RBX::RunService *a1)
{
  RBX::Reflection::ClassDescriptor *result; // rax
  RBX::Reflection::ClassDescriptor *v2; // rax
  RBX::Reflection::ClassDescriptor::Attributes attributes; // [rsp+0h] [rbp-48h]
  int v4; // [rsp+21h] [rbp-27h]
  __int16 v5; // [rsp+25h] [rbp-23h]
  char v6; // [rsp+27h] [rbp-21h]
  unsigned __int64 v7; // [rsp+28h] [rbp-20h]
  __int64 v8; // [rsp+38h] [rbp-10h]

  result = qword_2A15CA0;
  if ( !qword_2A15CA0 )
  {
    if ( !(_BYTE)byte_2A15FE0 )
    {
      if ( __cxa_guard_acquire(&byte_2A15FE0) )
      {
        v2 = RBX::Instance::classDescriptor();
        LOBYTE(v7) = 0;
        *(_DWORD *)((char *)&v7 + 1) = v4;
        *(_WORD *)((char *)&v7 + 5) = v5;
        HIBYTE(v7) = v6;
        LODWORD(v8) = 17;
        *(_QWORD *)&attributes.flags = v8;
        attributes.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)v7;
        RBX::Reflection::ClassDescriptor::ClassDescriptor(
          (RBX::Reflection::ClassDescriptor *)&unk_2A15CA8,
          v2,
          "RunService",
          1,
          attributes,
          RBX::Security::Permissions::None,
          0);
        __cxa_atexit((void (*)(void *))RBX::Reflection::ClassDescriptor::~ClassDescriptor, &unk_2A15CA8, &dso_handle);
        __cxa_guard_release(&byte_2A15FE0);
      }
    }
    result = (RBX::Reflection::ClassDescriptor *)&unk_2A15CA8;
    qword_2A15CA0 = (RBX::Reflection::ClassDescriptor *)&unk_2A15CA8;
  }
  return result;
}


// Address: 0x130c430 | Name: _Z16Class_getNamePtrPN3RBX10RunServiceE
const RBX::Name *__fastcall Class_getNamePtr(RBX::RunService *a1)
{
  const RBX::Name *result; // rax

  result = qword_2A15FE8;
  if ( !qword_2A15FE8 )
  {
    result = (const RBX::Name *)*((_QWORD *)Class_getDescriptorPtr(a1) + 1);
    qword_2A15FE8 = result;
  }
  return result;
}


// Address: 0x130c460 | Name: _ZN3RBX10Reflection4Type12getSingletonINS_10RunService14RenderPriorityEEERKS1_v
const RBX::Reflection::Type *__cdecl RBX::Reflection::Type::getSingleton<RBX::RunService::RenderPriority>()
{
  return (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::RunService::RenderPriority>::singleton();
}


// Address: 0x130c470 | Name: j__ZN3RBX10Reflection8EnumDescINS_10RunService14RenderPriorityEE9singletonEv
// attributes: thunk
void __cdecl RBX::Reflection::EnumDesc<RBX::RunService::RenderPriority>::singleton()
{
  _ZN3RBX10Reflection8EnumDescINS_10RunService14RenderPriorityEE9singletonEv();
}


// Address: 0x130c840 | Name: _ZN3RBX10PhysicsJobC2EN5boost10shared_ptrINS_9DataModelEEE
void __fastcall RBX::PhysicsJob::PhysicsJob(RBX::PhysicsJob *this, boost::shared_ptr<RBX::DataModel> dataModel)
{
  __int64 v2; // rcx
  volatile signed __int32 *v3; // rax
  boost::shared_ptr<RBX::TaskScheduler::Arbiter> v4; // r8
  volatile signed __int32 *v5; // r15
  __int64 v6; // rax
  RBX::JobPriority priority[2]; // [rsp+0h] [rbp-28h] BYREF
  volatile signed __int32 *v8; // [rsp+8h] [rbp-20h]

  v2 = *(_QWORD *)dataModel.px + 128LL;
  if ( !*(_QWORD *)dataModel.px )
    v2 = 0;
  *(_QWORD *)priority = v2;
  v3 = (volatile signed __int32 *)*((_QWORD *)dataModel.px + 1);
  v8 = v3;
  if ( v3 )
    _InterlockedAdd(v3 + 2, 1u);
  v4.px = (boost::shared_ptr<RBX::TaskScheduler::Arbiter>::element_type *)priority;
  v4.pn.pi_ = (boost::detail::sp_counted_base *)&instanceIdentifier;
  RBX::DataModelJob::DataModelJob(this, "Simulation", Simulation, 0, v4, priority[0]);
  v5 = v8;
  if ( v8 )
  {
    if ( !_InterlockedSub(v8 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 16LL))(v5);
      if ( !_InterlockedSub(v5 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 24LL))(v5);
    }
  }
  *(_QWORD *)this = off_28A7DD8;
  *((_OWORD *)this + 30) = 0;
  *((_OWORD *)this + 29) = 0;
  *((_QWORD *)this + 62) = 0;
  *((_QWORD *)this + 64) = *(_QWORD *)dataModel.px;
  v6 = *((_QWORD *)dataModel.px + 1);
  *((_QWORD *)this + 65) = v6;
  if ( v6 )
    _InterlockedAdd((volatile signed __int32 *)(v6 + 12), 1u);
  boost::circular_buffer<RBX::PhysicsJob::StepRecord,std::allocator<RBX::PhysicsJob::StepRecord>>::set_capacity(
    (boost::circular_buffer<RBX::PhysicsJob::StepRecord,std::allocator<RBX::PhysicsJob::StepRecord> > *)((char *)this + 464),
    0x64u);
}


// Address: 0x130ca60 | Name: _ZN3RBX13HeartbeatTaskC2EN5boost10shared_ptrINS_10RunServiceEEE
void __fastcall RBX::HeartbeatTask::HeartbeatTask(
        RBX::HeartbeatTask *this,
        boost::shared_ptr<RBX::RunService> runService)
{
  boost::shared_ptr<RBX::RunService>::element_type *px; // r14
  __int64 v3; // rax
  boost::enable_shared_from_this<RBX::Reflection::DescribedBase> *v4; // rsi
  boost::shared_ptr<RBX::TaskScheduler::Arbiter>::element_type *v5; // rdx
  boost::shared_ptr<RBX::TaskScheduler::Arbiter> v6; // r8
  boost::detail::sp_counted_base *pi; // rbx
  volatile signed __int32 *v8; // rbx
  int (**v9)(void); // rax
  boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type *v10; // rcx
  int (*v11)(void); // rax
  boost::enable_shared_from_this<RBX::Reflection::DescribedBase> *v12; // rsi
  __int64 v13; // rax
  volatile signed __int32 *v14; // rbx
  RBX::JobPriority priority[4]; // [rsp+0h] [rbp-38h] BYREF
  boost::shared_ptr<RBX::TaskScheduler::Arbiter> arbiter; // [rsp+10h] [rbp-28h] BYREF

  px = runService.px;
  v3 = *((_QWORD *)runService.px->_vptr$EventSource + 11);
  v4 = (boost::enable_shared_from_this<RBX::Reflection::DescribedBase> *)(v3 + 8);
  if ( !v3 )
    v4 = 0;
  RBX::shared_from_dynamic_cast<RBX::DataModel,RBX::Reflection::DescribedBase>((__int64)priority, v4);
  v5 = (boost::shared_ptr<RBX::TaskScheduler::Arbiter>::element_type *)(*(_QWORD *)priority + 128LL);
  if ( !*(_QWORD *)priority )
    v5 = 0;
  arbiter.px = v5;
  arbiter.pn.pi_ = *(boost::detail::sp_counted_base **)&priority[2];
  *(_OWORD *)priority = 0;
  v6.px = (boost::shared_ptr<RBX::TaskScheduler::Arbiter>::element_type *)&arbiter;
  v6.pn.pi_ = (boost::detail::sp_counted_base *)&byte_5;
  RBX::DataModelJob::DataModelJob(this, "Heartbeat", Write, 0, v6, RBX::JobPriority::JobPriority_EarlyRendering);
  pi = arbiter.pn.pi_;
  if ( arbiter.pn.pi_ )
  {
    if ( !_InterlockedSub(&arbiter.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  v8 = *(volatile signed __int32 **)&priority[2];
  if ( *(_QWORD *)&priority[2] )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)(*(_QWORD *)&priority[2] + 8LL), 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 16LL))(v8);
      if ( !_InterlockedSub(v8 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 24LL))(v8);
    }
  }
  *(_QWORD *)this = off_28A7E38;
  v9 = px->_vptr$EventSource;
  *((_QWORD *)this + 58) = px->_vptr$EventSource;
  v10 = px->weak_this_.px;
  *((_QWORD *)this + 59) = v10;
  if ( v10 )
  {
    _InterlockedAdd((volatile signed __int32 *)&v10->weak_this_.px + 1, 1u);
    v9 = px->_vptr$EventSource;
  }
  v11 = v9[11];
  v12 = (boost::enable_shared_from_this<RBX::Reflection::DescribedBase> *)((char *)v11 + 8);
  if ( !v11 )
    v12 = 0;
  RBX::shared_from_dynamic_cast<RBX::DataModel,RBX::Reflection::DescribedBase>((__int64)priority, v12);
  *((_QWORD *)this + 60) = *(_QWORD *)priority;
  v13 = *(_QWORD *)&priority[2];
  *((_QWORD *)this + 61) = *(_QWORD *)&priority[2];
  if ( v13 )
  {
    _InterlockedAdd((volatile signed __int32 *)(v13 + 12), 1u);
    v14 = *(volatile signed __int32 **)&priority[2];
    if ( *(_QWORD *)&priority[2] )
    {
      if ( !_InterlockedSub((volatile signed __int32 *)(*(_QWORD *)&priority[2] + 8LL), 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v14 + 16LL))(v14);
        if ( !_InterlockedSub(v14 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v14 + 24LL))(v14);
      }
    }
  }
}


// Address: 0x130dfa0 | Name: _ZN3RBX10PhysicsJobD2Ev
void __fastcall RBX::PhysicsJob::~PhysicsJob(RBX::PhysicsJob *this)
{
  volatile signed __int32 *v2; // rdi
  __int64 v3; // rdi
  __int64 v4; // rax
  __int64 v5; // rcx
  __int64 v6; // rsi
  __int64 v7; // rcx
  __int64 v8; // rcx
  void *v9; // rdi

  *(_QWORD *)this = off_28A7DD8;
  v2 = (volatile signed __int32 *)*((_QWORD *)this + 65);
  if ( v2 && !_InterlockedSub(v2 + 3, 1u) )
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v2 + 24LL))(v2);
  v3 = *((_QWORD *)this + 62);
  if ( v3 )
  {
    v4 = *((_QWORD *)this + 59);
    v5 = *((_QWORD *)this + 60);
    if ( v3 != 1 )
    {
      v6 = (*((_QWORD *)this + 62) & 1LL) - v3;
      do
      {
        while ( 1 )
        {
          v7 = v5 + 24;
          *((_QWORD *)this + 60) = v7;
          if ( v7 == v4 )
          {
            v7 = *((_QWORD *)this + 58);
            *((_QWORD *)this + 60) = v7;
          }
          v5 = v7 + 24;
          *((_QWORD *)this + 60) = v5;
          if ( v5 == v4 )
            break;
          v6 += 2;
          if ( !v6 )
            goto LABEL_13;
        }
        v5 = *((_QWORD *)this + 58);
        *((_QWORD *)this + 60) = v5;
        v6 += 2;
      }
      while ( v6 );
    }
LABEL_13:
    if ( (v3 & 1) != 0 )
    {
      v8 = v5 + 24;
      *((_QWORD *)this + 60) = v8;
      if ( v8 == v4 )
        *((_QWORD *)this + 60) = *((_QWORD *)this + 58);
    }
  }
  v9 = (void *)*((_QWORD *)this + 58);
  if ( v9 )
    operator delete(v9);
  RBX::TaskScheduler::Job::~Job(this);
}


// Address: 0x130e0a0 | Name: _ZN3RBX10PhysicsJobD0Ev
void __fastcall RBX::PhysicsJob::~PhysicsJob(RBX::PhysicsJob *this)
{
  volatile signed __int32 *v2; // rdi
  __int64 v3; // rdi
  __int64 v4; // rax
  __int64 v5; // rcx
  __int64 v6; // rsi
  __int64 v7; // rcx
  __int64 v8; // rcx
  void *v9; // rdi

  *(_QWORD *)this = off_28A7DD8;
  v2 = (volatile signed __int32 *)*((_QWORD *)this + 65);
  if ( v2 && !_InterlockedSub(v2 + 3, 1u) )
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v2 + 24LL))(v2);
  v3 = *((_QWORD *)this + 62);
  if ( v3 )
  {
    v4 = *((_QWORD *)this + 59);
    v5 = *((_QWORD *)this + 60);
    if ( v3 != 1 )
    {
      v6 = (*((_QWORD *)this + 62) & 1LL) - v3;
      do
      {
        while ( 1 )
        {
          v7 = v5 + 24;
          *((_QWORD *)this + 60) = v7;
          if ( v7 == v4 )
          {
            v7 = *((_QWORD *)this + 58);
            *((_QWORD *)this + 60) = v7;
          }
          v5 = v7 + 24;
          *((_QWORD *)this + 60) = v5;
          if ( v5 == v4 )
            break;
          v6 += 2;
          if ( !v6 )
            goto LABEL_13;
        }
        v5 = *((_QWORD *)this + 58);
        *((_QWORD *)this + 60) = v5;
        v6 += 2;
      }
      while ( v6 );
    }
LABEL_13:
    if ( (v3 & 1) != 0 )
    {
      v8 = v5 + 24;
      *((_QWORD *)this + 60) = v8;
      if ( v8 == v4 )
        *((_QWORD *)this + 60) = *((_QWORD *)this + 58);
    }
  }
  v9 = (void *)*((_QWORD *)this + 58);
  if ( v9 )
    operator delete(v9);
  RBX::TaskScheduler::Job::~Job(this);
  operator delete(this);
}


// Address: 0x130e1b0 | Name: _ZN3RBX10PhysicsJob16stepDataModelJobERKNS_13TaskScheduler3Job5StatsE
RBX::TaskSchedulerStepResult __fastcall RBX::PhysicsJob::stepDataModelJob(
        RBX::PhysicsJob *this,
        const RBX::TaskScheduler::Job::Stats *stats)
{
  double v2; // xmm3_8
  unsigned int v3; // r14d
  volatile signed __int32 *v4; // r13
  RBX::TaskSchedulerStepResult v5; // ebx
  signed __int32 v6; // eax
  signed __int32 v7; // ett
  __int64 v8; // r15
  float v9; // xmm0_4
  const char *p_args; // rsi
  double *v11; // rax
  double v12; // xmm2_8
  bool v13; // zf
  unsigned __int64 v14; // rax
  RBX::Time v15; // xmm0_8
  int v16; // xmm2_4
  __int64 v17; // rax
  __int64 v18; // rax
  __int64 v19; // rax
  __int64 v20; // rax
  FLog::Channel v21; // bl
  float v22; // xmm4_4
  volatile signed __int32 *v23; // r15
  signed __int32 v24; // eax
  signed __int32 v25; // ett
  __int64 v26; // rbx
  volatile signed __int32 *v28; // r15
  signed __int32 v29; // eax
  signed __int32 v30; // ett
  __int64 v31; // rbp
  unsigned int args; // [rsp+Ch] [rbp-5Ch] BYREF
  double timeInterval; // [rsp+10h] [rbp-58h]
  double v34; // [rsp+18h] [rbp-50h]
  double v35; // [rsp+20h] [rbp-48h]
  RBX::DataModel::scoped_write_request v36; // [rsp+28h] [rbp-40h] BYREF
  double dt; // [rsp+30h] [rbp-38h]

  v3 = RBX::Memory::setCurrentCategory(dword_2AB0108);
  v4 = (volatile signed __int32 *)*((_QWORD *)this + 65);
  v5 = RBX::TaskSchedulerStepResult::TaskSchedulerDone;
  if ( v4 )
  {
    v6 = *((_DWORD *)v4 + 2);
    do
    {
      if ( !v6 )
        goto LABEL_47;
      v7 = v6;
      v6 = _InterlockedCompareExchange(v4 + 2, v6 + 1, v6);
    }
    while ( v7 != v6 );
    v8 = *((_QWORD *)this + 64);
    if ( !v8 )
    {
      v5 = RBX::TaskSchedulerStepResult::TaskSchedulerDone;
      if ( _InterlockedSub(v4 + 2, 1u) )
        goto LABEL_47;
      goto LABEL_45;
    }
    if ( byte_285E0C8 )
      FLog::FastLog(byte_285E0C8, "Physics Job start, data model: %p", *((const void **)this + 64));
    RBX::DataModel::scoped_write_request::scoped_write_request(&v36, (RBX::Instance *)(v8 + 136));
    timeInterval = stats->timespanSinceLastStep.sec;
    dt = stats->timespanOfLastStep.sec;
    v34 = RBX::Time::now<(RBX::Time::SampleMethod)2>().sec - stats->timespanSinceLastStep.sec;
    RBX::Constants::uiDt();
    v9 = RBX::DataModel::physicsStep((RBX::DataModel *)v8, *(float *)&timeInterval, dt, v2);
    p_args = (const char *)*((_QWORD *)this + 62);
    if ( p_args )
    {
      v11 = (double *)*((_QWORD *)this + 60);
      v12 = v34;
      while ( v12 - *v11 > 2.0 )
      {
        v11 += 3;
        *((_QWORD *)this + 60) = v11;
        if ( v11 == *((double **)this + 59) )
        {
          v11 = (double *)*((_QWORD *)this + 58);
          *((_QWORD *)this + 60) = v11;
        }
        v13 = p_args-- == (_BYTE *)&dword_0 + 1;
        *((_QWORD *)this + 62) = p_args;
        if ( v13 )
          goto LABEL_14;
      }
    }
    else
    {
LABEL_14:
      p_args = 0;
    }
    if ( v9 > 0.0 )
    {
      v14 = 0xAAAAAAAAAAAAAAABLL * ((__int64)(*((_QWORD *)this + 59) - *((_QWORD *)this + 58)) >> 3);
      *(float *)&timeInterval = v9;
      if ( (const char *)v14 == p_args )
      {
        p_args = (const char *)(2LL * (_QWORD)p_args);
        boost::circular_buffer<RBX::PhysicsJob::StepRecord,std::allocator<RBX::PhysicsJob::StepRecord>>::set_capacity(
          (boost::circular_buffer<RBX::PhysicsJob::StepRecord,std::allocator<RBX::PhysicsJob::StepRecord> > *)((char *)this + 464),
          (boost::circular_buffer<RBX::PhysicsJob::StepRecord,std::allocator<RBX::PhysicsJob::StepRecord> >::capacity_type)p_args);
      }
      v15.sec = RBX::Time::now<(RBX::Time::SampleMethod)2>().sec;
      v16 = LODWORD(timeInterval);
      if ( 0xAAAAAAAAAAAAAAABLL * ((__int64)(*((_QWORD *)this + 59) - *((_QWORD *)this + 58)) >> 3) == *((_QWORD *)this + 62) )
      {
        if ( *((_QWORD *)this + 59) != *((_QWORD *)this + 58) )
        {
          v17 = *((_QWORD *)this + 61);
          *(double *)v17 = v34;
          *(RBX::Time *)(v17 + 8) = v15;
          *(_DWORD *)(v17 + 16) = v16;
          v18 = *((_QWORD *)this + 61) + 24LL;
          *((_QWORD *)this + 61) = v18;
          if ( v18 == *((_QWORD *)this + 59) )
          {
            v18 = *((_QWORD *)this + 58);
            *((_QWORD *)this + 61) = v18;
          }
          *((_QWORD *)this + 60) = v18;
        }
      }
      else
      {
        v19 = *((_QWORD *)this + 61);
        *(double *)v19 = v34;
        *(RBX::Time *)(v19 + 8) = v15;
        *(_DWORD *)(v19 + 16) = v16;
        v20 = *((_QWORD *)this + 61) + 24LL;
        *((_QWORD *)this + 61) = v20;
        if ( v20 == *((_QWORD *)this + 59) )
          *((_QWORD *)this + 61) = *((_QWORD *)this + 58);
        ++*((_QWORD *)this + 62);
      }
    }
    v21 = byte_2A153C0;
    if ( byte_2A153C0 )
    {
      (*(void (__fastcall **)(RBX::PhysicsJob *, const char *))(*(_QWORD *)this + 48LL))(this, p_args);
      p_args = "averageStepsPerSecond: %f";
      FLog::FastLogF(v21, "averageStepsPerSecond: %f", 0.0, 0.0, 0.0, v22);
    }
    if ( byte_285E0C8 )
    {
      p_args = "Physics Job finish, data model: %p";
      FLog::FastLog(byte_285E0C8, "Physics Job finish, data model: %p", (const void *)v8);
    }
    v35 = *((double *)this + 25);
    if ( v35 > 0.051 || v35 < 0.049 )
    {
      v23 = (volatile signed __int32 *)*((_QWORD *)this + 65);
      if ( v23 )
      {
        v24 = *((_DWORD *)v23 + 2);
        while ( v24 )
        {
          v25 = v24;
          v24 = _InterlockedCompareExchange(v23 + 2, v24 + 1, v24);
          if ( v25 == v24 )
          {
            v26 = *((_QWORD *)this + 64);
            if ( v26 )
            {
              args = 128;
              std::mutex::lock((std::mutex *)(v26 + 856));
              p_args = (const char *)&args;
              boost::unordered::detail::table_impl<boost::unordered::detail::set<std::allocator<unsigned int>,unsigned int,boost::hash<unsigned int>,std::equal_to<unsigned int>>>::emplace_impl<unsigned int const&>(
                (boost::unordered::detail::table_impl<boost::unordered::detail::set<std::allocator<unsigned int>,unsigned int,boost::hash<unsigned int>,std::equal_to<unsigned int> > > *)(v26 + 896),
                &args,
                &args);
              unk_2A2C87C |= args;
              std::mutex::unlock((std::mutex *)(v26 + 856));
            }
            if ( !_InterlockedSub(v23 + 2, 1u) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *, const char *))(*(_QWORD *)v23 + 16LL))(v23, p_args);
              if ( !_InterlockedSub(v23 + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v23 + 24LL))(v23);
            }
            break;
          }
        }
      }
    }
    if ( !byte_285D604 )
    {
      v28 = (volatile signed __int32 *)*((_QWORD *)this + 65);
      if ( v28 )
      {
        v29 = *((_DWORD *)v28 + 2);
        while ( v29 )
        {
          v30 = v29;
          v29 = _InterlockedCompareExchange(v28 + 2, v29 + 1, v29);
          if ( v30 == v29 )
          {
            v31 = *((_QWORD *)this + 64);
            if ( v31 )
            {
              args = 0x200000;
              std::mutex::lock((std::mutex *)(v31 + 856));
              p_args = (const char *)&args;
              boost::unordered::detail::table_impl<boost::unordered::detail::set<std::allocator<unsigned int>,unsigned int,boost::hash<unsigned int>,std::equal_to<unsigned int>>>::emplace_impl<unsigned int const&>(
                (boost::unordered::detail::table_impl<boost::unordered::detail::set<std::allocator<unsigned int>,unsigned int,boost::hash<unsigned int>,std::equal_to<unsigned int> > > *)(v31 + 896),
                &args,
                &args);
              unk_2A2C87C |= args;
              std::mutex::unlock((std::mutex *)(v31 + 856));
            }
            if ( !_InterlockedSub(v28 + 2, 1u) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *, const char *))(*(_QWORD *)v28 + 16LL))(v28, p_args);
              if ( !_InterlockedSub(v28 + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v28 + 24LL))(v28);
            }
            break;
          }
        }
      }
    }
    RBX::DataModel::scoped_write_request::~scoped_write_request(&v36);
    v5 = RBX::TaskSchedulerStepResult::TaskSchedulerStepped;
    if ( !_InterlockedSub(v4 + 2, 1u) )
    {
LABEL_45:
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 16LL))(v4);
      if ( !_InterlockedSub(v4 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 24LL))(v4);
    }
  }
LABEL_47:
  RBX::Memory::setCurrentCategory(v3);
  return v5;
}


// Address: 0x130e850 | Name: _ZN3RBX13HeartbeatTaskD2Ev
void __fastcall RBX::HeartbeatTask::~HeartbeatTask(RBX::HeartbeatTask *this)
{
  volatile signed __int32 *v2; // rdi
  volatile signed __int32 *v3; // rdi

  *(_QWORD *)this = off_28A7E38;
  v2 = (volatile signed __int32 *)*((_QWORD *)this + 61);
  if ( v2 && !_InterlockedSub(v2 + 3, 1u) )
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v2 + 24LL))(v2);
  v3 = (volatile signed __int32 *)*((_QWORD *)this + 59);
  if ( v3 && !_InterlockedSub(v3 + 3, 1u) )
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 24LL))(v3);
  RBX::TaskScheduler::Job::~Job(this);
}


// Address: 0x130e8b0 | Name: _ZN3RBX13HeartbeatTaskD0Ev
void __fastcall RBX::HeartbeatTask::~HeartbeatTask(RBX::HeartbeatTask *this)
{
  volatile signed __int32 *v2; // rdi
  volatile signed __int32 *v3; // rdi

  *(_QWORD *)this = off_28A7E38;
  v2 = (volatile signed __int32 *)*((_QWORD *)this + 61);
  if ( v2 && !_InterlockedSub(v2 + 3, 1u) )
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v2 + 24LL))(v2);
  v3 = (volatile signed __int32 *)*((_QWORD *)this + 59);
  if ( v3 && !_InterlockedSub(v3 + 3, 1u) )
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 24LL))(v3);
  RBX::TaskScheduler::Job::~Job(this);
  operator delete(this);
}


// Address: 0x130e920 | Name: _ZN3RBX13HeartbeatTask16stepDataModelJobERKNS_13TaskScheduler3Job5StatsE
RBX::TaskSchedulerStepResult __fastcall RBX::HeartbeatTask::stepDataModelJob(
        RBX::HeartbeatTask *this,
        const RBX::TaskScheduler::Job::Stats *stats)
{
  double v2; // xmm1_8
  double v3; // xmm2_8
  double v4; // xmm3_8
  volatile signed __int32 *v5; // rbx
  RBX::TaskSchedulerStepResult v6; // ebp
  signed __int32 v7; // eax
  signed __int32 v8; // ett
  __int64 v9; // r15
  volatile signed __int32 *v10; // r14
  signed __int32 v11; // eax
  signed __int32 v12; // ett
  RBX::RunService *v13; // rbp
  float sec; // xmm0_4
  float v15; // xmm4_4
  RBX::DataModel::scoped_write_request v17; // [rsp+8h] [rbp-40h] BYREF
  RBX::Time::Interval stepBudget; // [rsp+10h] [rbp-38h] BYREF

  v5 = (volatile signed __int32 *)*((_QWORD *)this + 61);
  v6 = RBX::TaskSchedulerStepResult::TaskSchedulerDone;
  if ( !v5 )
    return v6;
  v7 = *((_DWORD *)v5 + 2);
  do
  {
    if ( !v7 )
      return v6;
    v8 = v7;
    v7 = _InterlockedCompareExchange(v5 + 2, v7 + 1, v7);
  }
  while ( v8 != v7 );
  v9 = *((_QWORD *)this + 60);
  v6 = RBX::TaskSchedulerStepResult::TaskSchedulerDone;
  if ( v9 )
  {
    v10 = (volatile signed __int32 *)*((_QWORD *)this + 59);
    if ( v10 )
    {
      v11 = *((_DWORD *)v10 + 2);
      do
      {
        if ( !v11 )
          goto LABEL_20;
        v12 = v11;
        v11 = _InterlockedCompareExchange(v10 + 2, v11 + 1, v11);
      }
      while ( v12 != v11 );
      v13 = (RBX::RunService *)*((_QWORD *)this + 58);
      if ( v13 )
      {
        if ( byte_285E0C8 )
          FLog::FastLog(byte_285E0C8, "Heartbeat start, data model: %p", (const void *)v9);
        RBX::DataModel::scoped_write_request::scoped_write_request(&v17, (RBX::Instance *)(v9 + 136));
        sec = stats->timespanSinceLastStep.sec;
        *(RBX::Time::Interval *)&stepBudget.sec = (RBX::Time::Interval)0x3F689374BC6A7EFALL;
        RBX::RunService::raiseHeartbeat(v13, sec, v2, &stepBudget, v3, v4, v15);
        if ( byte_285E0C8 )
          FLog::FastLog(byte_285E0C8, "Heartbeat finish, data model: %p", (const void *)v9);
        RBX::DataModel::scoped_write_request::~scoped_write_request(&v17);
        v6 = RBX::TaskSchedulerStepResult::TaskSchedulerStepped;
        if ( _InterlockedSub(v10 + 2, 1u) )
          goto LABEL_20;
      }
      else
      {
        v6 = RBX::TaskSchedulerStepResult::TaskSchedulerDone;
        if ( _InterlockedSub(v10 + 2, 1u) )
          goto LABEL_20;
      }
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 16LL))(v10);
      if ( !_InterlockedSub(v10 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 24LL))(v10);
    }
  }
LABEL_20:
  if ( !_InterlockedSub(v5 + 2, 1u) )
  {
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 16LL))(v5);
    if ( !_InterlockedSub(v5 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 24LL))(v5);
  }
  return v6;
}


// Address: 0x1310c90 | Name: _GLOBAL__sub_I_RunStateOwner.cpp
void __cdecl GLOBAL__sub_I_RunStateOwner_cpp()
{
  __int64 v0; // r9
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Reflection::ClassDescriptor *v2; // rax
  RBX::Reflection::ClassDescriptor *v3; // rax
  RBX::Reflection::ClassDescriptor *v4; // rax
  RBX::Reflection::ClassDescriptor *v5; // rax
  RBX::Reflection::ClassDescriptor *v6; // rax
  RBX::Reflection::ClassDescriptor *v7; // rax
  RBX::Reflection::ClassDescriptor *v8; // rax
  RBX::Reflection::ClassDescriptor *v9; // rax
  RBX::Reflection::ClassDescriptor *v10; // rax
  RBX::Reflection::ClassDescriptor *v11; // rax
  RBX::Reflection::ClassDescriptor *v12; // rax
  RBX::Reflection::ClassDescriptor *v13; // rax
  RBX::Reflection::ClassDescriptor *v14; // rax
  RBX::Reflection::Descriptor::Attributes attributes_8; // [rsp+8h] [rbp-60h]
  const RBX::Reflection::Descriptor *v16; // [rsp+20h] [rbp-48h]
  __m128i v17[3]; // [rsp+30h] [rbp-38h] BYREF
  RBX::Reflection::Descriptor::Attributes v18; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v19; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v20; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v21; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v22; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v23; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v24; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v25; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v26; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v27; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v28; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v29; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v30; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v31; // 0:r8.1,8:r9.8

  qword_2A153A0 = (__int64)boost::system::generic_category();
  qword_2A153A8 = (__int64)boost::system::generic_category();
  qword_2A153B0 = (__int64)boost::system::system_category();
  dword_2A153BC = FLog::RegisterLogGroup("HeartBeatFailure", &byte_2A153B8, FastVarType::FASTVARTYPE_STATIC);
  dword_2A153C4 = FLog::RegisterLogGroup("PhysicsStepsPerSecond", &byte_2A153C0, FastVarType::FASTVARTYPE_STATIC);
  dword_2A153CC = FLog::RegisterInt("RenderingThrottleDelayInMS", &dword_2A153C8, FastVarType::FASTVARTYPE_DYNAMIC);
  stru_2A153D0.value = 0;
  stru_2A153D0.name = "UseAccuratePlaySoloForced";
  dword_2A153E0 = FLog::RegisterFlag("UseAccuratePlaySoloForced", &stru_2A153D0, FastVarType::FASTVARTYPE_STATIC);
  LOBYTE(v16) = 0;
  RBX::Reflection::EventDesc<RBX::RunService,void ()(double,double),rbx::signal<void ()(double,double)>,rbx::signal<void ()(double,double)> RBX::RunService::*>::EventDesc(
    (RBX::Reflection::EventDesc<RBX::RunService,void (double,double),rbx::signal<void (double,double)>,rbx::signal<void (double,double)> RBX::RunService::*> *)&unk_285B4D8,
    (rbx::signal<void (double,double)> *)&inputbuff.encodingTable[18].bitLength,
    "Stepped",
    "time",
    (RBX::map_parameter_pack<const char *,double>)&stru_435F60.xmlId.px + 3,
    RBX::Security::Permissions::None,
    (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)v16);
  __cxa_atexit((void (*)(void *))RBX::Reflection::EventDescriptor::~EventDescriptor, &unk_285B4D8, &dso_handle);
  LOBYTE(v16) = 0;
  RBX::Reflection::EventDesc<RBX::RunService,void ()(double),rbx::signal<void ()(double)>,rbx::signal<void ()(double)> RBX::RunService::*>::EventDesc(
    (RBX::RunService *)&unk_285B540,
    (rbx::signal<void (double)> *)&inputbuff.encodingTable[19],
    "Heartbeat",
    (RBX::map_parameter_pack<const char *,double>)&stru_435F60.xmlId.px + 3,
    RBX::Security::Permissions::None,
    v0,
    (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)v16);
  __cxa_atexit((void (*)(void *))RBX::Reflection::EventDescriptor::~EventDescriptor, &unk_285B540, &dso_handle);
  LOBYTE(v16) = 0;
  RBX::Reflection::EventDesc<RBX::RunService,void ()(double),rbx::signal<void ()(double)>,rbx::signal<void ()(double)>* (RBX::RunService::*)(bool)>::EventDesc(
    (RBX::Reflection::EventDesc<RBX::RunService,void (double),rbx::signal<void (double)>,rbx::signal<void (double)> *(RBX::RunService::*)(bool)> *)&unk_2A153E8,
    RBX::RunService::getOrCreateScriptRenderSteppedSignal,
    0,
    "RenderStepped",
    (RBX::Security::Permissions)((char *)&stru_435F60.xmlId.px + 3),
    (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)v16);
  __cxa_atexit((void (*)(void *))RBX::Reflection::EventDescriptor::~EventDescriptor, &unk_2A153E8, &dso_handle);
  DescriptorPtr = Class_getDescriptorPtr((RBX::RunService *)RBX::Reflection::EventDescriptor::~EventDescriptor);
  v18.isDeprecated = 0;
  v18.preferred = 0;
  RBX::Reflection::FunctionDescriptor::FunctionDescriptor(
    (RBX::Reflection::FunctionDescriptor *)qword_2A15458,
    DescriptorPtr,
    "Run",
    RBX::Security::Permissions::Plugin,
    v18);
  qword_2A15458[0] = &off_28A8048;
  xmmword_2A154C0 = (unsigned __int64)RBX::RunService::run;
  qword_2A15498 = (__int64)RBX::Reflection::Type::getSingleton<void>();
  __cxa_atexit((void (*)(void *))RBX::Reflection::FunctionDescriptor::~FunctionDescriptor, qword_2A15458, &dso_handle);
  v2 = Class_getDescriptorPtr((RBX::RunService *)RBX::Reflection::FunctionDescriptor::~FunctionDescriptor);
  v19.isDeprecated = 0;
  v19.preferred = 0;
  RBX::Reflection::FunctionDescriptor::FunctionDescriptor(
    (RBX::Reflection::FunctionDescriptor *)qword_2A154D0,
    v2,
    "Pause",
    RBX::Security::Permissions::Plugin,
    v19);
  qword_2A154D0[0] = &off_28A8048;
  xmmword_2A15538 = (unsigned __int64)RBX::RunService::pause;
  qword_2A15510 = (__int64)RBX::Reflection::Type::getSingleton<void>();
  __cxa_atexit((void (*)(void *))RBX::Reflection::FunctionDescriptor::~FunctionDescriptor, qword_2A154D0, &dso_handle);
  v3 = Class_getDescriptorPtr((RBX::RunService *)RBX::Reflection::FunctionDescriptor::~FunctionDescriptor);
  v20.isDeprecated = 1;
  v20.preferred = 0;
  RBX::Reflection::FunctionDescriptor::FunctionDescriptor(
    (RBX::Reflection::FunctionDescriptor *)qword_2A15548,
    v3,
    "Reset",
    RBX::Security::Permissions::Plugin,
    v20);
  qword_2A15548[0] = &off_28A8048;
  v17[0] = (__m128i)(unsigned __int64)RBX::RunService::stop;
  xmmword_2A155B0 = (unsigned __int64)RBX::RunService::stop;
  qword_2A15588 = (__int64)RBX::Reflection::Type::getSingleton<void>();
  __cxa_atexit((void (*)(void *))RBX::Reflection::FunctionDescriptor::~FunctionDescriptor, qword_2A15548, &dso_handle);
  v4 = Class_getDescriptorPtr((RBX::RunService *)RBX::Reflection::FunctionDescriptor::~FunctionDescriptor);
  v21.isDeprecated = 0;
  v21.preferred = 0;
  RBX::Reflection::FunctionDescriptor::FunctionDescriptor(
    (RBX::Reflection::FunctionDescriptor *)&qword_2A155C0,
    v4,
    "Stop",
    RBX::Security::Permissions::Plugin,
    v21);
  qword_2A155C0 = &off_28A8048;
  xmmword_2A15628 = (__int128)_mm_load_si128(v17);
  qword_2A15600 = (__int64)RBX::Reflection::Type::getSingleton<void>();
  __cxa_atexit((void (*)(void *))RBX::Reflection::FunctionDescriptor::~FunctionDescriptor, &qword_2A155C0, &dso_handle);
  v5 = Class_getDescriptorPtr((RBX::RunService *)RBX::Reflection::FunctionDescriptor::~FunctionDescriptor);
  v22.isDeprecated = 0;
  v22.preferred = 0;
  RBX::Reflection::FunctionDescriptor::FunctionDescriptor(
    (RBX::Reflection::FunctionDescriptor *)qword_2A15638,
    v5,
    "IsRunning",
    RBX::Security::Permissions::None,
    v22);
  qword_2A15638[0] = &off_28A8098;
  xmmword_2A156A0 = (unsigned __int64)RBX::RunService::isRunning;
  qword_2A15678 = (__int64)RBX::Reflection::Type::getSingleton<bool>();
  __cxa_atexit((void (*)(void *))RBX::Reflection::FunctionDescriptor::~FunctionDescriptor, qword_2A15638, &dso_handle);
  LOBYTE(v16) = 0;
  RBX::Reflection::BoundFuncDesc<RBX::RunService,void ()(std::string),1>::BoundFuncDesc(
    (RBX::Reflection::BoundFuncDesc<RBX::RunService,void (std::string),1> *)&unk_2A156B0,
    (RBX::Reflection::BoundFuncDesc<RBX::RunService,void (std::string),1>::FunctionPtr)RBX::RunService::unbindFunctionFromRenderStepEarly,
    0,
    "UnbindFromRenderStep",
    (RBX::Security::Permissions)"name",
    (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)v16);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::RunService,void ()(std::string),1>::~BoundFuncDesc,
    &unk_2A156B0,
    &dso_handle);
  LOBYTE(v16) = 0;
  attributes_8.preferred = v16;
  *(_DWORD *)&attributes_8.isDeprecated = 0;
  RBX::Reflection::BoundFuncDesc<RBX::RunService,void ()(std::string,int,RBX::Lua::WeakFunctionRef),3>::BoundFuncDesc(
    (RBX::Reflection::BoundFuncDesc<RBX::RunService,void (std::string,int,RBX::Lua::WeakFunctionRef),3> *)&unk_2A15730,
    (RBX::Reflection::BoundFuncDesc<RBX::RunService,void (std::string,int,RBX::Lua::WeakFunctionRef),3>::FunctionPtr)RBX::RunService::bindFunctionToRenderStepEarly,
    0,
    "BindToRenderStep",
    "name",
    "priority",
    "function",
    attributes_8,
    0);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::RunService,void ()(std::string,int,RBX::Lua::WeakFunctionRef),3>::~BoundFuncDesc,
    &unk_2A15730,
    &dso_handle);
  v6 = Class_getDescriptorPtr((RBX::RunService *)RBX::Reflection::BoundFuncDesc<RBX::RunService,void ()(std::string,int,RBX::Lua::WeakFunctionRef),3>::~BoundFuncDesc);
  v23.isDeprecated = 0;
  v23.preferred = 0;
  RBX::Reflection::FunctionDescriptor::FunctionDescriptor(
    (RBX::Reflection::FunctionDescriptor *)&qword_2A157C0,
    v6,
    "IsServer",
    RBX::Security::Permissions::None,
    v23);
  qword_2A157C0 = &off_28A8098;
  xmmword_2A15828 = (unsigned __int64)RBX::RunService::isServer;
  qword_2A15800 = (__int64)RBX::Reflection::Type::getSingleton<bool>();
  __cxa_atexit((void (*)(void *))RBX::Reflection::FunctionDescriptor::~FunctionDescriptor, &qword_2A157C0, &dso_handle);
  v7 = Class_getDescriptorPtr((RBX::RunService *)RBX::Reflection::FunctionDescriptor::~FunctionDescriptor);
  v24.isDeprecated = 0;
  v24.preferred = 0;
  RBX::Reflection::FunctionDescriptor::FunctionDescriptor(
    (RBX::Reflection::FunctionDescriptor *)qword_2A15838,
    v7,
    "IsClient",
    RBX::Security::Permissions::None,
    v24);
  qword_2A15838[0] = &off_28A8098;
  xmmword_2A158A0 = (unsigned __int64)RBX::RunService::isClient;
  qword_2A15878 = (__int64)RBX::Reflection::Type::getSingleton<bool>();
  __cxa_atexit((void (*)(void *))RBX::Reflection::FunctionDescriptor::~FunctionDescriptor, qword_2A15838, &dso_handle);
  v8 = Class_getDescriptorPtr((RBX::RunService *)RBX::Reflection::FunctionDescriptor::~FunctionDescriptor);
  v25.isDeprecated = 0;
  v25.preferred = 0;
  RBX::Reflection::FunctionDescriptor::FunctionDescriptor(
    (RBX::Reflection::FunctionDescriptor *)qword_2A158B0,
    v8,
    "IsStudio",
    RBX::Security::Permissions::None,
    v25);
  qword_2A158B0[0] = &off_28A8098;
  xmmword_2A15918 = (unsigned __int64)RBX::RunService::isStudio;
  qword_2A158F0 = (__int64)RBX::Reflection::Type::getSingleton<bool>();
  __cxa_atexit((void (*)(void *))RBX::Reflection::FunctionDescriptor::~FunctionDescriptor, qword_2A158B0, &dso_handle);
  v9 = Class_getDescriptorPtr((RBX::RunService *)RBX::Reflection::FunctionDescriptor::~FunctionDescriptor);
  v26.isDeprecated = 0;
  v26.preferred = 0;
  RBX::Reflection::FunctionDescriptor::FunctionDescriptor(
    (RBX::Reflection::FunctionDescriptor *)qword_2A15928,
    v9,
    "IsRunMode",
    RBX::Security::Permissions::None,
    v26);
  qword_2A15928[0] = &off_28A8098;
  xmmword_2A15990 = (unsigned __int64)RBX::RunService::getIsRunningWithoutLocalPlayer;
  qword_2A15968 = (__int64)RBX::Reflection::Type::getSingleton<bool>();
  __cxa_atexit((void (*)(void *))RBX::Reflection::FunctionDescriptor::~FunctionDescriptor, qword_2A15928, &dso_handle);
  v10 = Class_getDescriptorPtr((RBX::RunService *)RBX::Reflection::FunctionDescriptor::~FunctionDescriptor);
  v27.isDeprecated = 0;
  v27.preferred = 0;
  RBX::Reflection::FunctionDescriptor::FunctionDescriptor(
    (RBX::Reflection::FunctionDescriptor *)qword_2A159A0,
    v10,
    "IsEdit",
    RBX::Security::Permissions::Plugin,
    v27);
  qword_2A159A0[0] = &off_28A8098;
  xmmword_2A15A08 = (unsigned __int64)RBX::RunService::isEditModeDmInStudio;
  qword_2A159E0 = (__int64)RBX::Reflection::Type::getSingleton<bool>();
  __cxa_atexit((void (*)(void *))RBX::Reflection::FunctionDescriptor::~FunctionDescriptor, qword_2A159A0, &dso_handle);
  v11 = Class_getDescriptorPtr((RBX::RunService *)RBX::Reflection::FunctionDescriptor::~FunctionDescriptor);
  v28.isDeprecated = 0;
  v28.preferred = 0;
  RBX::Reflection::FunctionDescriptor::FunctionDescriptor(
    (RBX::Reflection::FunctionDescriptor *)qword_2A15A18,
    v11,
    "GetRobloxVersion",
    RBX::Security::Permissions::RobloxScript,
    v28);
  qword_2A15A18[0] = &off_28A80E8;
  xmmword_2A15A80 = (unsigned __int64)RBX::RunService::getRobloxVersion;
  qword_2A15A58 = (__int64)RBX::Reflection::Type::getSingleton<std::string>();
  __cxa_atexit((void (*)(void *))RBX::Reflection::FunctionDescriptor::~FunctionDescriptor, qword_2A15A18, &dso_handle);
  v12 = Class_getDescriptorPtr((RBX::RunService *)RBX::Reflection::FunctionDescriptor::~FunctionDescriptor);
  v29.isDeprecated = 0;
  v29.preferred = 0;
  RBX::Reflection::FunctionDescriptor::FunctionDescriptor(
    (RBX::Reflection::FunctionDescriptor *)qword_2A15A90,
    v12,
    "setThrottleFramerateEnabled",
    RBX::Security::Permissions::RobloxScript,
    v29);
  qword_2A15A90[0] = &off_28A7D88;
  qword_2A15AF8 = (__int64)RBX::RunService::setThrottleFramerateEnabled;
  xmmword_2A15B00 = 0;
  RBX::Reflection::BoundFuncDesc<RBX::RunService,void ()(bool),1>::declareSignature(
    (RBX::Reflection::BoundFuncDesc<RBX::RunService,void (bool),1> *)qword_2A15A90,
    "enable");
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::RunService,void ()(bool),1>::~BoundFuncDesc,
    qword_2A15A90,
    &dso_handle);
  v13 = Class_getDescriptorPtr((RBX::RunService *)RBX::Reflection::BoundFuncDesc<RBX::RunService,void ()(bool),1>::~BoundFuncDesc);
  v30.isDeprecated = 0;
  v30.preferred = 0;
  RBX::Reflection::FunctionDescriptor::FunctionDescriptor(
    (RBX::Reflection::FunctionDescriptor *)qword_2A15B10,
    v13,
    "Set3dRenderingEnabled",
    RBX::Security::Permissions::RobloxScript,
    v30);
  qword_2A15B10[0] = &off_28A7D88;
  qword_2A15B78 = (__int64)RBX::RunService::set3dRenderingEnabled;
  xmmword_2A15B80 = 0;
  RBX::Reflection::BoundFuncDesc<RBX::RunService,void ()(bool),1>::declareSignature(
    (RBX::Reflection::BoundFuncDesc<RBX::RunService,void (bool),1> *)qword_2A15B10,
    "enable");
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::RunService,void ()(bool),1>::~BoundFuncDesc,
    qword_2A15B10,
    &dso_handle);
  v14 = Class_getDescriptorPtr((RBX::RunService *)RBX::Reflection::BoundFuncDesc<RBX::RunService,void ()(bool),1>::~BoundFuncDesc);
  v31.isDeprecated = 0;
  v31.preferred = 0;
  RBX::Reflection::FunctionDescriptor::FunctionDescriptor(
    (RBX::Reflection::FunctionDescriptor *)qword_2A15B90,
    v14,
    "SetRobloxGuiFocused",
    RBX::Security::Permissions::RobloxScript,
    v31);
  qword_2A15B90[0] = &off_28A7D88;
  qword_2A15BF8 = (__int64)RBX::RunService::setRobloxGuiFocused;
  xmmword_2A15C00 = 0;
  RBX::Reflection::BoundFuncDesc<RBX::RunService,void ()(bool),1>::declareSignature(
    (RBX::Reflection::BoundFuncDesc<RBX::RunService,void (bool),1> *)qword_2A15B90,
    "focus");
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::RunService,void ()(bool),1>::~BoundFuncDesc,
    qword_2A15B90,
    &dso_handle);
  ((void (__fastcall *)(RBX::AutoClassRegistrar *))Class_getDescriptorPtr)(&autoClassRegistrar_1);
  dword_2A15FF4 = 0;
  RBX::Reflection::EnumDesc<RBX::RunService::RenderPriority>::singleton();
  dword_2A15FF8 = 0;
  RBX::Reflection::EnumDesc<RBX::RunService::RenderPriority>::singleton();
}


