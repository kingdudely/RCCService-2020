// Address: 0x11ae850 | Name: _ZNK3RBX12ModuleScript21getCoreScriptModifiedEv
bool __fastcall RBX::ModuleScript::getCoreScriptModified(const RBX::ModuleScript *this)
{
  return *((_BYTE *)this + 368);
}


// Address: 0x11ae9e0 | Name: _ZNK3RBX12ModuleScript15getConfidentialEv
bool __fastcall RBX::ModuleScript::getConfidential(const RBX::ModuleScript *this)
{
  return *((_BYTE *)this + 466);
}


// Address: 0x11ae9f0 | Name: _ZN3RBX12ModuleScript15setConfidentialEb
void __fastcall RBX::ModuleScript::setConfidential(RBX::ModuleScript *this, bool value)
{
  *((_BYTE *)this + 466) = value;
}


// Address: 0x11aeae0 | Name: _ZN3RBX12ModuleScriptD2Ev
void __fastcall RBX::ModuleScript::~ModuleScript(RBX::ModuleScript *this)
{
  _QWORD *v1; // r15
  __int64 v2; // r12
  _QWORD *v3; // rbx

  *(_QWORD *)this = off_289EBD0;
  v1 = (_QWORD *)*((_QWORD *)this + 64);
  if ( v1 )
  {
    if ( *((_QWORD *)this + 61) )
    {
      v2 = *((_QWORD *)this + 60);
      v3 = (_QWORD *)v1[v2];
      do
      {
        v1[v2] = *v3;
        RBX::ModuleScript::PerVMState::~PerVMState((RBX::ModuleScript::PerVMState *)(v3 + 3));
        operator delete(v3);
        --*((_QWORD *)this + 61);
        v3 = (_QWORD *)v1[v2];
      }
      while ( v3 );
      v1 = (_QWORD *)*((_QWORD *)this + 64);
    }
    operator delete(v1);
    *(_OWORD *)((char *)this + 504) = 0;
  }
  if ( (*((_BYTE *)this + 440) & 1) != 0 )
    operator delete(*((void **)this + 57));
  boost::flyweights::detail::refcounted_handle<boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> const*,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder>>::~refcounted_handle(
    (boost::flyweights::detail::refcounted_handle<const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder> > *)this
  + 54);
  boost::flyweights::detail::refcounted_handle<boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> const*,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder>>::~refcounted_handle(
    (boost::flyweights::detail::refcounted_handle<const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder> > *)this
  + 53);
  if ( (*((_BYTE *)this + 400) & 1) != 0 )
    operator delete(*((void **)this + 52));
  if ( (*((_BYTE *)this + 376) & 1) != 0 )
    operator delete(*((void **)this + 49));
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)this + 45);
  RBX::LuaSourceContainer::~LuaSourceContainer(this);
}


// Address: 0x11aebe0 | Name: _ZN3RBX12ModuleScriptD0Ev
void __fastcall RBX::ModuleScript::~ModuleScript(RBX::ModuleScript *this)
{
  RBX::ModuleScript::~ModuleScript(this);
  operator delete(this);
}


// Address: 0x11aec30 | Name: _ZNK3RBX12ModuleScript12askSetParentEPKNS_8InstanceE
bool __fastcall RBX::ModuleScript::askSetParent(const RBX::ModuleScript *this, const RBX::Instance *instance)
{
  return 1;
}


