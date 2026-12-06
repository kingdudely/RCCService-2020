// Address: 0x11a32d0 | Name: _ZNK3RBX18LuaSourceContainer21getCachedRemoteSourceEv
const RBX::ProtectedString *__fastcall RBX::LuaSourceContainer::getCachedRemoteSource(
        const RBX::LuaSourceContainer *this)
{
  return (const RBX::LuaSourceContainer *)((char *)this + 256);
}


// Address: 0x11a32e0 | Name: _ZN3RBX18LuaSourceContainer21setCachedRemoteSourceERKNS_15ProtectedStringE
void __fastcall RBX::LuaSourceContainer::setCachedRemoteSource(
        RBX::LuaSourceContainer *this,
        const RBX::ProtectedString *value)
{
  if ( RBX::ProtectedString::operator!=(value, (RBX::LuaSourceContainer *)((char *)this + 256)) )
  {
    RBX::ProtectedString::operator=((RBX::LuaSourceContainer *)((char *)this + 256), value);
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &prop_CachedRemoteSource);
  }
}


// Address: 0x11a3330 | Name: _ZNK3RBX18LuaSourceContainer30getCachedRemoteSourceLoadStateEv
int __fastcall RBX::LuaSourceContainer::getCachedRemoteSourceLoadState(const RBX::LuaSourceContainer *this)
{
  return *((_DWORD *)this + 80);
}


// Address: 0x11a3340 | Name: _ZN3RBX18LuaSourceContainer30setCachedRemoteSourceLoadStateEi
void __fastcall RBX::LuaSourceContainer::setCachedRemoteSourceLoadState(RBX::LuaSourceContainer *this, int value)
{
  if ( *((_DWORD *)this + 80) != value )
  {
    *((_DWORD *)this + 80) = value;
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &prop_CachedRemoteSourceLoadState);
  }
}


// Address: 0x11a3360 | Name: _ZNK3RBX18LuaSourceContainer16getCurrentEditorEv
RBX::Instance *__fastcall RBX::LuaSourceContainer::getCurrentEditor(const RBX::LuaSourceContainer *this)
{
  volatile signed __int32 *v1; // rbx
  signed __int32 v2; // eax
  RBX::Instance *v3; // r14
  signed __int32 v4; // ett

  v1 = (volatile signed __int32 *)*((_QWORD *)this + 42);
  if ( !v1 )
    return 0;
  v2 = *((_DWORD *)v1 + 2);
  v3 = 0;
  while ( v2 )
  {
    v4 = v2;
    v2 = _InterlockedCompareExchange(v1 + 2, v2 + 1, v2);
    if ( v4 == v2 )
    {
      v3 = (RBX::Instance *)*((_QWORD *)this + 41);
      if ( !_InterlockedSub(v1 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v1 + 16LL))(v1);
        if ( !_InterlockedSub(v1 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v1 + 24LL))(v1);
      }
      return v3;
    }
  }
  return v3;
}


// Address: 0x11a33d0 | Name: _ZN3RBX18LuaSourceContainer16setCurrentEditorEPNS_8InstanceE
void __fastcall RBX::LuaSourceContainer::setCurrentEditor(RBX::LuaSourceContainer *this, RBX::Instance *newEditor)
{
  __int64 v3; // rdx
  const char *v4; // rdx
  const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<std::string >::rep_type,std::string > *h; // rcx
  const char *v6; // rcx
  volatile signed __int32 *v7; // r13
  signed __int32 v8; // eax
  RBX::Instance *v9; // r12
  signed __int32 v10; // ett
  const char *v11; // rcx
  const char *v12; // rdx
  const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<std::string >::rep_type,std::string > *v13; // rdx
  const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<std::string >::rep_type,std::string > *v14; // rcx
  FLog::Channel v15; // bp
  RBX::LuaSourceContainer *v16; // rax
  RBX::LuaSourceContainer *v17; // rbx
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  boost::shared_ptr<RBX::Instance>::element_type *px; // rax
  const char *v20; // rdx
  RBX::LuaSourceContainer *v21; // rax
  RBX::LuaSourceContainer *v22; // rbx
  __int64 v23; // rbp
  RBX::Reflection::ClassDescriptor *v24; // rax
  boost::shared_ptr<RBX::Instance>::element_type *v25; // r12
  boost::weak_ptr<RBX::LuaSourceContainer> v26; // rdx
  boost::arg<1> v27; // r8
  rbx::signals::slot_base *p; // rdi
  boost::detail::sp_counted_base *pi; // rdi
  boost::detail::sp_counted_base *v30; // rdi
  __int128 v31; // xmm0
  volatile signed __int32 *v32; // rdi
  boost::weak_ptr<RBX::LuaSourceContainer>::element_type *v33; // rdi
  rbx::signals::connection other; // [rsp+8h] [rbp-70h] BYREF
  boost::_bi::bind_t<void,void (*)(boost::weak_ptr<RBX::LuaSourceContainer>,boost::shared_ptr<RBX::Instance>),boost::_bi::list2<boost::_bi::value<boost::weak_ptr<RBX::LuaSourceContainer> >,boost::arg<1> > > function; // [rsp+10h] [rbp-68h] BYREF
  __int64 v36; // [rsp+30h] [rbp-48h]
  boost::weak_ptr<RBX::LuaSourceContainer> a1; // [rsp+38h] [rbp-40h] BYREF

  if ( byte_2A0E120 )
  {
    v3 = *((_QWORD *)this + 8);
    if ( (*(_BYTE *)v3 & 1) != 0 )
    {
      v4 = *(const char **)(v3 + 16);
      if ( newEditor )
      {
LABEL_4:
        h = newEditor->name.h.h;
        if ( (*(_BYTE *)h & 1) != 0 )
          v6 = (const char *)*((_QWORD *)h + 2);
        else
          v6 = (char *)h + 1;
        goto LABEL_9;
      }
    }
    else
    {
      v4 = (const char *)(v3 + 1);
      if ( newEditor )
        goto LABEL_4;
    }
    v6 = "NULL";
LABEL_9:
    FLog::FastLogFormatted(byte_2A0E120, "New editor for Script %s: %s", v4, v6);
  }
  v7 = (volatile signed __int32 *)*((_QWORD *)this + 42);
  if ( v7 )
  {
    v8 = *((_DWORD *)v7 + 2);
    v9 = 0;
    while ( v8 )
    {
      v10 = v8;
      v8 = _InterlockedCompareExchange(v7 + 2, v8 + 1, v8);
      if ( v10 == v8 )
      {
        v9 = (RBX::Instance *)*((_QWORD *)this + 41);
        if ( v9 != newEditor )
          goto LABEL_19;
        goto LABEL_71;
      }
    }
    v7 = 0;
    if ( !newEditor )
      goto LABEL_71;
  }
  else
  {
    v7 = 0;
    v9 = 0;
    if ( !newEditor )
      goto LABEL_71;
  }
LABEL_19:
  if ( byte_2A0E120 )
  {
    v11 = "NULL";
    v12 = "NULL";
    if ( v9 )
    {
      v13 = v9->name.h.h;
      if ( (*(_BYTE *)v13 & 1) != 0 )
      {
        v12 = (const char *)*((_QWORD *)v13 + 2);
        if ( !newEditor )
        {
LABEL_29:
          FLog::FastLogFormatted(byte_2A0E120, "Current editor %s is different than new editor %s", v12, v11);
          goto LABEL_30;
        }
LABEL_26:
        v14 = newEditor->name.h.h;
        if ( (*(_BYTE *)v14 & 1) != 0 )
          v11 = (const char *)*((_QWORD *)v14 + 2);
        else
          v11 = (char *)v14 + 1;
        goto LABEL_29;
      }
      v12 = (char *)v13 + 1;
    }
    if ( !newEditor )
      goto LABEL_29;
    goto LABEL_26;
  }
LABEL_30:
  if ( RBX::Players::backendProcessing((const RBX::Instance *)this, 0) )
  {
    v15 = byte_2A0E120;
    if ( byte_2A0E120 )
    {
      if ( !this )
        goto LABEL_38;
      v16 = (RBX::LuaSourceContainer *)*((_QWORD *)this + 11);
      if ( v16 )
      {
        do
        {
          v17 = v16;
          v16 = (RBX::LuaSourceContainer *)*((_QWORD *)v16 + 11);
        }
        while ( v16 );
      }
      else
      {
        v17 = this;
      }
      v36 = *((_QWORD *)v17 + 3);
      DescriptorPtr = Class_getDescriptorPtr(0);
      if ( *(unsigned __int16 *)(v36 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
        px = RBX::ServiceProvider::refByClass<RBX::Players>(v17)->px;
      else
LABEL_38:
        px = 0;
      v20 = "TRUE";
      if ( !px )
        v20 = "FALSE";
      FLog::FastLogFormatted(v15, "Players::backendProcessing is TRUE. Players exist: %s", v20);
    }
    if ( v9 )
      rbx::signals::connection::disconnect((const rbx::signals::connection *)this + 43);
    if ( this && newEditor )
    {
      v21 = (RBX::LuaSourceContainer *)*((_QWORD *)this + 11);
      if ( v21 )
      {
        do
        {
          v22 = v21;
          v21 = (RBX::LuaSourceContainer *)*((_QWORD *)v21 + 11);
        }
        while ( v21 );
      }
      else
      {
        v22 = this;
      }
      v23 = *((_QWORD *)v22 + 3);
      v24 = Class_getDescriptorPtr(0);
      if ( *(unsigned __int16 *)(v23 + 726) - (unsigned int)*((unsigned __int16 *)v24 + 363) <= *((unsigned __int16 *)v24
                                                                                                + 364) )
      {
        v25 = RBX::ServiceProvider::refByClass<RBX::Players>(v22)->px;
        if ( v25 )
        {
          RBX::weak_from<RBX::LuaSourceContainer>(this);
          v26.px = &a1;
          boost::bind<void,boost::weak_ptr<RBX::LuaSourceContainer>,boost::shared_ptr<RBX::Instance>,boost::weak_ptr<RBX::LuaSourceContainer>,boost::arg<1>>(
            &function,
            RBX::LuaSourceContainer::onPlayerRemoving,
            v26,
            v27);
          rbx::signal<void ()(boost::shared_ptr<RBX::Instance>)>::connect<boost::_bi::bind_t<void,void (*)(boost::weak_ptr<RBX::LuaSourceContainer>,boost::shared_ptr<RBX::Instance>),boost::_bi::list2<boost::_bi::value<boost::weak_ptr<RBX::LuaSourceContainer>>,boost::arg<1>>>>(
            (rbx::signal<void (boost::shared_ptr<RBX::Instance>)> *)&v25[5].ancestryChangedSignal,
            &function);
          if ( rbx::signals::connection::operator!=((const rbx::signals::connection *)this + 43, &other) )
          {
            rbx::signals::connection::disconnect((const rbx::signals::connection *)this + 43);
            rbx::signals::connection::operator=((rbx::signals::connection *)this + 43, &other);
          }
          p = other.weak_slot.p_;
          if ( other.weak_slot.p_ && !_InterlockedSub(&other.weak_slot.p_->weak.v, 1u) )
            operator delete(p);
          pi = function.l_.a1_.t_.pn.pi_;
          if ( function.l_.a1_.t_.pn.pi_ && !_InterlockedSub(&function.l_.a1_.t_.pn.pi_->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
          v30 = a1.pn.pi_;
          if ( a1.pn.pi_ && !_InterlockedSub(&a1.pn.pi_->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v30->_vptr$sp_counted_base + 3))(v30);
        }
      }
    }
  }
  RBX::weak_from<RBX::Instance>((boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type **)&function, newEditor);
  v31 = *(_OWORD *)&function.f_;
  *(_OWORD *)&function.f_ = 0;
  v32 = (volatile signed __int32 *)*((_QWORD *)this + 42);
  *(_OWORD *)((char *)this + 328) = v31;
  if ( v32 && !_InterlockedSub(v32 + 3, 1u) )
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v32 + 24LL))(v32);
  v33 = function.l_.a1_.t_.px;
  if ( function.l_.a1_.t_.px && !_InterlockedSub((volatile signed __int32 *)function.l_.a1_.t_.px + 3, 1u) )
    (*(void (__fastcall **)(boost::weak_ptr<RBX::LuaSourceContainer>::element_type *))(*(_QWORD *)v33 + 24LL))(v33);
  RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &prop_CurrentEditor);
LABEL_71:
  if ( v7 && !_InterlockedSub(v7 + 2, 1u) )
  {
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 16LL))(v7);
    if ( !_InterlockedSub(v7 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 24LL))(v7);
  }
}


// Address: 0x11a3840 | Name: _ZNK3RBX18LuaSourceContainer13getScriptGuidEv
const std::string *__fastcall RBX::LuaSourceContainer::getScriptGuid(const RBX::LuaSourceContainer *this)
{
  return (const RBX::LuaSourceContainer *)((char *)this + 208);
}


// Address: 0x11a3850 | Name: _ZN3RBX18LuaSourceContainer13setScriptGuidERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
void __fastcall RBX::LuaSourceContainer::setScriptGuid(RBX::LuaSourceContainer *this, const std::string *value)
{
  unsigned __int8 v4; // cl
  unsigned __int64 v5; // rax
  size_t v6; // rdx
  unsigned __int64 v7; // rsi
  unsigned __int64 v8; // rdi
  char *v9; // rsi
  __int64 v10; // rcx
  int v11; // edx
  void *v12; // rcx
  size_t v13; // r8
  const void *v14; // r9
  RBX::DataModel *v15; // r15
  unsigned __int64 v16; // rax
  boost::shared_ptr<RBX::LuaSourceContainer> v17; // rdx
  boost::detail::sp_counted_base *pi; // rbx
  _BYTE v19[8]; // [rsp+8h] [rbp-40h] BYREF
  __int64 v20; // [rsp+10h] [rbp-38h]
  void *ptr; // [rsp+18h] [rbp-30h]
  boost::shared_ptr<RBX::LuaSourceContainer> lsc; // [rsp+20h] [rbp-28h] BYREF

  v4 = *((_BYTE *)this + 208);
  v5 = (unsigned __int64)v4 >> 1;
  v6 = v5;
  if ( (v4 & 1) != 0 )
    v6 = *((_QWORD *)this + 27);
  v7 = *(unsigned __int8 *)value;
  if ( (v7 & 1) != 0 )
    v8 = *((_QWORD *)value + 1);
  else
    v8 = v7 >> 1;
  if ( v6 != v8 )
    goto LABEL_18;
  if ( (v7 & 1) != 0 )
    v9 = (char *)*((_QWORD *)value + 2);
  else
    v9 = (char *)value + 1;
  if ( (v4 & 1) == 0 )
  {
    if ( !v6 )
      return;
    v10 = 0;
    while ( *((_BYTE *)this + v10 + 209) == v9[v10] )
    {
      if ( v5 == ++v10 )
        return;
    }
LABEL_18:
    std::string::basic_string(v19, (char *)this + 208);
    std::string::operator=((soap *)((char *)this + 208), (int)value, v11, v12, v13, v14);
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &RBX::LuaSourceContainer::prop_ScriptGuid);
    v15 = RBX::DataModel::get((RBX::Instance *)this);
    if ( !v15 )
      goto LABEL_32;
    if ( (v19[0] & 1) != 0 )
    {
      if ( !v20 )
      {
LABEL_24:
        v16 = *((unsigned __int8 *)this + 208);
        if ( (v16 & 1) != 0 )
        {
          if ( !*((_QWORD *)this + 27) )
            goto LABEL_32;
        }
        else if ( !(v16 >> 1) )
        {
LABEL_32:
          if ( (v19[0] & 1) != 0 )
            operator delete(ptr);
          return;
        }
        RBX::shared_from<RBX::LuaSourceContainer>(this);
        v17.px = &lsc;
        RBX::DataModel::registerScriptGuid(v15, (RBX::LuaSourceContainer *)((char *)this + 208), v17);
        pi = lsc.pn.pi_;
        if ( lsc.pn.pi_ )
        {
          if ( !_InterlockedSub(&lsc.pn.pi_->use_count_, 1u) )
          {
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
            if ( !_InterlockedSub(&pi->weak_count_, 1u) )
              (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
          }
        }
        goto LABEL_32;
      }
    }
    else if ( !((unsigned __int64)v19[0] >> 1) )
    {
      goto LABEL_24;
    }
    RBX::DataModel::deregisterScriptGuid(v15, (const std::string *)v19);
    goto LABEL_24;
  }
  if ( v6 && memcmp(*((const void **)this + 28), v9, v6) )
    goto LABEL_18;
}


// Address: 0x11a3a50 | Name: _ZN3RBX18LuaSourceContainer22setHasAssociatedDraftsEb
void __fastcall RBX::LuaSourceContainer::setHasAssociatedDrafts(RBX::LuaSourceContainer *this, bool value)
{
  if ( *((_BYTE *)this + 352) != value )
  {
    *((_BYTE *)this + 352) = value;
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &prop_HasAssociatedDrafts);
  }
}


// Address: 0x11a3a70 | Name: _ZN3RBX18LuaSourceContainer17loadLinkedScriptsEN5boost10shared_ptrINS_15ContentProviderEEEPNS_8InstanceENS_13HttpResultJobENS1_8functionIFvvEEE
void __fastcall RBX::LuaSourceContainer::loadLinkedScripts(
        boost::shared_ptr<RBX::ContentProvider> cp,
        RBX::Instance *root,
        __int64 jobType)
{
  unsigned int v4; // r14d
  __int64 *px; // rbx
  char *obj_ptr; // rdi
  RBX::HttpResultJob v7; // r9d
  void *v8; // rax
  __int64 v9; // rdx
  __int64 v10; // rcx
  volatile signed __int32 *v11; // rbp
  void *v12; // rax
  volatile signed __int32 *v13; // rcx
  volatile signed __int32 *v14; // rbx
  volatile signed __int32 *parent; // rbx
  volatile signed __int32 *v16; // rbx
  volatile signed __int32 *v17; // rbx
  unsigned __int64 v18; // rax
  void (__fastcall *v19)(boost::enable_shared_from_this<RBX::Reflection::DescribedBase> *, boost::enable_shared_from_this<RBX::Reflection::DescribedBase> *, __int64); // rax
  void (__fastcall *v20)(RBX::Guid *, RBX::Guid *, __int64); // rax
  void (__fastcall *v21)(__int128 *, __int128 *, __int64); // rax
  volatile signed __int32 *v22; // rbx
  boost::_bi::bind_t<void,void (*)(RBX::DataModel *,boost::function<void ()>),boost::_bi::list2<boost::arg<1>,boost::_bi::value<boost::function<void ()> > > > v23; // [rsp+0h] [rbp-F8h] BYREF
  __int128 v24; // [rsp+28h] [rbp-D0h] BYREF
  __int64 v25; // [rsp+38h] [rbp-C0h]
  void *a2; // [rsp+40h] [rbp-B8h] BYREF
  volatile signed __int32 *v27; // [rsp+48h] [rbp-B0h]
  boost::arg<1> a1[8]; // [rsp+50h] [rbp-A8h] BYREF
  volatile signed __int32 *v29; // [rsp+58h] [rbp-A0h]
  RBX::Instance v30; // [rsp+60h] [rbp-98h] BYREF

  v4 = (unsigned int)root;
  px = (__int64 *)cp.px;
  boost::make_shared<RBX::LuaSourceContainer::LinkedScriptLoadData>();
  if ( byte_2A0E118 )
    FLog::FastLog(byte_2A0E118, "Starting to preload linked scripts id=%p", v23.l_.a2_.t_.functor.obj_ptr);
  HIDWORD(v23.l_.a2_.t_.vtable) = 0;
  v30.children.object.px = RBX::LuaSourceContainer::linkedSourceCountingVisitor;
  v30.children.object.pn.pi_ = (boost::detail::sp_counted_base *)((char *)&v23.l_.a2_.t_.vtable + 4);
  RBX::Instance::visitDescendants<boost::_bi::bind_t<void,void (*)(boost::shared_ptr<RBX::Instance>,int *),boost::_bi::list2<boost::arg<1>,boost::_bi::value<int *>>>>(
    (const RBX::Instance *)cp.pn.pi_,
    (const boost::_bi::bind_t<void,void (*)(boost::shared_ptr<RBX::Instance>,int *),boost::_bi::list2<boost::arg<1>,boost::_bi::value<int *> > > *)&v30.children);
  if ( byte_2A0E118 )
    FLog::FastLog(
      byte_2A0E118,
      "Done counting linked scripts id=%p count=%d",
      v23.l_.a2_.t_.functor.obj_ptr,
      (const void *)SHIDWORD(v23.l_.a2_.t_.vtable),
      0);
  if ( SHIDWORD(v23.l_.a2_.t_.vtable) <= 0 )
  {
    v23.l_.a2_.t_.functor.bound_memfunc_ptr.obj_ptr = 0;
    v18 = *(_QWORD *)jobType;
    if ( *(_QWORD *)jobType )
    {
      v23.l_.a2_.t_.functor.bound_memfunc_ptr.obj_ptr = *(void **)jobType;
      if ( (v18 & 1) != 0 )
      {
        v25 = *(_QWORD *)(jobType + 24);
        v24 = *(_OWORD *)(jobType + 8);
      }
      else
      {
        (*(void (__fastcall **)(__int64, __int128 *, _QWORD))(v18 & 0xFFFFFFFFFFFFFFFELL))(jobType + 8, &v24, 0);
      }
    }
    boost::bind<void,RBX::DataModel *,boost::function<void ()(void)>,boost::arg<1>,boost::function<void ()(void)>>(
      (boost::_bi::bind_t<void,void (*)(RBX::DataModel *,boost::function<void ()>),boost::_bi::list2<boost::arg<1>,boost::_bi::value<boost::function<void ()> > > > *)&v30.xmlId,
      `anonymous namespace'::wrap,
      (boost::arg<1>)(&v23.l_.a2_.t_.functor.data + 16),
      *(boost::function<void ()>_0 *)&v23.f_);
    boost::function<void ()(RBX::DataModel *)>::function<boost::_bi::bind_t<void,void (*)(RBX::DataModel *,boost::function<void ()(void)>),boost::_bi::list2<boost::arg<1>,boost::_bi::value<boost::function<void ()(void)>>>>>(
      (boost::function<void (RBX::DataModel *)>_0 *)&v30,
      v23,
      (boost::enable_if_c<true,int>::type)&v30.xmlId);
    RBX::AsyncHttpQueue::dispatchGenericCallback(
      *(boost::function<void (RBX::DataModel *)>_0 *)&v23.f_,
      &v30,
      (RBX::HttpResultJob)*(_QWORD *)cp.px);
    if ( v30._vptr$EventSource )
    {
      if ( ((__int64)v30._vptr$EventSource & 1) == 0 )
      {
        v19 = *(void (__fastcall **)(boost::enable_shared_from_this<RBX::Reflection::DescribedBase> *, boost::enable_shared_from_this<RBX::Reflection::DescribedBase> *, __int64))((unsigned __int64)v30._vptr$EventSource & 0xFFFFFFFFFFFFFFFELL);
        if ( v19 )
          v19(
            &v30.boost::enable_shared_from_this<RBX::Reflection::DescribedBase>,
            &v30.boost::enable_shared_from_this<RBX::Reflection::DescribedBase>,
            2);
      }
      v30._vptr$EventSource = 0;
    }
    if ( v30.registry.px )
    {
      if ( ((__int64)v30.registry.px & 1) == 0 )
      {
        v20 = *(void (__fastcall **)(RBX::Guid *, RBX::Guid *, __int64))((unsigned __int64)v30.registry.px
                                                                       & 0xFFFFFFFFFFFFFFFELL);
        if ( v20 )
          v20(&v30.guid, &v30.guid, 2);
      }
      v30.registry.px = 0;
    }
    if ( v23.l_.a2_.t_.functor.bound_memfunc_ptr.obj_ptr )
    {
      if ( (*(&v23.l_.a2_.t_.functor.data + 16) & 1) == 0 )
      {
        v21 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))((unsigned __int64)v23.l_.a2_.t_.functor.bound_memfunc_ptr.obj_ptr
                                                                     & 0xFFFFFFFFFFFFFFFELL);
        if ( v21 )
          v21(&v24, &v24, 2);
      }
      v23.l_.a2_.t_.functor.bound_memfunc_ptr.obj_ptr = 0;
    }
  }
  else
  {
    obj_ptr = (char *)v23.l_.a2_.t_.functor.obj_ptr;
    *(_DWORD *)v23.l_.a2_.t_.functor.obj_ptr = HIDWORD(v23.l_.a2_.t_.vtable);
    boost::function<void ()(void)>::operator=(
      (boost::function<void ()>_0 *)(obj_ptr + 8),
      (const boost::function<void ()>::self_type *)jobType);
    v8 = v23.l_.a2_.t_.functor.obj_ptr;
    v9 = *px;
    v10 = px[1];
    if ( v10 )
      _InterlockedAdd((volatile signed __int32 *)(v10 + 8), 1u);
    *((_QWORD *)v8 + 5) = v9;
    v11 = (volatile signed __int32 *)*((_QWORD *)v8 + 6);
    *((_QWORD *)v8 + 6) = v10;
    if ( v11 )
    {
      if ( !_InterlockedSub(v11 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 16LL))(v11);
        if ( !_InterlockedSub(v11 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 24LL))(v11);
      }
    }
    v12 = v23.l_.a2_.t_.functor.obj_ptr;
    *((_DWORD *)v23.l_.a2_.t_.functor.obj_ptr + 14) = v4;
    *(_QWORD *)&a1[0].gap0 = *px;
    v13 = (volatile signed __int32 *)px[1];
    v29 = v13;
    if ( v13 )
      _InterlockedAdd(v13 + 2, 1u);
    a2 = v12;
    v27 = (volatile signed __int32 *)*((_QWORD *)&v23.l_.a2_.t_.functor.data + 1);
    if ( *((_QWORD *)&v23.l_.a2_.t_.functor.data + 1) )
      _InterlockedAdd((volatile signed __int32 *)(*((_QWORD *)&v23.l_.a2_.t_.functor.data + 1) + 8LL), 1u);
    boost::bind<void,boost::shared_ptr<RBX::Instance>,boost::shared_ptr<RBX::ContentProvider>,RBX::HttpResultJob,boost::shared_ptr<RBX::LuaSourceContainer::LinkedScriptLoadData>,boost::arg<1>,boost::shared_ptr<RBX::ContentProvider>,RBX::HttpResultJob,boost::shared_ptr<RBX::LuaSourceContainer::LinkedScriptLoadData>>(
      (boost::_bi::bind_t<void,void (*)(boost::shared_ptr<RBX::Instance>,boost::shared_ptr<RBX::ContentProvider>,RBX::HttpResultJob,boost::shared_ptr<RBX::LuaSourceContainer::LinkedScriptLoadData>),boost::_bi::list4<boost::arg<1>,boost::_bi::value<boost::shared_ptr<RBX::ContentProvider> >,boost::_bi::value<RBX::HttpResultJob>,boost::_bi::value<boost::shared_ptr<RBX::LuaSourceContainer::LinkedScriptLoadData> > > > *)&v30.children,
      RBX::LuaSourceContainer::linkedSourceFetchingVisitor,
      (boost::arg<1>)a1,
      (boost::shared_ptr<RBX::ContentProvider>)__PAIR128__(&a2, v4),
      v7,
      *(boost::shared_ptr<RBX::LuaSourceContainer::LinkedScriptLoadData> *)&v23.f_);
    RBX::Instance::visitDescendants<boost::_bi::bind_t<void,void (*)(boost::shared_ptr<RBX::Instance>,boost::shared_ptr<RBX::ContentProvider>,RBX::HttpResultJob,boost::shared_ptr<RBX::LuaSourceContainer::LinkedScriptLoadData>),boost::_bi::list4<boost::arg<1>,boost::_bi::value<boost::shared_ptr<RBX::ContentProvider>>,boost::_bi::value<RBX::HttpResultJob>,boost::_bi::value<boost::shared_ptr<RBX::LuaSourceContainer::LinkedScriptLoadData>>>>>(
      (const RBX::Instance *)cp.pn.pi_,
      (const boost::_bi::bind_t<void,void (*)(boost::shared_ptr<RBX::Instance>,boost::shared_ptr<RBX::ContentProvider>,RBX::HttpResultJob,boost::shared_ptr<RBX::LuaSourceContainer::LinkedScriptLoadData>),boost::_bi::list4<boost::arg<1>,boost::_bi::value<boost::shared_ptr<RBX::ContentProvider> >,boost::_bi::value<RBX::HttpResultJob>,boost::_bi::value<boost::shared_ptr<RBX::LuaSourceContainer::LinkedScriptLoadData> > > > *)&v30.children);
    v14 = (volatile signed __int32 *)&v30.propertyChangedSignal.head.px->rbx::intrusive_ptr_target<rbx::signals::slot_base>;
    if ( v30.propertyChangedSignal.head.px )
    {
      if ( !_InterlockedSub((volatile signed __int32 *)&v30.propertyChangedSignal.head.px->call, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v14 + 16LL))(v14);
        if ( !_InterlockedSub(v14 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v14 + 24LL))(v14);
      }
    }
    parent = (volatile signed __int32 *)v30.parent;
    if ( v30.parent )
    {
      if ( !_InterlockedSub(
              (volatile signed __int32 *)&v30.parent->boost::enable_shared_from_this<RBX::Reflection::DescribedBase>,
              1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)parent + 16LL))(parent);
        if ( !_InterlockedSub(parent + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)parent + 24LL))(parent);
      }
    }
    v16 = v27;
    if ( v27 )
    {
      if ( !_InterlockedSub(v27 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v16 + 16LL))(v16);
        if ( !_InterlockedSub(v16 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v16 + 24LL))(v16);
      }
    }
    v17 = v29;
    if ( v29 )
    {
      if ( !_InterlockedSub(v29 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v17 + 16LL))(v17);
        if ( !_InterlockedSub(v17 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v17 + 24LL))(v17);
      }
    }
  }
  v22 = (volatile signed __int32 *)*((_QWORD *)&v23.l_.a2_.t_.functor.data + 1);
  if ( *((_QWORD *)&v23.l_.a2_.t_.functor.data + 1)
    && !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v23.l_.a2_.t_.functor.data + 1) + 8LL), 1u) )
  {
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v22 + 16LL))(v22);
    if ( !_InterlockedSub(v22 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v22 + 24LL))(v22);
  }
}


// Address: 0x11a4030 | Name: _ZN3RBX18LuaSourceContainer27linkedSourceCountingVisitorEN5boost10shared_ptrINS_8InstanceEEEPi
void __fastcall RBX::LuaSourceContainer::linkedSourceCountingVisitor(
        boost::shared_ptr<RBX::Instance> descendant,
        int *counter)
{
  boost::detail::sp_counted_base *pi; // r14
  int (**v3)(void); // rbx
  volatile signed __int32 *px; // r15
  int (*v5)(void); // r12
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  size_t v7; // r8
  const void *v8; // r9
  void *v9; // rcx
  unsigned __int64 v10; // rax
  __int128 v11; // [rsp+0h] [rbp-38h] BYREF
  void *ptr; // [rsp+10h] [rbp-28h]

  pi = descendant.pn.pi_;
  v11 = 0;
  ptr = 0;
  v3 = descendant.px->_vptr$EventSource;
  px = (volatile signed __int32 *)descendant.px->weak_this_.px;
  if ( px )
    _InterlockedAdd(px + 2, 1u);
  if ( v3 )
  {
    v5 = v3[3];
    DescriptorPtr = Class_getDescriptorPtr((RBX::LuaSourceContainer *)descendant.px);
    counter = (int *)*((unsigned __int16 *)DescriptorPtr + 363);
    v9 = (void *)(*((unsigned __int16 *)v5 + 363) - (unsigned int)counter);
    if ( (unsigned int)v9 <= *((unsigned __int16 *)DescriptorPtr + 364) )
    {
      descendant.pn.pi_ = (boost::detail::sp_counted_base *)(v3 + 29);
      v10 = *((unsigned __int8 *)v3 + 232);
      if ( (v10 & 1) != 0 )
      {
        if ( !v3[30] )
          goto LABEL_5;
      }
      else if ( !(v10 >> 1) )
      {
        goto LABEL_5;
      }
      std::string::operator=((soap *)&v11, (int)descendant.pn.pi_, (int)counter, v9, v7, v8);
      if ( !px )
        goto LABEL_14;
      goto LABEL_6;
    }
  }
LABEL_5:
  v3 = 0;
  if ( !px )
    goto LABEL_14;
LABEL_6:
  if ( !_InterlockedSub(px + 2, 1u) )
  {
    (*(void (__fastcall **)(volatile signed __int32 *, boost::detail::sp_counted_base *, int *))(*(_QWORD *)px + 16LL))(
      px,
      descendant.pn.pi_,
      counter);
    if ( !_InterlockedSub(px + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)px + 24LL))(px);
  }
LABEL_14:
  if ( v3 )
    ++LODWORD(pi->_vptr$sp_counted_base);
  if ( (v11 & 1) != 0 )
    operator delete(ptr);
}


// Address: 0x11a4160 | Name: _ZN3RBX18LuaSourceContainer27linkedSourceFetchingVisitorEN5boost10shared_ptrINS_8InstanceEEENS2_INS_15ContentProviderEEENS_13HttpResultJobENS2_INS0_20LinkedScriptLoadDataEEE
void __fastcall RBX::LuaSourceContainer::linkedSourceFetchingVisitor(
        boost::shared_ptr<RBX::Instance> descendant,
        boost::shared_ptr<RBX::ContentProvider> cp,
        size_t jobType)
{
  boost::detail::sp_counted_base *pi; // r14
  RBX::Instance **v4; // r15
  int (**v5)(void); // r13
  volatile signed __int32 *px; // rbx
  int (*v7)(void); // r12
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  const void *v9; // r9
  unsigned __int64 v10; // rax
  RBX::DataModel *v11; // r12
  const char *v12; // rdx
  int v13; // ebx
  unsigned __int64 v14; // r8
  boost::detail::sp_counted_base *v15; // rbx
  boost::weak_ptr<RBX::LuaSourceContainer> v16; // rdi
  volatile signed __int32 *v17; // rbx
  boost::detail::sp_counted_base *v18; // rdi
  const std::string *BaseUrl; // rax
  const std::string *v20; // rax
  RBX::Instance *v21; // rbx
  boost::arg<1> v22; // r8
  boost::arg<2> v23; // r9
  volatile signed __int32 *v24; // rax
  boost::weak_ptr<RBX::LuaSourceContainer> v25; // rdx
  RBX::HttpResultJob AssetTypeLua; // eax
  void (__fastcall *v27)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  boost::detail::sp_counted_base *v28; // rbx
  boost::detail::sp_counted_base *v29; // rdi
  volatile signed __int32 *v30; // rbx
  boost::detail::sp_counted_base *v31; // rdi
  boost::detail::sp_counted_base *v32; // rdx
  unsigned __int64 v33; // rcx
  unsigned __int64 v34; // r8
  boost::detail::sp_counted_base *v35; // rbx
  boost::weak_ptr<RBX::LuaSourceContainer> v36; // rdi
  volatile signed __int32 *v37; // rbx
  boost::detail::sp_counted_base *v38; // rdi
  __int64 v39; // rax
  boost::_bi::bind_t<void,void (*)(boost::weak_ptr<RBX::LuaSourceContainer>,RBX::HttpRequestResult,boost::shared_ptr<const std::string >,boost::shared_ptr<RBX::LuaSourceContainer::LinkedScriptLoadData>),boost::_bi::list4<boost::_bi::value<boost::weak_ptr<RBX::LuaSourceContainer> >,boost::arg<1>,boost::arg<2>,boost::_bi::value<boost::shared_ptr<RBX::LuaSourceContainer::LinkedScriptLoadData> > > > callback; // [rsp+0h] [rbp-178h] BYREF
  char label[16]; // [rsp+30h] [rbp-148h] BYREF
  void *ptr; // [rsp+40h] [rbp-138h]
  int (**a1)(void); // [rsp+50h] [rbp-128h] BYREF
  volatile signed __int32 *v44; // [rsp+58h] [rbp-120h]
  __int128 v45; // [rsp+60h] [rbp-118h] BYREF
  void *v46; // [rsp+70h] [rbp-108h]
  RBX::HttpRequestResult v47[4]; // [rsp+80h] [rbp-F8h] BYREF
  RBX::HttpRequestResult result[4]; // [rsp+90h] [rbp-E8h] BYREF
  boost::weak_ptr<RBX::LuaSourceContainer> v49; // [rsp+A0h] [rbp-D8h] BYREF
  boost::function<void (RBX::HttpRequestResult,boost::shared_ptr<const std::string >,boost::shared_ptr<std::exception>)> v50; // [rsp+B0h] [rbp-C8h] BYREF
  _BYTE v51[16]; // [rsp+D0h] [rbp-A8h] BYREF
  void *v52; // [rsp+E0h] [rbp-98h]
  boost::weak_ptr<RBX::LuaSourceContainer> v53; // [rsp+E8h] [rbp-90h] BYREF
  boost::weak_ptr<RBX::LuaSourceContainer> weakScript; // [rsp+F8h] [rbp-80h] BYREF
  boost::shared_ptr<const std::string > v55; // [rsp+108h] [rbp-70h] BYREF
  boost::shared_ptr<const std::string > loadedSource; // [rsp+118h] [rbp-60h] BYREF
  boost::_bi::bind_t<void,void (*)(boost::weak_ptr<RBX::LuaSourceContainer>,RBX::HttpRequestResult,boost::shared_ptr<const std::string >,boost::shared_ptr<RBX::LuaSourceContainer::LinkedScriptLoadData>),boost::_bi::list4<boost::_bi::value<boost::weak_ptr<RBX::LuaSourceContainer> >,boost::arg<1>,boost::arg<2>,boost::_bi::value<boost::shared_ptr<RBX::LuaSourceContainer::LinkedScriptLoadData> > > > v57; // [rsp+128h] [rbp-50h] BYREF

  pi = cp.pn.pi_;
  v4 = (RBX::Instance **)descendant.pn.pi_;
  memset(&callback.l_.a1_.t_.pn, 0, 24);
  v5 = descendant.px->_vptr$EventSource;
  px = (volatile signed __int32 *)descendant.px->weak_this_.px;
  if ( px )
    _InterlockedAdd(px + 2, 1u);
  if ( !v5
    || (v7 = v5[3],
        DescriptorPtr = Class_getDescriptorPtr((RBX::LuaSourceContainer *)descendant.px),
        cp.px = (boost::shared_ptr<RBX::ContentProvider>::element_type *)*((unsigned __int16 *)DescriptorPtr + 363),
        cp.pn.pi_ = (boost::detail::sp_counted_base *)((unsigned int)*((unsigned __int16 *)v7 + 363) - LODWORD(cp.px)),
        LODWORD(cp.pn.pi_) > *((unsigned __int16 *)DescriptorPtr + 364)) )
  {
LABEL_5:
    v5 = 0;
    if ( !px )
      goto LABEL_14;
    goto LABEL_6;
  }
  descendant.pn.pi_ = (boost::detail::sp_counted_base *)(v5 + 29);
  v10 = *((unsigned __int8 *)v5 + 232);
  if ( (v10 & 1) != 0 )
  {
    if ( !v5[30] )
      goto LABEL_5;
  }
  else if ( !(v10 >> 1) )
  {
    goto LABEL_5;
  }
  std::string::operator=((soap *)&callback.l_.a1_.t_.pn, (int)descendant.pn.pi_, (int)cp.px, cp.pn.pi_, jobType, v9);
  if ( !px )
    goto LABEL_14;
LABEL_6:
  if ( !_InterlockedSub(px + 2, 1u) )
  {
    (*(void (__fastcall **)(volatile signed __int32 *, boost::detail::sp_counted_base *, boost::shared_ptr<RBX::ContentProvider>::element_type *, boost::detail::sp_counted_base *, size_t))(*(_QWORD *)px + 16LL))(
      px,
      descendant.pn.pi_,
      cp.px,
      cp.pn.pi_,
      jobType);
    if ( !_InterlockedSub(px + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)px + 24LL))(px);
  }
LABEL_14:
  if ( !v5 )
    goto LABEL_65;
  v11 = RBX::DataModel::get(*v4);
  if ( !v11 )
    goto LABEL_65;
  if ( RBX::ContentId::isNamedAsset((const RBX::ContentId *)&callback.l_.a1_.t_.pn)
    && boost::thread_detail::enter_once_region(&stru_2A0E318) )
  {
    RBX::format(
      (RBX *)label,
      "%lld",
      ((unsigned __int64)(*(_DWORD *)(*((_QWORD *)v11 + 230) + 4LL) - (unsigned int)*((_QWORD *)v11 + 230)) << 32)
    | (**((_DWORD **)v11 + 230) - (unsigned int)*((_QWORD *)v11 + 230)));
    if ( (label[0] & 1) != 0 )
      v12 = (const char *)ptr;
    else
      v12 = &label[1];
    RBX::Analytics::Event::trackEvent("Game", "Load Named LinkedSource", v12, 0, 0);
    if ( (label[0] & 1) != 0 )
      operator delete(ptr);
    boost::thread_detail::commit_once_region(&stru_2A0E318);
  }
  if ( stru_2A0E128.value )
  {
    *(_OWORD *)label = 0;
    ptr = 0;
    v13 = 0;
    if ( !RBX::ContentProvider::formatAssetIdWithServerPlaceId(
            (RBX::ContentProvider *)*v4,
            (RBX::ContentId *)&callback.l_.a1_.t_.pn,
            (std::string *)label) )
    {
      RBX::weak_from<RBX::LuaSourceContainer>((RBX::LuaSourceContainer *)v5);
      *(_OWORD *)result = 0;
      loadedSource.px = pi->_vptr$sp_counted_base;
      v15 = *(boost::detail::sp_counted_base **)&pi->use_count_;
      loadedSource.pn.pi_ = v15;
      if ( v15 )
        _InterlockedAdd(&v15->use_count_, 1u);
      v16.px = &weakScript;
      v16.pn.pi_ = (boost::detail::sp_counted_base *)(&dword_0 + 2);
      RBX::LuaSourceContainer::linkedSourceLoadedHandler(
        v16,
        (RBX::HttpRequestResult)result,
        (boost::shared_ptr<const std::string >)__PAIR128__(v14, &loadedSource),
        *(boost::shared_ptr<RBX::LuaSourceContainer::LinkedScriptLoadData> *)&callback.f_);
      if ( v15 )
      {
        if ( !_InterlockedSub(&v15->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v15->_vptr$sp_counted_base + 2))(v15);
          if ( !_InterlockedSub(&v15->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v15->_vptr$sp_counted_base + 3))(v15);
        }
      }
      v17 = *(volatile signed __int32 **)&result[2];
      if ( *(_QWORD *)&result[2] )
      {
        if ( !_InterlockedSub((volatile signed __int32 *)(*(_QWORD *)&result[2] + 8LL), 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v17 + 16LL))(v17);
          if ( !_InterlockedSub(v17 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v17 + 24LL))(v17);
        }
      }
      v18 = weakScript.pn.pi_;
      v13 = 1;
      if ( weakScript.pn.pi_ && !_InterlockedSub(&weakScript.pn.pi_->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v18->_vptr$sp_counted_base + 3))(v18);
    }
    if ( (label[0] & 1) != 0 )
      operator delete(ptr);
    if ( !v13 )
      goto LABEL_44;
  }
  else
  {
    BaseUrl = RBX::ContentProvider::getBaseUrl((const RBX::ContentProvider *)*v4);
    RBX::ContentId::convertAssetId((RBX::ContentId *)&callback.l_.a1_.t_.pn, BaseUrl, *((_QWORD *)v11 + 231));
    v20 = RBX::ContentProvider::getBaseUrl((const RBX::ContentProvider *)*v4);
    RBX::ContentId::convertToLegacyContent((RBX::ContentId *)&callback.l_.a1_.t_.pn, v20);
    if ( (unsigned int)std::string::compare(&callback.l_.a1_.t_.pn, 0, 4, "http") )
    {
LABEL_44:
      v21 = *v4;
      RBX::weak_from<RBX::LuaSourceContainer>((RBX::LuaSourceContainer *)v5);
      a1 = pi->_vptr$sp_counted_base;
      v24 = *(volatile signed __int32 **)&pi->use_count_;
      v44 = v24;
      if ( v24 )
        _InterlockedAdd(v24 + 2, 1u);
      v25.px = &v49;
      v25.pn.pi_ = (boost::detail::sp_counted_base *)&a1;
      boost::bind<void,boost::weak_ptr<RBX::LuaSourceContainer>,RBX::HttpRequestResult,boost::shared_ptr<std::string const>,boost::shared_ptr<RBX::LuaSourceContainer::LinkedScriptLoadData>,boost::weak_ptr<RBX::LuaSourceContainer>,boost::arg<1>,boost::arg<2>,boost::shared_ptr<RBX::LuaSourceContainer::LinkedScriptLoadData>>(
        &v57,
        RBX::LuaSourceContainer::linkedSourceLoadedHandler,
        v25,
        v22,
        v23,
        *(boost::shared_ptr<RBX::LuaSourceContainer::LinkedScriptLoadData> *)&callback.f_);
      boost::function<void ()(RBX::HttpRequestResult,boost::shared_ptr<std::string const>,boost::shared_ptr<std::exception>)>::function<boost::_bi::bind_t<void,void (*)(boost::weak_ptr<RBX::LuaSourceContainer>,RBX::HttpRequestResult,boost::shared_ptr<std::string const>,boost::shared_ptr<RBX::LuaSourceContainer::LinkedScriptLoadData>),boost::_bi::list4<boost::_bi::value<boost::weak_ptr<RBX::LuaSourceContainer>>,boost::arg<1>,boost::arg<2>,boost::_bi::value<boost::shared_ptr<RBX::LuaSourceContainer::LinkedScriptLoadData>>>>>(
        &v50,
        callback,
        (boost::enable_if_c<true,int>::type)&v57);
      AssetTypeLua = (unsigned int)RBX::ContentProvider::getAssetTypeLua();
      LODWORD(callback.f_) = 1;
      RBX::ContentProvider::loadContentString(
        (RBX::ContentProvider *)v21,
        (const RBX::ContentId *)&callback.l_.a1_.t_.pn,
        10.0,
        *(boost::function<void (RBX::HttpRequestResult,boost::shared_ptr<const std::string >,boost::shared_ptr<std::exception>)> *)&callback.f_,
        (const std::string *)&v50,
        AssetTypeLua,
        0,
        1);
      if ( v50.vtable )
      {
        if ( ((__int64)v50.vtable & 1) == 0 )
        {
          v27 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v50.vtable & 0xFFFFFFFFFFFFFFFELL);
          if ( v27 )
            v27(&v50.functor, &v50.functor, 2);
        }
        v50.vtable = 0;
      }
      v28 = v57.l_.a4_.t_.pn.pi_;
      if ( v57.l_.a4_.t_.pn.pi_ )
      {
        if ( !_InterlockedSub(&v57.l_.a4_.t_.pn.pi_->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v28->_vptr$sp_counted_base + 2))(v28);
          if ( !_InterlockedSub(&v28->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v28->_vptr$sp_counted_base + 3))(v28);
        }
      }
      v29 = v57.l_.a1_.t_.pn.pi_;
      if ( v57.l_.a1_.t_.pn.pi_ && !_InterlockedSub(&v57.l_.a1_.t_.pn.pi_->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v29->_vptr$sp_counted_base + 3))(v29);
      v30 = v44;
      if ( v44 )
      {
        if ( !_InterlockedSub(v44 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v30 + 16LL))(v30);
          if ( !_InterlockedSub(v30 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v30 + 24LL))(v30);
        }
      }
      v31 = v49.pn.pi_;
      if ( v49.pn.pi_ && !_InterlockedSub(&v49.pn.pi_->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v31->_vptr$sp_counted_base + 3))(v31);
      goto LABEL_65;
    }
    if ( validateLinkedSourceContentId_deprecated((const std::string *)&callback.l_.a1_.t_.pn) )
    {
      RBX::format(
        (RBX *)v51,
        "&serverplaceid=%lld",
        ((unsigned __int64)(*(_DWORD *)(*((_QWORD *)v11 + 230) + 4LL) - (unsigned int)*((_QWORD *)v11 + 230)) << 32)
      | (**((_DWORD **)v11 + 230) - (unsigned int)*((_QWORD *)v11 + 230)));
      if ( ((__int64)callback.l_.a1_.t_.pn.pi_ & 1) != 0 )
      {
        v32 = callback.l_.a4_.t_.pn.pi_;
        v33 = (unsigned __int64)callback.l_.a4_.t_.px;
      }
      else
      {
        v33 = (unsigned __int64)LOBYTE(callback.l_.a1_.t_.pn.pi_) >> 1;
        v32 = (boost::detail::sp_counted_base *)((char *)&callback.l_.a1_.t_.pn.pi_ + 1);
      }
      v39 = std::string::insert(v51, 0, v32, v33);
      v46 = *(void **)(v39 + 16);
      v45 = *(_OWORD *)v39;
      *(_OWORD *)v39 = 0;
      *(_QWORD *)(v39 + 16) = 0;
      std::string::basic_string(label, &v45);
      RBX::ContentId::CorrectBackslash((std::string *)label);
      if ( ((__int64)callback.l_.a1_.t_.pn.pi_ & 1) != 0 )
      {
        LOBYTE(callback.l_.a4_.t_.pn.pi_->_vptr$sp_counted_base) = 0;
        callback.l_.a4_.t_.px = 0;
      }
      else
      {
        LOWORD(callback.l_.a1_.t_.pn.pi_) = 0;
      }
      std::string::reserve(&callback.l_.a1_.t_.pn, 0);
      callback.l_.a4_.t_.pn.pi_ = (boost::detail::sp_counted_base *)ptr;
      *(_OWORD *)&callback.l_.a1_.t_.pn.pi_ = *(_OWORD *)label;
      *(_OWORD *)label = 0;
      ptr = 0;
      if ( (v45 & 1) != 0 )
        operator delete(v46);
      if ( (v51[0] & 1) != 0 )
        operator delete(v52);
      goto LABEL_44;
    }
    RBX::weak_from<RBX::LuaSourceContainer>((RBX::LuaSourceContainer *)v5);
    *(_OWORD *)v47 = 0;
    v55.px = pi->_vptr$sp_counted_base;
    v35 = *(boost::detail::sp_counted_base **)&pi->use_count_;
    v55.pn.pi_ = v35;
    if ( v35 )
      _InterlockedAdd(&v35->use_count_, 1u);
    v36.px = &v53;
    v36.pn.pi_ = (boost::detail::sp_counted_base *)(&dword_0 + 2);
    RBX::LuaSourceContainer::linkedSourceLoadedHandler(
      v36,
      (RBX::HttpRequestResult)v47,
      (boost::shared_ptr<const std::string >)__PAIR128__(v34, &v55),
      *(boost::shared_ptr<RBX::LuaSourceContainer::LinkedScriptLoadData> *)&callback.f_);
    if ( v35 )
    {
      if ( !_InterlockedSub(&v35->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v35->_vptr$sp_counted_base + 2))(v35);
        if ( !_InterlockedSub(&v35->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v35->_vptr$sp_counted_base + 3))(v35);
      }
    }
    v37 = *(volatile signed __int32 **)&v47[2];
    if ( *(_QWORD *)&v47[2] )
    {
      if ( !_InterlockedSub((volatile signed __int32 *)(*(_QWORD *)&v47[2] + 8LL), 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v37 + 16LL))(v37);
        if ( !_InterlockedSub(v37 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v37 + 24LL))(v37);
      }
    }
    v38 = v53.pn.pi_;
    if ( v53.pn.pi_ && !_InterlockedSub(&v53.pn.pi_->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v38->_vptr$sp_counted_base + 3))(v38);
  }
LABEL_65:
  if ( ((__int64)callback.l_.a1_.t_.pn.pi_ & 1) != 0 )
    operator delete(callback.l_.a4_.t_.pn.pi_);
}


// Address: 0x11a4b90 | Name: _ZN12_GLOBAL__N_14wrapEPN3RBX9DataModelEN5boost8functionIFvvEEE
void __fastcall `anonymous namespace'::wrap(RBX::DataModel *dm, _QWORD *a2, boost::function<void ()>_0 callback)
{
  _QWORD v3[3]; // [rsp+0h] [rbp-18h] BYREF

  if ( !*a2 )
  {
    std::runtime_error::runtime_error((std::runtime_error *)v3, "call to empty boost::function");
    v3[0] = off_2875ED8;
    boost::throw_exception<boost::bad_function_call>((const boost::bad_function_call *)v3);
  }
  (*(void (__fastcall **)(_QWORD *))((*a2 & 0xFFFFFFFFFFFFFFFELL) + 8))(a2 + 1);
}


// Address: 0x11a4bf0 | Name: _ZN3RBX18LuaSourceContainer29loadLinkedScriptsForInstancesEN5boost10shared_ptrINS_15ContentProviderEEERNSt3__16vectorINS2_INS_8InstanceEEENS5_9allocatorIS8_EEEENS_13HttpResultJobENS1_8functionIFvvEEE
void __fastcall RBX::LuaSourceContainer::loadLinkedScriptsForInstances(
        boost::shared_ptr<RBX::ContentProvider> cp,
        RBX::Instances *instances,
        boost::function<void ()>::self_type *jobType)
{
  __int64 *px; // r14
  int (**i)(void); // rbp
  boost::function<void ()>::self_type *v5; // rbx
  __int64 v6; // rdi
  RBX::HttpResultJob v7; // r9d
  __int64 v8; // rax
  __int64 v9; // rdx
  __int64 v10; // rcx
  volatile signed __int32 *v11; // r15
  int (**j)(void); // r15
  const RBX::Instance *v13; // r13
  volatile signed __int32 *v14; // rax
  volatile signed __int32 *v15; // rbx
  volatile signed __int32 *parent; // rbx
  volatile signed __int32 *v17; // rbx
  volatile signed __int32 *v18; // rbx
  boost::detail::function::vtable_base *vtable; // rax
  void (__fastcall *v20)(boost::enable_shared_from_this<RBX::Reflection::DescribedBase> *, boost::enable_shared_from_this<RBX::Reflection::DescribedBase> *, __int64); // rax
  void (__fastcall *v21)(RBX::Guid *, RBX::Guid *, __int64); // rax
  void (__fastcall *v22)(_BYTE *, _BYTE *, __int64); // rax
  volatile signed __int32 *v23; // rbx
  _BYTE v24[48]; // [rsp+0h] [rbp-108h] BYREF
  void *obj_ptr; // [rsp+30h] [rbp-D8h]
  __int64 a2; // [rsp+38h] [rbp-D0h] BYREF
  volatile signed __int32 *v27; // [rsp+40h] [rbp-C8h]
  boost::arg<1> a1[8]; // [rsp+48h] [rbp-C0h] BYREF
  volatile signed __int32 *v29; // [rsp+50h] [rbp-B8h]
  boost::function<void ()>::self_type *f; // [rsp+58h] [rbp-B0h]
  RBX::Instance v31; // [rsp+60h] [rbp-A8h] BYREF

  f = jobType;
  *(_DWORD *)v24 = (_DWORD)instances;
  px = (__int64 *)cp.px;
  boost::make_shared<RBX::LuaSourceContainer::LinkedScriptLoadData>();
  if ( byte_2A0E118 )
    FLog::FastLog(byte_2A0E118, "Starting to preload linked scripts id=%p", *(const void **)&v24[8]);
  *(_DWORD *)&v24[4] = 0;
  for ( i = cp.pn.pi_->_vptr$sp_counted_base; i != *(int (***)(void))&cp.pn.pi_->use_count_; i += 2 )
  {
    cp.px = *i;
    v31.children.object.px = RBX::LuaSourceContainer::linkedSourceCountingVisitor;
    v31.children.object.pn.pi_ = (boost::detail::sp_counted_base *)&v24[4];
    RBX::Instance::visitDescendants<boost::_bi::bind_t<void,void (*)(boost::shared_ptr<RBX::Instance>,int *),boost::_bi::list2<boost::arg<1>,boost::_bi::value<int *>>>>(
      (const RBX::Instance *)cp.px,
      (const boost::_bi::bind_t<void,void (*)(boost::shared_ptr<RBX::Instance>,int *),boost::_bi::list2<boost::arg<1>,boost::_bi::value<int *> > > *)&v31.children);
  }
  v5 = f;
  if ( byte_2A0E118 )
    FLog::FastLog(
      byte_2A0E118,
      "Done counting linked scripts id=%p count=%d",
      *(const void **)&v24[8],
      (const void *)*(int *)&v24[4],
      0);
  if ( *(int *)&v24[4] <= 0 )
  {
    *(_QWORD *)&v24[24] = 0;
    vtable = v5->vtable;
    if ( v5->vtable )
    {
      *(_QWORD *)&v24[24] = v5->vtable;
      if ( ((unsigned __int8)vtable & 1) != 0 )
      {
        obj_ptr = v5->functor.bound_memfunc_ptr.obj_ptr;
        *(_OWORD *)&v24[32] = *(_OWORD *)&v5->functor.obj_ptr;
      }
      else
      {
        (*(void (__fastcall **)(boost::detail::function::function_buffer *, _BYTE *, _QWORD))((unsigned __int64)vtable
                                                                                            & 0xFFFFFFFFFFFFFFFELL))(
          &v5->functor,
          &v24[32],
          0);
      }
    }
    boost::bind<void,RBX::DataModel *,boost::function<void ()(void)>,boost::arg<1>,boost::function<void ()(void)>>(
      (boost::_bi::bind_t<void,void (*)(RBX::DataModel *,boost::function<void ()>),boost::_bi::list2<boost::arg<1>,boost::_bi::value<boost::function<void ()> > > > *)&v31.xmlId,
      (void (*)(RBX::DataModel *, boost::function<void ()>_0))`anonymous namespace'::wrap,
      (boost::arg<1>)&v24[24],
      *(boost::function<void ()>_0 *)v24);
    boost::function<void ()(RBX::DataModel *)>::function<boost::_bi::bind_t<void,void (*)(RBX::DataModel *,boost::function<void ()(void)>),boost::_bi::list2<boost::arg<1>,boost::_bi::value<boost::function<void ()(void)>>>>>(
      (boost::function<void (RBX::DataModel *)>_0 *)&v31,
      *(boost::_bi::bind_t<void,void (*)(RBX::DataModel *,boost::function<void ()>),boost::_bi::list2<boost::arg<1>,boost::_bi::value<boost::function<void ()> > > > *)v24,
      (boost::enable_if_c<true,int>::type)&v31.xmlId);
    RBX::AsyncHttpQueue::dispatchGenericCallback(
      *(boost::function<void (RBX::DataModel *)>_0 *)v24,
      &v31,
      (RBX::HttpResultJob)*px);
    if ( v31._vptr$EventSource )
    {
      if ( ((__int64)v31._vptr$EventSource & 1) == 0 )
      {
        v20 = *(void (__fastcall **)(boost::enable_shared_from_this<RBX::Reflection::DescribedBase> *, boost::enable_shared_from_this<RBX::Reflection::DescribedBase> *, __int64))((unsigned __int64)v31._vptr$EventSource & 0xFFFFFFFFFFFFFFFELL);
        if ( v20 )
          v20(
            &v31.boost::enable_shared_from_this<RBX::Reflection::DescribedBase>,
            &v31.boost::enable_shared_from_this<RBX::Reflection::DescribedBase>,
            2);
      }
      v31._vptr$EventSource = 0;
    }
    if ( v31.registry.px )
    {
      if ( ((__int64)v31.registry.px & 1) == 0 )
      {
        v21 = *(void (__fastcall **)(RBX::Guid *, RBX::Guid *, __int64))((unsigned __int64)v31.registry.px
                                                                       & 0xFFFFFFFFFFFFFFFELL);
        if ( v21 )
          v21(&v31.guid, &v31.guid, 2);
      }
      v31.registry.px = 0;
    }
    if ( *(_QWORD *)&v24[24] )
    {
      if ( (v24[24] & 1) == 0 )
      {
        v22 = *(void (__fastcall **)(_BYTE *, _BYTE *, __int64))(*(_QWORD *)&v24[24] & 0xFFFFFFFFFFFFFFFELL);
        if ( v22 )
          v22(&v24[32], &v24[32], 2);
      }
      *(_QWORD *)&v24[24] = 0;
    }
  }
  else
  {
    v6 = *(_QWORD *)&v24[8];
    **(_DWORD **)&v24[8] = *(_DWORD *)&v24[4];
    boost::function<void ()(void)>::operator=((boost::function<void ()>_0 *)(v6 + 8), v5);
    v8 = *(_QWORD *)&v24[8];
    v9 = *px;
    v10 = px[1];
    if ( v10 )
      _InterlockedAdd((volatile signed __int32 *)(v10 + 8), 1u);
    *(_QWORD *)(v8 + 40) = v9;
    v11 = *(volatile signed __int32 **)(v8 + 48);
    *(_QWORD *)(v8 + 48) = v10;
    if ( v11 )
    {
      if ( !_InterlockedSub(v11 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 16LL))(v11);
        if ( !_InterlockedSub(v11 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 24LL))(v11);
      }
    }
    *(_DWORD *)(*(_QWORD *)&v24[8] + 56LL) = *(_DWORD *)v24;
    for ( j = cp.pn.pi_->_vptr$sp_counted_base; j != *(int (***)(void))&cp.pn.pi_->use_count_; j += 2 )
    {
      v13 = (const RBX::Instance *)*j;
      *(_QWORD *)&a1[0].gap0 = *px;
      v14 = (volatile signed __int32 *)px[1];
      v29 = v14;
      if ( v14 )
        _InterlockedAdd(v14 + 2, 1u);
      a2 = *(_QWORD *)&v24[8];
      v27 = *(volatile signed __int32 **)&v24[16];
      if ( *(_QWORD *)&v24[16] )
        _InterlockedAdd((volatile signed __int32 *)(*(_QWORD *)&v24[16] + 8LL), 1u);
      boost::bind<void,boost::shared_ptr<RBX::Instance>,boost::shared_ptr<RBX::ContentProvider>,RBX::HttpResultJob,boost::shared_ptr<RBX::LuaSourceContainer::LinkedScriptLoadData>,boost::arg<1>,boost::shared_ptr<RBX::ContentProvider>,RBX::HttpResultJob,boost::shared_ptr<RBX::LuaSourceContainer::LinkedScriptLoadData>>(
        (boost::_bi::bind_t<void,void (*)(boost::shared_ptr<RBX::Instance>,boost::shared_ptr<RBX::ContentProvider>,RBX::HttpResultJob,boost::shared_ptr<RBX::LuaSourceContainer::LinkedScriptLoadData>),boost::_bi::list4<boost::arg<1>,boost::_bi::value<boost::shared_ptr<RBX::ContentProvider> >,boost::_bi::value<RBX::HttpResultJob>,boost::_bi::value<boost::shared_ptr<RBX::LuaSourceContainer::LinkedScriptLoadData> > > > *)&v31.children,
        (void (*)(boost::shared_ptr<RBX::Instance>, boost::shared_ptr<RBX::ContentProvider>, RBX::HttpResultJob, boost::shared_ptr<RBX::LuaSourceContainer::LinkedScriptLoadData>))RBX::LuaSourceContainer::linkedSourceFetchingVisitor,
        (boost::arg<1>)a1,
        (boost::shared_ptr<RBX::ContentProvider>)__PAIR128__(&a2, *(unsigned int *)v24),
        v7,
        *(boost::shared_ptr<RBX::LuaSourceContainer::LinkedScriptLoadData> *)v24);
      RBX::Instance::visitDescendants<boost::_bi::bind_t<void,void (*)(boost::shared_ptr<RBX::Instance>,boost::shared_ptr<RBX::ContentProvider>,RBX::HttpResultJob,boost::shared_ptr<RBX::LuaSourceContainer::LinkedScriptLoadData>),boost::_bi::list4<boost::arg<1>,boost::_bi::value<boost::shared_ptr<RBX::ContentProvider>>,boost::_bi::value<RBX::HttpResultJob>,boost::_bi::value<boost::shared_ptr<RBX::LuaSourceContainer::LinkedScriptLoadData>>>>>(
        v13,
        (const boost::_bi::bind_t<void,void (*)(boost::shared_ptr<RBX::Instance>,boost::shared_ptr<RBX::ContentProvider>,RBX::HttpResultJob,boost::shared_ptr<RBX::LuaSourceContainer::LinkedScriptLoadData>),boost::_bi::list4<boost::arg<1>,boost::_bi::value<boost::shared_ptr<RBX::ContentProvider> >,boost::_bi::value<RBX::HttpResultJob>,boost::_bi::value<boost::shared_ptr<RBX::LuaSourceContainer::LinkedScriptLoadData> > > > *)&v31.children);
      v15 = (volatile signed __int32 *)&v31.propertyChangedSignal.head.px->rbx::intrusive_ptr_target<rbx::signals::slot_base>;
      if ( v31.propertyChangedSignal.head.px )
      {
        if ( !_InterlockedSub((volatile signed __int32 *)&v31.propertyChangedSignal.head.px->call, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v15 + 16LL))(v15);
          if ( !_InterlockedSub(v15 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v15 + 24LL))(v15);
        }
      }
      parent = (volatile signed __int32 *)v31.parent;
      if ( v31.parent )
      {
        if ( !_InterlockedSub(
                (volatile signed __int32 *)&v31.parent->boost::enable_shared_from_this<RBX::Reflection::DescribedBase>,
                1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)parent + 16LL))(parent);
          if ( !_InterlockedSub(parent + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)parent + 24LL))(parent);
        }
      }
      v17 = v27;
      if ( v27 )
      {
        if ( !_InterlockedSub(v27 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v17 + 16LL))(v17);
          if ( !_InterlockedSub(v17 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v17 + 24LL))(v17);
        }
      }
      v18 = v29;
      if ( v29 )
      {
        if ( !_InterlockedSub(v29 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v18 + 16LL))(v18);
          if ( !_InterlockedSub(v18 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v18 + 24LL))(v18);
        }
      }
    }
  }
  v23 = *(volatile signed __int32 **)&v24[16];
  if ( *(_QWORD *)&v24[16] && !_InterlockedSub((volatile signed __int32 *)(*(_QWORD *)&v24[16] + 8LL), 1u) )
  {
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v23 + 16LL))(v23);
    if ( !_InterlockedSub(v23 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v23 + 24LL))(v23);
  }
}


// Address: 0x11a5210 | Name: _ZN3RBX18LuaSourceContainer25blockingLoadLinkedScriptsEPNS_15ContentProviderEPNS_8InstanceE
// local variable allocation has failed, the output may be wrong!
void __fastcall RBX::LuaSourceContainer::blockingLoadLinkedScripts(RBX::ContentProvider *cp, RBX::Instance *root)
{
  boost::shared_ptr<RBX::ContentProvider> v2; // rdi
  void (__fastcall *v3)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  boost::detail::sp_counted_base *pi; // rbx
  boost::function<void ()>_0 callback; // [rsp+0h] [rbp-D8h] BYREF
  boost::shared_ptr<RBX::ContentProvider> v6; // [rsp+20h] [rbp-B8h] BYREF
  RBX::CEvent v7; // [rsp+30h] [rbp-A8h] BYREF

  RBX::CEvent::CEvent(&v7, 1);
  RBX::shared_from<RBX::ContentProvider>(cp);
  callback.functor.obj_ptr = &v7;
  callback.vtable = (boost::detail::function::vtable_base *)((char *)off_289DF78 + 1);
  v2.px = &v6;
  RBX::LuaSourceContainer::loadLinkedScripts(v2, 0, (__int64)&callback);
  if ( callback.vtable )
  {
    if ( ((__int64)callback.vtable & 1) == 0 )
    {
      v3 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)callback.vtable & 0xFFFFFFFFFFFFFFFELL);
      if ( v3 )
        v3(&callback.functor, &callback.functor, 2);
    }
    callback.vtable = 0;
  }
  pi = v6.pn.pi_;
  if ( v6.pn.pi_ )
  {
    if ( !_InterlockedSub(&v6.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  RBX::CEvent::Wait(&v7);
  RBX::CEvent::~CEvent(&v7);
}


// Address: 0x11a5380 | Name: _ZN3RBX18LuaSourceContainer37blockingLoadLinkedScriptsForInstancesEPNS_15ContentProviderERNSt3__16vectorIN5boost10shared_ptrINS_8InstanceEEENS3_9allocatorIS8_EEEE
// local variable allocation has failed, the output may be wrong!
void __fastcall RBX::LuaSourceContainer::blockingLoadLinkedScriptsForInstances(
        RBX::ContentProvider *cp,
        RBX::Instances *instances)
{
  boost::shared_ptr<RBX::ContentProvider> v2; // rdi
  void (__fastcall *v3)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  boost::detail::sp_counted_base *pi; // rbx
  boost::function<void ()>_0 callback; // [rsp+0h] [rbp-D8h] BYREF
  boost::shared_ptr<RBX::ContentProvider> v6; // [rsp+20h] [rbp-B8h] BYREF
  RBX::CEvent v7; // [rsp+30h] [rbp-A8h] BYREF

  RBX::CEvent::CEvent(&v7, 1);
  RBX::shared_from<RBX::ContentProvider>(cp);
  callback.functor.obj_ptr = &v7;
  callback.vtable = (boost::detail::function::vtable_base *)((char *)off_289DF98 + 1);
  v2.px = &v6;
  RBX::LuaSourceContainer::loadLinkedScriptsForInstances(v2, 0, &callback);
  if ( callback.vtable )
  {
    if ( ((__int64)callback.vtable & 1) == 0 )
    {
      v3 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)callback.vtable & 0xFFFFFFFFFFFFFFFELL);
      if ( v3 )
        v3(&callback.functor, &callback.functor, 2);
    }
    callback.vtable = 0;
  }
  pi = v6.pn.pi_;
  if ( v6.pn.pi_ )
  {
    if ( !_InterlockedSub(&v6.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  RBX::CEvent::Wait(&v7);
  RBX::CEvent::~CEvent(&v7);
}


// Address: 0x11a54f0 | Name: _ZN3RBX18LuaSourceContainerC2Ev
void __fastcall RBX::LuaSourceContainer::LuaSourceContainer(RBX::LuaSourceContainer *this)
{
  RBX::Instance::Instance((RBX::Instance *)this);
  *(_QWORD *)this = &off_289EA28;
  *((_QWORD *)this + 3) = Class_getDescriptorPtr(this);
  *(_QWORD *)this = &off_289DE10;
  *((_OWORD *)this + 12) = 0;
  *((_OWORD *)this + 11) = 0;
  *((_OWORD *)this + 10) = 0;
  *((_OWORD *)this + 9) = 0;
  *((_OWORD *)this + 8) = 0;
  std::string::basic_string((char *)this + 208, &RBX::LuaSourceContainer::NullScriptGuid);
  *(_OWORD *)((char *)this + 232) = 0;
  *((_QWORD *)this + 31) = 0;
  RBX::ProtectedString::ProtectedString((RBX::LuaSourceContainer *)((char *)this + 256));
  *((_DWORD *)this + 80) = 0;
  *(_OWORD *)((char *)this + 337) = 0;
  *(_OWORD *)((char *)this + 328) = 0;
}


// Address: 0x11a5680 | Name: _ZNK3RBX18LuaSourceContainer11getScriptIdEv
const RBX::ContentId *__fastcall RBX::LuaSourceContainer::getScriptId(const RBX::LuaSourceContainer *this)
{
  return (const RBX::LuaSourceContainer *)((char *)this + 232);
}


// Address: 0x11a5690 | Name: _ZN3RBX18LuaSourceContainer11setScriptIdERKNS_9ContentIdE
void __fastcall RBX::LuaSourceContainer::setScriptId(RBX::LuaSourceContainer *this, const RBX::ContentId *contentId)
{
  int v2; // edx
  void *v3; // rcx
  size_t v4; // r8
  const void *v5; // r9

  if ( RBX::operator!=(contentId, (RBX::LuaSourceContainer *)((char *)this + 232)) )
  {
    std::string::operator=((soap *)((char *)this + 232), (int)contentId, v2, v3, v4, v5);
    (*(void (__fastcall **)(RBX::LuaSourceContainer *))(*(_QWORD *)this + 320LL))(this);
  }
}


// Address: 0x11a56e0 | Name: _ZN3RBX18LuaSourceContainer14setScriptIdLuaERKNS_9ContentIdE
void __fastcall RBX::LuaSourceContainer::setScriptIdLua(RBX::LuaSourceContainer *this, const RBX::ContentId *contentId)
{
  int v2; // edx
  void *v3; // rcx
  size_t v4; // r8
  const void *v5; // r9

  if ( RBX::operator!=(contentId, (RBX::LuaSourceContainer *)((char *)this + 232)) )
  {
    std::string::operator=((soap *)((char *)this + 232), (int)contentId, v2, v3, v4, v5);
    (*(void (__fastcall **)(RBX::LuaSourceContainer *))(*(_QWORD *)this + 320LL))(this);
  }
}


// Address: 0x11a5730 | Name: _ZN3RBX18LuaSourceContainer16onPlayerRemovingEN5boost8weak_ptrIS0_EENS1_10shared_ptrINS_8InstanceEEE
void __fastcall RBX::LuaSourceContainer::onPlayerRemoving(
        boost::weak_ptr<RBX::LuaSourceContainer> weakScript,
        boost::shared_ptr<RBX::Instance> player)
{
  volatile signed __int32 *v2; // rbx
  signed __int32 v3; // eax
  signed __int32 v4; // ett
  RBX::LuaSourceContainer *v5; // r15
  volatile signed __int32 *v6; // r12
  signed __int32 v7; // eax
  int (**v8)(void); // r13
  signed __int32 v9; // ett

  v2 = (volatile signed __int32 *)*((_QWORD *)weakScript.px + 1);
  if ( v2 )
  {
    v3 = *((_DWORD *)v2 + 2);
    while ( v3 )
    {
      v4 = v3;
      v3 = _InterlockedCompareExchange(v2 + 2, v3 + 1, v3);
      if ( v4 == v3 )
      {
        v5 = *(RBX::LuaSourceContainer **)weakScript.px;
        if ( *(_QWORD *)weakScript.px )
        {
          v6 = (volatile signed __int32 *)*((_QWORD *)v5 + 42);
          if ( v6 )
          {
            v7 = *((_DWORD *)v6 + 2);
            v8 = 0;
            while ( v7 )
            {
              v9 = v7;
              v7 = _InterlockedCompareExchange(v6 + 2, v7 + 1, v7);
              if ( v9 == v7 )
              {
                v8 = (int (**)(void))*((_QWORD *)v5 + 41);
                if ( !_InterlockedSub(v6 + 2, 1u) )
                {
                  (*(void (__fastcall **)(volatile signed __int32 *, boost::detail::sp_counted_base *, boost::shared_ptr<RBX::Instance>::element_type *))(*(_QWORD *)v6 + 16LL))(
                    v6,
                    weakScript.pn.pi_,
                    player.px);
                  if ( !_InterlockedSub(v6 + 3, 1u) )
                    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 24LL))(v6);
                }
                break;
              }
            }
          }
          else
          {
            v8 = 0;
          }
          if ( v8 == weakScript.pn.pi_->_vptr$sp_counted_base )
          {
            weakScript.pn.pi_ = 0;
            RBX::LuaSourceContainer::setCurrentEditor(v5, 0);
          }
        }
        if ( !_InterlockedSub(v2 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *, boost::detail::sp_counted_base *, boost::shared_ptr<RBX::Instance>::element_type *))(*(_QWORD *)v2 + 16LL))(
            v2,
            weakScript.pn.pi_,
            player.px);
          if ( !_InterlockedSub(v2 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v2 + 24LL))(v2);
        }
        return;
      }
    }
  }
}


// Address: 0x11a5840 | Name: _ZN3RBX18LuaSourceContainer18processRemoteEventERKNS_10Reflection15EventDescriptorERKNSt3__16vectorINS1_7VariantENS5_9allocatorIS7_EEEERKNS_13SystemAddressE
void __fastcall RBX::LuaSourceContainer::processRemoteEvent(
        RBX::LuaSourceContainer *this,
        const RBX::Reflection::EventDescriptor *descriptor,
        const RBX::Reflection::EventArguments *args,
        const RBX::SystemAddress *source)
{
  volatile signed __int32 *v5; // rbx
  signed __int32 v6; // eax
  __int64 v7; // r12
  signed __int32 v8; // ett
  __int64 v9; // rbp
  __int64 v10; // r15
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  unsigned int v12; // ecx
  volatile signed __int32 *v13; // r15
  int v14; // eax
  int v15; // edx
  void *v16; // rcx
  size_t v17; // r8
  const void *v18; // r9
  char v19; // bl
  volatile signed __int32 *v20; // rbx
  RBX::Reflection::EventSource::RemoteEventInvocationTargetOptions_0 v21; // [rsp+0h] [rbp-78h] BYREF
  RBX::Instance *newEditor[2]; // [rsp+10h] [rbp-68h] BYREF
  void *v23; // [rsp+20h] [rbp-58h]
  _BYTE v24[16]; // [rsp+28h] [rbp-50h] BYREF
  void *ptr; // [rsp+38h] [rbp-40h]
  RBX::SystemAddress RemoteAddressAsRbxAddress; // [rsp+40h] [rbp-38h] BYREF

  if ( descriptor != (const RBX::Reflection::EventDescriptor *)&RBX::LuaSourceContainer::event_requestLock )
  {
    if ( descriptor == (const RBX::Reflection::EventDescriptor *)&RBX::LuaSourceContainer::event_requestScriptHash )
    {
      *(_OWORD *)newEditor = 0;
      v23 = 0;
      if ( RBX::Players::isCloudEdit((const RBX::Instance *)this) )
      {
        v14 = (*(__int64 (__fastcall **)(RBX::LuaSourceContainer *))(*(_QWORD *)this + 312LL))(this);
        std::string::operator=((soap *)newEditor, v14, v15, v16, v17, v18);
      }
      std::string::basic_string(v24, newEditor);
      v21.target = source;
      v21.isExcludeTarget = RBX::Reflection::EventSource::EventTargetInclusion::OnlyTarget;
      RBX::Reflection::RemoteEventDesc<RBX::LuaSourceContainer,void ()(std::string),rbx::remote_signal<void ()(std::string)>,rbx::remote_signal<void ()(std::string)> RBX::LuaSourceContainer::*>::replicateEvent(
        &event_verifyScriptHash,
        this,
        v24,
        &v21);
      if ( (v24[0] & 1) != 0 )
        operator delete(ptr);
      if ( ((__int64)newEditor[0] & 1) != 0 )
        operator delete(v23);
    }
    else
    {
      RBX::Reflection::EventSource::processRemoteEvent((RBX::Reflection::EventSource *)this, descriptor, args, source);
    }
    return;
  }
  RBX::Players::findPlayerWithAddress(source, (const RBX::Instance *)this);
  v5 = (volatile signed __int32 *)*((_QWORD *)this + 42);
  if ( v5 )
  {
    v6 = *((_DWORD *)v5 + 2);
    v7 = 0;
    do
    {
      if ( !v6 )
        goto LABEL_20;
      v8 = v6;
      v6 = _InterlockedCompareExchange(v5 + 2, v6 + 1, v6);
    }
    while ( v8 != v6 );
    v9 = *((_QWORD *)this + 41);
    if ( !v9 )
    {
      v7 = 0;
      v13 = 0;
      if ( _InterlockedSub(v5 + 2, 1u) )
        goto LABEL_21;
      goto LABEL_42;
    }
    v10 = *(_QWORD *)(v9 + 24);
    DescriptorPtr = Class_getDescriptorPtr(0);
    v12 = *(unsigned __int16 *)(v10 + 726) - *((unsigned __int16 *)DescriptorPtr + 363);
    v7 = 0;
    v13 = 0;
    if ( v12 <= *((unsigned __int16 *)DescriptorPtr + 364) )
    {
      _InterlockedAdd(v5 + 2, 1u);
      v7 = v9;
      v13 = v5;
    }
    if ( !_InterlockedSub(v5 + 2, 1u) )
    {
LABEL_42:
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 16LL))(v5);
      if ( !_InterlockedSub(v5 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 24LL))(v5);
    }
  }
  else
  {
    v7 = 0;
LABEL_20:
    v13 = 0;
  }
LABEL_21:
  if ( newEditor[0] )
  {
    if ( v7 && newEditor[0] != (RBX::Instance *)v7 )
    {
      v19 = *(_BYTE *)(v7 + 267) == 0;
      if ( *(_BYTE *)(v7 + 267) || newEditor[0] == (RBX::Instance *)v7 )
        goto LABEL_32;
LABEL_29:
      RBX::LuaSourceContainer::setCurrentEditor(this, newEditor[0]);
      v19 = 1;
      if ( v7 )
      {
        RemoteAddressAsRbxAddress = RBX::Player::getRemoteAddressAsRbxAddress((const RBX::Player *)v7);
        v21.target = &RemoteAddressAsRbxAddress;
        v21.isExcludeTarget = RBX::Reflection::EventSource::EventTargetInclusion::OnlyTarget;
        RBX::Reflection::RemoteEventDesc<RBX::LuaSourceContainer,void ()(void),rbx::remote_signal<void ()(void)>,rbx::remote_signal<void ()(void)> RBX::LuaSourceContainer::*>::replicateEvent(
          (const RBX::Reflection::RemoteEventDesc<RBX::LuaSourceContainer,void (),rbx::remote_signal<void ()>,rbx::remote_signal<void ()> RBX::LuaSourceContainer::*> *)event_lostLockSignal,
          this,
          &v21);
      }
      goto LABEL_32;
    }
    if ( newEditor[0] != (RBX::Instance *)v7 )
      goto LABEL_29;
    v19 = 1;
  }
  else
  {
    v19 = 0;
  }
LABEL_32:
  v21.target = source;
  v21.isExcludeTarget = RBX::Reflection::EventSource::EventTargetInclusion::OnlyTarget;
  RBX::Reflection::RemoteEventDesc<RBX::LuaSourceContainer,void ()(bool),rbx::remote_signal<void ()(bool)>,rbx::remote_signal<void ()(bool)> RBX::LuaSourceContainer::*>::replicateEvent(
    (const RBX::Reflection::RemoteEventDesc<RBX::LuaSourceContainer,void (bool),rbx::remote_signal<void (bool)>,rbx::remote_signal<void (bool)> RBX::LuaSourceContainer::*> *)event_lockGrantedOrNot,
    this,
    v19,
    &v21);
  if ( v13 )
  {
    if ( !_InterlockedSub(v13 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v13 + 16LL))(v13);
      if ( !_InterlockedSub(v13 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v13 + 24LL))(v13);
    }
  }
  v20 = (volatile signed __int32 *)newEditor[1];
  if ( newEditor[1] )
  {
    if ( !_InterlockedSub(
            (volatile signed __int32 *)&newEditor[1]->boost::enable_shared_from_this<RBX::Reflection::DescribedBase>,
            1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v20 + 16LL))(v20);
      if ( !_InterlockedSub(v20 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v20 + 24LL))(v20);
    }
  }
}


// Address: 0x11a5be0 | Name: _ZN3RBX18LuaSourceContainer17onServiceProviderEPNS_15ServiceProviderES2_
void __fastcall RBX::LuaSourceContainer::onServiceProvider(
        RBX::LuaSourceContainer *this,
        RBX::ServiceProvider *oldProvider,
        RBX::ServiceProvider *newProvider)
{
  unsigned __int64 v5; // rax
  unsigned __int64 v6; // rax
  unsigned __int8 *v7; // r15
  RBX::DataModel *v8; // rax
  volatile signed __int32 *v9; // rbx
  signed __int32 v10; // eax
  signed __int32 v11; // ett
  bool v12; // bp
  RBX::LuaSourceContainer *v13; // rax
  RBX::LuaSourceContainer *v14; // rbx
  __int64 v15; // rbp
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  boost::shared_ptr<RBX::Instance>::element_type *px; // rbx
  boost::weak_ptr<RBX::LuaSourceContainer> v18; // rdx
  boost::arg<1> v19; // r8
  void *v20; // rdi
  boost::detail::sp_counted_base *pi; // rdi
  boost::detail::sp_counted_base *v22; // rdi
  unsigned __int64 v23; // rax
  unsigned __int64 v24; // rax
  RBX::DataModel *v25; // rax
  RBX::DataModel *v26; // rbx
  boost::shared_ptr<RBX::LuaSourceContainer> v27; // rdx
  boost::detail::sp_counted_base *v28; // rbx
  void *ptr; // [rsp+0h] [rbp-68h] BYREF
  boost::shared_ptr<RBX::LuaSourceContainer> lsc; // [rsp+8h] [rbp-60h] BYREF
  boost::weak_ptr<RBX::LuaSourceContainer> a1; // [rsp+18h] [rbp-50h] BYREF
  boost::_bi::bind_t<void,void (*)(boost::weak_ptr<RBX::LuaSourceContainer>,boost::shared_ptr<RBX::Instance>),boost::_bi::list2<boost::_bi::value<boost::weak_ptr<RBX::LuaSourceContainer> >,boost::arg<1> > > function; // [rsp+28h] [rbp-40h] BYREF

  if ( oldProvider )
    RBX::LuaSourceContainer::setCurrentEditor(this, 0);
  v5 = *((unsigned __int8 *)this + 208);
  if ( (v5 & 1) != 0 )
    v6 = *((_QWORD *)this + 27);
  else
    v6 = v5 >> 1;
  v7 = (unsigned __int8 *)this + 208;
  if ( oldProvider )
  {
    if ( v6 )
    {
      v8 = RBX::DataModel::get((RBX::Instance *)oldProvider);
      if ( v8 )
        RBX::DataModel::deregisterScriptGuid(v8, (RBX::LuaSourceContainer *)((char *)this + 208));
    }
  }
  RBX::Instance::onServiceProvider((RBX::Instance *)this, oldProvider, newProvider);
  if ( newProvider )
  {
    v9 = (volatile signed __int32 *)*((_QWORD *)this + 42);
    if ( v9 )
    {
      v10 = *((_DWORD *)v9 + 2);
      do
      {
        if ( !v10 )
          goto LABEL_40;
        v11 = v10;
        v10 = _InterlockedCompareExchange(v9 + 2, v10 + 1, v10);
      }
      while ( v11 != v10 );
      if ( *((_QWORD *)this + 41) )
      {
        v12 = RBX::Players::backendProcessing((const RBX::Instance *)this, 1);
        if ( _InterlockedSub(v9 + 2, 1u) )
          goto LABEL_21;
      }
      else
      {
        v12 = 0;
        if ( _InterlockedSub(v9 + 2, 1u) )
        {
LABEL_21:
          if ( v12 )
          {
            v13 = (RBX::LuaSourceContainer *)*((_QWORD *)this + 11);
            if ( v13 )
            {
              do
              {
                v14 = v13;
                v13 = (RBX::LuaSourceContainer *)*((_QWORD *)v13 + 11);
              }
              while ( v13 );
            }
            else
            {
              v14 = this;
            }
            v15 = *((_QWORD *)v14 + 3);
            DescriptorPtr = Class_getDescriptorPtr(0);
            if ( v14 )
            {
              if ( *(unsigned __int16 *)(v15 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
              {
                px = RBX::ServiceProvider::refByClass<RBX::Players>(v14)->px;
                if ( px )
                {
                  RBX::weak_from<RBX::LuaSourceContainer>(this);
                  v18.px = &a1;
                  boost::bind<void,boost::weak_ptr<RBX::LuaSourceContainer>,boost::shared_ptr<RBX::Instance>,boost::weak_ptr<RBX::LuaSourceContainer>,boost::arg<1>>(
                    &function,
                    RBX::LuaSourceContainer::onPlayerRemoving,
                    v18,
                    v19);
                  rbx::signal<void ()(boost::shared_ptr<RBX::Instance>)>::connect<boost::_bi::bind_t<void,void (*)(boost::weak_ptr<RBX::LuaSourceContainer>,boost::shared_ptr<RBX::Instance>),boost::_bi::list2<boost::_bi::value<boost::weak_ptr<RBX::LuaSourceContainer>>,boost::arg<1>>>>(
                    (rbx::signal<void (boost::shared_ptr<RBX::Instance>)> *)&px[5].ancestryChangedSignal,
                    &function);
                  if ( rbx::signals::connection::operator!=(
                         (const rbx::signals::connection *)this + 43,
                         (const rbx::signals::connection *)&ptr) )
                  {
                    rbx::signals::connection::disconnect((const rbx::signals::connection *)this + 43);
                    rbx::signals::connection::operator=(
                      (rbx::signals::connection *)this + 43,
                      (const rbx::signals::connection *)&ptr);
                  }
                  v20 = ptr;
                  if ( ptr && !_InterlockedSub((volatile signed __int32 *)ptr + 1, 1u) )
                    operator delete(v20);
                  pi = function.l_.a1_.t_.pn.pi_;
                  if ( function.l_.a1_.t_.pn.pi_ && !_InterlockedSub(&function.l_.a1_.t_.pn.pi_->weak_count_, 1u) )
                    (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
                  v22 = a1.pn.pi_;
                  if ( a1.pn.pi_ && !_InterlockedSub(&a1.pn.pi_->weak_count_, 1u) )
                    (*((void (__fastcall **)(boost::detail::sp_counted_base *))v22->_vptr$sp_counted_base + 3))(v22);
                }
              }
            }
          }
          goto LABEL_40;
        }
      }
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 16LL))(v9);
      if ( !_InterlockedSub(v9 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 24LL))(v9);
      goto LABEL_21;
    }
  }
LABEL_40:
  v23 = *v7;
  if ( (v23 & 1) != 0 )
  {
    v24 = *((_QWORD *)this + 27);
    if ( !newProvider )
      return;
  }
  else
  {
    v24 = v23 >> 1;
    if ( !newProvider )
      return;
  }
  if ( v24 )
  {
    v25 = RBX::DataModel::get((RBX::Instance *)newProvider);
    if ( v25 )
    {
      v26 = v25;
      RBX::shared_from<RBX::LuaSourceContainer>(this);
      v27.px = &lsc;
      RBX::DataModel::registerScriptGuid(v26, (RBX::LuaSourceContainer *)((char *)this + 208), v27);
      v28 = lsc.pn.pi_;
      if ( lsc.pn.pi_ )
      {
        if ( !_InterlockedSub(&lsc.pn.pi_->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v28->_vptr$sp_counted_base + 2))(v28);
          if ( !_InterlockedSub(&v28->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v28->_vptr$sp_counted_base + 3))(v28);
        }
      }
    }
  }
}


// Address: 0x11a5f70 | Name: _ZN3RBX18LuaSourceContainer25linkedSourceLoadedHandlerEN5boost8weak_ptrIS0_EENS_17HttpRequestResultENS1_10shared_ptrIKNSt3__112basic_stringIcNS6_11char_traitsIcEENS6_9allocatorIcEEEEEENS5_INS0_20LinkedScriptLoadDataEEE
void __fastcall RBX::LuaSourceContainer::linkedSourceLoadedHandler(
        boost::weak_ptr<RBX::LuaSourceContainer> weakScript,
        __int64 result,
        boost::shared_ptr<const std::string > loadedSource)
{
  _QWORD *px; // r14
  _QWORD *v5; // r12
  boost::detail::sp_counted_base *v6; // rax
  volatile signed __int32 *v7; // rax
  boost::weak_ptr<RBX::LuaSourceContainer> v8; // rdx
  boost::function0<void>_0 *v9; // rdi
  unsigned __int64 v10; // r8
  void (__fastcall *v11)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  volatile signed __int32 *v12; // rbx
  boost::shared_ptr<std::vector<boost::shared_ptr<RBX::Instance>> >::element_type *v13; // rdi
  volatile signed __int32 *v14; // rbx
  boost::detail::sp_counted_base *pi; // rdi
  _DWORD *v16; // rcx
  unsigned __int64 v17; // rbx
  volatile signed __int32 *v18; // rax
  void (__fastcall *v19)(boost::enable_shared_from_this<RBX::Reflection::DescribedBase> *, boost::enable_shared_from_this<RBX::Reflection::DescribedBase> *, __int64); // rax
  volatile signed __int32 *guid; // rbx
  volatile signed __int32 *v21; // rbx
  boost::_bi::bind_t<void,void (*)(boost::weak_ptr<RBX::LuaSourceContainer>,RBX::HttpRequestResult,boost::shared_ptr<const std::string >),boost::_bi::list3<boost::_bi::value<boost::weak_ptr<RBX::LuaSourceContainer> >,boost::_bi::value<RBX::HttpRequestResult>,boost::_bi::value<boost::shared_ptr<const std::string > > > > v22; // [rsp+0h] [rbp-F8h] BYREF
  volatile signed __int32 *v23; // [rsp+30h] [rbp-C8h]
  boost::weak_ptr<RBX::LuaSourceContainer> a1; // [rsp+38h] [rbp-C0h] BYREF
  boost::function<void ()>_0 __x; // [rsp+48h] [rbp-B0h] BYREF
  RBX::Instance v26; // [rsp+68h] [rbp-90h] BYREF

  px = loadedSource.px;
  v22.l_.a1_.t_.px = (boost::weak_ptr<RBX::LuaSourceContainer>::element_type *)(*(_QWORD *)loadedSource.px + 64LL);
  LOBYTE(v22.l_.a1_.t_.pn.pi_) = 0;
  boost::unique_lock<boost::mutex>::lock((boost::unique_lock<boost::mutex> *)&v22.l_);
  v5 = (_QWORD *)*px;
  a1.px = *(boost::weak_ptr<RBX::LuaSourceContainer>::element_type **)weakScript.px;
  v6 = (boost::detail::sp_counted_base *)*((_QWORD *)weakScript.px + 1);
  a1.pn.pi_ = v6;
  if ( v6 )
    _InterlockedAdd(&v6->weak_count_, 1u);
  v22.l_.a3_.t_.pn.pi_ = *(boost::detail::sp_counted_base **)result;
  v7 = *(volatile signed __int32 **)(result + 8);
  v23 = v7;
  if ( v7 )
    _InterlockedAdd(v7 + 2, 1u);
  v8.px = &a1;
  v8.pn.pi_ = (boost::detail::sp_counted_base *)LODWORD(weakScript.pn.pi_);
  boost::bind<void,boost::weak_ptr<RBX::LuaSourceContainer>,RBX::HttpRequestResult,boost::shared_ptr<std::string const>,boost::weak_ptr<RBX::LuaSourceContainer>,RBX::HttpRequestResult,boost::shared_ptr<std::string const>>(
    (boost::_bi::bind_t<void,void (*)(boost::weak_ptr<RBX::LuaSourceContainer>,RBX::HttpRequestResult,boost::shared_ptr<const std::string >),boost::_bi::list3<boost::_bi::value<boost::weak_ptr<RBX::LuaSourceContainer> >,boost::_bi::value<RBX::HttpRequestResult>,boost::_bi::value<boost::shared_ptr<const std::string > > > > *)&v26.archivable,
    applyLinkedScriptResult,
    v8,
    (RBX::HttpRequestResult)&v22.l_.a3_.t_.pn,
    *(boost::shared_ptr<const std::string > *)&v22.f_);
  boost::function<void ()(void)>::function<boost::_bi::bind_t<void,void (*)(boost::weak_ptr<RBX::LuaSourceContainer>,RBX::HttpRequestResult,boost::shared_ptr<std::string const>),boost::_bi::list3<boost::_bi::value<boost::weak_ptr<RBX::LuaSourceContainer>>,boost::_bi::value<RBX::HttpRequestResult>,boost::_bi::value<boost::shared_ptr<std::string const>>>>>(
    &__x,
    v22,
    (boost::enable_if_c<true,int>::type)&v26.archivable);
  v9 = (boost::function0<void>_0 *)v5[14];
  if ( (unsigned __int64)v9 >= v5[15] )
  {
    std::vector<boost::function<void ()(void)>>::__push_back_slow_path<boost::function<void ()(void)>>(
      (std::vector<boost::function<void ()>> *)(v5 + 13),
      &__x);
  }
  else
  {
    v9->vtable = 0;
    boost::function0<void>::move_assign(v9, &__x);
    v5[14] += 32LL;
  }
  if ( __x.vtable )
  {
    if ( ((__int64)__x.vtable & 1) == 0 )
    {
      v11 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)__x.vtable & 0xFFFFFFFFFFFFFFFELL);
      if ( v11 )
        v11(&__x.functor, &__x.functor, 2);
    }
    __x.vtable = 0;
  }
  v12 = (volatile signed __int32 *)v26.onDemandPtr.px;
  if ( v26.onDemandPtr.px )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)v26.onDemandPtr.px + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v12 + 16LL))(v12);
      if ( !_InterlockedSub(v12 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v12 + 24LL))(v12);
    }
  }
  v13 = v26.children.object.px;
  if ( v26.children.object.px && !_InterlockedSub((volatile signed __int32 *)v26.children.object.px + 3, 1u) )
    (*(void (__fastcall **)(boost::shared_ptr<std::vector<boost::shared_ptr<RBX::Instance>> >::element_type *))(*(_QWORD *)v13 + 24LL))(v13);
  v14 = v23;
  if ( v23 )
  {
    if ( !_InterlockedSub(v23 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v14 + 16LL))(v14);
      if ( !_InterlockedSub(v14 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v14 + 24LL))(v14);
    }
  }
  pi = a1.pn.pi_;
  if ( a1.pn.pi_ && !_InterlockedSub(&a1.pn.pi_->weak_count_, 1u) )
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
  v16 = (_DWORD *)*px;
  v17 = *(_QWORD *)(*px + 112LL) - *(_QWORD *)(*px + 104LL);
  if ( LOBYTE(v22.l_.a1_.t_.pn.pi_) )
  {
    boost::mutex::unlock((boost::mutex *)v22.l_.a1_.t_.px);
    v16 = (_DWORD *)*px;
  }
  if ( *v16 == (unsigned int)(v17 >> 5) )
  {
    *(_QWORD *)&v22.l_.a2_.t_ = v16;
    v18 = (volatile signed __int32 *)px[1];
    v22.l_.a3_.t_.px = (boost::shared_ptr<const std::string >::element_type *)v18;
    if ( v18 )
      _InterlockedAdd(v18 + 2, 1u);
    boost::bind<void,RBX::DataModel *,boost::shared_ptr<RBX::LuaSourceContainer::LinkedScriptLoadData>,boost::arg<1>,boost::shared_ptr<RBX::LuaSourceContainer::LinkedScriptLoadData>>(
      (boost::_bi::bind_t<void,void (*)(RBX::DataModel *,boost::shared_ptr<RBX::LuaSourceContainer::LinkedScriptLoadData>),boost::_bi::list2<boost::arg<1>,boost::_bi::value<boost::shared_ptr<RBX::LuaSourceContainer::LinkedScriptLoadData> > > > *)&v26.xmlId,
      RBX::LuaSourceContainer::updateScriptInstancesUnderWriteLock,
      (boost::arg<1>)&v22.l_.a2_,
      (boost::shared_ptr<RBX::LuaSourceContainer::LinkedScriptLoadData>)__PAIR128__(v10, (unsigned __int64)v16));
    boost::function<void ()(RBX::DataModel *)>::function<boost::_bi::bind_t<void,void (*)(RBX::DataModel *,boost::shared_ptr<RBX::LuaSourceContainer::LinkedScriptLoadData>),boost::_bi::list2<boost::arg<1>,boost::_bi::value<boost::shared_ptr<RBX::LuaSourceContainer::LinkedScriptLoadData>>>>>(
      (boost::function<void (RBX::DataModel *)>_0 *)&v26,
      *(boost::_bi::bind_t<void,void (*)(RBX::DataModel *,boost::shared_ptr<RBX::LuaSourceContainer::LinkedScriptLoadData>),boost::_bi::list2<boost::arg<1>,boost::_bi::value<boost::shared_ptr<RBX::LuaSourceContainer::LinkedScriptLoadData> > > > *)&v22.f_,
      (boost::enable_if_c<true,int>::type)&v26.xmlId);
    RBX::AsyncHttpQueue::dispatchGenericCallback(
      *(boost::function<void (RBX::DataModel *)>_0 *)&v22.f_,
      &v26,
      (RBX::HttpResultJob)*(_QWORD *)(*px + 40LL));
    if ( v26._vptr$EventSource )
    {
      if ( ((__int64)v26._vptr$EventSource & 1) == 0 )
      {
        v19 = *(void (__fastcall **)(boost::enable_shared_from_this<RBX::Reflection::DescribedBase> *, boost::enable_shared_from_this<RBX::Reflection::DescribedBase> *, __int64))((unsigned __int64)v26._vptr$EventSource & 0xFFFFFFFFFFFFFFFELL);
        if ( v19 )
          v19(
            &v26.boost::enable_shared_from_this<RBX::Reflection::DescribedBase>,
            &v26.boost::enable_shared_from_this<RBX::Reflection::DescribedBase>,
            2);
      }
      v26._vptr$EventSource = 0;
    }
    guid = (volatile signed __int32 *)v26.guid;
    if ( v26.guid )
    {
      if ( !_InterlockedSub((volatile signed __int32 *)(*(_QWORD *)&v26.guid + 8LL), 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)guid + 16LL))(guid);
        if ( !_InterlockedSub(guid + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)guid + 24LL))(guid);
      }
    }
    v21 = (volatile signed __int32 *)v22.l_.a3_.t_.px;
    if ( v22.l_.a3_.t_.px && !_InterlockedSub((volatile signed __int32 *)v22.l_.a3_.t_.px + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v21 + 16LL))(v21);
      if ( !_InterlockedSub(v21 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v21 + 24LL))(v21);
    }
  }
}


// Address: 0x11a6450 | Name: _ZL23applyLinkedScriptResultN5boost8weak_ptrIN3RBX18LuaSourceContainerEEENS1_17HttpRequestResultENS_10shared_ptrIKNSt3__112basic_stringIcNS6_11char_traitsIcEENS6_9allocatorIcEEEEEE
void __fastcall applyLinkedScriptResult(
        boost::weak_ptr<RBX::LuaSourceContainer> weakScript,
        std::string **result,
        boost::shared_ptr<const std::string > loadedSource)
{
  volatile signed __int32 *v3; // rbx
  signed __int32 v5; // eax
  __int64 v6; // rcx
  signed __int32 v7; // ett
  __int64 v8; // r14
  int v9; // eax
  _BYTE v10[24]; // [rsp+0h] [rbp-A8h] BYREF
  void *v11[4]; // [rsp+20h] [rbp-88h] BYREF
  _BYTE v12[16]; // [rsp+40h] [rbp-68h] BYREF
  void *v13; // [rsp+50h] [rbp-58h]
  char v14; // [rsp+58h] [rbp-50h]
  void *v15; // [rsp+68h] [rbp-40h]
  boost::flyweights::detail::refcounted_handle<const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder> > v16; // [rsp+70h] [rbp-38h] BYREF
  boost::flyweights::detail::refcounted_handle<const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder> > v17; // [rsp+78h] [rbp-30h] BYREF
  void *v18; // [rsp+80h] [rbp-28h]

  v3 = (volatile signed __int32 *)*((_QWORD *)weakScript.px + 1);
  if ( v3 )
  {
    v5 = *((_DWORD *)v3 + 2);
    do
    {
      if ( !v5 )
        return;
      v6 = (unsigned int)(v5 + 1);
      v7 = v5;
      v5 = _InterlockedCompareExchange(v3 + 2, v6, v5);
    }
    while ( v7 != v5 );
    v8 = *(_QWORD *)weakScript.px;
    if ( !*(_QWORD *)weakScript.px )
    {
LABEL_24:
      if ( !_InterlockedSub(v3 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *, boost::detail::sp_counted_base *, std::string **, __int64, boost::detail::sp_counted_base *))(*(_QWORD *)v3 + 16LL))(
          v3,
          weakScript.pn.pi_,
          result,
          v6,
          loadedSource.pn.pi_);
        if ( !_InterlockedSub(v3 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 24LL))(v3);
      }
      return;
    }
    v9 = *(_DWORD *)(v8 + 320);
    if ( LODWORD(weakScript.pn.pi_) == 1 )
    {
      if ( v9 != 1 )
      {
        *(_DWORD *)(v8 + 320) = 1;
        RBX::Instance::raisePropertyChanged((RBX::Instance *)v8, &prop_CachedRemoteSourceLoadState);
      }
      RBX::ProtectedString::fromTrustedSource((RBX::ProtectedString *)v12, *result, *(int *)v10, *(void **)&v10[8]);
      weakScript.pn.pi_ = (boost::detail::sp_counted_base *)(v8 + 256);
      if ( RBX::ProtectedString::operator!=((const RBX::ProtectedString *)v12, (const RBX::ProtectedString *)(v8 + 256)) )
      {
        RBX::ProtectedString::operator=((RBX::ProtectedString *)(v8 + 256), (const RBX::ProtectedString *)v12);
        weakScript.pn.pi_ = (boost::detail::sp_counted_base *)&prop_CachedRemoteSource;
        RBX::Instance::raisePropertyChanged((RBX::Instance *)v8, &prop_CachedRemoteSource);
      }
      boost::flyweights::detail::refcounted_handle<boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> const*,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder>>::~refcounted_handle(&v17);
      boost::flyweights::detail::refcounted_handle<boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> const*,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder>>::~refcounted_handle(&v16);
      if ( (v14 & 1) == 0 )
        goto LABEL_22;
      goto LABEL_21;
    }
    if ( v9 != 2 )
    {
      *(_DWORD *)(v8 + 320) = 2;
      RBX::Instance::raisePropertyChanged((RBX::Instance *)v8, &prop_CachedRemoteSourceLoadState);
    }
    *(_WORD *)&v10[14] = 0;
    *(_QWORD *)&v10[16] = 0;
    v10[0] = 24;
    strcpy(&v10[1], "LinkedSource");
    RBX::InstanceIdentifier::InstanceIdentifier(
      (RBX::InstanceIdentifier *)v12,
      (const RBX::Instance *)v8,
      (const std::string *)v10);
    if ( (v10[0] & 1) != 0 )
      operator delete(*(void **)&v10[16]);
    *(_OWORD *)&v10[8] = 0;
    v10[0] = 12;
    strcpy(&v10[1], "Script");
    HIBYTE(v11[2]) = 0;
    strcpy((char *)v11, "*Script doesn't exist.");
    weakScript.pn.pi_ = (boost::detail::sp_counted_base *)v12;
    RBX::StandardOut::printAssetLoadErrorWithIdentifierLink(
      (const std::string *)v10,
      (const RBX::InstanceIdentifier *)v12,
      (const std::string *)(v8 + 232),
      (const std::string *)v11);
    if ( ((__int64)v11[0] & 1) != 0 )
    {
      operator delete(v11[2]);
      if ( (v10[0] & 1) == 0 )
      {
LABEL_19:
        if ( ((__int64)v16.h & 1) == 0 )
          goto LABEL_20;
        goto LABEL_30;
      }
    }
    else if ( (v10[0] & 1) == 0 )
    {
      goto LABEL_19;
    }
    operator delete(*(void **)&v10[16]);
    if ( ((__int64)v16.h & 1) == 0 )
    {
LABEL_20:
      if ( (v14 & 1) == 0 )
        goto LABEL_22;
      goto LABEL_21;
    }
LABEL_30:
    operator delete(v18);
    if ( (v14 & 1) == 0 )
    {
LABEL_22:
      if ( (v12[0] & 1) != 0 )
        operator delete(v13);
      goto LABEL_24;
    }
LABEL_21:
    operator delete(v15);
    goto LABEL_22;
  }
}


// Address: 0x11a6790 | Name: _ZN3RBX18LuaSourceContainer35updateScriptInstancesUnderWriteLockEPNS_9DataModelEN5boost10shared_ptrINS0_20LinkedScriptLoadDataEEE
void __fastcall RBX::LuaSourceContainer::updateScriptInstancesUnderWriteLock(
        RBX::DataModel *a1,
        boost::shared_ptr<RBX::LuaSourceContainer::LinkedScriptLoadData> metadata)
{
  boost::shared_ptr<RBX::LuaSourceContainer::LinkedScriptLoadData>::element_type *px; // r15
  RBX::DataModel *v3; // rbx
  RBX::DataModel::scoped_write_transfer *v4; // r14
  RBX::DataModel::scoped_write_transfer *v5; // rax
  RBX::DataModel::scoped_write_transfer *v6; // r12
  RBX::Instance *v7; // rsi
  __int64 v8; // rbx
  __int64 i; // r13
  unsigned __int64 v10; // rax
  void (__fastcall *v11)(__int128 *, __int128 *, __int64); // rax
  __int64 v12; // rax
  boost::unique_lock<boost::mutex> v13; // [rsp+0h] [rbp-68h] BYREF
  unsigned __int64 v14; // [rsp+10h] [rbp-58h] BYREF
  __int128 v15; // [rsp+18h] [rbp-50h] BYREF
  __int64 v16; // [rsp+28h] [rbp-40h]
  _QWORD v17[7]; // [rsp+30h] [rbp-38h] BYREF

  px = metadata.px;
  if ( byte_2A0E118 )
    FLog::FastLog(byte_2A0E118, "Done preloading linked scripts id=%p", *(const void **)metadata.px);
  v3 = RBX::DataModel::get(*(RBX::Instance **)(*(_QWORD *)metadata.px + 40LL));
  v4 = 0;
  if ( !RBX::DataModel::currentThreadHasWriteLock(v3) )
  {
    v5 = (RBX::DataModel::scoped_write_transfer *)operator new(0x10u);
    v6 = v5;
    v7 = (RBX::Instance *)((char *)v3 + 136);
    if ( !v3 )
      v7 = 0;
    RBX::DataModel::scoped_write_transfer::scoped_write_transfer(v5, v7);
    v4 = v6;
  }
  v13.m = (boost::mutex *)(*(_QWORD *)px + 64LL);
  v13.is_locked = 0;
  boost::unique_lock<boost::mutex>::lock(&v13);
  v8 = *(_QWORD *)(*(_QWORD *)px + 104LL);
  for ( i = *(_QWORD *)(*(_QWORD *)px + 112LL); i != v8; v8 += 32 )
  {
    v14 = 0;
    v10 = *(_QWORD *)v8;
    if ( !*(_QWORD *)v8 )
    {
LABEL_25:
      std::runtime_error::runtime_error((std::runtime_error *)v17, "call to empty boost::function");
      v17[0] = off_2875ED8;
      boost::throw_exception<boost::bad_function_call>((const boost::bad_function_call *)v17);
    }
    v14 = *(_QWORD *)v8;
    if ( (v10 & 1) != 0 )
    {
      v16 = *(_QWORD *)(v8 + 24);
      v15 = *(_OWORD *)(v8 + 8);
    }
    else
    {
      (*(void (__fastcall **)(__int64, __int128 *, _QWORD))(v10 & 0xFFFFFFFFFFFFFFFELL))(v8 + 8, &v15, 0);
      v10 = v14;
      if ( !v14 )
        goto LABEL_25;
    }
    (*(void (__fastcall **)(__int128 *))((v10 & 0xFFFFFFFFFFFFFFFELL) + 8))(&v15);
    if ( v14 )
    {
      if ( (v14 & 1) == 0 )
      {
        v11 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v14 & 0xFFFFFFFFFFFFFFFELL);
        if ( v11 )
          v11(&v15, &v15, 2);
      }
      v14 = 0;
    }
  }
  if ( v13.is_locked )
    boost::mutex::unlock(v13.m);
  v12 = *(_QWORD *)(*(_QWORD *)px + 8LL);
  if ( !v12 )
  {
    std::runtime_error::runtime_error((std::runtime_error *)&v14, "call to empty boost::function");
    v14 = (unsigned __int64)off_2875ED8;
    boost::throw_exception<boost::bad_function_call>((const boost::bad_function_call *)&v14);
  }
  (*(void (__fastcall **)(__int64))((v12 & 0xFFFFFFFFFFFFFFFELL) + 8))(*(_QWORD *)px + 16LL);
  if ( v4 )
  {
    RBX::DataModel::scoped_write_transfer::~scoped_write_transfer(v4);
    operator delete(v4);
  }
}


// Address: 0x11a6a40 | Name: _Z40validateLinkedSourceContentId_deprecatedRKNSt3__112basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEE
bool __fastcall validateLinkedSourceContentId_deprecated(const std::string *urlStr)
{
  bool v1; // r14
  const char *v2; // rbx
  unsigned __int8 *v3; // r13
  unsigned __int64 v4; // rax
  unsigned __int8 *v5; // r14
  unsigned __int64 v6; // rax
  unsigned __int64 v7; // rbp
  __int64 v8; // r13
  __int64 v9; // rax
  char v10; // r15
  signed __int8 v11; // bl
  __int64 v12; // rax
  bool v13; // bl
  __int64 v14; // r15
  unsigned __int8 *v16; // r15
  unsigned __int8 *v17; // r14
  void **v18; // rbx
  unsigned __int8 *v19; // rbp
  void *v20; // rdi
  std::locale v22; // [rsp+0h] [rbp-E8h] BYREF
  void *ptr; // [rsp+8h] [rbp-E0h]
  unsigned __int8 *v24; // [rsp+10h] [rbp-D8h]
  unsigned __int8 *v25; // [rsp+20h] [rbp-C8h]
  unsigned __int64 v26; // [rsp+28h] [rbp-C0h]
  unsigned __int8 *v27; // [rsp+30h] [rbp-B8h]
  std::locale v28; // [rsp+38h] [rbp-B0h] BYREF
  _BYTE v29[16]; // [rsp+40h] [rbp-A8h] BYREF
  void *v30; // [rsp+50h] [rbp-98h]
  char v31; // [rsp+58h] [rbp-90h]
  void *v32; // [rsp+68h] [rbp-80h]
  char v33; // [rsp+70h] [rbp-78h]
  void *v34; // [rsp+80h] [rbp-68h]
  char v35; // [rsp+88h] [rbp-60h]
  void *v36; // [rsp+98h] [rbp-50h]
  char v37; // [rsp+A0h] [rbp-48h]
  void *v38; // [rsp+B0h] [rbp-38h]

  v1 = 0;
  if ( std::string::find(urlStr, 35, 0) != -1 )
    return v1;
  if ( (*(_BYTE *)urlStr & 1) != 0 )
    v2 = (const char *)*((_QWORD *)urlStr + 2);
  else
    v2 = (char *)urlStr + 1;
  RBX::Url::fromString((RBX::Url *)v29, v2);
  RBX::Url::parseQueryParams((RBX::Url *)v29);
  v3 = (unsigned __int8 *)ptr;
  v27 = v24;
  if ( ptr == v24 )
  {
    v1 = 1;
    if ( ptr )
      goto LABEL_24;
    goto LABEL_33;
  }
  do
  {
    std::locale::locale(&v22);
    std::locale::locale(&v28, &v22);
    v4 = *v3;
    if ( (v4 & 1) != 0 )
    {
      v5 = (unsigned __int8 *)*((_QWORD *)v3 + 2);
      v6 = *((_QWORD *)v3 + 1);
      if ( v6 )
        goto LABEL_8;
    }
    else
    {
      v5 = v3 + 1;
      v6 = v4 >> 1;
      if ( v6 )
      {
LABEL_8:
        v25 = v3;
        v26 = v6;
        v7 = v6 - 1;
        v8 = 0;
        while ( 1 )
        {
          v9 = std::locale::use_facet(&v28, &std::ctype<char>::id);
          v10 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v9 + 24LL))(
                  v9,
                  (unsigned int)aServerplaceid_0[v8]);
          v11 = v5[v8];
          v12 = std::locale::use_facet(&v28, &std::ctype<char>::id);
          if ( v10 != (*(unsigned __int8 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v12 + 24LL))(
                        v12,
                        (unsigned int)v11) )
            break;
          v13 = v8 == 12;
          v14 = v8 + 1;
          if ( v7 != v8 && v8++ != 12 )
            continue;
          v16 = &v5[v14];
          v3 = v25;
          v6 = v26;
          goto LABEL_15;
        }
        std::locale::~locale(&v28);
        std::locale::~locale(&v22);
        v3 = v25;
        goto LABEL_19;
      }
    }
    v13 = 0;
    v16 = v5;
LABEL_15:
    v17 = &v5[v6];
    std::locale::~locale(&v28);
    std::locale::~locale(&v22);
    if ( v16 == v17 && v13 )
    {
      v1 = 0;
      goto LABEL_23;
    }
LABEL_19:
    v3 += 48;
  }
  while ( v3 != v27 );
  v1 = 1;
LABEL_23:
  v3 = (unsigned __int8 *)ptr;
  if ( ptr )
  {
LABEL_24:
    v18 = (void **)v24;
    if ( v24 == v3 )
    {
      v20 = v3;
    }
    else
    {
      do
      {
        if ( (*(_BYTE *)(v18 - 3) & 1) != 0 )
          operator delete(*(v18 - 1));
        v19 = (unsigned __int8 *)(v18 - 6);
        if ( (*(_BYTE *)(v18 - 6) & 1) != 0 )
          operator delete(*(v18 - 4));
        v18 -= 6;
      }
      while ( v3 != v19 );
      v20 = ptr;
    }
    v24 = v3;
    operator delete(v20);
  }
LABEL_33:
  if ( (v37 & 1) == 0 )
  {
    if ( (v35 & 1) == 0 )
      goto LABEL_35;
LABEL_41:
    operator delete(v36);
    if ( (v33 & 1) != 0 )
      goto LABEL_42;
LABEL_36:
    if ( (v31 & 1) == 0 )
      goto LABEL_37;
LABEL_43:
    operator delete(v32);
    if ( (v29[0] & 1) == 0 )
      return v1;
LABEL_38:
    operator delete(v30);
    return v1;
  }
  operator delete(v38);
  if ( (v35 & 1) != 0 )
    goto LABEL_41;
LABEL_35:
  if ( (v33 & 1) == 0 )
    goto LABEL_36;
LABEL_42:
  operator delete(v34);
  if ( (v31 & 1) != 0 )
    goto LABEL_43;
LABEL_37:
  if ( (v29[0] & 1) != 0 )
    goto LABEL_38;
  return v1;
}


// Address: 0x11a6e20 | Name: _ZN3RBX18LuaSourceContainer17requestScriptGuidEv
const std::string *__fastcall RBX::LuaSourceContainer::requestScriptGuid(RBX::LuaSourceContainer *this)
{
  unsigned __int64 v1; // rax
  unsigned __int64 v2; // rax
  RBX::DataModel *v3; // rax
  RBX::DataModel *v4; // r15
  boost::shared_ptr<RBX::LuaSourceContainer> v5; // rdx
  boost::detail::sp_counted_base *pi; // r15
  boost::shared_ptr<RBX::LuaSourceContainer> lsc; // [rsp+8h] [rbp-30h] BYREF

  v1 = *((unsigned __int8 *)this + 208);
  if ( (v1 & 1) != 0 )
    v2 = *((_QWORD *)this + 27);
  else
    v2 = v1 >> 1;
  if ( !v2 )
  {
    v3 = RBX::DataModel::get((RBX::Instance *)this);
    if ( v3 )
    {
      v4 = v3;
      RBX::shared_from<RBX::LuaSourceContainer>(this);
      v5.px = &lsc;
      RBX::DataModel::registerScriptGuid(v4, (RBX::LuaSourceContainer *)((char *)this + 208), v5);
      pi = lsc.pn.pi_;
      if ( lsc.pn.pi_ )
      {
        if ( !_InterlockedSub(&lsc.pn.pi_->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
          if ( !_InterlockedSub(&pi->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
        }
      }
    }
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &RBX::LuaSourceContainer::prop_ScriptGuid);
  }
  return (RBX::LuaSourceContainer *)((char *)this + 208);
}


// Address: 0x11a6f10 | Name: _ZNK3RBX18LuaSourceContainer11requestHashEv
const std::string *__fastcall RBX::LuaSourceContainer::requestHash(const RBX::LuaSourceContainer *this)
{
  return (const std::string *)&kEmptyString;
}


// Address: 0x11a6f20 | Name: _Z22Class_getDescriptorPtrPN3RBX18LuaSourceContainerE
RBX::Reflection::ClassDescriptor *__fastcall Class_getDescriptorPtr(RBX::LuaSourceContainer *a1)
{
  RBX::Reflection::ClassDescriptor *result; // rax
  RBX::Reflection::ClassDescriptor *v2; // rax
  RBX::Reflection::ClassDescriptor::Attributes attributes; // [rsp+0h] [rbp-48h]
  int v4; // [rsp+21h] [rbp-27h]
  __int16 v5; // [rsp+25h] [rbp-23h]
  char v6; // [rsp+27h] [rbp-21h]
  unsigned __int64 v7; // [rsp+28h] [rbp-20h]
  __int64 v8; // [rsp+38h] [rbp-10h]

  result = qword_2A0E338;
  if ( !qword_2A0E338 )
  {
    if ( !(_BYTE)byte_2A0E678 )
    {
      if ( __cxa_guard_acquire(&byte_2A0E678) )
      {
        v2 = RBX::Instance::classDescriptor();
        LOBYTE(v7) = 0;
        *(_DWORD *)((char *)&v7 + 1) = v4;
        *(_WORD *)((char *)&v7 + 5) = v5;
        HIBYTE(v7) = v6;
        LODWORD(v8) = 27;
        *(_QWORD *)&attributes.flags = v8;
        attributes.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)v7;
        RBX::Reflection::ClassDescriptor::ClassDescriptor(
          (RBX::Reflection::ClassDescriptor *)&unk_2A0E340,
          v2,
          "LuaSourceContainer",
          0,
          attributes,
          RBX::Security::Permissions::None,
          0);
        __cxa_atexit((void (*)(void *))RBX::Reflection::ClassDescriptor::~ClassDescriptor, &unk_2A0E340, &dso_handle);
        __cxa_guard_release(&byte_2A0E678);
      }
    }
    result = (RBX::Reflection::ClassDescriptor *)&unk_2A0E340;
    qword_2A0E338 = (RBX::Reflection::ClassDescriptor *)&unk_2A0E340;
  }
  return result;
}


// Address: 0x11a7010 | Name: _Z16Class_getNamePtrPN3RBX18LuaSourceContainerE
const RBX::Name *__fastcall Class_getNamePtr(RBX::LuaSourceContainer *a1)
{
  const RBX::Name *result; // rax

  result = qword_2A0E680;
  if ( !qword_2A0E680 )
  {
    result = (const RBX::Name *)*((_QWORD *)Class_getDescriptorPtr(a1) + 1);
    qword_2A0E680 = result;
  }
  return result;
}


// Address: 0x11a70b0 | Name: _ZN5boost6detail8function26void_function_obj_invoker0IZN3RBX18LuaSourceContainer25blockingLoadLinkedScriptsEPNS3_15ContentProviderEPNS3_8InstanceEE3$_0vE6invokeERNS1_15function_bufferE
void __fastcall boost::detail::function::void_function_obj_invoker0<RBX::LuaSourceContainer::blockingLoadLinkedScripts(RBX::ContentProvider *,RBX::Instance *)::$_0,void>::invoke(
        boost::detail::function::function_buffer *function_obj_ptr)
{
  RBX::CEvent::Set((RBX::CEvent *)function_obj_ptr->obj_ptr);
}


// Address: 0x11a7130 | Name: _ZN5boost6detail8function26void_function_obj_invoker0IZN3RBX18LuaSourceContainer37blockingLoadLinkedScriptsForInstancesEPNS3_15ContentProviderERNSt3__16vectorINS_10shared_ptrINS3_8InstanceEEENS7_9allocatorISB_EEEEE3$_1vE6invokeERNS1_15function_bufferE
void __fastcall boost::detail::function::void_function_obj_invoker0<RBX::LuaSourceContainer::blockingLoadLinkedScriptsForInstances(RBX::ContentProvider *,std::vector<boost::shared_ptr<RBX::Instance>> &)::$_1,void>::invoke(
        boost::detail::function::function_buffer *function_obj_ptr)
{
  RBX::CEvent::Set((RBX::CEvent *)function_obj_ptr->obj_ptr);
}


// Address: 0x11ad330 | Name: _GLOBAL__sub_I_LuaSourceContainer.cpp
void __cdecl GLOBAL__sub_I_LuaSourceContainer_cpp()
{
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // r14
  char *v1; // rbx
  const RBX::Reflection::Type *v2; // rax
  RBX::Reflection::ClassDescriptor *v3; // r14
  char *v4; // rbx
  const RBX::Reflection::Type *v5; // rax
  __int64 v6; // r9
  RBX::Reflection::ClassDescriptor *v7; // rbx
  const RBX::Reflection::Type *v8; // rax
  char *v9; // rax
  RBX::Reflection::ClassDescriptor *v10; // r14
  char *v11; // rbx
  const RBX::Reflection::Type *v12; // rax
  __int64 v13; // r9
  RBX::Reflection::ClassDescriptor *v14; // r14
  char *v15; // rbx
  const RBX::Reflection::Type *v16; // rax
  RBX::Reflection::PropertyDescriptor::Attributes attributes; // [rsp+0h] [rbp-68h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesa; // [rsp+0h] [rbp-68h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesb; // [rsp+0h] [rbp-68h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesc; // [rsp+0h] [rbp-68h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesd; // [rsp+0h] [rbp-68h]
  RBX::Reflection::PropertyDescriptor::Attributes v22; // [rsp+30h] [rbp-38h] BYREF
  RBX::Reflection::Descriptor::Attributes v23; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v24; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v25; // 0:r8.1,8:r9.8

  qword_2A0E100 = (__int64)boost::system::generic_category();
  qword_2A0E108 = (__int64)boost::system::generic_category();
  qword_2A0E110 = (__int64)boost::system::system_category();
  dword_2A0E11C = FLog::RegisterLogGroup(
                    (const char *)&stru_42B8FD.lastUpdateTime.sec + 6,
                    &byte_2A0E118,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2A0E124 = FLog::RegisterLogGroup("TrackScriptEditorLocking", &byte_2A0E120, FastVarType::FASTVARTYPE_DYNAMIC);
  stru_2A0E128.value = 0;
  stru_2A0E128.name = "LinkedSourceLoadSimplification";
  dword_2A0E138 = FLog::RegisterFlag("LinkedSourceLoadSimplification", &stru_2A0E128, FastVarType::FASTVARTYPE_DYNAMIC);
  DescriptorPtr = Class_getDescriptorPtr((RBX::LuaSourceContainer *)"LinkedSourceLoadSimplification");
  v1 = (char *)operator new(0x28u);
  *(_QWORD *)v1 = &off_289E278;
  *(_OWORD *)(v1 + 8) = (unsigned __int64)RBX::LuaSourceContainer::getCachedRemoteSource;
  *(_OWORD *)(v1 + 24) = (unsigned __int64)RBX::LuaSourceContainer::setCachedRemoteSource;
  v22.isDeprecated = 0;
  v22.preferred = 0;
  v22.flags = RBX::Reflection::PropertyDescriptor::Functionality::REPLICATE_CLONE;
  v2 = RBX::Reflection::Type::getSingleton<RBX::ProtectedString>();
  *(_QWORD *)&attributes.flags = *(_QWORD *)&v22.flags;
  attributes.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)_mm_loadu_si128((const __m128i *)&v22);
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    &prop_CachedRemoteSource.RBX::Reflection::TypedPropertyDescriptor<RBX::ProtectedString>,
    DescriptorPtr,
    v2,
    "CachedRemoteSource",
    &stru_458781.gap0,
    RBX::Security::Permissions::None,
    attributes,
    RBX::Security::Permissions::None,
    0);
  prop_CachedRemoteSource._vptr$Descriptor = (int (**)(void))&off_289DFE8;
  prop_CachedRemoteSource.getset.__ptr_.__value_ = (RBX::Reflection::TypedPropertyDescriptor<RBX::ProtectedString>::GetSet *)v1;
  if ( (*(unsigned __int8 (__fastcall **)(char *))(*(_QWORD *)v1 + 24LL))(v1) )
    *((_BYTE *)&prop_CachedRemoteSource.security + 4) &= 0xEBu;
  if ( (*((unsigned __int8 (__fastcall **)(const RBX::Reflection::PropDescriptor<RBX::LuaSourceContainer,RBX::ProtectedString> *))prop_CachedRemoteSource._vptr$Descriptor
        + 3))(&prop_CachedRemoteSource) )
    *((_BYTE *)&prop_CachedRemoteSource.security + 4) &= 0xF3u;
  prop_CachedRemoteSource._vptr$Descriptor = (int (**)(void))&off_289E1B8;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<RBX::ProtectedString>::~TypedPropertyDescriptor,
    (void *)&prop_CachedRemoteSource,
    &dso_handle);
  v3 = Class_getDescriptorPtr((RBX::LuaSourceContainer *)RBX::Reflection::TypedPropertyDescriptor<RBX::ProtectedString>::~TypedPropertyDescriptor);
  v4 = (char *)operator new(0x28u);
  *(_QWORD *)v4 = &off_289E3A8;
  *(_OWORD *)(v4 + 8) = (unsigned __int64)RBX::LuaSourceContainer::getCachedRemoteSourceLoadState;
  *(_OWORD *)(v4 + 24) = (unsigned __int64)RBX::LuaSourceContainer::setCachedRemoteSourceLoadState;
  v22.isDeprecated = 0;
  v22.preferred = 0;
  v22.flags = RBX::Reflection::PropertyDescriptor::Functionality::REPLICATE_CLONE;
  v5 = RBX::Reflection::Type::getSingleton<int>();
  *(_QWORD *)&attributesa.flags = *(_QWORD *)&v22.flags;
  attributesa.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)_mm_loadu_si128((const __m128i *)&v22);
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    &prop_CachedRemoteSourceLoadState.RBX::Reflection::TypedPropertyDescriptor<int>,
    v3,
    v5,
    "CachedRemoteSourceLoadState",
    &stru_458781.gap0,
    RBX::Security::Permissions::None,
    attributesa,
    RBX::Security::Permissions::None,
    0);
  prop_CachedRemoteSourceLoadState._vptr$Descriptor = (int (**)(void))&off_287C6B8;
  prop_CachedRemoteSourceLoadState.getset.__ptr_.__value_ = (RBX::Reflection::TypedPropertyDescriptor<int>::GetSet *)v4;
  if ( (*(unsigned __int8 (__fastcall **)(char *))(*(_QWORD *)v4 + 24LL))(v4) )
    *((_BYTE *)&prop_CachedRemoteSourceLoadState.security + 4) &= 0xEBu;
  if ( (*((unsigned __int8 (__fastcall **)(const RBX::Reflection::PropDescriptor<RBX::LuaSourceContainer,int> *))prop_CachedRemoteSourceLoadState._vptr$Descriptor
        + 3))(&prop_CachedRemoteSourceLoadState) )
    *((_BYTE *)&prop_CachedRemoteSourceLoadState.security + 4) &= 0xF3u;
  prop_CachedRemoteSourceLoadState._vptr$Descriptor = (int (**)(void))&off_289E2E8;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<int>::~TypedPropertyDescriptor,
    (void *)&prop_CachedRemoteSourceLoadState,
    &dso_handle);
  v23.isDeprecated = 0;
  v23.preferred = 0;
  RBX::Reflection::EventDesc<RBX::LuaSourceContainer,void ()(void),rbx::remote_signal<void ()(void)>,rbx::remote_signal<void ()(void)> RBX::LuaSourceContainer::*>::EventDesc(
    (RBX::Reflection::EventDesc<RBX::LuaSourceContainer,void (),rbx::remote_signal<void ()>,rbx::remote_signal<void ()> RBX::LuaSourceContainer::*> *)RBX::LuaSourceContainer::event_requestLock,
    (rbx::remote_signal<void ()> *)&inputbuff.encodingTable[7].bitLength,
    "RequestLock",
    RBX::Security::Permissions::None,
    v23);
  RBX::LuaSourceContainer::event_requestLock[0] = (__int64)&off_289E408;
  qword_285A748 = 0;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::EventDescriptor::~EventDescriptor,
    RBX::LuaSourceContainer::event_requestLock,
    &dso_handle);
  v22.isDeprecated = 0;
  v22.preferred = 0;
  v22.flags = 0;
  RBX::Reflection::EventDesc<RBX::LuaSourceContainer,void ()(bool),rbx::remote_signal<void ()(bool)>,rbx::remote_signal<void ()(bool)> RBX::LuaSourceContainer::*>::EventDesc(
    (RBX::Reflection::EventDesc<RBX::LuaSourceContainer,void (bool),rbx::remote_signal<void (bool)>,rbx::remote_signal<void (bool)> RBX::LuaSourceContainer::*> *)event_lockGrantedOrNot,
    (rbx::remote_signal<void (bool)> *)&inputbuff.encodingTable[8].bitLength,
    "LockGrantedOrNot",
    "granted",
    RBX::Security::Permissions::None,
    v6,
    (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&v22.isDeprecated);
  event_lockGrantedOrNot[0] = (__int64)&off_289E508;
  dword_285A7B8 = 1;
  dword_285A7BC = v22.flags;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::EventDescriptor::~EventDescriptor,
    event_lockGrantedOrNot,
    &dso_handle);
  v24.isDeprecated = 0;
  v24.preferred = 0;
  RBX::Reflection::EventDesc<RBX::LuaSourceContainer,void ()(void),rbx::remote_signal<void ()(void)>,rbx::remote_signal<void ()(void)> RBX::LuaSourceContainer::*>::EventDesc(
    (RBX::Reflection::EventDesc<RBX::LuaSourceContainer,void (),rbx::remote_signal<void ()>,rbx::remote_signal<void ()> RBX::LuaSourceContainer::*> *)event_lostLockSignal,
    (rbx::remote_signal<void ()> *)&inputbuff.encodingTable[9].bitLength,
    "LostLock",
    RBX::Security::Permissions::None,
    v24);
  event_lostLockSignal[0] = (__int64)&off_289E408;
  qword_285A828 = 1;
  __cxa_atexit((void (*)(void *))RBX::Reflection::EventDescriptor::~EventDescriptor, event_lostLockSignal, &dso_handle);
  v22.isDeprecated = 0;
  v22.preferred = 0;
  v22.flags = RBX::Reflection::PropertyDescriptor::Functionality::PUBLIC_REPLICATE;
  v7 = Class_getDescriptorPtr((RBX::LuaSourceContainer *)RBX::Reflection::EventDescriptor::~EventDescriptor);
  v8 = RBX::Reflection::RefType<RBX::Instance *>::singleton();
  *(_QWORD *)&attributesb.flags = *(_QWORD *)&v22.flags;
  attributesb.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)_mm_loadu_si128((const __m128i *)&v22);
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    &prop_CurrentEditor.RBX::Reflection::RefPropertyDescriptor,
    v7,
    v8,
    "CurrentEditor",
    &stru_458781.gap0,
    RBX::Security::Permissions::None,
    attributesb,
    RBX::Security::Permissions::None,
    0);
  prop_CurrentEditor._vptr$Descriptor = (int (**)(void))&off_289E0A8;
  prop_CurrentEditor._vptr$IIDREF = (int (**)(void))&off_289E168;
  v9 = (char *)operator new(0x28u);
  *(_QWORD *)v9 = &off_289E608;
  *(_OWORD *)(v9 + 8) = (unsigned __int64)RBX::LuaSourceContainer::getCurrentEditor;
  *(_OWORD *)(v9 + 24) = (unsigned __int64)RBX::LuaSourceContainer::setCurrentEditor;
  prop_CurrentEditor.getset.__ptr_.__value_ = (RBX::Reflection::TypedPropertyDescriptor<RBX::Instance *>::GetSet *)v9;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::RefPropDescriptor<RBX::LuaSourceContainer,RBX::Instance>::~RefPropDescriptor,
    (void *)&prop_CurrentEditor,
    &dso_handle);
  v10 = Class_getDescriptorPtr((RBX::LuaSourceContainer *)RBX::Reflection::RefPropDescriptor<RBX::LuaSourceContainer,RBX::Instance>::~RefPropDescriptor);
  v11 = (char *)operator new(0x28u);
  *(_QWORD *)v11 = &off_289E728;
  *(_OWORD *)(v11 + 8) = (unsigned __int64)RBX::LuaSourceContainer::getScriptGuid;
  *(_OWORD *)(v11 + 24) = (unsigned __int64)RBX::LuaSourceContainer::setScriptGuid;
  v22.isDeprecated = 0;
  v22.preferred = 0;
  v22.flags = RBX::Reflection::PropertyDescriptor::Functionality::STREAMING;
  v12 = RBX::Reflection::Type::getSingleton<std::string>();
  *(_QWORD *)&attributesc.flags = *(_QWORD *)&v22.flags;
  attributesc.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)_mm_loadu_si128((const __m128i *)&v22);
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    &RBX::LuaSourceContainer::prop_ScriptGuid,
    v10,
    v12,
    "ScriptGuid",
    &stru_458781.gap0,
    RBX::Security::Permissions::None,
    attributesc,
    RBX::Security::Permissions::None,
    0);
  RBX::LuaSourceContainer::prop_ScriptGuid._vptr$Descriptor = (int (**)(void))&off_287FD58;
  RBX::LuaSourceContainer::prop_ScriptGuid.getset.__ptr_.__value_ = (RBX::Reflection::TypedPropertyDescriptor<std::string >::GetSet *)v11;
  if ( (*(unsigned __int8 (__fastcall **)(char *))(*(_QWORD *)v11 + 24LL))(v11) )
    *((_BYTE *)&RBX::LuaSourceContainer::prop_ScriptGuid.security + 4) &= 0xEBu;
  if ( (*((unsigned __int8 (__fastcall **)(RBX::Reflection::PropDescriptor<RBX::LuaSourceContainer,std::string > *))RBX::LuaSourceContainer::prop_ScriptGuid._vptr$Descriptor
        + 3))(&RBX::LuaSourceContainer::prop_ScriptGuid) )
    *((_BYTE *)&RBX::LuaSourceContainer::prop_ScriptGuid.security + 4) &= 0xF3u;
  RBX::LuaSourceContainer::prop_ScriptGuid._vptr$Descriptor = (int (**)(void))&off_289E668;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<std::string>::~TypedPropertyDescriptor,
    &RBX::LuaSourceContainer::prop_ScriptGuid,
    &dso_handle);
  v25.isDeprecated = 0;
  v25.preferred = 0;
  RBX::Reflection::EventDesc<RBX::LuaSourceContainer,void ()(void),rbx::remote_signal<void ()(void)>,rbx::remote_signal<void ()(void)> RBX::LuaSourceContainer::*>::EventDesc(
    (RBX::Reflection::EventDesc<RBX::LuaSourceContainer,void (),rbx::remote_signal<void ()>,rbx::remote_signal<void ()> RBX::LuaSourceContainer::*> *)RBX::LuaSourceContainer::event_requestScriptHash,
    (rbx::remote_signal<void ()> *)&inputbuff.encodingTable[5].bitLength,
    "RequestScriptHash",
    RBX::Security::Permissions::LocalUser,
    v25);
  RBX::LuaSourceContainer::event_requestScriptHash[0] = (__int64)&off_289E408;
  qword_285A898 = 0;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::EventDescriptor::~EventDescriptor,
    RBX::LuaSourceContainer::event_requestScriptHash,
    &dso_handle);
  v22.isDeprecated = 0;
  v22.preferred = 0;
  v22.flags = 0;
  RBX::Reflection::EventDesc<RBX::LuaSourceContainer,void ()(std::string),rbx::remote_signal<void ()(std::string)>,rbx::remote_signal<void ()(std::string)> RBX::LuaSourceContainer::*>::EventDesc(
    (RBX::Reflection::EventDesc<RBX::LuaSourceContainer,void (std::string),rbx::remote_signal<void (std::string)>,rbx::remote_signal<void (std::string)> RBX::LuaSourceContainer::*> *)&event_verifyScriptHash,
    (rbx::remote_signal<void (std::string)> *)&inputbuff.encodingTable[6].bitLength,
    "VerifyScriptHash",
    "hash",
    RBX::Security::Permissions::LocalUser,
    v13,
    (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&v22.isDeprecated);
  event_verifyScriptHash = (__int64)&off_289E788;
  dword_285A908 = 1;
  dword_285A90C = v22.flags;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::EventDescriptor::~EventDescriptor,
    &event_verifyScriptHash,
    &dso_handle);
  v14 = Class_getDescriptorPtr((RBX::LuaSourceContainer *)RBX::Reflection::EventDescriptor::~EventDescriptor);
  v15 = (char *)operator new(0x28u);
  *(_QWORD *)v15 = &off_289E948;
  *(_OWORD *)(v15 + 8) = (unsigned __int64)RBX::LuaSourceContainer::getHasAssociatedDrafts;
  *(_OWORD *)(v15 + 24) = (unsigned __int64)RBX::LuaSourceContainer::setHasAssociatedDrafts;
  v22.isDeprecated = 0;
  v22.preferred = 0;
  v22.flags = RBX::Reflection::PropertyDescriptor::Functionality::REPLICATE_ONLY;
  v16 = RBX::Reflection::Type::getSingleton<bool>();
  *(_QWORD *)&attributesd.flags = *(_QWORD *)&v22.flags;
  attributesd.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)_mm_loadu_si128((const __m128i *)&v22);
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    &prop_HasAssociatedDrafts.RBX::Reflection::TypedPropertyDescriptor<bool>,
    v14,
    v16,
    "HasAssociatedDrafts",
    &stru_458781.gap0,
    RBX::Security::Permissions::RobloxEngine,
    attributesd,
    RBX::Security::Permissions::RobloxEngine,
    0);
  prop_HasAssociatedDrafts._vptr$Descriptor = (int (**)(void))&off_2882CC8;
  prop_HasAssociatedDrafts.getset.__ptr_.__value_ = (RBX::Reflection::TypedPropertyDescriptor<bool>::GetSet *)v15;
  if ( (*(unsigned __int8 (__fastcall **)(char *))(*(_QWORD *)v15 + 24LL))(v15) )
    *((_BYTE *)&prop_HasAssociatedDrafts.security + 4) &= 0xEBu;
  if ( (*((unsigned __int8 (__fastcall **)(const RBX::Reflection::PropDescriptor<RBX::LuaSourceContainer,bool> *))prop_HasAssociatedDrafts._vptr$Descriptor
        + 3))(&prop_HasAssociatedDrafts) )
    *((_BYTE *)&prop_HasAssociatedDrafts.security + 4) &= 0xF3u;
  prop_HasAssociatedDrafts._vptr$Descriptor = (int (**)(void))&off_289E888;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<bool>::~TypedPropertyDescriptor,
    (void *)&prop_HasAssociatedDrafts,
    &dso_handle);
  kEmptyString = 0;
  qword_2A0E330 = 0;
  __cxa_atexit((void (*)(void *))&std::string::~string, &kEmptyString, &dso_handle);
  RBX::LuaSourceContainer::NullScriptGuid = 0;
  qword_2A0E310 = 0;
  __cxa_atexit((void (*)(void *))&std::string::~string, &RBX::LuaSourceContainer::NullScriptGuid, &dso_handle);
  ((void (__fastcall *)(RBX::AutoClassRegistrar *))Class_getDescriptorPtr)(&autoClassRegistrar_1);
}


