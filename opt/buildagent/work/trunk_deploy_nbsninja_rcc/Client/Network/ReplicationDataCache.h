// Address: 0xf1e9c0 | Name: _ZN3RBX7Network20ReplicationDataCacheD2Ev
void __fastcall RBX::Network::ReplicationDataCache::~ReplicationDataCache(RBX::Network::ReplicationDataCache *this)
{
  volatile signed __int32 *v2; // rbx
  boost::flyweights::detail::refcounted_handle<const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder> > *v3; // r15
  __int64 v4; // r12
  boost::flyweights::detail::refcounted_handle<const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder> > *h; // rbx
  char *v6; // r15
  __int64 v7; // rax
  char *v8; // rbx
  __int64 v9; // rdx
  char *v10; // r13
  void *v11; // rdi
  void *v12; // rdi
  __int64 v13; // rax
  RBX::Network::ReplicationDataCache *v14; // rbx
  __int64 v15; // rdx
  RBX::Network::ReplicationDataCache *v16; // r13
  void *v17; // rdi
  void *v18; // rdi
  _QWORD *v19; // r15
  __int64 v20; // rbx
  _QWORD *v21; // rdi
  _QWORD *v22; // r15
  __int64 v23; // rbx
  _QWORD *v24; // rdi
  _QWORD *v25; // r15
  __int64 v26; // rbx
  _QWORD *v27; // rdi

  std::__vector_base<boost::unordered::unordered_set<RBX::SharedString,boost::hash<RBX::SharedString>,std::equal_to<RBX::SharedString>,std::allocator<RBX::SharedString>>>::~__vector_base((RBX::Network::ReplicationDataCache *)((char *)this + 264));
  v2 = (volatile signed __int32 *)*((_QWORD *)this + 32);
  if ( v2 )
  {
    if ( !_InterlockedSub(v2 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v2 + 16LL))(v2);
      if ( !_InterlockedSub(v2 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v2 + 24LL))(v2);
    }
  }
  v3 = (boost::flyweights::detail::refcounted_handle<const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder> > *)*((_QWORD *)this + 30);
  if ( v3 )
  {
    if ( *((_QWORD *)this + 27) )
    {
      v4 = *((_QWORD *)this + 26);
      h = (boost::flyweights::detail::refcounted_handle<const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder> > *)v3[v4].h;
      do
      {
        v3[v4] = (boost::flyweights::detail::refcounted_handle<const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder> >)h->h;
        boost::flyweights::detail::refcounted_handle<boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> const*,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder>>::~refcounted_handle(h + 2);
        operator delete(h);
        --*((_QWORD *)this + 27);
        h = (boost::flyweights::detail::refcounted_handle<const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder> > *)v3[v4].h;
      }
      while ( h );
      v3 = (boost::flyweights::detail::refcounted_handle<const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder> > *)*((_QWORD *)this + 30);
    }
    operator delete(v3);
    *(_OWORD *)((char *)this + 232) = 0;
  }
  if ( *((_QWORD *)this + 24) )
  {
    v6 = (char *)this + 176;
    v7 = *((_QWORD *)this + 22);
    v8 = (char *)*((_QWORD *)this + 23);
    v9 = *(_QWORD *)v8;
    *(_QWORD *)(v9 + 8) = *(_QWORD *)(v7 + 8);
    **(_QWORD **)(v7 + 8) = v9;
    *((_QWORD *)this + 24) = 0;
    if ( v8 != (char *)this + 176 )
    {
      do
      {
        v10 = (char *)*((_QWORD *)v8 + 1);
        v11 = (void *)*((_QWORD *)v8 + 12);
        if ( v11 )
        {
          *((_QWORD *)v8 + 13) = v11;
          operator delete(v11);
        }
        *((_QWORD *)v8 + 4) = off_287FE18;
        v12 = (void *)*((_QWORD *)v8 + 7);
        if ( v12 )
        {
          *((_QWORD *)v8 + 8) = v12;
          operator delete(v12);
        }
        operator delete(v8);
        v8 = v10;
      }
      while ( v10 != v6 );
    }
  }
  if ( *((_QWORD *)this + 21) )
  {
    v13 = *((_QWORD *)this + 19);
    v14 = (RBX::Network::ReplicationDataCache *)*((_QWORD *)this + 20);
    v15 = *(_QWORD *)v14;
    *(_QWORD *)(v15 + 8) = *(_QWORD *)(v13 + 8);
    **(_QWORD **)(v13 + 8) = v15;
    *((_QWORD *)this + 21) = 0;
    if ( v14 != (RBX::Network::ReplicationDataCache *)((char *)this + 152) )
    {
      do
      {
        v16 = (RBX::Network::ReplicationDataCache *)*((_QWORD *)v14 + 1);
        v17 = (void *)*((_QWORD *)v14 + 12);
        if ( v17 )
        {
          *((_QWORD *)v14 + 13) = v17;
          operator delete(v17);
        }
        *((_QWORD *)v14 + 4) = off_287FE18;
        v18 = (void *)*((_QWORD *)v14 + 7);
        if ( v18 )
        {
          *((_QWORD *)v14 + 8) = v18;
          operator delete(v18);
        }
        operator delete(v14);
        v14 = v16;
      }
      while ( v16 != (RBX::Network::ReplicationDataCache *)((char *)this + 152) );
    }
  }
  v19 = (_QWORD *)*((_QWORD *)this + 18);
  if ( v19 )
  {
    if ( *((_QWORD *)this + 15) )
    {
      v20 = *((_QWORD *)this + 14);
      v21 = (_QWORD *)v19[v20];
      do
      {
        v19[v20] = *v21;
        operator delete(v21);
        --*((_QWORD *)this + 15);
        v21 = (_QWORD *)v19[v20];
      }
      while ( v21 );
      v19 = (_QWORD *)*((_QWORD *)this + 18);
    }
    operator delete(v19);
    *(_OWORD *)((char *)this + 136) = 0;
  }
  v22 = (_QWORD *)*((_QWORD *)this + 12);
  if ( v22 )
  {
    if ( *((_QWORD *)this + 9) )
    {
      v23 = *((_QWORD *)this + 8);
      v24 = (_QWORD *)v22[v23];
      do
      {
        v22[v23] = *v24;
        operator delete(v24);
        --*((_QWORD *)this + 9);
        v24 = (_QWORD *)v22[v23];
      }
      while ( v24 );
      v22 = (_QWORD *)*((_QWORD *)this + 12);
    }
    operator delete(v22);
    *(_OWORD *)((char *)this + 88) = 0;
  }
  v25 = (_QWORD *)*((_QWORD *)this + 6);
  if ( v25 )
  {
    if ( *((_QWORD *)this + 3) )
    {
      v26 = *((_QWORD *)this + 2);
      v27 = (_QWORD *)v25[v26];
      do
      {
        v25[v26] = *v27;
        operator delete(v27);
        --*((_QWORD *)this + 3);
        v27 = (_QWORD *)v25[v26];
      }
      while ( v27 );
      v25 = (_QWORD *)*((_QWORD *)this + 6);
    }
    operator delete(v25);
    *(_OWORD *)((char *)this + 40) = 0;
  }
}


// Address: 0xf45d50 | Name: _ZN3RBX7Network20ReplicationDataCache25resetCacheUpdateDiagStatsEv
void __fastcall RBX::Network::ReplicationDataCache::resetCacheUpdateDiagStats(RBX::Network::ReplicationDataCache *this)
{
  *(_OWORD *)((char *)this + 340) = 0;
  *(_OWORD *)((char *)this + 324) = 0;
  *(_OWORD *)((char *)this + 308) = 0;
  *(_OWORD *)((char *)this + 292) = 0;
}


