// Address: 0x1867490 | Name: _ZN3RBX13JointsService24setJoinAfterMoveInstanceEN5boost10shared_ptrINS_8InstanceEEE
void __fastcall RBX::JointsService::setJoinAfterMoveInstance(
        RBX::JointsService *this,
        boost::shared_ptr<RBX::Instance> value)
{
  boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type *px; // r15
  void *v3; // rax
  void *v4; // rcx
  volatile signed __int32 *v5; // rbx

  if ( value.px->_vptr$EventSource )
  {
    px = 0;
    v3 = __dynamic_cast(
           value.px->_vptr$EventSource,
           (const struct __class_type_info *)&`typeinfo for'RBX::Instance,
           (const struct __class_type_info *)&`typeinfo for'RBX::PVInstance,
           0);
    v4 = 0;
    if ( v3 )
    {
      px = value.px->weak_this_.px;
      if ( px )
        _InterlockedAdd(
          (volatile signed __int32 *)&px->boost::enable_shared_from_this<RBX::Reflection::DescribedBase>,
          1u);
      v4 = v3;
    }
  }
  else
  {
    px = 0;
    v4 = 0;
  }
  *((_QWORD *)this + 41) = v4;
  v5 = (volatile signed __int32 *)*((_QWORD *)this + 42);
  *((_QWORD *)this + 42) = px;
  if ( v5 && !_InterlockedSub(v5 + 2, 1u) )
  {
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 16LL))(v5);
    if ( !_InterlockedSub(v5 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 24LL))(v5);
  }
}


// Address: 0x1867530 | Name: _ZN3RBX13JointsService22setJoinAfterMoveTargetEN5boost10shared_ptrINS_8InstanceEEE
void __fastcall RBX::JointsService::setJoinAfterMoveTarget(
        RBX::JointsService *this,
        boost::shared_ptr<RBX::Instance> value)
{
  boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type *px; // r15
  void *v3; // rax
  void *v4; // rcx
  volatile signed __int32 *v5; // rbx

  if ( value.px->_vptr$EventSource )
  {
    px = 0;
    v3 = __dynamic_cast(
           value.px->_vptr$EventSource,
           (const struct __class_type_info *)&`typeinfo for'RBX::Instance,
           (const struct __class_type_info *)&`typeinfo for'RBX::PVInstance,
           0);
    v4 = 0;
    if ( v3 )
    {
      px = value.px->weak_this_.px;
      if ( px )
        _InterlockedAdd(
          (volatile signed __int32 *)&px->boost::enable_shared_from_this<RBX::Reflection::DescribedBase>,
          1u);
      v4 = v3;
    }
  }
  else
  {
    px = 0;
    v4 = 0;
  }
  *((_QWORD *)this + 43) = v4;
  v5 = (volatile signed __int32 *)*((_QWORD *)this + 44);
  *((_QWORD *)this + 44) = px;
  if ( v5 && !_InterlockedSub(v5 + 2, 1u) )
  {
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 16LL))(v5);
    if ( !_InterlockedSub(v5 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 24LL))(v5);
  }
}


// Address: 0x18675d0 | Name: _ZN3RBX13JointsService21showPermissibleJointsEv
void __fastcall RBX::JointsService::showPermissibleJoints(RBX::JointsService *this)
{
  RBX::JointsService *v1; // rax
  RBX::JointsService *v2; // rbx
  __int64 v3; // r15
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Workspace *px; // rsi
  RBX::PVInstance *v6; // rsi

  if ( this )
  {
    v1 = (RBX::JointsService *)*((_QWORD *)this + 11);
    if ( v1 )
    {
      do
      {
        v2 = v1;
        v1 = (RBX::JointsService *)*((_QWORD *)v1 + 11);
      }
      while ( v1 );
    }
    else
    {
      v2 = this;
    }
    v3 = *((_QWORD *)v2 + 3);
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( *(unsigned __int16 *)(v3 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
    {
      px = (RBX::Workspace *)RBX::ServiceProvider::refByClass<RBX::Workspace>(v2)->px;
      if ( px )
      {
        RBX::ManualJointHelper::setWorkspace((RBX::JointsService *)((char *)this + 216), px);
        *((_BYTE *)this + 256) = 1;
        v6 = (RBX::PVInstance *)*((_QWORD *)this + 41);
        if ( v6 )
        {
          if ( *((_QWORD *)this + 43) )
          {
            RBX::ManualJointHelper::setPVInstanceToJoin((RBX::JointsService *)((char *)this + 216), v6);
            RBX::ManualJointHelper::setPVInstanceTarget(
              (RBX::JointsService *)((char *)this + 216),
              *((RBX::PVInstance **)this + 43));
            RBX::ManualJointHelper::findPermissibleJointSurfacePairs((RBX::JointsService *)((char *)this + 216));
          }
        }
      }
    }
  }
}


// Address: 0x18676a0 | Name: _ZN3RBX13JointsService25createJoinAfterMoveJointsEv
void __fastcall RBX::JointsService::createJoinAfterMoveJoints(RBX::JointsService *this)
{
  RBX::JointsService *v1; // rax
  RBX::JointsService *v2; // rbx
  __int64 v3; // r14
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Workspace *px; // rsi
  RBX::PVInstance *v6; // rsi
  RBX::PVInstance *v7; // rsi
  volatile signed __int32 *v8; // rbx

  if ( this )
  {
    v1 = (RBX::JointsService *)*((_QWORD *)this + 11);
    if ( v1 )
    {
      do
      {
        v2 = v1;
        v1 = (RBX::JointsService *)*((_QWORD *)v1 + 11);
      }
      while ( v1 );
    }
    else
    {
      v2 = this;
    }
    v3 = *((_QWORD *)v2 + 3);
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( *(unsigned __int16 *)(v3 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
    {
      px = (RBX::Workspace *)RBX::ServiceProvider::refByClass<RBX::Workspace>(v2)->px;
      if ( px )
      {
        RBX::ManualJointHelper::setWorkspace((RBX::JointsService *)((char *)this + 216), px);
        *((_BYTE *)this + 256) = 1;
        v6 = (RBX::PVInstance *)*((_QWORD *)this + 41);
        if ( v6 )
        {
          RBX::ManualJointHelper::setPVInstanceToJoin((RBX::JointsService *)((char *)this + 216), v6);
          v7 = (RBX::PVInstance *)*((_QWORD *)this + 43);
          if ( v7 )
            RBX::ManualJointHelper::setPVInstanceTarget((RBX::JointsService *)((char *)this + 216), v7);
          RBX::ManualJointHelper::findPermissibleJointSurfacePairs((RBX::JointsService *)((char *)this + 216));
          RBX::ManualJointHelper::createJoints((RBX::JointsService *)((char *)this + 216));
        }
        v8 = (volatile signed __int32 *)*((_QWORD *)this + 42);
        *(_OWORD *)((char *)this + 328) = 0;
        if ( v8 && !_InterlockedSub(v8 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 16LL))(v8);
          if ( !_InterlockedSub(v8 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 24LL))(v8);
        }
        RBX::ManualJointHelper::clearAndDeleteJointSurfacePairs((RBX::JointsService *)((char *)this + 216));
        *((_QWORD *)this + 35) = *((_QWORD *)this + 34);
      }
    }
  }
}


// Address: 0x18677d0 | Name: _ZN3RBX13JointsService24clearJoinAfterMoveJointsEv
void __fastcall RBX::JointsService::clearJoinAfterMoveJoints(RBX::JointsService *this)
{
  RBX::ManualJointHelper::clearAndDeleteJointSurfacePairs((RBX::JointsService *)((char *)this + 216));
  *((_QWORD *)this + 35) = *((_QWORD *)this + 34);
}


// Address: 0x18677f0 | Name: _ZN3RBX13JointsServiceC2Ev
void __fastcall RBX::JointsService::JointsService(RBX::JointsService *this)
{
  char v1; // [rsp+0h] [rbp-38h] BYREF
  char v2[15]; // [rsp+1h] [rbp-37h] BYREF
  void *ptr; // [rsp+10h] [rbp-28h]

  RBX::Instance::Instance((RBX::Instance *)this);
  *((_BYTE *)this + 128) = 1;
  *(_QWORD *)this = &off_28FC758;
  *((_QWORD *)this + 3) = Class_getDescriptorPtr(this);
  *(_QWORD *)this = &off_28FC520;
  *((_DWORD *)this + 34) = 0;
  *(_OWORD *)((char *)this + 156) = 0;
  *((_OWORD *)this + 9) = 0;
  *((_OWORD *)this + 12) = 0;
  *((_OWORD *)this + 11) = 0;
  *((_QWORD *)this + 26) = 0;
  RBX::ManualJointHelper::ManualJointHelper((RBX::JointsService *)((char *)this + 216));
  *(_OWORD *)((char *)this + 344) = 0;
  *(_OWORD *)((char *)this + 328) = 0;
  *((_QWORD *)this + 45) = 0;
  ptr = 0;
  v1 = 26;
  strcpy(v2, "JointsService");
  v2[14] = 0;
  (*(void (__fastcall **)(RBX::JointsService *, char *))(*(_QWORD *)this + 112LL))(this, &v1);
  if ( (v1 & 1) != 0 )
    operator delete(ptr);
  v1 = 0;
  (*((void (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<bool>::GetSet *, RBX::JointsService *, char *))stru_2AAC630.getset.__ptr_.__value_->_vptr$GetSet
   + 5))(
    stru_2AAC630.getset.__ptr_.__value_,
    this,
    &v1);
}


// Address: 0x1867a90 | Name: _ZNK3RBX13JointsService11askAddChildEPKNS_8InstanceE
bool __fastcall RBX::JointsService::askAddChild(const RBX::JointsService *this, const RBX::Instance *instance)
{
  const RBX::Reflection::ClassDescriptor *descriptor; // rbx
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax

  if ( !instance )
    return 0;
  descriptor = instance->descriptor;
  DescriptorPtr = Class_getDescriptorPtr(0);
  return *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364);
}


// Address: 0x1867ad0 | Name: _ZN3RBX13JointsService17onServiceProviderEPNS_15ServiceProviderES2_
void __fastcall RBX::JointsService::onServiceProvider(
        RBX::JointsService *this,
        RBX::ServiceProvider *oldProvider,
        RBX::ServiceProvider *newProvider)
{
  rbx::signals::connection *v5; // r14
  boost::shared_ptr<RBX::Instance>::element_type *px; // rax
  const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<std::string >::rep_type,std::string > *h; // rcx
  volatile signed __int32 *v8; // rax
  volatile signed __int32 *v9; // rbp
  rbx::signals::signal_base *v10; // r12
  unsigned int v11; // r13d
  void *v12; // rbx
  bool v13; // al
  rbx::signals::connection *v14; // r13
  rbx::signals::slot_base *p; // rdi
  rbx::signals::signal_base *v16; // rbp
  unsigned int v17; // r14d
  unsigned int v18; // r12d
  void *v19; // rbx
  bool v20; // al
  rbx::signals::connection *v21; // r12
  rbx::signals::slot_base *v22; // rdi
  rbx::signals::signal_base *v23; // rbp
  unsigned int v24; // r14d
  void *v25; // rbx
  rbx::signals::slot_base *v26; // rdi
  rbx::signals::connection other; // [rsp+8h] [rbp-50h] BYREF
  unsigned int category; // [rsp+14h] [rbp-44h]
  rbx::signals::connection *v29; // [rsp+18h] [rbp-40h]
  rbx::signals::connection *v30; // [rsp+20h] [rbp-38h]

  v5 = (rbx::signals::connection *)((char *)this + 176);
  rbx::signals::connection::disconnect((const rbx::signals::connection *)this + 22);
  rbx::signals::connection::disconnect((const rbx::signals::connection *)this + 23);
  rbx::signals::connection::disconnect((const rbx::signals::connection *)this + 24);
  *((_QWORD *)this + 45) = 0;
  RBX::Instance::onServiceProvider((RBX::Instance *)this, oldProvider, newProvider);
  if ( newProvider )
  {
    px = RBX::ServiceProvider::refByClass<RBX::Workspace>(newProvider)->px;
    if ( px )
    {
      *((_QWORD *)this + 45) = px[3].parent;
      h = px[5].name.h.h;
      v8 = (volatile signed __int32 *)px[5].children.object.px;
      if ( v8 )
        _InterlockedAdd(v8 + 2, 1u);
      v30 = (rbx::signals::connection *)((char *)this + 184);
      v29 = (rbx::signals::connection *)((char *)this + 192);
      *((_QWORD *)this + 25) = h;
      v9 = (volatile signed __int32 *)*((_QWORD *)this + 26);
      *((_QWORD *)this + 26) = v8;
      if ( v9 )
      {
        if ( !_InterlockedSub(v9 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 16LL))(v9);
          if ( !_InterlockedSub(v9 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 24LL))(v9);
        }
      }
      v10 = (rbx::signals::signal_base *)*((_QWORD *)this + 45);
      category = dword_2CE45C8;
      v11 = RBX::Memory::setCurrentCategory(dword_2CE45C8);
      v12 = operator new(0x30u);
      *(_QWORD *)v12 = 0x100000000LL;
      *((_QWORD *)v12 + 1) = RBX::JointsService::onPostInsertJoint;
      *((_QWORD *)v12 + 2) = rbx::signals::slot_with_functor<RBX::JointsService::onServiceProvider(RBX::ServiceProvider *,RBX::ServiceProvider *)::$_0,RBX::Joint *,RBX::Primitive *,std::vector<RBX::Primitive *> &,bool>::do_dtor;
      *((_QWORD *)v12 + 3) = 0;
      *((_QWORD *)v12 + 4) = v10;
      *((_QWORD *)v12 + 5) = this;
      rbx::signals::signal_base::insert(v10, (rbx::signals::slot_base *)v12);
      other.weak_slot.p_ = (rbx::signals::slot_base *)v12;
      _InterlockedAdd((volatile signed __int32 *)v12 + 1, 1u);
      RBX::Memory::setCurrentCategory(v11);
      v13 = rbx::signals::connection::operator!=(v5, &other);
      v14 = v30;
      if ( v13 )
      {
        rbx::signals::connection::disconnect(v5);
        rbx::signals::connection::operator=(v5, &other);
      }
      p = other.weak_slot.p_;
      if ( other.weak_slot.p_ && !_InterlockedSub(&other.weak_slot.p_->weak.v, 1u) )
        operator delete(p);
      v16 = (rbx::signals::signal_base *)*((_QWORD *)this + 45);
      v17 = category;
      v18 = RBX::Memory::setCurrentCategory(category);
      v19 = operator new(0x30u);
      ++v16;
      *(_QWORD *)v19 = 0x100000000LL;
      *((_QWORD *)v19 + 1) = RBX::JointsService::onPostRemoveJoint;
      *((_QWORD *)v19 + 2) = rbx::signals::slot_with_functor<RBX::JointsService::onServiceProvider(RBX::ServiceProvider *,RBX::ServiceProvider *)::$_1,RBX::Joint *,std::vector<RBX::Primitive *> &,std::vector<RBX::Primitive *> &,bool>::do_dtor;
      *((_QWORD *)v19 + 3) = 0;
      *((_QWORD *)v19 + 4) = v16;
      *((_QWORD *)v19 + 5) = this;
      rbx::signals::signal_base::insert(v16, (rbx::signals::slot_base *)v19);
      other.weak_slot.p_ = (rbx::signals::slot_base *)v19;
      _InterlockedAdd((volatile signed __int32 *)v19 + 1, 1u);
      RBX::Memory::setCurrentCategory(v18);
      v20 = rbx::signals::connection::operator!=(v14, &other);
      v21 = v29;
      if ( v20 )
      {
        rbx::signals::connection::disconnect(v14);
        rbx::signals::connection::operator=(v14, &other);
      }
      v22 = other.weak_slot.p_;
      if ( other.weak_slot.p_ && !_InterlockedSub(&other.weak_slot.p_->weak.v, 1u) )
        operator delete(v22);
      v23 = (rbx::signals::signal_base *)*((_QWORD *)this + 45);
      v24 = RBX::Memory::setCurrentCategory(v17);
      v25 = operator new(0x30u);
      v23 += 3;
      *(_QWORD *)v25 = 0x100000000LL;
      *((_QWORD *)v25 + 1) = RBX::JointsService::onAutoDestroy;
      *((_QWORD *)v25 + 2) = rbx::signals::slot_with_functor<RBX::JointsService::onServiceProvider(RBX::ServiceProvider *,RBX::ServiceProvider *)::$_2,RBX::Joint *>::do_dtor;
      *((_QWORD *)v25 + 3) = 0;
      *((_QWORD *)v25 + 4) = v23;
      *((_QWORD *)v25 + 5) = this;
      rbx::signals::signal_base::insert(v23, (rbx::signals::slot_base *)v25);
      other.weak_slot.p_ = (rbx::signals::slot_base *)v25;
      _InterlockedAdd((volatile signed __int32 *)v25 + 1, 1u);
      RBX::Memory::setCurrentCategory(v24);
      if ( rbx::signals::connection::operator!=(v21, &other) )
      {
        rbx::signals::connection::disconnect(v21);
        rbx::signals::connection::operator=(v21, &other);
      }
      v26 = other.weak_slot.p_;
      if ( other.weak_slot.p_ )
      {
        if ( !_InterlockedSub(&other.weak_slot.p_->weak.v, 1u) )
          operator delete(v26);
      }
    }
  }
}


// Address: 0x1867e80 | Name: _ZN3RBX13JointsService20onDescendantRemovingERKN5boost10shared_ptrINS_8InstanceEEE
void __fastcall RBX::JointsService::onDescendantRemoving(
        RBX::JointsService *this,
        const boost::shared_ptr<RBX::Instance> *instance)
{
  RBX::IAdornable *v2; // rax

  if ( instance->px )
  {
    v2 = (RBX::IAdornable *)__dynamic_cast(
                              instance->px,
                              (const struct __class_type_info *)&`typeinfo for'RBX::Instance,
                              (const struct __class_type_info *)&`typeinfo for'RBX::IAdornable,
                              -2);
    if ( v2 )
      RBX::IAdornableCollector::onRenderableDescendantRemoving(*((RBX::IAdornableCollector **)this + 25), v2);
  }
  RBX::Instance::onDescendantRemoving((RBX::Instance *)this, instance);
}


// Address: 0x1867ee0 | Name: _ZN3RBX13JointsService17onDescendantAddedEPNS_8InstanceE
void __fastcall RBX::JointsService::onDescendantAdded(RBX::JointsService *this, RBX::Instance *instance)
{
  RBX::IAdornable *v2; // rax

  RBX::Instance::onDescendantAdded((RBX::Instance *)this, instance);
  if ( instance )
  {
    v2 = (RBX::IAdornable *)__dynamic_cast(
                              instance,
                              (const struct __class_type_info *)&`typeinfo for'RBX::Instance,
                              (const struct __class_type_info *)&`typeinfo for'RBX::IAdornable,
                              -2);
    if ( v2 )
      RBX::IAdornableCollector::onRenderableDescendantAdded(*((RBX::IAdornableCollector **)this + 25), v2);
  }
}


// Address: 0x1867f40 | Name: _ZN3RBX13JointsService17onPostInsertJointEPNS_5JointEPNS_9PrimitiveERNSt3__16vectorIS4_NS5_9allocatorIS4_EEEEb
void __fastcall RBX::JointsService::onPostInsertJoint(
        RBX::JointsService *this,
        RBX::Joint *joint,
        RBX::Primitive *unGroundedPrim,
        std::vector<RBX::Primitive *> *combiRoots,
        bool foundDisabledBufferZoneAssembly)
{
  RBX::Primitive *MechRoot; // rax
  RBX::Assembly *PrimitiveAssembly; // r13
  __int64 v9; // r15
  RBX::IndexedTree *v10; // rax
  RBX::Assembly *p_children; // rbx
  RBX::Primitive *AssemblyPrimitive; // r14
  RBX::PartInstance *v13; // rbp
  RBX::SystemAddress v14; // rsi
  RBX::Primitive *prim0; // rdi
  RBX::Mechanism *PrimitiveMechanism; // rbp
  RBX::Primitive *RootMovingPrimitive; // rbx
  RBX::PartInstance *v18; // rax
  RBX::PartInstance *v19; // rbp
  bool isPlayerCharacterPart; // al
  RBX::SystemAddress v21; // rsi
  RBX::Assembly *v22; // rax
  bool hasConsistentManualOwnershipRule; // [rsp+6h] [rbp-42h] BYREF
  _BYTE hasConsistentOwner[5]; // [rsp+7h] [rbp-41h] BYREF
  unsigned int category; // [rsp+Ch] [rbp-3Ch]
  RBX::SystemAddress consistentAddress; // [rsp+10h] [rbp-38h] BYREF

  *(_DWORD *)&hasConsistentOwner[1] = foundDisabledBufferZoneAssembly;
  category = RBX::Memory::setCurrentCategory(dword_2A52948);
  consistentAddress.binaryAddress = -1;
  consistentAddress.port = -1;
  RBX::PartInstance::checkConsistentOwnerAndRuleResetRoots(
    &consistentAddress,
    hasConsistentOwner,
    &hasConsistentManualOwnershipRule,
    combiRoots);
  if ( *(_WORD *)hasConsistentOwner )
  {
    if ( unGroundedPrim )
    {
      MechRoot = RBX::Primitive::getMechRoot(unGroundedPrim);
      if ( MechRoot )
      {
        PrimitiveAssembly = RBX::Assembly::getPrimitiveAssembly(MechRoot);
        if ( PrimitiveAssembly->children.array.num > 0 )
        {
          v9 = 0;
          do
          {
            v10 = PrimitiveAssembly->children.array.data[v9];
            p_children = (RBX::Assembly *)&v10[-1].children;
            if ( !v10 )
              p_children = 0;
            if ( RBX::Mechanism::isMovingAssemblyRoot(p_children) )
            {
              AssemblyPrimitive = RBX::Assembly::getAssemblyPrimitive(p_children);
              v13 = RBX::PartInstance::fromPrimitive(AssemblyPrimitive);
              if ( (AssemblyPrimitive == unGroundedPrim
                 || RBX::Primitive::isAncestorOf(unGroundedPrim, AssemblyPrimitive))
                && !RBX::PartInstance::isPlayerCharacterPart(v13) )
              {
                v14 = consistentAddress;
                RBX::PartInstance::setNetworkOwnerNotifyIfServer(v13, v14, hasConsistentManualOwnershipRule);
              }
              if ( hasConsistentOwner[1] )
                RBX::Assembly::recomputeRootMovingAssemblyConstrainedToGround(p_children);
            }
            ++v9;
          }
          while ( v9 < PrimitiveAssembly->children.array.num );
        }
      }
    }
    else
    {
      prim0 = joint->prim0;
      if ( !prim0 )
        goto LABEL_22;
      if ( joint->prim1 )
      {
        PrimitiveMechanism = RBX::Mechanism::getPrimitiveMechanism(prim0);
        if ( PrimitiveMechanism != RBX::Mechanism::getPrimitiveMechanism(joint->prim1) )
          goto LABEL_2;
        prim0 = joint->prim0;
        if ( !prim0 )
        {
LABEL_22:
          prim0 = joint->prim1;
          if ( !prim0 )
            goto LABEL_2;
        }
      }
      RootMovingPrimitive = RBX::Primitive::getRootMovingPrimitive(prim0);
      v18 = RBX::PartInstance::fromPrimitive(RootMovingPrimitive);
      if ( RootMovingPrimitive )
      {
        v19 = v18;
        isPlayerCharacterPart = RBX::PartInstance::isPlayerCharacterPart(v18);
        if ( hasConsistentOwner[0] != 0 && !isPlayerCharacterPart )
        {
          v21 = consistentAddress;
          RBX::PartInstance::setNetworkOwnerNotifyIfServer(v19, v21, hasConsistentManualOwnershipRule);
        }
        if ( hasConsistentOwner[1] )
        {
          v22 = RBX::Assembly::getPrimitiveAssembly(RootMovingPrimitive);
          RBX::Assembly::recomputeRootMovingAssemblyConstrainedToGround(v22);
        }
      }
    }
  }
LABEL_2:
  RBX::Memory::setCurrentCategory(category);
}


// Address: 0x1868150 | Name: _ZN3RBX13JointsService17onPostRemoveJointEPNS_5JointERNSt3__16vectorIPNS_9PrimitiveENS3_9allocatorIS6_EEEESA_b
void __fastcall RBX::JointsService::onPostRemoveJoint(
        RBX::JointsService *this,
        RBX::Joint *joint,
        std::vector<RBX::Primitive *> *prim0Roots,
        std::vector<RBX::Primitive *> *prim1Roots,
        bool foundDisabledBufferZoneAssembly)
{
  RBX::Primitive *prim0; // rdi
  RBX::Primitive *v9; // r14
  RBX::Primitive *prim1; // rbx
  RBX::Primitive *RootMovingPrimitive; // rbp
  RBX::Primitive *v12; // rax
  RBX::PartInstance *v13; // r12
  RBX::Assembly *PrimitiveAssembly; // rax
  RBX::PartInstance *v15; // rbp
  RBX::Assembly *v16; // rax
  RBX::PartInstance *v17; // rax
  RBX::PartInstance *v18; // rbx
  RBX::SystemAddress v19; // rsi
  RBX::Assembly *v20; // rax
  RBX::PartInstance *v21; // rax
  RBX::PartInstance *v22; // rbx
  RBX::SystemAddress v23; // rsi
  RBX::Assembly *v24; // rax
  __int64 v25; // rax
  RBX::SystemAddress v26; // rsi
  __int64 v27; // rax
  RBX::SystemAddress v28; // rsi
  bool hasConsistentManualOwnershipRule; // [rsp+6h] [rbp-42h] BYREF
  bool hasConsistentOwner; // [rsp+7h] [rbp-41h] BYREF
  RBX::SystemAddress consistentAddress; // [rsp+8h] [rbp-40h] BYREF
  unsigned int category; // [rsp+14h] [rbp-34h]

  category = RBX::Memory::setCurrentCategory(dword_2A52948);
  prim0 = joint->prim0;
  v9 = 0;
  if ( prim0 )
  {
    prim1 = joint->prim1;
    RootMovingPrimitive = 0;
    if ( prim1 )
    {
      RootMovingPrimitive = RBX::Primitive::getRootMovingPrimitive(prim0);
      v12 = RBX::Primitive::getRootMovingPrimitive(prim1);
      v9 = v12;
      if ( RootMovingPrimitive )
      {
        if ( v12 && *((_QWORD *)prim0Roots + 1) != *(_QWORD *)prim0Roots )
        {
          v13 = RBX::PartInstance::fromPrimitive(RootMovingPrimitive);
          if ( RBX::PartInstance::isPlayerCharacterPart(v13) )
          {
            RBX::PartInstance::setNetworkOwnershipRule(v13, RBX::NetworkOwnership::Auto);
          }
          else
          {
            v25 = **(_QWORD **)prim0Roots;
            v26 = *(RBX::SystemAddress *)(v25 + 520);
            RBX::PartInstance::setNetworkOwnerNotifyIfServer(v13, v26, *(_BYTE *)(v25 + 601) == 1);
          }
          if ( foundDisabledBufferZoneAssembly )
          {
            PrimitiveAssembly = RBX::Assembly::getPrimitiveAssembly(RootMovingPrimitive);
            RBX::Assembly::recomputeRootMovingAssemblyConstrainedToGround(PrimitiveAssembly);
          }
          v15 = RBX::PartInstance::fromPrimitive(v9);
          if ( RBX::PartInstance::isPlayerCharacterPart(v15) )
          {
            RBX::PartInstance::setNetworkOwnershipRule(v15, RBX::NetworkOwnership::Auto);
          }
          else
          {
            v27 = **(_QWORD **)prim0Roots;
            v28 = *(RBX::SystemAddress *)(v27 + 520);
            RBX::PartInstance::setNetworkOwnerNotifyIfServer(v15, v28, *(_BYTE *)(v27 + 601) == 1);
          }
          if ( foundDisabledBufferZoneAssembly )
          {
            v16 = RBX::Assembly::getPrimitiveAssembly(v9);
            RBX::Assembly::recomputeRootMovingAssemblyConstrainedToGround(v16);
          }
          goto LABEL_27;
        }
      }
    }
  }
  else
  {
    RootMovingPrimitive = 0;
  }
  consistentAddress.binaryAddress = -1;
  consistentAddress.port = -1;
  if ( RootMovingPrimitive )
  {
    RBX::PartInstance::checkConsistentOwnerAndRuleResetRoots(
      &consistentAddress,
      &hasConsistentOwner,
      &hasConsistentManualOwnershipRule,
      prim0Roots);
    v17 = RBX::PartInstance::fromPrimitive(RootMovingPrimitive);
    if ( hasConsistentOwner )
    {
      v18 = v17;
      if ( !RBX::PartInstance::isPlayerCharacterPart(v17) )
      {
        v19 = consistentAddress;
        RBX::PartInstance::setNetworkOwnerNotifyIfServer(v18, v19, hasConsistentManualOwnershipRule);
      }
    }
    if ( foundDisabledBufferZoneAssembly )
    {
      v20 = RBX::Assembly::getPrimitiveAssembly(RootMovingPrimitive);
      RBX::Assembly::recomputeRootMovingAssemblyConstrainedToGround(v20);
    }
  }
  consistentAddress.binaryAddress = -1;
  consistentAddress.port = -1;
  if ( v9 )
  {
    RBX::PartInstance::checkConsistentOwnerAndRuleResetRoots(
      &consistentAddress,
      &hasConsistentOwner,
      &hasConsistentManualOwnershipRule,
      prim1Roots);
    v21 = RBX::PartInstance::fromPrimitive(v9);
    if ( hasConsistentOwner )
    {
      v22 = v21;
      if ( !RBX::PartInstance::isPlayerCharacterPart(v21) )
      {
        v23 = consistentAddress;
        RBX::PartInstance::setNetworkOwnerNotifyIfServer(v22, v23, hasConsistentManualOwnershipRule);
      }
    }
    if ( foundDisabledBufferZoneAssembly )
    {
      v24 = RBX::Assembly::getPrimitiveAssembly(v9);
      RBX::Assembly::recomputeRootMovingAssemblyConstrainedToGround(v24);
    }
  }
LABEL_27:
  RBX::Memory::setCurrentCategory(category);
}


// Address: 0x18683c0 | Name: _ZN3RBX13JointsService13onAutoDestroyEPNS_5JointE
void __fastcall RBX::JointsService::onAutoDestroy(RBX::JointsService *this, RBX::Joint *joint)
{
  unsigned int v2; // r14d
  RBX::IJointOwner *JointOwner; // rbx
  int v4; // eax

  v2 = RBX::Memory::setCurrentCategory(dword_2A52948);
  JointOwner = RBX::Joint::getJointOwner(joint);
  if ( JointOwner )
  {
    v4 = (*((__int64 (__fastcall **)(RBX::Joint *))joint->_vptr$IPipelined + 7))(joint);
    if ( v4 == 4 || (unsigned int)(v4 - 1) > 0xA )
    {
      if ( (*((unsigned int (__fastcall **)(RBX::Joint *))joint->_vptr$IPipelined + 7))(joint) == 4 )
        RBX::Instance::setParentInternal((RBX::Instance *)&JointOwner[-16], 0, 0);
    }
    else
    {
      RBX::Instance::setParentInternal((RBX::Instance *)&JointOwner[-21], 0, 0);
    }
  }
  RBX::Memory::setCurrentCategory(v2);
}


// Address: 0x1868470 | Name: _Z22Class_getDescriptorPtrPN3RBX13JointsServiceE
RBX::Reflection::ClassDescriptor *__fastcall Class_getDescriptorPtr(RBX::JointsService *a1)
{
  RBX::Reflection::ClassDescriptor *result; // rax
  RBX::Reflection::ClassDescriptor *v2; // rax
  RBX::Reflection::ClassDescriptor::Attributes attributes; // [rsp+0h] [rbp-48h]
  int v4; // [rsp+21h] [rbp-27h]
  __int16 v5; // [rsp+25h] [rbp-23h]
  char v6; // [rsp+27h] [rbp-21h]
  unsigned __int64 v7; // [rsp+28h] [rbp-20h]
  __int64 v8; // [rsp+38h] [rbp-10h]

  result = qword_2A557B0;
  if ( !qword_2A557B0 )
  {
    if ( !(_BYTE)byte_2A55AF0 )
    {
      if ( __cxa_guard_acquire(&byte_2A55AF0) )
      {
        v2 = RBX::Instance::classDescriptor();
        LOBYTE(v7) = 0;
        *(_DWORD *)((char *)&v7 + 1) = v4;
        *(_WORD *)((char *)&v7 + 5) = v5;
        HIBYTE(v7) = v6;
        LODWORD(v8) = 3;
        *(_QWORD *)&attributes.flags = v8;
        attributes.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)v7;
        RBX::Reflection::ClassDescriptor::ClassDescriptor(
          (RBX::Reflection::ClassDescriptor *)&unk_2A557B8,
          v2,
          "JointsService",
          1,
          attributes,
          RBX::Security::Permissions::None,
          0);
        __cxa_atexit((void (*)(void *))RBX::Reflection::ClassDescriptor::~ClassDescriptor, &unk_2A557B8, &dso_handle);
        __cxa_guard_release(&byte_2A55AF0);
      }
    }
    result = (RBX::Reflection::ClassDescriptor *)&unk_2A557B8;
    qword_2A557B0 = (RBX::Reflection::ClassDescriptor *)&unk_2A557B8;
  }
  return result;
}


// Address: 0x1868560 | Name: _Z16Class_getNamePtrPN3RBX13JointsServiceE
const RBX::Name *__fastcall Class_getNamePtr(RBX::JointsService *a1)
{
  const RBX::Name *result; // rax

  result = qword_2A55AF8;
  if ( !qword_2A55AF8 )
  {
    result = (const RBX::Name *)*((_QWORD *)Class_getDescriptorPtr(a1) + 1);
    qword_2A55AF8 = result;
  }
  return result;
}


// Address: 0x1868590 | Name: j__ZN3RBX13JointsService17onPostInsertJointEPNS_5JointEPNS_9PrimitiveERNSt3__16vectorIS4_NS5_9allocatorIS4_EEEEb
// attributes: thunk
void __fastcall RBX::JointsService::onPostInsertJoint(
        rbx::signals::slot_base *slot,
        RBX::Joint *args,
        RBX::Primitive *a3,
        std::vector<RBX::Primitive *> *a4,
        bool a5)
{
  _ZN3RBX13JointsService17onPostInsertJointEPNS_5JointEPNS_9PrimitiveERNSt3__16vectorIS4_NS5_9allocatorIS4_EEEEb(
    (RBX::JointsService *)slot,
    args,
    a3,
    a4,
    a5);
}


// Address: 0x18685b0 | Name: j__ZN3RBX13JointsService17onPostRemoveJointEPNS_5JointERNSt3__16vectorIPNS_9PrimitiveENS3_9allocatorIS6_EEEESA_b
// attributes: thunk
void __fastcall RBX::JointsService::onPostRemoveJoint(
        rbx::signals::slot_base *slot,
        RBX::Joint *args,
        std::vector<RBX::Primitive *> *a3,
        std::vector<RBX::Primitive *> *a4,
        bool a5)
{
  _ZN3RBX13JointsService17onPostRemoveJointEPNS_5JointERNSt3__16vectorIPNS_9PrimitiveENS3_9allocatorIS6_EEEESA_b(
    (RBX::JointsService *)slot,
    args,
    a3,
    a4,
    a5);
}


// Address: 0x18685d0 | Name: j__ZN3RBX13JointsService13onAutoDestroyEPNS_5JointE
// attributes: thunk
void __fastcall RBX::JointsService::onAutoDestroy(rbx::signals::slot_base *slot, RBX::Joint *args)
{
  _ZN3RBX13JointsService13onAutoDestroyEPNS_5JointE((RBX::JointsService *)slot, args);
}


// Address: 0x1868d00 | Name: _GLOBAL__sub_I_JointsService.cpp
void __cdecl GLOBAL__sub_I_JointsService_cpp()
{
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Reflection::ClassDescriptor *v1; // rax
  RBX::Reflection::ClassDescriptor *v2; // rax
  unsigned __int64 v3; // [rsp+10h] [rbp-28h]
  RBX::Reflection::Descriptor::Attributes v4; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v5; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v6; // 0:r8.1,8:r9.8

  qword_2A55530 = (__int64)boost::system::generic_category();
  qword_2A55538 = (__int64)boost::system::generic_category();
  qword_2A55540 = (__int64)boost::system::system_category();
  LOBYTE(v3) = 0;
  RBX::Reflection::BoundFuncDesc<RBX::JointsService,void ()(boost::shared_ptr<RBX::Instance>),1>::BoundFuncDesc(
    (RBX::Reflection::BoundFuncDesc<RBX::JointsService,void (boost::shared_ptr<RBX::Instance>),1> *)&unk_2A55548,
    RBX::JointsService::setJoinAfterMoveInstance,
    0,
    "SetJoinAfterMoveInstance",
    (RBX::Security::Permissions)"joinInstance",
    (RBX::Reflection::Descriptor::Attributes)v3);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::JointsService,void ()(boost::shared_ptr<RBX::Instance>),1>::~BoundFuncDesc,
    &unk_2A55548,
    &dso_handle);
  LOBYTE(v3) = 0;
  RBX::Reflection::BoundFuncDesc<RBX::JointsService,void ()(boost::shared_ptr<RBX::Instance>),1>::BoundFuncDesc(
    (RBX::Reflection::BoundFuncDesc<RBX::JointsService,void (boost::shared_ptr<RBX::Instance>),1> *)&unk_2A555C8,
    RBX::JointsService::setJoinAfterMoveTarget,
    0,
    "SetJoinAfterMoveTarget",
    (RBX::Security::Permissions)"joinTarget",
    (RBX::Reflection::Descriptor::Attributes)v3);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::JointsService,void ()(boost::shared_ptr<RBX::Instance>),1>::~BoundFuncDesc,
    &unk_2A555C8,
    &dso_handle);
  DescriptorPtr = Class_getDescriptorPtr((RBX::JointsService *)RBX::Reflection::BoundFuncDesc<RBX::JointsService,void ()(boost::shared_ptr<RBX::Instance>),1>::~BoundFuncDesc);
  v4.isDeprecated = 0;
  v4.preferred = 0;
  RBX::Reflection::FunctionDescriptor::FunctionDescriptor(
    (RBX::Reflection::FunctionDescriptor *)qword_2A55648,
    DescriptorPtr,
    "ShowPermissibleJoints",
    RBX::Security::Permissions::None,
    v4);
  qword_2A55648[0] = &off_28FC708;
  xmmword_2A556B0 = (unsigned __int64)RBX::JointsService::showPermissibleJoints;
  qword_2A55688 = (__int64)RBX::Reflection::Type::getSingleton<void>();
  __cxa_atexit((void (*)(void *))RBX::Reflection::FunctionDescriptor::~FunctionDescriptor, qword_2A55648, &dso_handle);
  v1 = Class_getDescriptorPtr((RBX::JointsService *)RBX::Reflection::FunctionDescriptor::~FunctionDescriptor);
  v5.isDeprecated = 0;
  v5.preferred = 0;
  RBX::Reflection::FunctionDescriptor::FunctionDescriptor(
    (RBX::Reflection::FunctionDescriptor *)&qword_2A556C0,
    v1,
    "CreateJoinAfterMoveJoints",
    RBX::Security::Permissions::None,
    v5);
  qword_2A556C0 = &off_28FC708;
  xmmword_2A55728 = (unsigned __int64)RBX::JointsService::createJoinAfterMoveJoints;
  qword_2A55700 = (__int64)RBX::Reflection::Type::getSingleton<void>();
  __cxa_atexit((void (*)(void *))RBX::Reflection::FunctionDescriptor::~FunctionDescriptor, &qword_2A556C0, &dso_handle);
  v2 = Class_getDescriptorPtr((RBX::JointsService *)RBX::Reflection::FunctionDescriptor::~FunctionDescriptor);
  v6.isDeprecated = 0;
  v6.preferred = 0;
  RBX::Reflection::FunctionDescriptor::FunctionDescriptor(
    (RBX::Reflection::FunctionDescriptor *)qword_2A55738,
    v2,
    "ClearJoinAfterMoveJoints",
    RBX::Security::Permissions::None,
    v6);
  qword_2A55738[0] = &off_28FC708;
  xmmword_2A557A0 = (unsigned __int64)RBX::JointsService::clearJoinAfterMoveJoints;
  qword_2A55778 = (__int64)RBX::Reflection::Type::getSingleton<void>();
  __cxa_atexit((void (*)(void *))RBX::Reflection::FunctionDescriptor::~FunctionDescriptor, qword_2A55738, &dso_handle);
  ((void (__fastcall *)(RBX::AutoClassRegistrar *))Class_getDescriptorPtr)(&autoClassRegistrar_1);
}


