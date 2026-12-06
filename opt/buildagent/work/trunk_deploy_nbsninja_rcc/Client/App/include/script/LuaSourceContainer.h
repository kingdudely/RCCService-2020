// Address: 0x1114c20 | Name: _ZN3RBX18LuaSourceContainer17fireSourceChangedEv
void __fastcall RBX::LuaSourceContainer::fireSourceChanged(RBX::LuaSourceContainer *this)
{
  ;
}


// Address: 0x11a7180 | Name: _ZNK3RBX18LuaSourceContainer22getHasAssociatedDraftsEv
bool __fastcall RBX::LuaSourceContainer::getHasAssociatedDrafts(const RBX::LuaSourceContainer *this)
{
  return *((_BYTE *)this + 352);
}


// Address: 0x11a8c60 | Name: _ZN3RBX18LuaSourceContainerD2Ev
void __fastcall RBX::LuaSourceContainer::~LuaSourceContainer(RBX::LuaSourceContainer *this)
{
  volatile signed __int32 *v2; // rdi
  volatile signed __int32 *v3; // rdi

  *(_QWORD *)this = &off_289DE10;
  rbx::signals::connection::disconnect((const rbx::signals::connection *)this + 43);
  v2 = (volatile signed __int32 *)*((_QWORD *)this + 43);
  if ( v2 && !_InterlockedSub(v2 + 1, 1u) )
    operator delete((void *)v2);
  v3 = (volatile signed __int32 *)*((_QWORD *)this + 42);
  if ( v3 && !_InterlockedSub(v3 + 3, 1u) )
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 24LL))(v3);
  boost::flyweights::detail::refcounted_handle<boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> const*,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder>>::~refcounted_handle(
    (boost::flyweights::detail::refcounted_handle<const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder> > *)this
  + 39);
  boost::flyweights::detail::refcounted_handle<boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> const*,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder>>::~refcounted_handle(
    (boost::flyweights::detail::refcounted_handle<const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder> > *)this
  + 38);
  if ( (*((_BYTE *)this + 280) & 1) != 0 )
  {
    operator delete(*((void **)this + 37));
    if ( (*((_BYTE *)this + 256) & 1) == 0 )
    {
LABEL_9:
      if ( (*((_BYTE *)this + 232) & 1) == 0 )
        goto LABEL_10;
LABEL_15:
      operator delete(*((void **)this + 31));
      if ( (*((_BYTE *)this + 208) & 1) == 0 )
        goto LABEL_12;
      goto LABEL_11;
    }
  }
  else if ( (*((_BYTE *)this + 256) & 1) == 0 )
  {
    goto LABEL_9;
  }
  operator delete(*((void **)this + 34));
  if ( (*((_BYTE *)this + 232) & 1) != 0 )
    goto LABEL_15;
LABEL_10:
  if ( (*((_BYTE *)this + 208) & 1) != 0 )
LABEL_11:
    operator delete(*((void **)this + 28));
LABEL_12:
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)this + 25);
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)this + 24);
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)this + 23);
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)this + 22);
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)this + 21);
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)this + 20);
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)this + 19);
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)this + 18);
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)this + 17);
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)this + 16);
  RBX::Instance::~Instance((RBX::Instance *)this);
}


// Address: 0x11a8e10 | Name: _ZN3RBX18LuaSourceContainerD0Ev
void __fastcall RBX::LuaSourceContainer::~LuaSourceContainer(RBX::LuaSourceContainer *this)
{
  RBX::LuaSourceContainer::~LuaSourceContainer(this);
  operator delete(this);
}


// Address: 0x11a8e60 | Name: _ZN3RBX18LuaSourceContainer17onScriptIdChangedEv
void __fastcall RBX::LuaSourceContainer::onScriptIdChanged(RBX::LuaSourceContainer *this)
{
  ;
}


// Address: 0x11aae60 | Name: _ZN3RBX18LuaSourceContainer20LinkedScriptLoadDataD2Ev
void __fastcall RBX::LuaSourceContainer::LinkedScriptLoadData::~LinkedScriptLoadData(
        RBX::LuaSourceContainer::LinkedScriptLoadData *this)
{
  __int64 v2; // r15
  __int64 v3; // rbx
  __int64 v4; // rax
  void (__fastcall *v5)(__int64, __int64, __int64); // rax
  void *v6; // rdi
  volatile signed __int32 *v7; // rbx
  __int64 v8; // rax
  void (__fastcall *v9)(char *, char *, __int64); // rax

  v2 = *((_QWORD *)this + 13);
  if ( v2 )
  {
    v3 = *((_QWORD *)this + 14);
    if ( v3 == v2 )
    {
      v6 = (void *)*((_QWORD *)this + 13);
    }
    else
    {
      do
      {
        v4 = *(_QWORD *)(v3 - 32);
        if ( v4 )
        {
          if ( (v4 & 1) == 0 )
          {
            v5 = *(void (__fastcall **)(__int64, __int64, __int64))(v4 & 0xFFFFFFFFFFFFFFFELL);
            if ( v5 )
              v5(v3 - 24, v3 - 24, 2);
          }
          *(_QWORD *)(v3 - 32) = 0;
        }
        v3 -= 32;
      }
      while ( v2 != v3 );
      v6 = (void *)*((_QWORD *)this + 13);
    }
    *((_QWORD *)this + 14) = v2;
    operator delete(v6);
  }
  while ( pthread_mutex_destroy((pthread_mutex_t *)((char *)this + 64)) == 4 )
    ;
  v7 = (volatile signed __int32 *)*((_QWORD *)this + 6);
  if ( v7 )
  {
    if ( !_InterlockedSub(v7 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 16LL))(v7);
      if ( !_InterlockedSub(v7 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 24LL))(v7);
    }
  }
  v8 = *((_QWORD *)this + 1);
  if ( v8 )
  {
    if ( (v8 & 1) == 0 )
    {
      v9 = *(void (__fastcall **)(char *, char *, __int64))(v8 & 0xFFFFFFFFFFFFFFFELL);
      if ( v9 )
        v9((char *)this + 16, (char *)this + 16, 2);
    }
    *((_QWORD *)this + 1) = 0;
  }
}


