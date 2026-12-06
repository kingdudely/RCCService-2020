// Address: 0x112fea0 | Name: _ZN3RBX9Scripting15DebuggerManager51getOrMakeScriptDebuggerForScriptInstance_ReflectionEN5boost10shared_ptrINS_8InstanceEEE
RBX::Scripting::DebuggerManager *__fastcall RBX::Scripting::DebuggerManager::getOrMakeScriptDebuggerForScriptInstance_Reflection(
        RBX::Scripting::DebuggerManager *this,
        boost::shared_ptr<RBX::Instance> script)
{
  RBX::Instance *v2; // rbx
  const RBX::Reflection::ClassDescriptor *descriptor; // r12
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  __int128 v6; // [rsp+0h] [rbp-38h]

  v2 = (RBX::Instance *)script.pn.pi_->_vptr$sp_counted_base;
  if ( !script.pn.pi_->_vptr$sp_counted_base
    || (descriptor = v2->descriptor,
        DescriptorPtr = Class_getDescriptorPtr(0),
        *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) > *((unsigned __int16 *)DescriptorPtr + 364)) )
  {
    RBX::throw_runtime_error("Can only add debugger for a Script", script.px);
  }
  RBX::Scripting::DebuggerManager::getOrMakeScriptDebuggerForScriptInstance(
    (RBX::Scripting::DebuggerManager *)script.px,
    v2);
  *(_OWORD *)&this->_vptr$EventSource = v6;
  return this;
}


// Address: 0x112ff20 | Name: _ZN3RBX9Scripting15DebuggerManager15enableDebuggingEv
void __fastcall RBX::Scripting::DebuggerManager::enableDebugging(RBX::Scripting::DebuggerManager *this)
{
  this->enabled = 1;
  RBX::Instance::raisePropertyChanged(this, &prop_Enabled);
}


// Address: 0x112ff40 | Name: _ZN3RBX9Scripting15DebuggerManager6resumeEv
void __fastcall RBX::Scripting::DebuggerManager::resume(RBX::Scripting::DebuggerManager *this)
{
  RBX::Lua::detail::LiveThreadRef *px; // rbp
  lua_State *L; // rsi
  RBX::Scripting::ScriptDebugger *ScriptDebuggerByLuaState; // rax
  std::__list_node_base<RBX::Lua::WeakThreadRef,void *>::__link_pointer next; // rbp
  std::__list_node_base<RBX::Lua::WeakThreadRef,void *>::__link_pointer prev; // rax
  std::list<RBX::Lua::WeakThreadRef> *p_pausedThreads; // r12
  std::list<RBX::Lua::WeakThreadRef> *p_resumingPausedThreads; // r14
  std::__list_node_base<RBX::Lua::WeakThreadRef,void *>::__link_pointer v8; // rax
  std::__list_node_base<RBX::Lua::WeakThreadRef,void *>::__link_pointer p_end; // rbp
  std::__list_node_base<RBX::Lua::WeakThreadRef,void *>::__link_pointer v10; // rdx
  std::list<RBX::Lua::WeakThreadRef> *v11; // rbx
  RBX::Lua::detail::LiveThreadRef *v12; // r13
  lua_State *v13; // rsi
  int v14; // r14d
  RBX::Scripting::ScriptDebugger *v15; // rax
  std::list<RBX::Lua::WeakThreadRef> *v16; // rbx
  int v17; // eax
  int v18; // ebp
  RBX::Lua::detail::LiveThreadRef *v19; // r12
  RBX::Scripting::ISpecialBreakpoint *v20; // rbp
  char v21; // [rsp+8h] [rbp-70h]
  RBX::Lua::ThreadRef threadRef; // [rsp+10h] [rbp-68h] BYREF
  RBX::Lua::WeakThreadRef __x; // [rsp+18h] [rbp-60h] BYREF

  this->executionMode = RBX::Scripting::ExecutionMode::ExecutionMode_Continue;
  while ( this->errorThreads.__size_alloc_.__value_ )
  {
    RBX::Lua::WeakThreadRef::WeakThreadRef(&__x, (const RBX::Lua::WeakThreadRef *)&this->errorThreads.__end_.__next_[1]);
    px = __x.liveThreadRef.px;
    _InterlockedAdd(&dword_29D54F0, 1u);
    if ( __x.liveThreadRef.px )
    {
      _InterlockedAdd(&__x.liveThreadRef.px->refs.v, 1u);
      L = px->L;
      if ( L )
      {
        ScriptDebuggerByLuaState = RBX::Scripting::DebuggerManager::getScriptDebuggerByLuaState(this, L);
        if ( ScriptDebuggerByLuaState )
          RBX::Scripting::ScriptDebugger::resetError(ScriptDebuggerByLuaState);
        RBX::Lua::lua_resetstack(px->L, 0);
      }
      if ( !_InterlockedSub(&px->refs.v, 1u) )
      {
        RBX::Lua::detail::LiveThreadRef::~LiveThreadRef(px);
        operator delete(px);
      }
    }
    _InterlockedSub(&dword_29D54F0, 1u);
    next = this->errorThreads.__end_.__next_;
    prev = next->__prev_;
    prev->__next_ = next->__next_;
    next->__next_->__prev_ = prev;
    --this->errorThreads.__size_alloc_.__value_;
    ((void (__fastcall *)(std::__list_node_base<RBX::Lua::WeakThreadRef,void *> *))next[1].__prev_->__next_)(&next[1]);
    operator delete(next);
    RBX::Lua::WeakThreadRef::~WeakThreadRef(&__x);
  }
  p_pausedThreads = &this->pausedThreads;
  p_resumingPausedThreads = &this->resumingPausedThreads;
  std::list<RBX::Lua::WeakThreadRef>::insert<std::__list_iterator<RBX::Lua::WeakThreadRef,void *>>(
    &this->pausedThreads,
    (std::list<RBX::Lua::WeakThreadRef>::const_iterator)this->pausedThreads.__end_.__next_,
    (std::__list_iterator<RBX::Lua::WeakThreadRef,void *>)this->resumingPausedThreads.__end_.__next_,
    (std::__list_iterator<RBX::Lua::WeakThreadRef,void *>)&this->resumingPausedThreads,
    0);
  if ( this->resumingPausedThreads.__size_alloc_.__value_ )
  {
    v8 = this->resumingPausedThreads.__end_.__prev_;
    p_end = this->resumingPausedThreads.__end_.__next_;
    v10 = p_end->__prev_;
    v10->__next_ = v8->__next_;
    v8->__next_->__prev_ = v10;
    this->resumingPausedThreads.__size_alloc_.__value_ = 0;
    if ( p_end != (std::__list_node_base<RBX::Lua::WeakThreadRef,void *>::__link_pointer)p_resumingPausedThreads )
    {
      do
      {
        v11 = (std::list<RBX::Lua::WeakThreadRef> *)p_end->__next_;
        ((void (__fastcall *)(std::__list_node_base<RBX::Lua::WeakThreadRef,void *> *))p_end[1].__prev_->__next_)(&p_end[1]);
        operator delete(p_end);
        p_end = &v11->__end_;
      }
      while ( v11 != p_resumingPausedThreads );
    }
  }
  this->resuming = 1;
  v21 = 0;
  while ( this->pausedThreads.__size_alloc_.__value_ )
  {
    RBX::Lua::WeakThreadRef::WeakThreadRef(
      &__x,
      (const RBX::Lua::WeakThreadRef *)&this->pausedThreads.__end_.__next_[1]);
    v12 = __x.liveThreadRef.px;
    _InterlockedAdd(&dword_29D54F0, 1u);
    if ( !__x.liveThreadRef.px )
    {
      _InterlockedSub(&dword_29D54F0, 1u);
LABEL_40:
      v14 = 0;
      std::list<RBX::Lua::WeakThreadRef>::remove(p_pausedThreads, &__x);
      goto LABEL_41;
    }
    _InterlockedAdd(&__x.liveThreadRef.px->refs.v, 1u);
    v13 = v12->L;
    v14 = 0;
    if ( !v13 )
      goto LABEL_37;
    v15 = RBX::Scripting::DebuggerManager::getScriptDebuggerByLuaState(this, v13);
    if ( !v15 )
      goto LABEL_37;
    v16 = p_pausedThreads;
    threadRef.liveThreadRef.px = v12;
    _InterlockedAdd(&v12->refs.v, 1u);
    RBX::Scripting::ScriptDebugger::resumeThread(v15, (RBX::Lua::ThreadRef)&threadRef, v21 & 1);
    v18 = v17;
    v19 = threadRef.liveThreadRef.px;
    if ( threadRef.liveThreadRef.px && !_InterlockedSub(&threadRef.liveThreadRef.px->refs.v, 1u) )
    {
      RBX::Lua::detail::LiveThreadRef::~LiveThreadRef(v19);
      operator delete(v19);
    }
    _InterlockedSub(&dword_29D54F0, 1u);
    if ( v18 == 1 )
    {
      v14 = 5;
      p_pausedThreads = v16;
      if ( this->executionMode != RBX::Scripting::ExecutionMode::ExecutionMode_Break )
      {
        v20 = this->specialBreakpoint.px;
        if ( !v20 )
        {
          this->specialBreakpoint.px = 0;
          goto LABEL_36;
        }
        if ( v20->baseThread
          || (v20->baseThread = v12->L,
              __dynamic_cast(
                v20,
                (const struct __class_type_info *)&`typeinfo for'RBX::Scripting::ISpecialBreakpoint,
                (const struct __class_type_info *)&`typeinfo for'RBX::Scripting::StepOutBreakpoint,
                0)) )
        {
          this->specialBreakpoint.px = 0;
LABEL_35:
          (*((void (__fastcall **)(RBX::Scripting::ISpecialBreakpoint *))v20->_vptr$ISpecialBreakpoint + 1))(v20);
LABEL_36:
          v21 = 1;
          v14 = 0;
        }
LABEL_37:
        if ( _InterlockedSub(&v12->refs.v, 1u) )
          goto LABEL_39;
LABEL_38:
        RBX::Lua::detail::LiveThreadRef::~LiveThreadRef(v12);
        operator delete(v12);
        goto LABEL_39;
      }
      if ( !_InterlockedSub(&v12->refs.v, 1u) )
        goto LABEL_38;
    }
    else
    {
      p_pausedThreads = v16;
      if ( v18 == 2 )
      {
        v14 = 5;
        std::list<RBX::Lua::WeakThreadRef>::remove(v16, &__x);
        goto LABEL_37;
      }
      v20 = this->specialBreakpoint.px;
      this->specialBreakpoint.px = 0;
      if ( v20 )
        goto LABEL_35;
      v21 = 1;
      if ( !_InterlockedSub(&v12->refs.v, 1u) )
        goto LABEL_38;
    }
LABEL_39:
    _InterlockedSub(&dword_29D54F0, 1u);
    if ( !v14 )
      goto LABEL_40;
LABEL_41:
    RBX::Lua::WeakThreadRef::~WeakThreadRef(&__x);
    if ( v14 )
      break;
  }
  this->resuming = 0;
}


// Address: 0x11303b0 | Name: _ZN3RBX9Scripting15DebuggerManager8stepOverEv
void __fastcall RBX::Scripting::DebuggerManager::stepOver(RBX::Scripting::DebuggerManager *this)
{
  RBX::Scripting::StepOverBreakpoint *v2; // r14
  RBX::Scripting::ISpecialBreakpoint *px; // rdi

  if ( !this->pausedThreads.__size_alloc_.__value_ && !this->resumingPausedThreads.__size_alloc_.__value_ )
    RBX::throw_runtime_error("Can't step while running");
  v2 = (RBX::Scripting::StepOverBreakpoint *)operator new(0x20u);
  RBX::Scripting::StepOverBreakpoint::StepOverBreakpoint(v2);
  px = this->specialBreakpoint.px;
  this->specialBreakpoint.px = v2;
  if ( px )
    (*((void (__fastcall **)(RBX::Scripting::ISpecialBreakpoint *))px->_vptr$ISpecialBreakpoint + 1))(px);
  if ( this->scriptAutoResume )
    RBX::Scripting::DebuggerManager::resume(this);
}


// Address: 0x1130440 | Name: _ZN3RBX9Scripting15DebuggerManager8stepIntoEv
void __fastcall RBX::Scripting::DebuggerManager::stepInto(RBX::Scripting::DebuggerManager *this)
{
  RBX::Scripting::StepInBreakpoint *v2; // r14
  RBX::Scripting::ISpecialBreakpoint *px; // rdi

  if ( !this->pausedThreads.__size_alloc_.__value_ && !this->resumingPausedThreads.__size_alloc_.__value_ )
    RBX::throw_runtime_error("Can't step while running");
  v2 = (RBX::Scripting::StepInBreakpoint *)operator new(0x20u);
  RBX::Scripting::StepInBreakpoint::StepInBreakpoint(v2);
  px = this->specialBreakpoint.px;
  this->specialBreakpoint.px = v2;
  if ( px )
    (*((void (__fastcall **)(RBX::Scripting::ISpecialBreakpoint *))px->_vptr$ISpecialBreakpoint + 1))(px);
  if ( this->scriptAutoResume )
    RBX::Scripting::DebuggerManager::resume(this);
}


// Address: 0x11304d0 | Name: _ZN3RBX9Scripting15DebuggerManager7stepOutEv
void __fastcall RBX::Scripting::DebuggerManager::stepOut(RBX::Scripting::DebuggerManager *this)
{
  RBX::Scripting::StepOutBreakpoint *v2; // r14
  RBX::Scripting::ISpecialBreakpoint *px; // rdi

  if ( !this->pausedThreads.__size_alloc_.__value_ && !this->resumingPausedThreads.__size_alloc_.__value_ )
    RBX::throw_runtime_error("Can't step while running");
  v2 = (RBX::Scripting::StepOutBreakpoint *)operator new(0x20u);
  RBX::Scripting::StepOutBreakpoint::StepOutBreakpoint(v2);
  px = this->specialBreakpoint.px;
  this->specialBreakpoint.px = v2;
  if ( px )
    (*((void (__fastcall **)(RBX::Scripting::ISpecialBreakpoint *))px->_vptr$ISpecialBreakpoint + 1))(px);
  if ( this->scriptAutoResume )
    RBX::Scripting::DebuggerManager::resume(this);
}


// Address: 0x1130560 | Name: _ZN3RBX9Scripting15DebuggerManager23getDebuggers_ReflectionEv
_OWORD *__fastcall RBX::Scripting::DebuggerManager::getDebuggers_Reflection(
        _OWORD *a1,
        RBX::Scripting::DebuggerManager *this)
{
  __int128 v2; // kr00_16
  boost::unordered::detail::ptr_bucket::link_pointer next; // rbp
  __int64 v4; // r14
  RBX::Scripting::ScriptDebugger *v5; // rsi
  boost::shared_ptr<RBX::Scripting::ScriptDebugger> v6; // rax
  __int128 v7; // xmm0
  volatile signed __int32 *v8; // rbx
  volatile signed __int32 *v9; // rbx
  __int128 v11; // [rsp+10h] [rbp-58h] BYREF
  boost::unique_lock<boost::mutex> v12; // [rsp+20h] [rbp-48h] BYREF
  unsigned __int64 args[7]; // [rsp+30h] [rbp-38h] BYREF

  v12.m = &this->scriptInstanceToScriptDebuggerMapMutex;
  v12.is_locked = 0;
  boost::unique_lock<boost::mutex>::lock(&v12);
  args[0] = this->scriptInstanceToScriptDebuggerMap.table_.size_;
  boost::make_shared<std::vector<boost::shared_ptr<RBX::Instance>>,unsigned long>((void ***)&v11, args);
  v2 = v11;
  if ( this->scriptInstanceToScriptDebuggerMap.table_.size_ )
  {
    next = this->scriptInstanceToScriptDebuggerMap.table_.buckets_[this->scriptInstanceToScriptDebuggerMap.table_.bucket_count_].next_;
    if ( next )
    {
      v4 = 8;
      do
      {
        v5 = (RBX::Scripting::ScriptDebugger *)next[3].next_;
        v6 = RBX::shared_from<RBX::Scripting::ScriptDebugger>(v5);
        v6.px = *(boost::shared_ptr<RBX::Scripting::ScriptDebugger>::element_type **)v2;
        v7 = v11;
        v11 = 0;
        v8 = *(volatile signed __int32 **)((char *)v6.px + v4);
        *(_OWORD *)((char *)v6.px + v4 - 8) = v7;
        if ( v8 )
        {
          if ( !_InterlockedSub(v8 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *, RBX::Scripting::ScriptDebugger *, boost::detail::sp_counted_base *))(*(_QWORD *)v8 + 16LL))(
              v8,
              v5,
              v6.pn.pi_);
            if ( !_InterlockedSub(v8 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 24LL))(v8);
          }
        }
        v9 = (volatile signed __int32 *)*((_QWORD *)&v11 + 1);
        if ( *((_QWORD *)&v11 + 1) )
        {
          if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v11 + 1) + 8LL), 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *, RBX::Scripting::ScriptDebugger *, boost::detail::sp_counted_base *))(*(_QWORD *)v9 + 16LL))(
              v9,
              v5,
              v6.pn.pi_);
            if ( !_InterlockedSub(v9 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 24LL))(v9);
          }
        }
        next = next->next_;
        v4 += 16;
      }
      while ( next );
    }
  }
  if ( v12.is_locked )
    boost::mutex::unlock(v12.m);
  *a1 = v2;
  return a1;
}


// Address: 0x1130750 | Name: _ZN3RBX9Scripting15DebuggerManager25setDebuggerSettingsSourceEPKNS0_23IDebuggerSettingsSourceE
void __fastcall RBX::Scripting::DebuggerManager::setDebuggerSettingsSource(
        const RBX::Scripting::IDebuggerSettingsSource *source)
{
  RBX::Scripting::DebuggerManager::debuggerSettingsSource = source;
}


// Address: 0x1130760 | Name: _ZN3RBX9Scripting15DebuggerManager30getLuaDebuggerEnabledAtStartupEv
bool __cdecl RBX::Scripting::DebuggerManager::getLuaDebuggerEnabledAtStartup()
{
  return RBX::Scripting::DebuggerManager::debuggerSettingsSource
      && (**(bool (__fastcall ***)(const RBX::Scripting::IDebuggerSettingsSource *))RBX::Scripting::DebuggerManager::debuggerSettingsSource)(RBX::Scripting::DebuggerManager::debuggerSettingsSource);
}


// Address: 0x1130780 | Name: _ZN3RBX9Scripting15DebuggerManager26getLuaDebuggerBreakOnErrorEv
bool __cdecl RBX::Scripting::DebuggerManager::getLuaDebuggerBreakOnError()
{
  return 1;
}


// Address: 0x1130790 | Name: _ZN3RBX9Scripting15DebuggerManager23setCurrentGameStateTypeENS_19StudioGameStateTypeE
void __fastcall RBX::Scripting::DebuggerManager::setCurrentGameStateType(RBX::StudioGameStateType gst)
{
  RBX::Scripting::DebuggerManager::currentGameStateType = gst;
}


// Address: 0x11307a0 | Name: _ZN3RBX9Scripting15DebuggerManager23getCurrentGameStateTypeEv
RBX::StudioGameStateType __cdecl RBX::Scripting::DebuggerManager::getCurrentGameStateType()
{
  return RBX::Scripting::DebuggerManager::currentGameStateType;
}


// Address: 0x11307b0 | Name: _ZN3RBX9Scripting15DebuggerManager24InstanceForGameStateTypeENS_19StudioGameStateTypeE
RBX::Scripting::DebuggerManager *__fastcall RBX::Scripting::DebuggerManager::InstanceForGameStateType(
        RBX::StudioGameStateType gst)
{
  if ( boost::thread_detail::enter_once_region(&stru_2A0CA40) )
  {
    if ( !(_BYTE)byte_2A0CDB8 && __cxa_guard_acquire(&byte_2A0CDB8) )
    {
      RBX::Creatable<RBX::Instance>::create<RBX::Scripting::DebuggerManager,RBX::StudioGameStateType const&>(&dword_4B39D4);
      __cxa_atexit(
        (void (*)(void *))boost::shared_ptr<RBX::Scripting::DebuggerManager>::~shared_ptr,
        &qword_2A0CDA8,
        &dso_handle);
      __cxa_guard_release(&byte_2A0CDB8);
    }
    gDebuggerManager = (RBX::Scripting::DebuggerManager *)qword_2A0CDA8;
    boost::thread_detail::commit_once_region(&stru_2A0CA40);
  }
  return gDebuggerManager;
}


// Address: 0x1130880 | Name: _ZN3RBX9Scripting15DebuggerManagerC2ENS_19StudioGameStateTypeE
void __fastcall RBX::Scripting::DebuggerManager::DebuggerManager(
        RBX::Scripting::DebuggerManager *this,
        RBX::StudioGameStateType gst)
{
  char v2; // [rsp+10h] [rbp-58h] BYREF
  _BYTE v3[23]; // [rsp+11h] [rbp-57h] BYREF
  boost::mutex *p_scriptInstanceToScriptDebuggerMapMutex; // [rsp+30h] [rbp-38h]

  RBX::Instance::Instance(this);
  this->_vptr$EventSource = (int (**)(void))&off_289B238;
  this->descriptor = Class_getDescriptorPtr(this);
  this->_vptr$EventSource = (int (**)(void))off_289ADA0;
  this->enabled = 0;
  this->scriptInstanceToScriptDebuggerMap.table_.current_ = 0;
  *(_OWORD *)&this->scriptInstanceToScriptDebuggerMap.table_.bucket_count_ = 0x10u;
  this->scriptInstanceToScriptDebuggerMap.table_.mlf_ = 1.0;
  *(_OWORD *)&this->scriptInstanceToScriptDebuggerMap.table_.max_load_ = 0;
  p_scriptInstanceToScriptDebuggerMapMutex = &this->scriptInstanceToScriptDebuggerMapMutex;
  boost::mutex::mutex(&this->scriptInstanceToScriptDebuggerMapMutex);
  *(_OWORD *)&this->errorSignalConnection.weak_slot.p_ = 0;
  this->luaStateToScriptDebuggerMap.table_.current_ = 0;
  *(_OWORD *)&this->luaStateToScriptDebuggerMap.table_.bucket_count_ = 0x10u;
  this->luaStateToScriptDebuggerMap.table_.mlf_ = 1.0;
  *(_OWORD *)&this->luaStateToScriptDebuggerMap.table_.max_load_ = 0;
  boost::mutex::mutex(&this->luaStateToScriptDebuggerMapMutex);
  this->dataModel = 0;
  this->breakOnErrorMode = RBX::Scripting::BreakOnErrorMode::BreakOnErrorMode_Never;
  this->specialBreakpoint.px = 0;
  this->executionMode = RBX::Scripting::ExecutionMode::ExecutionMode_Continue;
  this->pausedThreads.__end_.__prev_ = &this->pausedThreads.__end_;
  this->pausedThreads.__end_.__next_ = &this->pausedThreads.__end_;
  this->pausedThreads.__size_alloc_.__value_ = 0;
  this->resumingPausedThreads.__end_.__prev_ = &this->resumingPausedThreads.__end_;
  this->resumingPausedThreads.__end_.__next_ = &this->resumingPausedThreads.__end_;
  this->resumingPausedThreads.__size_alloc_.__value_ = 0;
  this->errorThreads.__end_.__prev_ = &this->errorThreads.__end_;
  this->errorThreads.__end_.__next_ = &this->errorThreads.__end_;
  this->errorThreads.__size_alloc_.__value_ = 0;
  *(_WORD *)&this->resuming = 256;
  *(_OWORD *)&this->debuggerDataSource = 0;
  this->gameStateType = gst;
  *(_OWORD *)&this->scriptDebuggerAdded.head.px = 0;
  v3[16] = 0;
  *(_WORD *)&v3[17] = 0;
  *(_DWORD *)&v3[19] = 0;
  v2 = 30;
  strcpy(v3, "DebuggerManager");
  (*((void (__fastcall **)(RBX::Scripting::DebuggerManager *, char *))this->_vptr$EventSource + 14))(this, &v2);
  if ( (v2 & 1) != 0 )
    operator delete(*(void **)&v3[15]);
}


// Address: 0x1130d40 | Name: _ZN3RBX9Scripting15DebuggerManagerD2Ev
void __fastcall RBX::Scripting::DebuggerManager::~DebuggerManager(RBX::Scripting::DebuggerManager *this)
{
  std::__list_node_base<RBX::Lua::WeakThreadRef,void *>::__link_pointer prev; // rax
  RBX::Scripting::DebuggerManager *next; // rbx
  std::__list_node_base<RBX::Lua::WeakThreadRef,void *> *v4; // rdx
  RBX::Scripting::DebuggerManager *px; // r12
  std::__list_node_base<RBX::Lua::WeakThreadRef,void *>::__link_pointer v6; // rax
  RBX::Scripting::DebuggerManager *v7; // rbx
  std::__list_node_base<RBX::Lua::WeakThreadRef,void *> *v8; // rdx
  RBX::Scripting::DebuggerManager *v9; // r12
  std::__list_node_base<RBX::Lua::WeakThreadRef,void *>::__link_pointer v10; // rax
  RBX::Scripting::DebuggerManager *v11; // rbx
  std::__list_node_base<RBX::Lua::WeakThreadRef,void *> *v12; // rdx
  RBX::Scripting::DebuggerManager *v13; // r12
  RBX::Scripting::ISpecialBreakpoint *v14; // rdi
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const lua_State *const,RBX::Scripting::ScriptDebugger *> >,const lua_State *,RBX::Scripting::ScriptDebugger *,boost::hash<const lua_State *>,std::equal_to<const lua_State *> > >::bucket_pointer buckets; // r15
  size_t bucket_count; // rbx
  boost::unordered::detail::ptr_bucket *v17; // rdi
  rbx::signals::slot_base *p; // rdi
  rbx::signals::slot_base *v19; // rdi
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const RBX::Instance *const,RBX::Scripting::ScriptDebugger *> >,const RBX::Instance *,RBX::Scripting::ScriptDebugger *,boost::hash<const RBX::Instance *>,std::equal_to<const RBX::Instance *> > >::bucket_pointer v20; // r15
  size_t v21; // rbx
  boost::unordered::detail::ptr_bucket *v22; // rdi

  this->_vptr$EventSource = (int (**)(void))off_289ADA0;
  rbx::signals::signal_base::~signal_base(&this->scriptDebuggerRemoved);
  rbx::signals::signal_base::~signal_base(&this->scriptDebuggerAdded);
  if ( this->errorThreads.__size_alloc_.__value_ )
  {
    prev = this->errorThreads.__end_.__prev_;
    next = (RBX::Scripting::DebuggerManager *)this->errorThreads.__end_.__next_;
    v4 = (std::__list_node_base<RBX::Lua::WeakThreadRef,void *> *)next->_vptr$EventSource;
    v4->__next_ = prev->__next_;
    prev->__next_->__prev_ = v4;
    this->errorThreads.__size_alloc_.__value_ = 0;
    if ( next != (RBX::Scripting::DebuggerManager *)&this->errorThreads )
    {
      do
      {
        px = (RBX::Scripting::DebuggerManager *)next->weak_this_.px;
        (*(void (__fastcall **)(boost::detail::weak_count *))&next->weak_this_.pn.pi_->use_count_)(&next->weak_this_.pn);
        operator delete(next);
        next = px;
      }
      while ( px != (RBX::Scripting::DebuggerManager *)&this->errorThreads );
    }
  }
  if ( this->resumingPausedThreads.__size_alloc_.__value_ )
  {
    v6 = this->resumingPausedThreads.__end_.__prev_;
    v7 = (RBX::Scripting::DebuggerManager *)this->resumingPausedThreads.__end_.__next_;
    v8 = (std::__list_node_base<RBX::Lua::WeakThreadRef,void *> *)v7->_vptr$EventSource;
    v8->__next_ = v6->__next_;
    v6->__next_->__prev_ = v8;
    this->resumingPausedThreads.__size_alloc_.__value_ = 0;
    if ( v7 != (RBX::Scripting::DebuggerManager *)&this->resumingPausedThreads )
    {
      do
      {
        v9 = (RBX::Scripting::DebuggerManager *)v7->weak_this_.px;
        (*(void (__fastcall **)(boost::detail::weak_count *))&v7->weak_this_.pn.pi_->use_count_)(&v7->weak_this_.pn);
        operator delete(v7);
        v7 = v9;
      }
      while ( v9 != (RBX::Scripting::DebuggerManager *)&this->resumingPausedThreads );
    }
  }
  if ( this->pausedThreads.__size_alloc_.__value_ )
  {
    v10 = this->pausedThreads.__end_.__prev_;
    v11 = (RBX::Scripting::DebuggerManager *)this->pausedThreads.__end_.__next_;
    v12 = (std::__list_node_base<RBX::Lua::WeakThreadRef,void *> *)v11->_vptr$EventSource;
    v12->__next_ = v10->__next_;
    v10->__next_->__prev_ = v12;
    this->pausedThreads.__size_alloc_.__value_ = 0;
    if ( v11 != (RBX::Scripting::DebuggerManager *)&this->pausedThreads )
    {
      do
      {
        v13 = (RBX::Scripting::DebuggerManager *)v11->weak_this_.px;
        (*(void (__fastcall **)(boost::detail::weak_count *))&v11->weak_this_.pn.pi_->use_count_)(&v11->weak_this_.pn);
        operator delete(v11);
        v11 = v13;
      }
      while ( v13 != (RBX::Scripting::DebuggerManager *)&this->pausedThreads );
    }
  }
  v14 = this->specialBreakpoint.px;
  if ( v14 )
    (*((void (__fastcall **)(RBX::Scripting::ISpecialBreakpoint *))v14->_vptr$ISpecialBreakpoint + 1))(v14);
  while ( pthread_mutex_destroy(&this->luaStateToScriptDebuggerMapMutex.m) == 4 )
    ;
  buckets = this->luaStateToScriptDebuggerMap.table_.buckets_;
  if ( buckets )
  {
    if ( this->luaStateToScriptDebuggerMap.table_.size_ )
    {
      bucket_count = this->luaStateToScriptDebuggerMap.table_.bucket_count_;
      v17 = buckets[bucket_count].next_;
      do
      {
        buckets[bucket_count] = (boost::unordered::detail::ptr_bucket)v17->next_;
        operator delete(v17);
        --this->luaStateToScriptDebuggerMap.table_.size_;
        v17 = buckets[bucket_count].next_;
      }
      while ( v17 );
      buckets = this->luaStateToScriptDebuggerMap.table_.buckets_;
    }
    operator delete(buckets);
    *(_OWORD *)&this->luaStateToScriptDebuggerMap.table_.max_load_ = 0;
  }
  p = this->descendantAddedSignalConnection.weak_slot.p_;
  if ( p && !_InterlockedSub(&p->weak.v, 1u) )
    operator delete(p);
  v19 = this->errorSignalConnection.weak_slot.p_;
  if ( v19 && !_InterlockedSub(&v19->weak.v, 1u) )
    operator delete(v19);
  while ( pthread_mutex_destroy(&this->scriptInstanceToScriptDebuggerMapMutex.m) == 4 )
    ;
  v20 = this->scriptInstanceToScriptDebuggerMap.table_.buckets_;
  if ( v20 )
  {
    if ( this->scriptInstanceToScriptDebuggerMap.table_.size_ )
    {
      v21 = this->scriptInstanceToScriptDebuggerMap.table_.bucket_count_;
      v22 = v20[v21].next_;
      do
      {
        v20[v21] = (boost::unordered::detail::ptr_bucket)v22->next_;
        operator delete(v22);
        --this->scriptInstanceToScriptDebuggerMap.table_.size_;
        v22 = v20[v21].next_;
      }
      while ( v22 );
      v20 = this->scriptInstanceToScriptDebuggerMap.table_.buckets_;
    }
    operator delete(v20);
    *(_OWORD *)&this->scriptInstanceToScriptDebuggerMap.table_.max_load_ = 0;
  }
  RBX::Instance::~Instance(this);
}


// Address: 0x1130fd0 | Name: _ZN3RBX9Scripting15DebuggerManagerD0Ev
void __fastcall RBX::Scripting::DebuggerManager::~DebuggerManager(RBX::Scripting::DebuggerManager *this)
{
  RBX::Scripting::DebuggerManager::~DebuggerManager(this);
  operator delete(this);
}


// Address: 0x1130ff0 | Name: _ZNK3RBX9Scripting15DebuggerManager16getGameStateTypeEv
RBX::StudioGameStateType __fastcall RBX::Scripting::DebuggerManager::getGameStateType(
        const RBX::Scripting::DebuggerManager *this)
{
  return this->gameStateType;
}


// Address: 0x1131000 | Name: _ZN3RBX9Scripting15DebuggerManager12setDataModelEPNS_9DataModelE
void __fastcall RBX::Scripting::DebuggerManager::setDataModel(
        RBX::Scripting::DebuggerManager *this,
        RBX::DataModel *pDataModel)
{
  size_t bucket_count; // r13
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const lua_State *const,RBX::Scripting::ScriptDebugger *> >,const lua_State *,RBX::Scripting::ScriptDebugger *,boost::hash<const lua_State *>,std::equal_to<const lua_State *> > >::bucket_pointer buckets; // rbx
  boost::unordered::detail::ptr_bucket *next; // rdi
  size_t v6; // rdx
  size_t v7; // r13
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const RBX::Instance *const,RBX::Scripting::ScriptDebugger *> >,const RBX::Instance *,RBX::Scripting::ScriptDebugger *,boost::hash<const RBX::Instance *>,std::equal_to<const RBX::Instance *> > >::bucket_pointer v8; // rbx
  boost::unordered::detail::ptr_bucket *v9; // rdi
  size_t v10; // rdx
  RBX::OnDemandInstance *v11; // rax
  rbx::signals::slot_base *p; // rdi
  boost::_bi::bind_t<void,boost::_mfi::mf1<void,RBX::Scripting::DebuggerManager,boost::shared_ptr<RBX::Instance> >,boost::_bi::list2<boost::_bi::value<RBX::Scripting::DebuggerManager *>,boost::arg<1> > > v13; // [rsp+0h] [rbp-48h] BYREF
  rbx::signals::connection con; // [rsp+18h] [rbp-30h] BYREF

  if ( this->dataModel != pDataModel )
  {
    rbx::signals::connection::disconnect(&this->errorSignalConnection);
    rbx::signals::connection::disconnect(&this->descendantAddedSignalConnection);
    this->breakOnErrorMode = RBX::Scripting::BreakOnErrorMode::BreakOnErrorMode_Never;
    v13.f_.f_ = (boost::_mfi::mf1<void,RBX::Scripting::DebuggerManager,boost::shared_ptr<RBX::Instance> >::F)&this->luaStateToScriptDebuggerMapMutex;
    *((_BYTE *)&v13.f_.f_ + 8) = 0;
    boost::unique_lock<boost::mutex>::lock((boost::unique_lock<boost::mutex> *)&v13);
    if ( this->luaStateToScriptDebuggerMap.table_.size_ )
    {
      bucket_count = this->luaStateToScriptDebuggerMap.table_.bucket_count_;
      buckets = this->luaStateToScriptDebuggerMap.table_.buckets_;
      next = buckets[bucket_count].next_;
      do
      {
        buckets[bucket_count] = (boost::unordered::detail::ptr_bucket)next->next_;
        operator delete(next);
        --this->luaStateToScriptDebuggerMap.table_.size_;
        next = buckets[bucket_count].next_;
      }
      while ( next );
      v6 = this->luaStateToScriptDebuggerMap.table_.bucket_count_;
      if ( v6 )
        memset(this->luaStateToScriptDebuggerMap.table_.buckets_, 0, 8 * v6);
    }
    if ( *((_BYTE *)&v13.f_.f_ + 8) )
      boost::mutex::unlock((boost::mutex *)v13.f_.f_);
    v13.f_.f_ = (boost::_mfi::mf1<void,RBX::Scripting::DebuggerManager,boost::shared_ptr<RBX::Instance> >::F)&this->scriptInstanceToScriptDebuggerMapMutex;
    *((_BYTE *)&v13.f_.f_ + 8) = 0;
    boost::unique_lock<boost::mutex>::lock((boost::unique_lock<boost::mutex> *)&v13);
    if ( this->scriptInstanceToScriptDebuggerMap.table_.size_ )
    {
      v7 = this->scriptInstanceToScriptDebuggerMap.table_.bucket_count_;
      v8 = this->scriptInstanceToScriptDebuggerMap.table_.buckets_;
      v9 = v8[v7].next_;
      do
      {
        v8[v7] = (boost::unordered::detail::ptr_bucket)v9->next_;
        operator delete(v9);
        --this->scriptInstanceToScriptDebuggerMap.table_.size_;
        v9 = v8[v7].next_;
      }
      while ( v9 );
      v10 = this->scriptInstanceToScriptDebuggerMap.table_.bucket_count_;
      if ( v10 )
        memset(this->scriptInstanceToScriptDebuggerMap.table_.buckets_, 0, 8 * v10);
    }
    if ( *((_BYTE *)&v13.f_.f_ + 8) )
      boost::mutex::unlock((boost::mutex *)v13.f_.f_);
    RBX::Scripting::DebuggerManager::reset(this);
    if ( this->dataModel )
      RBX::Instance::removeAllChildren(this);
    this->dataModel = pDataModel;
    if ( pDataModel )
    {
      RBX::Instance::onDemandRead((const RBX::Instance *)((char *)pDataModel + 136));
      v11 = RBX::Instance::onDemandWrite((RBX::Instance *)((char *)pDataModel + 136));
      v13.f_ = (boost::_mfi::mf1<void,RBX::Scripting::DebuggerManager,boost::shared_ptr<RBX::Instance> >)(unsigned __int64)RBX::Scripting::DebuggerManager::onDescendantAddedSignal;
      v13.l_.a1_.t_ = this;
      rbx::signal<void ()(boost::shared_ptr<RBX::Instance>)>::connect<boost::_bi::bind_t<void,boost::_mfi::mf1<void,RBX::Scripting::DebuggerManager,boost::shared_ptr<RBX::Instance>>,boost::_bi::list2<boost::_bi::value<RBX::Scripting::DebuggerManager*>,boost::arg<1>>>>(
        (rbx::signal<void (boost::shared_ptr<RBX::Instance>)> *)v11 + 3,
        &v13);
      rbx::signals::connection::operator=(&this->descendantAddedSignalConnection, &con);
      p = con.weak_slot.p_;
      if ( con.weak_slot.p_ )
      {
        if ( !_InterlockedSub(&con.weak_slot.p_->weak.v, 1u) )
          operator delete(p);
      }
    }
  }
}


// Address: 0x1131230 | Name: _ZN3RBX9Scripting15DebuggerManager5resetEv
void __fastcall RBX::Scripting::DebuggerManager::reset(RBX::Scripting::DebuggerManager *this)
{
  RBX::DataModel::LegacyLock::Implementation *v1; // rax
  RBX::Scripting::ISpecialBreakpoint *px; // rdi
  RBX::DataModel *dataModel; // rsi
  std::__list_node_base<RBX::Lua::WeakThreadRef,void *>::__link_pointer prev; // rax
  RBX::Scripting::DebuggerManager *next; // rbx
  std::__list_node_base<RBX::Lua::WeakThreadRef,void *> *v7; // rdx
  RBX::Scripting::DebuggerManager *v8; // r12
  std::__list_node_base<RBX::Lua::WeakThreadRef,void *>::__link_pointer v9; // rax
  RBX::Scripting::DebuggerManager *v10; // rbx
  std::__list_node_base<RBX::Lua::WeakThreadRef,void *> *v11; // rdx
  RBX::Scripting::DebuggerManager *v12; // r12
  RBX::DataModel::LegacyLock v13[5]; // [rsp-8h] [rbp-28h] BYREF

  v13[0].implementation.px = v1;
  px = this->specialBreakpoint.px;
  this->specialBreakpoint.px = 0;
  if ( px )
    (*((void (__fastcall **)(RBX::Scripting::ISpecialBreakpoint *))px->_vptr$ISpecialBreakpoint + 1))(px);
  dataModel = this->dataModel;
  if ( dataModel && *((_BYTE *)dataModel + 849) )
  {
    RBX::DataModel::LegacyLock::LegacyLock(v13, dataModel, Write);
    if ( this->pausedThreads.__size_alloc_.__value_ )
    {
      prev = this->pausedThreads.__end_.__prev_;
      next = (RBX::Scripting::DebuggerManager *)this->pausedThreads.__end_.__next_;
      v7 = (std::__list_node_base<RBX::Lua::WeakThreadRef,void *> *)next->_vptr$EventSource;
      v7->__next_ = prev->__next_;
      prev->__next_->__prev_ = v7;
      this->pausedThreads.__size_alloc_.__value_ = 0;
      if ( next != (RBX::Scripting::DebuggerManager *)&this->pausedThreads )
      {
        do
        {
          v8 = (RBX::Scripting::DebuggerManager *)next->weak_this_.px;
          (*(void (__fastcall **)(boost::detail::weak_count *))&next->weak_this_.pn.pi_->use_count_)(&next->weak_this_.pn);
          operator delete(next);
          next = v8;
        }
        while ( v8 != (RBX::Scripting::DebuggerManager *)&this->pausedThreads );
      }
    }
    RBX::DataModel::LegacyLock::~LegacyLock(v13);
  }
  else if ( this->pausedThreads.__size_alloc_.__value_ )
  {
    v9 = this->pausedThreads.__end_.__prev_;
    v10 = (RBX::Scripting::DebuggerManager *)this->pausedThreads.__end_.__next_;
    v11 = (std::__list_node_base<RBX::Lua::WeakThreadRef,void *> *)v10->_vptr$EventSource;
    v11->__next_ = v9->__next_;
    v9->__next_->__prev_ = v11;
    this->pausedThreads.__size_alloc_.__value_ = 0;
    if ( v10 != (RBX::Scripting::DebuggerManager *)&this->pausedThreads )
    {
      do
      {
        v12 = (RBX::Scripting::DebuggerManager *)v10->weak_this_.px;
        (*(void (__fastcall **)(boost::detail::weak_count *))&v10->weak_this_.pn.pi_->use_count_)(&v10->weak_this_.pn);
        operator delete(v10);
        v10 = v12;
      }
      while ( v12 != (RBX::Scripting::DebuggerManager *)&this->pausedThreads );
    }
  }
  this->executionMode = RBX::Scripting::ExecutionMode::ExecutionMode_Continue;
  *(_WORD *)&this->resuming = 256;
}


// Address: 0x1131370 | Name: _ZN3RBX9Scripting15DebuggerManager23onDescendantAddedSignalEN5boost10shared_ptrINS_8InstanceEEE
void __fastcall RBX::Scripting::DebuggerManager::onDescendantAddedSignal(
        RBX::Scripting::DebuggerManager *this,
        boost::shared_ptr<RBX::Instance> instance)
{
  __int64 v3; // rbx
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  __int64 v5; // rbx
  RBX::Reflection::ClassDescriptor *v6; // rax
  unsigned __int64 v7; // rdx
  __int64 v8; // rcx
  size_t v9; // rdx
  boost::unordered::detail::ptr_bucket::link_pointer next; // rdi
  boost::unordered::detail::ptr_bucket::link_pointer i; // rbx
  boost::unordered::detail::ptr_bucket::link_pointer v12; // rdi
  int (**v13)(void); // r15
  int (*v14)(void); // rbx
  RBX::Reflection::ClassDescriptor *v15; // rax
  const std::string *ScriptGuid; // rax
  struct {_BYTE gap0;} *v17; // rdx
  __int64 m_low; // rcx
  size_t v19; // r8
  const void *v20; // r9
  RBX::Scripting::ScriptDebugger *ScriptDebuggerByScriptGuid; // r12
  RBX::Scripting::IDebuggerCloneTracker *debuggerCloneTracker; // rax
  const RBX::Scripting::IDebuggerDataSource::DebuggerData *v23; // rcx
  boost::detail::sp_counted_base *v24; // rbx
  void **v25; // r14
  void **v26; // rax
  void **v27; // rbx
  void *v28; // rdi
  const RBX::Scripting::IDebuggerDataSource *debuggerDataSource; // rdi
  const RBX::Scripting::IDebuggerDataSource::DebuggerData *v30; // rcx
  __int64 v31; // r12
  RBX::Scripting::IDebuggerCloneTracker *v32; // rdi
  boost::detail::sp_counted_base *px; // rbx
  boost::mutex *m; // r14
  boost::mutex *v35; // rax
  boost::mutex *v36; // rbx
  boost::mutex *v37; // rdi
  boost::shared_ptr<RBX::Scripting::ScriptDebugger> ScriptDebuggerForScriptInstance; // rax
  boost::unique_lock<boost::mutex> v39; // [rsp+0h] [rbp-A8h] BYREF
  void *ptr; // [rsp+10h] [rbp-98h]
  void *v41; // [rsp+18h] [rbp-90h]
  void **v42; // [rsp+20h] [rbp-88h]
  _BYTE v43[16]; // [rsp+38h] [rbp-70h] BYREF
  void *v44; // [rsp+48h] [rbp-60h]
  boost::shared_ptr<RBX::Instance> v45; // [rsp+50h] [rbp-58h] BYREF
  boost::shared_ptr<RBX::Instance> instancea; // [rsp+60h] [rbp-48h] BYREF
  boost::detail::sp_counted_base *v47; // [rsp+78h] [rbp-30h]

  if ( instance.px->_vptr$EventSource )
  {
    v3 = *((_QWORD *)instance.px->_vptr$EventSource + 3);
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( *(unsigned __int16 *)(v3 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364)
      || (v5 = *((_QWORD *)instance.px->_vptr$EventSource + 3),
          v6 = Class_getDescriptorPtr(0),
          *(unsigned __int16 *)(v5 + 726) - (unsigned int)*((unsigned __int16 *)v6 + 363) <= *((unsigned __int16 *)v6
                                                                                             + 364)) )
    {
      v39.m = &this->scriptInstanceToScriptDebuggerMapMutex;
      v39.is_locked = 0;
      boost::unique_lock<boost::mutex>::lock(&v39);
      if ( this->scriptInstanceToScriptDebuggerMap.table_.size_ )
      {
        v7 = (21
            * ((265
              * ((~(__int64)((__int64)instance.px->_vptr$EventSource
                           + ((unsigned __int64)instance.px->_vptr$EventSource >> 3))
                + ((__int64)((__int64)instance.px->_vptr$EventSource
                           + ((unsigned __int64)instance.px->_vptr$EventSource >> 3)) << 21))
               ^ ((unsigned __int64)(~(__int64)((__int64)instance.px->_vptr$EventSource
                                              + ((unsigned __int64)instance.px->_vptr$EventSource >> 3))
                                   + ((__int64)((__int64)instance.px->_vptr$EventSource
                                              + ((unsigned __int64)instance.px->_vptr$EventSource >> 3)) << 21)) >> 24)))
             ^ ((265
               * ((~(__int64)((__int64)instance.px->_vptr$EventSource
                            + ((unsigned __int64)instance.px->_vptr$EventSource >> 3))
                 + ((__int64)((__int64)instance.px->_vptr$EventSource
                            + ((unsigned __int64)instance.px->_vptr$EventSource >> 3)) << 21))
                ^ ((unsigned __int64)(~(__int64)((__int64)instance.px->_vptr$EventSource
                                               + ((unsigned __int64)instance.px->_vptr$EventSource >> 3))
                                    + ((__int64)((__int64)instance.px->_vptr$EventSource
                                               + ((unsigned __int64)instance.px->_vptr$EventSource >> 3)) << 21)) >> 24))) >> 14)))
           ^ ((21
             * ((265
               * ((~(__int64)((__int64)instance.px->_vptr$EventSource
                            + ((unsigned __int64)instance.px->_vptr$EventSource >> 3))
                 + ((__int64)((__int64)instance.px->_vptr$EventSource
                            + ((unsigned __int64)instance.px->_vptr$EventSource >> 3)) << 21))
                ^ ((unsigned __int64)(~(__int64)((__int64)instance.px->_vptr$EventSource
                                               + ((unsigned __int64)instance.px->_vptr$EventSource >> 3))
                                    + ((__int64)((__int64)instance.px->_vptr$EventSource
                                               + ((unsigned __int64)instance.px->_vptr$EventSource >> 3)) << 21)) >> 24)))
              ^ ((265
                * ((~(__int64)((__int64)instance.px->_vptr$EventSource
                             + ((unsigned __int64)instance.px->_vptr$EventSource >> 3))
                  + ((__int64)((__int64)instance.px->_vptr$EventSource
                             + ((unsigned __int64)instance.px->_vptr$EventSource >> 3)) << 21))
                 ^ ((unsigned __int64)(~(__int64)((__int64)instance.px->_vptr$EventSource
                                                + ((unsigned __int64)instance.px->_vptr$EventSource >> 3))
                                     + ((__int64)((__int64)instance.px->_vptr$EventSource
                                                + ((unsigned __int64)instance.px->_vptr$EventSource >> 3)) << 21)) >> 24))) >> 14))) >> 28);
        v8 = 2147483649u * v7;
        v9 = this->scriptInstanceToScriptDebuggerMap.table_.bucket_count_ - 1;
        next = this->scriptInstanceToScriptDebuggerMap.table_.buckets_[v9 & v8].next_;
        if ( next )
        {
          for ( i = next->next_; i; i = i->next_ )
          {
            v12 = i[1].next_;
            if ( v12 == (boost::unordered::detail::ptr_bucket::link_pointer)v8 )
            {
              if ( i[2].next_ == (boost::unordered::detail::ptr_bucket::link_pointer)instance.px->_vptr$EventSource )
                goto LABEL_13;
            }
            else if ( (v9 & (unsigned __int64)v12) != (v9 & v8) )
            {
              break;
            }
          }
        }
      }
      i = 0;
LABEL_13:
      if ( v39.is_locked )
        boost::mutex::unlock(v39.m);
      if ( !i )
      {
        v13 = instance.px->_vptr$EventSource;
        if ( instance.px->_vptr$EventSource )
        {
          v14 = v13[3];
          v15 = Class_getDescriptorPtr(0);
          if ( *((unsigned __int16 *)v14 + 363) - (unsigned int)*((unsigned __int16 *)v15 + 363) > *((unsigned __int16 *)v15 + 364) )
            v13 = 0;
        }
        else
        {
          v13 = 0;
        }
        ScriptGuid = RBX::LuaSourceContainer::getScriptGuid((const RBX::LuaSourceContainer *)v13);
        std::string::basic_string(v43, ScriptGuid);
        ScriptDebuggerByScriptGuid = RBX::Scripting::DebuggerManager::getScriptDebuggerByScriptGuid(
                                       this,
                                       (const std::string *)v43);
        debuggerCloneTracker = this->debuggerCloneTracker;
        if ( ScriptDebuggerByScriptGuid )
        {
          if ( debuggerCloneTracker )
            (**(void (__fastcall ***)(RBX::Scripting::IDebuggerCloneTracker *, int (**)(void), _BYTE *))debuggerCloneTracker)(
              this->debuggerCloneTracker,
              v13,
              v43);
          goto LABEL_33;
        }
        if ( !debuggerCloneTracker )
        {
LABEL_45:
          debuggerDataSource = this->debuggerDataSource;
          if ( debuggerDataSource )
          {
            v31 = (**(__int64 (__fastcall ***)(const RBX::Scripting::IDebuggerDataSource *, int (**)(void)))debuggerDataSource)(
                    debuggerDataSource,
                    instance.px->_vptr$EventSource);
            if ( v31 )
            {
              v32 = this->debuggerCloneTracker;
              if ( v32 )
                (**(void (__fastcall ***)(RBX::Scripting::IDebuggerCloneTracker *, int (**)(void), _BYTE *))v32)(
                  v32,
                  v13,
                  v43);
              v45.px = (boost::shared_ptr<RBX::Instance>::element_type *)instance.px->_vptr$EventSource;
              px = (boost::detail::sp_counted_base *)instance.px->weak_this_.px;
              v45.pn.pi_ = px;
              if ( px )
                _InterlockedAdd(&px->use_count_, 1u);
              RBX::Scripting::DebuggerManager::addScriptDebuggerAndApplyDebuggerData(
                this,
                (boost::shared_ptr<RBX::Instance>)__PAIR128__(v31, &v45),
                v30);
              if ( !px )
                goto LABEL_65;
              if ( _InterlockedSub(&px->use_count_, 1u) )
                goto LABEL_65;
              (*((void (__fastcall **)(boost::detail::sp_counted_base *))px->_vptr$sp_counted_base + 2))(px);
              if ( _InterlockedSub(&px->weak_count_, 1u) )
                goto LABEL_65;
            }
            else
            {
              if ( !stru_2A0C678.value )
                goto LABEL_65;
              ScriptDebuggerForScriptInstance = RBX::Scripting::DebuggerManager::getOrMakeScriptDebuggerForScriptInstance(
                                                  this,
                                                  (RBX::Instance *)instance.px->_vptr$EventSource);
              px = v47;
              if ( !v47 )
                goto LABEL_65;
              if ( _InterlockedSub(&v47->use_count_, 1u) )
                goto LABEL_65;
              (*((void (__fastcall **)(boost::detail::sp_counted_base *, RBX::Scripting::DebuggerManager *, boost::detail::sp_counted_base *))px->_vptr$sp_counted_base
               + 2))(
                px,
                this,
                ScriptDebuggerForScriptInstance.pn.pi_);
              if ( _InterlockedSub(&px->weak_count_, 1u) )
                goto LABEL_65;
            }
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))px->_vptr$sp_counted_base + 3))(px);
          }
LABEL_65:
          if ( (v43[0] & 1) != 0 )
            operator delete(v44);
          return;
        }
        (*(void (__fastcall **)(boost::unique_lock<boost::mutex> *, RBX::Scripting::IDebuggerCloneTracker *, _BYTE *))(*(_QWORD *)debuggerCloneTracker + 8LL))(
          &v39,
          this->debuggerCloneTracker,
          v43);
        m_low = LOBYTE(v39.m);
        LOBYTE(m_low) = (__int64)v39.m & 1;
        if ( ((__int64)v39.m & 1) != 0 )
        {
          if ( !*(_QWORD *)&v39.is_locked )
            goto LABEL_27;
        }
        else if ( !((unsigned __int64)LOBYTE(v39.m) >> 1) )
        {
LABEL_27:
          ScriptDebuggerByScriptGuid = 0;
          if ( !(_BYTE)m_low )
          {
LABEL_32:
            if ( ScriptDebuggerByScriptGuid )
            {
LABEL_33:
              RBX::Scripting::ScriptDebugger::createDebuggerData(
                (RBX::Scripting::ScriptDebugger *)&v39,
                ScriptDebuggerByScriptGuid,
                v17,
                m_low,
                v19,
                v20);
              instancea.px = (boost::shared_ptr<RBX::Instance>::element_type *)instance.px->_vptr$EventSource;
              v24 = (boost::detail::sp_counted_base *)instance.px->weak_this_.px;
              instancea.pn.pi_ = v24;
              if ( v24 )
                _InterlockedAdd(&v24->use_count_, 1u);
              RBX::Scripting::DebuggerManager::addScriptDebuggerAndApplyDebuggerData(
                this,
                (boost::shared_ptr<RBX::Instance>)__PAIR128__(&v39, &instancea),
                v23);
              if ( v24 )
              {
                if ( !_InterlockedSub(&v24->use_count_, 1u) )
                {
                  (*((void (__fastcall **)(boost::detail::sp_counted_base *))v24->_vptr$sp_counted_base + 2))(v24);
                  if ( !_InterlockedSub(&v24->weak_count_, 1u) )
                    (*((void (__fastcall **)(boost::detail::sp_counted_base *))v24->_vptr$sp_counted_base + 3))(v24);
                }
              }
              v25 = (void **)v41;
              if ( v41 )
              {
                v26 = v42;
                if ( v42 == v41 )
                {
                  v28 = v41;
                }
                else
                {
                  do
                  {
                    v27 = v26 - 3;
                    if ( (*(_BYTE *)(v26 - 3) & 1) != 0 )
                      operator delete(*(v26 - 1));
                    v26 = v27;
                  }
                  while ( v25 != v27 );
                  v28 = v41;
                }
                v42 = v25;
                operator delete(v28);
              }
              m = v39.m;
              if ( v39.m )
              {
                v35 = *(boost::mutex **)&v39.is_locked;
                if ( *(boost::mutex **)&v39.is_locked == v39.m )
                {
                  v37 = v39.m;
                }
                else
                {
                  do
                  {
                    v36 = (boost::mutex *)((char *)v35 - 32);
                    if ( (v35[-1].m.__size[16] & 1) != 0 )
                      operator delete(v35[-1].m.__data.__list.__next);
                    v35 = v36;
                  }
                  while ( m != v36 );
                  v37 = v39.m;
                }
                *(_QWORD *)&v39.is_locked = m;
                operator delete(v37);
              }
              goto LABEL_65;
            }
            goto LABEL_45;
          }
LABEL_31:
          operator delete(ptr);
          goto LABEL_32;
        }
        ScriptDebuggerByScriptGuid = RBX::Scripting::DebuggerManager::getScriptDebuggerByScriptGuid(
                                       this,
                                       (const std::string *)&v39);
        LOBYTE(m_low) = (__int64)v39.m & 1;
        if ( ((__int64)v39.m & 1) == 0 )
          goto LABEL_32;
        goto LABEL_31;
      }
    }
  }
}


// Address: 0x1131920 | Name: _ZN3RBX9Scripting15DebuggerManager12getDataModelEv
RBX::DataModel *__fastcall RBX::Scripting::DebuggerManager::getDataModel(RBX::Scripting::DebuggerManager *this)
{
  return this->dataModel;
}


// Address: 0x1131930 | Name: _ZN3RBX9Scripting15DebuggerManager29safeGetScriptDebuggersFromMapEv
std::list<RBX::Scripting::ScriptDebugger *> *__fastcall RBX::Scripting::DebuggerManager::safeGetScriptDebuggersFromMap(
        std::list<RBX::Scripting::ScriptDebugger *> *__return_ptr retstr,
        RBX::Scripting::DebuggerManager *this)
{
  boost::unordered::detail::ptr_bucket::link_pointer i; // r14
  std::__list_node_base<RBX::Scripting::ScriptDebugger *,void *>::__link_pointer prev; // rcx
  std::__list_node_base<RBX::Scripting::ScriptDebugger *,void *> *v4; // rax
  boost::unique_lock<boost::mutex> v6; // [rsp+0h] [rbp-28h] BYREF

  retstr->__end_.__prev_ = &retstr->__end_;
  retstr->__end_.__next_ = &retstr->__end_;
  retstr->__size_alloc_.__value_ = 0;
  v6.m = &this->scriptInstanceToScriptDebuggerMapMutex;
  v6.is_locked = 0;
  boost::unique_lock<boost::mutex>::lock(&v6);
  if ( this->scriptInstanceToScriptDebuggerMap.table_.size_ )
  {
    for ( i = this->scriptInstanceToScriptDebuggerMap.table_.buckets_[this->scriptInstanceToScriptDebuggerMap.table_.bucket_count_].next_;
          i;
          i = i->next_ )
    {
      v4 = (std::__list_node_base<RBX::Scripting::ScriptDebugger *,void *> *)operator new(0x18u);
      v4[1].__prev_ = (std::__list_node_base<RBX::Scripting::ScriptDebugger *,void *>::__link_pointer)i[3].next_;
      v4->__next_ = &retstr->__end_;
      prev = retstr->__end_.__prev_;
      v4->__prev_ = retstr->__end_.__prev_;
      prev->__next_ = v4;
      retstr->__end_.__prev_ = v4;
      ++retstr->__size_alloc_.__value_;
    }
  }
  if ( v6.is_locked )
    boost::mutex::unlock(v6.m);
  return retstr;
}


// Address: 0x1131a70 | Name: _ZN3RBX9Scripting15DebuggerManager19setBreakOnErrorModeENS0_16BreakOnErrorModeE
void __fastcall RBX::Scripting::DebuggerManager::setBreakOnErrorMode(
        RBX::Scripting::DebuggerManager *this,
        RBX::Scripting::BreakOnErrorMode mode)
{
  RBX::DataModel *dataModel; // rdi
  boost::shared_ptr<RBX::Instance>::element_type *px; // rsi
  rbx::signals::slot_base *p; // rdi
  std::__list_node_base<RBX::Scripting::ScriptDebugger *,void *>::__link_pointer i; // rbp
  std::__list_node_base<RBX::Scripting::ScriptDebugger *,void *>::__link_pointer prev; // rax
  std::list<RBX::Scripting::ScriptDebugger *> *next; // rdi
  std::__list_node_base<RBX::Scripting::ScriptDebugger *,void *>::__link_pointer v9; // rdx
  std::list<RBX::Scripting::ScriptDebugger *> *v10; // rbp
  std::list<RBX::Scripting::ScriptDebugger *> ptr; // [rsp+0h] [rbp-38h] BYREF
  rbx::signals::connection con; // [rsp+18h] [rbp-20h] BYREF

  if ( this->breakOnErrorMode != mode && this->dataModel )
  {
    rbx::signals::connection::disconnect(&this->errorSignalConnection);
    this->breakOnErrorMode = mode;
    if ( mode )
    {
      dataModel = this->dataModel;
      if ( dataModel )
      {
        px = RBX::ServiceProvider::refByClass<RBX::ScriptContext>((RBX::DataModel *)((char *)dataModel + 136))->px;
        if ( px )
        {
          ptr.__end_ = (std::__list_imp<RBX::Scripting::ScriptDebugger *>::__node_base)(unsigned __int64)RBX::Scripting::DebuggerManager::onErrorSignal;
          ptr.__size_alloc_.__value_ = (unsigned __int64)this;
          rbx::signal<void ()(lua_State *)>::connect<boost::_bi::bind_t<void,boost::_mfi::mf1<void,RBX::Scripting::DebuggerManager,lua_State *>,boost::_bi::list2<boost::_bi::value<RBX::Scripting::DebuggerManager*>,boost::arg<1>>>>(
            (rbx::signal<void (lua_State *)> *)&px[7].children.object.pn,
            (const boost::_bi::bind_t<void,boost::_mfi::mf1<void,RBX::Scripting::DebuggerManager,lua_State *>,boost::_bi::list2<boost::_bi::value<RBX::Scripting::DebuggerManager *>,boost::arg<1> > > *)&ptr);
          rbx::signals::connection::operator=(&this->errorSignalConnection, &con);
          p = con.weak_slot.p_;
          if ( con.weak_slot.p_ )
          {
            if ( !_InterlockedSub(&con.weak_slot.p_->weak.v, 1u) )
              operator delete(p);
          }
        }
      }
    }
    RBX::Scripting::DebuggerManager::safeGetScriptDebuggersFromMap(&ptr, this);
    for ( i = ptr.__end_.__next_; &ptr != (std::list<RBX::Scripting::ScriptDebugger *> *)i; i = i->__next_ )
      RBX::Scripting::ScriptDebugger::updateHook((RBX::Scripting::ScriptDebugger *)i[1].__prev_);
    if ( ptr.__size_alloc_.__value_ )
    {
      prev = ptr.__end_.__prev_;
      next = (std::list<RBX::Scripting::ScriptDebugger *> *)ptr.__end_.__next_;
      v9 = ptr.__end_.__next_->__prev_;
      v9->__next_ = ptr.__end_.__prev_->__next_;
      prev->__next_->__prev_ = v9;
      ptr.__size_alloc_.__value_ = 0;
      if ( next != &ptr )
      {
        do
        {
          v10 = (std::list<RBX::Scripting::ScriptDebugger *> *)next->__end_.__next_;
          operator delete(next);
          next = v10;
        }
        while ( v10 != &ptr );
      }
    }
  }
}


// Address: 0x1131c20 | Name: _ZN3RBX9Scripting15DebuggerManager13onErrorSignalEP9lua_State
void __fastcall RBX::Scripting::DebuggerManager::onErrorSignal(RBX::Scripting::DebuggerManager *this, lua_State *L)
{
  RBX::Scripting::ScriptDebugger *ScriptDebuggerByLuaState; // rax
  RBX::Scripting::ScriptDebugger *v3; // rbx
  char *v4; // rbx
  std::__list_node_base<RBX::Lua::WeakThreadRef,void *>::__link_pointer prev; // rax
  RBX::Lua::WeakThreadRef v6; // [rsp+0h] [rbp-48h] BYREF

  ScriptDebuggerByLuaState = RBX::Scripting::DebuggerManager::getScriptDebuggerByLuaState(this, L);
  if ( ScriptDebuggerByLuaState )
  {
    v3 = ScriptDebuggerByLuaState;
    if ( !RBX::Scripting::ScriptDebugger::hasError(ScriptDebuggerByLuaState) )
    {
      RBX::Scripting::ScriptDebugger::handleError(v3, L);
      RBX::Lua::WeakThreadRef::WeakThreadRef(&v6, L);
      v4 = (char *)operator new(0x40u);
      *(_QWORD *)v4 = 0;
      RBX::Lua::WeakThreadRef::WeakThreadRef((RBX::Lua::WeakThreadRef *)(v4 + 16), &v6);
      *((_QWORD *)v4 + 1) = &this->errorThreads;
      prev = this->errorThreads.__end_.__prev_;
      *(_QWORD *)v4 = prev;
      prev->__next_ = (std::__list_node_base<RBX::Lua::WeakThreadRef,void *>::__link_pointer)v4;
      this->errorThreads.__end_.__prev_ = (std::__list_node_base<RBX::Lua::WeakThreadRef,void *>::__link_pointer)v4;
      ++this->errorThreads.__size_alloc_.__value_;
      RBX::Lua::WeakThreadRef::~WeakThreadRef(&v6);
    }
  }
}


// Address: 0x1131ce0 | Name: _ZN3RBX9Scripting15DebuggerManager27getScriptDebuggerByLuaStateEP9lua_State
RBX::Scripting::ScriptDebugger *__fastcall RBX::Scripting::DebuggerManager::getScriptDebuggerByLuaState(
        RBX::Scripting::DebuggerManager *this,
        lua_State *L)
{
  unsigned __int64 v4; // rcx
  __int64 v5; // rax
  size_t v6; // rcx
  boost::unordered::detail::ptr_bucket::link_pointer next; // rsi
  boost::unordered::detail::ptr_bucket::link_pointer v8; // rdi
  void *userdata; // rcx
  volatile signed __int32 *v10; // rbx
  signed __int32 v11; // eax
  RBX::Instance *v12; // rsi
  signed __int32 v13; // ett
  RBX::Scripting::ScriptDebugger *ScriptDebuggerByScriptInstance; // r12
  boost::unique_lock<boost::mutex> v16; // [rsp+0h] [rbp-38h] BYREF
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const lua_State *const,RBX::Scripting::ScriptDebugger *> >,const lua_State *,RBX::Scripting::ScriptDebugger *,boost::hash<const lua_State *>,std::equal_to<const lua_State *> > >::key_type k; // [rsp+10h] [rbp-28h] BYREF

  v16.m = &this->luaStateToScriptDebuggerMapMutex;
  v16.is_locked = 0;
  boost::unique_lock<boost::mutex>::lock(&v16);
  if ( this->luaStateToScriptDebuggerMap.table_.size_ )
  {
    v4 = (21
        * ((265
          * ((~((unsigned __int64)L + ((unsigned __int64)L >> 3)) + (((_QWORD)L + ((unsigned __int64)L >> 3)) << 21))
           ^ ((~((unsigned __int64)L + ((unsigned __int64)L >> 3)) + (((_QWORD)L + ((unsigned __int64)L >> 3)) << 21)) >> 24)))
         ^ ((265
           * ((~((unsigned __int64)L + ((unsigned __int64)L >> 3)) + (((_QWORD)L + ((unsigned __int64)L >> 3)) << 21))
            ^ ((~((unsigned __int64)L + ((unsigned __int64)L >> 3)) + (((_QWORD)L + ((unsigned __int64)L >> 3)) << 21)) >> 24))) >> 14)))
       ^ ((21
         * ((265
           * ((~((unsigned __int64)L + ((unsigned __int64)L >> 3)) + (((_QWORD)L + ((unsigned __int64)L >> 3)) << 21))
            ^ ((~((unsigned __int64)L + ((unsigned __int64)L >> 3)) + (((_QWORD)L + ((unsigned __int64)L >> 3)) << 21)) >> 24)))
          ^ ((265
            * ((~((unsigned __int64)L + ((unsigned __int64)L >> 3)) + (((_QWORD)L + ((unsigned __int64)L >> 3)) << 21))
             ^ ((~((unsigned __int64)L + ((unsigned __int64)L >> 3)) + (((_QWORD)L + ((unsigned __int64)L >> 3)) << 21)) >> 24))) >> 14))) >> 28);
    v5 = 2147483649u * v4;
    v6 = this->luaStateToScriptDebuggerMap.table_.bucket_count_ - 1;
    next = this->luaStateToScriptDebuggerMap.table_.buckets_[v5 & v6].next_;
    if ( next )
    {
      while ( 1 )
      {
        next = next->next_;
        if ( !next )
          break;
        v8 = next[1].next_;
        if ( v8 == (boost::unordered::detail::ptr_bucket::link_pointer)v5 )
        {
          if ( (lua_State *)next[2].next_ == L )
          {
            ScriptDebuggerByScriptInstance = (RBX::Scripting::ScriptDebugger *)next[3].next_;
            if ( v16.is_locked )
              goto LABEL_26;
            return ScriptDebuggerByScriptInstance;
          }
        }
        else if ( (v6 & (unsigned __int64)v8) != (v5 & v6) )
        {
          break;
        }
      }
    }
  }
  if ( L )
    userdata = L->userdata;
  else
    userdata = 0;
  v10 = (volatile signed __int32 *)*((_QWORD *)userdata + 9);
  if ( v10 )
  {
    v11 = *((_DWORD *)v10 + 2);
    v12 = 0;
    while ( v11 )
    {
      v13 = v11;
      v11 = _InterlockedCompareExchange(v10 + 2, v11 + 1, v11);
      if ( v13 == v11 )
      {
        v12 = (RBX::Instance *)*((_QWORD *)userdata + 8);
        goto LABEL_18;
      }
    }
    v10 = 0;
  }
  else
  {
    v10 = 0;
    v12 = 0;
  }
LABEL_18:
  ScriptDebuggerByScriptInstance = RBX::Scripting::DebuggerManager::getScriptDebuggerByScriptInstance(this, v12);
  if ( v10 )
  {
    if ( !_InterlockedSub(v10 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 16LL))(v10);
      if ( !_InterlockedSub(v10 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 24LL))(v10);
    }
  }
  if ( ScriptDebuggerByScriptInstance )
  {
    k = L;
    boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<lua_State const* const,RBX::Scripting::ScriptDebugger *>>,lua_State const*,RBX::Scripting::ScriptDebugger *,boost::hash<lua_State const*>,std::equal_to<lua_State const*>>>::operator[](
      &this->luaStateToScriptDebuggerMap.table_,
      &k)->second = ScriptDebuggerByScriptInstance;
    if ( !v16.is_locked )
      return ScriptDebuggerByScriptInstance;
    goto LABEL_26;
  }
  ScriptDebuggerByScriptInstance = 0;
  if ( v16.is_locked )
LABEL_26:
    boost::mutex::unlock(v16.m);
  return ScriptDebuggerByScriptInstance;
}


// Address: 0x1131f00 | Name: _ZN3RBX9Scripting15DebuggerManager33getScriptDebuggerByScriptInstanceEPNS_8InstanceE
RBX::Scripting::ScriptDebugger *__fastcall RBX::Scripting::DebuggerManager::getScriptDebuggerByScriptInstance(
        RBX::Scripting::DebuggerManager *this,
        RBX::Instance *script)
{
  RBX::Scripting::ScriptDebugger *v3; // rbx
  int v4; // ebp
  unsigned __int64 v5; // rcx
  __int64 v6; // rax
  size_t v7; // rcx
  boost::unordered::detail::ptr_bucket::link_pointer next; // rsi
  boost::unordered::detail::ptr_bucket::link_pointer v9; // rsi
  boost::unordered::detail::ptr_bucket::link_pointer v10; // rdi
  boost::unique_lock<boost::mutex> v12; // [rsp+0h] [rbp-28h] BYREF

  v3 = (RBX::Scripting::ScriptDebugger *)this;
  v12.m = &this->scriptInstanceToScriptDebuggerMapMutex;
  v12.is_locked = 0;
  boost::unique_lock<boost::mutex>::lock(&v12);
  v4 = 0;
  if ( !script
    || !this->scriptInstanceToScriptDebuggerMap.table_.size_
    || (v5 = (21
            * ((265
              * ((~((unsigned __int64)script + ((unsigned __int64)script >> 3))
                + (((_QWORD)script + ((unsigned __int64)script >> 3)) << 21))
               ^ ((~((unsigned __int64)script + ((unsigned __int64)script >> 3))
                 + (((_QWORD)script + ((unsigned __int64)script >> 3)) << 21)) >> 24)))
             ^ ((265
               * ((~((unsigned __int64)script + ((unsigned __int64)script >> 3))
                 + (((_QWORD)script + ((unsigned __int64)script >> 3)) << 21))
                ^ ((~((unsigned __int64)script + ((unsigned __int64)script >> 3))
                  + (((_QWORD)script + ((unsigned __int64)script >> 3)) << 21)) >> 24))) >> 14)))
           ^ ((21
             * ((265
               * ((~((unsigned __int64)script + ((unsigned __int64)script >> 3))
                 + (((_QWORD)script + ((unsigned __int64)script >> 3)) << 21))
                ^ ((~((unsigned __int64)script + ((unsigned __int64)script >> 3))
                  + (((_QWORD)script + ((unsigned __int64)script >> 3)) << 21)) >> 24)))
              ^ ((265
                * ((~((unsigned __int64)script + ((unsigned __int64)script >> 3))
                  + (((_QWORD)script + ((unsigned __int64)script >> 3)) << 21))
                 ^ ((~((unsigned __int64)script + ((unsigned __int64)script >> 3))
                   + (((_QWORD)script + ((unsigned __int64)script >> 3)) << 21)) >> 24))) >> 14))) >> 28),
        v6 = 2147483649u * v5,
        v7 = this->scriptInstanceToScriptDebuggerMap.table_.bucket_count_ - 1,
        (next = this->scriptInstanceToScriptDebuggerMap.table_.buckets_[v6 & v7].next_) == 0)
    || (v9 = next->next_) == 0 )
  {
LABEL_10:
    if ( !v12.is_locked )
      goto LABEL_12;
    goto LABEL_11;
  }
  while ( 1 )
  {
    v10 = v9[1].next_;
    if ( v10 != (boost::unordered::detail::ptr_bucket::link_pointer)v6 )
    {
      if ( (v7 & (unsigned __int64)v10) != (v6 & v7) )
        goto LABEL_10;
      goto LABEL_9;
    }
    if ( (RBX::Instance *)v9[2].next_ == script )
      break;
LABEL_9:
    v9 = v9->next_;
    if ( !v9 )
      goto LABEL_10;
  }
  v3 = (RBX::Scripting::ScriptDebugger *)v9[3].next_;
  v4 = 1;
  if ( v12.is_locked )
LABEL_11:
    boost::mutex::unlock(v12.m);
LABEL_12:
  if ( !v4 )
    return 0;
  return v3;
}


// Address: 0x1132040 | Name: _ZN3RBX9Scripting15DebuggerManager29getScriptDebuggerByScriptGuidERKNSt3__112basic_stringIcNS2_11char_traitsIcEENS2_9allocatorIcEEEE
RBX::Scripting::ScriptDebugger *__fastcall RBX::Scripting::DebuggerManager::getScriptDebuggerByScriptGuid(
        RBX::Scripting::DebuggerManager *this,
        const std::string *scriptGuid)
{
  char v3; // cl
  unsigned __int64 v4; // rax
  size_t v5; // rdx
  char *v6; // rsi
  RBX::Scripting::ScriptDebugger *value; // r15
  __int64 v8; // rcx
  std::list<RBX::Scripting::ScriptDebugger *> *i; // rbp
  size_t v10; // rdx
  unsigned __int64 v11; // rdi
  void *v12; // r13
  char *v13; // rsi
  __int64 v14; // rdx
  bool v15; // r12
  std::__list_node_base<RBX::Scripting::ScriptDebugger *,void *>::__link_pointer prev; // rax
  std::list<RBX::Scripting::ScriptDebugger *> *next; // rdi
  std::__list_node_base<RBX::Scripting::ScriptDebugger *,void *>::__link_pointer v18; // rdx
  std::list<RBX::Scripting::ScriptDebugger *> *v19; // rbp
  std::list<RBX::Scripting::ScriptDebugger *> v21; // [rsp+8h] [rbp-60h] BYREF
  _BYTE v22[8]; // [rsp+20h] [rbp-48h] BYREF
  size_t n; // [rsp+28h] [rbp-40h]
  void *ptr; // [rsp+30h] [rbp-38h]

  v3 = *(_BYTE *)scriptGuid;
  v4 = (unsigned __int64)*(unsigned __int8 *)scriptGuid >> 1;
  v5 = v4;
  if ( (*(_BYTE *)scriptGuid & 1) != 0 )
    v5 = *((_QWORD *)scriptGuid + 1);
  if ( (RBX::LuaSourceContainer::NullScriptGuid & 1) != 0 )
  {
    if ( v5 != *((_QWORD *)&RBX::LuaSourceContainer::NullScriptGuid + 1) )
      goto LABEL_18;
  }
  else if ( v5 != (unsigned __int64)(unsigned __int8)RBX::LuaSourceContainer::NullScriptGuid >> 1 )
  {
    goto LABEL_18;
  }
  if ( (RBX::LuaSourceContainer::NullScriptGuid & 1) != 0 )
    v6 = (char *)qword_2A0E310;
  else
    v6 = (char *)&RBX::LuaSourceContainer::NullScriptGuid + 1;
  if ( (v3 & 1) != 0 )
  {
    if ( !v5 || !memcmp(*((const void **)scriptGuid + 2), v6, v5) )
      return 0;
  }
  else
  {
    value = 0;
    if ( !v5 )
      return value;
    v8 = 0;
    while ( *((_BYTE *)scriptGuid + v8 + 1) == v6[v8] )
    {
      if ( v4 == ++v8 )
        return value;
    }
  }
LABEL_18:
  RBX::Scripting::DebuggerManager::safeGetScriptDebuggersFromMap(&v21, this);
  for ( i = (std::list<RBX::Scripting::ScriptDebugger *> *)v21.__end_.__next_;
        &v21 != i;
        i = (std::list<RBX::Scripting::ScriptDebugger *> *)i->__end_.__next_ )
  {
    RBX::Scripting::ScriptDebugger::getScriptGuid((RBX::Scripting::ScriptDebugger *)v22, i->__size_alloc_.__value_);
    v10 = (unsigned __int64)v22[0] >> 1;
    if ( (v22[0] & 1) != 0 )
      v10 = n;
    v11 = *(unsigned __int8 *)scriptGuid;
    if ( (v11 & 1) != 0 )
    {
      if ( v10 != *((_QWORD *)scriptGuid + 1) )
        goto LABEL_34;
    }
    else if ( v10 != v11 >> 1 )
    {
      goto LABEL_34;
    }
    v12 = ptr;
    v13 = (char *)scriptGuid + 1;
    if ( (v11 & 1) != 0 )
      v13 = (char *)*((_QWORD *)scriptGuid + 2);
    if ( (v22[0] & 1) != 0 )
    {
      if ( v10 )
        v15 = memcmp(ptr, v13, v10) == 0;
      else
        v15 = 1;
      goto LABEL_40;
    }
    if ( !v10 )
      goto LABEL_44;
    v14 = 0;
    while ( v22[v14 + 1] == v13[v14] )
    {
      if ( (unsigned __int64)v22[0] >> 1 == ++v14 )
      {
        v15 = 1;
        if ( (v22[0] & 1) == 0 )
          goto LABEL_35;
        goto LABEL_33;
      }
    }
LABEL_34:
    v15 = 0;
    if ( (v22[0] & 1) == 0 )
    {
LABEL_35:
      if ( v15 )
        goto LABEL_44;
      continue;
    }
LABEL_33:
    v12 = ptr;
LABEL_40:
    operator delete(v12);
    if ( v15 )
    {
LABEL_44:
      value = (RBX::Scripting::ScriptDebugger *)i->__size_alloc_.__value_;
      if ( v21.__size_alloc_.__value_ )
        goto LABEL_45;
      return value;
    }
  }
  value = 0;
  if ( v21.__size_alloc_.__value_ )
  {
LABEL_45:
    prev = v21.__end_.__prev_;
    next = (std::list<RBX::Scripting::ScriptDebugger *> *)v21.__end_.__next_;
    v18 = v21.__end_.__next_->__prev_;
    v18->__next_ = v21.__end_.__prev_->__next_;
    prev->__next_->__prev_ = v18;
    v21.__size_alloc_.__value_ = 0;
    if ( next != &v21 )
    {
      do
      {
        v19 = (std::list<RBX::Scripting::ScriptDebugger *> *)next->__end_.__next_;
        operator delete(next);
        next = v19;
      }
      while ( v19 != &v21 );
    }
  }
  return value;
}


// Address: 0x11322e0 | Name: _ZNK3RBX9Scripting15DebuggerManager14askForbidChildEPKNS_8InstanceE
bool __fastcall RBX::Scripting::DebuggerManager::askForbidChild(
        const RBX::Scripting::DebuggerManager *this,
        const RBX::Instance *newChild)
{
  const RBX::Reflection::ClassDescriptor *descriptor; // rbx
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax

  if ( !newChild )
    return 1;
  descriptor = newChild->descriptor;
  DescriptorPtr = Class_getDescriptorPtr(0);
  return *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) > *((unsigned __int16 *)DescriptorPtr + 364);
}


// Address: 0x1132320 | Name: _ZNK3RBX9Scripting15DebuggerManager14verifyAddChildEPKNS_8InstanceE
void __fastcall RBX::Scripting::DebuggerManager::verifyAddChild(
        const RBX::Scripting::DebuggerManager *this,
        const RBX::Instance *newChild)
{
  if ( (*((unsigned __int8 (__fastcall **)(const RBX::Scripting::DebuggerManager *, const RBX::Instance *))this->_vptr$EventSource
        + 25))(
         this,
         newChild) )
  {
    RBX::throw_runtime_error("Only ScriptDebuggers can be children of DebuggerManager");
  }
}


// Address: 0x1132340 | Name: _ZN3RBX9Scripting15DebuggerManager40getOrMakeScriptDebuggerForScriptInstanceEPNS_8InstanceE
_OWORD *__fastcall RBX::Scripting::DebuggerManager::getOrMakeScriptDebuggerForScriptInstance(
        _OWORD *a1,
        RBX::Scripting::DebuggerManager *this,
        RBX::Instance *script)
{
  RBX::Scripting::ScriptDebugger *ScriptDebuggerByScriptInstance; // rax
  RBX::Instance *v6[2]; // [rsp+0h] [rbp-38h]
  boost::reference_wrapper<RBX::Instance> args; // [rsp+18h] [rbp-20h] BYREF

  if ( !RBX::Scripting::DebuggerManager::debuggerSettingsSource
    || !(**(unsigned __int8 (__fastcall ***)(const RBX::Scripting::IDebuggerSettingsSource *))RBX::Scripting::DebuggerManager::debuggerSettingsSource)(RBX::Scripting::DebuggerManager::debuggerSettingsSource) )
  {
    RBX::throw_runtime_error("debugging is disabled", this, script);
  }
  ScriptDebuggerByScriptInstance = RBX::Scripting::DebuggerManager::getScriptDebuggerByScriptInstance(this, script);
  if ( ScriptDebuggerByScriptInstance )
  {
    RBX::shared_from<RBX::Scripting::ScriptDebugger>(ScriptDebuggerByScriptInstance);
  }
  else
  {
    args.t_ = script;
    RBX::Creatable<RBX::Instance>::create<RBX::Scripting::ScriptDebugger,boost::reference_wrapper<RBX::Instance> const>(&args);
    RBX::Instance::setParentInternal(v6[0], this, 0);
    *a1 = *(_OWORD *)v6;
  }
  return a1;
}


// Address: 0x1132410 | Name: _ZN3RBX9Scripting15DebuggerManager37addScriptDebuggerAndApplyDebuggerDataEN5boost10shared_ptrINS_8InstanceEEEPKNS0_19IDebuggerDataSource12DebuggerDataE
void __fastcall RBX::Scripting::DebuggerManager::addScriptDebuggerAndApplyDebuggerData(
        RBX::Scripting::DebuggerManager *this,
        boost::shared_ptr<RBX::Instance> instance,
        const RBX::Scripting::IDebuggerDataSource::DebuggerData *data)
{
  boost::detail::sp_counted_base *pi; // r14
  RBX::Instance *v4; // [rsp+0h] [rbp-28h]
  volatile signed __int32 *v5; // [rsp+8h] [rbp-20h]
  boost::reference_wrapper<RBX::Instance> args; // [rsp+10h] [rbp-18h] BYREF

  pi = instance.pn.pi_;
  args.t_ = (RBX::Instance *)instance.px->_vptr$EventSource;
  RBX::Creatable<RBX::Instance>::create<RBX::Scripting::ScriptDebugger,boost::reference_wrapper<RBX::Instance> const>(&args);
  RBX::Instance::setParentInternal(v4, this, 0);
  RBX::Scripting::ScriptDebugger::applyDebuggerData(
    (RBX::Scripting::ScriptDebugger *)v4,
    (const RBX::Scripting::IDebuggerDataSource::DebuggerData *)pi);
  if ( v5 && !_InterlockedSub(v5 + 2, 1u) )
  {
    (*(void (__fastcall **)())(*(_QWORD *)v5 + 16LL))();
    if ( !_InterlockedSub(v5 + 3, 1u) )
      (*(void (__fastcall **)())(*(_QWORD *)v5 + 24LL))();
  }
}


// Address: 0x11324d0 | Name: _ZN3RBX9Scripting15DebuggerManager17populateForLookupEP9lua_StatePNS0_14ScriptDebuggerE
void __fastcall RBX::Scripting::DebuggerManager::populateForLookup(
        RBX::Scripting::DebuggerManager *this,
        lua_State *L,
        RBX::Scripting::ScriptDebugger *debugger)
{
  boost::unique_lock<boost::mutex> v4; // [rsp+8h] [rbp-30h] BYREF
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const lua_State *const,RBX::Scripting::ScriptDebugger *> >,const lua_State *,RBX::Scripting::ScriptDebugger *,boost::hash<const lua_State *>,std::equal_to<const lua_State *> > >::key_type k; // [rsp+18h] [rbp-20h] BYREF

  v4.m = &this->luaStateToScriptDebuggerMapMutex;
  v4.is_locked = 0;
  boost::unique_lock<boost::mutex>::lock(&v4);
  k = L;
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<lua_State const* const,RBX::Scripting::ScriptDebugger *>>,lua_State const*,RBX::Scripting::ScriptDebugger *,boost::hash<lua_State const*>,std::equal_to<lua_State const*>>>::operator[](
    &this->luaStateToScriptDebuggerMap.table_,
    &k)->second = debugger;
  if ( v4.is_locked )
    boost::mutex::unlock(v4.m);
}


// Address: 0x1132570 | Name: _ZN3RBX9Scripting15DebuggerManager14onChildRemovedEPNS_8InstanceE
void __fastcall RBX::Scripting::DebuggerManager::onChildRemoved(
        RBX::Scripting::DebuggerManager *this,
        RBX::Instance *child)
{
  const RBX::Reflection::ClassDescriptor *descriptor; // rbx
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  std::__list_node_base<RBX::Lua::WeakThreadRef,void *>::__link_pointer next; // r15
  std::list<RBX::Lua::WeakThreadRef> *v6; // r14
  RBX::Lua::detail::LiveThreadRef *prev; // r13
  uintptr_t L; // rsi
  bool isPausedThread; // bl
  std::list<RBX::Lua::WeakThreadRef> *v10; // rbp
  std::__list_node_base<RBX::Lua::WeakThreadRef,void *>::__link_pointer v11; // rax
  RBX::Scripting::ScriptDebugger *v12; // r13
  boost::unordered::detail::ptr_bucket::link_pointer v13; // rdi
  boost::unordered::detail::ptr_bucket *v14; // r14
  boost::unordered::detail::ptr_bucket::link_pointer v15; // r15
  size_t v16; // rbp
  boost::unordered::detail::ptr_bucket::link_pointer v17; // rax
  boost::unordered::detail::ptr_bucket *v18; // rbx
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const lua_State *const,RBX::Scripting::ScriptDebugger *> >,const lua_State *,RBX::Scripting::ScriptDebugger *,boost::hash<const lua_State *>,std::equal_to<const lua_State *> > >::bucket_pointer buckets; // rcx
  size_t v20; // rax
  boost::shared_ptr<RBX::Scripting::ScriptDebugger> v21; // rax
  boost::detail::sp_counted_base *pi; // rbx
  boost::mutex *v23; // rbx
  boost::mutex *v24[2]; // [rsp+0h] [rbp-78h] BYREF
  RBX::Scripting::ScriptDebugger *r; // [rsp+18h] [rbp-60h]
  boost::shared_ptr<RBX::Instance> args; // [rsp+20h] [rbp-58h] BYREF
  std::list<RBX::Lua::WeakThreadRef> *p_pausedThreads; // [rsp+38h] [rbp-40h]
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::Instance *const,RBX::Scripting::ScriptDebugger *> >,const RBX::Instance *,RBX::Scripting::ScriptDebugger *,boost::hash<const RBX::Instance *>,std::equal_to<const RBX::Instance *> > >::key_type k; // [rsp+40h] [rbp-38h] BYREF

  if ( child )
  {
    descriptor = child->descriptor;
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
    {
      v24[0] = &this->scriptInstanceToScriptDebuggerMapMutex;
      LOBYTE(v24[1]) = 0;
      boost::unique_lock<boost::mutex>::lock((boost::unique_lock<boost::mutex> *)v24);
      k = child[1].parent;
      boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<RBX::Instance const* const,RBX::Scripting::ScriptDebugger *>>,RBX::Instance const*,RBX::Scripting::ScriptDebugger *,boost::hash<RBX::Instance const*>,std::equal_to<RBX::Instance const*>>>::erase_key(
        &this->scriptInstanceToScriptDebuggerMap.table_,
        &k);
      r = (RBX::Scripting::ScriptDebugger *)child;
      if ( LOBYTE(v24[1]) )
        boost::mutex::unlock(v24[0]);
      next = this->pausedThreads.__end_.__next_;
      p_pausedThreads = &this->pausedThreads;
      if ( &this->pausedThreads != (std::list<RBX::Lua::WeakThreadRef> *)next )
      {
        v6 = (std::list<RBX::Lua::WeakThreadRef> *)next;
        do
        {
          prev = (RBX::Lua::detail::LiveThreadRef *)next[3].__prev_;
          _InterlockedAdd(&dword_29D54F0, 1u);
          if ( prev )
          {
            _InterlockedAdd(&prev->refs.v, 1u);
            L = (uintptr_t)prev->L;
          }
          else
          {
            L = 0;
          }
          isPausedThread = RBX::Scripting::ScriptDebugger::isPausedThread(r, L);
          if ( prev && !_InterlockedSub(&prev->refs.v, 1u) )
          {
            RBX::Lua::detail::LiveThreadRef::~LiveThreadRef(prev);
            operator delete(prev);
          }
          _InterlockedSub(&dword_29D54F0, 1u);
          v10 = (std::list<RBX::Lua::WeakThreadRef> *)v6->__end_.__next_;
          if ( isPausedThread )
          {
            v11 = v6->__end_.__prev_;
            v11->__next_ = &v10->__end_;
            v6->__end_.__next_->__prev_ = v11;
            --this->pausedThreads.__size_alloc_.__value_;
            (*(void (__fastcall **)(unsigned __int64 *))(v6->__size_alloc_.__value_ + 8))(&v6->__size_alloc_.__value_);
            operator delete(next);
          }
          v6 = v10;
          next = &v10->__end_;
        }
        while ( p_pausedThreads != v10 );
      }
      v24[0] = &this->luaStateToScriptDebuggerMapMutex;
      LOBYTE(v24[1]) = 0;
      boost::unique_lock<boost::mutex>::lock((boost::unique_lock<boost::mutex> *)v24);
      v12 = r;
      if ( this->luaStateToScriptDebuggerMap.table_.size_ )
      {
        v13 = this->luaStateToScriptDebuggerMap.table_.buckets_[this->luaStateToScriptDebuggerMap.table_.bucket_count_].next_;
        if ( v13 )
        {
          while ( 1 )
          {
            v14 = v13->next_;
            if ( (RBX::Scripting::ScriptDebugger *)v13[3].next_ == v12 )
              break;
LABEL_30:
            v13 = v14;
            if ( !v14 )
              goto LABEL_31;
          }
          v15 = v13->next_;
          v16 = (__int64)v13[1].next_ & (this->luaStateToScriptDebuggerMap.table_.bucket_count_ - 1);
          v17 = this->luaStateToScriptDebuggerMap.table_.buckets_[v16].next_;
          do
          {
            v18 = v17;
            v17 = v17->next_;
          }
          while ( v17 != v13 );
          while ( 1 )
          {
            v18->next_ = v13->next_;
            operator delete(v13);
            --this->luaStateToScriptDebuggerMap.table_.size_;
            if ( v18->next_ )
            {
              v20 = (__int64)v18->next_[1].next_ & (this->luaStateToScriptDebuggerMap.table_.bucket_count_ - 1);
              if ( v20 == v16 )
              {
                v20 = v16;
              }
              else
              {
                buckets = this->luaStateToScriptDebuggerMap.table_.buckets_;
                buckets[v20].next_ = v18;
                if ( buckets[v16].next_ == v18 )
                  goto LABEL_28;
              }
            }
            else
            {
              buckets = this->luaStateToScriptDebuggerMap.table_.buckets_;
              v20 = v16;
              if ( buckets[v16].next_ == v18 )
LABEL_28:
                buckets[v16].next_ = 0;
            }
            v13 = v18->next_;
            v16 = v20;
            if ( v18->next_ == v15 )
              goto LABEL_30;
          }
        }
      }
LABEL_31:
      if ( LOBYTE(v24[1]) )
        boost::mutex::unlock(v24[0]);
      v21 = RBX::shared_from<RBX::Scripting::ScriptDebugger>(v12);
      args = *(boost::shared_ptr<RBX::Instance> *)v24;
      *(_OWORD *)v24 = 0;
      rbx::signal<void ()(boost::shared_ptr<RBX::Instance>)>::operator()(
        &this->scriptDebuggerRemoved,
        (boost::shared_ptr<RBX::Instance>)__PAIR128__((unsigned __int64)v21.pn.pi_, &args));
      pi = args.pn.pi_;
      if ( args.pn.pi_ )
      {
        if ( !_InterlockedSub(&args.pn.pi_->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
          if ( !_InterlockedSub(&pi->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
        }
      }
      v23 = v24[1];
      if ( v24[1] && !_InterlockedSub(&v24[1]->m.__data.__owner, 1u) )
      {
        (*(void (__fastcall **)(boost::mutex *))(v23->m.__align + 16))(v23);
        if ( !_InterlockedSub((volatile signed __int32 *)&v23->m.__data.__nusers, 1u) )
          (*(void (__fastcall **)(boost::mutex *))(v23->m.__align + 24))(v23);
      }
    }
  }
}


// Address: 0x1132980 | Name: _ZN3RBX9Scripting15DebuggerManager22addScriptDebuggerToMapEPNS_8InstanceE
void __fastcall RBX::Scripting::DebuggerManager::addScriptDebuggerToMap(
        RBX::Scripting::DebuggerManager *this,
        RBX::Instance *instance)
{
  const RBX::Reflection::ClassDescriptor *descriptor; // rbx
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  boost::shared_ptr<RBX::Scripting::ScriptDebugger> v4; // rax
  boost::detail::sp_counted_base *pi; // rbx
  boost::mutex *v6; // rbx
  boost::mutex *v7[2]; // [rsp+0h] [rbp-48h] BYREF
  boost::shared_ptr<RBX::Instance> args; // [rsp+10h] [rbp-38h] BYREF
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::Instance *const,RBX::Scripting::ScriptDebugger *> >,const RBX::Instance *,RBX::Scripting::ScriptDebugger *,boost::hash<const RBX::Instance *>,std::equal_to<const RBX::Instance *> > >::key_type k; // [rsp+28h] [rbp-20h] BYREF

  if ( instance )
  {
    descriptor = instance->descriptor;
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
    {
      if ( instance[1].parent )
      {
        v7[0] = &this->scriptInstanceToScriptDebuggerMapMutex;
        LOBYTE(v7[1]) = 0;
        boost::unique_lock<boost::mutex>::lock((boost::unique_lock<boost::mutex> *)v7);
        k = instance[1].parent;
        boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<RBX::Instance const* const,RBX::Scripting::ScriptDebugger *>>,RBX::Instance const*,RBX::Scripting::ScriptDebugger *,boost::hash<RBX::Instance const*>,std::equal_to<RBX::Instance const*>>>::operator[](
          &this->scriptInstanceToScriptDebuggerMap.table_,
          &k)->second = (RBX::Scripting::ScriptDebugger *)instance;
        if ( LOBYTE(v7[1]) )
          boost::mutex::unlock(v7[0]);
        v4 = RBX::shared_from<RBX::Scripting::ScriptDebugger>((RBX::Scripting::ScriptDebugger *)instance);
        args = *(boost::shared_ptr<RBX::Instance> *)v7;
        *(_OWORD *)v7 = 0;
        rbx::signal<void ()(boost::shared_ptr<RBX::Instance>)>::operator()(
          &this->scriptDebuggerAdded,
          (boost::shared_ptr<RBX::Instance>)__PAIR128__((unsigned __int64)v4.pn.pi_, &args));
        pi = args.pn.pi_;
        if ( args.pn.pi_ )
        {
          if ( !_InterlockedSub(&args.pn.pi_->use_count_, 1u) )
          {
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
            if ( !_InterlockedSub(&pi->weak_count_, 1u) )
              (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
          }
        }
        v6 = v7[1];
        if ( v7[1] && !_InterlockedSub(&v7[1]->m.__data.__owner, 1u) )
        {
          (*(void (__fastcall **)(boost::mutex *))(v6->m.__align + 16))(v6);
          if ( !_InterlockedSub((volatile signed __int32 *)&v6->m.__data.__nusers, 1u) )
            (*(void (__fastcall **)(boost::mutex *))(v6->m.__align + 24))(v6);
        }
      }
    }
  }
}


// Address: 0x1132b50 | Name: j__ZN3RBX9Scripting15DebuggerManager22addScriptDebuggerToMapEPNS_8InstanceE
// attributes: thunk
void __fastcall RBX::Scripting::DebuggerManager::addScriptDebuggerToMap(
        RBX::Scripting::DebuggerManager *this,
        RBX::Instance *child)
{
  _ZN3RBX9Scripting15DebuggerManager22addScriptDebuggerToMapEPNS_8InstanceE(this, child);
}


// Address: 0x1132b60 | Name: _ZN3RBX9Scripting15DebuggerManager14onChildChangedEPNS_8InstanceERKNS_10Reflection18PropertyDescriptorE
void __fastcall RBX::Scripting::DebuggerManager::onChildChanged(
        RBX::Scripting::DebuggerManager *this,
        RBX::Instance *instance,
        const RBX::Reflection::PropertyDescriptor *desc)
{
  RBX::Instance::onChildChanged(this, instance, desc);
  if ( desc == &RBX::Scripting::ScriptDebugger::prop_ScriptGuid )
    RBX::Scripting::DebuggerManager::addScriptDebuggerToMap(this, instance);
}


// Address: 0x1132ba0 | Name: _ZN3RBX9Scripting15DebuggerManager5pauseEv
void __fastcall RBX::Scripting::DebuggerManager::pause(RBX::Scripting::DebuggerManager *this)
{
  this->executionMode = RBX::Scripting::ExecutionMode::ExecutionMode_Break;
}


// Address: 0x1132bb0 | Name: _ZN3RBX9Scripting15DebuggerManager4hookEP9lua_StateP9lua_Debug
void __fastcall RBX::Scripting::DebuggerManager::hook(lua_State *L, lua_Debug *ar)
{
  RBX::Instance *v3; // rdi
  RBX::DataModel *v4; // rax
  RBX::Scripting::DebuggerManager *v5; // rax

  v3 = *(RBX::Instance **)(*((_QWORD *)L->userdata + 3) + 8LL);
  v4 = RBX::DataModel::get(v3);
  if ( v4 )
  {
    LODWORD(v3) = (_DWORD)v4;
    RBX::DataModel::getStudioGameStateType(v4);
  }
  if ( ar->event == 3 )
  {
    RBX::ScriptContext::hook(L, ar);
  }
  else
  {
    v5 = RBX::Scripting::DebuggerManager::InstanceForGameStateType((RBX::StudioGameStateType)v3);
    RBX::Scripting::DebuggerManager::onHook(v5, L, ar);
  }
}


// Address: 0x1132c10 | Name: _ZN3RBX9Scripting15DebuggerManager6onHookEP9lua_StateP9lua_Debug
void __fastcall RBX::Scripting::DebuggerManager::onHook(
        RBX::Scripting::DebuggerManager *this,
        lua_State *L,
        lua_Debug *ar)
{
  RBX::Scripting::ScriptDebugger *ScriptDebuggerByLuaState; // rax
  RBX::Scripting::ScriptDebugger *v6; // rbx
  int event; // eax
  RBX::Scripting::ISpecialBreakpoint *px; // rdi
  RBX::Scripting::ISpecialBreakpoint *v9; // rdi
  std::list<RBX::Lua::WeakThreadRef> *p_pausedThreads; // r13
  RBX::Scripting::DebuggerManager *next; // rbp
  std::__list_node_base<RBX::Lua::WeakThreadRef,void *>::__link_pointer v12; // rbx
  bool v13; // bl
  char *v14; // rbx
  std::__list_node_base<RBX::Lua::WeakThreadRef,void *>::__link_pointer prev; // rax
  char *v16; // rbx
  std::__list_node_base<RBX::Lua::WeakThreadRef,void *>::__link_pointer v17; // rax
  RBX::Lua::WeakThreadRef other; // [rsp+8h] [rbp-60h] BYREF

  ScriptDebuggerByLuaState = RBX::Scripting::DebuggerManager::getScriptDebuggerByLuaState(this, L);
  if ( !ScriptDebuggerByLuaState )
    return;
  v6 = ScriptDebuggerByLuaState;
  if ( RBX::Scripting::ScriptDebugger::handleHook(ScriptDebuggerByLuaState, L)
    || RBX::Scripting::ScriptDebugger::isPausedThread(v6, (uintptr_t)L) )
  {
    return;
  }
  event = ar->event;
  if ( ar->event == 5 )
  {
    RBX::Scripting::DebuggerManager::onErrorSignal(this, L);
    return;
  }
  if ( this->executionMode != RBX::Scripting::ExecutionMode::ExecutionMode_Break )
  {
    px = this->specialBreakpoint.px;
    if ( px )
    {
      if ( (*((unsigned __int8 (__fastcall **)(RBX::Scripting::ISpecialBreakpoint *, lua_State *, lua_Debug *))px->_vptr$ISpecialBreakpoint
            + 2))(
             px,
             L,
             ar) )
      {
        RBX::Scripting::ScriptDebugger::debuggerBreak(
          v6,
          L,
          ar,
          RBX::Scripting::ScriptDebugger::BreakReason::BreakReason_SpecialBreakpoint);
LABEL_16:
        this->executionMode = RBX::Scripting::ExecutionMode::ExecutionMode_Break;
        goto LABEL_17;
      }
      event = ar->event;
    }
LABEL_14:
    if ( event != 2 || !RBX::Scripting::ScriptDebugger::onLineHook(v6, L, ar) )
      return;
    goto LABEL_16;
  }
  if ( event != 2 )
    goto LABEL_14;
  RBX::Scripting::ScriptDebugger::debuggerBreak(
    v6,
    L,
    ar,
    RBX::Scripting::ScriptDebugger::BreakReason::BreakReason_Other);
LABEL_17:
  v9 = this->specialBreakpoint.px;
  this->specialBreakpoint.px = 0;
  if ( v9 )
    (*((void (__fastcall **)(RBX::Scripting::ISpecialBreakpoint *))v9->_vptr$ISpecialBreakpoint + 1))(v9);
  p_pausedThreads = &this->pausedThreads;
  next = (RBX::Scripting::DebuggerManager *)this->pausedThreads.__end_.__next_;
  if ( next != (RBX::Scripting::DebuggerManager *)&this->pausedThreads )
  {
    v12 = this->pausedThreads.__end_.__next_;
    while ( 1 )
    {
      RBX::Lua::WeakThreadRef::WeakThreadRef(&other, L);
      v13 = RBX::Lua::WeakThreadRef::operator==((const RBX::Lua::WeakThreadRef *)&v12[1], &other);
      RBX::Lua::WeakThreadRef::~WeakThreadRef(&other);
      if ( v13 )
        break;
      next = (RBX::Scripting::DebuggerManager *)next->weak_this_.px;
      v12 = (std::__list_node_base<RBX::Lua::WeakThreadRef,void *>::__link_pointer)next;
      if ( p_pausedThreads == (std::list<RBX::Lua::WeakThreadRef> *)next )
        goto LABEL_25;
    }
  }
  if ( next == (RBX::Scripting::DebuggerManager *)p_pausedThreads )
  {
LABEL_25:
    if ( this->resuming )
    {
      RBX::Lua::WeakThreadRef::WeakThreadRef(&other, L);
      v14 = (char *)operator new(0x40u);
      *(_QWORD *)v14 = 0;
      RBX::Lua::WeakThreadRef::WeakThreadRef((RBX::Lua::WeakThreadRef *)(v14 + 16), &other);
      *((_QWORD *)v14 + 1) = &this->resumingPausedThreads;
      prev = this->resumingPausedThreads.__end_.__prev_;
      *(_QWORD *)v14 = prev;
      prev->__next_ = (std::__list_node_base<RBX::Lua::WeakThreadRef,void *>::__link_pointer)v14;
      this->resumingPausedThreads.__end_.__prev_ = (std::__list_node_base<RBX::Lua::WeakThreadRef,void *>::__link_pointer)v14;
      ++this->resumingPausedThreads.__size_alloc_.__value_;
    }
    else
    {
      RBX::Lua::WeakThreadRef::WeakThreadRef(&other, L);
      v16 = (char *)operator new(0x40u);
      *(_QWORD *)v16 = 0;
      RBX::Lua::WeakThreadRef::WeakThreadRef((RBX::Lua::WeakThreadRef *)(v16 + 16), &other);
      *((_QWORD *)v16 + 1) = p_pausedThreads;
      v17 = this->pausedThreads.__end_.__prev_;
      *(_QWORD *)v16 = v17;
      v17->__next_ = (std::__list_node_base<RBX::Lua::WeakThreadRef,void *>::__link_pointer)v16;
      this->pausedThreads.__end_.__prev_ = (std::__list_node_base<RBX::Lua::WeakThreadRef,void *>::__link_pointer)v16;
      ++this->pausedThreads.__size_alloc_.__value_;
    }
    RBX::Lua::WeakThreadRef::~WeakThreadRef(&other);
  }
}


// Address: 0x1132e80 | Name: _ZN3RBX9Scripting15DebuggerManager12LuauCallbackEPKN4Luau10DebugStateEPNS2_10BreakPointEPv
bool __fastcall RBX::Scripting::DebuggerManager::LuauCallback(
        const Luau::DebugState *debugStatePtr,
        Luau::BreakPoint *pBreakPoint,
        void *pData)
{
  RBX::Instance *v4; // rdi
  RBX::DataModel *v5; // rax
  RBX::Scripting::DebuggerManager *v6; // rax

  v4 = *(RBX::Instance **)(*((_QWORD *)debugStatePtr->luauStatePtr->userdata + 3) + 8LL);
  v5 = RBX::DataModel::get(v4);
  if ( v5 )
  {
    LODWORD(v4) = (_DWORD)v5;
    RBX::DataModel::getStudioGameStateType(v5);
  }
  v6 = RBX::Scripting::DebuggerManager::InstanceForGameStateType((RBX::StudioGameStateType)v4);
  RBX::Scripting::DebuggerManager::onHook(v6, debugStatePtr);
  return 1;
}


// Address: 0x1132ec0 | Name: _ZN3RBX9Scripting15DebuggerManager6onHookEPKN4Luau10DebugStateE
void __fastcall RBX::Scripting::DebuggerManager::onHook(
        RBX::Scripting::DebuggerManager *this,
        const Luau::DebugState *debugStatePtr)
{
  lua_State *luauStatePtr; // r15
  RBX::Scripting::ScriptDebugger *ScriptDebuggerByLuaState; // rax
  RBX::Scripting::ScriptDebugger *v4; // rbx
  RBX::Scripting::ISpecialBreakpoint *px; // rax
  std::list<RBX::Lua::WeakThreadRef> *p_pausedThreads; // r13
  RBX::Scripting::DebuggerManager *next; // rbp
  std::__list_node_base<RBX::Lua::WeakThreadRef,void *>::__link_pointer v8; // rbx
  bool v9; // bl
  char *v10; // rbx
  std::__list_node_base<RBX::Lua::WeakThreadRef,void *>::__link_pointer prev; // rax
  char *v12; // rbx
  std::__list_node_base<RBX::Lua::WeakThreadRef,void *>::__link_pointer v13; // rax
  RBX::Lua::WeakThreadRef other; // [rsp+8h] [rbp-60h] BYREF

  luauStatePtr = debugStatePtr->luauStatePtr;
  ScriptDebuggerByLuaState = RBX::Scripting::DebuggerManager::getScriptDebuggerByLuaState(this, luauStatePtr);
  if ( ScriptDebuggerByLuaState )
  {
    v4 = ScriptDebuggerByLuaState;
    if ( !RBX::Scripting::ScriptDebugger::handleHook(ScriptDebuggerByLuaState, luauStatePtr)
      && !RBX::Scripting::ScriptDebugger::isPausedThread(v4, (uintptr_t)luauStatePtr) )
    {
      if ( this->executionMode == RBX::Scripting::ExecutionMode::ExecutionMode_Break )
      {
        RBX::Scripting::ScriptDebugger::debuggerBreak(
          v4,
          debugStatePtr,
          RBX::Scripting::ScriptDebugger::BreakReason::BreakReason_Other);
      }
      else
      {
        px = this->specialBreakpoint.px;
        if ( px && px->luauBreakpointPtr == debugStatePtr->breakPointPtr )
        {
          RBX::Scripting::ScriptDebugger::debuggerBreak(
            v4,
            debugStatePtr,
            RBX::Scripting::ScriptDebugger::BreakReason::BreakReason_SpecialBreakpoint);
        }
        else if ( !RBX::Scripting::ScriptDebugger::onLineHook(v4, debugStatePtr) )
        {
          return;
        }
        this->executionMode = RBX::Scripting::ExecutionMode::ExecutionMode_Break;
      }
      p_pausedThreads = &this->pausedThreads;
      next = (RBX::Scripting::DebuggerManager *)this->pausedThreads.__end_.__next_;
      if ( next != (RBX::Scripting::DebuggerManager *)&this->pausedThreads )
      {
        v8 = this->pausedThreads.__end_.__next_;
        while ( 1 )
        {
          RBX::Lua::WeakThreadRef::WeakThreadRef(&other, luauStatePtr);
          v9 = RBX::Lua::WeakThreadRef::operator==((const RBX::Lua::WeakThreadRef *)&v8[1], &other);
          RBX::Lua::WeakThreadRef::~WeakThreadRef(&other);
          if ( v9 )
            break;
          next = (RBX::Scripting::DebuggerManager *)next->weak_this_.px;
          v8 = (std::__list_node_base<RBX::Lua::WeakThreadRef,void *>::__link_pointer)next;
          if ( p_pausedThreads == (std::list<RBX::Lua::WeakThreadRef> *)next )
            goto LABEL_18;
        }
      }
      if ( next == (RBX::Scripting::DebuggerManager *)p_pausedThreads )
      {
LABEL_18:
        if ( this->resuming )
        {
          RBX::Lua::WeakThreadRef::WeakThreadRef(&other, luauStatePtr);
          v10 = (char *)operator new(0x40u);
          *(_QWORD *)v10 = 0;
          RBX::Lua::WeakThreadRef::WeakThreadRef((RBX::Lua::WeakThreadRef *)(v10 + 16), &other);
          *((_QWORD *)v10 + 1) = &this->resumingPausedThreads;
          prev = this->resumingPausedThreads.__end_.__prev_;
          *(_QWORD *)v10 = prev;
          prev->__next_ = (std::__list_node_base<RBX::Lua::WeakThreadRef,void *>::__link_pointer)v10;
          this->resumingPausedThreads.__end_.__prev_ = (std::__list_node_base<RBX::Lua::WeakThreadRef,void *>::__link_pointer)v10;
          ++this->resumingPausedThreads.__size_alloc_.__value_;
        }
        else
        {
          RBX::Lua::WeakThreadRef::WeakThreadRef(&other, luauStatePtr);
          v12 = (char *)operator new(0x40u);
          *(_QWORD *)v12 = 0;
          RBX::Lua::WeakThreadRef::WeakThreadRef((RBX::Lua::WeakThreadRef *)(v12 + 16), &other);
          *((_QWORD *)v12 + 1) = p_pausedThreads;
          v13 = this->pausedThreads.__end_.__prev_;
          *(_QWORD *)v12 = v13;
          v13->__next_ = (std::__list_node_base<RBX::Lua::WeakThreadRef,void *>::__link_pointer)v12;
          this->pausedThreads.__end_.__prev_ = (std::__list_node_base<RBX::Lua::WeakThreadRef,void *>::__link_pointer)v12;
          ++this->pausedThreads.__size_alloc_.__value_;
        }
        RBX::Lua::WeakThreadRef::~WeakThreadRef(&other);
      }
    }
  }
}


// Address: 0x11330e0 | Name: _ZN3RBX9Scripting15DebuggerManager14readWatchValueENSt3__112basic_stringIcNS2_11char_traitsIcEENS2_9allocatorIcEEEEiP9lua_State
RBX::Reflection::Variant *__fastcall RBX::Scripting::DebuggerManager::readWatchValue(
        RBX::Reflection::Variant *retstr,
        __int64 a2,
        int a3,
        lua_State_0 *a4)
{
  lua_State_0 *v6; // r15
  int v7; // ebp
  const char *v8; // r13
  size_t v9; // rax
  size_t v11; // rbp
  const char *v12; // rbx
  char *v13; // r12
  size_t v14; // rbx
  __int128 dest; // [rsp+0h] [rbp-88h] BYREF
  void *ptr; // [rsp+10h] [rbp-78h]
  char v17; // [rsp+18h] [rbp-70h]
  void *v18; // [rsp+28h] [rbp-60h]
  boost::flyweights::detail::refcounted_handle<const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder> > v19; // [rsp+30h] [rbp-58h] BYREF
  boost::flyweights::detail::refcounted_handle<const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder> > v20; // [rsp+38h] [rbp-50h] BYREF
  _BYTE v21[16]; // [rsp+40h] [rbp-48h] BYREF
  void *v22; // [rsp+50h] [rbp-38h]

  lua_checkstack(a4, 20);
  v6 = lua_newthread(a4);
  lua_sethook(v6, 0, 0, 0);
  std::operator+<char>(v21, "return ", a2);
  RBX::ProtectedString::fromTrustedSource(
    (RBX::ProtectedString *)&dest,
    (std::string *)v21,
    dest,
    *((void **)&dest + 1));
  v7 = LuaVM::load(v6, (const RBX::ProtectedString *)&dest, (const char *)&uri_string);
  boost::flyweights::detail::refcounted_handle<boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> const*,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder>>::~refcounted_handle(&v20);
  boost::flyweights::detail::refcounted_handle<boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> const*,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder>>::~refcounted_handle(&v19);
  if ( (v17 & 1) != 0 )
  {
    operator delete(v18);
    if ( (dest & 1) == 0 )
    {
LABEL_3:
      if ( !v7 )
        goto LABEL_4;
LABEL_10:
      v8 = RBX::Lua::safe_lua_tostring(v6, -1);
      dest = 0;
      ptr = 0;
      v9 = strlen(v8);
      if ( v9 >= 0xFFFFFFFFFFFFFFF0LL )
      {
        std::__basic_string_common<true>::__throw_length_error(&dest);
        goto LABEL_12;
      }
      v11 = v9;
      if ( v9 >= 0x17 )
      {
        v14 = (v9 + 16) & 0xFFFFFFFFFFFFFFF0LL;
        v13 = (char *)operator new(v14);
        ptr = v13;
        *(_QWORD *)&dest = v14 | 1;
        *((_QWORD *)&dest + 1) = v11;
        v12 = (char *)&dest + 1;
      }
      else
      {
        LOBYTE(dest) = 2 * v9;
        v12 = (char *)&dest + 1;
        v13 = (char *)&dest + 1;
        if ( !v9 )
        {
LABEL_23:
          v13[v11] = 0;
          if ( (dest & 1) != 0 )
            v12 = (const char *)ptr;
          RBX::throw_runtime_error("syntax error: %s", v12);
        }
      }
      memcpy(v13, v8, v11);
      goto LABEL_23;
    }
  }
  else if ( (dest & 1) == 0 )
  {
    goto LABEL_3;
  }
  operator delete(ptr);
  if ( v7 )
    goto LABEL_10;
LABEL_4:
  RBX::Scripting::ScriptDebugger::setEvalThreadEnvironment(a4, v6, a3);
  if ( !lua_pcall(v6, 0, 1, 0) )
  {
LABEL_12:
    RBX::Scripting::DebuggerManager::readValue(retstr, v6, -1);
    goto LABEL_13;
  }
  dest = 0;
  ptr = 0;
  ptr = operator new(0x20u);
  dest = xmmword_3E8C30;
  strcpy((char *)ptr, "*** Value not found ***");
  retstr->_type = RBX::Reflection::Type::getSingleton<std::string>();
  retstr->value.holder = 0;
  *(_QWORD *)&retstr->value.data[16] = ptr;
  *(__m128i *)retstr->value.data = _mm_load_si128((const __m128i *)&dest);
  dest = 0;
  ptr = 0;
  if ( !(_BYTE)byte_29F1F00 && __cxa_guard_acquire(&byte_29F1F00) )
  {
    *(__m128i *)&xmmword_29F1EE8 = _mm_unpacklo_epi64(
                                     (__m128i)(unsigned __int64)rbx::implementation::typed_holder<std::string>::construct_func,
                                     (__m128i)(unsigned __int64)rbx::implementation::typed_holder<std::string>::moveConstruct_func);
    qword_29F1EF8 = (__int64)rbx::implementation::typed_holder<std::string>::destruct_func;
    __cxa_guard_release(&byte_29F1F00);
  }
  retstr->value.holder = (const rbx::implementation::type_holder *)&xmmword_29F1EE8;
  if ( (dest & 1) != 0 )
    operator delete(ptr);
LABEL_13:
  lua_settop(v6, -2);
  if ( (v21[0] & 1) != 0 )
    operator delete(v22);
  lua_settop(a4, -2);
  return retstr;
}


// Address: 0x11334b0 | Name: _ZN3RBX9Scripting15DebuggerManager9readValueEP9lua_Statei
RBX::Reflection::Variant *__fastcall RBX::Scripting::DebuggerManager::readValue(
        RBX::Reflection::Variant *__return_ptr retstr,
        lua_State *L,
        int luaIndex)
{
  int v4; // r12d

  retstr->_type = RBX::Reflection::Type::getSingleton<void>();
  retstr->value.holder = 0;
  if ( L )
  {
    v4 = lua_gettop(L);
    RBX::Lua::LuaArguments::get(L, luaIndex, retstr, 0, 1);
    lua_settop(L, v4);
  }
  return retstr;
}


// Address: 0x11335f0 | Name: _ZN3RBX9Scripting15DebuggerManager21setDebuggerDataSourceEPKNS0_19IDebuggerDataSourceE
void __fastcall RBX::Scripting::DebuggerManager::setDebuggerDataSource(
        RBX::Scripting::DebuggerManager *this,
        const RBX::Scripting::IDebuggerDataSource *source)
{
  this->debuggerDataSource = source;
}


// Address: 0x1133600 | Name: _ZN3RBX9Scripting15DebuggerManager23setDebuggerCloneTrackerEPNS0_21IDebuggerCloneTrackerE
void __fastcall RBX::Scripting::DebuggerManager::setDebuggerCloneTracker(
        RBX::Scripting::DebuggerManager *this,
        RBX::Scripting::IDebuggerCloneTracker *tracker)
{
  this->debuggerCloneTracker = tracker;
}


// Address: 0x1133610 | Name: _ZN3RBX9Scripting15DebuggerManager13getAllWatchesEv
void __fastcall RBX::Scripting::DebuggerManager::getAllWatches(
        std::vector<boost::shared_ptr<RBX::Scripting::DebuggerWatch>> *a1,
        RBX::Scripting::DebuggerManager *this)
{
  std::list<RBX::Scripting::ScriptDebugger *> *i; // r14
  unsigned __int64 value; // rbx
  signed __int64 v5; // rdi
  char *v6; // r13
  const void *v7; // rsi
  signed __int64 v8; // rbx
  __int64 v9; // rbx
  __int64 v10; // r15
  boost::shared_ptr<RBX::Scripting::DebuggerWatch> *v11; // rax
  boost::shared_ptr<RBX::Scripting::DebuggerWatch> v12; // xmm0
  boost::detail::sp_counted_base *pi; // rbp
  std::__list_node_base<RBX::Scripting::ScriptDebugger *,void *>::__link_pointer v14; // rax
  std::list<RBX::Scripting::ScriptDebugger *> *v15; // rdi
  std::__list_node_base<RBX::Scripting::ScriptDebugger *,void *>::__link_pointer v16; // rdx
  std::list<RBX::Scripting::ScriptDebugger *> *v17; // rbx
  struct _Unwind_Exception *v18; // r15
  std::__list_node_base<RBX::Scripting::ScriptDebugger *,void *>::__link_pointer prev; // rax
  std::list<RBX::Scripting::ScriptDebugger *> *next; // rdi
  std::__list_node_base<RBX::Scripting::ScriptDebugger *,void *>::__link_pointer v21; // rdx
  std::list<RBX::Scripting::ScriptDebugger *> *v22; // rbx
  char *v23; // r14
  char *v24; // rbp
  volatile signed __int32 *v25; // rbx
  char *v26; // rdi
  void *ptr[2]; // [rsp+0h] [rbp-78h] BYREF
  char *v28; // [rsp+10h] [rbp-68h]
  std::list<RBX::Scripting::ScriptDebugger *> v29; // [rsp+18h] [rbp-60h] BYREF
  boost::shared_ptr<RBX::Scripting::DebuggerWatch> __x; // [rsp+30h] [rbp-48h] BYREF

  *(_OWORD *)a1 = 0;
  *((_QWORD *)a1 + 2) = 0;
  RBX::Scripting::DebuggerManager::safeGetScriptDebuggersFromMap(&v29, this);
  for ( i = (std::list<RBX::Scripting::ScriptDebugger *> *)v29.__end_.__next_;
        &v29 != i;
        i = (std::list<RBX::Scripting::ScriptDebugger *> *)i->__end_.__next_ )
  {
    value = i->__size_alloc_.__value_;
    *(_OWORD *)ptr = 0;
    v28 = 0;
    v5 = *(_QWORD *)(value + 184) - *(_QWORD *)(value + 176);
    if ( v5 )
    {
      if ( (unsigned __int64)(v5 >> 3) >> 61 )
      {
        v18 = (struct _Unwind_Exception *)std::__vector_base_common<true>::__throw_length_error(ptr);
        if ( ptr[0] )
        {
          ptr[1] = ptr[0];
          operator delete(ptr[0]);
        }
        if ( v29.__size_alloc_.__value_ )
        {
          prev = v29.__end_.__prev_;
          next = (std::list<RBX::Scripting::ScriptDebugger *> *)v29.__end_.__next_;
          v21 = v29.__end_.__next_->__prev_;
          v21->__next_ = v29.__end_.__prev_->__next_;
          prev->__next_->__prev_ = v21;
          v29.__size_alloc_.__value_ = 0;
          if ( next != &v29 )
          {
            do
            {
              v22 = (std::list<RBX::Scripting::ScriptDebugger *> *)next->__end_.__next_;
              operator delete(next);
              next = v22;
            }
            while ( v22 != &v29 );
          }
        }
        v23 = *(char **)a1;
        if ( *(_QWORD *)a1 )
        {
          v24 = (char *)*((_QWORD *)a1 + 1);
          if ( v24 == v23 )
          {
            v26 = *(char **)a1;
          }
          else
          {
            do
            {
              v25 = (volatile signed __int32 *)*((_QWORD *)v24 - 1);
              if ( v25 )
              {
                if ( !_InterlockedSub(v25 + 2, 1u) )
                {
                  (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v25 + 16LL))(v25);
                  if ( !_InterlockedSub(v25 + 3, 1u) )
                    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v25 + 24LL))(v25);
                }
              }
              v24 -= 16;
            }
            while ( v23 != v24 );
            v26 = *(char **)a1;
          }
          *((_QWORD *)a1 + 1) = v23;
          operator delete(v26);
        }
        _Unwind_Resume(v18);
      }
      v6 = (char *)operator new(v5);
      ptr[1] = v6;
      ptr[0] = v6;
      v28 = &v6[8 * (v5 >> 3)];
      v7 = *(const void **)(value + 176);
      v8 = *(_QWORD *)(value + 184) - (_QWORD)v7;
      if ( v8 <= 0 )
        goto LABEL_17;
      memcpy(v6, v7, v8);
      ptr[1] = &v6[v8];
      v9 = v8 & 0x7FFFFFFFFFFFFFF8LL;
      v10 = 0;
      do
      {
        RBX::shared_from<RBX::Scripting::DebuggerWatch>(&__x, *(RBX::Scripting::DebuggerWatch **)&v6[v10]);
        v11 = (boost::shared_ptr<RBX::Scripting::DebuggerWatch> *)*((_QWORD *)a1 + 1);
        if ( (unsigned __int64)v11 >= *((_QWORD *)a1 + 2) )
        {
          std::vector<boost::shared_ptr<RBX::Scripting::DebuggerWatch>>::__push_back_slow_path<boost::shared_ptr<RBX::Scripting::DebuggerWatch>>(
            a1,
            &__x);
        }
        else
        {
          v11->pn.pi_ = 0;
          v12 = __x;
          __x.pn.pi_ = 0;
          *v11 = v12;
          __x.px = 0;
          *((_QWORD *)a1 + 1) = v11 + 1;
        }
        pi = __x.pn.pi_;
        if ( __x.pn.pi_ )
        {
          if ( !_InterlockedSub(&__x.pn.pi_->use_count_, 1u) )
          {
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
            if ( !_InterlockedSub(&pi->weak_count_, 1u) )
              (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
          }
        }
        v10 += 8;
      }
      while ( v9 != v10 );
      v6 = (char *)ptr[0];
      if ( ptr[0] )
      {
LABEL_17:
        ptr[1] = v6;
        operator delete(v6);
      }
    }
  }
  if ( v29.__size_alloc_.__value_ )
  {
    v14 = v29.__end_.__prev_;
    v15 = (std::list<RBX::Scripting::ScriptDebugger *> *)v29.__end_.__next_;
    v16 = v29.__end_.__next_->__prev_;
    v16->__next_ = v29.__end_.__prev_->__next_;
    v14->__next_->__prev_ = v16;
    v29.__size_alloc_.__value_ = 0;
    if ( v15 != &v29 )
    {
      do
      {
        v17 = (std::list<RBX::Scripting::ScriptDebugger *> *)v15->__end_.__next_;
        operator delete(v15);
        v15 = v17;
      }
      while ( v17 != &v29 );
    }
  }
}


// Address: 0x1133950 | Name: _ZN3RBX9Scripting15DebuggerManager17getAllBreakpointsEv
void __fastcall RBX::Scripting::DebuggerManager::getAllBreakpoints(
        std::vector<boost::shared_ptr<RBX::Scripting::DebuggerBreakpoint>> *a1,
        RBX::Scripting::DebuggerManager *this)
{
  std::list<RBX::Scripting::ScriptDebugger *> *v3; // rbp
  std::__list_node_base<RBX::Scripting::ScriptDebugger *,void *>::__link_pointer next; // r15
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const int,RBX::Scripting::DebuggerBreakpoint *> >,int,RBX::Scripting::DebuggerBreakpoint *,boost::hash<int>,std::equal_to<int> > >::bucket_pointer buckets; // rbx
  boost::unordered::detail::ptr_bucket::link_pointer v6; // r14
  boost::shared_ptr<RBX::Scripting::DebuggerBreakpoint> *v7; // rax
  boost::shared_ptr<RBX::Scripting::DebuggerBreakpoint> v8; // xmm0
  boost::detail::sp_counted_base *pi; // rbx
  std::list<RBX::Scripting::ScriptDebugger *> *v10; // r14
  size_t bucket_count; // rbp
  boost::unordered::detail::ptr_bucket *v12; // rdi
  std::__list_node_base<RBX::Scripting::ScriptDebugger *,void *>::__link_pointer prev; // rax
  std::__list_node_base<RBX::Scripting::ScriptDebugger *,void *>::__link_pointer p_end; // rdi
  std::__list_node_base<RBX::Scripting::ScriptDebugger *,void *>::__link_pointer v15; // rdx
  std::list<RBX::Scripting::ScriptDebugger *> *v16; // rbx
  std::list<RBX::Scripting::ScriptDebugger *> v17; // [rsp+8h] [rbp-90h] BYREF
  boost::shared_ptr<RBX::Scripting::DebuggerBreakpoint> __x; // [rsp+20h] [rbp-78h] BYREF
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const int,RBX::Scripting::DebuggerBreakpoint *> >,int,RBX::Scripting::DebuggerBreakpoint *,boost::hash<int>,std::equal_to<int> > > v19; // [rsp+38h] [rbp-60h] BYREF

  *(_OWORD *)a1 = 0;
  *((_QWORD *)a1 + 2) = 0;
  v3 = &v17;
  RBX::Scripting::DebuggerManager::safeGetScriptDebuggersFromMap(&v17, this);
  next = v17.__end_.__next_;
  if ( &v17 != (std::list<RBX::Scripting::ScriptDebugger *> *)v17.__end_.__next_ )
  {
    while ( 1 )
    {
      boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<int const,RBX::Scripting::DebuggerBreakpoint *>>,int,RBX::Scripting::DebuggerBreakpoint *,boost::hash<int>,std::equal_to<int>>>::table_impl(
        &v19,
        (const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const int,RBX::Scripting::DebuggerBreakpoint *> >,int,RBX::Scripting::DebuggerBreakpoint *,boost::hash<int>,std::equal_to<int> > > *)&next[1].__prev_[8]);
      if ( !v19.size_ )
        goto LABEL_12;
      buckets = v19.buckets_;
      v6 = v19.buckets_[v19.bucket_count_].next_;
      if ( v6 )
        break;
LABEL_13:
      if ( buckets )
      {
        if ( v19.size_ )
        {
          v10 = v3;
          bucket_count = v19.bucket_count_;
          v12 = buckets[v19.bucket_count_].next_;
          do
          {
            buckets[bucket_count] = (boost::unordered::detail::ptr_bucket)v12->next_;
            operator delete(v12);
            --v19.size_;
            v12 = buckets[bucket_count].next_;
          }
          while ( v12 );
          buckets = v19.buckets_;
          v3 = v10;
        }
        operator delete(buckets);
        *(_OWORD *)&v19.max_load_ = 0;
      }
      next = next->__next_;
      if ( v3 == (std::list<RBX::Scripting::ScriptDebugger *> *)next )
        goto LABEL_20;
    }
    do
    {
      RBX::shared_from<RBX::Scripting::DebuggerBreakpoint>(&__x, (RBX::Scripting::DebuggerBreakpoint *)v6[3].next_);
      v7 = (boost::shared_ptr<RBX::Scripting::DebuggerBreakpoint> *)*((_QWORD *)a1 + 1);
      if ( (unsigned __int64)v7 >= *((_QWORD *)a1 + 2) )
      {
        std::vector<boost::shared_ptr<RBX::Scripting::DebuggerBreakpoint>>::__push_back_slow_path<boost::shared_ptr<RBX::Scripting::DebuggerBreakpoint>>(
          a1,
          &__x);
      }
      else
      {
        v7->pn.pi_ = 0;
        v8 = __x;
        __x.pn.pi_ = 0;
        *v7 = v8;
        __x.px = 0;
        *((_QWORD *)a1 + 1) = v7 + 1;
      }
      pi = __x.pn.pi_;
      if ( __x.pn.pi_ )
      {
        if ( !_InterlockedSub(&__x.pn.pi_->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
          if ( !_InterlockedSub(&pi->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
        }
      }
      v6 = v6->next_;
    }
    while ( v6 );
LABEL_12:
    buckets = v19.buckets_;
    goto LABEL_13;
  }
LABEL_20:
  if ( v17.__size_alloc_.__value_ )
  {
    prev = v17.__end_.__prev_;
    p_end = v17.__end_.__next_;
    v15 = v17.__end_.__next_->__prev_;
    v15->__next_ = v17.__end_.__prev_->__next_;
    prev->__next_->__prev_ = v15;
    v17.__size_alloc_.__value_ = 0;
    if ( p_end != (std::__list_node_base<RBX::Scripting::ScriptDebugger *,void *>::__link_pointer)v3 )
    {
      do
      {
        v16 = (std::list<RBX::Scripting::ScriptDebugger *> *)p_end->__next_;
        operator delete(p_end);
        p_end = &v16->__end_;
      }
      while ( v16 != v3 );
    }
  }
}


// Address: 0x1133ca0 | Name: _Z22Class_getDescriptorPtrPN3RBX9Scripting15DebuggerManagerE
RBX::Reflection::ClassDescriptor *__fastcall Class_getDescriptorPtr(RBX::Scripting::DebuggerManager *a1)
{
  RBX::Reflection::ClassDescriptor *result; // rax
  RBX::Reflection::ClassDescriptor *v2; // rax
  RBX::Reflection::ClassDescriptor::Attributes attributes; // [rsp+0h] [rbp-48h]
  int v4; // [rsp+21h] [rbp-27h]
  __int16 v5; // [rsp+25h] [rbp-23h]
  char v6; // [rsp+27h] [rbp-21h]
  unsigned __int64 v7; // [rsp+28h] [rbp-20h]
  __int64 v8; // [rsp+38h] [rbp-10h]

  result = qword_2A0CA50;
  if ( !qword_2A0CA50 )
  {
    if ( !(_BYTE)byte_2A0CD90 )
    {
      if ( __cxa_guard_acquire(&byte_2A0CD90) )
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
          (RBX::Reflection::ClassDescriptor *)&unk_2A0CA58,
          v2,
          "DebuggerManager",
          0,
          attributes,
          RBX::Security::Permissions::LocalUser,
          0);
        __cxa_atexit((void (*)(void *))RBX::Reflection::ClassDescriptor::~ClassDescriptor, &unk_2A0CA58, &dso_handle);
        __cxa_guard_release(&byte_2A0CD90);
      }
    }
    result = (RBX::Reflection::ClassDescriptor *)&unk_2A0CA58;
    qword_2A0CA50 = (RBX::Reflection::ClassDescriptor *)&unk_2A0CA58;
  }
  return result;
}


// Address: 0x1133d90 | Name: _Z16Class_getNamePtrPN3RBX9Scripting15DebuggerManagerE
const RBX::Name *__fastcall Class_getNamePtr(RBX::Scripting::DebuggerManager *a1)
{
  const RBX::Name *result; // rax

  result = qword_2A0CD98;
  if ( !qword_2A0CD98 )
  {
    result = (const RBX::Name *)*((_QWORD *)Class_getDescriptorPtr(a1) + 1);
    qword_2A0CD98 = result;
  }
  return result;
}


// Address: 0x1136800 | Name: _GLOBAL__sub_I_DebuggerManager.cpp
void __cdecl GLOBAL__sub_I_DebuggerManager_cpp()
{
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Reflection::ClassDescriptor *v1; // r14
  char *v2; // rbx
  const RBX::Reflection::Type *v3; // rax
  RBX::Reflection::ClassDescriptor *v4; // rax
  RBX::Reflection::ClassDescriptor *v5; // rax
  RBX::Reflection::ClassDescriptor *v6; // rax
  RBX::Reflection::ClassDescriptor *v7; // rax
  RBX::Reflection::ClassDescriptor *v8; // rax
  __int64 v9; // r9
  __int64 v10; // r9
  RBX::Reflection::PropertyDescriptor::Attributes attributes; // [rsp+0h] [rbp-68h]
  RBX::Reflection::Descriptor::Attributes v12; // [rsp+30h] [rbp-38h] BYREF
  __int64 v13; // [rsp+40h] [rbp-28h]
  RBX::Reflection::Descriptor::Attributes v14; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v15; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v16; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v17; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v18; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v19; // 0:r8.1,8:r9.8

  qword_2A0C648 = (__int64)boost::system::generic_category();
  qword_2A0C650 = (__int64)boost::system::generic_category();
  qword_2A0C658 = (__int64)boost::system::system_category();
  stru_2A0C660.value = 0;
  stru_2A0C660.name = "LuaDebuggerBreakOnError";
  dword_2A0C670 = FLog::RegisterFlag("LuaDebuggerBreakOnError", &stru_2A0C660, FastVarType::FASTVARTYPE_STATIC);
  stru_2A0C678.value = 0;
  stru_2A0C678.name = "FixModuleScriptBreakpointNotHitWhenParentScriptNotOpened";
  dword_2A0C688 = FLog::RegisterFlag(
                    "FixModuleScriptBreakpointNotHitWhenParentScriptNotOpened",
                    &stru_2A0C678,
                    FastVarType::FASTVARTYPE_STATIC);
  v12.isDeprecated = 0;
  RBX::Reflection::BoundFuncDesc<RBX::Scripting::DebuggerManager,boost::shared_ptr<RBX::Instance> ()(boost::shared_ptr<RBX::Instance>),1>::BoundFuncDesc(
    (RBX::Reflection::BoundFuncDesc<RBX::Scripting::DebuggerManager,boost::shared_ptr<RBX::Instance> (boost::shared_ptr<RBX::Instance>),1> *)&func_AddDebugger,
    (RBX::Reflection::BoundFuncDesc<RBX::Scripting::DebuggerManager,boost::shared_ptr<RBX::Instance> (boost::shared_ptr<RBX::Instance>),1>::FunctionPtr)RBX::Scripting::DebuggerManager::getOrMakeScriptDebuggerForScriptInstance_Reflection,
    0,
    "AddDebugger",
    (RBX::Security::Permissions)"script",
    (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&v12.isDeprecated);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::Scripting::DebuggerManager,boost::shared_ptr<RBX::Instance> ()(boost::shared_ptr<RBX::Instance>),1>::~BoundFuncDesc,
    &func_AddDebugger,
    &dso_handle);
  DescriptorPtr = Class_getDescriptorPtr((RBX::Scripting::DebuggerManager *)RBX::Reflection::BoundFuncDesc<RBX::Scripting::DebuggerManager,boost::shared_ptr<RBX::Instance> ()(boost::shared_ptr<RBX::Instance>),1>::~BoundFuncDesc);
  v14.isDeprecated = 0;
  v14.preferred = 0;
  RBX::Reflection::FunctionDescriptor::FunctionDescriptor(
    (RBX::Reflection::FunctionDescriptor *)func_Enable,
    DescriptorPtr,
    "EnableDebugging",
    RBX::Security::Permissions::LocalUser,
    v14);
  func_Enable[0] = &off_289AFE8;
  xmmword_2A0C778 = (unsigned __int64)RBX::Scripting::DebuggerManager::enableDebugging;
  qword_2A0C750 = (__int64)RBX::Reflection::Type::getSingleton<void>();
  __cxa_atexit((void (*)(void *))RBX::Reflection::FunctionDescriptor::~FunctionDescriptor, func_Enable, &dso_handle);
  v1 = Class_getDescriptorPtr((RBX::Scripting::DebuggerManager *)RBX::Reflection::FunctionDescriptor::~FunctionDescriptor);
  v2 = (char *)operator new(0x18u);
  *(_QWORD *)v2 = &off_289B0F8;
  *(_OWORD *)(v2 + 8) = (unsigned __int64)RBX::Scripting::DebuggerManager::getEnabled;
  v12.isDeprecated = 0;
  v12.preferred = 0;
  LODWORD(v13) = 31;
  v3 = RBX::Reflection::Type::getSingleton<bool>();
  *(_QWORD *)&attributes.flags = v13;
  attributes.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)_mm_loadu_si128((const __m128i *)&v12);
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    &prop_Enabled,
    v1,
    v3,
    "DebuggingEnabled",
    &stru_458781.gap0,
    RBX::Security::Permissions::None,
    attributes,
    RBX::Security::Permissions::None,
    0);
  prop_Enabled._vptr$Descriptor = (int (**)(void))&off_2882CC8;
  prop_Enabled.getset.__ptr_.__value_ = (RBX::Reflection::TypedPropertyDescriptor<bool>::GetSet *)v2;
  if ( (*(unsigned __int8 (__fastcall **)(char *))(*(_QWORD *)v2 + 24LL))(v2) )
    *((_BYTE *)&prop_Enabled.security + 4) &= 0xEBu;
  if ( (*((unsigned __int8 (__fastcall **)(RBX::Reflection::PropDescriptor<RBX::Scripting::DebuggerManager,bool> *))prop_Enabled._vptr$Descriptor
        + 3))(&prop_Enabled) )
    *((_BYTE *)&prop_Enabled.security + 4) &= 0xF3u;
  prop_Enabled._vptr$Descriptor = (int (**)(void))&off_289B038;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<bool>::~TypedPropertyDescriptor,
    &prop_Enabled,
    &dso_handle);
  v4 = Class_getDescriptorPtr((RBX::Scripting::DebuggerManager *)RBX::Reflection::TypedPropertyDescriptor<bool>::~TypedPropertyDescriptor);
  v15.isDeprecated = 0;
  v15.preferred = 0;
  RBX::Reflection::FunctionDescriptor::FunctionDescriptor(
    (RBX::Reflection::FunctionDescriptor *)func_Resume,
    v4,
    "Resume",
    RBX::Security::Permissions::None,
    v15);
  func_Resume[0] = &off_289AFE8;
  xmmword_2A0C848 = (unsigned __int64)RBX::Scripting::DebuggerManager::resume;
  qword_2A0C820 = (__int64)RBX::Reflection::Type::getSingleton<void>();
  __cxa_atexit((void (*)(void *))RBX::Reflection::FunctionDescriptor::~FunctionDescriptor, func_Resume, &dso_handle);
  v5 = Class_getDescriptorPtr((RBX::Scripting::DebuggerManager *)RBX::Reflection::FunctionDescriptor::~FunctionDescriptor);
  v16.isDeprecated = 0;
  v16.preferred = 0;
  RBX::Reflection::FunctionDescriptor::FunctionDescriptor(
    (RBX::Reflection::FunctionDescriptor *)func_StepOver,
    v5,
    "StepOver",
    RBX::Security::Permissions::None,
    v16);
  func_StepOver[0] = &off_289AFE8;
  xmmword_2A0C8C0 = (unsigned __int64)RBX::Scripting::DebuggerManager::stepOver;
  qword_2A0C898 = (__int64)RBX::Reflection::Type::getSingleton<void>();
  __cxa_atexit((void (*)(void *))RBX::Reflection::FunctionDescriptor::~FunctionDescriptor, func_StepOver, &dso_handle);
  v6 = Class_getDescriptorPtr((RBX::Scripting::DebuggerManager *)RBX::Reflection::FunctionDescriptor::~FunctionDescriptor);
  v17.isDeprecated = 0;
  v17.preferred = 0;
  RBX::Reflection::FunctionDescriptor::FunctionDescriptor(
    (RBX::Reflection::FunctionDescriptor *)func_StepInto,
    v6,
    "StepIn",
    RBX::Security::Permissions::None,
    v17);
  func_StepInto[0] = &off_289AFE8;
  xmmword_2A0C938 = (unsigned __int64)RBX::Scripting::DebuggerManager::stepInto;
  qword_2A0C910 = (__int64)RBX::Reflection::Type::getSingleton<void>();
  __cxa_atexit((void (*)(void *))RBX::Reflection::FunctionDescriptor::~FunctionDescriptor, func_StepInto, &dso_handle);
  v7 = Class_getDescriptorPtr((RBX::Scripting::DebuggerManager *)RBX::Reflection::FunctionDescriptor::~FunctionDescriptor);
  v18.isDeprecated = 0;
  v18.preferred = 0;
  RBX::Reflection::FunctionDescriptor::FunctionDescriptor(
    (RBX::Reflection::FunctionDescriptor *)func_StepOut,
    v7,
    "StepOut",
    RBX::Security::Permissions::None,
    v18);
  func_StepOut[0] = &off_289AFE8;
  xmmword_2A0C9B0 = (unsigned __int64)RBX::Scripting::DebuggerManager::stepOut;
  qword_2A0C988 = (__int64)RBX::Reflection::Type::getSingleton<void>();
  __cxa_atexit((void (*)(void *))RBX::Reflection::FunctionDescriptor::~FunctionDescriptor, func_StepOut, &dso_handle);
  v8 = Class_getDescriptorPtr((RBX::Scripting::DebuggerManager *)RBX::Reflection::FunctionDescriptor::~FunctionDescriptor);
  v19.isDeprecated = 0;
  v19.preferred = 0;
  RBX::Reflection::FunctionDescriptor::FunctionDescriptor(
    (RBX::Reflection::FunctionDescriptor *)&func_GetDebuggers,
    v8,
    "GetDebuggers",
    RBX::Security::Permissions::None,
    v19);
  func_GetDebuggers = &off_289B158;
  xmmword_2A0CA28 = (unsigned __int64)RBX::Scripting::DebuggerManager::getDebuggers_Reflection;
  qword_2A0CA00 = (__int64)RBX::Reflection::Type::getSingleton<boost::shared_ptr<std::vector<boost::shared_ptr<RBX::Instance>> const>>();
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::FunctionDescriptor::~FunctionDescriptor,
    &func_GetDebuggers,
    &dso_handle);
  v12.isDeprecated = 0;
  v12.preferred = 0;
  RBX::Reflection::EventDesc<RBX::Scripting::DebuggerManager,void ()(boost::shared_ptr<RBX::Instance>),rbx::signal<void ()(boost::shared_ptr<RBX::Instance>)>,rbx::signal<void ()(boost::shared_ptr<RBX::Instance>)> RBX::Scripting::DebuggerManager::*>::EventDesc(
    (RBX::Scripting::DebuggerManager *)&event_DebuggerAdded,
    (rbx::signal<void (boost::shared_ptr<RBX::Instance>)> *)&inputbuff.encodingTable[26].bitLength,
    "DebuggerAdded",
    "debugger",
    RBX::Security::Permissions::None,
    v9,
    (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&v12.isDeprecated);
  __cxa_atexit((void (*)(void *))RBX::Reflection::EventDescriptor::~EventDescriptor, &event_DebuggerAdded, &dso_handle);
  v12.isDeprecated = 0;
  v12.preferred = 0;
  RBX::Reflection::EventDesc<RBX::Scripting::DebuggerManager,void ()(boost::shared_ptr<RBX::Instance>),rbx::signal<void ()(boost::shared_ptr<RBX::Instance>)>,rbx::signal<void ()(boost::shared_ptr<RBX::Instance>)> RBX::Scripting::DebuggerManager::*>::EventDesc(
    (RBX::Scripting::DebuggerManager *)&event_DebuggerRemoved,
    (rbx::signal<void (boost::shared_ptr<RBX::Instance>)> *)&inputbuff.encodingTable[27],
    "DebuggerRemoved",
    "debugger",
    RBX::Security::Permissions::None,
    v10,
    (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&v12.isDeprecated);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::EventDescriptor::~EventDescriptor,
    &event_DebuggerRemoved,
    &dso_handle);
  ((void (__fastcall *)(RBX::AutoClassRegistrar *))Class_getDescriptorPtr)(&autoClassRegistrar_1);
}


