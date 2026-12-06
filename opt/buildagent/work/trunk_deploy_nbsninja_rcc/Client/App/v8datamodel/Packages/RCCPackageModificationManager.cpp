// Address: 0x1b43b00 | Name: _ZN3RBX18RCCPackageListenerC2EN5boost10shared_ptrINS_11PackageLinkEEEPNS_29RCCPackageModificationManagerE
void __fastcall RBX::RCCPackageListener::RCCPackageListener(
        RBX::RCCPackageListener *this,
        boost::shared_ptr<RBX::PackageLink> packageLink,
        RBX::RCCPackageModificationManager *packageManager)
{
  boost::detail::sp_counted_base *pi; // r15
  rbx::signals::scoped_connection *p_descendantChangedConnection; // r14
  rbx::signals::scoped_connection *p_descendantRemovingConnection; // r12
  boost::arg<1> v6; // r9
  RBX::Instance *v7; // rbx
  volatile signed __int32 *v8; // rax
  boost::detail::sp_counted_base *v9; // rdi
  boost::detail::sp_counted_base *v10; // rbx
  volatile signed __int32 *v11; // rbx
  RBX::Instance *v12; // rbx
  RBX::OnDemandInstance *v13; // rbx
  boost::arg<1> v14; // r9
  volatile signed __int32 *v15; // rax
  boost::detail::sp_counted_base *v16; // rdi
  boost::detail::sp_counted_base *v17; // rbx
  volatile signed __int32 *v18; // rbx
  RBX::Instance *v19; // r14
  volatile signed __int32 *v20; // rax
  rbx::signals::connection *v21; // rbx
  boost::detail::sp_counted_base *v22; // rdi
  boost::detail::sp_counted_base *v23; // rbx
  boost::detail::sp_counted_base *v24; // rbx
  volatile signed __int32 *v25; // rbx
  volatile signed __int32 *v26; // rbx
  RBX::Instance *v27; // rbx
  RBX::OnDemandInstance *v28; // rbx
  volatile signed __int32 *v29; // rax
  boost::detail::sp_counted_base *v30; // rdi
  boost::detail::sp_counted_base *v31; // rbx
  volatile signed __int32 *v32; // rbx
  volatile signed __int32 *v33; // rbx
  boost::shared_ptr<RBX::Instance> v34; // [rsp+0h] [rbp-E8h] BYREF
  rbx::signals::connection *v35; // [rsp+10h] [rbp-D8h]
  rbx::signals::connection *p_con; // [rsp+18h] [rbp-D0h]
  RBX::Instance *v37; // [rsp+20h] [rbp-C8h] BYREF
  volatile signed __int32 *v38; // [rsp+28h] [rbp-C0h]
  boost::_bi::bind_t<void,boost::_mfi::mf3<void,RBX::RCCPackageModificationManager,boost::shared_ptr<RBX::PackageLink>,boost::shared_ptr<RBX::Instance>,const RBX::Reflection::PropertyDescriptor *>,boost::_bi::list4<boost::_bi::value<RBX::RCCPackageModificationManager *>,boost::_bi::value<boost::shared_ptr<RBX::PackageLink> >,boost::_bi::value<boost::shared_ptr<RBX::Instance> >,boost::arg<1> > > function; // [rsp+30h] [rbp-B8h] BYREF
  __int64 v40; // [rsp+68h] [rbp-80h] BYREF
  volatile signed __int32 *v41; // [rsp+70h] [rbp-78h]
  boost::arg<1> a4[8]; // [rsp+78h] [rbp-70h] BYREF
  volatile signed __int32 *v43; // [rsp+80h] [rbp-68h]
  __int64 v44; // [rsp+88h] [rbp-60h] BYREF
  volatile signed __int32 *v45; // [rsp+90h] [rbp-58h]
  __int64 v46; // [rsp+98h] [rbp-50h] BYREF
  volatile signed __int32 *v47; // [rsp+A0h] [rbp-48h]
  __int64 a2; // [rsp+A8h] [rbp-40h] BYREF
  volatile signed __int32 *v49; // [rsp+B0h] [rbp-38h]

  pi = packageLink.pn.pi_;
  p_descendantChangedConnection = &this->descendantChangedConnection;
  p_con = &this->rootChangedConnection.con;
  p_descendantRemovingConnection = &this->descendantRemovingConnection;
  *(_OWORD *)&this->rootChangedConnection.con.weak_slot.p_ = 0;
  *(_OWORD *)&this->ancestryChangedConnection.con.weak_slot.p_ = 0;
  RBX::shared_from<RBX::Instance>(&v37, *(RBX::Instance **)(*(_QWORD *)packageLink.px + 88LL));
  v7 = v37;
  if ( v37 )
  {
    a2 = *(_QWORD *)packageLink.px;
    v8 = (volatile signed __int32 *)*((_QWORD *)packageLink.px + 1);
    v49 = v8;
    if ( v8 )
      _InterlockedAdd(v8 + 2, 1u);
    v35 = &this->descendantChangedConnection.con;
    boost::bind<void,RBX::RCCPackageModificationManager,boost::shared_ptr<RBX::PackageLink>,boost::shared_ptr<RBX::Instance>,RBX::RCCPackageModificationManager*,boost::shared_ptr<RBX::PackageLink>,boost::arg<1>>(
      (boost::_bi::bind_t<void,boost::_mfi::mf2<void,RBX::RCCPackageModificationManager,boost::shared_ptr<RBX::PackageLink>,boost::shared_ptr<RBX::Instance> >,boost::_bi::list3<boost::_bi::value<RBX::RCCPackageModificationManager *>,boost::_bi::value<boost::shared_ptr<RBX::PackageLink> >,boost::arg<1> > > *)&function,
      RBX::RCCPackageModificationManager::rccOnPackageAncestryChanged,
      0,
      (boost::shared_ptr<RBX::PackageLink>)__PAIR128__(&a2, (unsigned __int64)pi),
      v6);
    rbx::signal<void ()(boost::shared_ptr<RBX::Instance>,boost::shared_ptr<RBX::Instance>)>::connect<boost::_bi::bind_t<void,boost::_mfi::mf2<void,RBX::RCCPackageModificationManager,boost::shared_ptr<RBX::PackageLink>,boost::shared_ptr<RBX::Instance>>,boost::_bi::list3<boost::_bi::value<RBX::RCCPackageModificationManager*>,boost::_bi::value<boost::shared_ptr<RBX::PackageLink>>,boost::arg<1>>>>(
      &v7->ancestryChangedSignal,
      (const boost::_bi::bind_t<void,boost::_mfi::mf2<void,RBX::RCCPackageModificationManager,boost::shared_ptr<RBX::PackageLink>,boost::shared_ptr<RBX::Instance> >,boost::_bi::list3<boost::_bi::value<RBX::RCCPackageModificationManager *>,boost::_bi::value<boost::shared_ptr<RBX::PackageLink> >,boost::arg<1> > > *)&function);
    if ( rbx::signals::connection::operator!=(
           &this->ancestryChangedConnection.con,
           (const rbx::signals::connection *)&v34.pn) )
    {
      rbx::signals::connection::disconnect(&this->ancestryChangedConnection.con);
      rbx::signals::connection::operator=(
        &this->ancestryChangedConnection.con,
        (const rbx::signals::connection *)&v34.pn);
    }
    v9 = v34.pn.pi_;
    if ( v34.pn.pi_ && !_InterlockedSub((volatile signed __int32 *)&v34.pn.pi_->_vptr$sp_counted_base + 1, 1u) )
      operator delete(v9);
    v10 = function.l_.a2_.t_.pn.pi_;
    if ( function.l_.a2_.t_.pn.pi_ )
    {
      if ( !_InterlockedSub(&function.l_.a2_.t_.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v10->_vptr$sp_counted_base + 2))(v10);
        if ( !_InterlockedSub(&v10->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v10->_vptr$sp_counted_base + 3))(v10);
      }
    }
    v11 = v49;
    if ( v49 )
    {
      if ( !_InterlockedSub(v49 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 16LL))(v11);
        if ( !_InterlockedSub(v11 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 24LL))(v11);
      }
    }
    v12 = v37;
    RBX::Instance::onDemandRead(v37);
    v13 = RBX::Instance::onDemandWrite(v12);
    v46 = *(_QWORD *)packageLink.px;
    v15 = (volatile signed __int32 *)*((_QWORD *)packageLink.px + 1);
    v47 = v15;
    if ( v15 )
      _InterlockedAdd(v15 + 2, 1u);
    boost::bind<void,RBX::RCCPackageModificationManager,boost::shared_ptr<RBX::PackageLink>,boost::shared_ptr<RBX::Instance>,RBX::Reflection::PropertyDescriptor const*,RBX::RCCPackageModificationManager*,boost::shared_ptr<RBX::PackageLink>,boost::arg<1>,boost::arg<2>>(
      (boost::_bi::bind_t<void,boost::_mfi::mf3<void,RBX::RCCPackageModificationManager,boost::shared_ptr<RBX::PackageLink>,boost::shared_ptr<RBX::Instance>,const RBX::Reflection::PropertyDescriptor *>,boost::_bi::list4<boost::_bi::value<RBX::RCCPackageModificationManager *>,boost::_bi::value<boost::shared_ptr<RBX::PackageLink> >,boost::arg<1>,boost::arg<2> > > *)&function,
      RBX::RCCPackageModificationManager::rccOnPackagePropertyChanged,
      0,
      (boost::shared_ptr<RBX::PackageLink>)__PAIR128__(&v46, (unsigned __int64)pi),
      v14,
      (boost::arg<2>)v34.px);
    rbx::signal<void ()(boost::shared_ptr<RBX::Instance>,RBX::Reflection::PropertyDescriptor const*)>::connect<boost::_bi::bind_t<void,boost::_mfi::mf3<void,RBX::RCCPackageModificationManager,boost::shared_ptr<RBX::PackageLink>,boost::shared_ptr<RBX::Instance>,RBX::Reflection::PropertyDescriptor const*>,boost::_bi::list4<boost::_bi::value<RBX::RCCPackageModificationManager*>,boost::_bi::value<boost::shared_ptr<RBX::PackageLink>>,boost::arg<1>,boost::arg<2>>>>(
      (rbx::signal<void (boost::shared_ptr<RBX::Instance>,const RBX::Reflection::PropertyDescriptor *)> *)v13 + 6,
      (const boost::_bi::bind_t<void,boost::_mfi::mf3<void,RBX::RCCPackageModificationManager,boost::shared_ptr<RBX::PackageLink>,boost::shared_ptr<RBX::Instance>,const RBX::Reflection::PropertyDescriptor *>,boost::_bi::list4<boost::_bi::value<RBX::RCCPackageModificationManager *>,boost::_bi::value<boost::shared_ptr<RBX::PackageLink> >,boost::arg<1>,boost::arg<2> > > *)&function);
    if ( rbx::signals::connection::operator!=(
           &p_descendantChangedConnection->con,
           (const rbx::signals::connection *)&v34.pn) )
    {
      rbx::signals::connection::disconnect(&p_descendantChangedConnection->con);
      rbx::signals::connection::operator=(
        &p_descendantChangedConnection->con,
        (const rbx::signals::connection *)&v34.pn);
    }
    v16 = v34.pn.pi_;
    if ( v34.pn.pi_ && !_InterlockedSub((volatile signed __int32 *)&v34.pn.pi_->_vptr$sp_counted_base + 1, 1u) )
      operator delete(v16);
    v17 = function.l_.a2_.t_.pn.pi_;
    if ( function.l_.a2_.t_.pn.pi_ )
    {
      if ( !_InterlockedSub(&function.l_.a2_.t_.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v17->_vptr$sp_counted_base + 2))(v17);
        if ( !_InterlockedSub(&v17->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v17->_vptr$sp_counted_base + 3))(v17);
      }
    }
    v18 = v47;
    if ( v47 )
    {
      if ( !_InterlockedSub(v47 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v18 + 16LL))(v18);
        if ( !_InterlockedSub(v18 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v18 + 24LL))(v18);
      }
    }
    v19 = v37;
    v44 = *(_QWORD *)packageLink.px;
    v20 = (volatile signed __int32 *)*((_QWORD *)packageLink.px + 1);
    v45 = v20;
    if ( v20 )
      _InterlockedAdd(v20 + 2, 1u);
    *(_QWORD *)&a4[0].gap0 = v19;
    v43 = v38;
    if ( v38 )
      _InterlockedAdd(v38 + 2, 1u);
    boost::bind<void,RBX::RCCPackageModificationManager,boost::shared_ptr<RBX::PackageLink>,boost::shared_ptr<RBX::Instance>,RBX::Reflection::PropertyDescriptor const*,RBX::RCCPackageModificationManager*,boost::shared_ptr<RBX::PackageLink>,boost::shared_ptr<RBX::Instance>,boost::arg<1>>(
      &function,
      RBX::RCCPackageModificationManager::rccOnPackagePropertyChanged,
      0,
      (boost::shared_ptr<RBX::PackageLink>)__PAIR128__(&v44, (unsigned __int64)pi),
      v34,
      (boost::arg<1>)a4);
    rbx::signal<void ()(RBX::Reflection::PropertyDescriptor const*)>::connect<boost::_bi::bind_t<void,boost::_mfi::mf3<void,RBX::RCCPackageModificationManager,boost::shared_ptr<RBX::PackageLink>,boost::shared_ptr<RBX::Instance>,RBX::Reflection::PropertyDescriptor const*>,boost::_bi::list4<boost::_bi::value<RBX::RCCPackageModificationManager*>,boost::_bi::value<boost::shared_ptr<RBX::PackageLink>>,boost::_bi::value<boost::shared_ptr<RBX::Instance>>,boost::arg<1>>>>(
      &v19->propertyChangedSignal,
      &function);
    v21 = p_con;
    if ( rbx::signals::connection::operator!=(p_con, (const rbx::signals::connection *)&v34.pn) )
    {
      rbx::signals::connection::disconnect(v21);
      rbx::signals::connection::operator=(v21, (const rbx::signals::connection *)&v34.pn);
    }
    v22 = v34.pn.pi_;
    if ( v34.pn.pi_ && !_InterlockedSub((volatile signed __int32 *)&v34.pn.pi_->_vptr$sp_counted_base + 1, 1u) )
      operator delete(v22);
    v23 = function.l_.a3_.t_.pn.pi_;
    if ( function.l_.a3_.t_.pn.pi_ )
    {
      if ( !_InterlockedSub(&function.l_.a3_.t_.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v23->_vptr$sp_counted_base + 2))(v23);
        if ( !_InterlockedSub(&v23->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v23->_vptr$sp_counted_base + 3))(v23);
      }
    }
    v24 = function.l_.a2_.t_.pn.pi_;
    if ( function.l_.a2_.t_.pn.pi_ )
    {
      if ( !_InterlockedSub(&function.l_.a2_.t_.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v24->_vptr$sp_counted_base + 2))(v24);
        if ( !_InterlockedSub(&v24->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v24->_vptr$sp_counted_base + 3))(v24);
      }
    }
    v25 = v43;
    if ( v43 )
    {
      if ( !_InterlockedSub(v43 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v25 + 16LL))(v25);
        if ( !_InterlockedSub(v25 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v25 + 24LL))(v25);
      }
    }
    v26 = v45;
    if ( v45 )
    {
      if ( !_InterlockedSub(v45 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v26 + 16LL))(v26);
        if ( !_InterlockedSub(v26 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v26 + 24LL))(v26);
      }
    }
    v27 = v37;
    RBX::Instance::onDemandRead(v37);
    v28 = RBX::Instance::onDemandWrite(v27);
    v40 = *(_QWORD *)packageLink.px;
    v29 = (volatile signed __int32 *)*((_QWORD *)packageLink.px + 1);
    v41 = v29;
    if ( v29 )
      _InterlockedAdd(v29 + 2, 1u);
    boost::bind<void,RBX::RCCPackageModificationManager,boost::shared_ptr<RBX::PackageLink>,boost::shared_ptr<RBX::Instance>,RBX::Reflection::PropertyDescriptor const*,RBX::RCCPackageModificationManager*,boost::shared_ptr<RBX::PackageLink>,boost::arg<1>,decltype(nullptr)>(
      (boost::_bi::bind_t<void,boost::_mfi::mf3<void,RBX::RCCPackageModificationManager,boost::shared_ptr<RBX::PackageLink>,boost::shared_ptr<RBX::Instance>,const RBX::Reflection::PropertyDescriptor *>,boost::_bi::list4<boost::_bi::value<RBX::RCCPackageModificationManager *>,boost::_bi::value<boost::shared_ptr<RBX::PackageLink> >,boost::arg<1>,boost::_bi::value<nullptr_t> > > *)&function,
      RBX::RCCPackageModificationManager::rccOnPackagePropertyChanged,
      0,
      (boost::shared_ptr<RBX::PackageLink>)__PAIR128__(&v40, (unsigned __int64)pi),
      0,
      v34.px);
    rbx::signal<void ()(boost::shared_ptr<RBX::Instance>)>::connect<boost::_bi::bind_t<void,boost::_mfi::mf3<void,RBX::RCCPackageModificationManager,boost::shared_ptr<RBX::PackageLink>,boost::shared_ptr<RBX::Instance>,RBX::Reflection::PropertyDescriptor const*>,boost::_bi::list4<boost::_bi::value<RBX::RCCPackageModificationManager*>,boost::_bi::value<boost::shared_ptr<RBX::PackageLink>>,boost::arg<1>,boost::_bi::value<decltype(nullptr)>>>>(
      (rbx::signal<void (boost::shared_ptr<RBX::Instance>)> *)v28 + 4,
      (const boost::_bi::bind_t<void,boost::_mfi::mf3<void,RBX::RCCPackageModificationManager,boost::shared_ptr<RBX::PackageLink>,boost::shared_ptr<RBX::Instance>,const RBX::Reflection::PropertyDescriptor *>,boost::_bi::list4<boost::_bi::value<RBX::RCCPackageModificationManager *>,boost::_bi::value<boost::shared_ptr<RBX::PackageLink> >,boost::arg<1>,boost::_bi::value<nullptr_t> > > *)&function);
    if ( rbx::signals::connection::operator!=(
           &p_descendantRemovingConnection->con,
           (const rbx::signals::connection *)&v34.pn) )
    {
      rbx::signals::connection::disconnect(&p_descendantRemovingConnection->con);
      rbx::signals::connection::operator=(
        &p_descendantRemovingConnection->con,
        (const rbx::signals::connection *)&v34.pn);
    }
    v30 = v34.pn.pi_;
    if ( v34.pn.pi_ && !_InterlockedSub((volatile signed __int32 *)&v34.pn.pi_->_vptr$sp_counted_base + 1, 1u) )
      operator delete(v30);
    v31 = function.l_.a2_.t_.pn.pi_;
    if ( function.l_.a2_.t_.pn.pi_ )
    {
      if ( !_InterlockedSub(&function.l_.a2_.t_.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v31->_vptr$sp_counted_base + 2))(v31);
        if ( !_InterlockedSub(&v31->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v31->_vptr$sp_counted_base + 3))(v31);
      }
    }
    v32 = v41;
    if ( v41 )
    {
      if ( !_InterlockedSub(v41 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v32 + 16LL))(v32);
        if ( !_InterlockedSub(v32 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v32 + 24LL))(v32);
      }
    }
  }
  v33 = v38;
  if ( v38 && !_InterlockedSub(v38 + 2, 1u) )
  {
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v33 + 16LL))(v33);
    if ( !_InterlockedSub(v33 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v33 + 24LL))(v33);
  }
}


// Address: 0x1b44430 | Name: _ZN3RBX29RCCPackageModificationManager27rccOnPackageAncestryChangedEN5boost10shared_ptrINS_11PackageLinkEEENS2_INS_8InstanceEEE
void __fastcall RBX::RCCPackageModificationManager::rccOnPackageAncestryChanged(
        RBX::RCCPackageModificationManager *this,
        boost::shared_ptr<RBX::PackageLink> packageLink,
        boost::shared_ptr<RBX::Instance> instance)
{
  RBX::Instance *v3; // rax
  RBX::Instance *v4; // rbx
  RBX::DataModel *v5; // rax
  RBX::Instance *v6; // rcx
  volatile signed __int32 *v7; // rbx
  char *v8; // r14
  char *v9; // rbx
  volatile signed __int32 *v10; // r15
  void *v11; // rdi
  void *ptr; // [rsp+0h] [rbp-48h] BYREF
  char *v13; // [rsp+8h] [rbp-40h]
  boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type *v14; // [rsp+18h] [rbp-30h] BYREF
  volatile signed __int32 *v15; // [rsp+20h] [rbp-28h]

  v3 = *(RBX::Instance **)packageLink.px;
  if ( *(_QWORD *)packageLink.px )
  {
    do
    {
      v4 = v3;
      v3 = v3->parent;
    }
    while ( v3 );
    v5 = RBX::DataModel::get(this->packageService);
    v6 = (RBX::Instance *)((char *)v5 + 136);
    if ( !v5 )
      v6 = 0;
    if ( v4 != v6 )
    {
      RBX::shared_from<RBX::Instance>(&v14, v4);
      PackageUtilities::getDescendantsPackageLinks((__int64)&ptr, (const RBX::Instance **)&v14);
      v7 = v15;
      if ( v15 )
      {
        if ( !_InterlockedSub(v15 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 16LL))(v7);
          if ( !_InterlockedSub(v7 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 24LL))(v7);
        }
      }
      RBX::RCCPackageModificationManager::rccStopTrackingPackages(this, (const RBX::PackageLinks *)&ptr);
      v8 = (char *)ptr;
      if ( ptr )
      {
        v9 = v13;
        if ( v13 == ptr )
        {
          v11 = ptr;
        }
        else
        {
          do
          {
            v10 = (volatile signed __int32 *)*((_QWORD *)v9 - 1);
            if ( v10 && !_InterlockedSub(v10 + 2, 1u) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 16LL))(v10);
              if ( !_InterlockedSub(v10 + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 24LL))(v10);
            }
            v9 -= 16;
          }
          while ( v8 != v9 );
          v11 = ptr;
        }
        v13 = v8;
        operator delete(v11);
      }
    }
  }
}


// Address: 0x1b44610 | Name: _ZN3RBX29RCCPackageModificationManager27rccOnPackagePropertyChangedEN5boost10shared_ptrINS_11PackageLinkEEENS2_INS_8InstanceEEEPKNS_10Reflection18PropertyDescriptorE
void __fastcall RBX::RCCPackageModificationManager::rccOnPackagePropertyChanged(
        RBX::RCCPackageModificationManager *this,
        boost::shared_ptr<RBX::PackageLink> packageLink,
        boost::shared_ptr<RBX::Instance> instance,
        const RBX::Reflection::PropertyDescriptor *descriptor)
{
  const RBX::PackageLink *v5; // rdi
  volatile signed __int32 *v6; // r15
  bool v7; // bp
  RBX::PackageService *packageService; // rax
  boost::detail::sp_counted_base *v9; // rcx
  boost::detail::sp_counted_base *pi; // rbx
  boost::shared_ptr<RBX::PackageLink> packageLinka; // [rsp+8h] [rbp-30h] BYREF

  v5 = *(const RBX::PackageLink **)packageLink.px;
  if ( *(int (***)(void))packageLink.px == packageLink.pn.pi_->_vptr$sp_counted_base )
    return;
  if ( instance.px )
  {
    v6 = (volatile signed __int32 *)*((_QWORD *)packageLink.px + 1);
    if ( v6 )
      _InterlockedAdd(v6 + 2, 1u);
    if ( v5 )
    {
      v7 = RBX::PackageLink::getModifiedState(v5) == -1;
      if ( v6 )
      {
LABEL_7:
        if ( !_InterlockedSub(v6 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 16LL))(v6);
          if ( !_InterlockedSub(v6 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 24LL))(v6);
        }
      }
    }
    else
    {
      v7 = 0;
      if ( v6 )
        goto LABEL_7;
    }
    if ( !v7 )
      return;
    v5 = *(const RBX::PackageLink **)packageLink.px;
  }
  packageService = this->packageService;
  packageLinka.px = v5;
  v9 = (boost::detail::sp_counted_base *)*((_QWORD *)packageLink.px + 1);
  packageLinka.pn.pi_ = v9;
  if ( v9 )
    _InterlockedAdd(&v9->use_count_, 1u);
  RBX::PackageService::scheduleModifiedCheck(
    packageService,
    (boost::shared_ptr<RBX::PackageLink>)__PAIR128__((unsigned __int64)packageLink.pn.pi_, &packageLinka));
  pi = packageLinka.pn.pi_;
  if ( packageLinka.pn.pi_ && !_InterlockedSub(&packageLinka.pn.pi_->use_count_, 1u) )
  {
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
    if ( !_InterlockedSub(&pi->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
  }
}


// Address: 0x1b44770 | Name: _ZN3RBX18RCCPackageListenerD2Ev
void __fastcall RBX::RCCPackageListener::~RCCPackageListener(RBX::RCCPackageListener *this)
{
  rbx::signals::scoped_connection *p_descendantChangedConnection; // r14
  rbx::signals::scoped_connection *p_rootChangedConnection; // r12
  rbx::signals::slot_base *p; // rdi
  volatile signed __int32 *v5; // rdi
  volatile signed __int32 *v6; // rdi
  rbx::signals::slot_base *v7; // rdi

  rbx::signals::connection::disconnect(&this->ancestryChangedConnection.con);
  p_descendantChangedConnection = &this->descendantChangedConnection;
  rbx::signals::connection::disconnect(&this->descendantChangedConnection.con);
  p_rootChangedConnection = &this->rootChangedConnection;
  rbx::signals::connection::disconnect(&this->rootChangedConnection.con);
  rbx::signals::connection::disconnect(&this->descendantRemovingConnection.con);
  rbx::signals::connection::disconnect(&this->descendantRemovingConnection.con);
  p = this->descendantRemovingConnection.con.weak_slot.p_;
  if ( p && !_InterlockedSub(&p->weak.v, 1u) )
    operator delete(p);
  rbx::signals::connection::disconnect(&this->rootChangedConnection.con);
  v5 = (volatile signed __int32 *)&p_rootChangedConnection->con.weak_slot.p_->rbx::intrusive_ptr_target<rbx::signals::slot_base>;
  if ( p_rootChangedConnection->con.weak_slot.p_ && !_InterlockedSub(v5 + 1, 1u) )
    operator delete((void *)v5);
  rbx::signals::connection::disconnect(&this->descendantChangedConnection.con);
  v6 = (volatile signed __int32 *)&p_descendantChangedConnection->con.weak_slot.p_->rbx::intrusive_ptr_target<rbx::signals::slot_base>;
  if ( p_descendantChangedConnection->con.weak_slot.p_ && !_InterlockedSub(v6 + 1, 1u) )
    operator delete((void *)v6);
  rbx::signals::connection::disconnect(&this->ancestryChangedConnection.con);
  v7 = this->ancestryChangedConnection.con.weak_slot.p_;
  if ( this->ancestryChangedConnection.con.weak_slot.p_ )
  {
    if ( !_InterlockedSub(&v7->weak.v, 1u) )
      operator delete(v7);
  }
}


// Address: 0x1b44890 | Name: _ZN3RBX29RCCPackageModificationManagerC2EPNS_14PackageServiceE
void __fastcall RBX::RCCPackageModificationManager::RCCPackageModificationManager(
        RBX::RCCPackageModificationManager *this,
        RBX::PackageService *packageService)
{
  RBX::DataModel *v2; // rax
  RBX::Instance *v3; // rbx
  RBX::OnDemandInstance *v4; // rax
  void *v5; // rdi
  boost::_bi::bind_t<void,boost::_mfi::mf1<void,RBX::RCCPackageModificationManager,boost::shared_ptr<RBX::Instance> >,boost::_bi::list2<boost::_bi::value<RBX::RCCPackageModificationManager *>,boost::arg<1> > > v6; // [rsp+0h] [rbp-68h] BYREF
  void *ptr; // [rsp+18h] [rbp-50h]
  __m128i v8[4]; // [rsp+20h] [rbp-48h] BYREF

  this->packageService = packageService;
  this->packageListeners.table_.current_ = 0;
  *(_OWORD *)&this->packageListeners.table_.bucket_count_ = 0x10u;
  this->packageListeners.table_.mlf_ = 1.0;
  *(_OWORD *)&this->packageListeners.table_.max_load_ = 0;
  this->packageLinkChangedConnections.table_.current_ = 0;
  *(_OWORD *)&this->packageLinkChangedConnections.table_.bucket_count_ = 0x10u;
  this->packageLinkChangedConnections.table_.mlf_ = 1.0;
  *(_OWORD *)&this->packageLinkChangedConnections.table_.max_load_ = 0;
  v2 = RBX::DataModel::get(packageService);
  if ( v2 )
  {
    v3 = (RBX::Instance *)((char *)v2 + 136);
    v8[0] = (__m128i)(unsigned __int64)RBX::RCCPackageModificationManager::rccTrackIfPackage;
    v6.f_ = (boost::_mfi::mf1<void,RBX::RCCPackageModificationManager,boost::shared_ptr<RBX::Instance> >)(unsigned __int64)RBX::RCCPackageModificationManager::rccTrackIfPackage;
    v6.l_.a1_.t_ = this;
    RBX::Instance::visitDescendants<boost::_bi::bind_t<void,boost::_mfi::mf1<void,RBX::RCCPackageModificationManager,boost::shared_ptr<RBX::Instance>>,boost::_bi::list2<boost::_bi::value<RBX::RCCPackageModificationManager*>,boost::arg<1>>>>(
      (const RBX::Instance *)((char *)v2 + 136),
      &v6);
    v4 = RBX::Instance::onDemandWrite(v3);
    v6.f_ = (boost::_mfi::mf1<void,RBX::RCCPackageModificationManager,boost::shared_ptr<RBX::Instance> >)_mm_load_si128(v8);
    v6.l_.a1_.t_ = this;
    rbx::signal<void ()(boost::shared_ptr<RBX::Instance>)>::connect<boost::_bi::bind_t<void,boost::_mfi::mf1<void,RBX::RCCPackageModificationManager,boost::shared_ptr<RBX::Instance>>,boost::_bi::list2<boost::_bi::value<RBX::RCCPackageModificationManager*>,boost::arg<1>>>>(
      (rbx::signal<void (boost::shared_ptr<RBX::Instance>)> *)v4 + 3,
      &v6);
    v5 = ptr;
    if ( ptr )
    {
      if ( !_InterlockedSub((volatile signed __int32 *)ptr + 1, 1u) )
        operator delete(v5);
    }
  }
}


// Address: 0x1b44a30 | Name: _ZN3RBX29RCCPackageModificationManager17rccTrackIfPackageEN5boost10shared_ptrINS_8InstanceEEE
void __fastcall RBX::RCCPackageModificationManager::rccTrackIfPackage(
        RBX::RCCPackageModificationManager *this,
        const boost::shared_ptr<RBX::Instance> instance)
{
  __int64 v3; // r15
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  boost::detail::sp_counted_base *v5; // rbx
  int (**v6)(void); // rdi
  boost::detail::sp_counted_base *px; // rax
  boost::arg<1> v8; // r9
  boost::shared_ptr<RBX::PackageLink>::element_type *v9; // rbx
  unsigned __int64 v10; // rcx
  __int64 v11; // rax
  size_t v12; // rcx
  size_t v13; // rdx
  boost::unordered::detail::ptr_bucket::link_pointer next; // rsi
  boost::unordered::detail::ptr_bucket::link_pointer v15; // rdi
  rbx::signals::scoped_connection *p_second; // rbx
  rbx::signals::slot_base *p; // rdi
  boost::detail::sp_counted_base *pi; // rbx
  volatile signed __int32 *v19; // rbx
  RBX::PackageService *packageService; // rdi
  boost::detail::sp_counted_base *v21; // rbx
  boost::shared_ptr<RBX::PackageLink> v22; // [rsp+0h] [rbp-78h] BYREF
  rbx::signals::connection other; // [rsp+10h] [rbp-68h] BYREF
  boost::shared_ptr<RBX::PackageLink> packageLink; // [rsp+18h] [rbp-60h] BYREF
  boost::shared_ptr<RBX::PackageLink> a2; // [rsp+28h] [rbp-50h] BYREF
  boost::_bi::bind_t<void,boost::_mfi::mf2<void,RBX::RCCPackageModificationManager,boost::shared_ptr<RBX::PackageLink>,const RBX::Reflection::PropertyDescriptor *>,boost::_bi::list3<boost::_bi::value<RBX::RCCPackageModificationManager *>,boost::_bi::value<boost::shared_ptr<RBX::PackageLink> >,boost::arg<1> > > function; // [rsp+38h] [rbp-40h] BYREF

  if ( instance.px->_vptr$EventSource
    && (v3 = *((_QWORD *)instance.px->_vptr$EventSource + 3),
        DescriptorPtr = Class_getDescriptorPtr(0),
        instance.pn.pi_ = (boost::detail::sp_counted_base *)*((unsigned __int16 *)DescriptorPtr + 363),
        (unsigned int)*(unsigned __int16 *)(v3 + 726) - LODWORD(instance.pn.pi_) <= *((unsigned __int16 *)DescriptorPtr
                                                                                    + 364)) )
  {
    v6 = instance.px->_vptr$EventSource;
    v22.px = instance.px->_vptr$EventSource;
    px = (boost::detail::sp_counted_base *)instance.px->weak_this_.px;
    v22.pn.pi_ = px;
    if ( px )
      _InterlockedAdd(&px->use_count_, 1u);
    if ( v6 )
    {
      RBX::PackageLink::setModifiedState((RBX::PackageLink *)v6, 0);
      v9 = v22.px;
      if ( this->packageLinkChangedConnections.table_.size_ )
      {
        v10 = (21
             * ((265
               * ((~(__int64)((__int64)v22.px + ((unsigned __int64)v22.px >> 3))
                 + ((__int64)((__int64)v22.px + ((unsigned __int64)v22.px >> 3)) << 21))
                ^ ((unsigned __int64)(~(__int64)((__int64)v22.px + ((unsigned __int64)v22.px >> 3))
                                    + ((__int64)((__int64)v22.px + ((unsigned __int64)v22.px >> 3)) << 21)) >> 24)))
              ^ ((265
                * ((~(__int64)((__int64)v22.px + ((unsigned __int64)v22.px >> 3))
                  + ((__int64)((__int64)v22.px + ((unsigned __int64)v22.px >> 3)) << 21))
                 ^ ((unsigned __int64)(~(__int64)((__int64)v22.px + ((unsigned __int64)v22.px >> 3))
                                     + ((__int64)((__int64)v22.px + ((unsigned __int64)v22.px >> 3)) << 21)) >> 24))) >> 14)))
            ^ ((21
              * ((265
                * ((~(__int64)((__int64)v22.px + ((unsigned __int64)v22.px >> 3))
                  + ((__int64)((__int64)v22.px + ((unsigned __int64)v22.px >> 3)) << 21))
                 ^ ((unsigned __int64)(~(__int64)((__int64)v22.px + ((unsigned __int64)v22.px >> 3))
                                     + ((__int64)((__int64)v22.px + ((unsigned __int64)v22.px >> 3)) << 21)) >> 24)))
               ^ ((265
                 * ((~(__int64)((__int64)v22.px + ((unsigned __int64)v22.px >> 3))
                   + ((__int64)((__int64)v22.px + ((unsigned __int64)v22.px >> 3)) << 21))
                  ^ ((unsigned __int64)(~(__int64)((__int64)v22.px + ((unsigned __int64)v22.px >> 3))
                                      + ((__int64)((__int64)v22.px + ((unsigned __int64)v22.px >> 3)) << 21)) >> 24))) >> 14))) >> 28);
        v11 = 2147483649u * v10;
        v12 = this->packageLinkChangedConnections.table_.bucket_count_ - 1;
        v13 = v12 & v11;
        next = this->packageLinkChangedConnections.table_.buckets_[v12 & v11].next_;
        if ( next )
        {
          while ( 1 )
          {
            next = next->next_;
            if ( !next )
              break;
            v15 = next[1].next_;
            if ( v15 == (boost::unordered::detail::ptr_bucket::link_pointer)v11 )
            {
              if ( next[2].next_ == v22.px )
                goto LABEL_35;
            }
            else if ( (v12 & (unsigned __int64)v15) != v13 )
            {
              break;
            }
          }
        }
      }
      a2 = v22;
      if ( v22.pn.pi_ )
        _InterlockedAdd(&v22.pn.pi_->use_count_, 1u);
      boost::bind<void,RBX::RCCPackageModificationManager,boost::shared_ptr<RBX::PackageLink>,RBX::Reflection::PropertyDescriptor const*,RBX::RCCPackageModificationManager*,boost::shared_ptr<RBX::PackageLink>,boost::arg<1>>(
        &function,
        RBX::RCCPackageModificationManager::rccOnPackageLinkPropertyChanged,
        0,
        (boost::shared_ptr<RBX::PackageLink>)__PAIR128__(&a2, (unsigned __int64)this),
        v8);
      rbx::signal<void ()(RBX::Reflection::PropertyDescriptor const*)>::connect<boost::_bi::bind_t<void,boost::_mfi::mf2<void,RBX::RCCPackageModificationManager,boost::shared_ptr<RBX::PackageLink>,RBX::Reflection::PropertyDescriptor const*>,boost::_bi::list3<boost::_bi::value<RBX::RCCPackageModificationManager*>,boost::_bi::value<boost::shared_ptr<RBX::PackageLink>>,boost::arg<1>>>>(
        (rbx::signal<void (const RBX::Reflection::PropertyDescriptor *)> *)v22.px + 14,
        &function);
      p_second = &boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<boost::shared_ptr<RBX::PackageLink> const,rbx::signals::scoped_connection>>,boost::shared_ptr<RBX::PackageLink>,rbx::signals::scoped_connection,boost::hash<boost::shared_ptr<RBX::PackageLink>>,std::equal_to<boost::shared_ptr<RBX::PackageLink>>>>::operator[](
                    &this->packageLinkChangedConnections.table_,
                    &v22)->second;
      if ( rbx::signals::connection::operator!=(&p_second->con, &other) )
      {
        rbx::signals::connection::disconnect(&p_second->con);
        rbx::signals::connection::operator=(&p_second->con, &other);
      }
      p = other.weak_slot.p_;
      if ( other.weak_slot.p_ && !_InterlockedSub(&other.weak_slot.p_->weak.v, 1u) )
        operator delete(p);
      pi = function.l_.a2_.t_.pn.pi_;
      if ( function.l_.a2_.t_.pn.pi_ )
      {
        if ( !_InterlockedSub(&function.l_.a2_.t_.pn.pi_->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
          if ( !_InterlockedSub(&pi->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
        }
      }
      v19 = (volatile signed __int32 *)a2.pn.pi_;
      if ( a2.pn.pi_ )
      {
        if ( !_InterlockedSub(&a2.pn.pi_->use_count_, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v19 + 16LL))(v19);
          if ( !_InterlockedSub(v19 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v19 + 24LL))(v19);
        }
      }
      RBX::RCCPackageModificationManager::rccTrackDescendantChanged(this, &v22);
      v9 = v22.px;
LABEL_35:
      packageService = this->packageService;
      packageLink.px = v9;
      packageLink.pn.pi_ = v22.pn.pi_;
      if ( v22.pn.pi_ )
        _InterlockedAdd(&v22.pn.pi_->use_count_, 1u);
      instance.px = (boost::shared_ptr<RBX::Instance>::element_type *)&packageLink;
      RBX::PackageService::scheduleModifiedCheck(
        packageService,
        (boost::shared_ptr<RBX::PackageLink>)__PAIR128__(v13, &packageLink));
      v21 = packageLink.pn.pi_;
      if ( packageLink.pn.pi_ )
      {
        if ( !_InterlockedSub(&packageLink.pn.pi_->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v21->_vptr$sp_counted_base + 2))(v21);
          if ( !_InterlockedSub(&v21->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v21->_vptr$sp_counted_base + 3))(v21);
        }
      }
    }
  }
  else
  {
    v22 = 0;
  }
  v5 = v22.pn.pi_;
  if ( v22.pn.pi_ && !_InterlockedSub(&v22.pn.pi_->use_count_, 1u) )
  {
    (*((void (__fastcall **)(boost::detail::sp_counted_base *, boost::shared_ptr<RBX::Instance>::element_type *, boost::detail::sp_counted_base *))v5->_vptr$sp_counted_base
     + 2))(
      v5,
      instance.px,
      instance.pn.pi_);
    if ( !_InterlockedSub(&v5->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v5->_vptr$sp_counted_base + 3))(v5);
  }
}


// Address: 0x1b44e10 | Name: _ZN3RBX29RCCPackageModificationManagerD2Ev
void __fastcall RBX::RCCPackageModificationManager::~RCCPackageModificationManager(
        RBX::RCCPackageModificationManager *this)
{
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const boost::shared_ptr<RBX::PackageLink>,rbx::signals::scoped_connection> >,boost::shared_ptr<RBX::PackageLink>,rbx::signals::scoped_connection,boost::hash<boost::shared_ptr<RBX::PackageLink> >,std::equal_to<boost::shared_ptr<RBX::PackageLink> > > >::bucket_pointer buckets; // r12
  size_t bucket_count; // r13
  boost::unordered::detail::ptr_bucket::link_pointer next; // rbx
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const boost::shared_ptr<RBX::PackageLink>,boost::shared_ptr<RBX::RCCPackageListener> > >,boost::shared_ptr<RBX::PackageLink>,boost::shared_ptr<RBX::RCCPackageListener>,boost::hash<boost::shared_ptr<RBX::PackageLink> >,std::equal_to<boost::shared_ptr<RBX::PackageLink> > > >::bucket_pointer v5; // rdi
  bucket *v6; // rbx

  buckets = this->packageLinkChangedConnections.table_.buckets_;
  if ( buckets )
  {
    if ( this->packageLinkChangedConnections.table_.size_ )
    {
      bucket_count = this->packageLinkChangedConnections.table_.bucket_count_;
      next = buckets[bucket_count].next_;
      do
      {
        buckets[bucket_count] = (boost::unordered::detail::ptr_bucket)next->next_;
        boost::unordered::detail::allocator_traits<std::allocator<boost::unordered::detail::ptr_node<std::pair<boost::shared_ptr<RBX::PackageLink> const,rbx::signals::scoped_connection>>>>::destroy<std::pair<boost::shared_ptr<RBX::PackageLink> const,rbx::signals::scoped_connection>>(
          (std::allocator<boost::unordered::detail::ptr_node<std::pair<const boost::shared_ptr<RBX::PackageLink>,rbx::signals::scoped_connection> > > *)&this->packageLinkChangedConnections.table_.allocators_,
          (std::pair<const boost::shared_ptr<RBX::PackageLink>,rbx::signals::scoped_connection> *)&next[2]);
        operator delete(next);
        --this->packageLinkChangedConnections.table_.size_;
        next = buckets[bucket_count].next_;
      }
      while ( next );
      buckets = this->packageLinkChangedConnections.table_.buckets_;
    }
    operator delete(buckets);
    *(_OWORD *)&this->packageLinkChangedConnections.table_.max_load_ = 0;
  }
  v5 = this->packageListeners.table_.buckets_;
  if ( v5 )
  {
    if ( this->packageListeners.table_.size_ )
    {
      v6 = &v5[this->packageListeners.table_.bucket_count_];
      do
        boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<boost::shared_ptr<RBX::PackageLink> const,boost::shared_ptr<RBX::RCCPackageListener>>>,boost::shared_ptr<RBX::PackageLink>,boost::shared_ptr<RBX::RCCPackageListener>,boost::hash<boost::shared_ptr<RBX::PackageLink>>,std::equal_to<boost::shared_ptr<RBX::PackageLink>>>>::delete_node(
          &this->packageListeners.table_,
          v6);
      while ( v6->next_ );
      v5 = this->packageListeners.table_.buckets_;
    }
    operator delete(v5);
    *(_OWORD *)&this->packageListeners.table_.max_load_ = 0;
  }
}


// Address: 0x1b44ee0 | Name: _ZN3RBX29RCCPackageModificationManager23rccStopTrackingPackagesERKNSt3__16vectorIN5boost10shared_ptrINS_11PackageLinkEEENS1_9allocatorIS6_EEEE
void __fastcall RBX::RCCPackageModificationManager::rccStopTrackingPackages(
        RBX::RCCPackageModificationManager *this,
        const RBX::PackageLinks *packageLinks)
{
  __int64 v2; // rbx
  __int64 v3; // r13
  boost::detail::sp_counted_base *v4; // r12
  boost::shared_ptr<RBX::PackageLink> v5; // [rsp+0h] [rbp-38h] BYREF

  v2 = *(_QWORD *)packageLinks;
  v3 = *((_QWORD *)packageLinks + 1);
  if ( *(_QWORD *)packageLinks != v3 )
  {
    do
    {
      v5.px = *(boost::shared_ptr<RBX::PackageLink>::element_type **)v2;
      v4 = *(boost::detail::sp_counted_base **)(v2 + 8);
      v5.pn.pi_ = v4;
      if ( v4 )
        _InterlockedAdd(&v4->use_count_, 1u);
      RBX::RCCPackageModificationManager::rccStopTrackingPackage(this, &v5);
      if ( v4 && !_InterlockedSub(&v4->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v4->_vptr$sp_counted_base + 2))(v4);
        if ( !_InterlockedSub(&v4->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v4->_vptr$sp_counted_base + 3))(v4);
      }
      v2 += 16;
    }
    while ( v2 != v3 );
  }
}


// Address: 0x1b44fc0 | Name: _ZN3RBX29RCCPackageModificationManager31rccOnPackageLinkPropertyChangedEN5boost10shared_ptrINS_11PackageLinkEEEPKNS_10Reflection18PropertyDescriptorE
void __fastcall RBX::RCCPackageModificationManager::rccOnPackageLinkPropertyChanged(
        RBX::RCCPackageModificationManager *this,
        boost::shared_ptr<RBX::PackageLink> packageLink,
        const RBX::Reflection::PropertyDescriptor *descriptor)
{
  if ( (RBX::Reflection::PropertyDescriptor *)packageLink.pn.pi_ == &stru_2AAD540 )
  {
    if ( *(_QWORD *)packageLink.px && !*(_QWORD *)(*(_QWORD *)packageLink.px + 88LL) )
      RBX::RCCPackageModificationManager::rccStopTrackingPackage(
        this,
        (const boost::shared_ptr<RBX::PackageLink> *)packageLink.px);
  }
  else if ( (RBX::Reflection::PropertyDescriptor *)packageLink.pn.pi_ == &stru_2A80D68
         || (RBX::Reflection::PropertyDescriptor *)packageLink.pn.pi_ == &stru_2A80DC0 )
  {
    RBX::RCCPackageModificationManager::rccTrackDescendantChanged(
      this,
      (const boost::shared_ptr<RBX::PackageLink> *)packageLink.px);
  }
}


// Address: 0x1b45000 | Name: _ZN3RBX29RCCPackageModificationManager22rccStopTrackingPackageERKN5boost10shared_ptrINS_11PackageLinkEEE
void __fastcall RBX::RCCPackageModificationManager::rccStopTrackingPackage(
        RBX::RCCPackageModificationManager *this,
        const boost::shared_ptr<RBX::PackageLink> *packageLink)
{
  unsigned __int64 px; // rax
  unsigned __int64 v4; // rdx
  __int64 v5; // rcx
  size_t v7; // rsi
  size_t v8; // rbp
  boost::unordered::detail::ptr_bucket::link_pointer v9; // rdx
  boost::unordered::detail::ptr_bucket *v10; // rdi
  boost::unordered::detail::ptr_bucket::link_pointer v11; // rbx
  boost::unordered::detail::ptr_bucket *v12; // r13
  bucket *v13; // rbx
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const boost::shared_ptr<RBX::PackageLink>,boost::shared_ptr<RBX::RCCPackageListener> > >,boost::shared_ptr<RBX::PackageLink>,boost::shared_ptr<RBX::RCCPackageListener>,boost::hash<boost::shared_ptr<RBX::PackageLink> >,std::equal_to<boost::shared_ptr<RBX::PackageLink> > > >::bucket_pointer v14; // rcx
  size_t v15; // rax
  size_t v16; // rdx
  boost::unordered::detail::ptr_bucket::link_pointer next; // rdi
  _QWORD *p_next; // rbx
  __int64 v19; // rdi
  rbx::signals::connection v20; // r12
  size_t v21; // r13
  boost::unordered::detail::ptr_bucket::link_pointer v22; // rax
  boost::unordered::detail::ptr_bucket *v23; // rbp
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const boost::shared_ptr<RBX::PackageLink>,rbx::signals::scoped_connection> >,boost::shared_ptr<RBX::PackageLink>,rbx::signals::scoped_connection,boost::hash<boost::shared_ptr<RBX::PackageLink> >,std::equal_to<boost::shared_ptr<RBX::PackageLink> > > >::bucket_pointer buckets; // rcx
  size_t v25; // rax

  px = (unsigned __int64)packageLink->px;
  if ( packageLink->px )
  {
    v4 = (21
        * ((265
          * ((~(px + (px >> 3)) + ((px + (px >> 3)) << 21)) ^ ((~(px + (px >> 3)) + ((px + (px >> 3)) << 21)) >> 24)))
         ^ ((265
           * ((~(px + (px >> 3)) + ((px + (px >> 3)) << 21)) ^ ((~(px + (px >> 3)) + ((px + (px >> 3)) << 21)) >> 24))) >> 14)))
       ^ ((21
         * ((265
           * ((~(px + (px >> 3)) + ((px + (px >> 3)) << 21)) ^ ((~(px + (px >> 3)) + ((px + (px >> 3)) << 21)) >> 24)))
          ^ ((265
            * ((~(px + (px >> 3)) + ((px + (px >> 3)) << 21)) ^ ((~(px + (px >> 3)) + ((px + (px >> 3)) << 21)) >> 24))) >> 14))) >> 28);
    v5 = 2147483649u * v4;
    if ( !this->packageListeners.table_.size_
      || (v7 = this->packageListeners.table_.bucket_count_ - 1,
          v8 = v7 & v5,
          (v9 = this->packageListeners.table_.buckets_[v7 & v5].next_) == 0)
      || (v10 = v9->next_) == 0 )
    {
LABEL_23:
      if ( !this->packageLinkChangedConnections.table_.size_ )
        return;
      v16 = this->packageLinkChangedConnections.table_.bucket_count_ - 1;
      next = this->packageLinkChangedConnections.table_.buckets_[v16 & v5].next_;
      if ( !next )
        return;
      p_next = &next->next_->next_;
      if ( !next->next_ )
        return;
      while ( 1 )
      {
        v19 = p_next[1];
        if ( v19 == v5 )
        {
          if ( p_next[2] == px )
          {
            rbx::signals::connection::disconnect((const rbx::signals::connection *)p_next + 4);
            v20.weak_slot.p_ = (rbx::signals::slot_base *)*p_next;
            v21 = p_next[1] & (this->packageLinkChangedConnections.table_.bucket_count_ - 1);
            v22 = this->packageLinkChangedConnections.table_.buckets_[v21].next_;
            do
            {
              v23 = v22;
              v22 = v22->next_;
            }
            while ( v22 != (boost::unordered::detail::ptr_bucket::link_pointer)p_next );
            while ( 1 )
            {
              v23->next_ = *(boost::unordered::detail::ptr_bucket::link_pointer *)p_next;
              boost::unordered::detail::allocator_traits<std::allocator<boost::unordered::detail::ptr_node<std::pair<boost::shared_ptr<RBX::PackageLink> const,rbx::signals::scoped_connection>>>>::destroy<std::pair<boost::shared_ptr<RBX::PackageLink> const,rbx::signals::scoped_connection>>(
                (std::allocator<boost::unordered::detail::ptr_node<std::pair<const boost::shared_ptr<RBX::PackageLink>,rbx::signals::scoped_connection> > > *)&this->packageLinkChangedConnections.table_.allocators_,
                (std::pair<const boost::shared_ptr<RBX::PackageLink>,rbx::signals::scoped_connection> *)(p_next + 2));
              operator delete(p_next);
              --this->packageLinkChangedConnections.table_.size_;
              if ( v23->next_ )
              {
                v25 = (__int64)v23->next_[1].next_ & (this->packageLinkChangedConnections.table_.bucket_count_ - 1);
                if ( v25 == v21 )
                {
                  v25 = v21;
                }
                else
                {
                  buckets = this->packageLinkChangedConnections.table_.buckets_;
                  buckets[v25].next_ = v23;
                  if ( buckets[v21].next_ == v23 )
                    goto LABEL_41;
                }
              }
              else
              {
                buckets = this->packageLinkChangedConnections.table_.buckets_;
                v25 = v21;
                if ( buckets[v21].next_ == v23 )
LABEL_41:
                  buckets[v21].next_ = 0;
              }
              p_next = &v23->next_->next_;
              v21 = v25;
              if ( v23->next_ == (boost::unordered::detail::ptr_bucket::link_pointer)v20.weak_slot.p_ )
                return;
            }
          }
        }
        else if ( (v16 & v19) != (v16 & v5) )
        {
          return;
        }
        p_next = (_QWORD *)*p_next;
        if ( !p_next )
          return;
      }
    }
    while ( 1 )
    {
      v11 = v10[1].next_;
      if ( v11 == (boost::unordered::detail::ptr_bucket::link_pointer)v5 )
      {
        if ( v10[2].next_ == (boost::unordered::detail::ptr_bucket::link_pointer)px )
        {
          v12 = v10->next_;
          do
          {
            v13 = v9;
            v9 = v9->next_;
          }
          while ( v9 != v10 );
          while ( 1 )
          {
            boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<boost::shared_ptr<RBX::PackageLink> const,boost::shared_ptr<RBX::RCCPackageListener>>>,boost::shared_ptr<RBX::PackageLink>,boost::shared_ptr<RBX::RCCPackageListener>,boost::hash<boost::shared_ptr<RBX::PackageLink>>,std::equal_to<boost::shared_ptr<RBX::PackageLink>>>>::delete_node(
              &this->packageListeners.table_,
              v13);
            if ( v13->next_ )
            {
              v15 = (__int64)v13->next_[1].next_ & (this->packageListeners.table_.bucket_count_ - 1);
              if ( v15 == v8 )
              {
                v15 = v8;
              }
              else
              {
                v14 = this->packageListeners.table_.buckets_;
                v14[v15].next_ = v13;
                if ( v14[v8].next_ == v13 )
                  goto LABEL_20;
              }
            }
            else
            {
              v14 = this->packageListeners.table_.buckets_;
              v15 = v8;
              if ( v14[v8].next_ == v13 )
LABEL_20:
                v14[v8].next_ = 0;
            }
            v8 = v15;
            if ( v13->next_ == v12 )
            {
              px = (unsigned __int64)packageLink->px;
              v5 = 2147483649u
                 * ((21
                   * ((265
                     * ((~(__int64)((__int64)packageLink->px + ((unsigned __int64)packageLink->px >> 3))
                       + ((__int64)((__int64)packageLink->px + ((unsigned __int64)packageLink->px >> 3)) << 21))
                      ^ ((unsigned __int64)(~(__int64)((__int64)packageLink->px
                                                     + ((unsigned __int64)packageLink->px >> 3))
                                          + ((__int64)((__int64)packageLink->px
                                                     + ((unsigned __int64)packageLink->px >> 3)) << 21)) >> 24)))
                    ^ ((265
                      * ((~(__int64)((__int64)packageLink->px + ((unsigned __int64)packageLink->px >> 3))
                        + ((__int64)((__int64)packageLink->px + ((unsigned __int64)packageLink->px >> 3)) << 21))
                       ^ ((unsigned __int64)(~(__int64)((__int64)packageLink->px
                                                      + ((unsigned __int64)packageLink->px >> 3))
                                           + ((__int64)((__int64)packageLink->px
                                                      + ((unsigned __int64)packageLink->px >> 3)) << 21)) >> 24))) >> 14)))
                  ^ ((21
                    * ((265
                      * ((~(__int64)((__int64)packageLink->px + ((unsigned __int64)packageLink->px >> 3))
                        + ((__int64)((__int64)packageLink->px + ((unsigned __int64)packageLink->px >> 3)) << 21))
                       ^ ((unsigned __int64)(~(__int64)((__int64)packageLink->px
                                                      + ((unsigned __int64)packageLink->px >> 3))
                                           + ((__int64)((__int64)packageLink->px
                                                      + ((unsigned __int64)packageLink->px >> 3)) << 21)) >> 24)))
                     ^ ((265
                       * ((~(__int64)((__int64)packageLink->px + ((unsigned __int64)packageLink->px >> 3))
                         + ((__int64)((__int64)packageLink->px + ((unsigned __int64)packageLink->px >> 3)) << 21))
                        ^ ((unsigned __int64)(~(__int64)((__int64)packageLink->px
                                                       + ((unsigned __int64)packageLink->px >> 3))
                                            + ((__int64)((__int64)packageLink->px
                                                       + ((unsigned __int64)packageLink->px >> 3)) << 21)) >> 24))) >> 14))) >> 28));
              goto LABEL_23;
            }
          }
        }
      }
      else if ( (v7 & (unsigned __int64)v11) != v8 )
      {
        goto LABEL_23;
      }
      v10 = v10->next_;
      if ( !v10 )
        goto LABEL_23;
    }
  }
}


// Address: 0x1b452e0 | Name: _ZN3RBX29RCCPackageModificationManager25rccTrackDescendantChangedERKN5boost10shared_ptrINS_11PackageLinkEEE
void __fastcall RBX::RCCPackageModificationManager::rccTrackDescendantChanged(
        RBX::RCCPackageModificationManager *this,
        const boost::shared_ptr<RBX::PackageLink> *packageLink)
{
  int64_t VersionId; // rax
  unsigned __int64 v5; // rcx
  boost::unordered::detail::ptr_bucket::link_pointer px; // rbx
  unsigned __int64 v7; // rcx
  __int64 v8; // rax
  size_t v9; // rcx
  size_t v10; // rdx
  boost::unordered::detail::ptr_bucket::link_pointer next; // rsi
  boost::unordered::detail::ptr_bucket::link_pointer v12; // rdi
  RBX::RCCPackageModificationManager *v13; // rcx
  RBX::RCCPackageListener *v14; // r15
  boost::detail::sp_counted_base *pi; // rax
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const boost::shared_ptr<RBX::PackageLink>,boost::shared_ptr<RBX::RCCPackageListener> > >,boost::shared_ptr<RBX::PackageLink>,boost::shared_ptr<RBX::RCCPackageListener>,boost::hash<boost::shared_ptr<RBX::PackageLink> >,std::equal_to<boost::shared_ptr<RBX::PackageLink> > > >::value_type *v16; // rax
  boost::shared_ptr<RBX::RCCPackageListener> v17; // xmm0
  volatile signed __int32 *v18; // rbx
  boost::detail::sp_counted_base *v19; // rbx
  boost::detail::sp_counted_base *v20; // rbx
  RBX::PackageService *packageService; // rdi
  boost::detail::sp_counted_base *v22; // rax
  boost::detail::sp_counted_base *v23; // rbx
  boost::shared_ptr<RBX::RCCPackageListener> v24; // [rsp+0h] [rbp-78h] BYREF
  boost::shared_ptr<RBX::PackageLink> v25; // [rsp+18h] [rbp-60h] BYREF
  boost::shared_ptr<RBX::PackageLink> v26; // [rsp+28h] [rbp-50h] BYREF
  _BYTE v27[8]; // [rsp+38h] [rbp-40h] BYREF
  unsigned __int64 v28; // [rsp+40h] [rbp-38h]
  void *ptr; // [rsp+48h] [rbp-30h]

  RBX::PackageLink::getPackageId((RBX::PackageLink *)v27, (__int64)packageLink->px);
  VersionId = RBX::PackageLink::getVersionId((const RBX::PackageLink *)packageLink->px);
  if ( (v27[0] & 1) != 0 )
  {
    v5 = v28;
    if ( !VersionId )
      goto LABEL_33;
  }
  else
  {
    v5 = (unsigned __int64)v27[0] >> 1;
    if ( !VersionId )
      goto LABEL_33;
  }
  if ( v5 )
  {
    px = (boost::unordered::detail::ptr_bucket::link_pointer)packageLink->px;
    if ( this->packageListeners.table_.size_ )
    {
      v7 = (21
          * ((265
            * ((~((unsigned __int64)px + ((unsigned __int64)px >> 3))
              + (((_QWORD)px + ((unsigned __int64)px >> 3)) << 21))
             ^ ((~((unsigned __int64)px + ((unsigned __int64)px >> 3))
               + (((_QWORD)px + ((unsigned __int64)px >> 3)) << 21)) >> 24)))
           ^ ((265
             * ((~((unsigned __int64)px + ((unsigned __int64)px >> 3))
               + (((_QWORD)px + ((unsigned __int64)px >> 3)) << 21))
              ^ ((~((unsigned __int64)px + ((unsigned __int64)px >> 3))
                + (((_QWORD)px + ((unsigned __int64)px >> 3)) << 21)) >> 24))) >> 14)))
         ^ ((21
           * ((265
             * ((~((unsigned __int64)px + ((unsigned __int64)px >> 3))
               + (((_QWORD)px + ((unsigned __int64)px >> 3)) << 21))
              ^ ((~((unsigned __int64)px + ((unsigned __int64)px >> 3))
                + (((_QWORD)px + ((unsigned __int64)px >> 3)) << 21)) >> 24)))
            ^ ((265
              * ((~((unsigned __int64)px + ((unsigned __int64)px >> 3))
                + (((_QWORD)px + ((unsigned __int64)px >> 3)) << 21))
               ^ ((~((unsigned __int64)px + ((unsigned __int64)px >> 3))
                 + (((_QWORD)px + ((unsigned __int64)px >> 3)) << 21)) >> 24))) >> 14))) >> 28);
      v8 = 2147483649u * v7;
      v9 = this->packageListeners.table_.bucket_count_ - 1;
      v10 = v9 & v8;
      next = this->packageListeners.table_.buckets_[v9 & v8].next_;
      if ( next )
      {
        while ( 1 )
        {
          next = next->next_;
          if ( !next )
            break;
          v12 = next[1].next_;
          if ( v12 == (boost::unordered::detail::ptr_bucket::link_pointer)v8 )
          {
            if ( next[2].next_ == px )
              goto LABEL_26;
          }
          else if ( (v9 & (unsigned __int64)v12) != v10 )
          {
            break;
          }
        }
      }
    }
    v14 = (RBX::RCCPackageListener *)operator new(0x20u);
    v26.px = px;
    pi = packageLink->pn.pi_;
    v26.pn.pi_ = pi;
    if ( pi )
      _InterlockedAdd(&pi->use_count_, 1u);
    RBX::RCCPackageListener::RCCPackageListener(
      v14,
      (boost::shared_ptr<RBX::PackageLink>)__PAIR128__((unsigned __int64)this, &v26),
      v13);
    boost::shared_ptr<RBX::RCCPackageListener>::shared_ptr<RBX::RCCPackageListener>(&v24, v14);
    v16 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<boost::shared_ptr<RBX::PackageLink> const,boost::shared_ptr<RBX::RCCPackageListener>>>,boost::shared_ptr<RBX::PackageLink>,boost::shared_ptr<RBX::RCCPackageListener>,boost::hash<boost::shared_ptr<RBX::PackageLink>>,std::equal_to<boost::shared_ptr<RBX::PackageLink>>>>::operator[](
            &this->packageListeners.table_,
            packageLink);
    v17 = v24;
    v24 = 0;
    v18 = (volatile signed __int32 *)v16->second.pn.pi_;
    v16->second = v17;
    if ( v18 )
    {
      if ( !_InterlockedSub(v18 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v18 + 16LL))(v18);
        if ( !_InterlockedSub(v18 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v18 + 24LL))(v18);
      }
    }
    v19 = v24.pn.pi_;
    if ( v24.pn.pi_ )
    {
      if ( !_InterlockedSub(&v24.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v19->_vptr$sp_counted_base + 2))(v19);
        if ( !_InterlockedSub(&v19->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v19->_vptr$sp_counted_base + 3))(v19);
      }
    }
    v20 = v26.pn.pi_;
    if ( v26.pn.pi_ )
    {
      if ( !_InterlockedSub(&v26.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v20->_vptr$sp_counted_base + 2))(v20);
        if ( !_InterlockedSub(&v20->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v20->_vptr$sp_counted_base + 3))(v20);
      }
    }
    px = (boost::unordered::detail::ptr_bucket::link_pointer)packageLink->px;
LABEL_26:
    packageService = this->packageService;
    v25.px = px;
    v22 = packageLink->pn.pi_;
    v25.pn.pi_ = v22;
    if ( v22 )
      _InterlockedAdd(&v22->use_count_, 1u);
    RBX::PackageService::scheduleModifiedCheck(
      packageService,
      (boost::shared_ptr<RBX::PackageLink>)__PAIR128__(v10, &v25));
    v23 = v25.pn.pi_;
    if ( v25.pn.pi_ )
    {
      if ( !_InterlockedSub(&v25.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v23->_vptr$sp_counted_base + 2))(v23);
        if ( !_InterlockedSub(&v23->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v23->_vptr$sp_counted_base + 3))(v23);
      }
    }
  }
LABEL_33:
  if ( (v27[0] & 1) != 0 )
    operator delete(ptr);
}


// Address: 0x1b48480 | Name: _GLOBAL__sub_I_RCCPackageModificationManager.cpp
void __cdecl GLOBAL__sub_I_RCCPackageModificationManager_cpp()
{
  qword_2A81808 = (__int64)boost::system::generic_category();
  qword_2A81810 = (__int64)boost::system::generic_category();
  qword_2A81818 = (__int64)boost::system::system_category();
}


