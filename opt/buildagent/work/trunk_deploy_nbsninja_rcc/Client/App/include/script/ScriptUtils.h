// Address: 0xfd2310 | Name: _ZN3RBX27getScriptSourceFromInstanceEPNS_8InstanceE
boost::optional<RBX::ProtectedString> *__fastcall RBX::getScriptSourceFromInstance(
        boost::optional<RBX::ProtectedString> *__return_ptr retstr,
        RBX::Instance *instance)
{
  const RBX::Reflection::ClassDescriptor *descriptor; // rbx
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  const RBX::Reflection::ClassDescriptor *v5; // rbx
  RBX::Reflection::ClassDescriptor *v6; // rax
  const RBX::ContentId *ScriptId; // rax
  unsigned __int64 v8; // rcx
  const RBX::ContentId *v9; // rax
  unsigned __int64 v10; // rcx
  const RBX::ProtectedString *h; // rsi
  boost::optional_detail::optional_base<RBX::ProtectedString>::storage_type *p_m_storage; // rdi
  const RBX::ProtectedString *CachedRemoteSource; // rax
  _BYTE v15[16]; // [rsp+8h] [rbp-60h] BYREF
  void *v16; // [rsp+18h] [rbp-50h]
  char v17; // [rsp+20h] [rbp-48h]
  void *ptr; // [rsp+30h] [rbp-38h]
  boost::flyweights::detail::refcounted_handle<const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder> > v19; // [rsp+38h] [rbp-30h] BYREF
  boost::flyweights::detail::refcounted_handle<const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder> > v20; // [rsp+40h] [rbp-28h] BYREF

  if ( !instance )
    goto LABEL_4;
  descriptor = instance->descriptor;
  DescriptorPtr = Class_getDescriptorPtr(0);
  if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
  {
    ScriptId = RBX::LuaSourceContainer::getScriptId((const RBX::LuaSourceContainer *)instance);
    v8 = *(unsigned __int8 *)ScriptId;
    if ( (v8 & 1) != 0 )
    {
      if ( *((_QWORD *)ScriptId + 1) )
        goto LABEL_14;
    }
    else if ( v8 >> 1 )
    {
      goto LABEL_14;
    }
    h = RBX::Script::getEmbeddedCode((const RBX::Script *)instance)->h.h;
    retstr->m_initialized = 0;
    p_m_storage = &retstr->m_storage;
LABEL_15:
    RBX::ProtectedString::ProtectedString((RBX::ProtectedString *)p_m_storage, h);
    retstr->m_initialized = 1;
    return retstr;
  }
  v5 = instance->descriptor;
  v6 = Class_getDescriptorPtr(0);
  if ( *((unsigned __int16 *)v5 + 363) - (unsigned int)*((unsigned __int16 *)v6 + 363) > *((unsigned __int16 *)v6 + 364) )
  {
LABEL_4:
    retstr->m_initialized = 0;
    return retstr;
  }
  v9 = RBX::LuaSourceContainer::getScriptId((const RBX::LuaSourceContainer *)instance);
  v10 = *(unsigned __int8 *)v9;
  if ( (v10 & 1) != 0 )
  {
    if ( !*((_QWORD *)v9 + 1) )
      goto LABEL_17;
    goto LABEL_14;
  }
  if ( v10 >> 1 )
  {
LABEL_14:
    CachedRemoteSource = RBX::LuaSourceContainer::getCachedRemoteSource((const RBX::LuaSourceContainer *)instance);
    retstr->m_initialized = 0;
    p_m_storage = &retstr->m_storage;
    h = CachedRemoteSource;
    goto LABEL_15;
  }
LABEL_17:
  RBX::ModuleScript::getSource((RBX::ModuleScript *)v15);
  retstr->m_initialized = 0;
  RBX::ProtectedString::ProtectedString((RBX::ProtectedString *)&retstr->m_storage, (RBX::ProtectedString *)v15);
  retstr->m_initialized = 1;
  boost::flyweights::detail::refcounted_handle<boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> const*,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder>>::~refcounted_handle(&v20);
  boost::flyweights::detail::refcounted_handle<boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> const*,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder>>::~refcounted_handle(&v19);
  if ( (v17 & 1) != 0 )
    operator delete(ptr);
  if ( (v15[0] & 1) != 0 )
    operator delete(v16);
  return retstr;
}


