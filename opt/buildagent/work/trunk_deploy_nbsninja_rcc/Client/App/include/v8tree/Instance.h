// Address: 0xd99360 | Name: _ZNK3RBX8Instance16visitDescendantsIZNS_9DataModel23DEPRECATED_internalSaveENS_9ContentIdEE3$_2EEvRKT_
void __fastcall RBX::Instance::visitDescendants<RBX::DataModel::DEPRECATED_internalSave(RBX::ContentId)::$_2>(
        const RBX::Instance *this,
        const const struct __cppobj {RBX::DataModel *this;} *func)
{
  unsigned __int64 v2; // rdx
  __int64 *px; // rax
  boost::detail::sp_counted_base *pi; // r14
  __int64 v5; // rbx
  __int64 v6; // rbp
  RBX::DataModel *v7; // rdi
  boost::detail::sp_counted_base *v8; // rax
  boost::detail::sp_counted_base *v9; // r13
  boost::shared_ptr<RBX::Instance> node; // [rsp+8h] [rbp-40h] BYREF

  px = (__int64 *)this->children.object.px;
  if ( px )
  {
    pi = this->children.object.pn.pi_;
    if ( pi )
      _InterlockedAdd(&pi->use_count_, 1u);
    v5 = *px;
    v6 = px[1];
    if ( *px != v6 )
    {
      do
      {
        v7 = func->this;
        node.px = *(boost::shared_ptr<RBX::Instance>::element_type **)v5;
        v8 = *(boost::detail::sp_counted_base **)(v5 + 8);
        node.pn.pi_ = v8;
        if ( v8 )
          _InterlockedAdd(&v8->use_count_, 1u);
        RBX::DataModel::DEPRECATED_traverseDataModelReporting(
          v7,
          (boost::shared_ptr<RBX::Instance>)__PAIR128__(v2, &node));
        v9 = node.pn.pi_;
        if ( node.pn.pi_ )
        {
          if ( !_InterlockedSub(&node.pn.pi_->use_count_, 1u) )
          {
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v9->_vptr$sp_counted_base + 2))(v9);
            if ( !_InterlockedSub(&v9->weak_count_, 1u) )
              (*((void (__fastcall **)(boost::detail::sp_counted_base *))v9->_vptr$sp_counted_base + 3))(v9);
          }
        }
        RBX::Instance::visitDescendants<RBX::DataModel::DEPRECATED_internalSave(RBX::ContentId)::$_2>(
          *(const RBX::Instance **)v5,
          func);
        v5 += 16;
      }
      while ( v5 != v6 );
    }
    if ( pi && !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
}


// Address: 0xe4b470 | Name: _ZNK3RBX8Instance24isPropertyHiddenInStudioEPKNS_10Reflection18PropertyDescriptorE
bool __fastcall RBX::Instance::isPropertyHiddenInStudio(
        const RBX::Instance *this,
        const RBX::Reflection::PropertyDescriptor *p)
{
  return 0;
}


// Address: 0xe4b480 | Name: _ZNK3RBX8Instance20canSerializeUserDataEv
bool __fastcall RBX::Instance::canSerializeUserData(const RBX::Instance *this)
{
  RBX::Instance *parent; // rdi

  parent = this->parent;
  return !parent || (*((bool (__fastcall **)(RBX::Instance *))parent->_vptr$EventSource + 16))(parent);
}


// Address: 0xe4b4a0 | Name: _ZN3RBX8Instance15canClientCreateEv
bool __fastcall RBX::Instance::canClientCreate(RBX::Instance *this)
{
  return 0;
}


// Address: 0xe4b4b0 | Name: _ZNK3RBX8Instance15verifySetParentEPKS0_
void __fastcall RBX::Instance::verifySetParent(const RBX::Instance *this, const RBX::Instance *newParent)
{
  ;
}


// Address: 0xe4b4c0 | Name: _ZNK3RBX8Instance14verifyAddChildEPKS0_
void __fastcall RBX::Instance::verifyAddChild(const RBX::Instance *this, const RBX::Instance *newChild)
{
  ;
}


// Address: 0xe4b4d0 | Name: _ZN3RBX8Instance12onChildAddedEPS0_
void __fastcall RBX::Instance::onChildAdded(RBX::Instance *this, RBX::Instance *child)
{
  ;
}


// Address: 0xe4b4e0 | Name: _ZN3RBX8Instance15onChildRemovingEPS0_
void __fastcall RBX::Instance::onChildRemoving(RBX::Instance *this, RBX::Instance *child)
{
  ;
}


// Address: 0xe4b4f0 | Name: _ZN3RBX8Instance14onChildRemovedEPS0_
void __fastcall RBX::Instance::onChildRemoved(RBX::Instance *this, RBX::Instance *child)
{
  ;
}


// Address: 0xe4b500 | Name: _ZN3RBX8Instance17onPropertyChangedERKNS_10Reflection18PropertyDescriptorE
void __fastcall RBX::Instance::onPropertyChanged(
        RBX::Instance *this,
        const RBX::Reflection::PropertyDescriptor *descriptor)
{
  ;
}


// Address: 0xecda50 | Name: _ZNK3RBX8Instance16visitDescendantsIZNS_7Network16ClientReplicator17streamOutInstanceEPS0_bE3$_2EEvRKT_
void __fastcall RBX::Instance::visitDescendants<RBX::Network::ClientReplicator::streamOutInstance(RBX::Instance*,bool)::$_2>(
        const RBX::Instance *this,
        const const struct __cppobj {RBX::GuidItem<RBX::Instance>::Registry *capture0;} *func)
{
  const boost::shared_ptr<RBX::Instance> **px; // rax
  boost::detail::sp_counted_base *pi; // r14
  const boost::shared_ptr<RBX::Instance> *v4; // rbx
  const boost::shared_ptr<RBX::Instance> *v5; // r12

  px = (const boost::shared_ptr<RBX::Instance> **)this->children.object.px;
  if ( px )
  {
    pi = this->children.object.pn.pi_;
    if ( pi )
      _InterlockedAdd(&pi->use_count_, 1u);
    v4 = *px;
    v5 = px[1];
    if ( *px != v5 )
    {
      do
      {
        RBX::Network::unregisterHelper(func->capture0, v4);
        RBX::Instance::visitDescendants<RBX::Network::ClientReplicator::streamOutInstance(RBX::Instance*,bool)::$_2>(
          v4->px,
          func);
        ++v4;
      }
      while ( v5 != v4 );
    }
    if ( pi && !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
}


// Address: 0xecdb20 | Name: _ZNK3RBX8Instance16visitDescendantsIZNS_7Network16ClientReplicator17streamOutInstanceEPS0_bE3$_3EEvRKT_
void __fastcall RBX::Instance::visitDescendants<RBX::Network::ClientReplicator::streamOutInstance(RBX::Instance*,bool)::$_3>(
        const RBX::Instance *this,
        const const struct __cppobj {RBX::Network::ClientReplicator *this;RBX::Guid data;RBX::PartInstance *part;} *func)
{
  const RBX::Instance ***px; // rax
  boost::detail::sp_counted_base *pi; // rcx
  const RBX::Instance **v4; // rbx
  RBX::JointInstance *v5; // r12
  RBX::Network::ClientReplicator *v6; // r13
  const RBX::Reflection::ClassDescriptor *descriptor; // rbp
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::PartInstance *part; // r14
  const RBX::Reflection::RefPropDescriptor<RBX::JointInstance,RBX::PartInstance> *v10; // rax
  __int64 v11; // r14
  volatile signed __int32 *v12; // [rsp+8h] [rbp-40h]
  const RBX::Instance **v13; // [rsp+10h] [rbp-38h]

  px = (const RBX::Instance ***)this->children.object.px;
  if ( px )
  {
    pi = this->children.object.pn.pi_;
    if ( pi )
      _InterlockedAdd(&pi->use_count_, 1u);
    v12 = (volatile signed __int32 *)pi;
    v4 = *px;
    v13 = px[1];
    if ( *px != v13 )
    {
      while ( 1 )
      {
        v5 = (RBX::JointInstance *)*v4;
        if ( !*v4 )
          goto LABEL_12;
        v6 = func->this;
        descriptor = v5->descriptor;
        DescriptorPtr = Class_getDescriptorPtr(0);
        if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) > *((unsigned __int16 *)DescriptorPtr + 364) )
          goto LABEL_12;
        part = func->part;
        if ( RBX::JointInstance::getPart0(v5) == part )
          break;
        if ( RBX::JointInstance::getPart1(v5) == part )
        {
          v10 = &RBX::JointInstance::prop_Part1;
LABEL_11:
          v11 = *((_QWORD *)v6 + 30);
          *((_QWORD *)v6 + 30) = v5;
          (*((void (__fastcall **)(const RBX::Reflection::RefPropDescriptor<RBX::JointInstance,RBX::PartInstance> *, RBX::JointInstance *, _QWORD))v10->_vptr$Descriptor
           + 19))(
            v10,
            v5,
            0);
          *((_QWORD *)v6 + 30) = v11;
        }
LABEL_12:
        RBX::Instance::visitDescendants<RBX::Network::ClientReplicator::streamOutInstance(RBX::Instance*,bool)::$_3>(
          *v4,
          func);
        v4 += 2;
        if ( v13 == v4 )
          goto LABEL_13;
      }
      v10 = &RBX::JointInstance::prop_Part0;
      goto LABEL_11;
    }
LABEL_13:
    if ( v12 && !_InterlockedSub(v12 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v12 + 16LL))(v12);
      if ( !_InterlockedSub(v12 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v12 + 24LL))(v12);
    }
  }
}


// Address: 0xef6fa0 | Name: _ZNK3RBX8Instance16visitDescendantsIZNS_20CorescriptConfigurer18compileLuaPackagesEvE3$_5EEvRKT_
void __fastcall RBX::Instance::visitDescendants<RBX::CorescriptConfigurer::compileLuaPackages(void)::$_5>(
        const RBX::Instance *this,
        const const struct {_BYTE gap0;} *func)
{
  __int64 *px; // rax
  boost::detail::sp_counted_base *pi; // r14
  __int64 v4; // rbx
  __int64 v5; // r15
  const RBX::Instance *v6; // r13
  volatile signed __int32 *v7; // r12
  const RBX::Reflection::ClassDescriptor *descriptor; // rbp
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax

  px = (__int64 *)this->children.object.px;
  if ( px )
  {
    pi = this->children.object.pn.pi_;
    if ( pi )
      _InterlockedAdd(&pi->use_count_, 1u);
    v4 = *px;
    v5 = px[1];
    if ( *px != v5 )
    {
      do
      {
        v6 = *(const RBX::Instance **)v4;
        v7 = *(volatile signed __int32 **)(v4 + 8);
        if ( v7 )
          _InterlockedAdd(v7 + 2, 1u);
        descriptor = v6->descriptor;
        DescriptorPtr = Class_getDescriptorPtr(0);
        if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
          BYTE2(v6[3].children.object.pn.pi_) = 1;
        if ( v7 )
        {
          if ( !_InterlockedSub(v7 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *, const const struct {_BYTE gap0;} *))(*(_QWORD *)v7 + 16LL))(
              v7,
              func);
            if ( !_InterlockedSub(v7 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 24LL))(v7);
          }
        }
        RBX::Instance::visitDescendants<RBX::CorescriptConfigurer::compileLuaPackages(void)::$_5>(
          *(const RBX::Instance **)v4,
          func);
        v4 += 16;
      }
      while ( v4 != v5 );
    }
    if ( pi && !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *, const const struct {_BYTE gap0;} *))pi->_vptr$sp_counted_base
       + 2))(
        pi,
        func);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
}


// Address: 0xf1cbd0 | Name: _ZN3RBX8Instance25EventInvocationSignalDataD2Ev
void __fastcall RBX::Instance::EventInvocationSignalData::~EventInvocationSignalData(
        RBX::Instance::EventInvocationSignalData_0 *this)
{
  boost::detail::sp_counted_base *pi; // rbx

  this->_vptr$ICombinedSignalData = (int (**)(void))off_2882618;
  pi = this->sharedEventArguments.pn.pi_;
  if ( pi && !_InterlockedSub(&pi->use_count_, 1u) )
  {
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
    if ( !_InterlockedSub(&pi->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
  }
}


// Address: 0xf1daf0 | Name: _ZN3RBX8Instance25EventInvocationSignalDataD0Ev
void __fastcall RBX::Instance::EventInvocationSignalData::~EventInvocationSignalData(
        RBX::Instance::EventInvocationSignalData_0 *this)
{
  boost::detail::sp_counted_base *pi; // rbx

  this->_vptr$ICombinedSignalData = (int (**)(void))off_2882618;
  pi = this->sharedEventArguments.pn.pi_;
  if ( pi )
  {
    if ( !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  operator delete(this);
}


// Address: 0xf261d0 | Name: _Z17isOrUnderAncestorPKN3RBX8InstanceES2_S2_
bool __fastcall isOrUnderAncestor(
        const RBX::Instance *instance,
        const RBX::Instance *newParent,
        const RBX::Instance *ancestor)
{
  RBX::Instance *parent; // rcx
  bool result; // al

  parent = instance->parent;
  if ( parent == newParent )
  {
    result = 1;
    if ( newParent != ancestor )
    {
      while ( 1 )
      {
        newParent = newParent->parent;
        if ( newParent == ancestor )
          break;
        if ( !newParent )
          return 0;
      }
    }
  }
  else if ( parent )
  {
    result = 1;
    if ( parent != ancestor )
    {
      while ( 1 )
      {
        parent = parent->parent;
        if ( parent == ancestor )
          break;
        if ( !parent )
          return 0;
      }
    }
  }
  else
  {
    return 0;
  }
  return result;
}


// Address: 0xf4fcc0 | Name: _ZN3RBX7Network10Replicator14isTopContainerEPKNS_8InstanceE
bool __fastcall RBX::Network::Replicator::isTopContainer(const RBX::Instance *instance)
{
  RBX::Instance *parent; // rax

  parent = instance->parent;
  return parent && parent->parent == 0;
}


// Address: 0xf76c70 | Name: _ZNK3RBX8Instance13visitChildrenIN5boost3_bi6bind_tIvNS2_4_mfi3mf6IvNS_7Network10ReplicatorERKNS2_10shared_ptrIS0_EENS7_27ReplicationDataCreationModeERKNSt3__18functionIFvSC_RKNS7_13NetworkSchema9ClassInfoEONS9_INS7_15CachedBitstreamEEEbEEEbbbEENS3_5list7INS3_5valueIPS8_EENS2_3argILi1EEENST_ISD_EENS2_17reference_wrapperISP_EENST_IbEES11_S11_EEEEEEvRKT_
void __fastcall RBX::Instance::visitChildren<boost::_bi::bind_t<void,boost::_mfi::mf6<void,RBX::Network::Replicator,boost::shared_ptr<RBX::Instance> const&,RBX::Network::ReplicationDataCreationMode,std::function<void ()(boost::shared_ptr<RBX::Instance> const&,RBX::Network::NetworkSchema::ClassInfo const&,boost::shared_ptr<RBX::Network::CachedBitstream> &&,bool)> const&,bool,bool,bool>,boost::_bi::list7<boost::_bi::value<RBX::Network::Replicator*>,boost::arg<1>,boost::_bi::list7<RBX::Network::ReplicationDataCreationMode>,boost::reference_wrapper<std::function<void ()(boost::shared_ptr<RBX::Instance> const&,RBX::Network::NetworkSchema::ClassInfo const&,boost::shared_ptr<RBX::Network::CachedBitstream> &&,bool)>>,boost::_bi::list7<bool>,boost::reference_wrapper<std::function<void ()(boost::shared_ptr<RBX::Instance> const&,RBX::Network::NetworkSchema::ClassInfo const&,boost::shared_ptr<RBX::Network::CachedBitstream> &&,bool)>>,boost::reference_wrapper<std::function<void ()(boost::shared_ptr<RBX::Instance> const&,RBX::Network::NetworkSchema::ClassInfo const&,boost::shared_ptr<RBX::Network::CachedBitstream> &&,bool)>>>>>(
        const RBX::Instance *this,
        const boost::_bi::bind_t<void,boost::_mfi::mf6<void,RBX::Network::Replicator,const boost::shared_ptr<RBX::Instance> &,RBX::Network::ReplicationDataCreationMode,const std::function<void (const boost::shared_ptr<RBX::Instance> &,const RBX::Network::NetworkSchema::ClassInfo &,boost::shared_ptr<RBX::Network::CachedBitstream> &&,bool)> &,bool,bool,bool>,boost::_bi::list7<boost::_bi::value<RBX::Network::Replicator *>,boost::arg<1>,boost::_bi::value<RBX::Network::ReplicationDataCreationMode>,boost::reference_wrapper<const std::function<void (const boost::shared_ptr<RBX::Instance> &,const RBX::Network::NetworkSchema::ClassInfo &,boost::shared_ptr<RBX::Network::CachedBitstream> &&,bool)> >,boost::_bi::value<bool>,boost::_bi::value<bool>,boost::_bi::value<bool> > > *func)
{
  __int64 v2; // rax
  const boost::shared_ptr<RBX::Instance> **px; // rax
  boost::detail::sp_counted_base *pi; // r14
  const boost::shared_ptr<RBX::Instance> *v5; // rbx
  const boost::shared_ptr<RBX::Instance> *v6; // r12
  boost::_mfi::mf6<void,RBX::Network::Replicator,const boost::shared_ptr<RBX::Instance> &,RBX::Network::ReplicationDataCreationMode,const std::function<void (const boost::shared_ptr<RBX::Instance> &,const RBX::Network::NetworkSchema::ClassInfo &,boost::shared_ptr<RBX::Network::CachedBitstream> &&,bool)> &,bool,bool,bool>::F f; // rax
  RBX::Network::Replicator *v8; // rdi
  __int64 v9; // [rsp+0h] [rbp-28h]

  HIDWORD(v9) = HIDWORD(v2);
  px = (const boost::shared_ptr<RBX::Instance> **)this->children.object.px;
  if ( px )
  {
    pi = this->children.object.pn.pi_;
    if ( pi )
      _InterlockedAdd(&pi->use_count_, 1u);
    v5 = *px;
    v6 = px[1];
    if ( *px != v6 )
    {
      do
      {
        f = func->f_.f_;
        v8 = (RBX::Network::Replicator *)((char *)func->l_.a1_.t_ + *((_QWORD *)&func->f_.f_ + 1));
        if ( ((__int64)func->f_.f_ & 1) != 0 )
          f = *(boost::_mfi::mf6<void,RBX::Network::Replicator,const boost::shared_ptr<RBX::Instance> &,RBX::Network::ReplicationDataCreationMode,const std::function<void (const boost::shared_ptr<RBX::Instance> &,const RBX::Network::NetworkSchema::ClassInfo &,boost::shared_ptr<RBX::Network::CachedBitstream> &&,bool)> &,bool,bool,bool>::F *)((char *)f + *(_QWORD *)v8 - 1);
        LODWORD(v9) = func->l_.a7_.t_;
        f(v8, v5++, func->l_.a3_.t_, func->l_.a4_.t_, func->l_.a5_.t_, func->l_.a6_.t_, v9);
      }
      while ( v6 != v5 );
    }
    if ( pi && !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
}


// Address: 0xf97e00 | Name: _ZNK3RBX8Instance16visitDescendantsIZNS_7Network16ClientReplicator5GCJob16stepDataModelJobERKNS_13TaskScheduler3Job5StatsEE3$_0EEvRKT_
void __fastcall RBX::Instance::visitDescendants<RBX::Network::ClientReplicator::GCJob::stepDataModelJob(RBX::TaskScheduler::Job::Stats const&)::$_0>(
        const RBX::Instance *this,
        const const struct __cppobj {RBX::Network::ClientReplicator *cRep;RBX::Network::ClientReplicator::GCJob *this;} *func)
{
  RBX::JointInstance ***px; // rax
  boost::detail::sp_counted_base *pi; // rcx
  RBX::JointInstance **v4; // r13
  RBX::Network::ClientReplicator *cRep; // rbx
  char *v6; // r14
  char *v7; // r12
  volatile signed __int32 *v8; // rbx
  void *v9; // rdi
  volatile signed __int32 *v10; // [rsp+0h] [rbp-58h]
  void *ptr; // [rsp+8h] [rbp-50h] BYREF
  char *v12; // [rsp+10h] [rbp-48h]
  RBX::JointInstance **i; // [rsp+20h] [rbp-38h]

  px = (RBX::JointInstance ***)this->children.object.px;
  if ( px )
  {
    pi = this->children.object.pn.pi_;
    if ( pi )
      _InterlockedAdd(&pi->use_count_, 1u);
    v10 = (volatile signed __int32 *)pi;
    v4 = *px;
    for ( i = px[1]; v4 != i; v4 += 2 )
    {
      cRep = func->cRep;
      std::vector<boost::shared_ptr<RBX::PartInstance>>::vector(
        (std::vector<boost::shared_ptr<RBX::PartInstance>> *)&ptr,
        (const std::vector<boost::shared_ptr<RBX::PartInstance>> *)((char *)func->this + 784));
      RBX::Network::ClientReplicator::streamOutAutoJointHelper((__int64)cRep, (RBX::PartInstance ***)&ptr, v4);
      v6 = (char *)ptr;
      if ( ptr )
      {
        v7 = v12;
        if ( v12 == ptr )
        {
          v9 = ptr;
        }
        else
        {
          do
          {
            v8 = (volatile signed __int32 *)*((_QWORD *)v7 - 1);
            if ( v8 )
            {
              if ( !_InterlockedSub(v8 + 2, 1u) )
              {
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 16LL))(v8);
                if ( !_InterlockedSub(v8 + 3, 1u) )
                  (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 24LL))(v8);
              }
            }
            v7 -= 16;
          }
          while ( v6 != v7 );
          v9 = ptr;
        }
        v12 = v6;
        operator delete(v9);
      }
      RBX::Instance::visitDescendants<RBX::Network::ClientReplicator::GCJob::stepDataModelJob(RBX::TaskScheduler::Job::Stats const&)::$_0>(
        *v4,
        func);
    }
    if ( v10 && !_InterlockedSub(v10 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 16LL))(v10);
      if ( !_InterlockedSub(v10 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 24LL))(v10);
    }
  }
}


// Address: 0xf990c0 | Name: _ZNK3RBX8Instance16visitDescendantsIZNS_7Network16ClientReplicator5GCJob14gcPartInstanceEPNS_12PartInstanceEPNS4_17RegionRemovalItemEE3$_1EEvRKT_
void __fastcall RBX::Instance::visitDescendants<RBX::Network::ClientReplicator::GCJob::gcPartInstance(RBX::PartInstance *,RBX::Network::ClientReplicator::GCJob::RegionRemovalItem *)::$_1>(
        const RBX::Instance *this,
        const const struct __cppobj {RBX::Network::ClientReplicator::GCJob::RegionRemovalItem *removeItem;} *func)
{
  __int64 *px; // rax
  _QWORD *p_removeItem; // rbx
  boost::detail::sp_counted_base *pi; // rcx
  __int64 v5; // r14
  _QWORD *v6; // rbx
  const RBX::Instance *v7; // rax
  volatile signed __int32 *v8; // r13
  RBX::Guid *v9; // rbp
  RBX::Guid *v10; // r15
  volatile signed __int32 *v11; // [rsp+8h] [rbp-50h]
  RBX::Guid other; // [rsp+10h] [rbp-48h] BYREF
  struct __cppobj {RBX::Network::ClientReplicator::GCJob::RegionRemovalItem *removeItem;} *v13; // [rsp+18h] [rbp-40h]
  __int64 v14; // [rsp+20h] [rbp-38h]

  px = (__int64 *)this->children.object.px;
  if ( px )
  {
    p_removeItem = &func->removeItem;
    pi = this->children.object.pn.pi_;
    if ( pi )
      _InterlockedAdd(&pi->use_count_, 1u);
    v11 = (volatile signed __int32 *)pi;
    v5 = *px;
    v14 = px[1];
    if ( v5 != v14 )
    {
      v13 = (struct __cppobj {RBX::Network::ClientReplicator::GCJob::RegionRemovalItem *removeItem;} *)func;
      do
      {
        v6 = (_QWORD *)*p_removeItem;
        v7 = *(const RBX::Instance **)v5;
        v8 = *(volatile signed __int32 **)(v5 + 8);
        if ( v8 )
          _InterlockedAdd(v8 + 2, 1u);
        other = v7->guid;
        v9 = (RBX::Guid *)v6[8];
        v10 = (RBX::Guid *)v6[9];
        if ( v9 == v10 )
          goto LABEL_13;
        while ( !RBX::Guid::operator==(v9, &other) )
        {
          if ( v10 == ++v9 )
          {
            v9 = v10;
            break;
          }
        }
        if ( v9 == (RBX::Guid *)v6[9] )
        {
LABEL_13:
          if ( v9 != (RBX::Guid *)v6[10] )
          {
            *v9 = other;
            v6[9] += 8LL;
            if ( v8 )
              goto LABEL_18;
            goto LABEL_21;
          }
          std::vector<RBX::Guid>::__push_back_slow_path<RBX::Guid const&>((std::vector<RBX::Guid> *)(v6 + 8), &other);
        }
        if ( v8 )
        {
LABEL_18:
          if ( !_InterlockedSub(v8 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 16LL))(v8);
            if ( !_InterlockedSub(v8 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 24LL))(v8);
          }
        }
LABEL_21:
        p_removeItem = &v13->removeItem;
        RBX::Instance::visitDescendants<RBX::Network::ClientReplicator::GCJob::gcPartInstance(RBX::PartInstance *,RBX::Network::ClientReplicator::GCJob::RegionRemovalItem *)::$_1>(
          *(const RBX::Instance **)v5,
          (const const struct __cppobj {RBX::Network::ClientReplicator::GCJob::RegionRemovalItem *removeItem;} *)v13);
        v5 += 16;
      }
      while ( v5 != v14 );
    }
    if ( v11 && !_InterlockedSub(v11 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 16LL))(v11);
      if ( !_InterlockedSub(v11 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 24LL))(v11);
    }
  }
}


// Address: 0xfbecd0 | Name: _ZNK3RBX8Instance16visitDescendantsIN5boost3_bi6bind_tIvNS2_4_mfi3mf3IvNS_7Network10Replicator9StreamJobENS2_10shared_ptrIS0_EEPNS9_14StreamDataItemERmEENS3_5list4INS3_5valueIPS9_EENS2_3argILi1EEENSH_ISD_EENS2_17reference_wrapperImEEEEEEEEvRKT_
void __fastcall RBX::Instance::visitDescendants<boost::_bi::bind_t<void,boost::_mfi::mf3<void,RBX::Network::Replicator::StreamJob,boost::shared_ptr<RBX::Instance>,RBX::Network::Replicator::StreamJob::StreamDataItem *,unsigned long &>,boost::_bi::list4<boost::_bi::value<RBX::Network::Replicator::StreamJob*>,boost::arg<1>,boost::_bi::value<RBX::Network::Replicator::StreamJob::StreamDataItem *>,boost::reference_wrapper<unsigned long>>>>(
        const RBX::Instance *this,
        const boost::_bi::bind_t<void,boost::_mfi::mf3<void,RBX::Network::Replicator::StreamJob,boost::shared_ptr<RBX::Instance>,RBX::Network::Replicator::StreamJob::StreamDataItem *,unsigned long &>,boost::_bi::list4<boost::_bi::value<RBX::Network::Replicator::StreamJob *>,boost::arg<1>,boost::_bi::value<RBX::Network::Replicator::StreamJob::StreamDataItem *>,boost::reference_wrapper<unsigned long> > > *func)
{
  void (*v2)(RBX::Network::Replicator::StreamJob *, boost::shared_ptr<RBX::Instance>, RBX::Network::Replicator::StreamJob::StreamDataItem *, unsigned __int64 *); // rax
  int v3; // r8d
  void (**px)(RBX::Network::Replicator::StreamJob *, boost::shared_ptr<RBX::Instance>, RBX::Network::Replicator::StreamJob::StreamDataItem *, unsigned __int64 *); // rax
  boost::detail::sp_counted_base *pi; // r14
  void (*v6)(RBX::Network::Replicator::StreamJob *, boost::shared_ptr<RBX::Instance>, RBX::Network::Replicator::StreamJob::StreamDataItem *, unsigned __int64 *); // rbx
  void (*v7)(RBX::Network::Replicator::StreamJob *, boost::shared_ptr<RBX::Instance>, RBX::Network::Replicator::StreamJob::StreamDataItem *, unsigned __int64 *); // rbp
  boost::_mfi::mf3<void,RBX::Network::Replicator::StreamJob,boost::shared_ptr<RBX::Instance>,RBX::Network::Replicator::StreamJob::StreamDataItem *,unsigned long &> v8; // [rsp+0h] [rbp-38h] BYREF

  v8.f_ = v2;
  px = (void (**)(RBX::Network::Replicator::StreamJob *, boost::shared_ptr<RBX::Instance>, RBX::Network::Replicator::StreamJob::StreamDataItem *, unsigned __int64 *))this->children.object.px;
  if ( px )
  {
    pi = this->children.object.pn.pi_;
    if ( pi )
      _InterlockedAdd(&pi->use_count_, 1u);
    v6 = *px;
    v7 = px[1];
    if ( *px != v7 )
    {
      do
      {
        v8.f_ = v6;
        boost::_bi::list4<boost::_bi::value<RBX::Network::Replicator::StreamJob *>,boost::arg<1>,boost::_bi::value<RBX::Network::Replicator::StreamJob::StreamDataItem *>,boost::reference_wrapper<unsigned long>>::operator()<boost::_mfi::mf3<void,RBX::Network::Replicator::StreamJob,boost::shared_ptr<RBX::Instance>,RBX::Network::Replicator::StreamJob::StreamDataItem *,unsigned long &>,boost::_bi::list1<boost::shared_ptr<RBX::Instance> const&>>(
          &func->l_,
          (boost::_bi::type<void>)func,
          &v8,
          0,
          v3);
        RBX::Instance::visitDescendants<boost::_bi::bind_t<void,boost::_mfi::mf3<void,RBX::Network::Replicator::StreamJob,boost::shared_ptr<RBX::Instance>,RBX::Network::Replicator::StreamJob::StreamDataItem *,unsigned long &>,boost::_bi::list4<boost::_bi::value<RBX::Network::Replicator::StreamJob*>,boost::arg<1>,boost::_bi::value<RBX::Network::Replicator::StreamJob::StreamDataItem *>,boost::reference_wrapper<unsigned long>>>>(
          *(const RBX::Instance **)v6,
          func);
        v6 = (void (*)(RBX::Network::Replicator::StreamJob *, boost::shared_ptr<RBX::Instance>, RBX::Network::Replicator::StreamJob::StreamDataItem *, unsigned __int64 *))((char *)v6 + 16);
      }
      while ( v7 != v6 );
    }
    if ( pi && !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
}


// Address: 0xfbedb0 | Name: _ZNK3RBX8Instance16visitDescendantsIN5boost3_bi6bind_tIvNS2_4_mfi3mf3IvNS_7Network10Replicator9StreamJobENS2_10shared_ptrIS0_EEPNS9_14StreamDataItemERmEENS3_5list4INS3_5valueIPS9_EENS2_3argILi1EEENSH_ISD_EENSH_ImEEEEEEEEvRKT_
void __fastcall RBX::Instance::visitDescendants<boost::_bi::bind_t<void,boost::_mfi::mf3<void,RBX::Network::Replicator::StreamJob,boost::shared_ptr<RBX::Instance>,RBX::Network::Replicator::StreamJob::StreamDataItem *,unsigned long &>,boost::_bi::list4<boost::_bi::value<RBX::Network::Replicator::StreamJob*>,boost::arg<1>,boost::_bi::value<RBX::Network::Replicator::StreamJob::StreamDataItem *>,boost::_bi::value<unsigned long>>>>(
        const RBX::Instance *this,
        const boost::_bi::bind_t<void,boost::_mfi::mf3<void,RBX::Network::Replicator::StreamJob,boost::shared_ptr<RBX::Instance>,RBX::Network::Replicator::StreamJob::StreamDataItem *,unsigned long &>,boost::_bi::list4<boost::_bi::value<RBX::Network::Replicator::StreamJob *>,boost::arg<1>,boost::_bi::value<RBX::Network::Replicator::StreamJob::StreamDataItem *>,boost::_bi::value<unsigned long> > > *func)
{
  void (*v2)(RBX::Network::Replicator::StreamJob *, boost::shared_ptr<RBX::Instance>, RBX::Network::Replicator::StreamJob::StreamDataItem *, unsigned __int64 *); // rax
  int v3; // r8d
  void (**px)(RBX::Network::Replicator::StreamJob *, boost::shared_ptr<RBX::Instance>, RBX::Network::Replicator::StreamJob::StreamDataItem *, unsigned __int64 *); // rax
  boost::detail::sp_counted_base *pi; // r14
  void (*v6)(RBX::Network::Replicator::StreamJob *, boost::shared_ptr<RBX::Instance>, RBX::Network::Replicator::StreamJob::StreamDataItem *, unsigned __int64 *); // rbx
  void (*v7)(RBX::Network::Replicator::StreamJob *, boost::shared_ptr<RBX::Instance>, RBX::Network::Replicator::StreamJob::StreamDataItem *, unsigned __int64 *); // rbp
  boost::_mfi::mf3<void,RBX::Network::Replicator::StreamJob,boost::shared_ptr<RBX::Instance>,RBX::Network::Replicator::StreamJob::StreamDataItem *,unsigned long &> v8; // [rsp+0h] [rbp-38h] BYREF

  v8.f_ = v2;
  px = (void (**)(RBX::Network::Replicator::StreamJob *, boost::shared_ptr<RBX::Instance>, RBX::Network::Replicator::StreamJob::StreamDataItem *, unsigned __int64 *))this->children.object.px;
  if ( px )
  {
    pi = this->children.object.pn.pi_;
    if ( pi )
      _InterlockedAdd(&pi->use_count_, 1u);
    v6 = *px;
    v7 = px[1];
    if ( *px != v7 )
    {
      do
      {
        v8.f_ = v6;
        boost::_bi::list4<boost::_bi::value<RBX::Network::Replicator::StreamJob *>,boost::arg<1>,boost::_bi::value<RBX::Network::Replicator::StreamJob::StreamDataItem *>,boost::_bi::value<unsigned long>>::operator()<boost::_mfi::mf3<void,RBX::Network::Replicator::StreamJob,boost::shared_ptr<RBX::Instance>,RBX::Network::Replicator::StreamJob::StreamDataItem *,unsigned long &>,boost::_bi::list1<boost::shared_ptr<RBX::Instance> const&>>(
          &func->l_,
          (boost::_bi::type<void>)func,
          &v8,
          0,
          v3);
        RBX::Instance::visitDescendants<boost::_bi::bind_t<void,boost::_mfi::mf3<void,RBX::Network::Replicator::StreamJob,boost::shared_ptr<RBX::Instance>,RBX::Network::Replicator::StreamJob::StreamDataItem *,unsigned long &>,boost::_bi::list4<boost::_bi::value<RBX::Network::Replicator::StreamJob*>,boost::arg<1>,boost::_bi::value<RBX::Network::Replicator::StreamJob::StreamDataItem *>,boost::_bi::value<unsigned long>>>>(
          *(const RBX::Instance **)v6,
          func);
        v6 = (void (*)(RBX::Network::Replicator::StreamJob *, boost::shared_ptr<RBX::Instance>, RBX::Network::Replicator::StreamJob::StreamDataItem *, unsigned __int64 *))((char *)v6 + 16);
      }
      while ( v7 != v6 );
    }
    if ( pi && !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
}


// Address: 0xfbf120 | Name: _ZNK3RBX8Instance16visitDescendantsIN5boost3_bi6bind_tIvNS2_4_mfi3mf1IvNS_7Network10Replicator9StreamJobENS2_10shared_ptrIS0_EEEENS3_5list2INS3_5valueIPS9_EENS2_3argILi1EEEEEEEEEvRKT_
void __fastcall RBX::Instance::visitDescendants<boost::_bi::bind_t<void,boost::_mfi::mf1<void,RBX::Network::Replicator::StreamJob,boost::shared_ptr<RBX::Instance>>,boost::_bi::list2<boost::_bi::value<RBX::Network::Replicator::StreamJob*>,boost::arg<1>>>>(
        const RBX::Instance *this,
        const boost::_bi::bind_t<void,boost::_mfi::mf1<void,RBX::Network::Replicator::StreamJob,boost::shared_ptr<RBX::Instance> >,boost::_bi::list2<boost::_bi::value<RBX::Network::Replicator::StreamJob *>,boost::arg<1> > > *func)
{
  void (*v2)(RBX::Network::Replicator::StreamJob *, boost::shared_ptr<RBX::Instance>); // rax
  int v3; // r8d
  void (**px)(RBX::Network::Replicator::StreamJob *, boost::shared_ptr<RBX::Instance>); // rax
  boost::detail::sp_counted_base *pi; // r14
  void (*v6)(RBX::Network::Replicator::StreamJob *, boost::shared_ptr<RBX::Instance>); // rbx
  void (*v7)(RBX::Network::Replicator::StreamJob *, boost::shared_ptr<RBX::Instance>); // rbp
  boost::_mfi::mf1<void,RBX::Network::Replicator::StreamJob,boost::shared_ptr<RBX::Instance> > v8; // [rsp+0h] [rbp-38h] BYREF

  v8.f_ = v2;
  px = (void (**)(RBX::Network::Replicator::StreamJob *, boost::shared_ptr<RBX::Instance>))this->children.object.px;
  if ( px )
  {
    pi = this->children.object.pn.pi_;
    if ( pi )
      _InterlockedAdd(&pi->use_count_, 1u);
    v6 = *px;
    v7 = px[1];
    if ( *px != v7 )
    {
      do
      {
        v8.f_ = v6;
        boost::_bi::list2<boost::_bi::value<RBX::Network::Replicator::StreamJob *>,boost::arg<1>>::operator()<boost::_mfi::mf1<void,RBX::Network::Replicator::StreamJob,boost::shared_ptr<RBX::Instance>>,boost::_bi::list1<boost::shared_ptr<RBX::Instance> const&>>(
          &func->l_,
          (boost::_bi::type<void>)func,
          &v8,
          0,
          v3);
        RBX::Instance::visitDescendants<boost::_bi::bind_t<void,boost::_mfi::mf1<void,RBX::Network::Replicator::StreamJob,boost::shared_ptr<RBX::Instance>>,boost::_bi::list2<boost::_bi::value<RBX::Network::Replicator::StreamJob*>,boost::arg<1>>>>(
          *(const RBX::Instance **)v6,
          func);
        v6 = (void (*)(RBX::Network::Replicator::StreamJob *, boost::shared_ptr<RBX::Instance>))((char *)v6 + 16);
      }
      while ( v7 != v6 );
    }
    if ( pi && !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
}


// Address: 0xfcedb0 | Name: _ZNK3RBX8Instance16visitDescendantsIZNS_7Network6Server17onWorkspaceLoadedEvE3$_4EEvRKT_
void __fastcall RBX::Instance::visitDescendants<RBX::Network::Server::onWorkspaceLoaded(void)::$_4>(
        const RBX::Instance *this,
        const const struct __cppobj {RBX::Network::Server *this;} *func)
{
  unsigned __int64 v2; // rdx
  __int64 *px; // rax
  boost::detail::sp_counted_base *pi; // r14
  __int64 v5; // rbx
  __int64 v6; // rbp
  RBX::Network::Server *v7; // rdi
  boost::detail::sp_counted_base *v8; // r13
  boost::shared_ptr<RBX::Instance> item; // [rsp+8h] [rbp-40h] BYREF

  px = (__int64 *)this->children.object.px;
  if ( px )
  {
    pi = this->children.object.pn.pi_;
    if ( pi )
      _InterlockedAdd(&pi->use_count_, 1u);
    v5 = *px;
    v6 = px[1];
    if ( *px != v6 )
    {
      do
      {
        v7 = func->this;
        item.px = *(boost::shared_ptr<RBX::Instance>::element_type **)v5;
        v8 = *(boost::detail::sp_counted_base **)(v5 + 8);
        item.pn.pi_ = v8;
        if ( v8 )
          _InterlockedAdd(&v8->use_count_, 1u);
        RBX::Network::Server::onItemAdded(v7, (boost::shared_ptr<RBX::Instance>)__PAIR128__(v2, &item));
        if ( v8 )
        {
          if ( !_InterlockedSub(&v8->use_count_, 1u) )
          {
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v8->_vptr$sp_counted_base + 2))(v8);
            if ( !_InterlockedSub(&v8->weak_count_, 1u) )
              (*((void (__fastcall **)(boost::detail::sp_counted_base *))v8->_vptr$sp_counted_base + 3))(v8);
          }
        }
        RBX::Instance::visitDescendants<RBX::Network::Server::onWorkspaceLoaded(void)::$_4>(
          *(const RBX::Instance **)v5,
          func);
        v5 += 16;
      }
      while ( v5 != v6 );
    }
    if ( pi && !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
}


// Address: 0xfe6a40 | Name: _ZNK3RBX8Instance16visitDescendantsIN5boost3_bi6bind_tIvNS2_4_mfi3mf1IvNS_7Network16ServerReplicatorENS2_10shared_ptrIS0_EEEENS3_5list2INS3_5valueIPS8_EENS2_3argILi1EEEEEEEEEvRKT_
void __fastcall RBX::Instance::visitDescendants<boost::_bi::bind_t<void,boost::_mfi::mf1<void,RBX::Network::ServerReplicator,boost::shared_ptr<RBX::Instance>>,boost::_bi::list2<boost::_bi::value<RBX::Network::ServerReplicator*>,boost::arg<1>>>>(
        const RBX::Instance *this,
        const boost::_bi::bind_t<void,boost::_mfi::mf1<void,RBX::Network::ServerReplicator,boost::shared_ptr<RBX::Instance> >,boost::_bi::list2<boost::_bi::value<RBX::Network::ServerReplicator *>,boost::arg<1> > > *func)
{
  void (*v2)(RBX::Network::ServerReplicator *, boost::shared_ptr<RBX::Instance>); // rax
  int v3; // r8d
  void (**px)(RBX::Network::ServerReplicator *, boost::shared_ptr<RBX::Instance>); // rax
  boost::detail::sp_counted_base *pi; // r14
  void (*v6)(RBX::Network::ServerReplicator *, boost::shared_ptr<RBX::Instance>); // rbx
  void (*v7)(RBX::Network::ServerReplicator *, boost::shared_ptr<RBX::Instance>); // rbp
  boost::_mfi::mf1<void,RBX::Network::ServerReplicator,boost::shared_ptr<RBX::Instance> > v8; // [rsp+0h] [rbp-38h] BYREF

  v8.f_ = v2;
  px = (void (**)(RBX::Network::ServerReplicator *, boost::shared_ptr<RBX::Instance>))this->children.object.px;
  if ( px )
  {
    pi = this->children.object.pn.pi_;
    if ( pi )
      _InterlockedAdd(&pi->use_count_, 1u);
    v6 = *px;
    v7 = px[1];
    if ( *px != v7 )
    {
      do
      {
        v8.f_ = v6;
        boost::_bi::list2<boost::_bi::value<RBX::Network::ServerReplicator *>,boost::arg<1>>::operator()<boost::_mfi::mf1<void,RBX::Network::ServerReplicator,boost::shared_ptr<RBX::Instance>>,boost::_bi::list1<boost::shared_ptr<RBX::Instance> const&>>(
          &func->l_,
          (boost::_bi::type<void>)func,
          &v8,
          0,
          v3);
        RBX::Instance::visitDescendants<boost::_bi::bind_t<void,boost::_mfi::mf1<void,RBX::Network::ServerReplicator,boost::shared_ptr<RBX::Instance>>,boost::_bi::list2<boost::_bi::value<RBX::Network::ServerReplicator*>,boost::arg<1>>>>(
          *(const RBX::Instance **)v6,
          func);
        v6 = (void (*)(RBX::Network::ServerReplicator *, boost::shared_ptr<RBX::Instance>))((char *)v6 + 16);
      }
      while ( v7 != v6 );
    }
    if ( pi && !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
}


// Address: 0x1039540 | Name: _ZN3RBX8Animator15getRootInstanceEv
RBX::Instance *__fastcall RBX::Animator::getRootInstance(RBX::Animator *this)
{
  __int64 v1; // rax

  v1 = *((_QWORD *)this + 11);
  if ( v1 )
    return *(RBX::Instance **)(v1 + 88);
  else
    return 0;
}


// Address: 0x1050dd0 | Name: _ZNK3RBX8Instance16visitDescendantsIN5boost3_bi6bind_tIvNS2_4_mfi4cmf2IvNS_16KeyframeSequenceERNS7_5CacheERKNS2_10shared_ptrIS0_EEEENS3_5list3INS3_5valueIPKS7_EENS2_17reference_wrapperIS8_EENS2_3argILi1EEEEEEEEEvRKT_
void __fastcall RBX::Instance::visitDescendants<boost::_bi::bind_t<void,boost::_mfi::cmf2<void,RBX::KeyframeSequence,RBX::KeyframeSequence::Cache &,boost::shared_ptr<RBX::Instance> const&>,boost::_bi::list3<boost::_bi::value<RBX::KeyframeSequence const*>,boost::reference_wrapper<RBX::KeyframeSequence::Cache>,boost::arg<1>>>>(
        const RBX::Instance *this,
        const boost::_bi::bind_t<void,boost::_mfi::cmf2<void,RBX::KeyframeSequence,RBX::KeyframeSequence::Cache &,const boost::shared_ptr<RBX::Instance> &>,boost::_bi::list3<boost::_bi::value<const RBX::KeyframeSequence *>,boost::reference_wrapper<RBX::KeyframeSequence::Cache>,boost::arg<1> > > *func)
{
  const RBX::Instance ***px; // rax
  boost::detail::sp_counted_base *pi; // r14
  const RBX::Instance **v4; // rbx
  const RBX::Instance **v5; // r12
  boost::_mfi::cmf2<void,RBX::KeyframeSequence,RBX::KeyframeSequence::Cache &,const boost::shared_ptr<RBX::Instance> &>::F f; // rax
  const RBX::KeyframeSequence *v7; // rdi

  px = (const RBX::Instance ***)this->children.object.px;
  if ( px )
  {
    pi = this->children.object.pn.pi_;
    if ( pi )
      _InterlockedAdd(&pi->use_count_, 1u);
    v4 = *px;
    v5 = px[1];
    if ( *px != v5 )
    {
      do
      {
        f = func->f_.f_;
        v7 = (const RBX::KeyframeSequence *)((char *)func->l_.a1_.t_ + *((_QWORD *)&func->f_.f_ + 1));
        if ( ((__int64)func->f_.f_ & 1) != 0 )
          f = *(boost::_mfi::cmf2<void,RBX::KeyframeSequence,RBX::KeyframeSequence::Cache &,const boost::shared_ptr<RBX::Instance> &>::F *)((char *)v7->_vptr$EventSource + (unsigned __int64)f - 1);
        f(v7, func->l_.a2_.t_, (const boost::shared_ptr<RBX::Instance> *)v4);
        RBX::Instance::visitDescendants<boost::_bi::bind_t<void,boost::_mfi::cmf2<void,RBX::KeyframeSequence,RBX::KeyframeSequence::Cache &,boost::shared_ptr<RBX::Instance> const&>,boost::_bi::list3<boost::_bi::value<RBX::KeyframeSequence const*>,boost::reference_wrapper<RBX::KeyframeSequence::Cache>,boost::arg<1>>>>(
          *v4,
          func);
        v4 += 2;
      }
      while ( v5 != v4 );
    }
    if ( pi && !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
}


// Address: 0x1050eb0 | Name: _ZNK3RBX8Instance16visitDescendantsIN5boost3_bi6bind_tIvNS2_4_mfi4cmf3IvNS_16KeyframeSequenceERNS7_5CacheERKNS2_10shared_ptrIS0_EEPNS7_14CachedKeyframeEEENS3_5list4INS3_5valueIPKS7_EENS2_17reference_wrapperIS8_EENS2_3argILi1EEENSI_ISF_EEEEEEEEvRKT_
void __fastcall RBX::Instance::visitDescendants<boost::_bi::bind_t<void,boost::_mfi::cmf3<void,RBX::KeyframeSequence,RBX::KeyframeSequence::Cache &,boost::shared_ptr<RBX::Instance> const&,RBX::KeyframeSequence::CachedKeyframe *>,boost::_bi::list4<boost::_bi::value<RBX::KeyframeSequence const*>,boost::reference_wrapper<RBX::KeyframeSequence::Cache>,boost::arg<1>,boost::_bi::value<RBX::KeyframeSequence::CachedKeyframe *>>>>(
        const RBX::Instance *this,
        const boost::_bi::bind_t<void,boost::_mfi::cmf3<void,RBX::KeyframeSequence,RBX::KeyframeSequence::Cache &,const boost::shared_ptr<RBX::Instance> &,RBX::KeyframeSequence::CachedKeyframe *>,boost::_bi::list4<boost::_bi::value<const RBX::KeyframeSequence *>,boost::reference_wrapper<RBX::KeyframeSequence::Cache>,boost::arg<1>,boost::_bi::value<RBX::KeyframeSequence::CachedKeyframe *> > > *func)
{
  const RBX::Instance ***px; // rax
  boost::detail::sp_counted_base *pi; // r14
  const RBX::Instance **v4; // rbx
  const RBX::Instance **v5; // r12
  boost::_mfi::cmf3<void,RBX::KeyframeSequence,RBX::KeyframeSequence::Cache &,const boost::shared_ptr<RBX::Instance> &,RBX::KeyframeSequence::CachedKeyframe *>::F f; // rax
  const RBX::KeyframeSequence *v7; // rdi

  px = (const RBX::Instance ***)this->children.object.px;
  if ( px )
  {
    pi = this->children.object.pn.pi_;
    if ( pi )
      _InterlockedAdd(&pi->use_count_, 1u);
    v4 = *px;
    v5 = px[1];
    if ( *px != v5 )
    {
      do
      {
        f = func->f_.f_;
        v7 = (const RBX::KeyframeSequence *)((char *)func->l_.a1_.t_ + *((_QWORD *)&func->f_.f_ + 1));
        if ( ((__int64)func->f_.f_ & 1) != 0 )
          f = *(boost::_mfi::cmf3<void,RBX::KeyframeSequence,RBX::KeyframeSequence::Cache &,const boost::shared_ptr<RBX::Instance> &,RBX::KeyframeSequence::CachedKeyframe *>::F *)((char *)v7->_vptr$EventSource + (unsigned __int64)f - 1);
        f(v7, func->l_.a2_.t_, (const boost::shared_ptr<RBX::Instance> *)v4, func->l_.a4_.t_);
        RBX::Instance::visitDescendants<boost::_bi::bind_t<void,boost::_mfi::cmf3<void,RBX::KeyframeSequence,RBX::KeyframeSequence::Cache &,boost::shared_ptr<RBX::Instance> const&,RBX::KeyframeSequence::CachedKeyframe *>,boost::_bi::list4<boost::_bi::value<RBX::KeyframeSequence const*>,boost::reference_wrapper<RBX::KeyframeSequence::Cache>,boost::arg<1>,boost::_bi::value<RBX::KeyframeSequence::CachedKeyframe *>>>>(
          *v4,
          func);
        v4 += 2;
      }
      while ( v5 != v4 );
    }
    if ( pi && !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
}


// Address: 0x1050f90 | Name: _ZNK3RBX8Instance13visitChildrenIN5boost3_bi6bind_tIvNS2_4_mfi4cmf3IvNS_16KeyframeSequenceERNS7_5CacheERKNS2_10shared_ptrIS0_EEPNS7_14CachedKeyframeEEENS3_5list4INS3_5valueIPKS7_EENS2_17reference_wrapperIS8_EENS2_3argILi1EEENSI_ISF_EEEEEEEEvRKT_
void __fastcall RBX::Instance::visitChildren<boost::_bi::bind_t<void,boost::_mfi::cmf3<void,RBX::KeyframeSequence,RBX::KeyframeSequence::Cache &,boost::shared_ptr<RBX::Instance> const&,RBX::KeyframeSequence::CachedKeyframe *>,boost::_bi::list4<boost::_bi::value<RBX::KeyframeSequence const*>,boost::reference_wrapper<RBX::KeyframeSequence::Cache>,boost::arg<1>,boost::_bi::value<RBX::KeyframeSequence::CachedKeyframe *>>>>(
        const RBX::Instance *this,
        const boost::_bi::bind_t<void,boost::_mfi::cmf3<void,RBX::KeyframeSequence,RBX::KeyframeSequence::Cache &,const boost::shared_ptr<RBX::Instance> &,RBX::KeyframeSequence::CachedKeyframe *>,boost::_bi::list4<boost::_bi::value<const RBX::KeyframeSequence *>,boost::reference_wrapper<RBX::KeyframeSequence::Cache>,boost::arg<1>,boost::_bi::value<RBX::KeyframeSequence::CachedKeyframe *> > > *func)
{
  const boost::shared_ptr<RBX::Instance> **px; // rax
  boost::detail::sp_counted_base *pi; // r14
  const boost::shared_ptr<RBX::Instance> *v4; // rbx
  const boost::shared_ptr<RBX::Instance> *v5; // r12
  boost::_mfi::cmf3<void,RBX::KeyframeSequence,RBX::KeyframeSequence::Cache &,const boost::shared_ptr<RBX::Instance> &,RBX::KeyframeSequence::CachedKeyframe *>::F f; // rax
  const RBX::KeyframeSequence *v7; // rdi

  px = (const boost::shared_ptr<RBX::Instance> **)this->children.object.px;
  if ( px )
  {
    pi = this->children.object.pn.pi_;
    if ( pi )
      _InterlockedAdd(&pi->use_count_, 1u);
    v4 = *px;
    v5 = px[1];
    if ( *px != v5 )
    {
      do
      {
        f = func->f_.f_;
        v7 = (const RBX::KeyframeSequence *)((char *)func->l_.a1_.t_ + *((_QWORD *)&func->f_.f_ + 1));
        if ( ((__int64)func->f_.f_ & 1) != 0 )
          f = *(boost::_mfi::cmf3<void,RBX::KeyframeSequence,RBX::KeyframeSequence::Cache &,const boost::shared_ptr<RBX::Instance> &,RBX::KeyframeSequence::CachedKeyframe *>::F *)((char *)v7->_vptr$EventSource + (unsigned __int64)f - 1);
        f(v7, func->l_.a2_.t_, v4++, func->l_.a4_.t_);
      }
      while ( v5 != v4 );
    }
    if ( pi && !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
}


// Address: 0x1051070 | Name: _ZNK3RBX8Instance13visitChildrenIN5boost3_bi6bind_tIvNS2_4_mfi4cmf2IvNS_16KeyframeSequenceERNS7_5CacheERKNS2_10shared_ptrIS0_EEEENS3_5list3INS3_5valueIPKS7_EENS2_17reference_wrapperIS8_EENS2_3argILi1EEEEEEEEEvRKT_
void __fastcall RBX::Instance::visitChildren<boost::_bi::bind_t<void,boost::_mfi::cmf2<void,RBX::KeyframeSequence,RBX::KeyframeSequence::Cache &,boost::shared_ptr<RBX::Instance> const&>,boost::_bi::list3<boost::_bi::value<RBX::KeyframeSequence const*>,boost::reference_wrapper<RBX::KeyframeSequence::Cache>,boost::arg<1>>>>(
        const RBX::Instance *this,
        const boost::_bi::bind_t<void,boost::_mfi::cmf2<void,RBX::KeyframeSequence,RBX::KeyframeSequence::Cache &,const boost::shared_ptr<RBX::Instance> &>,boost::_bi::list3<boost::_bi::value<const RBX::KeyframeSequence *>,boost::reference_wrapper<RBX::KeyframeSequence::Cache>,boost::arg<1> > > *func)
{
  const boost::shared_ptr<RBX::Instance> **px; // rax
  boost::detail::sp_counted_base *pi; // r14
  const boost::shared_ptr<RBX::Instance> *v4; // rbx
  const boost::shared_ptr<RBX::Instance> *v5; // r12
  boost::_mfi::cmf2<void,RBX::KeyframeSequence,RBX::KeyframeSequence::Cache &,const boost::shared_ptr<RBX::Instance> &>::F f; // rax
  const RBX::KeyframeSequence *v7; // rdi

  px = (const boost::shared_ptr<RBX::Instance> **)this->children.object.px;
  if ( px )
  {
    pi = this->children.object.pn.pi_;
    if ( pi )
      _InterlockedAdd(&pi->use_count_, 1u);
    v4 = *px;
    v5 = px[1];
    if ( *px != v5 )
    {
      do
      {
        f = func->f_.f_;
        v7 = (const RBX::KeyframeSequence *)((char *)func->l_.a1_.t_ + *((_QWORD *)&func->f_.f_ + 1));
        if ( ((__int64)func->f_.f_ & 1) != 0 )
          f = *(boost::_mfi::cmf2<void,RBX::KeyframeSequence,RBX::KeyframeSequence::Cache &,const boost::shared_ptr<RBX::Instance> &>::F *)((char *)v7->_vptr$EventSource + (unsigned __int64)f - 1);
        f(v7, func->l_.a2_.t_, v4++);
      }
      while ( v5 != v4 );
    }
    if ( pi && !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
}


// Address: 0x10ad000 | Name: _ZNK3RBX8Instance13visitChildrenIN5boost3_bi6bind_tIvPFvNS2_10shared_ptrIS0_EEPNSt3__16vectorINS_10Reflection7VariantENS7_9allocatorISA_EEEEENS3_5list2INS2_3argILi1EEENS3_5valueISE_EEEEEEEEvRKT_
void __fastcall RBX::Instance::visitChildren<boost::_bi::bind_t<void,void (*)(boost::shared_ptr<RBX::Instance>,std::vector<RBX::Reflection::Variant> *),boost::_bi::list2<boost::arg<1>,boost::_bi::value<std::vector<RBX::Reflection::Variant> *>>>>(
        const RBX::Instance *this,
        const boost::_bi::bind_t<void,void (*)(boost::shared_ptr<RBX::Instance>,std::vector<RBX::Reflection::Variant> *),boost::_bi::list2<boost::arg<1>,boost::_bi::value<std::vector<RBX::Reflection::Variant> *> > > *func)
{
  void (*v2)(boost::shared_ptr<RBX::Instance>, std::vector<RBX::Reflection::Variant> *); // rax
  int v3; // r8d
  void (**px)(boost::shared_ptr<RBX::Instance>, std::vector<RBX::Reflection::Variant> *); // rax
  boost::detail::sp_counted_base *pi; // r14
  void (*v6)(boost::shared_ptr<RBX::Instance>, std::vector<RBX::Reflection::Variant> *); // rbx
  void (*v7)(boost::shared_ptr<RBX::Instance>, std::vector<RBX::Reflection::Variant> *); // rbp
  void (*v8)(boost::shared_ptr<RBX::Instance>, std::vector<RBX::Reflection::Variant> *); // [rsp+0h] [rbp-38h] BYREF

  v8 = v2;
  px = (void (**)(boost::shared_ptr<RBX::Instance>, std::vector<RBX::Reflection::Variant> *))this->children.object.px;
  if ( px )
  {
    pi = this->children.object.pn.pi_;
    if ( pi )
      _InterlockedAdd(&pi->use_count_, 1u);
    v6 = *px;
    v7 = px[1];
    if ( *px != v7 )
    {
      do
      {
        v8 = v6;
        boost::_bi::list2<boost::arg<1>,boost::_bi::value<std::vector<RBX::Reflection::Variant> *>>::operator()<void (*)(boost::shared_ptr<RBX::Instance>,std::vector<RBX::Reflection::Variant> *),boost::_bi::list1<boost::shared_ptr<RBX::Instance> const&>>(
          &func->l_,
          (boost::_bi::type<void>)func,
          &v8,
          0,
          v3);
        v6 = (void (*)(boost::shared_ptr<RBX::Instance>, std::vector<RBX::Reflection::Variant> *))((char *)v6 + 16);
      }
      while ( v7 != v6 );
    }
    if ( pi && !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
}


// Address: 0x10ae530 | Name: _ZNK3RBX8Instance16visitDescendantsIN5boost3_bi6bind_tIvPFvNS2_10shared_ptrIS0_EERNSt3__16vectorIPNS_9PrimitiveENS7_9allocatorISA_EEEEENS3_5list2INS2_3argILi1EEENS2_17reference_wrapperISD_EEEEEEEEvRKT_
void __fastcall RBX::Instance::visitDescendants<boost::_bi::bind_t<void,void (*)(boost::shared_ptr<RBX::Instance>,std::vector<RBX::Primitive *> &),boost::_bi::list2<boost::arg<1>,boost::reference_wrapper<std::vector<RBX::Primitive *>>>>>(
        const RBX::Instance *this,
        const boost::_bi::bind_t<void,void (*)(boost::shared_ptr<RBX::Instance>,std::vector<RBX::Primitive *> &),boost::_bi::list2<boost::arg<1>,boost::reference_wrapper<std::vector<RBX::Primitive *> > > > *func)
{
  void (*v2)(boost::shared_ptr<RBX::Instance>, std::vector<RBX::Primitive *> *); // rax
  int v3; // r8d
  void (**px)(boost::shared_ptr<RBX::Instance>, std::vector<RBX::Primitive *> *); // rax
  boost::detail::sp_counted_base *pi; // r14
  void (*v6)(boost::shared_ptr<RBX::Instance>, std::vector<RBX::Primitive *> *); // rbx
  void (*v7)(boost::shared_ptr<RBX::Instance>, std::vector<RBX::Primitive *> *); // rbp
  void (*v8)(boost::shared_ptr<RBX::Instance>, std::vector<RBX::Primitive *> *); // [rsp+0h] [rbp-38h] BYREF

  v8 = v2;
  px = (void (**)(boost::shared_ptr<RBX::Instance>, std::vector<RBX::Primitive *> *))this->children.object.px;
  if ( px )
  {
    pi = this->children.object.pn.pi_;
    if ( pi )
      _InterlockedAdd(&pi->use_count_, 1u);
    v6 = *px;
    v7 = px[1];
    if ( *px != v7 )
    {
      do
      {
        v8 = v6;
        boost::_bi::list2<boost::arg<1>,boost::reference_wrapper<std::vector<RBX::Primitive *>>>::operator()<void (*)(boost::shared_ptr<RBX::Instance>,std::vector<RBX::Primitive *>&),boost::_bi::list1<boost::shared_ptr<RBX::Instance> const&>>(
          &func->l_,
          (boost::_bi::type<void>)func,
          &v8,
          0,
          v3);
        RBX::Instance::visitDescendants<boost::_bi::bind_t<void,void (*)(boost::shared_ptr<RBX::Instance>,std::vector<RBX::Primitive *> &),boost::_bi::list2<boost::arg<1>,boost::reference_wrapper<std::vector<RBX::Primitive *>>>>>(
          *(const RBX::Instance **)v6,
          func);
        v6 = (void (*)(boost::shared_ptr<RBX::Instance>, std::vector<RBX::Primitive *> *))((char *)v6 + 16);
      }
      while ( v7 != v6 );
    }
    if ( pi && !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
}


// Address: 0x10ae610 | Name: _ZNK3RBX8Instance16visitDescendantsIN5boost3_bi6bind_tIvPFvNS2_10shared_ptrIS0_EERNSt3__16vectorIPNS_12PartInstanceENS7_9allocatorISA_EEEEENS3_5list2INS2_3argILi1EEENS2_17reference_wrapperISD_EEEEEEEEvRKT_
void __fastcall RBX::Instance::visitDescendants<boost::_bi::bind_t<void,void (*)(boost::shared_ptr<RBX::Instance>,std::vector<RBX::PartInstance *> &),boost::_bi::list2<boost::arg<1>,boost::reference_wrapper<std::vector<RBX::PartInstance *>>>>>(
        const RBX::Instance *this,
        const boost::_bi::bind_t<void,void (*)(boost::shared_ptr<RBX::Instance>,std::vector<RBX::PartInstance *> &),boost::_bi::list2<boost::arg<1>,boost::reference_wrapper<std::vector<RBX::PartInstance *> > > > *func)
{
  void (*v2)(boost::shared_ptr<RBX::Instance>, std::vector<RBX::PartInstance *> *); // rax
  int v3; // r8d
  void (**px)(boost::shared_ptr<RBX::Instance>, std::vector<RBX::PartInstance *> *); // rax
  boost::detail::sp_counted_base *pi; // r14
  void (*v6)(boost::shared_ptr<RBX::Instance>, std::vector<RBX::PartInstance *> *); // rbx
  void (*v7)(boost::shared_ptr<RBX::Instance>, std::vector<RBX::PartInstance *> *); // rbp
  void (*v8)(boost::shared_ptr<RBX::Instance>, std::vector<RBX::PartInstance *> *); // [rsp+0h] [rbp-38h] BYREF

  v8 = v2;
  px = (void (**)(boost::shared_ptr<RBX::Instance>, std::vector<RBX::PartInstance *> *))this->children.object.px;
  if ( px )
  {
    pi = this->children.object.pn.pi_;
    if ( pi )
      _InterlockedAdd(&pi->use_count_, 1u);
    v6 = *px;
    v7 = px[1];
    if ( *px != v7 )
    {
      do
      {
        v8 = v6;
        boost::_bi::list2<boost::arg<1>,boost::reference_wrapper<std::vector<RBX::PartInstance *>>>::operator()<void (*)(boost::shared_ptr<RBX::Instance>,std::vector<RBX::PartInstance *>&),boost::_bi::list1<boost::shared_ptr<RBX::Instance> const&>>(
          &func->l_,
          (boost::_bi::type<void>)func,
          &v8,
          0,
          v3);
        RBX::Instance::visitDescendants<boost::_bi::bind_t<void,void (*)(boost::shared_ptr<RBX::Instance>,std::vector<RBX::PartInstance *> &),boost::_bi::list2<boost::arg<1>,boost::reference_wrapper<std::vector<RBX::PartInstance *>>>>>(
          *(const RBX::Instance **)v6,
          func);
        v6 = (void (*)(boost::shared_ptr<RBX::Instance>, std::vector<RBX::PartInstance *> *))((char *)v6 + 16);
      }
      while ( v7 != v6 );
    }
    if ( pi && !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
}


// Address: 0x10ae6f0 | Name: _ZNK3RBX8Instance13visitChildrenIN5boost3_bi6bind_tIvPFvNS2_10shared_ptrIS0_EERNSt3__16vectorIPNS_12PartInstanceENS7_9allocatorISA_EEEEENS3_5list2INS2_3argILi1EEENS2_17reference_wrapperISD_EEEEEEEEvRKT_
void __fastcall RBX::Instance::visitChildren<boost::_bi::bind_t<void,void (*)(boost::shared_ptr<RBX::Instance>,std::vector<RBX::PartInstance *> &),boost::_bi::list2<boost::arg<1>,boost::reference_wrapper<std::vector<RBX::PartInstance *>>>>>(
        const RBX::Instance *this,
        const boost::_bi::bind_t<void,void (*)(boost::shared_ptr<RBX::Instance>,std::vector<RBX::PartInstance *> &),boost::_bi::list2<boost::arg<1>,boost::reference_wrapper<std::vector<RBX::PartInstance *> > > > *func)
{
  void (*v2)(boost::shared_ptr<RBX::Instance>, std::vector<RBX::PartInstance *> *); // rax
  int v3; // r8d
  void (**px)(boost::shared_ptr<RBX::Instance>, std::vector<RBX::PartInstance *> *); // rax
  boost::detail::sp_counted_base *pi; // r14
  void (*v6)(boost::shared_ptr<RBX::Instance>, std::vector<RBX::PartInstance *> *); // rbx
  void (*v7)(boost::shared_ptr<RBX::Instance>, std::vector<RBX::PartInstance *> *); // rbp
  void (*v8)(boost::shared_ptr<RBX::Instance>, std::vector<RBX::PartInstance *> *); // [rsp+0h] [rbp-38h] BYREF

  v8 = v2;
  px = (void (**)(boost::shared_ptr<RBX::Instance>, std::vector<RBX::PartInstance *> *))this->children.object.px;
  if ( px )
  {
    pi = this->children.object.pn.pi_;
    if ( pi )
      _InterlockedAdd(&pi->use_count_, 1u);
    v6 = *px;
    v7 = px[1];
    if ( *px != v7 )
    {
      do
      {
        v8 = v6;
        boost::_bi::list2<boost::arg<1>,boost::reference_wrapper<std::vector<RBX::PartInstance *>>>::operator()<void (*)(boost::shared_ptr<RBX::Instance>,std::vector<RBX::PartInstance *>&),boost::_bi::list1<boost::shared_ptr<RBX::Instance> const&>>(
          &func->l_,
          (boost::_bi::type<void>)func,
          &v8,
          0,
          v3);
        v6 = (void (*)(boost::shared_ptr<RBX::Instance>, std::vector<RBX::PartInstance *> *))((char *)v6 + 16);
      }
      while ( v7 != v6 );
    }
    if ( pi && !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
}


// Address: 0x10ae7d0 | Name: _ZNK3RBX8Instance16visitDescendantsIN5boost3_bi6bind_tIvPFvNS2_10shared_ptrIS0_EEfENS3_5list2INS2_3argILi1EEENS3_5valueIfEEEEEEEEvRKT_
void __fastcall RBX::Instance::visitDescendants<boost::_bi::bind_t<void,void (*)(boost::shared_ptr<RBX::Instance>,float),boost::_bi::list2<boost::arg<1>,boost::_bi::value<float>>>>(
        const RBX::Instance *this,
        const boost::_bi::bind_t<void,void (*)(boost::shared_ptr<RBX::Instance>,float),boost::_bi::list2<boost::arg<1>,boost::_bi::value<float> > > *func)
{
  void (*v2)(boost::shared_ptr<RBX::Instance>, float); // rax
  int v3; // r8d
  void (**px)(boost::shared_ptr<RBX::Instance>, float); // rax
  boost::detail::sp_counted_base *pi; // r14
  void (*v6)(boost::shared_ptr<RBX::Instance>, float); // rbx
  void (*v7)(boost::shared_ptr<RBX::Instance>, float); // rbp
  void (*v8)(boost::shared_ptr<RBX::Instance>, float); // [rsp+0h] [rbp-38h] BYREF

  v8 = v2;
  px = (void (**)(boost::shared_ptr<RBX::Instance>, float))this->children.object.px;
  if ( px )
  {
    pi = this->children.object.pn.pi_;
    if ( pi )
      _InterlockedAdd(&pi->use_count_, 1u);
    v6 = *px;
    v7 = px[1];
    if ( *px != v7 )
    {
      do
      {
        v8 = v6;
        boost::_bi::list2<boost::arg<1>,boost::_bi::value<float>>::operator()<void (*)(boost::shared_ptr<RBX::Instance>,float),boost::_bi::list1<boost::shared_ptr<RBX::Instance> const&>>(
          &func->l_,
          (boost::_bi::type<void>)func,
          &v8,
          0,
          v3);
        RBX::Instance::visitDescendants<boost::_bi::bind_t<void,void (*)(boost::shared_ptr<RBX::Instance>,float),boost::_bi::list2<boost::arg<1>,boost::_bi::value<float>>>>(
          *(const RBX::Instance **)v6,
          func);
        v6 = (void (*)(boost::shared_ptr<RBX::Instance>, float))((char *)v6 + 16);
      }
      while ( v7 != v6 );
    }
    if ( pi && !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
}


// Address: 0x10d5090 | Name: _ZNK3RBX8Instance13visitChildrenIN5boost3_bi6bind_tIvPFvRKNS2_8weak_ptrINS_13ModelInstanceEEENS5_IS0_EElRKNSt3__18functionIFvNS2_10shared_ptrIS0_EEEEEENS3_5list4INS3_5valueIS7_EENS2_3argILi1EEENSM_IlEENSM_ISG_EEEEEEEEvRKT_
void __fastcall RBX::Instance::visitChildren<boost::_bi::bind_t<void,void (*)(boost::weak_ptr<RBX::ModelInstance> const&,boost::weak_ptr<RBX::Instance>,long,std::function<void ()(boost::shared_ptr<RBX::Instance>)> const&),boost::_bi::list4<boost::_bi::value<boost::weak_ptr<RBX::ModelInstance>>,boost::arg<1>,boost::_bi::value<long>,boost::_bi::value<std::function<void ()(boost::shared_ptr<RBX::Instance>)>>>>>(
        const RBX::Instance *this,
        const boost::_bi::bind_t<void,void (*)(const boost::weak_ptr<RBX::ModelInstance> &,boost::weak_ptr<RBX::Instance>,long,const std::function<void (boost::shared_ptr<RBX::Instance>)> &),boost::_bi::list4<boost::_bi::value<boost::weak_ptr<RBX::ModelInstance> >,boost::arg<1>,boost::_bi::value<long>,boost::_bi::value<std::function<void (boost::shared_ptr<RBX::Instance>)> > > > *func)
{
  void (*v2)(const boost::weak_ptr<RBX::ModelInstance> *, boost::weak_ptr<RBX::Instance>, __int64, const std::function<void (boost::shared_ptr<RBX::Instance>)> *); // rax
  int v3; // r8d
  void (**px)(const boost::weak_ptr<RBX::ModelInstance> *, boost::weak_ptr<RBX::Instance>, __int64, const std::function<void (boost::shared_ptr<RBX::Instance>)> *); // rax
  boost::detail::sp_counted_base *pi; // r14
  void (*v6)(const boost::weak_ptr<RBX::ModelInstance> *, boost::weak_ptr<RBX::Instance>, __int64, const std::function<void (boost::shared_ptr<RBX::Instance>)> *); // rbx
  void (*v7)(const boost::weak_ptr<RBX::ModelInstance> *, boost::weak_ptr<RBX::Instance>, __int64, const std::function<void (boost::shared_ptr<RBX::Instance>)> *); // rbp
  void (*v8)(const boost::weak_ptr<RBX::ModelInstance> *, boost::weak_ptr<RBX::Instance>, __int64, const std::function<void (boost::shared_ptr<RBX::Instance>)> *); // [rsp+0h] [rbp-38h] BYREF

  v8 = v2;
  px = (void (**)(const boost::weak_ptr<RBX::ModelInstance> *, boost::weak_ptr<RBX::Instance>, __int64, const std::function<void (boost::shared_ptr<RBX::Instance>)> *))this->children.object.px;
  if ( px )
  {
    pi = this->children.object.pn.pi_;
    if ( pi )
      _InterlockedAdd(&pi->use_count_, 1u);
    v6 = *px;
    v7 = px[1];
    if ( *px != v7 )
    {
      do
      {
        v8 = v6;
        boost::_bi::list4<boost::_bi::value<boost::weak_ptr<RBX::ModelInstance>>,boost::arg<1>,boost::_bi::value<long>,boost::_bi::value<std::function<void ()(boost::shared_ptr<RBX::Instance>)>>>::operator()<void (*)(boost::weak_ptr<RBX::ModelInstance> const&,boost::weak_ptr<RBX::Instance>,long,std::function<void ()(boost::shared_ptr<RBX::Instance>)> const&),boost::_bi::list1<boost::shared_ptr<RBX::Instance> const&>>(
          &func->l_,
          (boost::_bi::type<void>)func,
          &v8,
          0,
          v3);
        v6 = (void (*)(const boost::weak_ptr<RBX::ModelInstance> *, boost::weak_ptr<RBX::Instance>, __int64, const std::function<void (boost::shared_ptr<RBX::Instance>)> *))((char *)v6 + 16);
      }
      while ( v7 != v6 );
    }
    if ( pi && !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
}


// Address: 0x10e4800 | Name: _ZNK3RBX8Instance30findConstFirstDescendantOfTypeINS_9BodyMoverEEEPKT_v
const RBX::BodyMover *__fastcall RBX::Instance::findConstFirstDescendantOfType<RBX::BodyMover>(
        const RBX::Instance *this)
{
  const RBX::BodyMover ***px; // rax
  const RBX::BodyMover **v2; // rbx
  const RBX::BodyMover **v3; // r12
  const RBX::BodyMover *v4; // r14
  const RBX::BodyMover *v5; // r15
  const RBX::Reflection::ClassDescriptor *descriptor; // r13
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  const RBX::BodyMover *v8; // rax

  px = (const RBX::BodyMover ***)this->children.object.px;
  if ( !px )
    return 0;
  v2 = *px;
  v3 = px[1];
  v4 = 0;
  if ( *px != v3 )
  {
    while ( 1 )
    {
      v5 = *v2;
      if ( *v2 )
      {
        descriptor = v5->descriptor;
        DescriptorPtr = Class_getDescriptorPtr(0);
        if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
          break;
      }
      v8 = RBX::Instance::findConstFirstDescendantOfType<RBX::BodyMover>(v5);
      if ( v8 )
        return v8;
      v2 += 2;
      if ( v3 == v2 )
        return v4;
    }
    return v5;
  }
  return v4;
}


// Address: 0x11a7320 | Name: _ZNK3RBX8Instance16visitDescendantsIN5boost3_bi6bind_tIvPFvNS2_10shared_ptrIS0_EEPiENS3_5list2INS2_3argILi1EEENS3_5valueIS7_EEEEEEEEvRKT_
void __fastcall RBX::Instance::visitDescendants<boost::_bi::bind_t<void,void (*)(boost::shared_ptr<RBX::Instance>,int *),boost::_bi::list2<boost::arg<1>,boost::_bi::value<int *>>>>(
        const RBX::Instance *this,
        const boost::_bi::bind_t<void,void (*)(boost::shared_ptr<RBX::Instance>,int *),boost::_bi::list2<boost::arg<1>,boost::_bi::value<int *> > > *func)
{
  void (*v2)(boost::shared_ptr<RBX::Instance>, int *); // rax
  int v3; // r8d
  void (**px)(boost::shared_ptr<RBX::Instance>, int *); // rax
  boost::detail::sp_counted_base *pi; // r14
  void (*v6)(boost::shared_ptr<RBX::Instance>, int *); // rbx
  void (*v7)(boost::shared_ptr<RBX::Instance>, int *); // rbp
  void (*v8)(boost::shared_ptr<RBX::Instance>, int *); // [rsp+0h] [rbp-38h] BYREF

  v8 = v2;
  px = (void (**)(boost::shared_ptr<RBX::Instance>, int *))this->children.object.px;
  if ( px )
  {
    pi = this->children.object.pn.pi_;
    if ( pi )
      _InterlockedAdd(&pi->use_count_, 1u);
    v6 = *px;
    v7 = px[1];
    if ( *px != v7 )
    {
      do
      {
        v8 = v6;
        boost::_bi::list2<boost::arg<1>,boost::_bi::value<int *>>::operator()<void (*)(boost::shared_ptr<RBX::Instance>,int *),boost::_bi::list1<boost::shared_ptr<RBX::Instance> const&>>(
          &func->l_,
          (boost::_bi::type<void>)func,
          &v8,
          0,
          v3);
        RBX::Instance::visitDescendants<boost::_bi::bind_t<void,void (*)(boost::shared_ptr<RBX::Instance>,int *),boost::_bi::list2<boost::arg<1>,boost::_bi::value<int *>>>>(
          *(const RBX::Instance **)v6,
          func);
        v6 = (void (*)(boost::shared_ptr<RBX::Instance>, int *))((char *)v6 + 16);
      }
      while ( v7 != v6 );
    }
    if ( pi && !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
}


// Address: 0x11a74e0 | Name: _ZNK3RBX8Instance16visitDescendantsIN5boost3_bi6bind_tIvPFvNS2_10shared_ptrIS0_EENS5_INS_15ContentProviderEEENS_13HttpResultJobENS5_INS_18LuaSourceContainer20LinkedScriptLoadDataEEEENS3_5list4INS2_3argILi1EEENS3_5valueIS8_EENSI_IS9_EENSI_ISC_EEEEEEEEvRKT_
void __fastcall RBX::Instance::visitDescendants<boost::_bi::bind_t<void,void (*)(boost::shared_ptr<RBX::Instance>,boost::shared_ptr<RBX::ContentProvider>,RBX::HttpResultJob,boost::shared_ptr<RBX::LuaSourceContainer::LinkedScriptLoadData>),boost::_bi::list4<boost::arg<1>,boost::_bi::value<boost::shared_ptr<RBX::ContentProvider>>,boost::_bi::value<RBX::HttpResultJob>,boost::_bi::value<boost::shared_ptr<RBX::LuaSourceContainer::LinkedScriptLoadData>>>>>(
        const RBX::Instance *this,
        const boost::_bi::bind_t<void,void (*)(boost::shared_ptr<RBX::Instance>,boost::shared_ptr<RBX::ContentProvider>,RBX::HttpResultJob,boost::shared_ptr<RBX::LuaSourceContainer::LinkedScriptLoadData>),boost::_bi::list4<boost::arg<1>,boost::_bi::value<boost::shared_ptr<RBX::ContentProvider> >,boost::_bi::value<RBX::HttpResultJob>,boost::_bi::value<boost::shared_ptr<RBX::LuaSourceContainer::LinkedScriptLoadData> > > > *func)
{
  void (*v2)(boost::shared_ptr<RBX::Instance>, boost::shared_ptr<RBX::ContentProvider>, RBX::HttpResultJob, boost::shared_ptr<RBX::LuaSourceContainer::LinkedScriptLoadData>); // rax
  int v3; // r8d
  void (**px)(boost::shared_ptr<RBX::Instance>, boost::shared_ptr<RBX::ContentProvider>, RBX::HttpResultJob, boost::shared_ptr<RBX::LuaSourceContainer::LinkedScriptLoadData>); // rax
  boost::detail::sp_counted_base *pi; // r14
  void (*v6)(boost::shared_ptr<RBX::Instance>, boost::shared_ptr<RBX::ContentProvider>, RBX::HttpResultJob, boost::shared_ptr<RBX::LuaSourceContainer::LinkedScriptLoadData>); // rbx
  void (*v7)(boost::shared_ptr<RBX::Instance>, boost::shared_ptr<RBX::ContentProvider>, RBX::HttpResultJob, boost::shared_ptr<RBX::LuaSourceContainer::LinkedScriptLoadData>); // rbp
  void (*v8)(boost::shared_ptr<RBX::Instance>, boost::shared_ptr<RBX::ContentProvider>, RBX::HttpResultJob, boost::shared_ptr<RBX::LuaSourceContainer::LinkedScriptLoadData>); // [rsp+0h] [rbp-38h] BYREF

  v8 = v2;
  px = (void (**)(boost::shared_ptr<RBX::Instance>, boost::shared_ptr<RBX::ContentProvider>, RBX::HttpResultJob, boost::shared_ptr<RBX::LuaSourceContainer::LinkedScriptLoadData>))this->children.object.px;
  if ( px )
  {
    pi = this->children.object.pn.pi_;
    if ( pi )
      _InterlockedAdd(&pi->use_count_, 1u);
    v6 = *px;
    v7 = px[1];
    if ( *px != v7 )
    {
      do
      {
        v8 = v6;
        boost::_bi::list4<boost::arg<1>,boost::_bi::value<boost::shared_ptr<RBX::ContentProvider>>,boost::_bi::value<RBX::HttpResultJob>,boost::_bi::value<boost::shared_ptr<RBX::LuaSourceContainer::LinkedScriptLoadData>>>::operator()<void (*)(boost::shared_ptr<RBX::Instance>,boost::shared_ptr<RBX::ContentProvider>,RBX::HttpResultJob,boost::shared_ptr<RBX::LuaSourceContainer::LinkedScriptLoadData>),boost::_bi::list1<boost::shared_ptr<RBX::Instance> const&>>(
          &func->l_,
          (boost::_bi::type<void>)func,
          &v8,
          0,
          v3);
        RBX::Instance::visitDescendants<boost::_bi::bind_t<void,void (*)(boost::shared_ptr<RBX::Instance>,boost::shared_ptr<RBX::ContentProvider>,RBX::HttpResultJob,boost::shared_ptr<RBX::LuaSourceContainer::LinkedScriptLoadData>),boost::_bi::list4<boost::arg<1>,boost::_bi::value<boost::shared_ptr<RBX::ContentProvider>>,boost::_bi::value<RBX::HttpResultJob>,boost::_bi::value<boost::shared_ptr<RBX::LuaSourceContainer::LinkedScriptLoadData>>>>>(
          *(const RBX::Instance **)v6,
          func);
        v6 = (void (*)(boost::shared_ptr<RBX::Instance>, boost::shared_ptr<RBX::ContentProvider>, RBX::HttpResultJob, boost::shared_ptr<RBX::LuaSourceContainer::LinkedScriptLoadData>))((char *)v6 + 16);
      }
      while ( v7 != v6 );
    }
    if ( pi && !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
}


// Address: 0x13f0be0 | Name: _ZNK3RBX8Instance16visitDescendantsIZNS_16BoxSelectCommand11onMouseDownERKN5boost10shared_ptrINS_11InputObjectEEEE3$_2EEvRKT_
void __fastcall RBX::Instance::visitDescendants<RBX::BoxSelectCommand::onMouseDown(boost::shared_ptr<RBX::InputObject> const&)::$_2>(
        const RBX::Instance *this,
        const const struct __cppobj {RBX::BoxSelectCommand *this;} *func)
{
  __int64 *px; // rax
  boost::detail::sp_counted_base *pi; // rcx
  __int64 v4; // rbp
  boost::shared_ptr<RBX::Attachment>::element_type *v5; // r14
  boost::detail::sp_counted_base *v6; // r13
  RBX::BoxSelectCommand *v7; // rbx
  const RBX::Reflection::ClassDescriptor *descriptor; // r12
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  boost::shared_ptr<RBX::Attachment>::element_type **v10; // rax
  boost::detail::sp_counted_base *v11; // rcx
  boost::detail::sp_counted_base *v12; // rbx
  volatile signed __int32 *v13; // [rsp+8h] [rbp-50h]
  boost::shared_ptr<RBX::Attachment> __x; // [rsp+10h] [rbp-48h] BYREF
  __int64 i; // [rsp+20h] [rbp-38h]

  px = (__int64 *)this->children.object.px;
  if ( px )
  {
    pi = this->children.object.pn.pi_;
    if ( pi )
      _InterlockedAdd(&pi->use_count_, 1u);
    v13 = (volatile signed __int32 *)pi;
    v4 = *px;
    for ( i = px[1]; v4 != i; v4 += 16 )
    {
      v5 = *(boost::shared_ptr<RBX::Attachment>::element_type **)v4;
      v6 = *(boost::detail::sp_counted_base **)(v4 + 8);
      if ( v6 )
        _InterlockedAdd(&v6->use_count_, 1u);
      if ( v5
        && (v7 = func->this,
            descriptor = v5->descriptor,
            DescriptorPtr = Class_getDescriptorPtr(0),
            *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364)) )
      {
        __x.px = v5;
        __x.pn.pi_ = v6;
        if ( v6 )
          _InterlockedAdd(&v6->use_count_, 1u);
        v10 = (boost::shared_ptr<RBX::Attachment>::element_type **)*((_QWORD *)v7 + 24);
        if ( v10 == *((boost::shared_ptr<RBX::Attachment>::element_type ***)v7 + 25) )
        {
          std::vector<boost::shared_ptr<RBX::Attachment>>::__push_back_slow_path<boost::shared_ptr<RBX::Attachment> const&>(
            (RBX::BoxSelectCommand *)((char *)v7 + 184),
            &__x);
        }
        else
        {
          *v10 = v5;
          v11 = __x.pn.pi_;
          v10[1] = (boost::shared_ptr<RBX::Attachment>::element_type *)__x.pn.pi_;
          if ( v11 )
          {
            _InterlockedAdd(&v11->use_count_, 1u);
            v10 = (boost::shared_ptr<RBX::Attachment>::element_type **)*((_QWORD *)v7 + 24);
          }
          *((_QWORD *)v7 + 24) = v10 + 2;
        }
      }
      else
      {
        __x = 0;
      }
      v12 = __x.pn.pi_;
      if ( __x.pn.pi_ )
      {
        if ( !_InterlockedSub(&__x.pn.pi_->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v12->_vptr$sp_counted_base + 2))(v12);
          if ( !_InterlockedSub(&v12->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v12->_vptr$sp_counted_base + 3))(v12);
        }
      }
      if ( v6 )
      {
        if ( !_InterlockedSub(&v6->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v6->_vptr$sp_counted_base + 2))(v6);
          if ( !_InterlockedSub(&v6->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v6->_vptr$sp_counted_base + 3))(v6);
        }
      }
      RBX::Instance::visitDescendants<RBX::BoxSelectCommand::onMouseDown(boost::shared_ptr<RBX::InputObject> const&)::$_2>(
        *(const RBX::Instance **)v4,
        func);
    }
    if ( v13 && !_InterlockedSub(v13 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v13 + 16LL))(v13);
      if ( !_InterlockedSub(v13 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v13 + 24LL))(v13);
    }
  }
}


// Address: 0x14a6f40 | Name: _ZNK3RBX8Instance16visitDescendantsIZNS_6Camera23getPartsObscuringTargetEN5boost10shared_ptrIKNSt3__16vectorINS_10Reflection7VariantENS5_9allocatorIS8_EEEEEENS4_IKNS6_INS4_IS0_EENS9_ISE_EEEEEEE3$_0EEvRKT_
void __fastcall RBX::Instance::visitDescendants<RBX::Camera::getPartsObscuringTarget(boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>,boost::shared_ptr<std::vector<boost::shared_ptr<RBX::Instance>> const>)::$_0>(
        const RBX::Instance *this,
        const const struct __cppobj {RBX::DenseHashSet<const RBX::Primitive *,boost::hash<const RBX::Primitive *>,std::equal_to<const RBX::Primitive *> > *primsToIgnore;} *func)
{
  __int64 *px; // rax
  boost::detail::sp_counted_base *pi; // rcx
  __int64 v4; // rbx
  const RBX::Instance *v5; // r14
  volatile signed __int32 *v6; // r12
  RBX::DenseHashSet<const RBX::Primitive *,boost::hash<const RBX::Primitive *>,std::equal_to<const RBX::Primitive *> > *primsToIgnore; // r13
  const RBX::Reflection::ClassDescriptor *descriptor; // rbp
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  rbx::signals::slot_base *v10; // r14
  __int64 v11; // rax
  __int64 v12; // rcx
  unsigned __int64 v13; // rcx
  __int64 v14; // rdx
  __int64 v15; // rdi
  __int64 v16; // rdx
  rbx::signals::slot_base *v17; // rbp
  volatile signed __int32 *v18; // [rsp+8h] [rbp-40h]
  __int64 v19; // [rsp+10h] [rbp-38h]

  px = (__int64 *)this->children.object.px;
  if ( px )
  {
    pi = this->children.object.pn.pi_;
    if ( pi )
      _InterlockedAdd(&pi->use_count_, 1u);
    v18 = (volatile signed __int32 *)pi;
    v4 = *px;
    v19 = px[1];
    if ( *px != v19 )
    {
      while ( 1 )
      {
        v5 = *(const RBX::Instance **)v4;
        v6 = *(volatile signed __int32 **)(v4 + 8);
        if ( v6 )
          _InterlockedAdd(v6 + 2, 1u);
        if ( v5 )
        {
          primsToIgnore = func->primsToIgnore;
          descriptor = v5->descriptor;
          DescriptorPtr = Class_getDescriptorPtr(0);
          if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
            break;
        }
LABEL_15:
        if ( v6 )
          goto LABEL_16;
LABEL_20:
        RBX::Instance::visitDescendants<RBX::Camera::getPartsObscuringTarget(boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>,boost::shared_ptr<std::vector<boost::shared_ptr<RBX::Instance>> const>)::$_0>(
          *(const RBX::Instance **)v4,
          func);
        v4 += 16;
        if ( v4 == v19 )
          goto LABEL_21;
      }
      v10 = v5[1].ancestryChangedSignal.head.px;
      v11 = *(_QWORD *)primsToIgnore;
      v12 = (__int64)(*((_QWORD *)primsToIgnore + 1) - *(_QWORD *)primsToIgnore) >> 3;
      if ( *((_QWORD *)primsToIgnore + 3) >= (unsigned __int64)(3 * v12) >> 2 )
      {
        RBX::detail::DenseHashTable<RBX::Primitive const*,RBX::Primitive const*,RBX::detail::ItemInterfaceSet<RBX::Primitive const*>,boost::hash<RBX::Primitive const*>,std::equal_to<RBX::Primitive const*>>::rehash(primsToIgnore);
        v11 = *(_QWORD *)primsToIgnore;
        v12 = (__int64)(*((_QWORD *)primsToIgnore + 1) - *(_QWORD *)primsToIgnore) >> 3;
      }
      v13 = v12 - 1;
      v14 = (__int64)v10 + ((unsigned __int64)v10 >> 3);
      v15 = 0;
      while ( 1 )
      {
        v16 = v13 & v14;
        v17 = *(rbx::signals::slot_base **)(v11 + 8 * v16);
        if ( v17 == *((rbx::signals::slot_base **)primsToIgnore + 4) )
          break;
        if ( v17 != v10 )
        {
          v14 = v15 + v16 + 1;
          if ( ++v15 <= v13 )
            continue;
        }
        goto LABEL_15;
      }
      *(_QWORD *)(v11 + 8 * v16) = v10;
      ++*((_QWORD *)primsToIgnore + 3);
      if ( !v6 )
        goto LABEL_20;
LABEL_16:
      if ( !_InterlockedSub(v6 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 16LL))(v6);
        if ( !_InterlockedSub(v6 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 24LL))(v6);
      }
      goto LABEL_20;
    }
LABEL_21:
    if ( v18 && !_InterlockedSub(v18 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v18 + 16LL))(v18);
      if ( !_InterlockedSub(v18 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v18 + 24LL))(v18);
    }
  }
}


// Address: 0x14b5320 | Name: _ZNK3RBX8Instance16visitDescendantsIN5boost3_bi6bind_tIvNS2_4_mfi3mf1IvNS_20ChangeHistoryServiceENS2_10shared_ptrIS0_EEEENS3_5list2INS3_5valueIPS7_EENS2_3argILi1EEEEEEEEEvRKT_
void __fastcall RBX::Instance::visitDescendants<boost::_bi::bind_t<void,boost::_mfi::mf1<void,RBX::ChangeHistoryService,boost::shared_ptr<RBX::Instance>>,boost::_bi::list2<boost::_bi::value<RBX::ChangeHistoryService*>,boost::arg<1>>>>(
        const RBX::Instance *this,
        const boost::_bi::bind_t<void,boost::_mfi::mf1<void,RBX::ChangeHistoryService,boost::shared_ptr<RBX::Instance> >,boost::_bi::list2<boost::_bi::value<RBX::ChangeHistoryService *>,boost::arg<1> > > *func)
{
  void (*v2)(RBX::ChangeHistoryService *, boost::shared_ptr<RBX::Instance>); // rax
  int v3; // r8d
  void (**px)(RBX::ChangeHistoryService *, boost::shared_ptr<RBX::Instance>); // rax
  boost::detail::sp_counted_base *pi; // r14
  void (*v6)(RBX::ChangeHistoryService *, boost::shared_ptr<RBX::Instance>); // rbx
  void (*v7)(RBX::ChangeHistoryService *, boost::shared_ptr<RBX::Instance>); // rbp
  boost::_mfi::mf1<void,RBX::ChangeHistoryService,boost::shared_ptr<RBX::Instance> > v8; // [rsp+0h] [rbp-38h] BYREF

  v8.f_ = v2;
  px = (void (**)(RBX::ChangeHistoryService *, boost::shared_ptr<RBX::Instance>))this->children.object.px;
  if ( px )
  {
    pi = this->children.object.pn.pi_;
    if ( pi )
      _InterlockedAdd(&pi->use_count_, 1u);
    v6 = *px;
    v7 = px[1];
    if ( *px != v7 )
    {
      do
      {
        v8.f_ = v6;
        boost::_bi::list2<boost::_bi::value<RBX::ChangeHistoryService *>,boost::arg<1>>::operator()<boost::_mfi::mf1<void,RBX::ChangeHistoryService,boost::shared_ptr<RBX::Instance>>,boost::_bi::list1<boost::shared_ptr<RBX::Instance> const&>>(
          &func->l_,
          (boost::_bi::type<void>)func,
          &v8,
          0,
          v3);
        RBX::Instance::visitDescendants<boost::_bi::bind_t<void,boost::_mfi::mf1<void,RBX::ChangeHistoryService,boost::shared_ptr<RBX::Instance>>,boost::_bi::list2<boost::_bi::value<RBX::ChangeHistoryService*>,boost::arg<1>>>>(
          *(const RBX::Instance **)v6,
          func);
        v6 = (void (*)(RBX::ChangeHistoryService *, boost::shared_ptr<RBX::Instance>))((char *)v6 + 16);
      }
      while ( v7 != v6 );
    }
    if ( pi && !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
}


// Address: 0x14b69e0 | Name: _ZNK3RBX8Instance13visitChildrenIN5boost3_bi6bind_tIvNS2_4_mfi3mf1IvNS_20ChangeHistoryServiceENS2_10shared_ptrIS0_EEEENS3_5list2INS3_5valueIPS7_EENS2_3argILi1EEEEEEEEEvRKT_
void __fastcall RBX::Instance::visitChildren<boost::_bi::bind_t<void,boost::_mfi::mf1<void,RBX::ChangeHistoryService,boost::shared_ptr<RBX::Instance>>,boost::_bi::list2<boost::_bi::value<RBX::ChangeHistoryService*>,boost::arg<1>>>>(
        const RBX::Instance *this,
        const boost::_bi::bind_t<void,boost::_mfi::mf1<void,RBX::ChangeHistoryService,boost::shared_ptr<RBX::Instance> >,boost::_bi::list2<boost::_bi::value<RBX::ChangeHistoryService *>,boost::arg<1> > > *func)
{
  void (*v2)(RBX::ChangeHistoryService *, boost::shared_ptr<RBX::Instance>); // rax
  int v3; // r8d
  void (**px)(RBX::ChangeHistoryService *, boost::shared_ptr<RBX::Instance>); // rax
  boost::detail::sp_counted_base *pi; // r14
  void (*v6)(RBX::ChangeHistoryService *, boost::shared_ptr<RBX::Instance>); // rbx
  void (*v7)(RBX::ChangeHistoryService *, boost::shared_ptr<RBX::Instance>); // rbp
  boost::_mfi::mf1<void,RBX::ChangeHistoryService,boost::shared_ptr<RBX::Instance> > v8; // [rsp+0h] [rbp-38h] BYREF

  v8.f_ = v2;
  px = (void (**)(RBX::ChangeHistoryService *, boost::shared_ptr<RBX::Instance>))this->children.object.px;
  if ( px )
  {
    pi = this->children.object.pn.pi_;
    if ( pi )
      _InterlockedAdd(&pi->use_count_, 1u);
    v6 = *px;
    v7 = px[1];
    if ( *px != v7 )
    {
      do
      {
        v8.f_ = v6;
        boost::_bi::list2<boost::_bi::value<RBX::ChangeHistoryService *>,boost::arg<1>>::operator()<boost::_mfi::mf1<void,RBX::ChangeHistoryService,boost::shared_ptr<RBX::Instance>>,boost::_bi::list1<boost::shared_ptr<RBX::Instance> const&>>(
          &func->l_,
          (boost::_bi::type<void>)func,
          &v8,
          0,
          v3);
        v6 = (void (*)(RBX::ChangeHistoryService *, boost::shared_ptr<RBX::Instance>))((char *)v6 + 16);
      }
      while ( v7 != v6 );
    }
    if ( pi && !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
}


// Address: 0x154b090 | Name: _ZNK3RBX8Instance16visitDescendantsIZNS_20CSGDictionaryService17onWorkspaceLoadedEvE3$_0EEvRKT_
void __fastcall RBX::Instance::visitDescendants<RBX::CSGDictionaryService::onWorkspaceLoaded(void)::$_0>(
        const RBX::Instance *this,
        const const struct __cppobj {std::set<RBX::BinaryString> *capture0;} *func)
{
  unsigned __int64 v2; // rdx
  __int64 *px; // rax
  boost::detail::sp_counted_base *pi; // r14
  __int64 v5; // rbx
  __int64 v6; // rbp
  std::set<RBX::BinaryString> *capture0; // rdi
  boost::detail::sp_counted_base *v8; // r13
  boost::shared_ptr<RBX::Instance> descendant; // [rsp+8h] [rbp-40h] BYREF

  px = (__int64 *)this->children.object.px;
  if ( px )
  {
    pi = this->children.object.pn.pi_;
    if ( pi )
      _InterlockedAdd(&pi->use_count_, 1u);
    v5 = *px;
    v6 = px[1];
    if ( *px != v6 )
    {
      do
      {
        capture0 = func->capture0;
        descendant.px = *(boost::shared_ptr<RBX::Instance>::element_type **)v5;
        v8 = *(boost::detail::sp_counted_base **)(v5 + 8);
        descendant.pn.pi_ = v8;
        if ( v8 )
          _InterlockedAdd(&v8->use_count_, 1u);
        RBX::findAndStripMeshData(capture0, (boost::shared_ptr<RBX::Instance>)__PAIR128__(v2, &descendant));
        if ( v8 )
        {
          if ( !_InterlockedSub(&v8->use_count_, 1u) )
          {
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v8->_vptr$sp_counted_base + 2))(v8);
            if ( !_InterlockedSub(&v8->weak_count_, 1u) )
              (*((void (__fastcall **)(boost::detail::sp_counted_base *))v8->_vptr$sp_counted_base + 3))(v8);
          }
        }
        RBX::Instance::visitDescendants<RBX::CSGDictionaryService::onWorkspaceLoaded(void)::$_0>(
          *(const RBX::Instance **)v5,
          func);
        v5 += 16;
      }
      while ( v5 != v6 );
    }
    if ( pi && !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
}


// Address: 0x1587280 | Name: _ZNK3RBX8Instance22countDescendantsOfTypeIS0_EEiv
int __fastcall RBX::Instance::countDescendantsOfType<RBX::Instance>(const RBX::Instance *this)
{
  const RBX::Reflection::ClassDescriptor *descriptor; // rbp
  RBX::Reflection::ClassDescriptor *v2; // rax
  int v3; // ebp
  const RBX::Instance ***px; // rax
  boost::detail::sp_counted_base *pi; // r14
  const RBX::Instance **v6; // rbx
  const RBX::Instance **v7; // r15

  descriptor = this->descriptor;
  v2 = RBX::Instance::classDescriptor();
  v3 = *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)v2 + 363) <= *((unsigned __int16 *)v2
                                                                                                  + 364)
    && this != 0;
  px = (const RBX::Instance ***)this->children.object.px;
  if ( px )
  {
    pi = this->children.object.pn.pi_;
    if ( pi )
      _InterlockedAdd(&pi->use_count_, 1u);
    v6 = *px;
    v7 = px[1];
    if ( *px != v7 )
    {
      do
      {
        v3 += RBX::Instance::countDescendantsOfType<RBX::Instance>(*v6);
        v6 += 2;
      }
      while ( v7 != v6 );
    }
    if ( pi )
    {
      if ( !_InterlockedSub(&pi->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
        if ( !_InterlockedSub(&pi->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
      }
    }
  }
  return v3;
}


// Address: 0x1587370 | Name: _ZNK3RBX8Instance22countDescendantsOfTypeINS_12PartInstanceEEEiv
int __fastcall RBX::Instance::countDescendantsOfType<RBX::PartInstance>(const RBX::Instance *this)
{
  const RBX::Reflection::ClassDescriptor *descriptor; // rbp
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  int v3; // ebp
  const RBX::Instance ***px; // rax
  boost::detail::sp_counted_base *pi; // r14
  const RBX::Instance **v6; // rbx
  const RBX::Instance **v7; // r15

  descriptor = this->descriptor;
  DescriptorPtr = Class_getDescriptorPtr(0);
  v3 = *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364)
    && this != 0;
  px = (const RBX::Instance ***)this->children.object.px;
  if ( px )
  {
    pi = this->children.object.pn.pi_;
    if ( pi )
      _InterlockedAdd(&pi->use_count_, 1u);
    v6 = *px;
    v7 = px[1];
    if ( *px != v7 )
    {
      do
      {
        v3 += RBX::Instance::countDescendantsOfType<RBX::PartInstance>(*v6);
        v6 += 2;
      }
      while ( v7 != v6 );
    }
    if ( pi )
    {
      if ( !_InterlockedSub(&pi->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
        if ( !_InterlockedSub(&pi->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
      }
    }
  }
  return v3;
}


// Address: 0x1587460 | Name: _ZNK3RBX8Instance22countDescendantsOfTypeINS_10BaseScriptEEEiv
int __fastcall RBX::Instance::countDescendantsOfType<RBX::BaseScript>(const RBX::Instance *this)
{
  const RBX::Reflection::ClassDescriptor *descriptor; // rbp
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  int v3; // ebp
  const RBX::Instance ***px; // rax
  boost::detail::sp_counted_base *pi; // r14
  const RBX::Instance **v6; // rbx
  const RBX::Instance **v7; // r15

  descriptor = this->descriptor;
  DescriptorPtr = Class_getDescriptorPtr(0);
  v3 = *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364)
    && this != 0;
  px = (const RBX::Instance ***)this->children.object.px;
  if ( px )
  {
    pi = this->children.object.pn.pi_;
    if ( pi )
      _InterlockedAdd(&pi->use_count_, 1u);
    v6 = *px;
    v7 = px[1];
    if ( *px != v7 )
    {
      do
      {
        v3 += RBX::Instance::countDescendantsOfType<RBX::BaseScript>(*v6);
        v6 += 2;
      }
      while ( v7 != v6 );
    }
    if ( pi )
    {
      if ( !_InterlockedSub(&pi->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
        if ( !_InterlockedSub(&pi->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
      }
    }
  }
  return v3;
}


// Address: 0x1630c00 | Name: _ZNK3RBX6Folder11askAddChildEPKNS_8InstanceE
bool __fastcall RBX::Folder::askAddChild(const RBX::Folder *this, const RBX::Instance *instance)
{
  RBX::Instance *parent; // rdi

  parent = this->parent;
  return !parent || RBX::Instance::canAddChild(parent, instance, 0);
}


// Address: 0x1656020 | Name: _ZNK3RBX8Instance16visitDescendantsIZNS_10DeleteBase4doItEPNS_10IDataStateEE3$_2EEvRKT_
void __fastcall RBX::Instance::visitDescendants<RBX::DeleteBase::doIt(RBX::IDataState *)::$_2>(
        const RBX::Instance *this,
        const const struct {_BYTE gap0;} *func)
{
  const boost::shared_ptr<RBX::Instance> **px; // rax
  boost::detail::sp_counted_base *pi; // r15
  const boost::shared_ptr<RBX::Instance> *v4; // rbx
  const boost::shared_ptr<RBX::Instance> *v5; // r14

  px = (const boost::shared_ptr<RBX::Instance> **)this->children.object.px;
  if ( px )
  {
    pi = this->children.object.pn.pi_;
    if ( pi )
      _InterlockedAdd(&pi->use_count_, 1u);
    v4 = *px;
    v5 = px[1];
    if ( *px != v5 )
    {
      do
      {
        RBX::checkForLockedScript(v4);
        RBX::Instance::visitDescendants<RBX::DeleteBase::doIt(RBX::IDataState *)::$_2>(v4->px, func);
        ++v4;
      }
      while ( v5 != v4 );
    }
    if ( pi && !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *, const const struct {_BYTE gap0;} *))pi->_vptr$sp_counted_base
       + 2))(
        pi,
        func);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
}


// Address: 0x16eedd0 | Name: _ZNK3RBX8Instance13visitChildrenIN5boost3_bi6bind_tIvPFvNS2_10shared_ptrIS0_EERNSt3__16vectorIPNS_9PrimitiveENS7_9allocatorISA_EEEERNS2_9unordered13unordered_setIPS0_NS2_4hashISH_EENS7_8equal_toISH_EENSB_ISH_EEEEENS3_5list3INS2_3argILi1EEENS2_17reference_wrapperISD_EENSU_ISN_EEEEEEEEvRKT_
void __fastcall RBX::Instance::visitChildren<boost::_bi::bind_t<void,void (*)(boost::shared_ptr<RBX::Instance>,std::vector<RBX::Primitive *> &,boost::unordered::unordered_set<RBX::Instance*,boost::hash<RBX::Instance*>,std::equal_to<RBX::Instance*>,std::allocator<RBX::Instance*>> &),boost::_bi::list3<boost::arg<1>,boost::reference_wrapper<std::vector<RBX::Primitive *>>,boost::reference_wrapper<boost::unordered::unordered_set<RBX::Instance*,boost::hash<RBX::Instance*>,std::equal_to<RBX::Instance*>,std::allocator<RBX::Instance*>>>>>>(
        const RBX::Instance *this,
        const boost::_bi::bind_t<void,void (*)(boost::shared_ptr<RBX::Instance>,std::vector<RBX::Primitive *> &,boost::unordered::unordered_set<RBX::Instance *,boost::hash<RBX::Instance *>,std::equal_to<RBX::Instance *>,std::allocator<RBX::Instance *> > &),boost::_bi::list3<boost::arg<1>,boost::reference_wrapper<std::vector<RBX::Primitive *> >,boost::reference_wrapper<boost::unordered::unordered_set<RBX::Instance *,boost::hash<RBX::Instance *>,std::equal_to<RBX::Instance *>,std::allocator<RBX::Instance *> > > > > *func)
{
  void (*v2)(boost::shared_ptr<RBX::Instance>, std::vector<RBX::Primitive *> *, boost::unordered::unordered_set<RBX::Instance *,boost::hash<RBX::Instance *>,std::equal_to<RBX::Instance *>,std::allocator<RBX::Instance *> > *); // rax
  int v3; // r8d
  void (**px)(boost::shared_ptr<RBX::Instance>, std::vector<RBX::Primitive *> *, boost::unordered::unordered_set<RBX::Instance *,boost::hash<RBX::Instance *>,std::equal_to<RBX::Instance *>,std::allocator<RBX::Instance *> > *); // rax
  boost::detail::sp_counted_base *pi; // r14
  void (*v6)(boost::shared_ptr<RBX::Instance>, std::vector<RBX::Primitive *> *, boost::unordered::unordered_set<RBX::Instance *,boost::hash<RBX::Instance *>,std::equal_to<RBX::Instance *>,std::allocator<RBX::Instance *> > *); // rbx
  void (*v7)(boost::shared_ptr<RBX::Instance>, std::vector<RBX::Primitive *> *, boost::unordered::unordered_set<RBX::Instance *,boost::hash<RBX::Instance *>,std::equal_to<RBX::Instance *>,std::allocator<RBX::Instance *> > *); // rbp
  void (*v8)(boost::shared_ptr<RBX::Instance>, std::vector<RBX::Primitive *> *, boost::unordered::unordered_set<RBX::Instance *,boost::hash<RBX::Instance *>,std::equal_to<RBX::Instance *>,std::allocator<RBX::Instance *> > *); // [rsp+0h] [rbp-38h] BYREF

  v8 = v2;
  px = (void (**)(boost::shared_ptr<RBX::Instance>, std::vector<RBX::Primitive *> *, boost::unordered::unordered_set<RBX::Instance *,boost::hash<RBX::Instance *>,std::equal_to<RBX::Instance *>,std::allocator<RBX::Instance *> > *))this->children.object.px;
  if ( px )
  {
    pi = this->children.object.pn.pi_;
    if ( pi )
      _InterlockedAdd(&pi->use_count_, 1u);
    v6 = *px;
    v7 = px[1];
    if ( *px != v7 )
    {
      do
      {
        v8 = v6;
        boost::_bi::list3<boost::arg<1>,boost::reference_wrapper<std::vector<RBX::Primitive *>>,boost::reference_wrapper<boost::unordered::unordered_set<RBX::Instance *,boost::hash<RBX::Instance *>,std::equal_to<RBX::Instance *>,std::allocator<RBX::Instance *>>>>::operator()<void (*)(boost::shared_ptr<RBX::Instance>,std::vector<RBX::Primitive *>&,boost::unordered::unordered_set<RBX::Instance *,boost::hash<RBX::Instance *>,std::equal_to<RBX::Instance *>,std::allocator<RBX::Instance *>>&),boost::_bi::list1<boost::shared_ptr<RBX::Instance> const&>>(
          &func->l_,
          (boost::_bi::type<void>)func,
          &v8,
          0,
          v3);
        v6 = (void (*)(boost::shared_ptr<RBX::Instance>, std::vector<RBX::Primitive *> *, boost::unordered::unordered_set<RBX::Instance *,boost::hash<RBX::Instance *>,std::equal_to<RBX::Instance *>,std::allocator<RBX::Instance *> > *))((char *)v6 + 16);
      }
      while ( v7 != v6 );
    }
    if ( pi && !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
}


// Address: 0x1735700 | Name: _ZNK3RBX8Instance16visitDescendantsINS_8Settings25InvalidDescendentDetectorEEEvRKT_
void __fastcall RBX::Instance::visitDescendants<RBX::Settings::InvalidDescendentDetector>(
        const RBX::Instance *this,
        const RBX::Settings::InvalidDescendentDetector *func)
{
  __int64 *px; // rax
  boost::detail::sp_counted_base *pi; // r14
  __int64 v5; // rbx
  __int64 v6; // r13
  const RBX::Instance *v7; // rsi
  volatile signed __int32 *v8; // r12

  px = (__int64 *)this->children.object.px;
  if ( px )
  {
    pi = this->children.object.pn.pi_;
    if ( pi )
      _InterlockedAdd(&pi->use_count_, 1u);
    v5 = *px;
    v6 = px[1];
    if ( *px != v6 )
    {
      do
      {
        v7 = *(const RBX::Instance **)v5;
        v8 = *(volatile signed __int32 **)(v5 + 8);
        if ( v8 )
          _InterlockedAdd(v8 + 2, 1u);
        func->anyInvalid |= (*(__int64 (__fastcall **)(const RBX::Settings *, const RBX::Instance *))(*(_QWORD *)func->parent + 304LL))(
                              func->parent,
                              v7);
        if ( v8 )
        {
          if ( !_InterlockedSub(v8 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 16LL))(v8);
            if ( !_InterlockedSub(v8 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 24LL))(v8);
          }
        }
        RBX::Instance::visitDescendants<RBX::Settings::InvalidDescendentDetector>(*(const RBX::Instance **)v5, func);
        v5 += 16;
      }
      while ( v5 != v6 );
    }
    if ( pi && !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
}


// Address: 0x1735970 | Name: _ZNK3RBX8Instance13visitChildrenIPFvN5boost10shared_ptrIS0_EEEEEvRKT_
void __fastcall RBX::Instance::visitChildren<void (*)(boost::shared_ptr<RBX::Instance>)>(
        const RBX::Instance *this,
        void (*const *func)(boost::shared_ptr<RBX::Instance>))
{
  __int64 **px; // rax
  boost::detail::sp_counted_base *pi; // r14
  __int64 *v4; // rbx
  __int64 *v5; // rbp
  void (*v6)(boost::shared_ptr<RBX::Instance>); // rax
  volatile signed __int32 *v7; // rcx
  volatile signed __int32 *v8; // r13
  __int64 v9; // [rsp+8h] [rbp-40h] BYREF
  volatile signed __int32 *v10; // [rsp+10h] [rbp-38h]

  px = (__int64 **)this->children.object.px;
  if ( px )
  {
    pi = this->children.object.pn.pi_;
    if ( pi )
      _InterlockedAdd(&pi->use_count_, 1u);
    v4 = *px;
    v5 = px[1];
    if ( *px != v5 )
    {
      do
      {
        v6 = *func;
        v9 = *v4;
        v7 = (volatile signed __int32 *)v4[1];
        v10 = v7;
        if ( v7 )
          _InterlockedAdd(v7 + 2, 1u);
        ((void (__fastcall *)(__int64 *))v6)(&v9);
        v8 = v10;
        if ( v10 )
        {
          if ( !_InterlockedSub(v10 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 16LL))(v8);
            if ( !_InterlockedSub(v8 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 24LL))(v8);
          }
        }
        v4 += 2;
      }
      while ( v4 != v5 );
    }
    if ( pi && !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
}


// Address: 0x18fca60 | Name: _ZNK3RBX8Instance16visitDescendantsIN5boost3_bi6bind_tIvPFvNS2_10shared_ptrIS0_EEPKN3G3D7Vector3EENS3_5list2INS2_3argILi1EEENS3_5valueIPS8_EEEEEEEEvRKT_
void __fastcall RBX::Instance::visitDescendants<boost::_bi::bind_t<void,void (*)(boost::shared_ptr<RBX::Instance>,G3D::Vector3 const*),boost::_bi::list2<boost::arg<1>,boost::_bi::value<G3D::Vector3*>>>>(
        const RBX::Instance *this,
        const boost::_bi::bind_t<void,void (*)(boost::shared_ptr<RBX::Instance>,const G3D::Vector3 *),boost::_bi::list2<boost::arg<1>,boost::_bi::value<G3D::Vector3 *> > > *func)
{
  void (*v2)(boost::shared_ptr<RBX::Instance>, const G3D::Vector3 *); // rax
  int v3; // r8d
  void (**px)(boost::shared_ptr<RBX::Instance>, const G3D::Vector3 *); // rax
  boost::detail::sp_counted_base *pi; // r14
  void (*v6)(boost::shared_ptr<RBX::Instance>, const G3D::Vector3 *); // rbx
  void (*v7)(boost::shared_ptr<RBX::Instance>, const G3D::Vector3 *); // rbp
  void (*v8)(boost::shared_ptr<RBX::Instance>, const G3D::Vector3 *); // [rsp+0h] [rbp-38h] BYREF

  v8 = v2;
  px = (void (**)(boost::shared_ptr<RBX::Instance>, const G3D::Vector3 *))this->children.object.px;
  if ( px )
  {
    pi = this->children.object.pn.pi_;
    if ( pi )
      _InterlockedAdd(&pi->use_count_, 1u);
    v6 = *px;
    v7 = px[1];
    if ( *px != v7 )
    {
      do
      {
        v8 = v6;
        boost::_bi::list2<boost::arg<1>,boost::_bi::value<G3D::Vector3 *>>::operator()<void (*)(boost::shared_ptr<RBX::Instance>,G3D::Vector3 const*),boost::_bi::list1<boost::shared_ptr<RBX::Instance> const&>>(
          &func->l_,
          (boost::_bi::type<void>)func,
          &v8,
          0,
          v3);
        RBX::Instance::visitDescendants<boost::_bi::bind_t<void,void (*)(boost::shared_ptr<RBX::Instance>,G3D::Vector3 const*),boost::_bi::list2<boost::arg<1>,boost::_bi::value<G3D::Vector3*>>>>(
          *(const RBX::Instance **)v6,
          func);
        v6 = (void (*)(boost::shared_ptr<RBX::Instance>, const G3D::Vector3 *))((char *)v6 + 16);
      }
      while ( v7 != v6 );
    }
    if ( pi && !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
}


// Address: 0x18fcb40 | Name: _ZNK3RBX8Instance16visitDescendantsIN5boost3_bi6bind_tIvPFvNS2_10shared_ptrIS0_EERKN3G3D15CoordinateFrameERKNS7_7Vector3ESD_PKNS_12PartInstanceEENS3_5list5INS2_3argILi1EEENS2_17reference_wrapperIS9_EENSM_ISB_EESO_NS3_5valueIPSE_EEEEEEEEvRKT_
void __fastcall RBX::Instance::visitDescendants<boost::_bi::bind_t<void,void (*)(boost::shared_ptr<RBX::Instance>,G3D::CoordinateFrame const&,G3D::Vector3 const&,G3D::Vector3 const&,RBX::PartInstance const*),boost::_bi::list5<boost::arg<1>,boost::reference_wrapper<G3D::CoordinateFrame const>,boost::reference_wrapper<G3D::Vector3>,boost::reference_wrapper<G3D::Vector3>,boost::_bi::value<RBX::PartInstance*>>>>(
        const RBX::Instance *this,
        const boost::_bi::bind_t<void,void (*)(boost::shared_ptr<RBX::Instance>,const G3D::CoordinateFrame &,const G3D::Vector3 &,const G3D::Vector3 &,const RBX::PartInstance *),boost::_bi::list5<boost::arg<1>,boost::reference_wrapper<const G3D::CoordinateFrame>,boost::reference_wrapper<G3D::Vector3>,boost::reference_wrapper<G3D::Vector3>,boost::_bi::value<RBX::PartInstance *> > > *func)
{
  void (*v2)(boost::shared_ptr<RBX::Instance>, const G3D::CoordinateFrame *, const G3D::Vector3 *, const G3D::Vector3 *, const RBX::PartInstance *); // rax
  int v3; // r8d
  void (**px)(boost::shared_ptr<RBX::Instance>, const G3D::CoordinateFrame *, const G3D::Vector3 *, const G3D::Vector3 *, const RBX::PartInstance *); // rax
  boost::detail::sp_counted_base *pi; // r14
  void (*v6)(boost::shared_ptr<RBX::Instance>, const G3D::CoordinateFrame *, const G3D::Vector3 *, const G3D::Vector3 *, const RBX::PartInstance *); // rbx
  void (*v7)(boost::shared_ptr<RBX::Instance>, const G3D::CoordinateFrame *, const G3D::Vector3 *, const G3D::Vector3 *, const RBX::PartInstance *); // rbp
  void (*v8)(boost::shared_ptr<RBX::Instance>, const G3D::CoordinateFrame *, const G3D::Vector3 *, const G3D::Vector3 *, const RBX::PartInstance *); // [rsp+0h] [rbp-38h] BYREF

  v8 = v2;
  px = (void (**)(boost::shared_ptr<RBX::Instance>, const G3D::CoordinateFrame *, const G3D::Vector3 *, const G3D::Vector3 *, const RBX::PartInstance *))this->children.object.px;
  if ( px )
  {
    pi = this->children.object.pn.pi_;
    if ( pi )
      _InterlockedAdd(&pi->use_count_, 1u);
    v6 = *px;
    v7 = px[1];
    if ( *px != v7 )
    {
      do
      {
        v8 = v6;
        boost::_bi::list5<boost::arg<1>,boost::reference_wrapper<G3D::CoordinateFrame const>,boost::reference_wrapper<G3D::Vector3>,boost::reference_wrapper<G3D::Vector3>,boost::_bi::value<RBX::PartInstance *>>::operator()<void (*)(boost::shared_ptr<RBX::Instance>,G3D::CoordinateFrame const&,G3D::Vector3 const&,G3D::Vector3 const&,RBX::PartInstance const*),boost::_bi::list1<boost::shared_ptr<RBX::Instance> const&>>(
          &func->l_,
          (boost::_bi::type<void>)func,
          &v8,
          0,
          v3);
        RBX::Instance::visitDescendants<boost::_bi::bind_t<void,void (*)(boost::shared_ptr<RBX::Instance>,G3D::CoordinateFrame const&,G3D::Vector3 const&,G3D::Vector3 const&,RBX::PartInstance const*),boost::_bi::list5<boost::arg<1>,boost::reference_wrapper<G3D::CoordinateFrame const>,boost::reference_wrapper<G3D::Vector3>,boost::reference_wrapper<G3D::Vector3>,boost::_bi::value<RBX::PartInstance*>>>>(
          *(const RBX::Instance **)v6,
          func);
        v6 = (void (*)(boost::shared_ptr<RBX::Instance>, const G3D::CoordinateFrame *, const G3D::Vector3 *, const G3D::Vector3 *, const RBX::PartInstance *))((char *)v6 + 16);
      }
      while ( v7 != v6 );
    }
    if ( pi && !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
}


// Address: 0x18fcc20 | Name: _ZNK3RBX8Instance16visitDescendantsIN5boost3_bi6bind_tIvPFvNS2_10shared_ptrIS0_EEPPNS_12PartInstanceEPfENS3_5list3INS2_3argILi1EEENS3_5valueIS9_EENSG_ISA_EEEEEEEEvRKT_
void __fastcall RBX::Instance::visitDescendants<boost::_bi::bind_t<void,void (*)(boost::shared_ptr<RBX::Instance>,RBX::PartInstance **,float *),boost::_bi::list3<boost::arg<1>,boost::_bi::value<RBX::PartInstance **>,boost::_bi::value<float *>>>>(
        const RBX::Instance *this,
        const boost::_bi::bind_t<void,void (*)(boost::shared_ptr<RBX::Instance>,RBX::PartInstance **,float *),boost::_bi::list3<boost::arg<1>,boost::_bi::value<RBX::PartInstance **>,boost::_bi::value<float *> > > *func)
{
  void (*v2)(boost::shared_ptr<RBX::Instance>, RBX::PartInstance **, float *); // rax
  int v3; // r8d
  void (**px)(boost::shared_ptr<RBX::Instance>, RBX::PartInstance **, float *); // rax
  boost::detail::sp_counted_base *pi; // r14
  void (*v6)(boost::shared_ptr<RBX::Instance>, RBX::PartInstance **, float *); // rbx
  void (*v7)(boost::shared_ptr<RBX::Instance>, RBX::PartInstance **, float *); // rbp
  void (*v8)(boost::shared_ptr<RBX::Instance>, RBX::PartInstance **, float *); // [rsp+0h] [rbp-38h] BYREF

  v8 = v2;
  px = (void (**)(boost::shared_ptr<RBX::Instance>, RBX::PartInstance **, float *))this->children.object.px;
  if ( px )
  {
    pi = this->children.object.pn.pi_;
    if ( pi )
      _InterlockedAdd(&pi->use_count_, 1u);
    v6 = *px;
    v7 = px[1];
    if ( *px != v7 )
    {
      do
      {
        v8 = v6;
        boost::_bi::list3<boost::arg<1>,boost::_bi::value<RBX::PartInstance **>,boost::_bi::value<float *>>::operator()<void (*)(boost::shared_ptr<RBX::Instance>,RBX::PartInstance **,float *),boost::_bi::list1<boost::shared_ptr<RBX::Instance> const&>>(
          &func->l_,
          (boost::_bi::type<void>)func,
          &v8,
          0,
          v3);
        RBX::Instance::visitDescendants<boost::_bi::bind_t<void,void (*)(boost::shared_ptr<RBX::Instance>,RBX::PartInstance **,float *),boost::_bi::list3<boost::arg<1>,boost::_bi::value<RBX::PartInstance **>,boost::_bi::value<float *>>>>(
          *(const RBX::Instance **)v6,
          func);
        v6 = (void (*)(boost::shared_ptr<RBX::Instance>, RBX::PartInstance **, float *))((char *)v6 + 16);
      }
      while ( v7 != v6 );
    }
    if ( pi && !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
}


// Address: 0x18fcd00 | Name: _ZNK3RBX8Instance16visitDescendantsIN5boost3_bi6bind_tIvPFvNS2_10shared_ptrIS0_EERNS_7ExtentsEENS3_5list2INS2_3argILi1EEENS2_17reference_wrapperIS7_EEEEEEEEvRKT_
void __fastcall RBX::Instance::visitDescendants<boost::_bi::bind_t<void,void (*)(boost::shared_ptr<RBX::Instance>,RBX::Extents &),boost::_bi::list2<boost::arg<1>,boost::reference_wrapper<RBX::Extents>>>>(
        const RBX::Instance *this,
        const boost::_bi::bind_t<void,void (*)(boost::shared_ptr<RBX::Instance>,RBX::Extents &),boost::_bi::list2<boost::arg<1>,boost::reference_wrapper<RBX::Extents> > > *func)
{
  void (*v2)(boost::shared_ptr<RBX::Instance>, RBX::Extents *); // rax
  int v3; // r8d
  void (**px)(boost::shared_ptr<RBX::Instance>, RBX::Extents *); // rax
  boost::detail::sp_counted_base *pi; // r14
  void (*v6)(boost::shared_ptr<RBX::Instance>, RBX::Extents *); // rbx
  void (*v7)(boost::shared_ptr<RBX::Instance>, RBX::Extents *); // rbp
  void (*v8)(boost::shared_ptr<RBX::Instance>, RBX::Extents *); // [rsp+0h] [rbp-38h] BYREF

  v8 = v2;
  px = (void (**)(boost::shared_ptr<RBX::Instance>, RBX::Extents *))this->children.object.px;
  if ( px )
  {
    pi = this->children.object.pn.pi_;
    if ( pi )
      _InterlockedAdd(&pi->use_count_, 1u);
    v6 = *px;
    v7 = px[1];
    if ( *px != v7 )
    {
      do
      {
        v8 = v6;
        boost::_bi::list2<boost::arg<1>,boost::reference_wrapper<RBX::Extents>>::operator()<void (*)(boost::shared_ptr<RBX::Instance>,RBX::Extents&),boost::_bi::list1<boost::shared_ptr<RBX::Instance> const&>>(
          &func->l_,
          (boost::_bi::type<void>)func,
          &v8,
          0,
          v3);
        RBX::Instance::visitDescendants<boost::_bi::bind_t<void,void (*)(boost::shared_ptr<RBX::Instance>,RBX::Extents &),boost::_bi::list2<boost::arg<1>,boost::reference_wrapper<RBX::Extents>>>>(
          *(const RBX::Instance **)v6,
          func);
        v6 = (void (*)(boost::shared_ptr<RBX::Instance>, RBX::Extents *))((char *)v6 + 16);
      }
      while ( v7 != v6 );
    }
    if ( pi && !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
}


// Address: 0x18fcde0 | Name: _ZNK3RBX8Instance16visitDescendantsIN5boost3_bi6bind_tIvPFvNS2_10shared_ptrIS0_EERNS_7ExtentsERKN3G3D15CoordinateFrameEENS3_5list3INS2_3argILi1EEENS2_17reference_wrapperIS7_EENSI_ISB_EEEEEEEEvRKT_
void __fastcall RBX::Instance::visitDescendants<boost::_bi::bind_t<void,void (*)(boost::shared_ptr<RBX::Instance>,RBX::Extents &,G3D::CoordinateFrame const&),boost::_bi::list3<boost::arg<1>,boost::reference_wrapper<RBX::Extents>,boost::reference_wrapper<G3D::CoordinateFrame const>>>>(
        const RBX::Instance *this,
        const boost::_bi::bind_t<void,void (*)(boost::shared_ptr<RBX::Instance>,RBX::Extents &,const G3D::CoordinateFrame &),boost::_bi::list3<boost::arg<1>,boost::reference_wrapper<RBX::Extents>,boost::reference_wrapper<const G3D::CoordinateFrame> > > *func)
{
  void (*v2)(boost::shared_ptr<RBX::Instance>, RBX::Extents *, const G3D::CoordinateFrame *); // rax
  int v3; // r8d
  void (**px)(boost::shared_ptr<RBX::Instance>, RBX::Extents *, const G3D::CoordinateFrame *); // rax
  boost::detail::sp_counted_base *pi; // r14
  void (*v6)(boost::shared_ptr<RBX::Instance>, RBX::Extents *, const G3D::CoordinateFrame *); // rbx
  void (*v7)(boost::shared_ptr<RBX::Instance>, RBX::Extents *, const G3D::CoordinateFrame *); // rbp
  void (*v8)(boost::shared_ptr<RBX::Instance>, RBX::Extents *, const G3D::CoordinateFrame *); // [rsp+0h] [rbp-38h] BYREF

  v8 = v2;
  px = (void (**)(boost::shared_ptr<RBX::Instance>, RBX::Extents *, const G3D::CoordinateFrame *))this->children.object.px;
  if ( px )
  {
    pi = this->children.object.pn.pi_;
    if ( pi )
      _InterlockedAdd(&pi->use_count_, 1u);
    v6 = *px;
    v7 = px[1];
    if ( *px != v7 )
    {
      do
      {
        v8 = v6;
        boost::_bi::list3<boost::arg<1>,boost::reference_wrapper<RBX::Extents>,boost::reference_wrapper<G3D::CoordinateFrame const>>::operator()<void (*)(boost::shared_ptr<RBX::Instance>,RBX::Extents&,G3D::CoordinateFrame const&),boost::_bi::list1<boost::shared_ptr<RBX::Instance> const&>>(
          &func->l_,
          (boost::_bi::type<void>)func,
          &v8,
          0,
          v3);
        RBX::Instance::visitDescendants<boost::_bi::bind_t<void,void (*)(boost::shared_ptr<RBX::Instance>,RBX::Extents &,G3D::CoordinateFrame const&),boost::_bi::list3<boost::arg<1>,boost::reference_wrapper<RBX::Extents>,boost::reference_wrapper<G3D::CoordinateFrame const>>>>(
          *(const RBX::Instance **)v6,
          func);
        v6 = (void (*)(boost::shared_ptr<RBX::Instance>, RBX::Extents *, const G3D::CoordinateFrame *))((char *)v6 + 16);
      }
      while ( v7 != v6 );
    }
    if ( pi && !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
}


// Address: 0x18fcec0 | Name: _ZNK3RBX8Instance16visitDescendantsIN5boost3_bi6bind_tIvPFvNS2_10shared_ptrIS0_EEPKN3G3D15CoordinateFrameEPKNS7_7Vector3EENS3_5list3INS2_3argILi1EEENS3_5valueIPS8_EENSJ_IPSB_EEEEEEEEvRKT_
void __fastcall RBX::Instance::visitDescendants<boost::_bi::bind_t<void,void (*)(boost::shared_ptr<RBX::Instance>,G3D::CoordinateFrame const*,G3D::Vector3 const*),boost::_bi::list3<boost::arg<1>,boost::_bi::value<G3D::CoordinateFrame*>,boost::_bi::value<G3D::Vector3*>>>>(
        const RBX::Instance *this,
        const boost::_bi::bind_t<void,void (*)(boost::shared_ptr<RBX::Instance>,const G3D::CoordinateFrame *,const G3D::Vector3 *),boost::_bi::list3<boost::arg<1>,boost::_bi::value<G3D::CoordinateFrame *>,boost::_bi::value<G3D::Vector3 *> > > *func)
{
  void (*v2)(boost::shared_ptr<RBX::Instance>, const G3D::CoordinateFrame *, const G3D::Vector3 *); // rax
  int v3; // r8d
  void (**px)(boost::shared_ptr<RBX::Instance>, const G3D::CoordinateFrame *, const G3D::Vector3 *); // rax
  boost::detail::sp_counted_base *pi; // r14
  void (*v6)(boost::shared_ptr<RBX::Instance>, const G3D::CoordinateFrame *, const G3D::Vector3 *); // rbx
  void (*v7)(boost::shared_ptr<RBX::Instance>, const G3D::CoordinateFrame *, const G3D::Vector3 *); // rbp
  void (*v8)(boost::shared_ptr<RBX::Instance>, const G3D::CoordinateFrame *, const G3D::Vector3 *); // [rsp+0h] [rbp-38h] BYREF

  v8 = v2;
  px = (void (**)(boost::shared_ptr<RBX::Instance>, const G3D::CoordinateFrame *, const G3D::Vector3 *))this->children.object.px;
  if ( px )
  {
    pi = this->children.object.pn.pi_;
    if ( pi )
      _InterlockedAdd(&pi->use_count_, 1u);
    v6 = *px;
    v7 = px[1];
    if ( *px != v7 )
    {
      do
      {
        v8 = v6;
        boost::_bi::list3<boost::arg<1>,boost::_bi::value<G3D::CoordinateFrame *>,boost::_bi::value<G3D::Vector3 *>>::operator()<void (*)(boost::shared_ptr<RBX::Instance>,G3D::CoordinateFrame const*,G3D::Vector3 const*),boost::_bi::list1<boost::shared_ptr<RBX::Instance> const&>>(
          &func->l_,
          (boost::_bi::type<void>)func,
          &v8,
          0,
          v3);
        RBX::Instance::visitDescendants<boost::_bi::bind_t<void,void (*)(boost::shared_ptr<RBX::Instance>,G3D::CoordinateFrame const*,G3D::Vector3 const*),boost::_bi::list3<boost::arg<1>,boost::_bi::value<G3D::CoordinateFrame*>,boost::_bi::value<G3D::Vector3*>>>>(
          *(const RBX::Instance **)v6,
          func);
        v6 = (void (*)(boost::shared_ptr<RBX::Instance>, const G3D::CoordinateFrame *, const G3D::Vector3 *))((char *)v6 + 16);
      }
      while ( v7 != v6 );
    }
    if ( pi && !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
}


// Address: 0x1923300 | Name: _ZN3RBX8Instance19ICombinedSignalDataD2Ev
void __fastcall RBX::Instance::ICombinedSignalData::~ICombinedSignalData(RBX::Instance::ICombinedSignalData *this)
{
  ;
}


// Address: 0x1925e60 | Name: _ZN3RBX8Instance23OutfitChangedSignalDataD0Ev
// Alternative name is 'j__ZdlPv_997'
// attributes: thunk
void __fastcall RBX::Instance::OutfitChangedSignalData::~OutfitChangedSignalData(
        RBX::Instance::OutfitChangedSignalData *this)
{
  operator delete(this);
}


// Address: 0x1945aa0 | Name: _ZNK3RBX8Instance13visitChildrenIN5boost3_bi6bind_tIvNS2_4_mfi3mf2IvNS_12PlatformImplINS_17BasicPartInstanceEEENS2_10shared_ptrIS0_EEPNS_7Motor6DEEENS3_5list3INS3_5valueIPS9_EENS2_3argILi1EEENSG_ISD_EEEEEEEEvRKT_
void __fastcall RBX::Instance::visitChildren<boost::_bi::bind_t<void,boost::_mfi::mf2<void,RBX::PlatformImpl<RBX::BasicPartInstance>,boost::shared_ptr<RBX::Instance>,RBX::Motor6D *>,boost::_bi::list3<boost::_bi::value<RBX::PlatformImpl<RBX::BasicPartInstance>*>,boost::arg<1>,boost::_bi::value<RBX::Motor6D *>>>>(
        const RBX::Instance *this,
        const boost::_bi::bind_t<void,boost::_mfi::mf2<void,RBX::PlatformImpl<RBX::BasicPartInstance>,boost::shared_ptr<RBX::Instance>,RBX::Motor6D *>,boost::_bi::list3<boost::_bi::value<RBX::PlatformImpl<RBX::BasicPartInstance> *>,boost::arg<1>,boost::_bi::value<RBX::Motor6D *> > >_0 *func)
{
  void (*v2)(RBX::PlatformImpl<RBX::BasicPartInstance> *, boost::shared_ptr<RBX::Instance>, RBX::Motor6D *); // rax
  int v3; // r8d
  void (**px)(RBX::PlatformImpl<RBX::BasicPartInstance> *, boost::shared_ptr<RBX::Instance>, RBX::Motor6D *); // rax
  boost::detail::sp_counted_base *pi; // r14
  void (*v6)(RBX::PlatformImpl<RBX::BasicPartInstance> *, boost::shared_ptr<RBX::Instance>, RBX::Motor6D *); // rbx
  void (*v7)(RBX::PlatformImpl<RBX::BasicPartInstance> *, boost::shared_ptr<RBX::Instance>, RBX::Motor6D *); // rbp
  boost::_mfi::mf2<void,RBX::PlatformImpl<RBX::BasicPartInstance>,boost::shared_ptr<RBX::Instance>,RBX::Motor6D *>_0 v8; // [rsp+0h] [rbp-38h] BYREF

  v8.f_ = v2;
  px = (void (**)(RBX::PlatformImpl<RBX::BasicPartInstance> *, boost::shared_ptr<RBX::Instance>, RBX::Motor6D *))this->children.object.px;
  if ( px )
  {
    pi = this->children.object.pn.pi_;
    if ( pi )
      _InterlockedAdd(&pi->use_count_, 1u);
    v6 = *px;
    v7 = px[1];
    if ( *px != v7 )
    {
      do
      {
        v8.f_ = v6;
        boost::_bi::list3<boost::_bi::value<RBX::PlatformImpl<RBX::BasicPartInstance> *>,boost::arg<1>,boost::_bi::value<RBX::Motor6D *>>::operator()<boost::_mfi::mf2<void,RBX::PlatformImpl<RBX::BasicPartInstance>,boost::shared_ptr<RBX::Instance>,RBX::Motor6D *>,boost::_bi::list1<boost::shared_ptr<RBX::Instance> const&>>(
          &func->l_,
          (boost::_bi::type<void>)func,
          &v8,
          0,
          v3);
        v6 = (void (*)(RBX::PlatformImpl<RBX::BasicPartInstance> *, boost::shared_ptr<RBX::Instance>, RBX::Motor6D *))((char *)v6 + 16);
      }
      while ( v7 != v6 );
    }
    if ( pi && !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
}


// Address: 0x1964810 | Name: _ZNK3RBX8Instance16visitDescendantsIPFvN5boost10shared_ptrIS0_EEEEEvRKT_
void __fastcall RBX::Instance::visitDescendants<void (*)(boost::shared_ptr<RBX::Instance>)>(
        const RBX::Instance *this,
        void (*const *func)(boost::shared_ptr<RBX::Instance>))
{
  __int64 *px; // rax
  boost::detail::sp_counted_base *pi; // r14
  __int64 v4; // rbx
  __int64 v5; // rbp
  void (*v6)(boost::shared_ptr<RBX::Instance>); // rax
  volatile signed __int32 *v7; // rcx
  volatile signed __int32 *v8; // r13
  const RBX::Instance *v9; // [rsp+8h] [rbp-40h] BYREF
  volatile signed __int32 *v10; // [rsp+10h] [rbp-38h]

  px = (__int64 *)this->children.object.px;
  if ( px )
  {
    pi = this->children.object.pn.pi_;
    if ( pi )
      _InterlockedAdd(&pi->use_count_, 1u);
    v4 = *px;
    v5 = px[1];
    if ( *px != v5 )
    {
      do
      {
        v6 = *func;
        v9 = *(const RBX::Instance **)v4;
        v7 = *(volatile signed __int32 **)(v4 + 8);
        v10 = v7;
        if ( v7 )
          _InterlockedAdd(v7 + 2, 1u);
        ((void (__fastcall *)(const RBX::Instance **))v6)(&v9);
        v8 = v10;
        if ( v10 )
        {
          if ( !_InterlockedSub(v10 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 16LL))(v8);
            if ( !_InterlockedSub(v8 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 24LL))(v8);
          }
        }
        RBX::Instance::visitDescendants<void (*)(boost::shared_ptr<RBX::Instance>)>(*(const RBX::Instance **)v4, func);
        v4 += 16;
      }
      while ( v4 != v5 );
    }
    if ( pi && !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
}


// Address: 0x1964980 | Name: _ZNK3RBX8Instance16visitDescendantsIN5boost3_bi6bind_tIvPFvNS2_10shared_ptrIS0_EERNSt3__13setIS6_NS7_4lessIS6_EENS7_9allocatorIS6_EEEEENS3_5list2INS2_3argILi1EEENS2_17reference_wrapperISD_EEEEEEEEvRKT_
void __fastcall RBX::Instance::visitDescendants<boost::_bi::bind_t<void,void (*)(boost::shared_ptr<RBX::Instance>,std::set<boost::shared_ptr<RBX::Instance>> &),boost::_bi::list2<boost::arg<1>,boost::reference_wrapper<std::set<boost::shared_ptr<RBX::Instance>>>>>>(
        const RBX::Instance *this,
        const boost::_bi::bind_t<void,void (*)(boost::shared_ptr<RBX::Instance>,std::set<boost::shared_ptr<RBX::Instance>> &),boost::_bi::list2<boost::arg<1>,boost::reference_wrapper<std::set<boost::shared_ptr<RBX::Instance>> > > > *func)
{
  void (*v2)(boost::shared_ptr<RBX::Instance>, std::set<boost::shared_ptr<RBX::Instance>> *); // rax
  int v3; // r8d
  void (**px)(boost::shared_ptr<RBX::Instance>, std::set<boost::shared_ptr<RBX::Instance>> *); // rax
  boost::detail::sp_counted_base *pi; // r14
  void (*v6)(boost::shared_ptr<RBX::Instance>, std::set<boost::shared_ptr<RBX::Instance>> *); // rbx
  void (*v7)(boost::shared_ptr<RBX::Instance>, std::set<boost::shared_ptr<RBX::Instance>> *); // rbp
  void (*v8)(boost::shared_ptr<RBX::Instance>, std::set<boost::shared_ptr<RBX::Instance>> *); // [rsp+0h] [rbp-38h] BYREF

  v8 = v2;
  px = (void (**)(boost::shared_ptr<RBX::Instance>, std::set<boost::shared_ptr<RBX::Instance>> *))this->children.object.px;
  if ( px )
  {
    pi = this->children.object.pn.pi_;
    if ( pi )
      _InterlockedAdd(&pi->use_count_, 1u);
    v6 = *px;
    v7 = px[1];
    if ( *px != v7 )
    {
      do
      {
        v8 = v6;
        boost::_bi::list2<boost::arg<1>,boost::reference_wrapper<std::set<boost::shared_ptr<RBX::Instance>>>>::operator()<void (*)(boost::shared_ptr<RBX::Instance>,std::set<boost::shared_ptr<RBX::Instance>>&),boost::_bi::list1<boost::shared_ptr<RBX::Instance> const&>>(
          &func->l_,
          (boost::_bi::type<void>)func,
          &v8,
          0,
          v3);
        RBX::Instance::visitDescendants<boost::_bi::bind_t<void,void (*)(boost::shared_ptr<RBX::Instance>,std::set<boost::shared_ptr<RBX::Instance>> &),boost::_bi::list2<boost::arg<1>,boost::reference_wrapper<std::set<boost::shared_ptr<RBX::Instance>>>>>>(
          *(const RBX::Instance **)v6,
          func);
        v6 = (void (*)(boost::shared_ptr<RBX::Instance>, std::set<boost::shared_ptr<RBX::Instance>> *))((char *)v6 + 16);
      }
      while ( v7 != v6 );
    }
    if ( pi && !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
}


// Address: 0x1a1e000 | Name: _ZNK3RBX8Instance16visitDescendantsIZNS_L27copyChildrenToPlayerScriptsEPS0_S2_E3$_2EEvRKT_
void __fastcall RBX::Instance::visitDescendants<RBX::copyChildrenToPlayerScripts(RBX::Instance*,RBX::Instance*)::$_2>(
        const RBX::Instance *this,
        const const struct __cppobj {std::map<boost::shared_ptr<RBX::Instance>,bool> *archivableStatus;} *func)
{
  __int64 *px; // rax
  const const struct __cppobj {std::map<boost::shared_ptr<RBX::Instance>,bool> *archivableStatus;} *v3; // rbp
  boost::detail::sp_counted_base *pi; // rcx
  __int64 v5; // r15
  const RBX::Instance *v6; // rdi
  volatile signed __int32 *v7; // rbx
  std::map<boost::shared_ptr<RBX::Instance>,bool> *archivableStatus; // rbp
  bool archivable; // cl
  void **p_left; // r14
  void **v11; // r12
  unsigned __int64 v12; // rax
  void **v13; // rax
  std::__tree_node_base<void *> *v14; // r13
  std::__tree_end_node<std::__tree_node_base<void *> *>::pointer left; // rax
  std::__tree_node_base<void *> *v16; // rsi
  bool v17; // [rsp+7h] [rbp-51h]
  volatile signed __int32 *v18; // [rsp+8h] [rbp-50h]
  __int64 v20; // [rsp+20h] [rbp-38h]

  px = (__int64 *)this->children.object.px;
  if ( px )
  {
    v3 = func;
    pi = this->children.object.pn.pi_;
    if ( pi )
      _InterlockedAdd(&pi->use_count_, 1u);
    v18 = (volatile signed __int32 *)pi;
    v5 = *px;
    v20 = px[1];
    if ( *px != v20 )
    {
      do
      {
        v6 = *(const RBX::Instance **)v5;
        v7 = *(volatile signed __int32 **)(v5 + 8);
        if ( v7 )
          _InterlockedAdd(v7 + 2, 1u);
        archivableStatus = v3->archivableStatus;
        archivable = v6->archivable;
        p_left = (void **)&archivableStatus->__tree_.__pair1_.__value_.__left_->__left_;
        if ( p_left )
        {
          v11 = (void **)&archivableStatus->__tree_.__pair1_.__value_.__left_;
          while ( 1 )
          {
            v12 = (unsigned __int64)p_left[5];
            if ( (unsigned __int64)v7 >= v12 )
            {
              if ( v12 >= (unsigned __int64)v7 )
                goto LABEL_18;
              v11 = p_left + 1;
              v13 = (void **)p_left[1];
              if ( !v13 )
                goto LABEL_18;
            }
            else
            {
              v13 = (void **)*p_left;
              v11 = p_left;
              if ( !*p_left )
                goto LABEL_17;
            }
            p_left = v13;
          }
        }
        p_left = (void **)&archivableStatus->__tree_.__pair1_.__value_.__left_;
LABEL_17:
        v11 = p_left;
LABEL_18:
        v14 = (std::__tree_node_base<void *> *)*v11;
        if ( !*v11 )
        {
          v17 = v6->archivable;
          v14 = (std::__tree_node_base<void *> *)operator new(0x38u);
          v14[1].__left_ = (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)v6;
          v14[1].__right_ = (std::__tree_node_base<void *>::pointer)v7;
          if ( v7 )
            _InterlockedAdd(v7 + 2, 1u);
          LOBYTE(v14[1].__parent_) = 0;
          *(_OWORD *)&v14->__left_ = 0;
          v14->__parent_ = (std::__tree_node_base<void *>::__parent_pointer)p_left;
          *v11 = v14;
          left = archivableStatus->__tree_.__begin_node_->__left_;
          if ( left )
          {
            archivableStatus->__tree_.__begin_node_ = left;
            v16 = (std::__tree_node_base<void *> *)*v11;
          }
          else
          {
            v16 = v14;
          }
          std::__tree_balance_after_insert<std::__tree_node_base<void *> *>(
            archivableStatus->__tree_.__pair1_.__value_.__left_,
            v16);
          ++archivableStatus->__tree_.__pair3_.__value_;
          archivable = v17;
        }
        LOBYTE(v14[1].__parent_) = archivable;
        (*((void (__fastcall **)(const RBX::Instance *, __int64))v6->_vptr$EventSource + 8))(v6, 1);
        if ( v7 )
        {
          if ( !_InterlockedSub(v7 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 16LL))(v7);
            if ( !_InterlockedSub(v7 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 24LL))(v7);
          }
        }
        v3 = func;
        RBX::Instance::visitDescendants<RBX::copyChildrenToPlayerScripts(RBX::Instance*,RBX::Instance*)::$_2>(
          *(const RBX::Instance **)v5,
          func);
        v5 += 16;
      }
      while ( v5 != v20 );
    }
    if ( v18 && !_InterlockedSub(v18 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v18 + 16LL))(v18);
      if ( !_InterlockedSub(v18 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v18 + 24LL))(v18);
    }
  }
}


// Address: 0x1a2d5f0 | Name: _ZN3RBX8Instance25findFirstDescendantOfTypeINS_23StandalonePluginScriptsEEEPT_v
RBX::StandalonePluginScripts *__fastcall RBX::Instance::findFirstDescendantOfType<RBX::StandalonePluginScripts>(
        RBX::Instance *this)
{
  RBX::StandalonePluginScripts ***px; // rax
  RBX::StandalonePluginScripts **v2; // rbx
  RBX::StandalonePluginScripts **v3; // r12
  RBX::StandalonePluginScripts *v4; // r14
  RBX::StandalonePluginScripts *v5; // r15
  const RBX::Reflection::ClassDescriptor *descriptor; // r13
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::StandalonePluginScripts *v8; // rax

  px = (RBX::StandalonePluginScripts ***)this->children.object.px;
  if ( !px )
    return 0;
  v2 = *px;
  v3 = px[1];
  v4 = 0;
  if ( *px != v3 )
  {
    while ( 1 )
    {
      v5 = *v2;
      if ( *v2 )
      {
        descriptor = v5->descriptor;
        DescriptorPtr = Class_getDescriptorPtr(0);
        if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
          break;
      }
      v8 = RBX::Instance::findFirstDescendantOfType<RBX::StandalonePluginScripts>(v5);
      if ( v8 )
        return v8;
      v2 += 2;
      if ( v3 == v2 )
        return v4;
    }
    return v5;
  }
  return v4;
}


// Address: 0x1a2d690 | Name: _ZNK3RBX8Instance16visitDescendantsIN5boost3_bi6bind_tIvPFvPNS_13ScriptContextENS2_10shared_ptrINS_6PluginEEENS7_IS0_EEENS3_5list3INS3_5valueIS6_EENSE_IS9_EENS2_3argILi1EEEEEEEEEvRKT_
void __fastcall RBX::Instance::visitDescendants<boost::_bi::bind_t<void,void (*)(RBX::ScriptContext *,boost::shared_ptr<RBX::Plugin>,boost::shared_ptr<RBX::Instance>),boost::_bi::list3<boost::_bi::value<RBX::ScriptContext *>,boost::_bi::value<boost::shared_ptr<RBX::Plugin>>,boost::arg<1>>>>(
        const RBX::Instance *this,
        const boost::_bi::bind_t<void,void (*)(RBX::ScriptContext *,boost::shared_ptr<RBX::Plugin>,boost::shared_ptr<RBX::Instance>),boost::_bi::list3<boost::_bi::value<RBX::ScriptContext *>,boost::_bi::value<boost::shared_ptr<RBX::Plugin> >,boost::arg<1> > > *func)
{
  void (*v2)(RBX::ScriptContext *, boost::shared_ptr<RBX::Plugin>, boost::shared_ptr<RBX::Instance>); // rax
  int v3; // r8d
  void (**px)(RBX::ScriptContext *, boost::shared_ptr<RBX::Plugin>, boost::shared_ptr<RBX::Instance>); // rax
  boost::detail::sp_counted_base *pi; // r14
  void (*v6)(RBX::ScriptContext *, boost::shared_ptr<RBX::Plugin>, boost::shared_ptr<RBX::Instance>); // rbx
  void (*v7)(RBX::ScriptContext *, boost::shared_ptr<RBX::Plugin>, boost::shared_ptr<RBX::Instance>); // rbp
  void (*v8)(RBX::ScriptContext *, boost::shared_ptr<RBX::Plugin>, boost::shared_ptr<RBX::Instance>); // [rsp+0h] [rbp-38h] BYREF

  v8 = v2;
  px = (void (**)(RBX::ScriptContext *, boost::shared_ptr<RBX::Plugin>, boost::shared_ptr<RBX::Instance>))this->children.object.px;
  if ( px )
  {
    pi = this->children.object.pn.pi_;
    if ( pi )
      _InterlockedAdd(&pi->use_count_, 1u);
    v6 = *px;
    v7 = px[1];
    if ( *px != v7 )
    {
      do
      {
        v8 = v6;
        boost::_bi::list3<boost::_bi::value<RBX::ScriptContext *>,boost::_bi::value<boost::shared_ptr<RBX::Plugin>>,boost::arg<1>>::operator()<void (*)(RBX::ScriptContext *,boost::shared_ptr<RBX::Plugin>,boost::shared_ptr<RBX::Instance>),boost::_bi::list1<boost::shared_ptr<RBX::Instance> const&>>(
          &func->l_,
          (boost::_bi::type<void>)func,
          &v8,
          0,
          v3);
        RBX::Instance::visitDescendants<boost::_bi::bind_t<void,void (*)(RBX::ScriptContext *,boost::shared_ptr<RBX::Plugin>,boost::shared_ptr<RBX::Instance>),boost::_bi::list3<boost::_bi::value<RBX::ScriptContext *>,boost::_bi::value<boost::shared_ptr<RBX::Plugin>>,boost::arg<1>>>>(
          *(const RBX::Instance **)v6,
          func);
        v6 = (void (*)(RBX::ScriptContext *, boost::shared_ptr<RBX::Plugin>, boost::shared_ptr<RBX::Instance>))((char *)v6 + 16);
      }
      while ( v7 != v6 );
    }
    if ( pi && !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
}


// Address: 0x1a81ef0 | Name: _ZNK3RBX8Instance16visitDescendantsIZNS_15ReplicatedFirst17startLocalScriptsEvE3$_1EEvRKT_
void __fastcall RBX::Instance::visitDescendants<RBX::ReplicatedFirst::startLocalScripts(void)::$_1>(
        const RBX::Instance *this,
        const const struct __cppobj {RBX::ReplicatedFirst *this;} *func)
{
  __int64 *px; // rax
  boost::detail::sp_counted_base *pi; // rcx
  __int64 v4; // rbp
  RBX::ReplicatedFirst *v5; // r13
  RBX::Instance *v6; // r12
  volatile signed __int32 *v7; // rbx
  const RBX::Reflection::ClassDescriptor *descriptor; // r14
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  volatile signed __int32 *v10; // [rsp+8h] [rbp-40h]
  __int64 v11; // [rsp+10h] [rbp-38h]

  px = (__int64 *)this->children.object.px;
  if ( px )
  {
    pi = this->children.object.pn.pi_;
    if ( pi )
      _InterlockedAdd(&pi->use_count_, 1u);
    v10 = (volatile signed __int32 *)pi;
    v4 = *px;
    v11 = px[1];
    if ( *px != v11 )
    {
      do
      {
        v5 = func->this;
        v6 = *(RBX::Instance **)v4;
        v7 = *(volatile signed __int32 **)(v4 + 8);
        if ( v7 )
          _InterlockedAdd(v7 + 2, 1u);
        if ( v6 )
        {
          descriptor = v6->descriptor;
          DescriptorPtr = Class_getDescriptorPtr(0);
          if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
          {
            if ( (*((unsigned __int8 (__fastcall **)(RBX::ReplicatedFirst *, RBX::Instance *))v5->_vptr$EventSource + 38))(
                   v5,
                   v6) )
            {
              RBX::BaseScript::restartScript((RBX::BaseScript *)v6);
            }
          }
        }
        if ( v7 )
        {
          if ( !_InterlockedSub(v7 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 16LL))(v7);
            if ( !_InterlockedSub(v7 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 24LL))(v7);
          }
        }
        RBX::Instance::visitDescendants<RBX::ReplicatedFirst::startLocalScripts(void)::$_1>(
          *(const RBX::Instance **)v4,
          func);
        v4 += 16;
      }
      while ( v4 != v11 );
    }
    if ( v10 && !_InterlockedSub(v10 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 16LL))(v10);
      if ( !_InterlockedSub(v10 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 24LL))(v10);
    }
  }
}


// Address: 0x1a8c510 | Name: _ZNK3RBX8Instance16visitDescendantsIZNS_9WorldRoot18findPartsInRegion3ENS_7Region3EN5boost10shared_ptrIKNSt3__16vectorINS5_IS0_EENS6_9allocatorIS8_EEEEEEibE3$_1EEvRKT_
void __fastcall RBX::Instance::visitDescendants<RBX::WorldRoot::findPartsInRegion3(RBX::Region3,boost::shared_ptr<std::vector<boost::shared_ptr<RBX::Instance>> const>,int,bool)::$_1>(
        const RBX::Instance *this,
        const const struct __cppobj {RBX::WorldRoot *this;boost::unordered::unordered_set<const RBX::Primitive *,boost::hash<const RBX::Primitive *>,std::equal_to<const RBX::Primitive *>,std::allocator<const RBX::Primitive *> > *ignorePrimitives;} *func)
{
  __int64 *px; // rax
  boost::detail::sp_counted_base *pi; // rcx
  __int64 v4; // rbx
  __int64 v5; // rbp
  const RBX::Instance *v6; // r14
  volatile signed __int32 *v7; // r13
  const RBX::Reflection::ClassDescriptor *descriptor; // r15
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  boost::unordered::unordered_set<const RBX::Primitive *,boost::hash<const RBX::Primitive *>,std::equal_to<const RBX::Primitive *>,std::allocator<const RBX::Primitive *> > *ignorePrimitives; // rdi
  volatile signed __int32 *v11; // [rsp+8h] [rbp-40h]
  RBX::Primitive *args[7]; // [rsp+10h] [rbp-38h] BYREF

  px = (__int64 *)this->children.object.px;
  if ( px )
  {
    pi = this->children.object.pn.pi_;
    if ( pi )
      _InterlockedAdd(&pi->use_count_, 1u);
    v11 = (volatile signed __int32 *)pi;
    v4 = *px;
    v5 = px[1];
    if ( *px != v5 )
    {
      do
      {
        v6 = *(const RBX::Instance **)v4;
        v7 = *(volatile signed __int32 **)(v4 + 8);
        if ( v7 )
          _InterlockedAdd(v7 + 2, 1u);
        if ( v6 )
        {
          descriptor = v6->descriptor;
          DescriptorPtr = Class_getDescriptorPtr(0);
          if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
          {
            ignorePrimitives = func->ignorePrimitives;
            args[0] = (RBX::Primitive *)v6[1].ancestryChangedSignal.head.px;
            boost::unordered::detail::table_impl<boost::unordered::detail::set<std::allocator<RBX::Primitive const*>,RBX::Primitive const*,boost::hash<RBX::Primitive const*>,std::equal_to<RBX::Primitive const*>>>::emplace_impl<RBX::Primitive const*>(
              &ignorePrimitives->table_,
              args,
              args);
          }
        }
        if ( v7 )
        {
          if ( !_InterlockedSub(v7 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 16LL))(v7);
            if ( !_InterlockedSub(v7 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 24LL))(v7);
          }
        }
        RBX::Instance::visitDescendants<RBX::WorldRoot::findPartsInRegion3(RBX::Region3,boost::shared_ptr<std::vector<boost::shared_ptr<RBX::Instance>> const>,int,bool)::$_1>(
          *(const RBX::Instance **)v4,
          func);
        v4 += 16;
      }
      while ( v4 != v5 );
    }
    if ( v11 && !_InterlockedSub(v11 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 16LL))(v11);
      if ( !_InterlockedSub(v11 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 24LL))(v11);
    }
  }
}


// Address: 0x1aab060 | Name: _ZNK3RBX8Instance13visitChildrenIN5boost3_bi6bind_tIvNS2_4_mfi3mf2IvNS_8SeatImplINS_17BasicPartInstanceEEENS2_10shared_ptrIS0_EEPNS_4WeldEEENS3_5list3INS3_5valueIPS9_EENS2_3argILi1EEENSG_ISD_EEEEEEEEvRKT_
void __fastcall RBX::Instance::visitChildren<boost::_bi::bind_t<void,boost::_mfi::mf2<void,RBX::SeatImpl<RBX::BasicPartInstance>,boost::shared_ptr<RBX::Instance>,RBX::Weld *>,boost::_bi::list3<boost::_bi::value<RBX::SeatImpl<RBX::BasicPartInstance>*>,boost::arg<1>,boost::_bi::value<RBX::Weld *>>>>(
        const RBX::Instance *this,
        const boost::_bi::bind_t<void,boost::_mfi::mf2<void,RBX::SeatImpl<RBX::BasicPartInstance>,boost::shared_ptr<RBX::Instance>,RBX::Weld *>,boost::_bi::list3<boost::_bi::value<RBX::SeatImpl<RBX::BasicPartInstance> *>,boost::arg<1>,boost::_bi::value<RBX::Weld *> > > *func)
{
  void (*v2)(RBX::SeatImpl<RBX::BasicPartInstance> *, boost::shared_ptr<RBX::Instance>, RBX::Weld *); // rax
  int v3; // r8d
  void (**px)(RBX::SeatImpl<RBX::BasicPartInstance> *, boost::shared_ptr<RBX::Instance>, RBX::Weld *); // rax
  boost::detail::sp_counted_base *pi; // r14
  void (*v6)(RBX::SeatImpl<RBX::BasicPartInstance> *, boost::shared_ptr<RBX::Instance>, RBX::Weld *); // rbx
  void (*v7)(RBX::SeatImpl<RBX::BasicPartInstance> *, boost::shared_ptr<RBX::Instance>, RBX::Weld *); // rbp
  boost::_mfi::mf2<void,RBX::SeatImpl<RBX::BasicPartInstance>,boost::shared_ptr<RBX::Instance>,RBX::Weld *> v8; // [rsp+0h] [rbp-38h] BYREF

  v8.f_ = v2;
  px = (void (**)(RBX::SeatImpl<RBX::BasicPartInstance> *, boost::shared_ptr<RBX::Instance>, RBX::Weld *))this->children.object.px;
  if ( px )
  {
    pi = this->children.object.pn.pi_;
    if ( pi )
      _InterlockedAdd(&pi->use_count_, 1u);
    v6 = *px;
    v7 = px[1];
    if ( *px != v7 )
    {
      do
      {
        v8.f_ = v6;
        boost::_bi::list3<boost::_bi::value<RBX::SeatImpl<RBX::BasicPartInstance> *>,boost::arg<1>,boost::_bi::value<RBX::Weld *>>::operator()<boost::_mfi::mf2<void,RBX::SeatImpl<RBX::BasicPartInstance>,boost::shared_ptr<RBX::Instance>,RBX::Weld *>,boost::_bi::list1<boost::shared_ptr<RBX::Instance> const&>>(
          &func->l_,
          (boost::_bi::type<void>)func,
          &v8,
          0,
          v3);
        v6 = (void (*)(RBX::SeatImpl<RBX::BasicPartInstance> *, boost::shared_ptr<RBX::Instance>, RBX::Weld *))((char *)v6 + 16);
      }
      while ( v7 != v6 );
    }
    if ( pi && !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
}


// Address: 0x1adfbc0 | Name: _ZNK3RBX8Instance16visitDescendantsIZNS_20StarterPlayerService17onServiceProviderEPNS_15ServiceProviderES4_E3$_0EEvRKT_
void __fastcall RBX::Instance::visitDescendants<RBX::StarterPlayerService::onServiceProvider(RBX::ServiceProvider *,RBX::ServiceProvider *)::$_0>(
        const RBX::Instance *this,
        const const struct __cppobj {RBX::StarterPlayerService *this;} *func)
{
  unsigned __int64 v2; // rdx
  double v3; // xmm0_8
  float v4; // xmm1_4
  __int64 *px; // rax
  boost::detail::sp_counted_base *pi; // r14
  __int64 v7; // rbx
  __int64 v8; // rbp
  RBX::StarterPlayerService *v9; // rdi
  boost::detail::sp_counted_base *v10; // r13
  boost::shared_ptr<RBX::Instance> instance; // [rsp+8h] [rbp-40h] BYREF

  px = (__int64 *)this->children.object.px;
  if ( px )
  {
    pi = this->children.object.pn.pi_;
    if ( pi )
      _InterlockedAdd(&pi->use_count_, 1u);
    v7 = *px;
    v8 = px[1];
    if ( *px != v8 )
    {
      do
      {
        v9 = func->this;
        instance.px = *(boost::shared_ptr<RBX::Instance>::element_type **)v7;
        v10 = *(boost::detail::sp_counted_base **)(v7 + 8);
        instance.pn.pi_ = v10;
        if ( v10 )
          _InterlockedAdd(&v10->use_count_, 1u);
        RBX::StarterPlayerService::setupPlayer(v9, (boost::shared_ptr<RBX::Instance>)__PAIR128__(v2, &instance), v3, v4);
        if ( v10 )
        {
          if ( !_InterlockedSub(&v10->use_count_, 1u) )
          {
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v10->_vptr$sp_counted_base + 2))(v10);
            if ( !_InterlockedSub(&v10->weak_count_, 1u) )
              (*((void (__fastcall **)(boost::detail::sp_counted_base *))v10->_vptr$sp_counted_base + 3))(v10);
          }
        }
        RBX::Instance::visitDescendants<RBX::StarterPlayerService::onServiceProvider(RBX::ServiceProvider *,RBX::ServiceProvider *)::$_0>(
          *(const RBX::Instance **)v7,
          func);
        v7 += 16;
      }
      while ( v7 != v8 );
    }
    if ( pi && !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
}


// Address: 0x1ae2360 | Name: _ZN3RBX8Instance20findFirstChildOfTypeERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
RBX::Instance *__fastcall RBX::Instance::findFirstChildOfType(RBX::Instance *this, const std::string *className)
{
  RBX::Instance ***px; // rax
  RBX::Instance **v3; // rbp
  RBX::Instance **v4; // r12
  char *v6; // r13
  RBX::Instance *v7; // r14
  unsigned __int8 *v8; // rax
  size_t v9; // rdx
  unsigned __int64 v10; // rdi
  const void *v11; // rsi
  __int64 v12; // rdx

  px = (RBX::Instance ***)this->children.object.px;
  if ( px )
  {
    v3 = *px;
    v4 = px[1];
    if ( *px != v4 )
    {
      v6 = (char *)className + 1;
      v7 = 0;
      while ( 1 )
      {
        v8 = (unsigned __int8 *)(*((__int64 (__fastcall **)(RBX::Instance *))(*v3)->_vptr$EventSource + 5))(*v3);
        v9 = (unsigned __int64)*v8 >> 1;
        if ( (*v8 & 1) != 0 )
          v9 = *((_QWORD *)v8 + 1);
        v10 = *(unsigned __int8 *)className;
        if ( (v10 & 1) != 0 )
        {
          if ( v9 != *((_QWORD *)className + 1) )
            goto LABEL_20;
        }
        else if ( v9 != v10 >> 1 )
        {
          goto LABEL_20;
        }
        v11 = v6;
        if ( (v10 & 1) != 0 )
          v11 = (const void *)*((_QWORD *)className + 2);
        if ( (*v8 & 1) != 0 )
        {
          if ( !v9 || !memcmp(*((const void **)v8 + 2), v11, v9) )
            return *v3;
        }
        else
        {
          if ( !v9 )
            return *v3;
          v12 = 0;
          while ( v8[v12 + 1] == *((_BYTE *)v11 + v12) )
          {
            if ( (unsigned __int64)*v8 >> 1 == ++v12 )
              return *v3;
          }
        }
LABEL_20:
        v3 += 2;
        if ( v3 == v4 )
          return v7;
      }
    }
  }
  return 0;
}


// Address: 0x1b0cdd0 | Name: _ZNK3RBX8Instance16visitDescendantsIZNS_29getAllPackageLinksInDataModelEPNS_9DataModelEE3$_0EEvRKT_
void __fastcall RBX::Instance::visitDescendants<RBX::getAllPackageLinksInDataModel(RBX::DataModel *)::$_0>(
        const RBX::Instance *this,
        const const struct __cppobj {RBX::SharedPackageLinkVector currentPackageLinks;} *func)
{
  __int64 *px; // rax
  boost::detail::sp_counted_base *pi; // rcx
  __int64 v4; // r14
  __int64 v5; // r12
  const RBX::Instance *v6; // rdi
  boost::detail::sp_counted_base *v7; // rbx
  void *v8; // rax
  std::vector<boost::shared_ptr<RBX::PackageLink>> *v9; // rdi
  _QWORD *v10; // rcx
  boost::detail::sp_counted_base *v11; // rax
  boost::detail::sp_counted_base *v12; // rbp
  volatile signed __int32 *v13; // [rsp+8h] [rbp-50h]
  boost::shared_ptr<RBX::PackageLink> __x; // [rsp+10h] [rbp-48h] BYREF

  px = (__int64 *)this->children.object.px;
  if ( px )
  {
    pi = this->children.object.pn.pi_;
    if ( pi )
      _InterlockedAdd(&pi->use_count_, 1u);
    v13 = (volatile signed __int32 *)pi;
    v4 = *px;
    v5 = px[1];
    if ( *px != v5 )
    {
      do
      {
        v6 = *(const RBX::Instance **)v4;
        v7 = *(boost::detail::sp_counted_base **)(v4 + 8);
        if ( v7 )
          _InterlockedAdd(&v7->use_count_, 1u);
        if ( v6
          && (v8 = __dynamic_cast(
                     v6,
                     (const struct __class_type_info *)&`typeinfo for'RBX::Instance,
                     (const struct __class_type_info *)&`typeinfo for'RBX::PackageLink,
                     0)) != 0 )
        {
          __x.px = v8;
          __x.pn.pi_ = v7;
          if ( v7 )
            _InterlockedAdd(&v7->use_count_, 1u);
          v9 = (std::vector<boost::shared_ptr<RBX::PackageLink>> *)func->currentPackageLinks.px;
          v10 = (_QWORD *)*((_QWORD *)func->currentPackageLinks.px + 1);
          if ( v10 == *((_QWORD **)func->currentPackageLinks.px + 2) )
          {
            std::vector<boost::shared_ptr<RBX::PackageLink>>::__push_back_slow_path<boost::shared_ptr<RBX::PackageLink> const&>(
              v9,
              &__x);
          }
          else
          {
            *v10 = v8;
            v11 = __x.pn.pi_;
            v10[1] = __x.pn.pi_;
            if ( v11 )
            {
              _InterlockedAdd(&v11->use_count_, 1u);
              v10 = (_QWORD *)*((_QWORD *)v9 + 1);
            }
            *((_QWORD *)v9 + 1) = v10 + 2;
          }
        }
        else
        {
          __x = 0;
        }
        v12 = __x.pn.pi_;
        if ( __x.pn.pi_ )
        {
          if ( !_InterlockedSub(&__x.pn.pi_->use_count_, 1u) )
          {
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v12->_vptr$sp_counted_base + 2))(v12);
            if ( !_InterlockedSub(&v12->weak_count_, 1u) )
              (*((void (__fastcall **)(boost::detail::sp_counted_base *))v12->_vptr$sp_counted_base + 3))(v12);
          }
        }
        if ( v7 )
        {
          if ( !_InterlockedSub(&v7->use_count_, 1u) )
          {
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v7->_vptr$sp_counted_base + 2))(v7);
            if ( !_InterlockedSub(&v7->weak_count_, 1u) )
              (*((void (__fastcall **)(boost::detail::sp_counted_base *))v7->_vptr$sp_counted_base + 3))(v7);
          }
        }
        RBX::Instance::visitDescendants<RBX::getAllPackageLinksInDataModel(RBX::DataModel *)::$_0>(
          *(const RBX::Instance **)v4,
          func);
        v4 += 16;
      }
      while ( v4 != v5 );
    }
    if ( v13 && !_InterlockedSub(v13 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v13 + 16LL))(v13);
      if ( !_InterlockedSub(v13 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v13 + 24LL))(v13);
    }
  }
}


// Address: 0x1b0e970 | Name: _ZNK3RBX8Instance16visitDescendantsIZNS_31deleteLocalSymbolicLinkDataImplEPS0_RNSt3__113unordered_mapIPNS_11PackageLinkENS3_12basic_stringIcNS3_11char_traitsIcEENS3_9allocatorIcEEEENS3_4hashIS6_EENS3_8equal_toIS6_EENSA_INS3_4pairIKS6_SC_EEEEEEE3$_4EEvRKT_
void __fastcall RBX::Instance::visitDescendants<RBX::deleteLocalSymbolicLinkDataImpl(RBX::Instance*,std::unordered_map<RBX::PackageLink *,std::string> &)::$_4>(
        const RBX::Instance *this,
        const const struct __cppobj {RBX::PackageLinkManagement::PackageLinkSymbolicLinkMap *symbolicLinkMap;} *func)
{
  __int64 *px; // rax
  boost::detail::sp_counted_base *pi; // rcx
  __int64 v4; // r12
  __int64 v5; // r13
  const RBX::Instance *v6; // rdi
  volatile signed __int32 *v7; // rbx
  void *v8; // rax
  unsigned __int64 v9; // rbp
  unsigned __int64 v10; // r14
  __int64 v11; // rbp
  bool v12; // zf
  RBX::PackageLinkManagement::PackageLinkSymbolicLinkMap *symbolicLinkMap; // rbx
  char v14; // r10
  void *v15; // r14
  unsigned __int64 v16; // rdx
  unsigned __int64 v17; // rcx
  unsigned __int64 v18; // r13
  unsigned __int64 value; // r15
  std::__hash_table<std::__hash_value_type<RBX::PackageLink *,std::string >,std::__unordered_map_hasher<RBX::PackageLink *,std::__hash_value_type<RBX::PackageLink *,std::string >,std::hash<RBX::PackageLink *>,true>,std::__unordered_map_equal<RBX::PackageLink *,std::__hash_value_type<RBX::PackageLink *,std::string >,std::equal_to<RBX::PackageLink *>,true>,std::allocator<std::__hash_value_type<RBX::PackageLink *,std::string > > > *p_table; // r9
  unsigned __int64 v21; // r8
  std::__hash_node_base<std::__hash_node<std::__hash_value_type<RBX::PackageLink *,std::string >,void *> *> *v22; // rsi
  unsigned __int64 next; // rax
  char v24; // bl
  char *v25; // rbp
  __int64 v26; // rax
  std::__hash_table<std::__hash_value_type<RBX::PackageLink *,std::string >,std::__unordered_map_hasher<RBX::PackageLink *,std::__hash_value_type<RBX::PackageLink *,std::string >,std::hash<RBX::PackageLink *>,true>,std::__unordered_map_equal<RBX::PackageLink *,std::__hash_value_type<RBX::PackageLink *,std::string >,std::equal_to<RBX::PackageLink *>,true>,std::allocator<std::__hash_value_type<RBX::PackageLink *,std::string > > > *v27; // r14
  unsigned __int64 v28; // rax
  float v29; // xmm0_4
  float v30; // xmm2_4
  float v31; // xmm1_4
  _BOOL8 v32; // r14
  unsigned __int64 v33; // r14
  float v34; // xmm0_4
  std::__hash_table<std::__hash_value_type<RBX::PackageLink *,std::string >,std::__unordered_map_hasher<RBX::PackageLink *,std::__hash_value_type<RBX::PackageLink *,std::string >,std::hash<RBX::PackageLink *>,true>,std::__unordered_map_equal<RBX::PackageLink *,std::__hash_value_type<RBX::PackageLink *,std::string >,std::equal_to<RBX::PackageLink *>,true>,std::allocator<std::__hash_value_type<RBX::PackageLink *,std::string > > >::size_type v35; // rsi
  std::__hash_node_base<std::__hash_node<std::__hash_value_type<RBX::PackageLink *,std::string >,void *> *> **v36; // rcx
  std::__hash_node_base<std::__hash_node<std::__hash_value_type<RBX::PackageLink *,std::string >,void *> *> *v37; // rax
  unsigned __int64 v38; // rax
  volatile signed __int32 *v39; // rbx
  volatile signed __int32 *v40; // [rsp+8h] [rbp-A0h]
  __int128 v41; // [rsp+10h] [rbp-98h] BYREF
  void *ptr; // [rsp+20h] [rbp-88h]
  volatile signed __int32 *v43; // [rsp+30h] [rbp-78h]
  __int64 v44; // [rsp+38h] [rbp-70h]
  unsigned __int64 v45; // [rsp+40h] [rbp-68h]
  std::__hash_table<std::__hash_value_type<RBX::PackageLink *,std::string >,std::__unordered_map_hasher<RBX::PackageLink *,std::__hash_value_type<RBX::PackageLink *,std::string >,std::hash<RBX::PackageLink *>,true>,std::__unordered_map_equal<RBX::PackageLink *,std::__hash_value_type<RBX::PackageLink *,std::string >,std::equal_to<RBX::PackageLink *>,true>,std::allocator<std::__hash_value_type<RBX::PackageLink *,std::string > > > *v46; // [rsp+48h] [rbp-60h]
  unsigned __int64 v47; // [rsp+50h] [rbp-58h]
  struct __cppobj {RBX::PackageLinkManagement::PackageLinkSymbolicLinkMap *symbolicLinkMap;} *v48; // [rsp+58h] [rbp-50h]
  _QWORD v49[9]; // [rsp+60h] [rbp-48h]

  v48 = (struct __cppobj {RBX::PackageLinkManagement::PackageLinkSymbolicLinkMap *symbolicLinkMap;} *)func;
  v49[2] = __readfsqword(0x28u);
  px = (__int64 *)this->children.object.px;
  if ( px )
  {
    pi = this->children.object.pn.pi_;
    if ( pi )
      _InterlockedAdd(&pi->use_count_, 1u);
    v43 = (volatile signed __int32 *)pi;
    v4 = *px;
    v5 = px[1];
    if ( *px != v5 )
    {
      v44 = px[1];
      while ( 1 )
      {
        v6 = *(const RBX::Instance **)v4;
        v7 = *(volatile signed __int32 **)(v4 + 8);
        if ( v7 )
          _InterlockedAdd(v7 + 2, 1u);
        if ( v6 )
        {
          v8 = __dynamic_cast(
                 v6,
                 (const struct __class_type_info *)&`typeinfo for'RBX::Instance,
                 (const struct __class_type_info *)&`typeinfo for'RBX::PackageLink,
                 0);
          if ( v8 )
            break;
        }
        if ( v7 && !_InterlockedSub(v7 + 2, 1u) )
          goto LABEL_75;
LABEL_77:
        RBX::Instance::visitDescendants<RBX::deleteLocalSymbolicLinkDataImpl(RBX::Instance*,std::unordered_map<RBX::PackageLink *,std::string> &)::$_4>(
          *(const RBX::Instance **)v4,
          (const const struct __cppobj {RBX::PackageLinkManagement::PackageLinkSymbolicLinkMap *symbolicLinkMap;} *)v48);
        v4 += 16;
        if ( v4 == v5 )
          goto LABEL_78;
      }
      v9 = (unsigned __int64)v8;
      if ( v7 )
        _InterlockedAdd(v7 + 2, 1u);
      RBX::PackageLink::getSymbolicLink((RBX::PackageLink *)&v41, (__int64)v8);
      if ( (v41 & 1) != 0 )
      {
        v10 = v9;
        v11 = *((_QWORD *)&v41 + 1);
        operator delete(ptr);
        v12 = v11 == 0;
        v9 = v10;
        if ( v12 )
          goto LABEL_70;
      }
      else if ( (unsigned __int8)v41 < 2u )
      {
        goto LABEL_70;
      }
      v40 = v7;
      symbolicLinkMap = v48->symbolicLinkMap;
      RBX::PackageLink::getSymbolicLink((RBX::PackageLink *)&v41, v9);
      v14 = v41;
      v49[0] = *(_QWORD *)((char *)&v41 + 1);
      *(_QWORD *)((char *)v49 + 7) = *((_QWORD *)&v41 + 1);
      v15 = ptr;
      v41 = 0;
      ptr = 0;
      v16 = (0x9DDFEA08EB382D69LL * (HIDWORD(v9) ^ (8 * (v9 & 0x1FFFFFFF) + 8))) >> 47;
      v17 = 0x9DDFEA08EB382D69LL
          * (v16 ^ HIDWORD(v9) ^ (0x9DDFEA08EB382D69LL * (HIDWORD(v9) ^ (8 * (v9 & 0x1FFFFFFF) + 8))));
      v18 = 0x9DDFEA08EB382D69LL * (v17 ^ (v17 >> 47));
      value = symbolicLinkMap->__table_.__bucket_list_.__ptr_.__value_.__data_.__value_;
      p_table = &symbolicLinkMap->__table_;
      if ( value )
      {
        v21 = value - 1;
        if ( (value & (value - 1)) != 0 )
        {
          v17 = 0x9DDFEA08EB382D69LL
              * (v17
               ^ ((0x9DDFEA08EB382D69LL
                 * (v16 ^ HIDWORD(v9) ^ (0x9DDFEA08EB382D69LL * (HIDWORD(v9) ^ (8 * (v9 & 0x1FFFFFFF) + 8))))) >> 47));
          if ( v18 >= value )
            v17 = v18 % value;
        }
        else
        {
          v17 = v18 & v21;
        }
        v22 = symbolicLinkMap->__table_.__bucket_list_.__ptr_.__value_[v17];
        if ( v22 )
        {
          while ( 1 )
          {
            v22 = v22->__next_;
            if ( !v22 )
              break;
            next = (unsigned __int64)v22[1].__next_;
            if ( next != v18 )
            {
              if ( (value & v21) == 0 )
              {
                next &= v21;
LABEL_32:
                if ( next != v17 )
                  break;
                goto LABEL_33;
              }
              if ( next < value )
                goto LABEL_32;
              if ( next % value != v17 )
                break;
            }
LABEL_33:
            if ( v22[2].__next_ == (std::__hash_node_base<std::__hash_node<std::__hash_value_type<RBX::PackageLink *,std::string >,void *> *>::__next_pointer)v9 )
            {
              v5 = v44;
              if ( (v14 & 1) != 0 )
                operator delete(v15);
              goto LABEL_66;
            }
          }
        }
      }
      v45 = v17;
      v24 = v14;
      v46 = p_table;
      v47 = v9;
      v25 = (char *)operator new(0x30u);
      *((_QWORD *)v25 + 2) = v47;
      v25[24] = v24;
      v26 = v49[0];
      *((_QWORD *)v25 + 4) = *(_QWORD *)((char *)v49 + 7);
      *(_QWORD *)(v25 + 25) = v26;
      *((_QWORD *)v25 + 5) = v15;
      *(_QWORD *)((char *)v49 + 7) = 0;
      v49[0] = 0;
      *((_QWORD *)v25 + 1) = v18;
      *(_QWORD *)v25 = 0;
      v27 = v46;
      v28 = v46->__p2_.__value_ + 1;
      if ( (v28 & 0x8000000000000000LL) != 0LL )
        v29 = (float)(int)((v28 >> 1) | v28 & 1) + (float)(int)((v28 >> 1) | v28 & 1);
      else
        v29 = (float)(int)v28;
      if ( (value & 0x8000000000000000LL) != 0LL )
      {
        v30 = (float)(int)((value >> 1) | value & 1) + (float)(int)((value >> 1) | value & 1);
        v31 = v46->__p3_.__value_;
      }
      else
      {
        v30 = (float)(int)value;
        v31 = v46->__p3_.__value_;
        if ( !value )
          goto LABEL_45;
      }
      if ( v29 <= (float)(v30 * v31) )
      {
        v18 = v45;
        goto LABEL_56;
      }
LABEL_45:
      v32 = value < 3 || (value & (value - 1)) != 0;
      v33 = (2 * value) | v32;
      v34 = ceilf(v29 / v31);
      v35 = (unsigned int)(int)v34;
      if ( v34 >= 9.223372e18 )
        v35 = (unsigned int)(int)(float)(v34 - 9.223372e18) ^ 0x8000000000000000LL;
      if ( v33 >= v35 )
        v35 = v33;
      v27 = v46;
      std::__hash_table<std::__hash_value_type<RBX::PackageLink *,std::string>,std::__unordered_map_hasher<RBX::PackageLink *,std::__hash_value_type<RBX::PackageLink *,std::string>,std::hash<RBX::PackageLink *>,true>,std::__unordered_map_equal<RBX::PackageLink *,std::__hash_value_type<RBX::PackageLink *,std::string>,std::equal_to<RBX::PackageLink *>,true>,std::allocator<std::__hash_value_type<RBX::PackageLink *,std::string>>>::rehash(
        v46,
        v35);
      value = v27->__bucket_list_.__ptr_.__value_.__data_.__value_;
      if ( (value & (value - 1)) != 0 )
      {
        if ( v18 >= value )
          v18 %= value;
      }
      else
      {
        v18 &= value - 1;
      }
LABEL_56:
      v36 = v27->__bucket_list_.__ptr_.__value_;
      v37 = v27->__bucket_list_.__ptr_.__value_[v18];
      if ( v37 )
      {
        *(std::__hash_node_base<std::__hash_node<std::__hash_value_type<RBX::PackageLink *,std::string >,void *> *> *)v25 = (std::__hash_node_base<std::__hash_node<std::__hash_value_type<RBX::PackageLink *,std::string >,void *> *>)v37->__next_;
        v5 = v44;
      }
      else
      {
        *(_QWORD *)v25 = v27->__p1_.__value_.__next_;
        v27->__p1_.__value_.__next_ = (std::__hash_node_base<std::__hash_node<std::__hash_value_type<RBX::PackageLink *,std::string >,void *> *>::__next_pointer)v25;
        v36[v18] = &v27->__p1_.__value_;
        v5 = v44;
        if ( !*(_QWORD *)v25 )
          goto LABEL_65;
        v38 = *(_QWORD *)(*(_QWORD *)v25 + 8LL);
        if ( (value & (value - 1)) != 0 )
        {
          if ( v38 >= value )
            v38 %= value;
        }
        else
        {
          v38 &= value - 1;
        }
        v37 = (std::__hash_node_base<std::__hash_node<std::__hash_value_type<RBX::PackageLink *,std::string >,void *> *> *)&v27->__bucket_list_.__ptr_.__value_[v38];
      }
      v37->__next_ = (std::__hash_node_base<std::__hash_node<std::__hash_value_type<RBX::PackageLink *,std::string >,void *> *>::__next_pointer)v25;
LABEL_65:
      ++v27->__p2_.__value_;
      v9 = v47;
LABEL_66:
      if ( (v41 & 1) != 0 )
        operator delete(ptr);
      v41 = 0;
      ptr = 0;
      v7 = v40;
      RBX::PackageLink::setSymbolicLink((RBX::PackageLink *)v9, (const std::string *)&v41);
      if ( (v41 & 1) != 0 )
        operator delete(ptr);
LABEL_70:
      if ( !v7 )
        goto LABEL_77;
      if ( !_InterlockedSub(v7 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 16LL))(v7);
        if ( !_InterlockedSub(v7 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 24LL))(v7);
      }
      if ( _InterlockedSub(v7 + 2, 1u) )
        goto LABEL_77;
LABEL_75:
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 16LL))(v7);
      if ( !_InterlockedSub(v7 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 24LL))(v7);
      goto LABEL_77;
    }
LABEL_78:
    v39 = v43;
    if ( v43 && !_InterlockedSub(v43 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v39 + 16LL))(v39);
      if ( !_InterlockedSub(v39 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v39 + 24LL))(v39);
    }
  }
}


// Address: 0x1b10fe0 | Name: _ZNK3RBX8Instance16visitDescendantsIZNS_21PackageLinkManagement23restoreSymbolicLinkDataEPS0_NSt3__113unordered_mapIPNS_11PackageLinkENS4_12basic_stringIcNS4_11char_traitsIcEENS4_9allocatorIcEEEENS4_4hashIS7_EENS4_8equal_toIS7_EENSB_INS4_4pairIKS7_SD_EEEEEEE3$_5EEvRKT_
void __fastcall RBX::Instance::visitDescendants<RBX::PackageLinkManagement::restoreSymbolicLinkData(RBX::Instance*,std::unordered_map<RBX::PackageLink *,std::string>)::$_5>(
        const RBX::Instance *this,
        const const struct __cppobj {RBX::PackageLinkManagement::PackageLinkSymbolicLinkMap symbolicLinkMap;} *func)
{
  __int64 *px; // rax
  boost::detail::sp_counted_base *pi; // rcx
  __int64 v5; // r14
  __int64 v6; // r12
  const RBX::Instance *v7; // rdi
  volatile signed __int32 *v8; // rbx
  RBX::PackageLink *v9; // rax
  RBX::PackageLink *v10; // r13
  unsigned __int64 value; // rdi
  unsigned __int64 v12; // rdx
  unsigned __int64 v13; // rcx
  unsigned __int64 v14; // r8
  unsigned __int64 v15; // rsi
  std::__hash_node_base<std::__hash_node<std::__hash_value_type<RBX::PackageLink *,std::string >,void *> *> *v16; // rax
  _QWORD *p_next; // rbp
  unsigned __int64 v18; // rax
  const std::string *v19; // rsi
  volatile signed __int32 *v20; // [rsp+8h] [rbp-40h]
  std::unordered_map<RBX::PackageLink *,std::string>::key_type __k; // [rsp+10h] [rbp-38h] BYREF

  px = (__int64 *)this->children.object.px;
  if ( !px )
    return;
  pi = this->children.object.pn.pi_;
  if ( pi )
    _InterlockedAdd(&pi->use_count_, 1u);
  v20 = (volatile signed __int32 *)pi;
  v5 = *px;
  v6 = px[1];
  if ( *px != v6 )
  {
    while ( 1 )
    {
      v7 = *(const RBX::Instance **)v5;
      v8 = *(volatile signed __int32 **)(v5 + 8);
      if ( v8 )
        _InterlockedAdd(v8 + 2, 1u);
      if ( v7 )
      {
        v9 = (RBX::PackageLink *)__dynamic_cast(
                                   v7,
                                   (const struct __class_type_info *)&`typeinfo for'RBX::Instance,
                                   (const struct __class_type_info *)&`typeinfo for'RBX::PackageLink,
                                   0);
        if ( v9 )
          break;
      }
      if ( v8 && !_InterlockedSub(v8 + 2, 1u) )
        goto LABEL_38;
LABEL_40:
      RBX::Instance::visitDescendants<RBX::PackageLinkManagement::restoreSymbolicLinkData(RBX::Instance*,std::unordered_map<RBX::PackageLink *,std::string>)::$_5>(
        *(const RBX::Instance **)v5,
        func);
      v5 += 16;
      if ( v5 == v6 )
        goto LABEL_41;
    }
    v10 = v9;
    if ( v8 )
      _InterlockedAdd(v8 + 2, 1u);
    value = func->symbolicLinkMap.__table_.__bucket_list_.__ptr_.__value_.__data_.__value_;
    if ( value )
    {
      v12 = 0x9DDFEA08EB382D69LL
          * (((0x9DDFEA08EB382D69LL * (((unsigned __int64)v9 >> 32) ^ (8LL * ((unsigned int)v9 & 0x1FFFFFFF) + 8))) >> 47)
           ^ ((unsigned __int64)v9 >> 32)
           ^ (0x9DDFEA08EB382D69LL * (((unsigned __int64)v9 >> 32) ^ (8LL * ((unsigned int)v9 & 0x1FFFFFFF) + 8))));
      v13 = 0x9DDFEA08EB382D69LL * (v12 ^ (v12 >> 47));
      v14 = value - 1;
      if ( (value & (value - 1)) != 0 )
      {
        v15 = 0x9DDFEA08EB382D69LL
            * (v12
             ^ ((0x9DDFEA08EB382D69LL
               * (((0x9DDFEA08EB382D69LL * (((unsigned __int64)v9 >> 32) ^ (8LL * ((unsigned int)v9 & 0x1FFFFFFF) + 8))) >> 47)
                ^ ((unsigned __int64)v9 >> 32)
                ^ (0x9DDFEA08EB382D69LL * (((unsigned __int64)v9 >> 32) ^ (8LL * ((unsigned int)v9 & 0x1FFFFFFF) + 8))))) >> 47));
        if ( v13 >= value )
          v15 = v13 % value;
      }
      else
      {
        v15 = v13 & v14;
      }
      v16 = func->symbolicLinkMap.__table_.__bucket_list_.__ptr_.__value_[v15];
      if ( v16 )
      {
        p_next = &v16->__next_->__next_;
        if ( v16->__next_ )
        {
          do
          {
            v18 = p_next[1];
            if ( v13 == v18 )
            {
              if ( (RBX::PackageLink *)p_next[2] == v10 )
              {
                __k = v10;
                v19 = std::unordered_map<RBX::PackageLink *,std::string>::at(&func->symbolicLinkMap, &__k);
                RBX::PackageLink::setSymbolicLink(v10, v19);
                break;
              }
            }
            else
            {
              if ( (value & v14) != 0 )
              {
                if ( v18 >= value )
                  v18 %= value;
              }
              else
              {
                v18 &= v14;
              }
              if ( v18 != v15 )
                break;
            }
            p_next = (_QWORD *)*p_next;
          }
          while ( p_next );
        }
      }
    }
    if ( !v8 )
      goto LABEL_40;
    if ( !_InterlockedSub(v8 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 16LL))(v8);
      if ( !_InterlockedSub(v8 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 24LL))(v8);
    }
    if ( _InterlockedSub(v8 + 2, 1u) )
      goto LABEL_40;
LABEL_38:
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 16LL))(v8);
    if ( !_InterlockedSub(v8 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 24LL))(v8);
    goto LABEL_40;
  }
LABEL_41:
  if ( v20 && !_InterlockedSub(v20 + 2, 1u) )
  {
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v20 + 16LL))(v20);
    if ( !_InterlockedSub(v20 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v20 + 24LL))(v20);
  }
}


// Address: 0x1b14c70 | Name: _ZNK3RBX8Instance22findFirstInDescendantsERKNSt3__18functionIFbN5boost10shared_ptrIS0_EEEEE
bool __fastcall RBX::Instance::findFirstInDescendants(
        const RBX::Instance *this,
        const std::function<bool (boost::shared_ptr<RBX::Instance>)> *func)
{
  __int64 *px; // rax
  __int64 v3; // rbx
  __int64 v4; // r13
  volatile signed __int32 *v5; // rax
  std::function<bool (boost::shared_ptr<RBX::Instance>)>::__base *f; // rdi
  char v7; // r12
  volatile signed __int32 *v8; // rbp
  bool v9; // bp
  _QWORD *exception; // rax
  const RBX::Instance *v12; // [rsp+8h] [rbp-40h] BYREF
  volatile signed __int32 *v13; // [rsp+10h] [rbp-38h]

  px = (__int64 *)this->children.object.px;
  if ( !px )
    return 0;
  v3 = *px;
  v4 = px[1];
  if ( *px == v4 )
    return 0;
  while ( 1 )
  {
    v12 = *(const RBX::Instance **)v3;
    v5 = *(volatile signed __int32 **)(v3 + 8);
    v13 = v5;
    if ( v5 )
      _InterlockedAdd(v5 + 2, 1u);
    f = func->__f_;
    if ( !f )
    {
      exception = __cxa_allocate_exception(8u);
      *exception = off_28852C8;
      __cxa_throw(
        exception,
        (struct type_info *)&`typeinfo for'std::bad_function_call,
        (void (*)(void *))&std::exception::~exception);
    }
    v7 = (*((__int64 (__fastcall **)(std::function<bool (boost::shared_ptr<RBX::Instance>)>::__base *, const RBX::Instance **))f->_vptr$__base
          + 6))(
           f,
           &v12);
    v8 = v13;
    if ( v13 )
    {
      if ( !_InterlockedSub(v13 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 16LL))(v8);
        if ( !_InterlockedSub(v8 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 24LL))(v8);
      }
    }
    v9 = 1;
    if ( v7 || RBX::Instance::findFirstInDescendants(*(const RBX::Instance **)v3, func) )
      break;
    v3 += 16;
    if ( v3 == v4 )
      return 0;
  }
  return v9;
}


// Address: 0x1b2f4b0 | Name: _ZNK3RBX8Instance16visitDescendantsIZZNS_14PackageService13visitPackagesEN5boost8functionIFvNS3_10shared_ptrINS_11PackageLinkEEEEEENS_12DataModelJob8TaskTypeEENK4$_22clEPNS_9DataModelEEUlNS5_IS0_EEE_EEvRKT_
void __fastcall RBX::Instance::visitDescendants<RBX::PackageService::visitPackages(boost::function<void ()(boost::shared_ptr<RBX::PackageLink>)>,RBX::DataModelJob::TaskType)::$_22::operator() const(RBX::DataModel *)::{lambda(boost::shared_ptr<RBX::Instance>)#1}>(
        const RBX::Instance *this,
        const const struct __cppobj {boost::function<void (boost::shared_ptr<RBX::PackageLink>)> callback;} *func)
{
  __int64 *px; // rax
  boost::detail::sp_counted_base *pi; // rcx
  __int64 v4; // rbp
  __int64 v5; // r14
  RBX::Instance *v6; // r13
  boost::detail::sp_counted_base *v7; // r12
  const RBX::Reflection::ClassDescriptor *descriptor; // rbx
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  unsigned __int64 v10; // rdx
  boost::detail::sp_counted_base *v11; // r13
  volatile signed __int32 *v12; // [rsp+0h] [rbp-48h]
  boost::shared_ptr<RBX::PackageLink> a0; // [rsp+8h] [rbp-40h] BYREF

  px = (__int64 *)this->children.object.px;
  if ( !px )
    return;
  pi = this->children.object.pn.pi_;
  if ( pi )
    _InterlockedAdd(&pi->use_count_, 1u);
  v12 = (volatile signed __int32 *)pi;
  v4 = *px;
  v5 = px[1];
  if ( *px != v5 )
  {
    while ( 1 )
    {
      v6 = *(RBX::Instance **)v4;
      v7 = *(boost::detail::sp_counted_base **)(v4 + 8);
      if ( v7 )
        _InterlockedAdd(&v7->use_count_, 1u);
      if ( v6 )
      {
        descriptor = v6->descriptor;
        DescriptorPtr = Class_getDescriptorPtr(0);
        v10 = *((unsigned __int16 *)DescriptorPtr + 363);
        if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)v10 <= *((unsigned __int16 *)DescriptorPtr + 364) )
          break;
      }
      if ( v7 )
        goto LABEL_12;
LABEL_26:
      RBX::Instance::visitDescendants<RBX::PackageService::visitPackages(boost::function<void ()(boost::shared_ptr<RBX::PackageLink>)>,RBX::DataModelJob::TaskType)::$_22::operator() const(RBX::DataModel *)::{lambda(boost::shared_ptr<RBX::Instance>)#1}>(
        *(const RBX::Instance **)v4,
        func);
      v4 += 16;
      if ( v4 == v5 )
        goto LABEL_27;
    }
    if ( v7 )
    {
      _InterlockedAdd(&v7->use_count_, 1u);
      a0.px = v6;
      a0.pn.pi_ = v7;
      _InterlockedAdd(&v7->use_count_, 1u);
    }
    else
    {
      a0.px = v6;
      a0.pn.pi_ = 0;
    }
    boost::function1<void,boost::shared_ptr<RBX::PackageLink>>::operator()(
      &func->callback,
      (boost::shared_ptr<RBX::PackageLink>)__PAIR128__(v10, &a0));
    v11 = a0.pn.pi_;
    if ( a0.pn.pi_ )
    {
      if ( !_InterlockedSub(&a0.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v11->_vptr$sp_counted_base + 2))(v11);
        if ( !_InterlockedSub(&v11->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v11->_vptr$sp_counted_base + 3))(v11);
      }
    }
    if ( !v7 )
      goto LABEL_26;
    if ( !_InterlockedSub(&v7->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v7->_vptr$sp_counted_base + 2))(v7);
      if ( !_InterlockedSub(&v7->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v7->_vptr$sp_counted_base + 3))(v7);
    }
LABEL_12:
    if ( !_InterlockedSub(&v7->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v7->_vptr$sp_counted_base + 2))(v7);
      if ( !_InterlockedSub(&v7->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v7->_vptr$sp_counted_base + 3))(v7);
    }
    goto LABEL_26;
  }
LABEL_27:
  if ( v12 && !_InterlockedSub(v12 + 2, 1u) )
  {
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v12 + 16LL))(v12);
    if ( !_InterlockedSub(v12 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v12 + 24LL))(v12);
  }
}


// Address: 0x1b39e80 | Name: _ZNK3RBX8Instance16visitDescendantsIZN16PackageUtilities26getDescendantsPackageLinksEN5boost10shared_ptrIS0_EEE3$_4EEvRKT_
void __fastcall RBX::Instance::visitDescendants<PackageUtilities::getDescendantsPackageLinks(boost::shared_ptr<RBX::Instance>)::$_4>(
        const RBX::Instance *this,
        const const struct __cppobj {RBX::PackageLinks *packageLinks;} *func)
{
  __int64 *px; // rax
  boost::detail::sp_counted_base *pi; // rcx
  __int64 v4; // rbp
  __int64 v5; // r12
  RBX::Instance *v6; // rbx
  boost::detail::sp_counted_base *v7; // r13
  const RBX::Reflection::ClassDescriptor *descriptor; // r14
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::PackageLinks *packageLinks; // rdi
  RBX::Instance **v11; // rax
  boost::detail::sp_counted_base *v12; // rcx
  boost::detail::sp_counted_base *v13; // rbx
  volatile signed __int32 *v14; // [rsp+8h] [rbp-50h]
  boost::shared_ptr<RBX::PackageLink> __x; // [rsp+10h] [rbp-48h] BYREF

  px = (__int64 *)this->children.object.px;
  if ( px )
  {
    pi = this->children.object.pn.pi_;
    if ( pi )
      _InterlockedAdd(&pi->use_count_, 1u);
    v14 = (volatile signed __int32 *)pi;
    v4 = *px;
    v5 = px[1];
    if ( *px != v5 )
    {
      do
      {
        v6 = *(RBX::Instance **)v4;
        v7 = *(boost::detail::sp_counted_base **)(v4 + 8);
        if ( v7 )
          _InterlockedAdd(&v7->use_count_, 1u);
        if ( v6
          && (descriptor = v6->descriptor,
              DescriptorPtr = Class_getDescriptorPtr(0),
              *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364)) )
        {
          __x.px = v6;
          __x.pn.pi_ = v7;
          if ( v7 )
            _InterlockedAdd(&v7->use_count_, 1u);
          packageLinks = func->packageLinks;
          v11 = (RBX::Instance **)*((_QWORD *)func->packageLinks + 1);
          if ( v11 == *((RBX::Instance ***)func->packageLinks + 2) )
          {
            std::vector<boost::shared_ptr<RBX::PackageLink>>::__push_back_slow_path<boost::shared_ptr<RBX::PackageLink> const&>(
              packageLinks,
              &__x);
          }
          else
          {
            *v11 = v6;
            v12 = __x.pn.pi_;
            v11[1] = (RBX::Instance *)__x.pn.pi_;
            if ( v12 )
            {
              _InterlockedAdd(&v12->use_count_, 1u);
              v11 = (RBX::Instance **)*((_QWORD *)packageLinks + 1);
            }
            *((_QWORD *)packageLinks + 1) = v11 + 2;
          }
        }
        else
        {
          __x = 0;
        }
        v13 = __x.pn.pi_;
        if ( __x.pn.pi_ )
        {
          if ( !_InterlockedSub(&__x.pn.pi_->use_count_, 1u) )
          {
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v13->_vptr$sp_counted_base + 2))(v13);
            if ( !_InterlockedSub(&v13->weak_count_, 1u) )
              (*((void (__fastcall **)(boost::detail::sp_counted_base *))v13->_vptr$sp_counted_base + 3))(v13);
          }
        }
        if ( v7 )
        {
          if ( !_InterlockedSub(&v7->use_count_, 1u) )
          {
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v7->_vptr$sp_counted_base + 2))(v7);
            if ( !_InterlockedSub(&v7->weak_count_, 1u) )
              (*((void (__fastcall **)(boost::detail::sp_counted_base *))v7->_vptr$sp_counted_base + 3))(v7);
          }
        }
        RBX::Instance::visitDescendants<PackageUtilities::getDescendantsPackageLinks(boost::shared_ptr<RBX::Instance>)::$_4>(
          *(const RBX::Instance **)v4,
          func);
        v4 += 16;
      }
      while ( v4 != v5 );
    }
    if ( v14 && !_InterlockedSub(v14 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v14 + 16LL))(v14);
      if ( !_InterlockedSub(v14 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v14 + 24LL))(v14);
    }
  }
}


// Address: 0x1b45f00 | Name: _ZNK3RBX8Instance16visitDescendantsIN5boost3_bi6bind_tIvNS2_4_mfi3mf1IvNS_29RCCPackageModificationManagerENS2_10shared_ptrIS0_EEEENS3_5list2INS3_5valueIPS7_EENS2_3argILi1EEEEEEEEEvRKT_
void __fastcall RBX::Instance::visitDescendants<boost::_bi::bind_t<void,boost::_mfi::mf1<void,RBX::RCCPackageModificationManager,boost::shared_ptr<RBX::Instance>>,boost::_bi::list2<boost::_bi::value<RBX::RCCPackageModificationManager*>,boost::arg<1>>>>(
        const RBX::Instance *this,
        const boost::_bi::bind_t<void,boost::_mfi::mf1<void,RBX::RCCPackageModificationManager,boost::shared_ptr<RBX::Instance> >,boost::_bi::list2<boost::_bi::value<RBX::RCCPackageModificationManager *>,boost::arg<1> > > *func)
{
  void (*v2)(RBX::RCCPackageModificationManager *, boost::shared_ptr<RBX::Instance>); // rax
  int v3; // r8d
  void (**px)(RBX::RCCPackageModificationManager *, boost::shared_ptr<RBX::Instance>); // rax
  boost::detail::sp_counted_base *pi; // r14
  void (*v6)(RBX::RCCPackageModificationManager *, boost::shared_ptr<RBX::Instance>); // rbx
  void (*v7)(RBX::RCCPackageModificationManager *, boost::shared_ptr<RBX::Instance>); // rbp
  boost::_mfi::mf1<void,RBX::RCCPackageModificationManager,boost::shared_ptr<RBX::Instance> > v8; // [rsp+0h] [rbp-38h] BYREF

  v8.f_ = v2;
  px = (void (**)(RBX::RCCPackageModificationManager *, boost::shared_ptr<RBX::Instance>))this->children.object.px;
  if ( px )
  {
    pi = this->children.object.pn.pi_;
    if ( pi )
      _InterlockedAdd(&pi->use_count_, 1u);
    v6 = *px;
    v7 = px[1];
    if ( *px != v7 )
    {
      do
      {
        v8.f_ = v6;
        boost::_bi::list2<boost::_bi::value<RBX::RCCPackageModificationManager *>,boost::arg<1>>::operator()<boost::_mfi::mf1<void,RBX::RCCPackageModificationManager,boost::shared_ptr<RBX::Instance>>,boost::_bi::list1<boost::shared_ptr<RBX::Instance> const&>>(
          &func->l_,
          (boost::_bi::type<void>)func,
          &v8,
          0,
          v3);
        RBX::Instance::visitDescendants<boost::_bi::bind_t<void,boost::_mfi::mf1<void,RBX::RCCPackageModificationManager,boost::shared_ptr<RBX::Instance>>,boost::_bi::list2<boost::_bi::value<RBX::RCCPackageModificationManager*>,boost::arg<1>>>>(
          *(const RBX::Instance **)v6,
          func);
        v6 = (void (*)(RBX::RCCPackageModificationManager *, boost::shared_ptr<RBX::Instance>))((char *)v6 + 16);
      }
      while ( v7 != v6 );
    }
    if ( pi && !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
}


// Address: 0x1b716d0 | Name: _ZN3RBX8Instance24destroyDescendantsOfTypeINS_18LuaSourceContainerEEEvv
void __fastcall RBX::Instance::destroyDescendantsOfType<RBX::LuaSourceContainer>(RBX::Instance *this)
{
  const std::vector<boost::shared_ptr<RBX::Instance>> *px; // rsi
  boost::detail::sp_counted_base *pi; // rbx
  char *v3; // r14
  char *v4; // rbx
  __int64 v5; // r15
  unsigned __int64 v6; // r12
  __int64 v7; // rax
  __int64 v8; // rbx
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  unsigned int v10; // ecx
  volatile signed __int32 *v11; // r15
  void *v12; // rdi
  struct _Unwind_Exception *v13; // rax
  struct _Unwind_Exception *v14; // r14
  char *v15; // r15
  char *v16; // rbx
  volatile signed __int32 *v17; // r12
  void *v18; // rdi
  void *ptr; // [rsp+0h] [rbp-38h] BYREF
  char *v20; // [rsp+8h] [rbp-30h]

  px = (const std::vector<boost::shared_ptr<RBX::Instance>> *)this->children.object.px;
  if ( px )
  {
    pi = this->children.object.pn.pi_;
    if ( pi )
      _InterlockedAdd(&pi->use_count_, 1u);
    std::vector<boost::shared_ptr<RBX::Instance>>::vector((std::vector<boost::shared_ptr<RBX::Instance>> *)&ptr, px);
    if ( pi )
    {
      if ( !_InterlockedSub(&pi->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
        if ( !_InterlockedSub(&pi->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
      }
    }
    v3 = (char *)ptr;
    v4 = v20;
    if ( v20 != ptr )
    {
      v5 = 0;
      v6 = 0;
      do
      {
        v7 = *(_QWORD *)&v3[v5];
        if ( v7
          && (v8 = *(_QWORD *)(v7 + 24),
              DescriptorPtr = Class_getDescriptorPtr(0),
              v10 = *(unsigned __int16 *)(v8 + 726) - *((unsigned __int16 *)DescriptorPtr + 363),
              v3 = (char *)ptr,
              v4 = v20,
              v10 <= *((unsigned __int16 *)DescriptorPtr + 364)) )
        {
          if ( (v20 - (_BYTE *)ptr) >> 4 <= v6 )
            goto LABEL_29;
          (*(void (__fastcall **)(_QWORD))(**(_QWORD **)((char *)ptr + v5) + 88LL))(*(_QWORD *)((char *)ptr + v5));
        }
        else
        {
          if ( (v4 - v3) >> 4 <= v6 )
          {
            std::__vector_base_common<true>::__throw_out_of_range(&ptr);
LABEL_29:
            v13 = (struct _Unwind_Exception *)std::__vector_base_common<true>::__throw_out_of_range(&ptr);
            v14 = v13;
            v15 = (char *)ptr;
            if ( ptr )
            {
              v16 = v20;
              if ( v20 == ptr )
              {
                v18 = ptr;
              }
              else
              {
                do
                {
                  v17 = (volatile signed __int32 *)*((_QWORD *)v16 - 1);
                  if ( v17 )
                  {
                    if ( !_InterlockedSub(v17 + 2, 1u) )
                    {
                      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v17 + 16LL))(v17);
                      if ( !_InterlockedSub(v17 + 3, 1u) )
                        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v17 + 24LL))(v17);
                    }
                  }
                  v16 -= 16;
                }
                while ( v15 != v16 );
                v18 = ptr;
              }
              v20 = v15;
              operator delete(v18);
              _Unwind_Resume(v14);
            }
            _Unwind_Resume(v13);
          }
          RBX::Instance::destroyDescendantsOfType<RBX::LuaSourceContainer>(*(RBX::Instance **)&v3[v5]);
        }
        ++v6;
        v3 = (char *)ptr;
        v4 = v20;
        v5 += 16;
      }
      while ( v6 < (v20 - (_BYTE *)ptr) >> 4 );
    }
    if ( v3 )
    {
      if ( v4 == v3 )
      {
        v12 = v3;
      }
      else
      {
        do
        {
          v11 = (volatile signed __int32 *)*((_QWORD *)v4 - 1);
          if ( v11 && !_InterlockedSub(v11 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 16LL))(v11);
            if ( !_InterlockedSub(v11 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 24LL))(v11);
          }
          v4 -= 16;
        }
        while ( v3 != v4 );
        v12 = ptr;
      }
      v20 = v3;
      operator delete(v12);
    }
  }
}


// Address: 0x1be2c70 | Name: _ZNK3RBX8Instance13visitChildrenINS_10AnchorNodeEEEvRKT_
void __fastcall RBX::Instance::visitChildren<RBX::AnchorNode>(const RBX::Instance *this, const RBX::AnchorNode *func)
{
  __int64 *px; // rax
  boost::detail::sp_counted_base *pi; // rcx
  __int64 v4; // rbx
  __int64 v5; // rbp
  const RBX::Instance *v6; // r13
  volatile signed __int32 *v7; // r12
  const RBX::Reflection::ClassDescriptor *descriptor; // r14
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  volatile signed __int32 *v10; // [rsp+0h] [rbp-38h]

  px = (__int64 *)this->children.object.px;
  if ( px )
  {
    pi = this->children.object.pn.pi_;
    if ( pi )
      _InterlockedAdd(&pi->use_count_, 1u);
    v10 = (volatile signed __int32 *)pi;
    v4 = *px;
    v5 = px[1];
    if ( *px != v5 )
    {
      do
      {
        v6 = *(const RBX::Instance **)v4;
        v7 = *(volatile signed __int32 **)(v4 + 8);
        if ( v7 )
          _InterlockedAdd(v7 + 2, 1u);
        descriptor = v6->descriptor;
        DescriptorPtr = Class_getDescriptorPtr(0);
        if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
          (*((void (__fastcall **)(const RBX::Instance *, bool))v6->_vptr$EventSource + 70))(v6, func->set);
        else
          RBX::Instance::visitChildren<RBX::AnchorNode>(v6, func);
        if ( v7 )
        {
          if ( !_InterlockedSub(v7 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 16LL))(v7);
            if ( !_InterlockedSub(v7 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 24LL))(v7);
          }
        }
        v4 += 16;
      }
      while ( v4 != v5 );
    }
    if ( v10 && !_InterlockedSub(v10 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 16LL))(v10);
      if ( !_InterlockedSub(v10 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 24LL))(v10);
    }
  }
}


// Address: 0x1c2a930 | Name: _ZNK3RBX8Instance13visitChildrenIN5boost3_bi6bind_tIvNS2_4_mfi3mf2IvNS_8SeatImplINS_12PartInstanceEEENS2_10shared_ptrIS0_EEPNS_4WeldEEENS3_5list3INS3_5valueIPS9_EENS2_3argILi1EEENSG_ISD_EEEEEEEEvRKT_
void __fastcall RBX::Instance::visitChildren<boost::_bi::bind_t<void,boost::_mfi::mf2<void,RBX::SeatImpl<RBX::PartInstance>,boost::shared_ptr<RBX::Instance>,RBX::Weld *>,boost::_bi::list3<boost::_bi::value<RBX::SeatImpl<RBX::PartInstance>*>,boost::arg<1>,boost::_bi::value<RBX::Weld *>>>>(
        const RBX::Instance *this,
        const boost::_bi::bind_t<void,boost::_mfi::mf2<void,RBX::SeatImpl<RBX::PartInstance>,boost::shared_ptr<RBX::Instance>,RBX::Weld *>,boost::_bi::list3<boost::_bi::value<RBX::SeatImpl<RBX::PartInstance> *>,boost::arg<1>,boost::_bi::value<RBX::Weld *> > > *func)
{
  void (*v2)(RBX::SeatImpl<RBX::PartInstance> *, boost::shared_ptr<RBX::Instance>, RBX::Weld *); // rax
  int v3; // r8d
  void (**px)(RBX::SeatImpl<RBX::PartInstance> *, boost::shared_ptr<RBX::Instance>, RBX::Weld *); // rax
  boost::detail::sp_counted_base *pi; // r14
  void (*v6)(RBX::SeatImpl<RBX::PartInstance> *, boost::shared_ptr<RBX::Instance>, RBX::Weld *); // rbx
  void (*v7)(RBX::SeatImpl<RBX::PartInstance> *, boost::shared_ptr<RBX::Instance>, RBX::Weld *); // rbp
  boost::_mfi::mf2<void,RBX::SeatImpl<RBX::PartInstance>,boost::shared_ptr<RBX::Instance>,RBX::Weld *> v8; // [rsp+0h] [rbp-38h] BYREF

  v8.f_ = v2;
  px = (void (**)(RBX::SeatImpl<RBX::PartInstance> *, boost::shared_ptr<RBX::Instance>, RBX::Weld *))this->children.object.px;
  if ( px )
  {
    pi = this->children.object.pn.pi_;
    if ( pi )
      _InterlockedAdd(&pi->use_count_, 1u);
    v6 = *px;
    v7 = px[1];
    if ( *px != v7 )
    {
      do
      {
        v8.f_ = v6;
        boost::_bi::list3<boost::_bi::value<RBX::SeatImpl<RBX::PartInstance> *>,boost::arg<1>,boost::_bi::value<RBX::Weld *>>::operator()<boost::_mfi::mf2<void,RBX::SeatImpl<RBX::PartInstance>,boost::shared_ptr<RBX::Instance>,RBX::Weld *>,boost::_bi::list1<boost::shared_ptr<RBX::Instance> const&>>(
          &func->l_,
          (boost::_bi::type<void>)func,
          &v8,
          0,
          v3);
        v6 = (void (*)(RBX::SeatImpl<RBX::PartInstance> *, boost::shared_ptr<RBX::Instance>, RBX::Weld *))((char *)v6 + 16);
      }
      while ( v7 != v6 );
    }
    if ( pi && !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
}


// Address: 0x1c4e2a0 | Name: _ZNK3RBX8Instance13visitChildrenIN5boost3_bi6bind_tIvPFvNS2_10shared_ptrIS0_EEPKNS_6CameraEENS3_5list2INS2_3argILi1EEENS3_5valueIPS7_EEEEEEEEvRKT_
void __fastcall RBX::Instance::visitChildren<boost::_bi::bind_t<void,void (*)(boost::shared_ptr<RBX::Instance>,RBX::Camera const*),boost::_bi::list2<boost::arg<1>,boost::_bi::value<RBX::Camera*>>>>(
        const RBX::Instance *this,
        const boost::_bi::bind_t<void,void (*)(boost::shared_ptr<RBX::Instance>,const RBX::Camera *),boost::_bi::list2<boost::arg<1>,boost::_bi::value<RBX::Camera *> > > *func)
{
  void (*v2)(boost::shared_ptr<RBX::Instance>, const RBX::Camera *); // rax
  int v3; // r8d
  void (**px)(boost::shared_ptr<RBX::Instance>, const RBX::Camera *); // rax
  boost::detail::sp_counted_base *pi; // r14
  void (*v6)(boost::shared_ptr<RBX::Instance>, const RBX::Camera *); // rbx
  void (*v7)(boost::shared_ptr<RBX::Instance>, const RBX::Camera *); // rbp
  void (*v8)(boost::shared_ptr<RBX::Instance>, const RBX::Camera *); // [rsp+0h] [rbp-38h] BYREF

  v8 = v2;
  px = (void (**)(boost::shared_ptr<RBX::Instance>, const RBX::Camera *))this->children.object.px;
  if ( px )
  {
    pi = this->children.object.pn.pi_;
    if ( pi )
      _InterlockedAdd(&pi->use_count_, 1u);
    v6 = *px;
    v7 = px[1];
    if ( *px != v7 )
    {
      do
      {
        v8 = v6;
        boost::_bi::list2<boost::arg<1>,boost::_bi::value<RBX::Camera *>>::operator()<void (*)(boost::shared_ptr<RBX::Instance>,RBX::Camera const*),boost::_bi::list1<boost::shared_ptr<RBX::Instance> const&>>(
          &func->l_,
          (boost::_bi::type<void>)func,
          &v8,
          0,
          v3);
        v6 = (void (*)(boost::shared_ptr<RBX::Instance>, const RBX::Camera *))((char *)v6 + 16);
      }
      while ( v7 != v6 );
    }
    if ( pi && !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
}


// Address: 0x1d3e850 | Name: _ZN3RBX8Instance14onChildChangedEPS0_RKNS_10Reflection18PropertyDescriptorE
void __fastcall RBX::Instance::onChildChanged(
        RBX::Instance *this,
        RBX::Instance *instance,
        const RBX::Reflection::PropertyDescriptor *desc)
{
  RBX::Instance *parent; // rdi

  parent = this->parent;
  if ( parent )
    (*((void (__fastcall **)(RBX::Instance *, RBX::Instance *, const RBX::Reflection::PropertyDescriptor *))parent->_vptr$EventSource
     + 34))(
      parent,
      instance,
      desc);
}


// Address: 0x1d3f9a0 | Name: _ZNK3RBX8Instance19verifyAddDescendantEPKS0_S2_
void __fastcall RBX::Instance::verifyAddDescendant(
        const RBX::Instance *this,
        const RBX::Instance *newParent,
        const RBX::Instance *instanceGettingNewParent)
{
  RBX::Instance *parent; // rdi
  RBX::Instance *v4; // rax

  parent = this->parent;
  if ( parent )
  {
    v4 = instanceGettingNewParent->parent;
    if ( parent != v4 )
    {
      while ( v4 )
      {
        v4 = v4->parent;
        if ( v4 == parent )
          return;
      }
      (*((void (__fastcall **)(RBX::Instance *, RBX::Instance *))parent->_vptr$EventSource + 23))(parent, parent);
    }
  }
}


// Address: 0x1d446c0 | Name: _ZN3RBX8Instance16hasAncestorInSetENSt3__111__wrap_iterIPKN5boost10shared_ptrIS0_EEEES8_
char __fastcall RBX::Instance::hasAncestorInSet(
        RBX::Instance *this,
        std::vector<boost::shared_ptr<RBX::Instance>>::const_iterator _First,
        std::vector<boost::shared_ptr<RBX::Instance>>::const_iterator _Last)
{
  RBX::Instance *parent; // rax
  const boost::shared_ptr<RBX::Instance> *i; // rcx

  parent = this->parent;
  if ( !parent )
    return 0;
  while ( 1 )
  {
    i = _First.__i;
    if ( _First.__i != _Last.__i )
      break;
LABEL_5:
    parent = parent->parent;
    if ( !parent )
      return 0;
  }
  while ( i->px != parent )
  {
    if ( _Last.__i == ++i )
      goto LABEL_5;
  }
  return 1;
}


// Address: 0x1d447b0 | Name: _ZN3RBX10hash_valueERKNS_13ConstPropertyE
size_t __fastcall RBX::hash_value(const RBX::ConstProperty *prop)
{
  return ((__int64)prop->descriptor + ((unsigned __int64)prop->descriptor >> 3))
       ^ (__int64)(&prop->instance[20737779].isParentLocked
                 + 64 * (__int64)((__int64)prop->descriptor + ((unsigned __int64)prop->descriptor >> 3))
                 + ((unsigned __int64)prop->instance >> 3)
                 + (((unsigned __int64)prop->descriptor + ((unsigned __int64)prop->descriptor >> 3)) >> 2));
}


// Address: 0x1d451f0 | Name: _ZNK3RBX8Instance15getIsArchivableEv
bool __fastcall RBX::Instance::getIsArchivable(const RBX::Instance *this)
{
  return this->archivable;
}


// Address: 0x1d45350 | Name: _ZN3RBX8Instance21findFirstChildByName2ERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEEb
boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type **__fastcall RBX::Instance::findFirstChildByName2(
        boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type **a1,
        RBX::Instance *this,
        const std::string *findName,
        bool recursive)
{
  RBX::Instance *FirstChildByNameRecursive; // rax

  if ( recursive )
    FirstChildByNameRecursive = RBX::Instance::findFirstChildByNameRecursive(this, findName);
  else
    FirstChildByNameRecursive = (RBX::Instance *)RBX::Instance::findConstFirstChildByName(this, findName);
  RBX::shared_from<RBX::Instance>(a1, FirstChildByNameRecursive);
  return a1;
}


// Address: 0x1d455c0 | Name: _ZN3RBX8Instance22findFirstChildWhichIsAERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEEb
_QWORD *__fastcall RBX::Instance::findFirstChildWhichIsA(
        _QWORD *a1,
        RBX::Instance *this,
        const std::string *className,
        bool recursive)
{
  volatile signed __int32 *v4; // rbx
  __int64 v6; // [rsp+8h] [rbp-20h] BYREF
  volatile signed __int32 *v7; // [rsp+10h] [rbp-18h]

  RBX::Instance::findConstFirstChildWhichIsA(&v6, this, className, recursive);
  *a1 = v6;
  v4 = v7;
  a1[1] = v7;
  if ( v4 )
  {
    _InterlockedAdd(v4 + 2, 1u);
    if ( !_InterlockedSub(v4 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 16LL))(v4);
      if ( !_InterlockedSub(v4 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 24LL))(v4);
    }
  }
  return a1;
}


// Address: 0x1d45630 | Name: _ZN3RBX8Instance23findFirstAncestorByNameERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
_QWORD *__fastcall RBX::Instance::findFirstAncestorByName(_QWORD *a1, RBX::Instance *this, const std::string *findName)
{
  volatile signed __int32 *v3; // rax
  volatile signed __int32 *v4; // r14
  boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type *v6; // [rsp+8h] [rbp-20h] BYREF
  volatile signed __int32 *v7; // [rsp+10h] [rbp-18h]

  RBX::Instance::findConstFirstAncestorByName(&v6, this, findName);
  *a1 = v6;
  v3 = v7;
  a1[1] = v7;
  if ( v3 )
  {
    _InterlockedAdd(v3 + 2, 1u);
    v4 = v7;
    if ( v7 )
    {
      if ( !_InterlockedSub(v7 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 16LL))(v4);
        if ( !_InterlockedSub(v4 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 24LL))(v4);
      }
    }
  }
  return a1;
}


// Address: 0x1d456a0 | Name: _ZN3RBX8Instance24findFirstAncestorOfClassERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
_QWORD *__fastcall RBX::Instance::findFirstAncestorOfClass(
        _QWORD *a1,
        RBX::Instance *this,
        const std::string *findName)
{
  volatile signed __int32 *v3; // rax
  volatile signed __int32 *v4; // r14
  boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type *v6; // [rsp+8h] [rbp-20h] BYREF
  volatile signed __int32 *v7; // [rsp+10h] [rbp-18h]

  RBX::Instance::findConstFirstAncestorOfClass(&v6, this, findName);
  *a1 = v6;
  v3 = v7;
  a1[1] = v7;
  if ( v3 )
  {
    _InterlockedAdd(v3 + 2, 1u);
    v4 = v7;
    if ( v7 )
    {
      if ( !_InterlockedSub(v7 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 16LL))(v4);
        if ( !_InterlockedSub(v4 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 24LL))(v4);
      }
    }
  }
  return a1;
}


// Address: 0x1d45710 | Name: _ZN3RBX8Instance25findFirstAncestorWhichIsAERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
__int64 __fastcall RBX::Instance::findFirstAncestorWhichIsA(
        __int64 a1,
        RBX::Instance *this,
        const std::string *findName)
{
  const char *v5; // r12
  const char *v6; // rsi
  __int64 v7; // rax
  volatile signed __int32 *v8; // rbx
  __int128 v10; // [rsp+0h] [rbp-38h] BYREF

  v5 = (char *)findName + 1;
  do
  {
    this = this->parent;
    if ( !this )
    {
      v10 = 0;
      *(_OWORD *)a1 = 0;
      return a1;
    }
    v6 = v5;
    if ( (*(_BYTE *)findName & 1) != 0 )
      v6 = (const char *)*((_QWORD *)findName + 2);
  }
  while ( !(unsigned __int8)RBX::Reflection::ClassDescriptor::isA((__int64)this->descriptor, v6) );
  RBX::shared_from<RBX::Instance const>((boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type **)&v10, this);
  v7 = *((_QWORD *)&v10 + 1);
  *(_QWORD *)a1 = v10;
  *(_QWORD *)(a1 + 8) = v7;
  if ( v7 )
  {
    _InterlockedAdd((volatile signed __int32 *)(v7 + 8), 1u);
    v8 = (volatile signed __int32 *)*((_QWORD *)&v10 + 1);
    if ( *((_QWORD *)&v10 + 1) )
    {
      if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v10 + 1) + 8LL), 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 16LL))(v8);
        if ( !_InterlockedSub(v8 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 24LL))(v8);
      }
    }
  }
  return a1;
}


// Address: 0x1d457f0 | Name: _ZN3RBX8Instance24getFullNameForReflectionEv
RBX::Instance *__fastcall RBX::Instance::getFullNameForReflection(RBX::Instance *this, __int64 a2)
{
  RBX::Instance::getFullName(this, a2);
  return this;
}


// Address: 0x1d459b0 | Name: _ZN3RBX8Instance18getReadableDebugIdEi
RBX::Instance *__fastcall RBX::Instance::getReadableDebugId(RBX::Instance *this, __int64 a2, int a3)
{
  RBX::Guid::readableString((RBX::Guid *)this, (_DWORD *)(a2 + 48), a3);
  return this;
}


// Address: 0x1d45ac0 | Name: _ZNK3RBX8Instance15getClassNameStrEv
const std::string *__fastcall RBX::Instance::getClassNameStr(const RBX::Instance *this)
{
  return (*((const std::string *(__fastcall **)(const RBX::Instance *))this->_vptr$EventSource + 5))(this);
}


// Address: 0x1d45c10 | Name: _ZNK3RBX8Instance18getParentDangerousEv
RBX::Instance *__fastcall RBX::Instance::getParentDangerous(const RBX::Instance *this)
{
  return this->parent;
}


// Address: 0x1d45c20 | Name: _ZN3RBX8Instance9setParentEPS0_
void __fastcall RBX::Instance::setParent(RBX::Instance *this, RBX::Instance *instance)
{
  RBX::Instance::setParentInternal(this, instance, 0);
}


// Address: 0x1d45c70 | Name: _ZNK3RBX8Instance21getRobloxLockedLegacyEv
bool __fastcall RBX::Instance::getRobloxLockedLegacy(const RBX::Instance *this)
{
  return 0;
}


// Address: 0x1d45c80 | Name: _ZN3RBX8Instance21setRobloxLockedLegacyEb
void __fastcall RBX::Instance::setRobloxLockedLegacy(RBX::Instance *this, bool value)
{
  ;
}


// Address: 0x1d46190 | Name: _ZN3RBX8Instance33getOrCreateAttributeChangedSignalEb
rbx::signal<void (std::string)> *__fastcall RBX::Instance::getOrCreateAttributeChangedSignal(
        RBX::Instance *this,
        bool create)
{
  rbx::signal<void (std::string)> *px; // rax
  RBX::OnDemandInstance *v5; // rdi

  px = (rbx::signal<void (std::string)> *)this->onDemandPtr.px;
  if ( !px && !create )
    return 0;
  if ( !px )
  {
    px = (rbx::signal<void (std::string)> *)(*((__int64 (__fastcall **)(RBX::Instance *, bool))this->_vptr$EventSource
                                             + 6))(
                                              this,
                                              create);
    v5 = this->onDemandPtr.px;
    this->onDemandPtr.px = (RBX::OnDemandInstance *)px;
    if ( v5 )
    {
      (*(void (__fastcall **)(RBX::OnDemandInstance *))(*(_QWORD *)v5 + 8LL))(v5);
      px = (rbx::signal<void (std::string)> *)this->onDemandPtr.px;
    }
  }
  return px + 7;
}


// Address: 0x1d461e0 | Name: _ZN3RBX8Instance27getOrCreateChildAddedSignalEb
rbx::signal<void (boost::shared_ptr<RBX::Instance>)> *__fastcall RBX::Instance::getOrCreateChildAddedSignal(
        RBX::Instance *this,
        bool create)
{
  rbx::signal<void (boost::shared_ptr<RBX::Instance>)> *px; // rax
  RBX::OnDemandInstance *v5; // rdi

  px = (rbx::signal<void (boost::shared_ptr<RBX::Instance>)> *)this->onDemandPtr.px;
  if ( !px && !create )
    return 0;
  if ( !px )
  {
    px = (rbx::signal<void (boost::shared_ptr<RBX::Instance>)> *)(*((__int64 (__fastcall **)(RBX::Instance *, bool))this->_vptr$EventSource
                                                                  + 6))(
                                                                   this,
                                                                   create);
    v5 = this->onDemandPtr.px;
    this->onDemandPtr.px = (RBX::OnDemandInstance *)px;
    if ( v5 )
    {
      (*(void (__fastcall **)(RBX::OnDemandInstance *))(*(_QWORD *)v5 + 8LL))(v5);
      px = (rbx::signal<void (boost::shared_ptr<RBX::Instance>)> *)this->onDemandPtr.px;
    }
  }
  return px + 1;
}


// Address: 0x1d46230 | Name: _ZN3RBX8Instance29getOrCreateChildRemovedSignalEb
rbx::signal<void (boost::shared_ptr<RBX::Instance>)> *__fastcall RBX::Instance::getOrCreateChildRemovedSignal(
        RBX::Instance *this,
        bool create)
{
  rbx::signal<void (boost::shared_ptr<RBX::Instance>)> *px; // rax
  RBX::OnDemandInstance *v5; // rdi

  px = (rbx::signal<void (boost::shared_ptr<RBX::Instance>)> *)this->onDemandPtr.px;
  if ( !px && !create )
    return 0;
  if ( !px )
  {
    px = (rbx::signal<void (boost::shared_ptr<RBX::Instance>)> *)(*((__int64 (__fastcall **)(RBX::Instance *, bool))this->_vptr$EventSource
                                                                  + 6))(
                                                                   this,
                                                                   create);
    v5 = this->onDemandPtr.px;
    this->onDemandPtr.px = (RBX::OnDemandInstance *)px;
    if ( v5 )
    {
      (*(void (__fastcall **)(RBX::OnDemandInstance *))(*(_QWORD *)v5 + 8LL))(v5);
      px = (rbx::signal<void (boost::shared_ptr<RBX::Instance>)> *)this->onDemandPtr.px;
    }
  }
  return px + 2;
}


// Address: 0x1d46280 | Name: _ZN3RBX8Instance32getOrCreateDescendantAddedSignalEb
rbx::signal<void (boost::shared_ptr<RBX::Instance>)> *__fastcall RBX::Instance::getOrCreateDescendantAddedSignal(
        RBX::Instance *this,
        bool create)
{
  rbx::signal<void (boost::shared_ptr<RBX::Instance>)> *px; // rax
  RBX::OnDemandInstance *v5; // rdi

  px = (rbx::signal<void (boost::shared_ptr<RBX::Instance>)> *)this->onDemandPtr.px;
  if ( !px && !create )
    return 0;
  if ( !px )
  {
    px = (rbx::signal<void (boost::shared_ptr<RBX::Instance>)> *)(*((__int64 (__fastcall **)(RBX::Instance *, bool))this->_vptr$EventSource
                                                                  + 6))(
                                                                   this,
                                                                   create);
    v5 = this->onDemandPtr.px;
    this->onDemandPtr.px = (RBX::OnDemandInstance *)px;
    if ( v5 )
    {
      (*(void (__fastcall **)(RBX::OnDemandInstance *))(*(_QWORD *)v5 + 8LL))(v5);
      px = (rbx::signal<void (boost::shared_ptr<RBX::Instance>)> *)this->onDemandPtr.px;
    }
  }
  return px + 3;
}


// Address: 0x1d462d0 | Name: _ZN3RBX8Instance35getOrCreateDescendantRemovingSignalEb
rbx::signal<void (boost::shared_ptr<RBX::Instance>)> *__fastcall RBX::Instance::getOrCreateDescendantRemovingSignal(
        RBX::Instance *this,
        bool create)
{
  rbx::signal<void (boost::shared_ptr<RBX::Instance>)> *px; // rax
  RBX::OnDemandInstance *v5; // rdi

  px = (rbx::signal<void (boost::shared_ptr<RBX::Instance>)> *)this->onDemandPtr.px;
  if ( !px && !create )
    return 0;
  if ( !px )
  {
    px = (rbx::signal<void (boost::shared_ptr<RBX::Instance>)> *)(*((__int64 (__fastcall **)(RBX::Instance *, bool))this->_vptr$EventSource
                                                                  + 6))(
                                                                   this,
                                                                   create);
    v5 = this->onDemandPtr.px;
    this->onDemandPtr.px = (RBX::OnDemandInstance *)px;
    if ( v5 )
    {
      (*(void (__fastcall **)(RBX::OnDemandInstance *))(*(_QWORD *)v5 + 8LL))(v5);
      px = (rbx::signal<void (boost::shared_ptr<RBX::Instance>)> *)this->onDemandPtr.px;
    }
  }
  return px + 4;
}


// Address: 0x1d46410 | Name: _ZNK3RBX8Instance13visitChildrenIN5boost3_bi6bind_tIvPFvNS2_10shared_ptrIS0_EEPiENS3_5list2INS2_3argILi1EEENS3_5valueIS7_EEEEEEEEvRKT_
void __fastcall RBX::Instance::visitChildren<boost::_bi::bind_t<void,void (*)(boost::shared_ptr<RBX::Instance>,int *),boost::_bi::list2<boost::arg<1>,boost::_bi::value<int *>>>>(
        const RBX::Instance *this,
        const boost::_bi::bind_t<void,void (*)(boost::shared_ptr<RBX::Instance>,int *),boost::_bi::list2<boost::arg<1>,boost::_bi::value<int *> > > *func)
{
  void (*v2)(boost::shared_ptr<RBX::Instance>, int *); // rax
  void (**px)(boost::shared_ptr<RBX::Instance>, int *); // rax
  boost::detail::sp_counted_base *pi; // r14
  void (*v5)(boost::shared_ptr<RBX::Instance>, int *); // rbx
  void (*v6)(boost::shared_ptr<RBX::Instance>, int *); // rbp
  void (*v7)(boost::shared_ptr<RBX::Instance>, int *); // [rsp+0h] [rbp-38h] BYREF

  v7 = v2;
  px = (void (**)(boost::shared_ptr<RBX::Instance>, int *))this->children.object.px;
  if ( px )
  {
    pi = this->children.object.pn.pi_;
    if ( pi )
      _InterlockedAdd(&pi->use_count_, 1u);
    v5 = *px;
    v6 = px[1];
    if ( *px != v6 )
    {
      do
      {
        v7 = v5;
        boost::_bi::list2<boost::arg<1>,boost::_bi::value<int *>>::operator()<void (*)(boost::shared_ptr<RBX::Instance>,int *),boost::_bi::list1<boost::shared_ptr<RBX::Instance> const&>>(
          &func->l_,
          (void (__fastcall **)(__int64 *, int *))func,
          &v7,
          0);
        v5 = (void (*)(boost::shared_ptr<RBX::Instance>, int *))((char *)v5 + 16);
      }
      while ( v6 != v5 );
    }
    if ( pi && !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
}


// Address: 0x1d464f0 | Name: _ZN3RBX8Instance23descendantChangedSignalERKN5boost10shared_ptrIS0_EEPKNS_10Reflection18PropertyDescriptorE
void __fastcall RBX::Instance::descendantChangedSignal(
        RBX::Instance *this,
        const boost::shared_ptr<RBX::Instance> *inst,
        const RBX::Reflection::PropertyDescriptor *desc)
{
  RBX::OnDemandInstance *px; // rdi
  boost::shared_ptr<RBX::Instance>::element_type *v4; // rcx
  boost::detail::sp_counted_base *pi; // rax
  rbx::signal<void (boost::shared_ptr<RBX::Instance>,const RBX::Reflection::PropertyDescriptor *)> *v6; // rdi
  boost::detail::sp_counted_base *v7; // rbx
  boost::shared_ptr<RBX::Instance> args; // [rsp+8h] [rbp-20h] BYREF

  px = this->onDemandPtr.px;
  if ( px )
  {
    v4 = inst->px;
    pi = inst->pn.pi_;
    v6 = (rbx::signal<void (boost::shared_ptr<RBX::Instance>,const RBX::Reflection::PropertyDescriptor *)> *)((char *)px + 48);
    args.px = inst->px;
    args.pn.pi_ = pi;
    if ( pi )
      _InterlockedAdd(&pi->use_count_, 1u);
    rbx::signal<void ()(boost::shared_ptr<RBX::Instance>,RBX::Reflection::PropertyDescriptor const*)>::operator()(
      v6,
      (boost::shared_ptr<RBX::Instance>)__PAIR128__((unsigned __int64)desc, &args),
      (const RBX::Reflection::PropertyDescriptor *)v4);
    v7 = args.pn.pi_;
    if ( args.pn.pi_ && !_InterlockedSub(&args.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v7->_vptr$sp_counted_base + 2))(v7);
      if ( !_InterlockedSub(&v7->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v7->_vptr$sp_counted_base + 3))(v7);
    }
  }
}


// Address: 0x1d46930 | Name: _ZN3RBX8Instance22ChildRemovedSignalDataD2Ev
void __fastcall RBX::Instance::ChildRemovedSignalData::~ChildRemovedSignalData(
        RBX::Instance::ChildRemovedSignalData *this)
{
  boost::detail::sp_counted_base *pi; // rbx

  this->_vptr$ICombinedSignalData = (int (**)(void))off_2998FA8;
  pi = this->child.pn.pi_;
  if ( pi && !_InterlockedSub(&pi->use_count_, 1u) )
  {
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
    if ( !_InterlockedSub(&pi->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
  }
}


// Address: 0x1d46970 | Name: _ZN3RBX8Instance20ChildAddedSignalDataD2Ev
void __fastcall RBX::Instance::ChildAddedSignalData::~ChildAddedSignalData(RBX::Instance::ChildAddedSignalData *this)
{
  boost::detail::sp_counted_base *pi; // rbx

  this->_vptr$ICombinedSignalData = (int (**)(void))off_2998FE8;
  pi = this->child.pn.pi_;
  if ( pi && !_InterlockedSub(&pi->use_count_, 1u) )
  {
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
    if ( !_InterlockedSub(&pi->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
  }
}


// Address: 0x1d469b0 | Name: _ZN3RBX8Instance18childRemovedSignalERN5boost10shared_ptrIS0_EE
void __fastcall RBX::Instance::childRemovedSignal(RBX::Instance *this, boost::shared_ptr<RBX::Instance> *inst)
{
  unsigned __int64 v2; // rdx
  RBX::OnDemandInstance *px; // rdi
  boost::detail::sp_counted_base *pi; // rax
  rbx::signal<void (boost::shared_ptr<RBX::Instance>)> *v5; // rdi
  boost::detail::sp_counted_base *v6; // rbx
  boost::shared_ptr<RBX::Instance> args; // [rsp+8h] [rbp-20h] BYREF

  px = this->onDemandPtr.px;
  if ( px )
  {
    pi = inst->pn.pi_;
    v5 = (rbx::signal<void (boost::shared_ptr<RBX::Instance>)> *)((char *)px + 16);
    args.px = inst->px;
    args.pn.pi_ = pi;
    if ( pi )
      _InterlockedAdd(&pi->use_count_, 1u);
    rbx::signal<void ()(boost::shared_ptr<RBX::Instance>)>::operator()(
      v5,
      (boost::shared_ptr<RBX::Instance>)__PAIR128__(v2, &args));
    v6 = args.pn.pi_;
    if ( args.pn.pi_ && !_InterlockedSub(&args.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v6->_vptr$sp_counted_base + 2))(v6);
      if ( !_InterlockedSub(&v6->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v6->_vptr$sp_counted_base + 3))(v6);
    }
  }
}


// Address: 0x1d46a60 | Name: _ZN3RBX8Instance16childAddedSignalERN5boost10shared_ptrIS0_EE
void __fastcall RBX::Instance::childAddedSignal(RBX::Instance *this, boost::shared_ptr<RBX::Instance> *inst)
{
  unsigned __int64 v2; // rdx
  RBX::OnDemandInstance *px; // rdi
  boost::detail::sp_counted_base *pi; // rax
  rbx::signal<void (boost::shared_ptr<RBX::Instance>)> *v5; // rdi
  boost::detail::sp_counted_base *v6; // rbx
  boost::shared_ptr<RBX::Instance> args; // [rsp+8h] [rbp-20h] BYREF

  px = this->onDemandPtr.px;
  if ( px )
  {
    pi = inst->pn.pi_;
    v5 = (rbx::signal<void (boost::shared_ptr<RBX::Instance>)> *)((char *)px + 8);
    args.px = inst->px;
    args.pn.pi_ = pi;
    if ( pi )
      _InterlockedAdd(&pi->use_count_, 1u);
    rbx::signal<void ()(boost::shared_ptr<RBX::Instance>)>::operator()(
      v5,
      (boost::shared_ptr<RBX::Instance>)__PAIR128__(v2, &args));
    v6 = args.pn.pi_;
    if ( args.pn.pi_ && !_InterlockedSub(&args.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v6->_vptr$sp_counted_base + 2))(v6);
      if ( !_InterlockedSub(&v6->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v6->_vptr$sp_counted_base + 3))(v6);
    }
  }
}


// Address: 0x1d46b10 | Name: _ZN3RBX8Instance25AncestryChangedSignalDataD2Ev
void __fastcall RBX::Instance::AncestryChangedSignalData::~AncestryChangedSignalData(
        RBX::Instance::AncestryChangedSignalData *this)
{
  boost::detail::sp_counted_base *pi; // rbx
  boost::detail::sp_counted_base *v2; // rbx

  this->_vptr$ICombinedSignalData = (int (**)(void))off_2999028;
  pi = this->newParent.pn.pi_;
  if ( pi )
  {
    if ( !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  v2 = this->child.pn.pi_;
  if ( v2 && !_InterlockedSub(&v2->use_count_, 1u) )
  {
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))v2->_vptr$sp_counted_base + 2))(v2);
    if ( !_InterlockedSub(&v2->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v2->_vptr$sp_counted_base + 3))(v2);
  }
}


// Address: 0x1d46b90 | Name: _ZN3RBX8Instance24descendantRemovingSignalERKN5boost10shared_ptrIS0_EE
void __fastcall RBX::Instance::descendantRemovingSignal(
        RBX::Instance *this,
        const boost::shared_ptr<RBX::Instance> *inst)
{
  unsigned __int64 v2; // rdx
  RBX::OnDemandInstance *px; // rdi
  boost::detail::sp_counted_base *pi; // rax
  rbx::signal<void (boost::shared_ptr<RBX::Instance>)> *v5; // rdi
  boost::detail::sp_counted_base *v6; // rbx
  boost::shared_ptr<RBX::Instance> args; // [rsp+8h] [rbp-20h] BYREF

  px = this->onDemandPtr.px;
  if ( px )
  {
    pi = inst->pn.pi_;
    v5 = (rbx::signal<void (boost::shared_ptr<RBX::Instance>)> *)((char *)px + 32);
    args.px = inst->px;
    args.pn.pi_ = pi;
    if ( pi )
      _InterlockedAdd(&pi->use_count_, 1u);
    rbx::signal<void ()(boost::shared_ptr<RBX::Instance>)>::operator()(
      v5,
      (boost::shared_ptr<RBX::Instance>)__PAIR128__(v2, &args));
    v6 = args.pn.pi_;
    if ( args.pn.pi_ && !_InterlockedSub(&args.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v6->_vptr$sp_counted_base + 2))(v6);
      if ( !_InterlockedSub(&v6->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v6->_vptr$sp_counted_base + 3))(v6);
    }
  }
}


// Address: 0x1d46c40 | Name: _ZNK3RBX8Instance16visitDescendantsIN5boost3_bi6bind_tIvPFvRNSt3__13setIPS0_NS5_4lessIS7_EENS5_9allocatorIS7_EEEERKNS2_10shared_ptrIS0_EEENS3_5list2INS2_17reference_wrapperISC_EENS2_3argILi1EEEEEEEEEvRKT_
void __fastcall RBX::Instance::visitDescendants<boost::_bi::bind_t<void,void (*)(std::set<RBX::Instance*> &,boost::shared_ptr<RBX::Instance> const&),boost::_bi::list2<boost::reference_wrapper<std::set<RBX::Instance*>>,boost::arg<1>>>>(
        const RBX::Instance *this,
        const boost::_bi::bind_t<void,void (*)(std::set<RBX::Instance *> &,const boost::shared_ptr<RBX::Instance> &),boost::_bi::list2<boost::reference_wrapper<std::set<RBX::Instance *> >,boost::arg<1> > > *func)
{
  const boost::shared_ptr<RBX::Instance> **px; // rax
  boost::detail::sp_counted_base *pi; // r14
  const boost::shared_ptr<RBX::Instance> *v4; // rbx
  const boost::shared_ptr<RBX::Instance> *v5; // r12

  px = (const boost::shared_ptr<RBX::Instance> **)this->children.object.px;
  if ( px )
  {
    pi = this->children.object.pn.pi_;
    if ( pi )
      _InterlockedAdd(&pi->use_count_, 1u);
    v4 = *px;
    v5 = px[1];
    if ( *px != v5 )
    {
      do
      {
        func->f_(func->l_.a1_.t_, v4);
        RBX::Instance::visitDescendants<boost::_bi::bind_t<void,void (*)(std::set<RBX::Instance*> &,boost::shared_ptr<RBX::Instance> const&),boost::_bi::list2<boost::reference_wrapper<std::set<RBX::Instance*>>,boost::arg<1>>>>(
          v4->px,
          func);
        ++v4;
      }
      while ( v5 != v4 );
    }
    if ( pi && !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
}


// Address: 0x1d47110 | Name: _ZN3RBX8Instance26AttributeChangedSignalDataD2Ev
void __fastcall RBX::Instance::AttributeChangedSignalData::~AttributeChangedSignalData(
        RBX::Instance::AttributeChangedSignalData *this)
{
  *(_QWORD *)this = off_29990A8;
  if ( (*((_BYTE *)this + 8) & 1) != 0 )
    operator delete(*((void **)this + 3));
}


// Address: 0x1d48670 | Name: _ZN3RBX8Instance22ChildRemovedSignalDataD0Ev
void __fastcall RBX::Instance::ChildRemovedSignalData::~ChildRemovedSignalData(
        RBX::Instance::ChildRemovedSignalData *this)
{
  boost::detail::sp_counted_base *pi; // rbx

  this->_vptr$ICombinedSignalData = (int (**)(void))off_2998FA8;
  pi = this->child.pn.pi_;
  if ( pi )
  {
    if ( !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  operator delete(this);
}


// Address: 0x1d486d0 | Name: _ZN3RBX8Instance20ChildAddedSignalDataD0Ev
void __fastcall RBX::Instance::ChildAddedSignalData::~ChildAddedSignalData(RBX::Instance::ChildAddedSignalData *this)
{
  boost::detail::sp_counted_base *pi; // rbx

  this->_vptr$ICombinedSignalData = (int (**)(void))off_2998FE8;
  pi = this->child.pn.pi_;
  if ( pi )
  {
    if ( !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  operator delete(this);
}


// Address: 0x1d48730 | Name: _ZN3RBX8Instance25AncestryChangedSignalDataD0Ev
void __fastcall RBX::Instance::AncestryChangedSignalData::~AncestryChangedSignalData(
        RBX::Instance::AncestryChangedSignalData *this)
{
  boost::detail::sp_counted_base *pi; // rbx
  boost::detail::sp_counted_base *v2; // rbx

  this->_vptr$ICombinedSignalData = (int (**)(void))off_2999028;
  pi = this->newParent.pn.pi_;
  if ( pi )
  {
    if ( !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  v2 = this->child.pn.pi_;
  if ( v2 )
  {
    if ( !_InterlockedSub(&v2->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v2->_vptr$sp_counted_base + 2))(v2);
      if ( !_InterlockedSub(&v2->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v2->_vptr$sp_counted_base + 3))(v2);
    }
  }
  operator delete(this);
}


// Address: 0x1d48870 | Name: _ZN3RBX8Instance25PropertyChangedSignalDataD0Ev
// Alternative name is 'j__ZdlPv_1608'
// attributes: thunk
void __fastcall RBX::Instance::PropertyChangedSignalData::~PropertyChangedSignalData(
        RBX::Instance::PropertyChangedSignalData *this)
{
  operator delete(this);
}


// Address: 0x1d48880 | Name: _ZN3RBX8Instance26AttributeChangedSignalDataD0Ev
void __fastcall RBX::Instance::AttributeChangedSignalData::~AttributeChangedSignalData(
        RBX::Instance::AttributeChangedSignalData *this)
{
  *(_QWORD *)this = off_29990A8;
  if ( (*((_BYTE *)this + 8) & 1) != 0 )
    operator delete(*((void **)this + 3));
  operator delete(this);
}


// Address: 0x1d488b0 | Name: _ZN3RBX8Instance25HumanoidChangedSignalDataD0Ev
// Alternative name is 'j__ZdlPv_1609'
// attributes: thunk
void __fastcall RBX::Instance::HumanoidChangedSignalData::~HumanoidChangedSignalData(
        RBX::Instance::HumanoidChangedSignalData *this)
{
  operator delete(this);
}


// Address: 0x1fbbc50 | Name: _ZNK3RBX8Instance16visitDescendantsIZNS_8Graphics10GuiClusterC1EPNS2_12VisualEngineEPNS_13ViewportFrameEE3$_0EEvRKT_
void __fastcall RBX::Instance::visitDescendants<RBX::Graphics::GuiCluster::GuiCluster(RBX::Graphics::VisualEngine *,RBX::ViewportFrame *)::$_0>(
        const RBX::Instance *this,
        const const struct __cppobj {RBX::Graphics::GuiCluster *this;} *func)
{
  __int64 *px; // rax
  boost::detail::sp_counted_base *pi; // rcx
  __int64 v4; // r14
  RBX::Instance *v5; // rbx
  volatile signed __int32 *v6; // r13
  RBX::Graphics::GuiCluster *v7; // rbp
  const RBX::Reflection::ClassDescriptor *descriptor; // r12
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Graphics::SceneUpdater *v10; // rbp
  boost::detail::sp_counted_base *v11; // rbx
  volatile signed __int32 *v12; // [rsp+8h] [rbp-50h]
  __int64 v13; // [rsp+10h] [rbp-48h]
  boost::shared_ptr<RBX::PartInstance> part; // [rsp+18h] [rbp-40h] BYREF

  px = (__int64 *)this->children.object.px;
  if ( px )
  {
    pi = this->children.object.pn.pi_;
    if ( pi )
      _InterlockedAdd(&pi->use_count_, 1u);
    v12 = (volatile signed __int32 *)pi;
    v4 = *px;
    v13 = px[1];
    if ( *px != v13 )
    {
      do
      {
        v5 = *(RBX::Instance **)v4;
        v6 = *(volatile signed __int32 **)(v4 + 8);
        if ( v6 )
          _InterlockedAdd(v6 + 2, 1u);
        if ( v5 )
        {
          v7 = func->this;
          descriptor = v5->descriptor;
          DescriptorPtr = Class_getDescriptorPtr(0);
          if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
          {
            RBX::IMoving::forceSleep((RBX::IMoving *)&v5[1]);
            v10 = *(RBX::Graphics::SceneUpdater **)(*((_QWORD *)v7 + 8) + 1616LL);
            RBX::shared_from<RBX::PartInstance>(&part.px, (RBX::PartInstance *)v5);
            RBX::Graphics::SceneUpdater::queuePartToCreate(v10, &part);
            v11 = part.pn.pi_;
            if ( part.pn.pi_ )
            {
              if ( !_InterlockedSub(&part.pn.pi_->use_count_, 1u) )
              {
                (*((void (__fastcall **)(boost::detail::sp_counted_base *))v11->_vptr$sp_counted_base + 2))(v11);
                if ( !_InterlockedSub(&v11->weak_count_, 1u) )
                  (*((void (__fastcall **)(boost::detail::sp_counted_base *))v11->_vptr$sp_counted_base + 3))(v11);
              }
            }
          }
        }
        if ( v6 )
        {
          if ( !_InterlockedSub(v6 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 16LL))(v6);
            if ( !_InterlockedSub(v6 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 24LL))(v6);
          }
        }
        RBX::Instance::visitDescendants<RBX::Graphics::GuiCluster::GuiCluster(RBX::Graphics::VisualEngine *,RBX::ViewportFrame *)::$_0>(
          *(const RBX::Instance **)v4,
          func);
        v4 += 16;
      }
      while ( v4 != v13 );
    }
    if ( v12 && !_InterlockedSub(v12 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v12 + 16LL))(v12);
      if ( !_InterlockedSub(v12 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v12 + 24LL))(v12);
    }
  }
}


// Address: 0x1fe1180 | Name: _ZNK3RBX8Instance16visitDescendantsIN5boost3_bi6bind_tIvNS2_4_mfi3mf1IvNS_8Graphics12SceneUpdaterENS2_10shared_ptrIS0_EEEENS3_5list2INS3_5valueIPS8_EENS2_3argILi1EEEEEEEEEvRKT_
void __fastcall RBX::Instance::visitDescendants<boost::_bi::bind_t<void,boost::_mfi::mf1<void,RBX::Graphics::SceneUpdater,boost::shared_ptr<RBX::Instance>>,boost::_bi::list2<boost::_bi::value<RBX::Graphics::SceneUpdater*>,boost::arg<1>>>>(
        const RBX::Instance *this,
        const boost::_bi::bind_t<void,boost::_mfi::mf1<void,RBX::Graphics::SceneUpdater,boost::shared_ptr<RBX::Instance> >,boost::_bi::list2<boost::_bi::value<RBX::Graphics::SceneUpdater *>,boost::arg<1> > > *func)
{
  void (*v2)(RBX::Graphics::SceneUpdater *, boost::shared_ptr<RBX::Instance>); // rax
  int v3; // r8d
  void (**px)(RBX::Graphics::SceneUpdater *, boost::shared_ptr<RBX::Instance>); // rax
  boost::detail::sp_counted_base *pi; // r14
  void (*v6)(RBX::Graphics::SceneUpdater *, boost::shared_ptr<RBX::Instance>); // rbx
  void (*v7)(RBX::Graphics::SceneUpdater *, boost::shared_ptr<RBX::Instance>); // rbp
  boost::_mfi::mf1<void,RBX::Graphics::SceneUpdater,boost::shared_ptr<RBX::Instance> > v8; // [rsp+0h] [rbp-38h] BYREF

  v8.f_ = v2;
  px = (void (**)(RBX::Graphics::SceneUpdater *, boost::shared_ptr<RBX::Instance>))this->children.object.px;
  if ( px )
  {
    pi = this->children.object.pn.pi_;
    if ( pi )
      _InterlockedAdd(&pi->use_count_, 1u);
    v6 = *px;
    v7 = px[1];
    if ( *px != v7 )
    {
      do
      {
        v8.f_ = v6;
        boost::_bi::list2<boost::_bi::value<RBX::Graphics::SceneUpdater *>,boost::arg<1>>::operator()<boost::_mfi::mf1<void,RBX::Graphics::SceneUpdater,boost::shared_ptr<RBX::Instance>>,boost::_bi::list1<boost::shared_ptr<RBX::Instance> const&>>(
          &func->l_,
          (boost::_bi::type<void>)func,
          &v8,
          0,
          v3);
        RBX::Instance::visitDescendants<boost::_bi::bind_t<void,boost::_mfi::mf1<void,RBX::Graphics::SceneUpdater,boost::shared_ptr<RBX::Instance>>,boost::_bi::list2<boost::_bi::value<RBX::Graphics::SceneUpdater*>,boost::arg<1>>>>(
          *(const RBX::Instance **)v6,
          func);
        v6 = (void (*)(RBX::Graphics::SceneUpdater *, boost::shared_ptr<RBX::Instance>))((char *)v6 + 16);
      }
      while ( v7 != v6 );
    }
    if ( pi && !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
}


