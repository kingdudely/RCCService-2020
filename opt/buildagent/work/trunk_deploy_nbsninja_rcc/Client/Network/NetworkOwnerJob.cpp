// Address: 0xfd83b0 | Name: _ZN3RBX7Network15NetworkOwnerJobC2EN5boost10shared_ptrINS_9DataModelEEE
void __fastcall RBX::Network::NetworkOwnerJob::NetworkOwnerJob(
        RBX::Network::NetworkOwnerJob *this,
        boost::shared_ptr<RBX::DataModel> dataModel)
{
  __int64 v2; // rcx
  volatile signed __int32 *v3; // rax
  boost::shared_ptr<RBX::TaskScheduler::Arbiter> v4; // r8
  volatile signed __int32 *v5; // rbx
  __int64 v6; // rax
  RBX::JobPriority priority[2]; // [rsp+0h] [rbp-28h] BYREF
  volatile signed __int32 *v8; // [rsp+8h] [rbp-20h]

  v2 = *(_QWORD *)dataModel.px + 128LL;
  if ( !*(_QWORD *)dataModel.px )
    v2 = 0;
  *(_QWORD *)priority = v2;
  v3 = (volatile signed __int32 *)*((_QWORD *)dataModel.px + 1);
  v8 = v3;
  if ( v3 )
    _InterlockedAdd(v3 + 2, 1u);
  v4.px = (boost::shared_ptr<RBX::TaskScheduler::Arbiter>::element_type *)priority;
  v4.pn.pi_ = (boost::detail::sp_counted_base *)(&dword_0 + 3);
  RBX::DataModelJob::DataModelJob(this, "Distributed Physics Ownership", Write, 0, v4, priority[0]);
  v5 = v8;
  if ( v8 )
  {
    if ( !_InterlockedSub(v8 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 16LL))(v5);
      if ( !_InterlockedSub(v5 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 24LL))(v5);
    }
  }
  *(_QWORD *)this = off_2889290;
  *((_QWORD *)this + 58) = *(_QWORD *)dataModel.px;
  v6 = *((_QWORD *)dataModel.px + 1);
  *((_QWORD *)this + 59) = v6;
  if ( v6 )
    _InterlockedAdd((volatile signed __int32 *)(v6 + 12), 1u);
  *(_OWORD *)((char *)this + 488) = 0;
  *((_QWORD *)this + 60) = (char *)this + 488;
}


// Address: 0xfd84d0 | Name: _ZN3RBX7Network15NetworkOwnerJob16stepDataModelJobERKNS_13TaskScheduler3Job5StatsE
RBX::TaskSchedulerStepResult __fastcall RBX::Network::NetworkOwnerJob::stepDataModelJob(
        RBX::Network::NetworkOwnerJob *this,
        const RBX::TaskScheduler::Job::Stats *stats)
{
  unsigned int v2; // r14d
  volatile signed __int32 *v3; // r12
  signed __int32 v4; // eax
  signed __int32 v5; // ett
  __int64 v6; // rbx
  boost::shared_ptr<RBX::Instance>::element_type *px; // rsi
  __int64 v8; // r15
  unsigned __int64 i; // r13
  _QWORD *v10; // r14
  __int64 v11; // rbx
  RBX::Primitive *AssemblyPrimitive; // rax
  RBX::PartInstance *v13; // rsi
  _QWORD *v14; // rcx
  _QWORD *v15; // rax
  __int64 v16; // r14
  bool v17; // zf
  char v18; // bp
  RBX::TaskSchedulerStepResult v19; // ebx
  unsigned int category; // [rsp+Ch] [rbp-3Ch]
  RBX::DataModel::scoped_write_request v22; // [rsp+10h] [rbp-38h] BYREF

  v2 = RBX::Memory::setCurrentCategory(dword_2AB0108);
  v3 = (volatile signed __int32 *)*((_QWORD *)this + 59);
  if ( v3 )
  {
    v4 = *((_DWORD *)v3 + 2);
    do
    {
      if ( !v4 )
        goto LABEL_23;
      v5 = v4;
      v4 = _InterlockedCompareExchange(v3 + 2, v4 + 1, v4);
    }
    while ( v5 != v4 );
    v6 = *((_QWORD *)this + 58);
    if ( v6 )
    {
      RBX::DataModel::scoped_write_request::scoped_write_request(&v22, (RBX::Instance *)(v6 + 136));
      category = v2;
      px = RBX::ServiceProvider::refByClass<RBX::Network::Server>((const RBX::ServiceProvider *)(v6 + 136))->px;
      if ( px )
      {
        RBX::Network::NetworkOwnerJob::updatePlayerLocations(this, (RBX::Network::Server *)px);
        v8 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v6 + 792) + 472LL) + 856LL);
        for ( i = 0; i < 9; ++i )
        {
          v10 = *(_QWORD **)(v8 + 24 * i + 104);
          v11 = v8 + 24 * i + 112;
          if ( v10 != (_QWORD *)v11 )
          {
            do
            {
              AssemblyPrimitive = RBX::Assembly::getAssemblyPrimitive((RBX::Assembly *)v10[4]);
              v13 = RBX::PartInstance::fromPrimitive(AssemblyPrimitive);
              RBX::Network::NetworkOwnerJob::updateNetworkOwner(this, v13);
              v14 = (_QWORD *)v10[1];
              if ( v14 )
              {
                do
                {
                  v15 = v14;
                  v14 = (_QWORD *)*v14;
                }
                while ( v14 );
              }
              else
              {
                v15 = (_QWORD *)v10[2];
                if ( (_QWORD *)*v15 != v10 )
                {
                  v16 = (__int64)(v10 + 2);
                  do
                  {
                    v15 = *(_QWORD **)(*(_QWORD *)v16 + 16LL);
                    v17 = *v15 == *(_QWORD *)v16;
                    v16 = *(_QWORD *)v16 + 16LL;
                  }
                  while ( !v17 );
                }
              }
              v10 = v15;
            }
            while ( v15 != (_QWORD *)v11 );
          }
        }
      }
      RBX::DataModel::scoped_write_request::~scoped_write_request(&v22);
      v18 = 0;
      v2 = category;
      if ( _InterlockedSub(v3 + 2, 1u) )
      {
LABEL_22:
        v19 = RBX::TaskSchedulerStepResult::TaskSchedulerStepped;
        if ( !v18 )
          goto LABEL_24;
        goto LABEL_23;
      }
    }
    else
    {
      v18 = 1;
      if ( _InterlockedSub(v3 + 2, 1u) )
        goto LABEL_22;
    }
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 16LL))(v3);
    if ( !_InterlockedSub(v3 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 24LL))(v3);
    goto LABEL_22;
  }
LABEL_23:
  v19 = RBX::TaskSchedulerStepResult::TaskSchedulerDone;
LABEL_24:
  RBX::Memory::setCurrentCategory(v2);
  return v19;
}


// Address: 0xfd8710 | Name: _ZN3RBX7Network15NetworkOwnerJob21updatePlayerLocationsEPNS0_6ServerE
void __fastcall RBX::Network::NetworkOwnerJob::updatePlayerLocations(
        RBX::Network::NetworkOwnerJob *this,
        RBX::Network::Server *server)
{
  std::__tree<std::__value_type<RBX::SystemAddress,RBX::Network::NetworkOwnerJob::ClientLocation>,std::__map_value_compare<RBX::SystemAddress,std::__value_type<RBX::SystemAddress,RBX::Network::NetworkOwnerJob::ClientLocation>,std::less<RBX::SystemAddress>,true>,std::allocator<std::__value_type<RBX::SystemAddress,RBX::Network::NetworkOwnerJob::ClientLocation> > > *v2; // r14
  __int64 v3; // r15
  unsigned __int64 i; // r12
  _QWORD *v5; // rax
  _DWORD *v6; // rbx
  __int64 v7; // rbp
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  __int64 v9; // rax
  __int64 v10; // rdi
  __int64 v11; // rax
  const RBX::Mechanism *ConstPrimitiveMechanism; // rbp
  RBX::Region3SimulationSpace::Region3SimulationCell v13; // [rsp+0h] [rbp-88h] BYREF
  std::pair<RBX::SystemAddress,RBX::Network::NetworkOwnerJob::ClientLocation> __args; // [rsp+18h] [rbp-70h] BYREF

  v2 = (std::__tree<std::__value_type<RBX::SystemAddress,RBX::Network::NetworkOwnerJob::ClientLocation>,std::__map_value_compare<RBX::SystemAddress,std::__value_type<RBX::SystemAddress,RBX::Network::NetworkOwnerJob::ClientLocation>,std::less<RBX::SystemAddress>,true>,std::allocator<std::__value_type<RBX::SystemAddress,RBX::Network::NetworkOwnerJob::ClientLocation> > > *)((char *)this + 480);
  std::__tree<std::__value_type<RBX::SystemAddress,RBX::Network::NetworkOwnerJob::ClientLocation>,std::__map_value_compare<RBX::SystemAddress,std::__value_type<RBX::SystemAddress,RBX::Network::NetworkOwnerJob::ClientLocation>,std::less<RBX::SystemAddress>,true>,std::allocator<std::__value_type<RBX::SystemAddress,RBX::Network::NetworkOwnerJob::ClientLocation>>>::destroy(
    (std::__tree<std::__value_type<RBX::SystemAddress,RBX::Network::NetworkOwnerJob::ClientLocation>,std::__map_value_compare<RBX::SystemAddress,std::__value_type<RBX::SystemAddress,RBX::Network::NetworkOwnerJob::ClientLocation>,std::less<RBX::SystemAddress>,true>,std::allocator<std::__value_type<RBX::SystemAddress,RBX::Network::NetworkOwnerJob::ClientLocation> > > *)this
  + 20,
    *((std::__tree<std::__value_type<RBX::SystemAddress,RBX::Network::NetworkOwnerJob::ClientLocation>,std::__map_value_compare<RBX::SystemAddress,std::__value_type<RBX::SystemAddress,RBX::Network::NetworkOwnerJob::ClientLocation>,std::less<RBX::SystemAddress>,true>,std::allocator<std::__value_type<RBX::SystemAddress,RBX::Network::NetworkOwnerJob::ClientLocation> > >::__node_pointer *)this
    + 61));
  *((_QWORD *)this + 60) = (char *)this + 488;
  *(_OWORD *)((char *)this + 488) = 0;
  v3 = 0;
  for ( i = 0; ; ++i )
  {
    v5 = (_QWORD *)*((_QWORD *)server + 9);
    if ( !v5 || i >= (__int64)(v5[1] - *v5) >> 4 )
      break;
    v6 = *(_DWORD **)(*v5 + v3);
    if ( v6 )
    {
      v7 = *((_QWORD *)v6 + 3);
      DescriptorPtr = Class_getDescriptorPtr(0);
      if ( *(unsigned __int16 *)(v7 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
      {
        v13 = 0;
        if ( RBX::Network::ServerReplicator::readPlayerFocusInstantAndSimulationRegion3d(
               (RBX::Network::ServerReplicator *)v6,
               &v13) )
        {
          v9 = (*(__int64 (__fastcall **)(_DWORD *))(*(_QWORD *)v6 + 328LL))(v6);
          if ( v9
            && (v10 = *(_QWORD *)(v9 + 160)) != 0
            && (v11 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v10 + 312LL))(v10)) != 0 )
          {
            ConstPrimitiveMechanism = RBX::Mechanism::getConstPrimitiveMechanism(*(const RBX::Primitive **)(v11 + 232));
          }
          else
          {
            ConstPrimitiveMechanism = 0;
          }
          __args.first = RBX::Network::RakNetToRbxAddress((const RakNet::SystemAddress *)(v6 + 50));
          _mm_storel_ps((double *)&__args.second.clientPoint_deprecated.point, (__m128)0LL);
          __args.second.clientPoint_deprecated.radius = 0.0;
          __args.second.clientCell3d = v13;
          __args.second.clientProxy = (RBX::Network::ServerReplicator *)v6;
          __args.second.characterMechanism = ConstPrimitiveMechanism;
          __args.second.overloaded = 0;
          std::__tree<std::__value_type<RBX::SystemAddress,RBX::Network::NetworkOwnerJob::ClientLocation>,std::__map_value_compare<RBX::SystemAddress,std::__value_type<RBX::SystemAddress,RBX::Network::NetworkOwnerJob::ClientLocation>,std::less<RBX::SystemAddress>,true>,std::allocator<std::__value_type<RBX::SystemAddress,RBX::Network::NetworkOwnerJob::ClientLocation>>>::__emplace_unique_key_args<RBX::SystemAddress,std::pair<RBX::SystemAddress,RBX::Network::NetworkOwnerJob::ClientLocation> &>(
            v2,
            &__args.first,
            &__args);
          v6[7724] = 0;
        }
      }
    }
    v3 += 16;
  }
}


// Address: 0xfd90a0 | Name: _ZN3RBX7Network15NetworkOwnerJob17resetNetworkOwnerEPNS_12PartInstanceENS_13SystemAddressE
void __fastcall RBX::Network::NetworkOwnerJob::resetNetworkOwner(
        RBX::PartInstance *part,
        RBX::SystemAddress value,
        double a3,
        double a4)
{
  RBX::SystemAddress v4; // rsi
  RBX::SystemAddress NetworkOwner; // [rsp+0h] [rbp-18h] BYREF
  RBX::SystemAddress right; // [rsp+8h] [rbp-10h] BYREF

  right = value;
  NetworkOwner = RBX::PartInstance::getNetworkOwner(part);
  if ( RBX::SystemAddress::operator!=(&NetworkOwner, &right) )
  {
    v4 = right;
    RBX::PartInstance::setNetworkOwnerAndNotify(part, v4);
    if ( !(_BYTE)byte_29FFCE8 )
    {
      if ( __cxa_guard_acquire(&byte_29FFCE8) )
      {
        stru_29FFCE0.binaryAddress = 1;
        stru_29FFCE0.port = 0;
        __cxa_guard_release(&byte_29FFCE8);
      }
    }
    NetworkOwner = stru_29FFCE0;
    RBX::SystemAddress::operator==(&right, &NetworkOwner);
    RBX::PartInstance::resetNetworkOwnerTime(part, a4);
  }
}


// Address: 0xfd91b0 | Name: _ZN3RBX7Network15NetworkOwnerJob23findClosestClientToPartEPNS_12PartInstanceE
RBX::Network::NetworkOwnerJob::ClientMapConstIt __fastcall RBX::Network::NetworkOwnerJob::findClosestClientToPart(
        RBX::Network::NetworkOwnerJob *this,
        RBX::PartInstance *part)
{
  const RBX::CoordinateFrame *CoordinateFrame; // rax
  RBX::Network::NetworkOwnerJob::ClientMapConstIt v3; // rbx
  const RBX::Vector3 *p_translation; // r14
  char *ptr; // r12
  float RelativeError; // xmm0_4
  _QWORD *p_left; // rcx
  RBX::Network::NetworkOwnerJob *left; // rax
  __int64 v9; // rbx
  bool v10; // zf
  float v12; // [rsp+0h] [rbp-24h]

  CoordinateFrame = RBX::PartInstance::getCoordinateFrame(part);
  v3.__i_.__ptr_ = (std::__tree_const_iterator<std::__value_type<RBX::SystemAddress,RBX::Network::NetworkOwnerJob::ClientLocation>,std::__tree_node<std::__value_type<RBX::SystemAddress,RBX::Network::NetworkOwnerJob::ClientLocation>,void *> *,long>::__iter_pointer)*((_QWORD *)this + 60);
  if ( (char *)this + 488 == (char *)v3.__i_.__ptr_ )
    return (RBX::Network::NetworkOwnerJob::ClientMapConstIt)((char *)this + 488);
  p_translation = &CoordinateFrame->translation;
  v12 = 1.0e20;
  ptr = (char *)this + 488;
  while ( 1 )
  {
    RelativeError = RBX::Region3SimulationSpace::getRelativeError(
                      p_translation,
                      (const RBX::Region3SimulationSpace::Region3SimulationCell *)((char *)&v3.__i_.__ptr_[6].__left_ + 4));
    if ( v12 > RelativeError )
    {
      ptr = (char *)v3.__i_.__ptr_;
      v12 = RelativeError;
      if ( RelativeError == 0.0 )
        break;
    }
    p_left = &v3.__i_.__ptr_[1].__left_->__left_;
    if ( p_left )
    {
      do
      {
        left = (RBX::Network::NetworkOwnerJob *)p_left;
        p_left = (_QWORD *)*p_left;
      }
      while ( p_left );
    }
    else
    {
      left = (RBX::Network::NetworkOwnerJob *)v3.__i_.__ptr_[2].__left_;
      if ( *(std::__tree_const_iterator<std::__value_type<RBX::SystemAddress,RBX::Network::NetworkOwnerJob::ClientLocation>,std::__tree_node<std::__value_type<RBX::SystemAddress,RBX::Network::NetworkOwnerJob::ClientLocation>,void *> *,long>::__iter_pointer *)left != v3.__i_.__ptr_ )
      {
        v9 = (__int64)&v3.__i_.__ptr_[2];
        do
        {
          left = *(RBX::Network::NetworkOwnerJob **)(*(_QWORD *)v9 + 16LL);
          v10 = *(_QWORD *)left == *(_QWORD *)v9;
          v9 = *(_QWORD *)v9 + 16LL;
        }
        while ( !v10 );
      }
    }
    v3.__i_.__ptr_ = (std::__tree_const_iterator<std::__value_type<RBX::SystemAddress,RBX::Network::NetworkOwnerJob::ClientLocation>,std::__tree_node<std::__value_type<RBX::SystemAddress,RBX::Network::NetworkOwnerJob::ClientLocation>,void *> *,long>::__iter_pointer)left;
    if ( (RBX::Network::NetworkOwnerJob *)((char *)this + 488) == left )
      return (RBX::Network::NetworkOwnerJob::ClientMapConstIt)ptr;
  }
  return v3;
}


// Address: 0xfd92a0 | Name: _ZN3RBX7Network15NetworkOwnerJob12switchOwnersEPNS_12PartInstanceENSt3__120__map_const_iteratorINS4_21__tree_const_iteratorINS4_12__value_typeINS_13SystemAddressENS1_14ClientLocationEEEPNS4_11__tree_nodeISA_PvEElEEEESG_
bool __fastcall RBX::Network::NetworkOwnerJob::switchOwners(
        RBX::Network::NetworkOwnerJob *this,
        RBX::PartInstance *part,
        RBX::Network::NetworkOwnerJob::ClientMapConstIt currentOwner,
        RBX::Network::NetworkOwnerJob::ClientMapConstIt possibleNewOwner)
{
  const RBX::Mechanism *left; // r12
  const RBX::CoordinateFrame *CoordinateFrame; // rax

  left = (const RBX::Mechanism *)currentOwner.__i_.__ptr_[10].__left_;
  if ( left == RBX::Mechanism::getConstPrimitiveMechanism(part->primitive.px) )
    return 0;
  CoordinateFrame = RBX::PartInstance::getCoordinateFrame(part);
  return RBX::Region3SimulationSpace::closerToOtherPoint(
           &CoordinateFrame->translation,
           (const RBX::Region3SimulationSpace::Region3SimulationCell *)((char *)&currentOwner.__i_.__ptr_[6].__left_ + 4),
           (const RBX::Region3SimulationSpace::Region3SimulationCell *)((char *)&possibleNewOwner.__i_.__ptr_[6].__left_
                                                                      + 4),
           1.0);
}


// Address: 0xfd9310 | Name: _ZN3RBX7Network15NetworkOwnerJob19findClosestClient3dERKN3G3D7Vector3E
RBX::Network::NetworkOwnerJob::ClientMapConstIt __fastcall RBX::Network::NetworkOwnerJob::findClosestClient3d(
        RBX::Network::NetworkOwnerJob *this,
        const RBX::Vector3 *testLocation)
{
  RBX::Network::NetworkOwnerJob::ClientMapConstIt v2; // rbx
  char *ptr; // r12
  float RelativeError; // xmm0_4
  _QWORD *p_left; // rcx
  RBX::Network::NetworkOwnerJob *left; // rax
  __int64 v7; // rbx
  bool v8; // zf
  float v10; // [rsp+0h] [rbp-24h]

  v2.__i_.__ptr_ = (std::__tree_const_iterator<std::__value_type<RBX::SystemAddress,RBX::Network::NetworkOwnerJob::ClientLocation>,std::__tree_node<std::__value_type<RBX::SystemAddress,RBX::Network::NetworkOwnerJob::ClientLocation>,void *> *,long>::__iter_pointer)*((_QWORD *)this + 60);
  if ( (char *)this + 488 == (char *)v2.__i_.__ptr_ )
    return (RBX::Network::NetworkOwnerJob::ClientMapConstIt)((char *)this + 488);
  v10 = 1.0e20;
  ptr = (char *)this + 488;
  while ( 1 )
  {
    RelativeError = RBX::Region3SimulationSpace::getRelativeError(
                      testLocation,
                      (const RBX::Region3SimulationSpace::Region3SimulationCell *)((char *)&v2.__i_.__ptr_[6].__left_ + 4));
    if ( v10 > RelativeError )
    {
      ptr = (char *)v2.__i_.__ptr_;
      v10 = RelativeError;
      if ( RelativeError == 0.0 )
        break;
    }
    p_left = &v2.__i_.__ptr_[1].__left_->__left_;
    if ( p_left )
    {
      do
      {
        left = (RBX::Network::NetworkOwnerJob *)p_left;
        p_left = (_QWORD *)*p_left;
      }
      while ( p_left );
    }
    else
    {
      left = (RBX::Network::NetworkOwnerJob *)v2.__i_.__ptr_[2].__left_;
      if ( *(std::__tree_const_iterator<std::__value_type<RBX::SystemAddress,RBX::Network::NetworkOwnerJob::ClientLocation>,std::__tree_node<std::__value_type<RBX::SystemAddress,RBX::Network::NetworkOwnerJob::ClientLocation>,void *> *,long>::__iter_pointer *)left != v2.__i_.__ptr_ )
      {
        v7 = (__int64)&v2.__i_.__ptr_[2];
        do
        {
          left = *(RBX::Network::NetworkOwnerJob **)(*(_QWORD *)v7 + 16LL);
          v8 = *(_QWORD *)left == *(_QWORD *)v7;
          v7 = *(_QWORD *)v7 + 16LL;
        }
        while ( !v8 );
      }
    }
    v2.__i_.__ptr_ = (std::__tree_const_iterator<std::__value_type<RBX::SystemAddress,RBX::Network::NetworkOwnerJob::ClientLocation>,std::__tree_node<std::__value_type<RBX::SystemAddress,RBX::Network::NetworkOwnerJob::ClientLocation>,void *> *,long>::__iter_pointer)left;
    if ( (RBX::Network::NetworkOwnerJob *)((char *)this + 488) == left )
      return (RBX::Network::NetworkOwnerJob::ClientMapConstIt)ptr;
  }
  return v2;
}


// Address: 0xfd93f0 | Name: _ZN3RBX7Network15NetworkOwnerJob26isClientCharacterMechanismEPNS_12PartInstanceENSt3__120__map_const_iteratorINS4_21__tree_const_iteratorINS4_12__value_typeINS_13SystemAddressENS1_14ClientLocationEEEPNS4_11__tree_nodeISA_PvEElEEEE
bool __fastcall RBX::Network::NetworkOwnerJob::isClientCharacterMechanism(
        RBX::Network::NetworkOwnerJob *this,
        RBX::PartInstance *part,
        RBX::Network::NetworkOwnerJob::ClientMapConstIt testLocation)
{
  const RBX::Mechanism *left; // rbx

  left = (const RBX::Mechanism *)testLocation.__i_.__ptr_[10].__left_;
  return left == RBX::Mechanism::getConstPrimitiveMechanism(part->primitive.px);
}


// Address: 0xfd9410 | Name: _ZN3RBX7Network15NetworkOwnerJob29invalidateProjectileOwnershipENS_13SystemAddressE
void __fastcall RBX::Network::NetworkOwnerJob::invalidateProjectileOwnership(
        RBX::Network::NetworkOwnerJob *this,
        RBX::SystemAddress addr)
{
  const RBX::SystemAddress *v2; // rbx
  const RBX::SystemAddress *v3; // r12
  bool v4; // al
  RBX::SystemAddress v5[5]; // [rsp+0h] [rbp-28h] BYREF

  v5[0] = addr;
  v2 = (const RBX::SystemAddress *)*((_QWORD *)this + 61);
  if ( v2 )
  {
    v3 = (const RBX::SystemAddress *)((char *)this + 488);
    do
    {
      v4 = RBX::SystemAddress::operator<(v2 + 4, v5);
      if ( !v4 )
        v3 = v2;
      v2 = (const RBX::SystemAddress *)v2[v4];
    }
    while ( v2 );
    if ( v3 != (const RBX::SystemAddress *)((char *)this + 488) && !RBX::SystemAddress::operator<(v5, v3 + 4) )
      LOBYTE(v3[11].binaryAddress) = 1;
  }
}


// Address: 0xfd9690 | Name: _GLOBAL__sub_I_NetworkOwnerJob.cpp
void __cdecl GLOBAL__sub_I_NetworkOwnerJob_cpp()
{
  qword_29FFC50 = (__int64)boost::system::generic_category();
  qword_29FFC58 = (__int64)boost::system::generic_category();
  qword_29FFC60 = (__int64)boost::system::system_category();
  qword_29FFC68 = 0x400000004LL;
  dword_29FFC70 = 4;
  qword_29FFC74 = 0x600000006LL;
  dword_29FFC7C = 6;
  RakNet::SystemAddress::SystemAddress(&stru_29FFC80);
  qword_29FFCA0 = -1;
  word_29FFCA8 = -1;
  xmmword_29FFCB0 = 0;
  qword_29FFCC0 = 0;
  qword_29FFCC0 = (__int64)operator new(0x30u);
  xmmword_29FFCB0 = *(_OWORD *)xmmword_3E71D0;
  strcpy((char *)qword_29FFCC0, "76E5A40C-3AE1-4028-9F10-7C62520BD94F");
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_29FFCB0, &dso_handle);
  stru_29FFCC8.value = 0;
  stru_29FFCC8.name = "DebugDisableProjectileOwnershipLock";
  dword_29FFCD8 = FLog::RegisterFlag(
                    "DebugDisableProjectileOwnershipLock",
                    &stru_29FFCC8,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  dword_29FFCDC = FLog::RegisterInt("ClientOwnershipMs", &dword_284F230, FastVarType::FASTVARTYPE_DYNAMIC);
}


