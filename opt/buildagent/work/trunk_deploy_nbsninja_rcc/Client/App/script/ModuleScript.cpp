// Address: 0x11adc20 | Name: _ZNK3RBX12ModuleScript9getSourceEv
RBX::ModuleScript *__fastcall RBX::ModuleScript::getSource(RBX::ModuleScript *this, __int64 a2)
{
  RBX::ProtectedString::ProtectedString(this, (const RBX::ProtectedString *)(a2 + 376));
  return this;
}


// Address: 0x11adc40 | Name: _ZN3RBX12ModuleScript12setSourceLuaERKNS_15ProtectedStringE
void __fastcall RBX::ModuleScript::setSourceLua(RBX::ModuleScript *this, const RBX::ProtectedString *newSource)
{
  RBX::Security::Identity identity; // [rsp+8h] [rbp-20h] BYREF

  if ( !*((_BYTE *)this + 464)
    || (identity = RBX::Security::Context::current().identity,
        RBX::Security::Context::isInRole(&identity, RBX::Security::Permissions::RobloxScript)) )
  {
    RBX::ModuleScript::setSource(this, newSource);
  }
}


// Address: 0x11adc90 | Name: _ZN3RBX12ModuleScript21setCoreScriptModifiedEb
void __fastcall RBX::ModuleScript::setCoreScriptModified(RBX::ModuleScript *this, bool coreScriptModified)
{
  *((_BYTE *)this + 368) = coreScriptModified;
  RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &RBX::ModuleScript::prop_CoreScriptModified);
}


// Address: 0x11adcb0 | Name: _ZN3RBX12ModuleScriptC2Ev
void __fastcall RBX::ModuleScript::ModuleScript(RBX::ModuleScript *this)
{
  _WORD *v1; // r15
  __int128 v2; // [rsp+10h] [rbp-58h] BYREF
  void *ptr; // [rsp+20h] [rbp-48h]

  RBX::LuaSourceContainer::LuaSourceContainer(this);
  *(_QWORD *)this = &off_289F1F8;
  *((_QWORD *)this + 3) = Class_getDescriptorPtr(this);
  *(_QWORD *)this = off_289EBD0;
  *((_QWORD *)this + 45) = 0;
  *((_BYTE *)this + 368) = 0;
  RBX::ProtectedString::ProtectedString((RBX::ModuleScript *)((char *)this + 376));
  v1 = (_WORD *)((char *)this + 440);
  *((_BYTE *)this + 472) = 0;
  *(_OWORD *)((char *)this + 451) = 0;
  *(_OWORD *)((char *)this + 440) = 0;
  *((_OWORD *)this + 30) = 0x10u;
  *((_DWORD *)this + 124) = 1065353216;
  *(_OWORD *)((char *)this + 504) = 0;
  HIWORD(v2) = 0;
  ptr = 0;
  LOBYTE(v2) = 24;
  *(_QWORD *)((char *)&v2 + 1) = 0x6353656C75646F4DLL;
  *(_DWORD *)((char *)&v2 + 9) = 1953524082;
  BYTE13(v2) = 0;
  (*(void (__fastcall **)(RBX::ModuleScript *, __int128 *))(*(_QWORD *)this + 112LL))(this, &v2);
  if ( (v2 & 1) != 0 )
    operator delete(ptr);
  if ( stru_2A0EB80.value )
  {
    if ( unk_4C24D4 )
      RBX::SharedString::getContents((const RBX::SharedString *)this + 53);
    RBX::Crypto::md5Hex((std::string *)&v2);
    if ( (*(_BYTE *)v1 & 1) != 0 )
    {
      **((_BYTE **)this + 57) = 0;
      *((_QWORD *)this + 56) = 0;
    }
    else
    {
      *v1 = 0;
    }
    std::string::reserve((char *)this + 440, 0);
    *((_QWORD *)this + 57) = ptr;
    *(_OWORD *)v1 = v2;
  }
}


// Address: 0x11adf50 | Name: _ZN3RBX12ModuleScript10PerVMStateC2Ev
void __fastcall RBX::ModuleScript::PerVMState::PerVMState(RBX::ModuleScript::PerVMState *this)
{
  *(_QWORD *)this = off_289ED28;
  *((_DWORD *)this + 2) = 0;
  *((_OWORD *)this + 1) = 0;
  *((_DWORD *)this + 8) = -2;
  *(_OWORD *)((char *)this + 40) = 0;
  *((_QWORD *)this + 7) = 0;
}


// Address: 0x11adf80 | Name: _ZN3RBX12ModuleScript10PerVMStateD2Ev
void __fastcall RBX::ModuleScript::PerVMState::~PerVMState(RBX::ModuleScript::PerVMState *this)
{
  lua_State_0 *v2; // rdi
  int v3; // edx
  RBX::Lua::WeakThreadRef::Node *v4; // rdi
  RBX::Lua::WeakThreadRef::Node *v5; // rbx
  __int64 v6; // r15
  __int64 v7; // rbx
  __int64 v8; // rax
  void *v9; // rdi
  RBX::Lua::WeakThreadRef::Node *v10; // rbx

  *(_QWORD *)this = off_289ED28;
  if ( *((_DWORD *)this + 2) == 3 )
  {
    v2 = (lua_State_0 *)*((_QWORD *)this + 3);
    if ( v2 )
    {
      v3 = *((_DWORD *)this + 8);
      if ( v3 != -2 )
        luaL_unref(v2, -10000, v3);
    }
    *((_QWORD *)this + 3) = 0;
    *((_DWORD *)this + 8) = -2;
  }
  v4 = (RBX::Lua::WeakThreadRef::Node *)*((_QWORD *)this + 2);
  if ( v4 )
  {
    RBX::Lua::WeakThreadRef::Node::eraseAllRefs(v4);
    v5 = (RBX::Lua::WeakThreadRef::Node *)*((_QWORD *)this + 2);
    *((_QWORD *)this + 2) = 0;
    if ( v5 )
    {
      if ( !_InterlockedSub(&v5->refs.v, 1u) )
      {
        RBX::Lua::WeakThreadRef::Node::~Node(v5);
        operator delete(v5);
      }
    }
  }
  v6 = *((_QWORD *)this + 5);
  if ( v6 )
  {
    v7 = *((_QWORD *)this + 6);
    if ( v7 == v6 )
    {
      v9 = (void *)*((_QWORD *)this + 5);
    }
    else
    {
      do
      {
        v8 = *(_QWORD *)(v7 - 48);
        v7 -= 48;
        (*(void (__fastcall **)(__int64))(v8 + 8))(v7);
      }
      while ( v6 != v7 );
      v9 = (void *)*((_QWORD *)this + 5);
    }
    *((_QWORD *)this + 6) = v6;
    operator delete(v9);
  }
  v10 = (RBX::Lua::WeakThreadRef::Node *)*((_QWORD *)this + 2);
  if ( v10 )
  {
    if ( !_InterlockedSub(&v10->refs.v, 1u) )
    {
      RBX::Lua::WeakThreadRef::Node::~Node(v10);
      operator delete(v10);
    }
  }
}


// Address: 0x11ae080 | Name: _ZN3RBX12ModuleScript10PerVMState39releaseReferenceIfCompletedSuccessfullyEv
void __fastcall RBX::ModuleScript::PerVMState::releaseReferenceIfCompletedSuccessfully(
        RBX::ModuleScript::PerVMState *this)
{
  lua_State_0 *v2; // rdi
  int v3; // edx

  if ( *((_DWORD *)this + 2) == 3 )
  {
    v2 = (lua_State_0 *)*((_QWORD *)this + 3);
    if ( v2 )
    {
      v3 = *((_DWORD *)this + 8);
      if ( v3 != -2 )
        luaL_unref(v2, -10000, v3);
    }
    *((_QWORD *)this + 3) = 0;
    *((_DWORD *)this + 8) = -2;
  }
}


// Address: 0x11ae0c0 | Name: _ZN3RBX12ModuleScript10PerVMState26releaseScriptNodeIfPresentEv
void __fastcall RBX::ModuleScript::PerVMState::releaseScriptNodeIfPresent(RBX::ModuleScript::PerVMState *this)
{
  RBX::Lua::WeakThreadRef::Node *v2; // rdi
  RBX::Lua::WeakThreadRef::Node *v3; // r14

  v2 = (RBX::Lua::WeakThreadRef::Node *)*((_QWORD *)this + 2);
  if ( v2 )
  {
    RBX::Lua::WeakThreadRef::Node::eraseAllRefs(v2);
    v3 = (RBX::Lua::WeakThreadRef::Node *)*((_QWORD *)this + 2);
    *((_QWORD *)this + 2) = 0;
    if ( v3 )
    {
      if ( !_InterlockedSub(&v3->refs.v, 1u) )
      {
        RBX::Lua::WeakThreadRef::Node::~Node(v3);
        operator delete(v3);
      }
    }
  }
}


// Address: 0x11ae110 | Name: _ZN3RBX12ModuleScript10PerVMStateD0Ev
void __fastcall RBX::ModuleScript::PerVMState::~PerVMState(RBX::ModuleScript::PerVMState *this)
{
  RBX::ModuleScript::PerVMState::~PerVMState(this);
  operator delete(this);
}


// Address: 0x11ae130 | Name: _ZN3RBX12ModuleScript9setSourceERKNS_15ProtectedStringE
void __fastcall RBX::ModuleScript::setSource(RBX::ModuleScript *this, const RBX::ProtectedString *newSource)
{
  unsigned int v2; // r14d
  _WORD *v3; // rbp
  __int128 v4; // [rsp+0h] [rbp-38h] BYREF
  __int64 v5; // [rsp+10h] [rbp-28h]

  if ( RBX::ProtectedString::operator!=((RBX::ModuleScript *)((char *)this + 376), newSource) )
  {
    v2 = RBX::Memory::setCurrentCategory(dword_2A0EB94);
    RBX::ProtectedString::operator=((RBX::ModuleScript *)((char *)this + 376), newSource);
    if ( unk_4C24D4 )
      RBX::SharedString::getContents((const RBX::SharedString *)newSource + 6);
    RBX::Crypto::md5Hex((std::string *)&v4);
    v3 = (_WORD *)((char *)this + 440);
    if ( (*((_BYTE *)this + 440) & 1) != 0 )
    {
      **((_BYTE **)this + 57) = 0;
      *((_QWORD *)this + 56) = 0;
    }
    else
    {
      *v3 = 0;
    }
    std::string::reserve((char *)this + 440, 0);
    *((_QWORD *)this + 57) = v5;
    *(_OWORD *)v3 = v4;
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &RBX::ModuleScript::prop_Source);
    RBX::Memory::setCurrentCategory(v2);
  }
}


// Address: 0x11ae240 | Name: _ZNK3RBX12ModuleScript11requestHashEv
const std::string *__fastcall RBX::ModuleScript::requestHash(const RBX::ModuleScript *this)
{
  return (const RBX::ModuleScript *)((char *)this + 440);
}


// Address: 0x11ae250 | Name: _ZN3RBX12ModuleScript7vmStateEP9lua_State
RBX::ModuleScript::PerVMState *__fastcall RBX::ModuleScript::vmState(RBX::ModuleScript *this, lua_State *vm)
{
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<lua_State *const,RBX::ModuleScript::PerVMState> >,lua_State *,RBX::ModuleScript::PerVMState,boost::hash<lua_State *>,std::equal_to<lua_State *> > >::key_type v3; // [rsp+0h] [rbp-8h] BYREF

  v3 = vm;
  return (RBX::ModuleScript::PerVMState *)((char *)boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<lua_State * const,RBX::ModuleScript::PerVMState>>,lua_State *,RBX::ModuleScript::PerVMState,boost::hash<lua_State *>,std::equal_to<lua_State *>>>::operator[](
                                                     (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<lua_State *const,RBX::ModuleScript::PerVMState> >,lua_State *,RBX::ModuleScript::PerVMState,boost::hash<lua_State *>,std::equal_to<lua_State *> > > *)((char *)this + 472),
                                                     &v3)
                                         + 8);
}


// Address: 0x11ae270 | Name: _ZNK3RBX12ModuleScript10PerVMState22getResultRegistryIndexEv
int __fastcall RBX::ModuleScript::PerVMState::getResultRegistryIndex(const RBX::ModuleScript::PerVMState *this)
{
  return *((_DWORD *)this + 8);
}


// Address: 0x11ae280 | Name: _ZN3RBX12ModuleScript10PerVMState10setRunningEN5boost13intrusive_ptrINS_3Lua13WeakThreadRef4NodeEEE
void __fastcall RBX::ModuleScript::PerVMState::setRunning(
        RBX::ModuleScript::PerVMState *this,
        boost::intrusive_ptr<RBX::Lua::WeakThreadRef::Node> node)
{
  volatile signed __int32 *v2; // rax
  RBX::Lua::WeakThreadRef::Node *v3; // rbx

  *((_DWORD *)this + 2) = 1;
  v2 = *(volatile signed __int32 **)&node.px->refs.v;
  if ( *(_QWORD *)&node.px->refs.v )
    _InterlockedAdd(v2, 1u);
  v3 = (RBX::Lua::WeakThreadRef::Node *)*((_QWORD *)this + 2);
  *((_QWORD *)this + 2) = v2;
  if ( v3 )
  {
    if ( !_InterlockedSub(&v3->refs.v, 1u) )
    {
      RBX::Lua::WeakThreadRef::Node::~Node(v3);
      operator delete(v3);
    }
  }
}


// Address: 0x11ae2c0 | Name: _ZN3RBX12ModuleScript10PerVMState17setCompletedErrorEv
void __fastcall RBX::ModuleScript::PerVMState::setCompletedError(RBX::ModuleScript::PerVMState *this)
{
  RBX::Lua::WeakThreadRef::Node *v2; // rdi
  RBX::Lua::WeakThreadRef::Node *v3; // r14

  *((_DWORD *)this + 2) = 2;
  v2 = (RBX::Lua::WeakThreadRef::Node *)*((_QWORD *)this + 2);
  if ( v2 )
  {
    RBX::Lua::WeakThreadRef::Node::eraseAllRefs(v2);
    v3 = (RBX::Lua::WeakThreadRef::Node *)*((_QWORD *)this + 2);
    *((_QWORD *)this + 2) = 0;
    if ( v3 )
    {
      if ( !_InterlockedSub(&v3->refs.v, 1u) )
      {
        RBX::Lua::WeakThreadRef::Node::~Node(v3);
        operator delete(v3);
      }
    }
  }
}


// Address: 0x11ae320 | Name: _ZN3RBX12ModuleScript10PerVMState19setCompletedSuccessEP9lua_Statei
void __fastcall RBX::ModuleScript::PerVMState::setCompletedSuccess(
        RBX::ModuleScript::PerVMState *this,
        lua_State *globalStateContainingResult,
        int resultRegistryIndex)
{
  *((_DWORD *)this + 2) = 3;
  if ( !*((_QWORD *)this + 3) )
    *((_QWORD *)this + 3) = globalStateContainingResult;
  *((_DWORD *)this + 8) = resultRegistryIndex;
}


// Address: 0x11ae340 | Name: _ZNK3RBX12ModuleScript10PerVMState15getCurrentStateEv
RBX::ModuleScript::ScriptSetupState __fastcall RBX::ModuleScript::PerVMState::getCurrentState(
        const RBX::ModuleScript::PerVMState *this)
{
  return *((_DWORD *)this + 2);
}


// Address: 0x11ae350 | Name: _ZN3RBX12ModuleScript10PerVMState18addYieldedImporterENS_3Lua13WeakThreadRefE
void __fastcall RBX::ModuleScript::PerVMState::addYieldedImporter(
        RBX::ModuleScript::PerVMState *this,
        const RBX::Lua::WeakThreadRef *a2)
{
  RBX::Lua::WeakThreadRef *v3; // rdi

  v3 = (RBX::Lua::WeakThreadRef *)*((_QWORD *)this + 6);
  if ( v3 == *((RBX::Lua::WeakThreadRef **)this + 7) )
  {
    std::vector<RBX::Lua::WeakThreadRef>::__push_back_slow_path<RBX::Lua::WeakThreadRef const&>(
      (RBX::ModuleScript::PerVMState *)((char *)this + 40),
      a2);
  }
  else
  {
    RBX::Lua::WeakThreadRef::WeakThreadRef(v3, a2);
    *((_QWORD *)this + 6) += 48LL;
  }
}


// Address: 0x11ae380 | Name: _ZN3RBX12ModuleScript10PerVMState27getAndClearYieldedImportersEPNSt3__16vectorINS_3Lua13WeakThreadRefENS2_9allocatorIS5_EEEE
void __fastcall RBX::ModuleScript::PerVMState::getAndClearYieldedImporters(
        RBX::ModuleScript::PerVMState *this,
        std::vector<RBX::Lua::WeakThreadRef> *out)
{
  __int64 v2; // rax
  __int64 v3; // rax
  __int64 v4; // rax
  __int64 v5; // r15
  __int64 i; // rbx
  __int64 v7; // rax

  v2 = *(_QWORD *)out;
  *(_QWORD *)out = *((_QWORD *)this + 5);
  *((_QWORD *)this + 5) = v2;
  v3 = *((_QWORD *)out + 1);
  *((_QWORD *)out + 1) = *((_QWORD *)this + 6);
  *((_QWORD *)this + 6) = v3;
  v4 = *((_QWORD *)out + 2);
  *((_QWORD *)out + 2) = *((_QWORD *)this + 7);
  *((_QWORD *)this + 7) = v4;
  v5 = *((_QWORD *)this + 5);
  for ( i = *((_QWORD *)this + 6); v5 != i; (*(void (__fastcall **)(__int64))(v7 + 8))(i) )
  {
    v7 = *(_QWORD *)(i - 48);
    i -= 48;
  }
  *((_QWORD *)this + 6) = v5;
}


// Address: 0x11ae3f0 | Name: _ZN3RBX12ModuleScript20cleanupAndResetStateEN5boost8weak_ptrIS0_EE
void __fastcall RBX::ModuleScript::cleanupAndResetState(const boost::weak_ptr<RBX::ModuleScript> weakModule)
{
  volatile signed __int32 *v1; // r15
  signed __int32 v2; // eax
  signed __int32 v3; // ett
  _QWORD *v4; // rax
  _QWORD *i; // rbx

  v1 = (volatile signed __int32 *)*((_QWORD *)weakModule.px + 1);
  if ( v1 )
  {
    v2 = *((_DWORD *)v1 + 2);
    while ( v2 )
    {
      v3 = v2;
      v2 = _InterlockedCompareExchange(v1 + 2, v2 + 1, v2);
      if ( v3 == v2 )
      {
        v4 = *(_QWORD **)weakModule.px;
        if ( *(_QWORD *)weakModule.px )
        {
          if ( v4[61] )
          {
            for ( i = *(_QWORD **)(v4[64] + 8LL * v4[60]); i; i = (_QWORD *)*i )
              RBX::ModuleScript::PerVMState::cleanupAndResetState((RBX::ModuleScript::PerVMState *)(i + 3));
          }
        }
        if ( !_InterlockedSub(v1 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *, boost::detail::sp_counted_base *))(*(_QWORD *)v1 + 16LL))(
            v1,
            weakModule.pn.pi_);
          if ( !_InterlockedSub(v1 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v1 + 24LL))(v1);
        }
        return;
      }
    }
  }
}


// Address: 0x11ae4d0 | Name: _ZN3RBX12ModuleScript10PerVMState20cleanupAndResetStateEv
void __fastcall RBX::ModuleScript::PerVMState::cleanupAndResetState(RBX::ModuleScript::PerVMState *this)
{
  lua_State_0 *v2; // rdi
  int v3; // edx
  RBX::Lua::WeakThreadRef::Node *v4; // rdi
  RBX::Lua::WeakThreadRef::Node *v5; // rbx
  __int64 v6; // r15
  __int64 i; // rbx
  __int64 v8; // rax

  if ( *((_DWORD *)this + 2) == 3 )
  {
    v2 = (lua_State_0 *)*((_QWORD *)this + 3);
    if ( v2 )
    {
      v3 = *((_DWORD *)this + 8);
      if ( v3 != -2 )
        luaL_unref(v2, -10000, v3);
    }
    *((_QWORD *)this + 3) = 0;
    *((_DWORD *)this + 8) = -2;
  }
  v4 = (RBX::Lua::WeakThreadRef::Node *)*((_QWORD *)this + 2);
  if ( v4 )
  {
    RBX::Lua::WeakThreadRef::Node::eraseAllRefs(v4);
    v5 = (RBX::Lua::WeakThreadRef::Node *)*((_QWORD *)this + 2);
    *((_QWORD *)this + 2) = 0;
    if ( v5 )
    {
      if ( !_InterlockedSub(&v5->refs.v, 1u) )
      {
        RBX::Lua::WeakThreadRef::Node::~Node(v5);
        operator delete(v5);
      }
    }
  }
  v6 = *((_QWORD *)this + 5);
  for ( i = *((_QWORD *)this + 6); v6 != i; (*(void (__fastcall **)(__int64))(v8 + 8))(i) )
  {
    v8 = *(_QWORD *)(i - 48);
    i -= 48;
  }
  *((_QWORD *)this + 6) = v6;
  *((_DWORD *)this + 2) = 0;
}


// Address: 0x11ae580 | Name: _ZN3RBX12ModuleScript10resetStateEv
void __fastcall RBX::ModuleScript::resetState(RBX::ModuleScript *this)
{
  __int64 *i; // rbx
  RBX::Lua::WeakThreadRef::Node *v2; // rdi
  RBX::Lua::WeakThreadRef::Node *v3; // r14

  if ( *((_QWORD *)this + 61) )
  {
    for ( i = *(__int64 **)(*((_QWORD *)this + 64) + 8LL * *((_QWORD *)this + 60)); i; i = (__int64 *)*i )
    {
      *((_DWORD *)i + 14) = -2;
      v2 = (RBX::Lua::WeakThreadRef::Node *)i[5];
      if ( v2 )
      {
        RBX::Lua::WeakThreadRef::Node::eraseAllRefs(v2);
        v3 = (RBX::Lua::WeakThreadRef::Node *)i[5];
        i[5] = 0;
        if ( v3 )
        {
          if ( !_InterlockedSub(&v3->refs.v, 1u) )
          {
            RBX::Lua::WeakThreadRef::Node::~Node(v3);
            operator delete(v3);
          }
        }
      }
      *((_DWORD *)i + 8) = 0;
    }
  }
}


// Address: 0x11ae610 | Name: _ZN3RBX12ModuleScript10PerVMState10resetStateEv
void __fastcall RBX::ModuleScript::PerVMState::resetState(RBX::ModuleScript::PerVMState *this)
{
  RBX::Lua::WeakThreadRef::Node *v2; // rdi
  RBX::Lua::WeakThreadRef::Node *v3; // r14

  *((_DWORD *)this + 8) = -2;
  v2 = (RBX::Lua::WeakThreadRef::Node *)*((_QWORD *)this + 2);
  if ( v2 )
  {
    RBX::Lua::WeakThreadRef::Node::eraseAllRefs(v2);
    v3 = (RBX::Lua::WeakThreadRef::Node *)*((_QWORD *)this + 2);
    *((_QWORD *)this + 2) = 0;
    if ( v3 )
    {
      if ( !_InterlockedSub(&v3->refs.v, 1u) )
      {
        RBX::Lua::WeakThreadRef::Node::~Node(v3);
        operator delete(v3);
      }
    }
  }
  *((_DWORD *)this + 2) = 0;
}


// Address: 0x11ae670 | Name: _ZN3RBX12ModuleScript17onScriptIdChangedEv
void __fastcall RBX::ModuleScript::onScriptIdChanged(RBX::ModuleScript *this)
{
  RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &RBX::ModuleScript::prop_LinkedSource);
}


// Address: 0x11ae680 | Name: _ZN3RBX12ModuleScript17fireSourceChangedEv
void __fastcall RBX::ModuleScript::fireSourceChanged(RBX::ModuleScript *this)
{
  RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &RBX::ModuleScript::prop_Source);
}


// Address: 0x11ae690 | Name: _ZN3RBX12ModuleScript10PerVMState27reassignResultRegistryIndexEi
void __fastcall RBX::ModuleScript::PerVMState::reassignResultRegistryIndex(
        RBX::ModuleScript::PerVMState *this,
        int result)
{
  lua_State_0 *v3; // rdi
  int v4; // edx

  v3 = (lua_State_0 *)*((_QWORD *)this + 3);
  if ( v3 )
  {
    v4 = *((_DWORD *)this + 8);
    if ( v4 != -2 )
      luaL_unref(v3, -10000, v4);
  }
  *((_DWORD *)this + 8) = result;
}


// Address: 0x11ae6c0 | Name: _Z22Class_getDescriptorPtrPN3RBX12ModuleScriptE
RBX::Reflection::ClassDescriptor *__fastcall Class_getDescriptorPtr(RBX::ModuleScript *a1)
{
  RBX::Reflection::ClassDescriptor *result; // rax
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Reflection::ClassDescriptor::Attributes attributes; // [rsp+0h] [rbp-48h]
  int v4; // [rsp+19h] [rbp-2Fh]
  __int16 v5; // [rsp+1Dh] [rbp-2Bh]
  char v6; // [rsp+1Fh] [rbp-29h]
  unsigned __int64 v7; // [rsp+20h] [rbp-28h]
  __int64 v8; // [rsp+30h] [rbp-18h]

  result = qword_2A0E808;
  if ( !qword_2A0E808 )
  {
    if ( !(_BYTE)byte_2A0EB50 )
    {
      if ( __cxa_guard_acquire(&byte_2A0EB50) )
      {
        DescriptorPtr = Class_getDescriptorPtr(0);
        LOBYTE(v7) = 0;
        *(_DWORD *)((char *)&v7 + 1) = v4;
        *(_WORD *)((char *)&v7 + 5) = v5;
        HIBYTE(v7) = v6;
        LODWORD(v8) = 27;
        *(_QWORD *)&attributes.flags = v8;
        attributes.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)v7;
        RBX::Reflection::ClassDescriptor::ClassDescriptor(
          (RBX::Reflection::ClassDescriptor *)&unk_2A0E810,
          DescriptorPtr,
          "ModuleScript",
          0,
          attributes,
          RBX::Security::Permissions::None,
          &dword_2A0EB94);
        stru_2A0EB48._vptr$ICreator = (int (**)(void))&off_289EE58;
        RBX::Creatable<RBX::Instance>::setCreator(qword_2A0E818, &stru_2A0EB48);
        __cxa_atexit(
          (void (*)(void *))RBX::ClassRegistrar<RBX::ModuleScript,true>::~ClassRegistrar,
          &unk_2A0E810,
          &dso_handle);
        __cxa_guard_release(&byte_2A0EB50);
      }
    }
    result = (RBX::Reflection::ClassDescriptor *)&unk_2A0E810;
    qword_2A0E808 = (RBX::Reflection::ClassDescriptor *)&unk_2A0E810;
  }
  return result;
}


// Address: 0x11ae820 | Name: _Z16Class_getNamePtrPN3RBX12ModuleScriptE
const RBX::Name *__fastcall Class_getNamePtr(RBX::ModuleScript *a1)
{
  const RBX::Name *result; // rax

  result = qword_2A0EB58;
  if ( !qword_2A0EB58 )
  {
    result = (const RBX::Name *)*((_QWORD *)Class_getDescriptorPtr(a1) + 1);
    qword_2A0EB58 = result;
  }
  return result;
}


// Address: 0x11afae0 | Name: _GLOBAL__sub_I_ModuleScript.cpp
void __cdecl GLOBAL__sub_I_ModuleScript_cpp()
{
  RBX::ModuleScript *v0; // rdi
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // r14
  char *v2; // rbx
  const RBX::Reflection::Type *v3; // rax
  RBX::Reflection::ClassDescriptor *v4; // r14
  char *v5; // rbx
  const RBX::Reflection::Type *v6; // rax
  RBX::Reflection::PropertyDescriptor::Attributes attributes; // [rsp+0h] [rbp-68h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesa; // [rsp+0h] [rbp-68h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesb; // [rsp+0h] [rbp-68h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesc; // [rsp+0h] [rbp-68h]
  RBX::Reflection::PropertyDescriptor::Attributes v11; // [rsp+28h] [rbp-40h] BYREF
  RBX::Reflection::PropertyDescriptor::Attributes flags; // [rsp+40h] [rbp-28h]

  qword_2A0E690 = (__int64)boost::system::generic_category();
  qword_2A0E698 = (__int64)boost::system::generic_category();
  qword_2A0E6A0 = (__int64)boost::system::system_category();
  DescriptorPtr = Class_getDescriptorPtr(v0);
  v2 = (char *)operator new(0x28u);
  *(_QWORD *)v2 = &off_289EF48;
  *(_OWORD *)(v2 + 8) = (unsigned __int64)RBX::ModuleScript::getSource;
  *(_OWORD *)(v2 + 24) = (unsigned __int64)RBX::ModuleScript::setSourceLua;
  v11.isDeprecated = 0;
  v11.preferred = 0;
  v11.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  v3 = RBX::Reflection::Type::getSingleton<RBX::ProtectedString>();
  *(_QWORD *)&attributes.flags = *(_QWORD *)&v11.flags;
  attributes.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)_mm_loadu_si128((const __m128i *)&v11);
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    &RBX::ModuleScript::prop_Source.RBX::Reflection::TypedPropertyDescriptor<RBX::ProtectedString>,
    DescriptorPtr,
    v3,
    "Source",
    &stru_458781.gap0,
    RBX::Security::Permissions::Plugin,
    attributes,
    RBX::Security::Permissions::Plugin,
    0);
  RBX::ModuleScript::prop_Source._vptr$Descriptor = (int (**)(void))&off_289DFE8;
  RBX::ModuleScript::prop_Source.getset.__ptr_.__value_ = (RBX::Reflection::TypedPropertyDescriptor<RBX::ProtectedString>::GetSet *)v2;
  if ( (*(unsigned __int8 (__fastcall **)(char *))(*(_QWORD *)v2 + 24LL))(v2) )
    *((_BYTE *)&RBX::ModuleScript::prop_Source.security + 4) &= 0xEBu;
  if ( (*((unsigned __int8 (__fastcall **)(const RBX::Reflection::PropDescriptor<RBX::ModuleScript,RBX::ProtectedString> *))RBX::ModuleScript::prop_Source._vptr$Descriptor
        + 3))(&RBX::ModuleScript::prop_Source) )
    *((_BYTE *)&RBX::ModuleScript::prop_Source.security + 4) &= 0xF3u;
  RBX::ModuleScript::prop_Source._vptr$Descriptor = (int (**)(void))&off_289EE88;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<RBX::ProtectedString>::~TypedPropertyDescriptor,
    (void *)&RBX::ModuleScript::prop_Source,
    &dso_handle);
  v11.isDeprecated = 0;
  v11.preferred = 0;
  v11.flags = RBX::Reflection::PropertyDescriptor::Functionality::EDITOR_ONLY;
  flags.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::ModuleScript::setCoreScriptModified;
  *(_QWORD *)&attributesa.flags = *(_QWORD *)&v11.isDeprecated;
  attributesa.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::ModuleScript::setCoreScriptModified;
  RBX::Reflection::PropDescriptor<RBX::ModuleScript,bool>::PropDescriptor<bool (RBX::ModuleScript::*)(void)const,void (RBX::ModuleScript::*)(bool)>(
    (RBX::Reflection::PropDescriptor<RBX::ModuleScript,bool> *)&RBX::ModuleScript::prop_CoreScriptModified,
    "CoreScriptModified",
    &stru_458781.gap0,
    RBX::ModuleScript::getCoreScriptModified,
    0,
    RBX::Security::Permissions::RobloxEngine,
    attributesa,
    0,
    *(__int64 *)&v11.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<bool>::~TypedPropertyDescriptor,
    (void *)&RBX::ModuleScript::prop_CoreScriptModified,
    &dso_handle);
  v4 = Class_getDescriptorPtr((RBX::ModuleScript *)RBX::Reflection::TypedPropertyDescriptor<bool>::~TypedPropertyDescriptor);
  v5 = (char *)operator new(0x28u);
  *(_QWORD *)v5 = &off_289F188;
  *(_OWORD *)(v5 + 8) = (unsigned __int64)RBX::LuaSourceContainer::getScriptId;
  *(__m128i *)(v5 + 24) = _mm_loadl_epi64((const __m128i *)&off_29D14D8);
  v11.isDeprecated = 0;
  v11.preferred = 0;
  v11.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  v6 = RBX::Reflection::Type::getSingleton<RBX::ContentId>();
  *(_QWORD *)&attributesb.flags = *(_QWORD *)&v11.flags;
  attributesb.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)_mm_loadu_si128((const __m128i *)&v11);
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    &RBX::ModuleScript::prop_LinkedSource.RBX::Reflection::TypedPropertyDescriptor<RBX::ContentId>,
    v4,
    v6,
    "LinkedSource",
    &stru_458781.gap0,
    RBX::Security::Permissions::None,
    attributesb,
    RBX::Security::Permissions::None,
    0);
  RBX::ModuleScript::prop_LinkedSource._vptr$Descriptor = (int (**)(void))&off_289ED98;
  RBX::ModuleScript::prop_LinkedSource.getset.__ptr_.__value_ = (RBX::Reflection::TypedPropertyDescriptor<RBX::ContentId>::GetSet *)v5;
  if ( (*(unsigned __int8 (__fastcall **)(char *))(*(_QWORD *)v5 + 24LL))(v5) )
    *((_BYTE *)&RBX::ModuleScript::prop_LinkedSource.security + 4) &= 0xEBu;
  if ( (*((unsigned __int8 (__fastcall **)(const RBX::Reflection::PropDescriptor<RBX::ModuleScript,RBX::ContentId> *))RBX::ModuleScript::prop_LinkedSource._vptr$Descriptor
        + 3))(&RBX::ModuleScript::prop_LinkedSource) )
    *((_BYTE *)&RBX::ModuleScript::prop_LinkedSource.security + 4) &= 0xF3u;
  RBX::ModuleScript::prop_LinkedSource._vptr$Descriptor = (int (**)(void))&off_289F0C8;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<RBX::ContentId>::~TypedPropertyDescriptor,
    (void *)&RBX::ModuleScript::prop_LinkedSource,
    &dso_handle);
  v11.isDeprecated = 0;
  v11.preferred = 0;
  v11.flags = RBX::Reflection::PropertyDescriptor::Functionality::ALWAYS_CLONE;
  flags.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::ModuleScript::setConfidential;
  *(_QWORD *)&attributesc.flags = *(_QWORD *)&v11.isDeprecated;
  attributesc.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::ModuleScript::setConfidential;
  RBX::Reflection::PropDescriptor<RBX::ModuleScript,bool>::PropDescriptor<bool (RBX::ModuleScript::*)(void)const,void (RBX::ModuleScript::*)(bool)>(
    (RBX::Reflection::PropDescriptor<RBX::ModuleScript,bool> *)&RBX::ModuleScript::prop_Confidential,
    "Confidential",
    &stru_458781.gap0,
    RBX::ModuleScript::getConfidential,
    0,
    RBX::Security::Permissions::RobloxEngine,
    attributesc,
    0,
    *(__int64 *)&v11.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<bool>::~TypedPropertyDescriptor,
    (void *)&RBX::ModuleScript::prop_Confidential,
    &dso_handle);
  ((void (__fastcall *)(RBX::AutoClassRegistrar *))Class_getDescriptorPtr)(&autoClassRegistrar_0);
}


