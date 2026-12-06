// Address: 0x11afee0 | Name: _ZN3RBX6Script15setEmbeddedCodeERKNS_15ProtectedStringE
void __fastcall RBX::Script::setEmbeddedCode(RBX::Script *this, const RBX::ProtectedString *value)
{
  unsigned int v3; // r14d
  const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::ProtectedString>::rep_type,RBX::ProtectedString> *h; // rax
  const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::ProtectedString>::rep_type,RBX::ProtectedString> *v5; // rcx
  _WORD *v6; // rbp
  RBX::RuntimeScriptService *v7; // rbp
  RBX::RuntimeScriptService *v8; // rdi
  boost::flyweights::detail::refcounted_handle<const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::ProtectedString>::rep_type,RBX::ProtectedString> *,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::ProtectedString>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder> > v9; // [rsp+0h] [rbp-38h] BYREF
  boost::flyweights::detail::refcounted_handle<const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::ProtectedString>::rep_type,RBX::ProtectedString> *,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::ProtectedString>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder> > v10[2]; // [rsp+8h] [rbp-30h] BYREF
  __int64 v11; // [rsp+18h] [rbp-20h]

  if ( RBX::ProtectedString::operator!=(*((const RBX::ProtectedString **)this + 50), value) )
  {
    v3 = RBX::Memory::setCurrentCategory(dword_2A0EB94);
    boost::flyweights::detail::flyweight_core<boost::flyweights::detail::default_value_policy<RBX::ProtectedString>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder>::insert_value(
      (boost::multi_index::detail::hashed_index<boost::multi_index::identity<boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::ProtectedString>::rep_type,RBX::ProtectedString> >,boost::hash<RBX::ProtectedString>,std::equal_to<RBX::ProtectedString>,boost::multi_index::detail::nth_layer<1,boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::ProtectedString>::rep_type,RBX::ProtectedString>,boost::flyweights::hashed_factory_class<boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::ProtectedString>::rep_type,RBX::ProtectedString>,RBX::ProtectedString,mpl_::na,mpl_::na,mpl_::na>::index_list,std::allocator<boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::ProtectedString>::rep_type,RBX::ProtectedString> > >,boost::mpl::vector0<mpl_::na>,boost::multi_index::detail::hashed_unique_tag>::final_node_type **)&v9,
      value);
    h = v9.h;
    _InterlockedExchangeAdd((volatile signed __int32 *)v9.h + 16, 1u);
    v5 = (const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::ProtectedString>::rep_type,RBX::ProtectedString> *)*((_QWORD *)this + 50);
    *((_QWORD *)this + 50) = h;
    v10[0].h = v5;
    boost::flyweights::detail::refcounted_handle<boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::ProtectedString>::rep_type,RBX::ProtectedString> const*,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::ProtectedString>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder>>::~refcounted_handle(v10);
    boost::flyweights::detail::refcounted_handle<boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::ProtectedString>::rep_type,RBX::ProtectedString> const*,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::ProtectedString>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder>>::~refcounted_handle(&v9);
    if ( unk_4C24D4 )
      RBX::SharedString::getContents((const RBX::SharedString *)value + 6);
    RBX::Crypto::md5Hex((std::string *)v10);
    v6 = (_WORD *)((char *)this + 408);
    if ( (*((_BYTE *)this + 408) & 1) != 0 )
    {
      **((_BYTE **)this + 53) = 0;
      *((_QWORD *)this + 52) = 0;
    }
    else
    {
      *v6 = 0;
    }
    std::string::reserve((char *)this + 408, 0);
    *((_QWORD *)this + 53) = v11;
    *(_OWORD *)v6 = *(_OWORD *)&v10[0].h;
    v7 = RBX::BaseScript::computeNewWorkspace(this);
    v8 = (RBX::RuntimeScriptService *)*((_QWORD *)this + 45);
    if ( v8 != v7 )
    {
      if ( v8 )
      {
        *((_QWORD *)this + 45) = 0;
        RBX::RuntimeScriptService::releaseScript(v8, this);
      }
      *((_QWORD *)this + 45) = v7;
      if ( v7 )
        RBX::RuntimeScriptService::runScript(v7, this);
    }
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &RBX::Script::prop_EmbeddedSourceCode);
    RBX::Memory::setCurrentCategory(v3);
  }
}


// Address: 0x11b0060 | Name: _ZN3RBX10BaseScript11setDisabledEb
void __fastcall RBX::BaseScript::setDisabled(RBX::BaseScript *this, bool value)
{
  RBX::RuntimeScriptService *v3; // rax
  RBX::RuntimeScriptService *v4; // rdi
  RBX::RuntimeScriptService *v5; // r14

  if ( *((_BYTE *)this + 368) != value )
  {
    *((_BYTE *)this + 368) = value;
    v3 = RBX::BaseScript::computeNewWorkspace(this);
    v4 = (RBX::RuntimeScriptService *)*((_QWORD *)this + 45);
    if ( v4 != v3 )
    {
      v5 = v3;
      if ( v4 )
      {
        *((_QWORD *)this + 45) = 0;
        RBX::RuntimeScriptService::releaseScript(v4, this);
      }
      *((_QWORD *)this + 45) = v5;
      if ( v5 )
        RBX::RuntimeScriptService::runScript(v5, this);
    }
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &RBX::BaseScript::prop_Disabled);
  }
}


// Address: 0x11b00e0 | Name: _ZN3RBX10BaseScriptC2Ev
void __fastcall RBX::BaseScript::BaseScript(RBX::BaseScript *this)
{
  char v1; // [rsp+0h] [rbp-38h] BYREF
  char v2[11]; // [rsp+1h] [rbp-37h] BYREF
  int v3; // [rsp+Ch] [rbp-2Ch]
  void *ptr; // [rsp+10h] [rbp-28h]

  RBX::LuaSourceContainer::LuaSourceContainer(this);
  *(_QWORD *)this = &off_289FD28;
  *((_QWORD *)this + 3) = Class_getDescriptorPtr(this);
  *(_QWORD *)this = off_289F350;
  *((_QWORD *)this + 45) = 0;
  *((_WORD *)this + 184) = 0;
  *(_OWORD *)((char *)this + 376) = 0;
  *((_QWORD *)this + 49) = 0;
  v3 = 0;
  ptr = 0;
  v1 = 20;
  strcpy(v2, "BaseScript");
  RBX::Instance::setName((RBX::Instance *)this, (const std::string *)&v1);
  if ( (v1 & 1) != 0 )
    operator delete(ptr);
}


// Address: 0x11b01f0 | Name: _ZN3RBX6ScriptC2Ev
void __fastcall RBX::Script::Script(RBX::Script *this)
{
  _WORD *v1; // r15
  _BYTE v2[48]; // [rsp+0h] [rbp-38h] BYREF

  RBX::BaseScript::BaseScript(this);
  *(_QWORD *)this = &off_289FE80;
  *((_QWORD *)this + 3) = Class_getDescriptorPtr(this);
  *(_QWORD *)this = off_289F4B0;
  boost::flyweights::flyweight<RBX::ProtectedString,boost::parameter::void_,boost::parameter::void_,boost::parameter::void_,boost::parameter::void_,boost::parameter::void_>::flyweight(
    (boost::flyweights::flyweight<RBX::ProtectedString,boost::parameter::void_,boost::parameter::void_,boost::parameter::void_,boost::parameter::void_,boost::parameter::void_> *)this
  + 50);
  v1 = (_WORD *)((char *)this + 408);
  *(_OWORD *)((char *)this + 408) = 0;
  *((_QWORD *)this + 53) = 0;
  *(_OWORD *)&v2[8] = 0;
  v2[0] = 12;
  strcpy(&v2[1], "Script");
  (*(void (__fastcall **)(RBX::Script *, _BYTE *))(*(_QWORD *)this + 112LL))(this, v2);
  if ( (v2[0] & 1) != 0 )
    operator delete(*(void **)&v2[16]);
  if ( stru_2A0EB80.value )
  {
    if ( unk_4C24D4 )
      RBX::SharedString::getContents((const RBX::SharedString *)(*((_QWORD *)this + 50) + 48LL));
    RBX::Crypto::md5Hex((std::string *)v2);
    if ( (*(_BYTE *)v1 & 1) != 0 )
    {
      **((_BYTE **)this + 53) = 0;
      *((_QWORD *)this + 52) = 0;
    }
    else
    {
      *v1 = 0;
    }
    std::string::reserve((char *)this + 408, 0);
    *((_QWORD *)this + 53) = *(_QWORD *)&v2[16];
    *(_OWORD *)v1 = *(_OWORD *)v2;
  }
}


// Address: 0x11b03a0 | Name: _ZN3RBX6Script21computeHashFromSourceERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
std::string *__fastcall RBX::Script::computeHashFromSource(std::string *a1)
{
  RBX::Crypto::md5Hex(a1);
  return a1;
}


// Address: 0x11b03b0 | Name: _ZN3RBX11LocalScriptC2Ev
void __fastcall RBX::LocalScript::LocalScript(RBX::LocalScript *this)
{
  char v1; // [rsp+0h] [rbp-28h] BYREF
  __int64 v2; // [rsp+1h] [rbp-27h]
  _BYTE v3[7]; // [rsp+9h] [rbp-1Fh]
  void *ptr; // [rsp+10h] [rbp-18h]

  RBX::Script::Script(this);
  *(_QWORD *)this = &off_289FFE0;
  *((_QWORD *)this + 3) = Class_getDescriptorPtr(this);
  *(_QWORD *)this = off_289F648;
  *(_DWORD *)&v3[3] = 0;
  ptr = 0;
  v1 = 22;
  v2 = 0x7263536C61636F4CLL;
  *(_DWORD *)v3 = (_DWORD)&unk_747069;
  RBX::Instance::setName((RBX::Instance *)this, (const std::string *)&v1);
  if ( (v1 & 1) != 0 )
    operator delete(ptr);
}


// Address: 0x11b0460 | Name: _ZN3RBX10BaseScriptD0Ev
void __fastcall RBX::BaseScript::~BaseScript(RBX::BaseScript *this)
{
  RBX::Lua::WeakThreadRef::Node *v1; // r14

  *(_QWORD *)this = off_289F350;
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)this + 49);
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)this + 48);
  v1 = (RBX::Lua::WeakThreadRef::Node *)*((_QWORD *)this + 47);
  if ( v1 && !_InterlockedSub(&v1->refs.v, 1u) )
  {
    RBX::Lua::WeakThreadRef::Node::~Node(v1);
    operator delete(v1);
  }
  RBX::LuaSourceContainer::~LuaSourceContainer(this);
  operator delete(this);
}


// Address: 0x11b04d0 | Name: _ZN3RBX6ScriptD0Ev
void __fastcall RBX::Script::~Script(RBX::Script *this)
{
  RBX::Script::~Script(this);
  operator delete(this);
}


// Address: 0x11b04f0 | Name: _ZNK3RBX6Script15getEmbeddedCodeEv
const boost::flyweights::flyweight<RBX::ProtectedString,boost::parameter::void_,boost::parameter::void_,boost::parameter::void_,boost::parameter::void_,boost::parameter::void_> *__fastcall RBX::Script::getEmbeddedCode(
        const RBX::Script *this)
{
  return (const boost::flyweights::flyweight<RBX::ProtectedString,boost::parameter::void_,boost::parameter::void_,boost::parameter::void_,boost::parameter::void_,boost::parameter::void_> *)((char *)this + 400);
}


// Address: 0x11b0500 | Name: _ZN3RBX10BaseScript13restartScriptEv
void __fastcall RBX::BaseScript::restartScript(RBX::BaseScript *this)
{
  RBX::RuntimeScriptService *v2; // rax
  RBX::RuntimeScriptService *v3; // rdi
  RBX::RuntimeScriptService *v4; // r14

  v2 = RBX::BaseScript::computeNewWorkspace(this);
  v3 = (RBX::RuntimeScriptService *)*((_QWORD *)this + 45);
  if ( v3 != v2 )
  {
    v4 = v2;
    if ( v3 )
    {
      *((_QWORD *)this + 45) = 0;
      RBX::RuntimeScriptService::releaseScript(v3, this);
    }
    *((_QWORD *)this + 45) = v4;
    if ( v4 )
      RBX::RuntimeScriptService::runScript(v4, this);
  }
}


// Address: 0x11b0560 | Name: _ZN3RBX10BaseScript25hasCoreScriptReplacementsEv
bool __cdecl RBX::BaseScript::hasCoreScriptReplacements()
{
  char v0; // bl
  _BYTE v2[16]; // [rsp+0h] [rbp-38h] BYREF
  void *v3; // [rsp+10h] [rbp-28h]
  _BYTE v4[16]; // [rsp+18h] [rbp-20h] BYREF
  void *ptr; // [rsp+28h] [rbp-10h]

  if ( (xmmword_2A0EB98 & 1) != 0 )
  {
    if ( *((_QWORD *)&xmmword_2A0EB98 + 1) )
      goto LABEL_3;
    return 0;
  }
  if ( !((unsigned __int64)(unsigned __int8)xmmword_2A0EB98 >> 1) )
    return 0;
LABEL_3:
  v0 = 1;
  if ( !byte_2A0EBE0 )
  {
    RBX::utf8_decode(v4, &xmmword_2A0EB98);
    std::string::basic_string(v2, v4);
    if ( (v4[0] & 1) != 0 )
      operator delete(ptr);
    boost::filesystem::path::operator/=((boost::filesystem::path *)v2, "StarterScript.lua");
    v0 = (unsigned int)boost::filesystem::detail::status((const boost::filesystem::path *)v2, 0).m_value > boost::filesystem::file_type::file_not_found;
    if ( (v2[0] & 1) != 0 )
      operator delete(v3);
  }
  return v0;
}


// Address: 0x11b0630 | Name: _ZN3RBX10BaseScript17onScriptIdChangedEv
void __fastcall RBX::BaseScript::onScriptIdChanged(RBX::BaseScript *this)
{
  RBX::RuntimeScriptService *v2; // rax
  RBX::RuntimeScriptService *v3; // rdi
  RBX::RuntimeScriptService *v4; // r14

  *((_BYTE *)this + 369) = 0;
  v2 = RBX::BaseScript::computeNewWorkspace(this);
  v3 = (RBX::RuntimeScriptService *)*((_QWORD *)this + 45);
  if ( v3 != v2 )
  {
    v4 = v2;
    if ( v3 )
    {
      *((_QWORD *)this + 45) = 0;
      RBX::RuntimeScriptService::releaseScript(v3, this);
    }
    *((_QWORD *)this + 45) = v4;
    if ( v4 )
      RBX::RuntimeScriptService::runScript(v4, this);
  }
  RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &RBX::BaseScript::prop_SourceCodeId);
}


// Address: 0x11b06a0 | Name: _ZN3RBX10BaseScript19computeNewWorkspaceEv
RBX::RuntimeScriptService *__fastcall RBX::BaseScript::computeNewWorkspace(RBX::BaseScript *this)
{
  RBX::BaseScript *v2; // r14
  _QWORD *v3; // rbx
  char v4; // bp
  __int64 (__fastcall ***v5)(void *, RBX::BaseScript *); // rax
  char v6; // al
  RBX::BaseScript *i; // rax
  __int64 v8; // rbx
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax

  if ( *((_BYTE *)this + 368) )
    return 0;
  v2 = this;
  v3 = (_QWORD *)*((_QWORD *)this + 11);
  if ( !v3 )
    return 0;
  v4 = 0;
  do
  {
    v5 = (__int64 (__fastcall ***)(void *, RBX::BaseScript *))__dynamic_cast(
                                                                v3,
                                                                (const struct __class_type_info *)&`typeinfo for'RBX::Instance,
                                                                (const struct __class_type_info *)&`typeinfo for'RBX::IScriptFilter,
                                                                -2);
    if ( v5 )
      v4 = (**v5)(v5, this);
    v3 = (_QWORD *)v3[11];
    v6 = v4 & 1;
  }
  while ( v3 && !v6 );
  if ( !this || !v6 )
    return 0;
  for ( i = (RBX::BaseScript *)*((_QWORD *)this + 11); i; i = (RBX::BaseScript *)*((_QWORD *)i + 11) )
    v2 = i;
  v8 = *((_QWORD *)v2 + 3);
  DescriptorPtr = Class_getDescriptorPtr(0);
  if ( *(unsigned __int16 *)(v8 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
    return RBX::ServiceProvider::create<RBX::RuntimeScriptService>(v2);
  else
    return 0;
}


// Address: 0x11b0780 | Name: _ZN3RBX10BaseScript17onAncestorChangedERKNS_15AncestorChangedE
void __fastcall RBX::BaseScript::onAncestorChanged(RBX::BaseScript *this, const RBX::AncestorChanged *event)
{
  RBX::RuntimeScriptService *v3; // rax
  RBX::RuntimeScriptService *v4; // rdi
  RBX::RuntimeScriptService *v5; // r14

  RBX::Instance::onAncestorChanged((RBX::Instance *)this, event);
  v3 = RBX::BaseScript::computeNewWorkspace(this);
  v4 = (RBX::RuntimeScriptService *)*((_QWORD *)this + 45);
  if ( v4 != v3 )
  {
    v5 = v3;
    if ( v4 )
    {
      *((_QWORD *)this + 45) = 0;
      RBX::RuntimeScriptService::releaseScript(v4, this);
    }
    *((_QWORD *)this + 45) = v5;
    if ( v5 )
      RBX::RuntimeScriptService::runScript(v5, this);
  }
}


// Address: 0x11b07f0 | Name: _ZN3RBX10BaseScript17onServiceProviderEPNS_15ServiceProviderES2_
void __fastcall RBX::BaseScript::onServiceProvider(
        RBX::BaseScript *this,
        RBX::ServiceProvider *oldProvider,
        RBX::ServiceProvider *newProvider)
{
  RBX::RuntimeScriptService *v5; // rdi

  if ( oldProvider )
  {
    v5 = (RBX::RuntimeScriptService *)*((_QWORD *)this + 45);
    if ( v5 )
    {
      *((_QWORD *)this + 45) = 0;
      RBX::RuntimeScriptService::releaseScript(v5, this);
    }
  }
  RBX::LuaSourceContainer::onServiceProvider(this, oldProvider, newProvider);
}


// Address: 0x11b0840 | Name: _ZN3RBX10BaseScript11requestCodeEv
__int64 __fastcall RBX::BaseScript::requestCode(__int64 a1, RBX::BaseScript *this)
{
  const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::ProtectedString>::rep_type,RBX::ProtectedString> *v2; // rax
  const RBX::ProtectedString *CachedRemoteSource; // rax
  const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::ProtectedString>::rep_type,RBX::ProtectedString> *h; // rax
  boost::flyweights::detail::refcounted_handle<const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::ProtectedString>::rep_type,RBX::ProtectedString> *,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::ProtectedString>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder> > v6[3]; // [rsp+0h] [rbp-18h] BYREF

  v6[0].h = v2;
  if ( RBX::LuaSourceContainer::getCachedRemoteSourceLoadState(this) == 1 )
  {
    CachedRemoteSource = RBX::LuaSourceContainer::getCachedRemoteSource(this);
    boost::flyweights::detail::flyweight_core<boost::flyweights::detail::default_value_policy<RBX::ProtectedString>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder>::insert_value(
      (boost::multi_index::detail::hashed_index<boost::multi_index::identity<boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::ProtectedString>::rep_type,RBX::ProtectedString> >,boost::hash<RBX::ProtectedString>,std::equal_to<RBX::ProtectedString>,boost::multi_index::detail::nth_layer<1,boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::ProtectedString>::rep_type,RBX::ProtectedString>,boost::flyweights::hashed_factory_class<boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::ProtectedString>::rep_type,RBX::ProtectedString>,RBX::ProtectedString,mpl_::na,mpl_::na,mpl_::na>::index_list,std::allocator<boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::ProtectedString>::rep_type,RBX::ProtectedString> > >,boost::mpl::vector0<mpl_::na>,boost::multi_index::detail::hashed_unique_tag>::final_node_type **)v6,
      CachedRemoteSource);
    *(_BYTE *)a1 = 1;
    h = v6[0].h;
    *(boost::flyweights::detail::refcounted_handle<const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::ProtectedString>::rep_type,RBX::ProtectedString> *,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::ProtectedString>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder> > *)(a1 + 8) = v6[0];
    _InterlockedExchangeAdd((volatile signed __int32 *)h + 16, 1u);
    boost::flyweights::detail::refcounted_handle<boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::ProtectedString>::rep_type,RBX::ProtectedString> const*,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::ProtectedString>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder>>::~refcounted_handle(v6);
  }
  else
  {
    *(_BYTE *)a1 = 0;
    boost::flyweights::flyweight<RBX::ProtectedString,boost::parameter::void_,boost::parameter::void_,boost::parameter::void_,boost::parameter::void_,boost::parameter::void_>::flyweight((boost::flyweights::flyweight<RBX::ProtectedString,boost::parameter::void_,boost::parameter::void_,boost::parameter::void_,boost::parameter::void_,boost::parameter::void_> *)(a1 + 8));
  }
  return a1;
}


// Address: 0x11b08b0 | Name: _ZN3RBX6Script11requestCodeEv
__int64 __fastcall RBX::Script::requestCode(__int64 a1, RBX::Script *this)
{
  const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::ProtectedString>::rep_type,RBX::ProtectedString> *v2; // rax
  const RBX::ContentId *ScriptId; // rax
  unsigned __int64 v4; // rcx
  const RBX::ProtectedString *CachedRemoteSource; // rax
  const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::ProtectedString>::rep_type,RBX::ProtectedString> *h; // rax
  __int64 v7; // rax
  boost::flyweights::detail::refcounted_handle<const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::ProtectedString>::rep_type,RBX::ProtectedString> *,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::ProtectedString>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder> > v9[3]; // [rsp+0h] [rbp-18h] BYREF

  v9[0].h = v2;
  ScriptId = RBX::LuaSourceContainer::getScriptId(this);
  v4 = *(unsigned __int8 *)ScriptId;
  if ( (v4 & 1) != 0 )
  {
    if ( *((_QWORD *)ScriptId + 1) )
      goto LABEL_3;
LABEL_6:
    *(_BYTE *)a1 = 1;
    v7 = *((_QWORD *)this + 50);
    *(_QWORD *)(a1 + 8) = v7;
    _InterlockedExchangeAdd((volatile signed __int32 *)(v7 + 64), 1u);
    return a1;
  }
  if ( !(v4 >> 1) )
    goto LABEL_6;
LABEL_3:
  if ( RBX::LuaSourceContainer::getCachedRemoteSourceLoadState(this) == 1 )
  {
    CachedRemoteSource = RBX::LuaSourceContainer::getCachedRemoteSource(this);
    boost::flyweights::detail::flyweight_core<boost::flyweights::detail::default_value_policy<RBX::ProtectedString>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder>::insert_value(
      (boost::multi_index::detail::hashed_index<boost::multi_index::identity<boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::ProtectedString>::rep_type,RBX::ProtectedString> >,boost::hash<RBX::ProtectedString>,std::equal_to<RBX::ProtectedString>,boost::multi_index::detail::nth_layer<1,boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::ProtectedString>::rep_type,RBX::ProtectedString>,boost::flyweights::hashed_factory_class<boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::ProtectedString>::rep_type,RBX::ProtectedString>,RBX::ProtectedString,mpl_::na,mpl_::na,mpl_::na>::index_list,std::allocator<boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::ProtectedString>::rep_type,RBX::ProtectedString> > >,boost::mpl::vector0<mpl_::na>,boost::multi_index::detail::hashed_unique_tag>::final_node_type **)v9,
      CachedRemoteSource);
    *(_BYTE *)a1 = 1;
    h = v9[0].h;
    *(boost::flyweights::detail::refcounted_handle<const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::ProtectedString>::rep_type,RBX::ProtectedString> *,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::ProtectedString>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder> > *)(a1 + 8) = v9[0];
    _InterlockedExchangeAdd((volatile signed __int32 *)h + 16, 1u);
    boost::flyweights::detail::refcounted_handle<boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::ProtectedString>::rep_type,RBX::ProtectedString> const*,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::ProtectedString>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder>>::~refcounted_handle(v9);
  }
  else
  {
    *(_BYTE *)a1 = 0;
    boost::flyweights::flyweight<RBX::ProtectedString,boost::parameter::void_,boost::parameter::void_,boost::parameter::void_,boost::parameter::void_,boost::parameter::void_>::flyweight((boost::flyweights::flyweight<RBX::ProtectedString,boost::parameter::void_,boost::parameter::void_,boost::parameter::void_,boost::parameter::void_,boost::parameter::void_> *)(a1 + 8));
  }
  return a1;
}


// Address: 0x11b0960 | Name: _ZNK3RBX6Script11requestHashEv
const std::string *__fastcall RBX::Script::requestHash(const RBX::Script *this)
{
  const RBX::ContentId *ScriptId; // rax
  unsigned __int64 v2; // rcx

  ScriptId = RBX::LuaSourceContainer::getScriptId(this);
  v2 = *(unsigned __int8 *)ScriptId;
  if ( (v2 & 1) == 0 )
  {
    if ( v2 >> 1 )
      return RBX::LuaSourceContainer::requestHash(this);
    return (const RBX::Script *)((char *)this + 408);
  }
  if ( !*((_QWORD *)ScriptId + 1) )
    return (const RBX::Script *)((char *)this + 408);
  return RBX::LuaSourceContainer::requestHash(this);
}


// Address: 0x11b09a0 | Name: _ZNK3RBX6Script21getPersistentDataCostEv
int __fastcall RBX::Script::getPersistentDataCost(const RBX::Script *this)
{
  int PersistentDataCost; // ebp
  const RBX::ContentId *ScriptId; // rax
  unsigned __int64 v3; // rcx
  unsigned __int64 v4; // rcx
  int v5; // eax
  const RBX::SharedString *Contents; // rax
  unsigned __int64 h_low; // rcx
  const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *h; // rcx
  int v9; // ecx

  PersistentDataCost = RBX::Instance::getPersistentDataCost((const RBX::Instance *)this);
  ScriptId = RBX::LuaSourceContainer::getScriptId(this);
  v3 = *(unsigned __int8 *)ScriptId;
  if ( (v3 & 1) != 0 )
    v4 = *((_QWORD *)ScriptId + 1);
  else
    v4 = v3 >> 1;
  v5 = 0;
  if ( !v4 )
  {
    Contents = (const RBX::SharedString *)*((_QWORD *)this + 50);
    if ( unk_4C24D4 )
      Contents = (const RBX::SharedString *)RBX::SharedString::getContents(Contents + 6);
    h_low = LOBYTE(Contents->flyweight.h.h);
    if ( (h_low & 1) != 0 )
      h = Contents[1].flyweight.h.h;
    else
      h = (const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *)(h_low >> 1);
    v9 = (int)h / 100;
    v5 = 1;
    if ( v9 > 0 )
      v5 = v9;
  }
  return PersistentDataCost + v5;
}


// Address: 0x11b0a30 | Name: _ZN3RBX6Script17fireSourceChangedEv
void __fastcall RBX::Script::fireSourceChanged(RBX::Script *this)
{
  RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &RBX::Script::prop_EmbeddedSourceCode);
}


// Address: 0x11b0a40 | Name: _ZNK3RBX6Script24isPropertyHiddenInStudioEPKNS_10Reflection18PropertyDescriptorE
bool __fastcall RBX::Script::isPropertyHiddenInStudio(
        const RBX::Script *this,
        const RBX::Reflection::PropertyDescriptor *p)
{
  const RBX::ContentId *ScriptId; // rax
  unsigned __int64 v4; // rcx
  unsigned __int64 v5; // rcx

  if ( p != &RBX::BaseScript::prop_SourceCodeId )
    return 0;
  ScriptId = RBX::LuaSourceContainer::getScriptId(this);
  v4 = *(unsigned __int8 *)ScriptId;
  if ( (v4 & 1) != 0 )
    v5 = *((_QWORD *)ScriptId + 1);
  else
    v5 = v4 >> 1;
  return v5 == 0;
}


// Address: 0x11b0a70 | Name: _Z22Class_getDescriptorPtrPN3RBX11LocalScriptE
RBX::Reflection::ClassDescriptor *__fastcall Class_getDescriptorPtr(RBX::LocalScript *a1)
{
  RBX::Reflection::ClassDescriptor *result; // rax
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Reflection::ClassDescriptor::Attributes attributes; // [rsp+0h] [rbp-48h]
  int v4; // [rsp+19h] [rbp-2Fh]
  __int16 v5; // [rsp+1Dh] [rbp-2Bh]
  char v6; // [rsp+1Fh] [rbp-29h]
  unsigned __int64 v7; // [rsp+20h] [rbp-28h]
  __int64 v8; // [rsp+30h] [rbp-18h]

  result = qword_2A0ED68;
  if ( !qword_2A0ED68 )
  {
    if ( !(_BYTE)byte_2A0F0B0 )
    {
      if ( __cxa_guard_acquire(&byte_2A0F0B0) )
      {
        DescriptorPtr = Class_getDescriptorPtr((RBX::Script *)&byte_2A0F0B0);
        LOBYTE(v7) = 0;
        *(_DWORD *)((char *)&v7 + 1) = v4;
        *(_WORD *)((char *)&v7 + 5) = v5;
        HIBYTE(v7) = v6;
        LODWORD(v8) = 27;
        *(_QWORD *)&attributes.flags = v8;
        attributes.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)v7;
        RBX::Reflection::ClassDescriptor::ClassDescriptor(
          (RBX::Reflection::ClassDescriptor *)&unk_2A0ED70,
          DescriptorPtr,
          "LocalScript",
          0,
          attributes,
          RBX::Security::Permissions::None,
          &dword_2A0EB94);
        stru_2A0F0A8._vptr$ICreator = (int (**)(void))&off_289F838;
        RBX::Creatable<RBX::Instance>::setCreator(qword_2A0ED78, &stru_2A0F0A8);
        __cxa_atexit(
          (void (*)(void *))RBX::ClassRegistrar<RBX::LocalScript,true>::~ClassRegistrar,
          &unk_2A0ED70,
          &dso_handle);
        __cxa_guard_release(&byte_2A0F0B0);
      }
    }
    result = (RBX::Reflection::ClassDescriptor *)&unk_2A0ED70;
    qword_2A0ED68 = (RBX::Reflection::ClassDescriptor *)&unk_2A0ED70;
  }
  return result;
}


// Address: 0x11b0bd0 | Name: _Z16Class_getNamePtrPN3RBX11LocalScriptE
const RBX::Name *__fastcall Class_getNamePtr(RBX::LocalScript *a1)
{
  const RBX::Name *result; // rax

  result = qword_2A0F0B8;
  if ( !qword_2A0F0B8 )
  {
    result = (const RBX::Name *)*((_QWORD *)Class_getDescriptorPtr(a1) + 1);
    qword_2A0F0B8 = result;
  }
  return result;
}


// Address: 0x11b0c00 | Name: _Z22Class_getDescriptorPtrPN3RBX10BaseScriptE
RBX::Reflection::ClassDescriptor *__fastcall Class_getDescriptorPtr(RBX::BaseScript *a1)
{
  RBX::Reflection::ClassDescriptor *result; // rax
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Reflection::ClassDescriptor::Attributes attributes; // [rsp+0h] [rbp-48h]
  int v4; // [rsp+21h] [rbp-27h]
  __int16 v5; // [rsp+25h] [rbp-23h]
  char v6; // [rsp+27h] [rbp-21h]
  unsigned __int64 v7; // [rsp+28h] [rbp-20h]
  __int64 v8; // [rsp+38h] [rbp-10h]

  result = qword_2A0F0C8;
  if ( !qword_2A0F0C8 )
  {
    if ( !(_BYTE)byte_2A0F408 )
    {
      if ( __cxa_guard_acquire(&byte_2A0F408) )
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
          (RBX::Reflection::ClassDescriptor *)&unk_2A0F0D0,
          DescriptorPtr,
          (const char *)&stru_42B8FD.bucket + 1,
          0,
          attributes,
          RBX::Security::Permissions::None,
          &dword_2A0EB94);
        __cxa_atexit((void (*)(void *))RBX::Reflection::ClassDescriptor::~ClassDescriptor, &unk_2A0F0D0, &dso_handle);
        __cxa_guard_release(&byte_2A0F408);
      }
    }
    result = (RBX::Reflection::ClassDescriptor *)&unk_2A0F0D0;
    qword_2A0F0C8 = (RBX::Reflection::ClassDescriptor *)&unk_2A0F0D0;
  }
  return result;
}


// Address: 0x11b0cf0 | Name: _Z16Class_getNamePtrPN3RBX10BaseScriptE
const RBX::Name *__fastcall Class_getNamePtr(RBX::BaseScript *a1)
{
  const RBX::Name *result; // rax

  result = qword_2A0F410;
  if ( !qword_2A0F410 )
  {
    result = (const RBX::Name *)*((_QWORD *)Class_getDescriptorPtr(a1) + 1);
    qword_2A0F410 = result;
  }
  return result;
}


// Address: 0x11b0d20 | Name: _Z22Class_getDescriptorPtrPN3RBX6ScriptE
RBX::Reflection::ClassDescriptor *__fastcall Class_getDescriptorPtr(RBX::Script *a1)
{
  RBX::Reflection::ClassDescriptor *result; // rax
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Reflection::ClassDescriptor::Attributes attributes; // [rsp+0h] [rbp-48h]
  int v4; // [rsp+19h] [rbp-2Fh]
  __int16 v5; // [rsp+1Dh] [rbp-2Bh]
  char v6; // [rsp+1Fh] [rbp-29h]
  unsigned __int64 v7; // [rsp+20h] [rbp-28h]
  __int64 v8; // [rsp+30h] [rbp-18h]

  result = qword_2A0F420;
  if ( !qword_2A0F420 )
  {
    if ( !(_BYTE)byte_2A0F768 )
    {
      if ( __cxa_guard_acquire(&byte_2A0F768) )
      {
        DescriptorPtr = Class_getDescriptorPtr((RBX::BaseScript *)&byte_2A0F768);
        LOBYTE(v7) = 0;
        *(_DWORD *)((char *)&v7 + 1) = v4;
        *(_WORD *)((char *)&v7 + 5) = v5;
        HIBYTE(v7) = v6;
        LODWORD(v8) = 27;
        *(_QWORD *)&attributes.flags = v8;
        attributes.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)v7;
        RBX::Reflection::ClassDescriptor::ClassDescriptor(
          (RBX::Reflection::ClassDescriptor *)&unk_2A0F428,
          DescriptorPtr,
          "Script",
          0,
          attributes,
          RBX::Security::Permissions::None,
          &dword_2A0EB94);
        stru_2A0F760._vptr$ICreator = (int (**)(void))&off_289F8C8;
        RBX::Creatable<RBX::Instance>::setCreator(qword_2A0F430, &stru_2A0F760);
        __cxa_atexit(
          (void (*)(void *))RBX::ClassRegistrar<RBX::Script,true>::~ClassRegistrar,
          &unk_2A0F428,
          &dso_handle);
        __cxa_guard_release(&byte_2A0F768);
      }
    }
    result = (RBX::Reflection::ClassDescriptor *)&unk_2A0F428;
    qword_2A0F420 = (RBX::Reflection::ClassDescriptor *)&unk_2A0F428;
  }
  return result;
}


// Address: 0x11b0e80 | Name: _Z16Class_getNamePtrPN3RBX6ScriptE
const RBX::Name *__fastcall Class_getNamePtr(RBX::Script *a1)
{
  const RBX::Name *result; // rax

  result = qword_2A0F770;
  if ( !qword_2A0F770 )
  {
    result = (const RBX::Name *)*((_QWORD *)Class_getDescriptorPtr(a1) + 1);
    qword_2A0F770 = result;
  }
  return result;
}


// Address: 0x11b0eb0 | Name: _ZN3RBX6ScriptD2Ev
void __fastcall RBX::Script::~Script(RBX::Script *this)
{
  RBX::Lua::WeakThreadRef::Node *v1; // r14

  *(_QWORD *)this = off_289F4B0;
  if ( (*((_BYTE *)this + 408) & 1) != 0 )
    operator delete(*((void **)this + 53));
  boost::flyweights::detail::refcounted_handle<boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::ProtectedString>::rep_type,RBX::ProtectedString> const*,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::ProtectedString>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder>>::~refcounted_handle(
    (boost::flyweights::detail::refcounted_handle<const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::ProtectedString>::rep_type,RBX::ProtectedString> *,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::ProtectedString>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder> > *)this
  + 50);
  *(_QWORD *)this = off_289F350;
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)this + 49);
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)this + 48);
  v1 = (RBX::Lua::WeakThreadRef::Node *)*((_QWORD *)this + 47);
  if ( v1 && !_InterlockedSub(&v1->refs.v, 1u) )
  {
    RBX::Lua::WeakThreadRef::Node::~Node(v1);
    operator delete(v1);
  }
  RBX::LuaSourceContainer::~LuaSourceContainer(this);
}


// Address: 0x11b0f40 | Name: _ZN3RBX10BaseScriptD2Ev
void __fastcall RBX::BaseScript::~BaseScript(RBX::BaseScript *this)
{
  RBX::Lua::WeakThreadRef::Node *v1; // r14

  *(_QWORD *)this = off_289F350;
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)this + 49);
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)this + 48);
  v1 = (RBX::Lua::WeakThreadRef::Node *)*((_QWORD *)this + 47);
  if ( v1 && !_InterlockedSub(&v1->refs.v, 1u) )
  {
    RBX::Lua::WeakThreadRef::Node::~Node(v1);
    operator delete(v1);
  }
  RBX::LuaSourceContainer::~LuaSourceContainer(this);
}


// Address: 0x11b21e0 | Name: _GLOBAL__sub_I_Script.cpp
void __cdecl GLOBAL__sub_I_Script_cpp()
{
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // r14
  char *v1; // rbx
  const RBX::Reflection::Type *v2; // rax
  RBX::Reflection::ClassDescriptor *v3; // r14
  char *v4; // rbx
  const RBX::Reflection::Type *v5; // rax
  RBX::Reflection::ClassDescriptor *v6; // r14
  char *v7; // rbx
  const RBX::Reflection::Type *v8; // rax
  RBX::Reflection::ClassDescriptor *v9; // rax
  RBX::Reflection::PropertyDescriptor::Attributes attributes; // [rsp+0h] [rbp-58h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesa; // [rsp+0h] [rbp-58h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesb; // [rsp+0h] [rbp-58h]
  RBX::Reflection::PropertyDescriptor::Attributes v13; // [rsp+30h] [rbp-28h] BYREF
  RBX::Reflection::Descriptor::Attributes v14; // 0:r8.1,8:r9.8

  qword_2A0EB68 = (__int64)boost::system::generic_category();
  qword_2A0EB70 = (__int64)boost::system::generic_category();
  qword_2A0EB78 = (__int64)boost::system::system_category();
  stru_2A0EB80.value = 0;
  stru_2A0EB80.name = "InitialSourceHashConsistencyFix";
  dword_2A0EB90 = FLog::RegisterFlag("InitialSourceHashConsistencyFix", &stru_2A0EB80, FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2A0EB94 = RBX::Memory::registerCategory("lua/script", RBX::Memory::DeveloperTag::DeveloperTag_Script);
  xmmword_2A0EB98 = 0;
  qword_2A0EBA8 = 0;
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_2A0EB98, &dso_handle);
  xmmword_2A0EBB0 = 0;
  qword_2A0EBC0 = 0;
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_2A0EBB0, &dso_handle);
  xmmword_2A0EBC8 = 0;
  qword_2A0EBD8 = 0;
  __cxa_atexit((void (*)(void *))std::__vector_base<std::string>::~__vector_base, &xmmword_2A0EBC8, &dso_handle);
  DescriptorPtr = Class_getDescriptorPtr((RBX::Script *)std::__vector_base<std::string>::~__vector_base);
  v1 = (char *)operator new(0x28u);
  *(_QWORD *)v1 = &off_289FA18;
  *(_OWORD *)(v1 + 8) = (unsigned __int64)RBX::Script::getEmbeddedCodeSafe;
  *(_OWORD *)(v1 + 24) = (unsigned __int64)RBX::Script::setEmbeddedCode;
  v13.isDeprecated = 0;
  v13.preferred = 0;
  v13.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  v2 = RBX::Reflection::Type::getSingleton<RBX::ProtectedString>();
  *(_QWORD *)&attributes.flags = *(_QWORD *)&v13.flags;
  attributes.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)_mm_loadu_si128((const __m128i *)&v13);
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    &RBX::Script::prop_EmbeddedSourceCode.RBX::Reflection::TypedPropertyDescriptor<RBX::ProtectedString>,
    DescriptorPtr,
    v2,
    "Source",
    &stru_458781.gap0,
    RBX::Security::Permissions::Plugin,
    attributes,
    RBX::Security::Permissions::Plugin,
    0);
  RBX::Script::prop_EmbeddedSourceCode._vptr$Descriptor = (int (**)(void))&off_289DFE8;
  RBX::Script::prop_EmbeddedSourceCode.getset.__ptr_.__value_ = (RBX::Reflection::TypedPropertyDescriptor<RBX::ProtectedString>::GetSet *)v1;
  if ( (*(unsigned __int8 (__fastcall **)(char *))(*(_QWORD *)v1 + 24LL))(v1) )
    *((_BYTE *)&RBX::Script::prop_EmbeddedSourceCode.security + 4) &= 0xEBu;
  if ( (*((unsigned __int8 (__fastcall **)(const RBX::Reflection::PropDescriptor<RBX::Script,RBX::ProtectedString> *))RBX::Script::prop_EmbeddedSourceCode._vptr$Descriptor
        + 3))(&RBX::Script::prop_EmbeddedSourceCode) )
    *((_BYTE *)&RBX::Script::prop_EmbeddedSourceCode.security + 4) &= 0xF3u;
  RBX::Script::prop_EmbeddedSourceCode._vptr$Descriptor = (int (**)(void))&off_289F958;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<RBX::ProtectedString>::~TypedPropertyDescriptor,
    (void *)&RBX::Script::prop_EmbeddedSourceCode,
    &dso_handle);
  v3 = Class_getDescriptorPtr((RBX::BaseScript *)RBX::Reflection::TypedPropertyDescriptor<RBX::ProtectedString>::~TypedPropertyDescriptor);
  v4 = (char *)operator new(0x28u);
  *(_QWORD *)v4 = &off_289FB38;
  *(_OWORD *)(v4 + 8) = (unsigned __int64)RBX::LuaSourceContainer::getScriptId;
  *(__m128i *)(v4 + 24) = _mm_loadl_epi64((const __m128i *)&off_29D14D8);
  v13.isDeprecated = 0;
  v13.preferred = 0;
  v13.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  v5 = RBX::Reflection::Type::getSingleton<RBX::ContentId>();
  *(_QWORD *)&attributesa.flags = *(_QWORD *)&v13.flags;
  attributesa.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)_mm_loadu_si128((const __m128i *)&v13);
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    &RBX::BaseScript::prop_SourceCodeId.RBX::Reflection::TypedPropertyDescriptor<RBX::ContentId>,
    v3,
    v5,
    "LinkedSource",
    &stru_458781.gap0,
    RBX::Security::Permissions::None,
    attributesa,
    RBX::Security::Permissions::None,
    0);
  RBX::BaseScript::prop_SourceCodeId._vptr$Descriptor = (int (**)(void))&off_289ED98;
  RBX::BaseScript::prop_SourceCodeId.getset.__ptr_.__value_ = (RBX::Reflection::TypedPropertyDescriptor<RBX::ContentId>::GetSet *)v4;
  if ( (*(unsigned __int8 (__fastcall **)(char *))(*(_QWORD *)v4 + 24LL))(v4) )
    *((_BYTE *)&RBX::BaseScript::prop_SourceCodeId.security + 4) &= 0xEBu;
  if ( (*((unsigned __int8 (__fastcall **)(const RBX::Reflection::PropDescriptor<RBX::BaseScript,RBX::ContentId> *))RBX::BaseScript::prop_SourceCodeId._vptr$Descriptor
        + 3))(&RBX::BaseScript::prop_SourceCodeId) )
    *((_BYTE *)&RBX::BaseScript::prop_SourceCodeId.security + 4) &= 0xF3u;
  RBX::BaseScript::prop_SourceCodeId._vptr$Descriptor = (int (**)(void))&off_289FA78;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<RBX::ContentId>::~TypedPropertyDescriptor,
    (void *)&RBX::BaseScript::prop_SourceCodeId,
    &dso_handle);
  v6 = Class_getDescriptorPtr((RBX::BaseScript *)RBX::Reflection::TypedPropertyDescriptor<RBX::ContentId>::~TypedPropertyDescriptor);
  v7 = (char *)operator new(0x28u);
  *(_QWORD *)v7 = &off_289FC58;
  *(_OWORD *)(v7 + 8) = (unsigned __int64)RBX::BaseScript::getDisabled;
  *(_OWORD *)(v7 + 24) = (unsigned __int64)RBX::BaseScript::setDisabled;
  v13.isDeprecated = 0;
  v13.preferred = 0;
  v13.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  v8 = RBX::Reflection::Type::getSingleton<bool>();
  *(_QWORD *)&attributesb.flags = *(_QWORD *)&v13.flags;
  attributesb.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)_mm_loadu_si128((const __m128i *)&v13);
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    &RBX::BaseScript::prop_Disabled.RBX::Reflection::TypedPropertyDescriptor<bool>,
    v6,
    v8,
    "Disabled",
    "Behavior",
    RBX::Security::Permissions::None,
    attributesb,
    RBX::Security::Permissions::None,
    0);
  RBX::BaseScript::prop_Disabled._vptr$Descriptor = (int (**)(void))&off_2882CC8;
  RBX::BaseScript::prop_Disabled.getset.__ptr_.__value_ = (RBX::Reflection::TypedPropertyDescriptor<bool>::GetSet *)v7;
  if ( (*(unsigned __int8 (__fastcall **)(char *))(*(_QWORD *)v7 + 24LL))(v7) )
    *((_BYTE *)&RBX::BaseScript::prop_Disabled.security + 4) &= 0xEBu;
  if ( (*((unsigned __int8 (__fastcall **)(const RBX::Reflection::PropDescriptor<RBX::BaseScript,bool> *))RBX::BaseScript::prop_Disabled._vptr$Descriptor
        + 3))(&RBX::BaseScript::prop_Disabled) )
    *((_BYTE *)&RBX::BaseScript::prop_Disabled.security + 4) &= 0xF3u;
  RBX::BaseScript::prop_Disabled._vptr$Descriptor = (int (**)(void))&off_289FB98;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<bool>::~TypedPropertyDescriptor,
    (void *)&RBX::BaseScript::prop_Disabled,
    &dso_handle);
  v9 = Class_getDescriptorPtr((RBX::Script *)RBX::Reflection::TypedPropertyDescriptor<bool>::~TypedPropertyDescriptor);
  v14.isDeprecated = 0;
  v14.preferred = 0;
  RBX::Reflection::FunctionDescriptor::FunctionDescriptor(
    (RBX::Reflection::FunctionDescriptor *)RBX::Script::func_GetHash,
    v9,
    "GetHash",
    RBX::Security::Permissions::LocalUser,
    v14);
  RBX::Script::func_GetHash[0] = &off_289FCB8;
  xmmword_2A0ED58 = (unsigned __int64)RBX::Script::getHash;
  qword_2A0ED30 = (__int64)RBX::Reflection::Type::getSingleton<std::string>();
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::FunctionDescriptor::~FunctionDescriptor,
    RBX::Script::func_GetHash,
    &dso_handle);
  ((void (__fastcall *)(RBX::AutoClassRegistrar *))Class_getDescriptorPtr)(&autoClassRegistrar_0);
  ((void (__fastcall *)(RBX::AutoClassRegistrar *))Class_getDescriptorPtr)(&autoClassRegistrar_1);
  ((void (__fastcall *)(RBX::AutoClassRegistrar *))Class_getDescriptorPtr)(&autoClassRegistrar_2);
}


