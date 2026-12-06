// Address: 0x119edd0 | Name: _ZN3RBX3Lua6BridgeINS0_13EventInstanceEE8on_indexEP9lua_State
int __fastcall RBX::Lua::Bridge<RBX::Lua::EventInstance>::on_index(lua_State *L)
{
  const char *v1; // rbx
  int (*v2)(lua_State *); // rsi

  v1 = luaL_checklstring(L, 2, 0);
  if ( !strcmp(v1, "connect") || !strcmp(v1, "Connect") )
  {
    v2 = RBX::Lua::EventBridge::connect;
  }
  else
  {
    if ( strcmp(v1, "wait") && strcmp(v1, "Wait") )
    {
      if ( !strcmp(v1, "disconnect") )
        RBX::throw_runtime_error("Event:disconnect() has been deprecated. Use connection object returned by connect()");
      RBX::throw_runtime_error("%s is not a valid member of RBXScriptSignal", v1);
    }
    v2 = RBX::Lua::EventBridge::wait;
  }
  lua_pushcclosure(L, v2, 0);
  return 1;
}


// Address: 0x119ee90 | Name: _ZN3RBX3Lua11EventBridge7connectEP9lua_State
int __fastcall RBX::Lua::EventBridge::connect(lua_State *L)
{
  _QWORD *userdata; // rbx
  void *v3; // rax
  const RBX::Lua::EventInstance *v4; // r15
  volatile signed __int32 *v5; // rbp
  signed __int32 v6; // eax
  signed __int32 v7; // ett
  RBX::Reflection::EventSource *px; // r12
  RBX::Lua::EventInfo *p_eventInfo; // r13
  RBX::Security::Permissions security; // ebx
  RBX::Security::Context v11; // rax
  const RBX::Name *eventName; // r13
  const char *v13; // r13
  volatile signed __int32 *v14; // rbx
  _QWORD *v15; // rax
  void *v16; // rdi
  const RBX::Reflection::Type *type; // rbx
  char v19; // bl
  boost::detail::sp_if_not_array<RBX::Reflection::TGenericSlotWrapper<RBX::Lua::FunctionScriptSlot> >::type v20; // rax
  boost::detail::sp_counted_base *pi; // rdi
  boost::detail::sp_counted_base *v22; // rdi
  rbx::signals::slot_base *p; // rdi
  __int64 v24; // r13
  volatile signed __int32 *v25; // rbx
  volatile signed __int32 *v26; // rdi
  rbx::signals::slot_base *v27; // rdi
  volatile signed __int32 *v28; // rbx
  volatile signed __int32 *v29; // rbx
  void *ptr; // [rsp+0h] [rbp-188h] BYREF
  rbx::signals::connection con; // [rsp+8h] [rbp-180h] BYREF
  __int64 v32; // [rsp+10h] [rbp-178h]
  volatile signed __int32 *v33; // [rsp+18h] [rbp-170h]
  RBX::Lua::EventInfo *v34; // [rsp+20h] [rbp-168h]
  RBX::Lua::FunctionScriptSlot identity; // [rsp+28h] [rbp-160h] BYREF
  RBX::Reflection::Variant value; // [rsp+E0h] [rbp-A8h] BYREF
  unsigned __int64 v37; // [rsp+150h] [rbp-38h]

  v37 = __readfsqword(0x28u);
  if ( L )
    userdata = L->userdata;
  else
    userdata = 0;
  v3 = lua_touserdatatagged(L, 1, typeId);
  if ( !v3 )
    luaL_typerrorL(L, 1, off_285A6A8);
  v4 = (const RBX::Lua::EventInstance *)v3;
  ptr = 0;
  v5 = (volatile signed __int32 *)*((_QWORD *)v3 + 4);
  if ( !v5 )
    goto LABEL_16;
  v6 = *((_DWORD *)v5 + 2);
  do
  {
    if ( !v6 )
    {
      v5 = 0;
      goto LABEL_16;
    }
    v7 = v6;
    v6 = _InterlockedCompareExchange(v5 + 2, v6 + 1, v6);
  }
  while ( v7 != v6 );
  px = v4->source.px;
  if ( !px || !v4->eventInfo.isScriptable || *(_BYTE *)(*(_QWORD *)(userdata[3] + 8LL) + 449LL) )
    goto LABEL_16;
  p_eventInfo = &v4->eventInfo;
  security = v4->eventInfo.security;
  if ( security )
  {
    v34 = &v4->eventInfo;
    v11 = RBX::Security::Context::current();
    LODWORD(identity.connection.weak_slot.p_) = v11.identity.type;
    identity.eventInfo.eventName = (const RBX::Name *)v11.identity.assetId;
    eventName = v4->eventInfo.eventName;
    if ( (*(_BYTE *)eventName & 1) != 0 )
      v13 = (const char *)*((_QWORD *)eventName + 2);
    else
      v13 = (char *)eventName + 1;
    if ( !RBX::Security::Context::isInRole((const RBX::Security::Identity *)&identity, security) )
      RBX::Security::Context::throwPermissionError((const RBX::Security::Context *)&identity, security, v13);
    p_eventInfo = v34;
  }
  value._type = RBX::Reflection::Type::getSingleton<void>();
  value.value.holder = 0;
  RBX::Lua::LuaArguments::get(L, 2, &value, 0, 0);
  type = value._type;
  if ( RBX::Reflection::Type::getSingleton<RBX::Lua::WeakFunctionRef>() != type )
  {
    RBX::StandardOut::printf(MESSAGE_ERROR, "Attempt to connect failed: Passed value is not a function");
    RBX::ScriptContext::printCallStack(L, 0, 0, 0);
  }
  v19 = (*((__int64 (__fastcall **)(RBX::Reflection::EventSource *))px->_vptr$EventSource + 4))(px);
  RBX::Lua::FunctionScriptSlot::FunctionScriptSlot(&identity, p_eventInfo, L, 2, v19);
  v20 = boost::make_shared<RBX::Reflection::TGenericSlotWrapper<RBX::Lua::FunctionScriptSlot>,RBX::Lua::FunctionScriptSlot>(&identity);
  pi = identity.weakDm.pn.pi_;
  if ( identity.weakDm.pn.pi_ && !_InterlockedSub(&identity.weakDm.pn.pi_->weak_count_, 1u) )
    (*((void (__fastcall **)(boost::detail::sp_counted_base *, RBX::Lua::FunctionScriptSlot *, boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base
     + 3))(
      pi,
      &identity,
      v20.pn.pi_);
  v22 = identity.weakSelf.pn.pi_;
  if ( identity.weakSelf.pn.pi_ && !_InterlockedSub(&identity.weakSelf.pn.pi_->weak_count_, 1u) )
    (*((void (__fastcall **)(boost::detail::sp_counted_base *, RBX::Lua::FunctionScriptSlot *, boost::detail::sp_counted_base *))v22->_vptr$sp_counted_base
     + 3))(
      v22,
      &identity,
      v20.pn.pi_);
  RBX::Lua::WeakThreadRef::~WeakThreadRef(&identity.cachedSlotThread);
  RBX::Lua::WeakFunctionRef::~WeakFunctionRef(&identity.function);
  p = identity.connection.weak_slot.p_;
  if ( identity.connection.weak_slot.p_ && !_InterlockedSub(&identity.connection.weak_slot.p_->weak.v, 1u) )
    operator delete(p);
  if ( v19 )
  {
    v24 = v32;
    v25 = v33;
    if ( v33 )
      _InterlockedAdd(v33 + 3, 1u);
    *(_QWORD *)(v32 + 160) = v32;
    v26 = *(volatile signed __int32 **)(v24 + 168);
    if ( v25 != v26 )
    {
      if ( v25 )
      {
        _InterlockedAdd(v25 + 3, 1u);
        v26 = *(volatile signed __int32 **)(v24 + 168);
      }
      if ( v26 && !_InterlockedSub(v26 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v26 + 24LL))(v26);
      *(_QWORD *)(v24 + 168) = v25;
    }
    if ( v25 && !_InterlockedSub(v25 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v25 + 24LL))(v25);
  }
  identity.connection.weak_slot.p_ = (rbx::signals::slot_base *)v32;
  identity.eventInfo.eventName = (const RBX::Name *)v33;
  if ( v33 )
    _InterlockedAdd(v33 + 2, 1u);
  RBX::Lua::EventInstance::connectGeneric(
    v4,
    px,
    (const boost::shared_ptr<RBX::Reflection::GenericSlotWrapper> *)&identity);
  rbx::signals::connection::operator=((rbx::signals::connection *)&ptr, &con);
  v27 = con.weak_slot.p_;
  if ( con.weak_slot.p_ && !_InterlockedSub(&con.weak_slot.p_->weak.v, 1u) )
    operator delete(v27);
  v28 = (volatile signed __int32 *)identity.eventInfo.eventName;
  if ( identity.eventInfo.eventName )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)identity.eventInfo.eventName + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v28 + 16LL))(v28);
      if ( !_InterlockedSub(v28 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v28 + 24LL))(v28);
    }
  }
  rbx::signals::connection::operator=((rbx::signals::connection *)(v32 + 8), (const rbx::signals::connection *)&ptr);
  v29 = v33;
  if ( v33 )
  {
    if ( !_InterlockedSub(v33 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v29 + 16LL))(v29);
      if ( !_InterlockedSub(v29 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v29 + 24LL))(v29);
    }
  }
  if ( value.value.holder )
    value.value.holder->destruct(value.value.data);
  v14 = (volatile signed __int32 *)ptr;
  if ( ptr && *(_DWORD *)ptr )
    _InterlockedAdd((volatile signed __int32 *)ptr + 1, 1u);
  else
LABEL_16:
    v14 = 0;
  v15 = RBX::Lua::allocUserData(L, off_285A6B0, 8u, dword_2A0D580);
  *v15 = 0;
  if ( v14 )
  {
    if ( !*v14 )
    {
      if ( _InterlockedSub(v14 + 1, 1u) )
        goto LABEL_21;
      goto LABEL_20;
    }
    *v15 = v14;
    _InterlockedAdd(v14 + 1, 1u);
    if ( !_InterlockedSub(v14 + 1, 1u) )
LABEL_20:
      operator delete((void *)v14);
  }
LABEL_21:
  if ( v5 )
  {
    if ( !_InterlockedSub(v5 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 16LL))(v5);
      if ( !_InterlockedSub(v5 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 24LL))(v5);
    }
  }
  v16 = ptr;
  if ( ptr && !_InterlockedSub((volatile signed __int32 *)ptr + 1, 1u) )
    operator delete(v16);
  return 1;
}


// Address: 0x119f4c0 | Name: _ZN3RBX3Lua11EventBridge4waitEP9lua_State
int __fastcall RBX::Lua::EventBridge::wait(lua_State *L)
{
  volatile signed __int32 *LatchedSignal; // rbp
  void *v3; // rax
  const RBX::Lua::EventInstance *v4; // r15
  volatile signed __int32 *v5; // rbx
  signed __int32 v6; // eax
  signed __int32 v7; // ett
  RBX::Reflection::EventSource *px; // r12
  int v9; // r13d
  RBX::Security::Permissions security; // r13d
  RBX::Security::Context v11; // rax
  const RBX::Name *eventName; // rbp
  const char *v13; // rbp
  char v14; // r13
  boost::detail::sp_if_not_array<RBX::Reflection::TGenericSlotWrapper<RBX::Lua::WaitScriptSlot> >::type v15; // rax
  boost::detail::sp_counted_base *pi; // rdi
  boost::detail::sp_counted_base *v17; // rdi
  rbx::signals::slot_base *p; // rdi
  __int64 v19; // r13
  volatile signed __int32 *v20; // rbp
  volatile signed __int32 *v21; // rdi
  void *v22; // rdi
  volatile signed __int32 *v23; // rbp
  void *ptr; // [rsp+0h] [rbp-A8h] BYREF
  __int64 v26; // [rsp+8h] [rbp-A0h]
  volatile signed __int32 *v27; // [rsp+10h] [rbp-98h]
  RBX::Lua::WaitScriptSlot identity; // [rsp+18h] [rbp-90h] BYREF

  v3 = lua_touserdatatagged(L, 1, typeId);
  if ( !v3 )
    luaL_typerrorL(L, 1, off_285A6A8);
  v4 = (const RBX::Lua::EventInstance *)v3;
  v5 = (volatile signed __int32 *)*((_QWORD *)v3 + 4);
  if ( v5 )
  {
    v6 = *((_DWORD *)v5 + 2);
    while ( v6 )
    {
      v7 = v6;
      v6 = _InterlockedCompareExchange(v5 + 2, v6 + 1, v6);
      if ( v7 == v6 )
      {
        px = v4->source.px;
        v9 = 0;
        if ( px && v4->eventInfo.isScriptable )
        {
          security = v4->eventInfo.security;
          if ( security )
          {
            v11 = RBX::Security::Context::current();
            LODWORD(identity.connection.weak_slot.p_) = v11.identity.type;
            identity.waitThread._vptr$WeakThreadRef = (int (**)(void))v11.identity.assetId;
            eventName = v4->eventInfo.eventName;
            v13 = (*(_BYTE *)eventName & 1) != 0 ? (const char *)*((_QWORD *)eventName + 2) : (char *)eventName + 1;
            if ( !RBX::Security::Context::isInRole((const RBX::Security::Identity *)&identity, security) )
              RBX::Security::Context::throwPermissionError((const RBX::Security::Context *)&identity, security, v13);
          }
          v14 = (*((__int64 (__fastcall **)(RBX::Reflection::EventSource *))px->_vptr$EventSource + 4))(px);
          LatchedSignal = (volatile signed __int32 *)RBX::Lua::EventInstance::getLatchedSignal(v4);
          if ( !LatchedSignal )
            goto LABEL_21;
          if ( v14 )
            RBX::throw_runtime_error("A LatchedSignal can't be used together with the SubmitTask flag");
          if ( (**(unsigned __int8 (__fastcall ***)(volatile signed __int32 *))LatchedSignal)(LatchedSignal) )
          {
            LODWORD(LatchedSignal) = (*(__int64 (__fastcall **)(volatile signed __int32 *, lua_State *))(*(_QWORD *)LatchedSignal + 8LL))(
                                       LatchedSignal,
                                       L);
            v9 = 1;
          }
          else
          {
LABEL_21:
            RBX::Lua::WaitScriptSlot::WaitScriptSlot(&identity, L, v14);
            v15 = boost::make_shared<RBX::Reflection::TGenericSlotWrapper<RBX::Lua::WaitScriptSlot>,RBX::Lua::WaitScriptSlot>(&identity);
            pi = identity.weakSelf.pn.pi_;
            if ( identity.weakSelf.pn.pi_ && !_InterlockedSub(&identity.weakSelf.pn.pi_->weak_count_, 1u) )
              (*((void (__fastcall **)(boost::detail::sp_counted_base *, RBX::Lua::WaitScriptSlot *, boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base
               + 3))(
                pi,
                &identity,
                v15.pn.pi_);
            v17 = identity.weakDm.pn.pi_;
            if ( identity.weakDm.pn.pi_ && !_InterlockedSub(&identity.weakDm.pn.pi_->weak_count_, 1u) )
              (*((void (__fastcall **)(boost::detail::sp_counted_base *, RBX::Lua::WaitScriptSlot *, boost::detail::sp_counted_base *))v17->_vptr$sp_counted_base
               + 3))(
                v17,
                &identity,
                v15.pn.pi_);
            RBX::Lua::WeakThreadRef::~WeakThreadRef(&identity.waitThread);
            p = identity.connection.weak_slot.p_;
            if ( identity.connection.weak_slot.p_ && !_InterlockedSub(&identity.connection.weak_slot.p_->weak.v, 1u) )
              operator delete(p);
            if ( v14 )
            {
              v19 = v26;
              v20 = v27;
              if ( v27 )
                _InterlockedAdd(v27 + 3, 1u);
              *(_QWORD *)(v26 + 88) = v26;
              v21 = *(volatile signed __int32 **)(v19 + 96);
              if ( v20 != v21 )
              {
                if ( v20 )
                {
                  _InterlockedAdd(v20 + 3, 1u);
                  v21 = *(volatile signed __int32 **)(v19 + 96);
                }
                if ( v21 && !_InterlockedSub(v21 + 3, 1u) )
                  (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v21 + 24LL))(v21);
                *(_QWORD *)(v19 + 96) = v20;
              }
              if ( v20 && !_InterlockedSub(v20 + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v20 + 24LL))(v20);
            }
            identity.connection.weak_slot.p_ = (rbx::signals::slot_base *)v26;
            identity.waitThread._vptr$WeakThreadRef = (int (**)(void))v27;
            v9 = 0;
            if ( v27 )
              _InterlockedAdd(v27 + 2, 1u);
            RBX::Lua::EventInstance::connectGeneric(
              v4,
              px,
              (const boost::shared_ptr<RBX::Reflection::GenericSlotWrapper> *)&identity);
            rbx::signals::connection::operator=(
              (rbx::signals::connection *)(v26 + 8),
              (const rbx::signals::connection *)&ptr);
            v22 = ptr;
            if ( ptr && !_InterlockedSub((volatile signed __int32 *)ptr + 1, 1u) )
              operator delete(v22);
            v23 = (volatile signed __int32 *)identity.waitThread._vptr$WeakThreadRef;
            if ( identity.waitThread._vptr$WeakThreadRef )
            {
              if ( !_InterlockedSub((volatile signed __int32 *)identity.waitThread._vptr$WeakThreadRef + 2, 1u) )
              {
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v23 + 16LL))(v23);
                if ( !_InterlockedSub(v23 + 3, 1u) )
                  (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v23 + 24LL))(v23);
              }
            }
            LatchedSignal = v27;
            if ( v27 )
            {
              if ( !_InterlockedSub(v27 + 2, 1u) )
              {
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)LatchedSignal + 16LL))(LatchedSignal);
                if ( !_InterlockedSub(LatchedSignal + 3, 1u) )
                  (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)LatchedSignal + 24LL))(LatchedSignal);
              }
            }
          }
        }
        if ( !_InterlockedSub(v5 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 16LL))(v5);
          if ( !_InterlockedSub(v5 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 24LL))(v5);
        }
        if ( v9 )
          return (int)LatchedSignal;
        break;
      }
    }
  }
  LODWORD(LatchedSignal) = lua_yield(L, 0);
  return (int)LatchedSignal;
}


// Address: 0x119f940 | Name: _ZN3RBX3Lua6BridgeIN3rbx7signals10connectionEE8on_indexEP9lua_State
int __fastcall RBX::Lua::Bridge<rbx::signals::connection>::on_index(lua_State *L)
{
  const rbx::signals::connection *v1; // rax
  const rbx::signals::connection *v2; // r14
  const char *v3; // rbx
  bool v4; // al

  v1 = (const rbx::signals::connection *)lua_touserdatatagged(L, 1, dword_2A0D580);
  if ( !v1 )
    luaL_typerrorL(L, 1, off_285A6B0);
  v2 = v1;
  v3 = luaL_checklstring(L, 2, 0);
  if ( !strcmp(v3, "disconnect") || !strcmp(v3, "Disconnect") )
  {
    lua_pushcclosure(L, RBX::Lua::SignalConnectionBridge::disconnect, 0);
  }
  else
  {
    if ( strcmp(v3, "connected") && strcmp(v3, "Connected") )
      RBX::throw_runtime_error("%s is not a valid member of RBXScriptConnection", v3);
    v4 = rbx::signals::connection::connected(v2);
    lua_pushboolean(L, v4);
  }
  return 1;
}


// Address: 0x119fa20 | Name: _ZN3RBX3Lua22SignalConnectionBridge10disconnectEP9lua_State
int __fastcall RBX::Lua::SignalConnectionBridge::disconnect(lua_State *L)
{
  const rbx::signals::connection *v1; // rax

  v1 = (const rbx::signals::connection *)lua_touserdatatagged(L, 1, dword_2A0D580);
  if ( !v1 )
    luaL_typerrorL(L, 1, off_285A6B0);
  rbx::signals::connection::disconnect(v1);
  return 0;
}


// Address: 0x119fa60 | Name: _ZN3RBX3Lua6BridgeINS0_13EventInstanceEE11on_tostringEP9lua_State
int __fastcall RBX::Lua::Bridge<RBX::Lua::EventInstance>::on_tostring(lua_State *L)
{
  _QWORD *v1; // rax
  unsigned __int8 *v2; // rsi
  unsigned __int64 v3; // rdx
  unsigned __int64 v4; // rdx
  unsigned __int8 *v5; // rsi
  __int128 v7; // [rsp+0h] [rbp-28h] BYREF
  void *ptr; // [rsp+10h] [rbp-18h]

  v1 = lua_touserdatatagged(L, 1, typeId);
  if ( !v1 )
    luaL_typerrorL(L, 1, off_285A6A8);
  *((_QWORD *)&v7 + 1) = 0;
  ptr = 0;
  LOBYTE(v7) = 14;
  strcpy((char *)&v7 + 1, "Signal ");
  v2 = (unsigned __int8 *)v1[5];
  v3 = *v2;
  if ( (v3 & 1) != 0 )
  {
    v4 = *((_QWORD *)v2 + 1);
    v5 = (unsigned __int8 *)*((_QWORD *)v2 + 2);
  }
  else
  {
    v5 = v2 + 1;
    v4 = v3 >> 1;
  }
  std::string::append(&v7, v5, v4);
  RBX::Lua::lua_pushstring(L, (const std::string *)&v7);
  if ( (v7 & 1) != 0 )
    operator delete(ptr);
  return 1;
}


// Address: 0x119fd20 | Name: _ZN3RBX3Lua18FunctionScriptSlotC2ERNS0_9EventInfoEP9lua_Stateib
void __fastcall RBX::Lua::FunctionScriptSlot::FunctionScriptSlot(
        RBX::Lua::FunctionScriptSlot *this,
        RBX::Lua::EventInfo *eventInfo,
        lua_State *thread,
        int functionIndex,
        bool useSubmitTask)
{
  RBX::DataModel *v9; // rsi
  boost::weak_ptr<RBX::DataModel> v10; // xmm0
  boost::detail::sp_counted_base *pi; // rdi
  boost::detail::sp_counted_base *v12; // rdi
  boost::weak_ptr<RBX::DataModel> v13; // [rsp+0h] [rbp-38h] BYREF

  this->connection.weak_slot.p_ = 0;
  this->eventInfo = *eventInfo;
  this->context = RBX::ScriptContext::getContext(thread);
  RBX::Lua::WeakFunctionRef::WeakFunctionRef(&this->function, thread, functionIndex);
  this->cachedSlotThread.refs.v = 0;
  _InterlockedAdd(&dword_29D5500, 1u);
  this->cachedSlotThread._vptr$WeakThreadRef = (int (**)(void))&off_28A1B10;
  *(_OWORD *)&this->cachedSlotThread.liveThreadRef.px = 0;
  *(_OWORD *)&this->cachedSlotThread.previous = 0;
  this->executionDepth = 0;
  this->useSubmitTask = useSubmitTask;
  this->weakDm = 0;
  this->weakSelf = 0;
  if ( useSubmitTask )
  {
    v9 = RBX::DataModel::get((RBX::Instance *)this->context);
    RBX::weak_from<RBX::DataModel>(&v13, v9);
    v10 = v13;
    v13 = 0;
    pi = this->weakDm.pn.pi_;
    this->weakDm = v10;
    if ( pi && !_InterlockedSub(&pi->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    v12 = v13.pn.pi_;
    if ( v13.pn.pi_ )
    {
      if ( !_InterlockedSub(&v13.pn.pi_->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v12->_vptr$sp_counted_base + 3))(v12);
    }
  }
}


// Address: 0x11a0210 | Name: _ZN3RBX3Lua14WaitScriptSlotC2EP9lua_Stateb
void __fastcall RBX::Lua::WaitScriptSlot::WaitScriptSlot(
        RBX::Lua::WaitScriptSlot *this,
        lua_State *thread,
        bool useSubmitTask)
{
  RBX::Instance *Context; // rax
  RBX::DataModel *v6; // rsi
  boost::weak_ptr<RBX::DataModel> v7; // xmm0
  boost::detail::sp_counted_base *pi; // rdi
  boost::detail::sp_counted_base *v9; // rdi
  boost::weak_ptr<RBX::DataModel> v10; // [rsp+0h] [rbp-38h] BYREF

  this->connection.weak_slot.p_ = 0;
  RBX::Lua::WeakThreadRef::WeakThreadRef(&this->waitThread, thread);
  this->useSubmitTask = useSubmitTask;
  this->weakSelf = 0;
  this->weakDm = 0;
  if ( useSubmitTask )
  {
    Context = (RBX::Instance *)RBX::ScriptContext::getContext(thread);
    v6 = RBX::DataModel::get(Context);
    RBX::weak_from<RBX::DataModel>(&v10, v6);
    v7 = v10;
    v10 = 0;
    pi = this->weakDm.pn.pi_;
    this->weakDm = v7;
    if ( pi && !_InterlockedSub(&pi->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    v9 = v10.pn.pi_;
    if ( v10.pn.pi_ )
    {
      if ( !_InterlockedSub(&v10.pn.pi_->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v9->_vptr$sp_counted_base + 3))(v9);
    }
  }
}


// Address: 0x11a0610 | Name: _ZN3RBX3Lua18FunctionScriptSlotclERKNSt3__16vectorINS_10Reflection7VariantENS2_9allocatorIS5_EEEE
void __fastcall RBX::Lua::FunctionScriptSlot::operator()(
        RBX::Lua::FunctionScriptSlot *this,
        const RBX::Reflection::EventArguments *arguments)
{
  unsigned int v2; // r15d
  boost::detail::sp_counted_base *pi; // r12
  signed __int32 use_count; // eax
  signed __int32 v5; // ett
  RBX::DataModel *px; // r14
  boost::detail::sp_counted_base *v7; // rax
  void (__fastcall *v8)(_BYTE *, _BYTE *, __int64); // rax
  char *v9; // rbx
  char *v10; // rbp
  __int64 v11; // rax
  void *v12; // rdi
  __int64 v13; // rdi
  char *obj_ptr; // rbx
  char *v15; // rbp
  __int64 v16; // rax
  void *v17; // rdi
  boost::detail::sp_counted_base *v18; // rdi
  RBX::DataModel::Task v19; // [rsp+0h] [rbp-A8h] BYREF
  boost::weak_ptr<RBX::Reflection::TGenericSlotWrapper<RBX::Lua::FunctionScriptSlot> >::element_type *v20; // [rsp+20h] [rbp-88h] BYREF
  boost::detail::sp_counted_base *v21; // [rsp+28h] [rbp-80h]
  _BYTE v22[16]; // [rsp+30h] [rbp-78h] BYREF
  __int64 v23; // [rsp+40h] [rbp-68h]
  void *ptr; // [rsp+48h] [rbp-60h]
  char *v25; // [rsp+50h] [rbp-58h]
  RBX::DataModelJob::TaskType taskType[2]; // [rsp+60h] [rbp-48h] BYREF
  _BYTE v27[64]; // [rsp+68h] [rbp-40h] BYREF

  v2 = RBX::Memory::setCurrentCategory(dword_2A0E0E0);
  if ( this->useSubmitTask )
  {
    pi = this->weakDm.pn.pi_;
    if ( pi )
    {
      use_count = pi->use_count_;
      while ( use_count )
      {
        v5 = use_count;
        use_count = _InterlockedCompareExchange(&pi->use_count_, use_count + 1, use_count);
        if ( v5 == use_count )
        {
          px = (RBX::DataModel *)this->weakDm.px;
          if ( px )
          {
            v20 = this->weakSelf.px;
            v7 = this->weakSelf.pn.pi_;
            v21 = v7;
            if ( v7 )
              _InterlockedAdd(&v7->weak_count_, 1u);
            std::vector<RBX::Reflection::Variant>::vector(
              (std::vector<RBX::Reflection::Variant> *)&v19.functor,
              (const std::vector<RBX::Reflection::Variant> *)arguments);
            boost::bind<void,boost::weak_ptr<RBX::Reflection::TGenericSlotWrapper<RBX::Lua::FunctionScriptSlot>>,std::vector<RBX::Reflection::Variant> const&,boost::weak_ptr<RBX::Reflection::TGenericSlotWrapper<RBX::Lua::FunctionScriptSlot>>,std::vector<RBX::Reflection::Variant>>(
              v22,
              RBX::Lua::FunctionScriptSlot::safeDoEventFire,
              &v20,
              &v19.functor);
            boost::function<void ()(RBX::DataModel *)>::function<boost::_bi::bind_t<void,void (*)(boost::weak_ptr<RBX::Reflection::TGenericSlotWrapper<RBX::Lua::FunctionScriptSlot>>,std::vector<RBX::Reflection::Variant> const&),boost::_bi::list2<boost::_bi::value<boost::weak_ptr<RBX::Reflection::TGenericSlotWrapper<RBX::Lua::FunctionScriptSlot>>>,boost::_bi::value<std::vector<RBX::Reflection::Variant>>>>>(
              taskType,
              v22,
              0);
            RBX::DataModel::submitTask(px, v19, (RBX::DataModelJob::TaskType)taskType);
            if ( *(_QWORD *)taskType )
            {
              if ( (taskType[0] & 1) == 0 )
              {
                v8 = *(void (__fastcall **)(_BYTE *, _BYTE *, __int64))(*(_QWORD *)taskType & 0xFFFFFFFFFFFFFFFELL);
                if ( v8 )
                  v8(v27, v27, 2);
              }
              *(_QWORD *)taskType = 0;
            }
            v9 = (char *)ptr;
            if ( ptr )
            {
              v10 = v25;
              if ( v25 == ptr )
              {
                v12 = ptr;
              }
              else
              {
                do
                {
                  v11 = *((_QWORD *)v10 - 13);
                  if ( v11 )
                    (*(void (__fastcall **)(char *))(v11 + 16))(v10 - 96);
                  v10 -= 112;
                }
                while ( v9 != v10 );
                v12 = ptr;
              }
              v25 = v9;
              operator delete(v12);
            }
            v13 = v23;
            if ( v23 && !_InterlockedSub((volatile signed __int32 *)(v23 + 12), 1u) )
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 24LL))(v13);
            obj_ptr = (char *)v19.functor.obj_ptr;
            if ( v19.functor.obj_ptr )
            {
              v15 = (char *)*((_QWORD *)&v19.functor.data + 1);
              if ( (void *)*((_QWORD *)&v19.functor.data + 1) == v19.functor.obj_ptr )
              {
                v17 = v19.functor.obj_ptr;
              }
              else
              {
                do
                {
                  v16 = *((_QWORD *)v15 - 13);
                  if ( v16 )
                    (*(void (__fastcall **)(char *))(v16 + 16))(v15 - 96);
                  v15 -= 112;
                }
                while ( obj_ptr != v15 );
                v17 = v19.functor.obj_ptr;
              }
              *((_QWORD *)&v19.functor.data + 1) = obj_ptr;
              operator delete(v17);
            }
            v18 = v21;
            if ( v21 && !_InterlockedSub(&v21->weak_count_, 1u) )
              (*((void (__fastcall **)(boost::detail::sp_counted_base *))v18->_vptr$sp_counted_base + 3))(v18);
          }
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
  }
  else
  {
    RBX::Lua::FunctionScriptSlot::doEventFire(this, arguments);
  }
  RBX::Memory::setCurrentCategory(v2);
}


// Address: 0x11a0c50 | Name: _ZN3RBX3Lua18FunctionScriptSlot15safeDoEventFireEN5boost8weak_ptrINS_10Reflection19TGenericSlotWrapperIS1_EEEERKNSt3__16vectorINS4_7VariantENS8_9allocatorISA_EEEE
void __fastcall RBX::Lua::FunctionScriptSlot::safeDoEventFire(
        boost::weak_ptr<RBX::Reflection::TGenericSlotWrapper<RBX::Lua::FunctionScriptSlot> > weakSelf,
        const RBX::Reflection::EventArguments *arguments)
{
  volatile signed __int32 *v2; // rbx
  signed __int32 v3; // eax
  signed __int32 v4; // ett

  v2 = (volatile signed __int32 *)&weakSelf.px->slot.connection.weak_slot.p_->rbx::intrusive_ptr_target<rbx::signals::slot_base>;
  if ( v2 )
  {
    v3 = *((_DWORD *)v2 + 2);
    while ( v3 )
    {
      v4 = v3;
      v3 = _InterlockedCompareExchange(v2 + 2, v3 + 1, v3);
      if ( v4 == v3 )
      {
        weakSelf.px = (boost::weak_ptr<RBX::Reflection::TGenericSlotWrapper<RBX::Lua::FunctionScriptSlot> >::element_type *)weakSelf.px->_vptr$GenericSlotWrapper;
        if ( weakSelf.px )
          RBX::Lua::FunctionScriptSlot::doEventFire(&weakSelf.px->slot, weakSelf.pn.pi_);
        if ( !_InterlockedSub(v2 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *, boost::detail::sp_counted_base *, const RBX::Reflection::EventArguments *))(*(_QWORD *)v2 + 16LL))(
            v2,
            weakSelf.pn.pi_,
            arguments);
          if ( !_InterlockedSub(v2 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v2 + 24LL))(v2);
        }
        return;
      }
    }
  }
}


// Address: 0x11a0f80 | Name: _ZN3RBX3Lua18FunctionScriptSlot11doEventFireERKNSt3__16vectorINS_10Reflection7VariantENS2_9allocatorIS5_EEEE
void __fastcall RBX::Lua::FunctionScriptSlot::doEventFire(
        RBX::Lua::FunctionScriptSlot *this,
        const RBX::Reflection::EventArguments *arguments)
{
  int executionDepth; // ebp
  const RBX::Name *ownerClassName; // rdx
  const char *v5; // rdx
  RBX::Lua::detail::LiveThreadRef *px; // rbx
  RBX::Lua::detail::LiveThreadRef *v7; // r12
  lua_State *v8; // r15
  RBX::Lua::detail::LiveThreadRef *v9; // rbp
  RBX::Lua::detail::LiveThreadRef *v10; // r15
  int v11; // eax
  RBX::ScriptContext *context; // rdi
  int v13; // eax
  int v14; // r15d
  RBX::Lua::detail::LiveThreadRef *v15; // rbx
  const RBX::Name *eventName; // rcx
  const char *v17; // rcx
  lua_State *L; // rdi
  RBX::Lua::detail::LiveThreadRef *v19; // rax
  int v20; // [rsp+8h] [rbp-1A0h]
  char v21; // [rsp+14h] [rbp-194h]
  RBX::Lua::detail::LiveThreadRef *ptr; // [rsp+18h] [rbp-190h]
  volatile signed __int32 *p_v; // [rsp+20h] [rbp-188h]
  RBX::Lua::ThreadRef thread; // [rsp+28h] [rbp-180h] BYREF
  lua_Debug ar; // [rsp+30h] [rbp-178h] BYREF
  unsigned __int64 v26; // [rsp+170h] [rbp-38h]

  v26 = __readfsqword(0x28u);
  executionDepth = this->executionDepth;
  this->executionDepth = executionDepth + 1;
  if ( executionDepth >= 6 )
  {
    ownerClassName = this->eventInfo.ownerClassName;
    if ( (*(_BYTE *)ownerClassName & 1) != 0 )
      v5 = (const char *)*((_QWORD *)ownerClassName + 2);
    else
      v5 = (char *)ownerClassName + 1;
    eventName = this->eventInfo.eventName;
    if ( (*(_BYTE *)eventName & 1) != 0 )
      v17 = (const char *)*((_QWORD *)eventName + 2);
    else
      v17 = (char *)eventName + 1;
    RBX::StandardOut::printf(MESSAGE_ERROR, "Maximum event re-entrancy depth exceeded for %s.%s", v5, v17);
    px = this->function.liveThreadRef.px;
    _InterlockedAdd(&dword_29D54F0, 1u);
    if ( !px )
      goto LABEL_35;
    _InterlockedAdd(&px->refs.v, 1u);
    L = px->L;
    if ( L )
    {
      RBX::Lua::lua_pushweakfunctionref(L, &this->function);
      if ( lua_getinfo(px->L, ">S", &ar) )
        RBX::StandardOut::printf(
          MESSAGE_ERROR,
          "While entering function defined in script '%s', line %d",
          ar.short_src,
          ar.linedefined);
    }
    goto LABEL_33;
  }
  px = this->function.liveThreadRef.px;
  _InterlockedAdd(&dword_29D54F0, 1u);
  if ( px )
  {
    _InterlockedAdd(&px->refs.v, 1u);
    if ( px->L )
    {
      p_v = &px->refs.v;
      if ( byte_2A0E0D8 )
        FLog::FastLog(
          byte_2A0E0D8,
          "Executing lua from signal, execution depth: %u",
          (const void *)this->executionDepth);
      _InterlockedAdd(&dword_29D54F0, 1u);
      if ( executionDepth <= 0 )
      {
        v7 = this->cachedSlotThread.liveThreadRef.px;
        _InterlockedAdd(&dword_29D54F0, 1u);
        if ( v7 )
        {
          _InterlockedAdd(&v7->refs.v, 1u);
          _InterlockedSub(&dword_29D54F0, 1u);
          v21 = 0;
          v10 = v7;
          if ( v7->L )
            goto LABEL_16;
          goto LABEL_11;
        }
        v21 = 1;
        _InterlockedSub(&dword_29D54F0, 1u);
      }
      else
      {
        v21 = 1;
      }
      v7 = 0;
LABEL_11:
      v20 = executionDepth;
      lua_checkstack(px->L, 1);
      v8 = lua_newthread(px->L);
      _InterlockedAdd(&dword_29D54F0, 1u);
      v9 = (RBX::Lua::detail::LiveThreadRef *)operator new(0x18u);
      RBX::Lua::detail::LiveThreadRef::LiveThreadRef(v9, v8);
      _InterlockedAdd(&v9->refs.v, 1u);
      if ( !v21 && !_InterlockedSub(&v7->refs.v, 1u) )
      {
        RBX::Lua::detail::LiveThreadRef::~LiveThreadRef(v7);
        operator delete(v7);
      }
      _InterlockedSub(&dword_29D54F0, 1u);
      if ( !v9->L )
        RBX::throw_runtime_error("Unable to create a new event handler thread");
      lua_settop(px->L, -2);
      v21 = 1;
      v7 = v9;
      v10 = v9;
      executionDepth = v20;
LABEL_16:
      ptr = v10;
      RBX::Lua::lua_pushweakfunctionref(v7->L, &this->function);
      v11 = RBX::Lua::LuaArguments::pushValues(arguments, v7->L);
      context = this->context;
      thread.liveThreadRef.px = v7;
      _InterlockedAdd(&v7->refs.v, 1u);
      RBX::ScriptContext::resume(context, (RBX::Lua::ThreadRef)&thread, v11);
      v14 = v13;
      v15 = thread.liveThreadRef.px;
      if ( thread.liveThreadRef.px && !_InterlockedSub(&thread.liveThreadRef.px->refs.v, 1u) )
      {
        RBX::Lua::detail::LiveThreadRef::~LiveThreadRef(v15);
        operator delete(v15);
      }
      _InterlockedSub(&dword_29D54F0, 1u);
      if ( v14 == 1 )
      {
        if ( executionDepth <= 0 )
LABEL_40:
          RBX::Lua::WeakThreadRef::reset(&this->cachedSlotThread);
      }
      else if ( v14 == 2 && executionDepth <= 0 )
      {
        goto LABEL_40;
      }
      v19 = this->function.liveThreadRef.px;
      if ( v19 && v19->L )
      {
        if ( v21 && !v14 && executionDepth <= 0 )
        {
          RBX::Lua::WeakThreadRef::WeakThreadRef((RBX::Lua::WeakThreadRef *)&ar, v7->L);
          RBX::Lua::WeakThreadRef::operator=(&this->cachedSlotThread, (const RBX::Lua::WeakThreadRef *)&ar);
          RBX::Lua::WeakThreadRef::~WeakThreadRef((RBX::Lua::WeakThreadRef *)&ar);
        }
        RBX::Lua::lua_resetstack(v7->L, 0);
      }
      else
      {
        rbx::signals::connection::disconnect(&this->connection);
      }
      if ( !_InterlockedSub(&v7->refs.v, 1u) )
      {
        RBX::Lua::detail::LiveThreadRef::~LiveThreadRef(v7);
        operator delete(ptr);
      }
      _InterlockedSub(&dword_29D54F0, 1u);
      px = (RBX::Lua::detail::LiveThreadRef *)p_v;
      if ( !_InterlockedSub(p_v, 1u) )
        goto LABEL_34;
      goto LABEL_35;
    }
  }
  rbx::signals::connection::disconnect(&this->connection);
  if ( !px )
    goto LABEL_35;
LABEL_33:
  if ( !_InterlockedSub(&px->refs.v, 1u) )
  {
LABEL_34:
    RBX::Lua::detail::LiveThreadRef::~LiveThreadRef(px);
    operator delete(px);
  }
LABEL_35:
  _InterlockedSub(&dword_29D54F0, 1u);
  this->executionDepth = executionDepth;
}


// Address: 0x11a1fb0 | Name: _ZN3RBX3Lua14WaitScriptSlotclERKNSt3__16vectorINS_10Reflection7VariantENS2_9allocatorIS5_EEEE
void __fastcall RBX::Lua::WaitScriptSlot::operator()(
        RBX::Lua::WaitScriptSlot *this,
        const RBX::Reflection::EventArguments *arguments)
{
  unsigned int v2; // r15d
  boost::detail::sp_counted_base *pi; // r13
  signed __int32 use_count; // eax
  signed __int32 v5; // ett
  RBX::DataModel *px; // r14
  boost::detail::sp_counted_base *v7; // rax
  void (__fastcall *v8)(_BYTE *, _BYTE *, __int64); // rax
  char *v9; // rbp
  char *v10; // rbx
  __int64 v11; // rax
  void *v12; // rdi
  __int64 v13; // rdi
  boost::detail::function::vtable_base *vtable; // rbp
  boost::detail::function::vtable_base *obj_ptr; // rbx
  void (*manager)(const boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, boost::detail::function::functor_manager_operation_type); // rax
  boost::detail::function::vtable_base *v17; // rdi
  boost::detail::sp_counted_base *v18; // rdi
  RBX::DataModel::Task v19; // [rsp+0h] [rbp-A8h] BYREF
  boost::detail::sp_counted_base *v20; // [rsp+20h] [rbp-88h]
  _BYTE v21[16]; // [rsp+28h] [rbp-80h] BYREF
  __int64 v22; // [rsp+38h] [rbp-70h]
  void *ptr; // [rsp+40h] [rbp-68h]
  char *v24; // [rsp+48h] [rbp-60h]
  RBX::DataModelJob::TaskType taskType[2]; // [rsp+58h] [rbp-50h] BYREF
  _BYTE v26[72]; // [rsp+60h] [rbp-48h] BYREF

  v2 = RBX::Memory::setCurrentCategory(dword_2A0E0E0);
  rbx::signals::connection::disconnect(&this->connection);
  if ( this->useSubmitTask )
  {
    pi = this->weakDm.pn.pi_;
    if ( pi )
    {
      use_count = pi->use_count_;
      while ( use_count )
      {
        v5 = use_count;
        use_count = _InterlockedCompareExchange(&pi->use_count_, use_count + 1, use_count);
        if ( v5 == use_count )
        {
          px = (RBX::DataModel *)this->weakDm.px;
          if ( px )
          {
            v19.functor.bound_memfunc_ptr.obj_ptr = this->weakSelf.px;
            v7 = this->weakSelf.pn.pi_;
            v20 = v7;
            if ( v7 )
              _InterlockedAdd(&v7->weak_count_, 1u);
            std::vector<RBX::Reflection::Variant>::vector(
              (std::vector<RBX::Reflection::Variant> *)&v19,
              (const std::vector<RBX::Reflection::Variant> *)arguments);
            boost::bind<void,boost::weak_ptr<RBX::Reflection::TGenericSlotWrapper<RBX::Lua::WaitScriptSlot>>,std::vector<RBX::Reflection::Variant> const&,boost::weak_ptr<RBX::Reflection::TGenericSlotWrapper<RBX::Lua::WaitScriptSlot>>,std::vector<RBX::Reflection::Variant>>(
              v21,
              RBX::Lua::WaitScriptSlot::safeDoEventFire,
              &v19.functor.data + 16,
              &v19);
            boost::function<void ()(RBX::DataModel *)>::function<boost::_bi::bind_t<void,void (*)(boost::weak_ptr<RBX::Reflection::TGenericSlotWrapper<RBX::Lua::WaitScriptSlot>>,std::vector<RBX::Reflection::Variant> const&),boost::_bi::list2<boost::_bi::value<boost::weak_ptr<RBX::Reflection::TGenericSlotWrapper<RBX::Lua::WaitScriptSlot>>>,boost::_bi::value<std::vector<RBX::Reflection::Variant>>>>>(
              taskType,
              v21,
              0);
            RBX::DataModel::submitTask(px, v19, (RBX::DataModelJob::TaskType)taskType);
            if ( *(_QWORD *)taskType )
            {
              if ( (taskType[0] & 1) == 0 )
              {
                v8 = *(void (__fastcall **)(_BYTE *, _BYTE *, __int64))(*(_QWORD *)taskType & 0xFFFFFFFFFFFFFFFELL);
                if ( v8 )
                  v8(v26, v26, 2);
              }
              *(_QWORD *)taskType = 0;
            }
            v9 = (char *)ptr;
            if ( ptr )
            {
              v10 = v24;
              if ( v24 == ptr )
              {
                v12 = ptr;
              }
              else
              {
                do
                {
                  v11 = *((_QWORD *)v10 - 13);
                  if ( v11 )
                    (*(void (__fastcall **)(char *))(v11 + 16))(v10 - 96);
                  v10 -= 112;
                }
                while ( v9 != v10 );
                v12 = ptr;
              }
              v24 = v9;
              operator delete(v12);
            }
            v13 = v22;
            if ( v22 && !_InterlockedSub((volatile signed __int32 *)(v22 + 12), 1u) )
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 24LL))(v13);
            vtable = v19.vtable;
            if ( v19.vtable )
            {
              obj_ptr = (boost::detail::function::vtable_base *)v19.functor.obj_ptr;
              if ( v19.functor.obj_ptr == v19.vtable )
              {
                v17 = v19.vtable;
              }
              else
              {
                do
                {
                  manager = obj_ptr[-13].manager;
                  if ( manager )
                    (*((void (__fastcall **)(boost::detail::function::vtable_base *))manager + 2))(obj_ptr - 12);
                  obj_ptr -= 14;
                }
                while ( vtable != obj_ptr );
                v17 = v19.vtable;
              }
              v19.functor.obj_ptr = vtable;
              operator delete(v17);
            }
            v18 = v20;
            if ( v20 && !_InterlockedSub(&v20->weak_count_, 1u) )
              (*((void (__fastcall **)(boost::detail::sp_counted_base *))v18->_vptr$sp_counted_base + 3))(v18);
          }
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
  }
  else
  {
    RBX::Lua::WaitScriptSlot::doEventFire(this, arguments);
  }
  RBX::Memory::setCurrentCategory(v2);
}


// Address: 0x11a25e0 | Name: _ZN3RBX3Lua14WaitScriptSlot15safeDoEventFireEN5boost8weak_ptrINS_10Reflection19TGenericSlotWrapperIS1_EEEERKNSt3__16vectorINS4_7VariantENS8_9allocatorISA_EEEE
void __fastcall RBX::Lua::WaitScriptSlot::safeDoEventFire(
        boost::weak_ptr<RBX::Reflection::TGenericSlotWrapper<RBX::Lua::WaitScriptSlot> > weakSelf,
        const RBX::Reflection::EventArguments *arguments)
{
  volatile signed __int32 *v2; // rbx
  signed __int32 v3; // eax
  signed __int32 v4; // ett

  v2 = (volatile signed __int32 *)&weakSelf.px->slot.connection.weak_slot.p_->rbx::intrusive_ptr_target<rbx::signals::slot_base>;
  if ( v2 )
  {
    v3 = *((_DWORD *)v2 + 2);
    while ( v3 )
    {
      v4 = v3;
      v3 = _InterlockedCompareExchange(v2 + 2, v3 + 1, v3);
      if ( v4 == v3 )
      {
        weakSelf.px = (boost::weak_ptr<RBX::Reflection::TGenericSlotWrapper<RBX::Lua::WaitScriptSlot> >::element_type *)weakSelf.px->_vptr$GenericSlotWrapper;
        if ( weakSelf.px )
          RBX::Lua::WaitScriptSlot::doEventFire(&weakSelf.px->slot, weakSelf.pn.pi_);
        if ( !_InterlockedSub(v2 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *, boost::detail::sp_counted_base *, const RBX::Reflection::EventArguments *))(*(_QWORD *)v2 + 16LL))(
            v2,
            weakSelf.pn.pi_,
            arguments);
          if ( !_InterlockedSub(v2 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v2 + 24LL))(v2);
        }
        return;
      }
    }
  }
}


// Address: 0x11a2910 | Name: _ZN3RBX3Lua14WaitScriptSlot11doEventFireERKNSt3__16vectorINS_10Reflection7VariantENS2_9allocatorIS5_EEEE
void __fastcall RBX::Lua::WaitScriptSlot::doEventFire(
        RBX::Lua::WaitScriptSlot *this,
        const RBX::Reflection::EventArguments *arguments)
{
  RBX::Lua::detail::LiveThreadRef *v2; // rax
  RBX::Lua::detail::LiveThreadRef *px; // rbx
  int v4; // ebp
  RBX::ScriptContext *Context; // rax
  RBX::Lua::detail::LiveThreadRef *v6; // rbp
  RBX::Lua::detail::LiveThreadRef *v7; // [rsp+0h] [rbp-28h] BYREF

  v7 = v2;
  px = this->waitThread.liveThreadRef.px;
  _InterlockedAdd(&dword_29D54F0, 1u);
  if ( px )
  {
    _InterlockedAdd(&px->refs.v, 1u);
    if ( px->L )
    {
      v4 = RBX::Lua::LuaArguments::pushValues(arguments, px->L);
      Context = RBX::ScriptContext::getContext(px->L);
      v7 = px;
      _InterlockedAdd(&px->refs.v, 1u);
      RBX::ScriptContext::resume(Context, (RBX::Lua::ThreadRef)&v7, v4);
      v6 = v7;
      if ( v7 && !_InterlockedSub(&v7->refs.v, 1u) )
      {
        RBX::Lua::detail::LiveThreadRef::~LiveThreadRef(v6);
        operator delete(v6);
      }
      _InterlockedSub(&dword_29D54F0, 1u);
      RBX::Lua::lua_resetstack(px->L, 0);
    }
    if ( !_InterlockedSub(&px->refs.v, 1u) )
    {
      RBX::Lua::detail::LiveThreadRef::~LiveThreadRef(px);
      operator delete(px);
    }
  }
  _InterlockedSub(&dword_29D54F0, 1u);
}


// Address: 0x11a3270 | Name: _GLOBAL__sub_I_LuaSignalBridge.cpp
void __cdecl GLOBAL__sub_I_LuaSignalBridge_cpp()
{
  qword_2A0E0C0 = (__int64)boost::system::generic_category();
  qword_2A0E0C8 = (__int64)boost::system::generic_category();
  qword_2A0E0D0 = (__int64)boost::system::system_category();
  dword_2A0E0DC = FLog::RegisterLogGroup("LuaBridge", &byte_2A0E0D8, FastVarType::FASTVARTYPE_STATIC);
  dword_2A0E0E0 = RBX::Memory::registerCategory("internal/luasignal", RBX::Memory::DeveloperTag::DeveloperTag_Internal);
}


