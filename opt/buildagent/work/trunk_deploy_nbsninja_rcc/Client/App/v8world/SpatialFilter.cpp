// Address: 0x1e3caf0 | Name: _ZN3RBX13SpatialFilterD2Ev
void __fastcall RBX::SpatialFilter::~SpatialFilter(RBX::SpatialFilter *this)
{
  void *v2; // rdi
  void *v3; // rdi

  *(_QWORD *)this = off_29A0770;
  v2 = (void *)*((_QWORD *)this + 44);
  if ( v2 )
  {
    *((_QWORD *)this + 45) = v2;
    operator delete(v2);
  }
  v3 = (void *)*((_QWORD *)this + 41);
  if ( v3 )
  {
    *((_QWORD *)this + 42) = v3;
    operator delete(v3);
  }
  std::__tree<RBX::Assembly *>::destroy(
    (std::__tree<RBX::Assembly *> *)((char *)this + 296),
    *((std::__tree<RBX::Assembly *>::__node_pointer *)this + 38));
  std::__tree<RBX::Assembly *>::destroy(
    (std::__tree<RBX::Assembly *> *)((char *)this + 272),
    *((std::__tree<RBX::Assembly *>::__node_pointer *)this + 35));
  std::__tree<RBX::Assembly *>::destroy(
    (std::__tree<RBX::Assembly *> *)((char *)this + 248),
    *((std::__tree<RBX::Assembly *>::__node_pointer *)this + 32));
  std::__tree<RBX::Assembly *>::destroy(
    (std::__tree<RBX::Assembly *> *)((char *)this + 224),
    *((std::__tree<RBX::Assembly *>::__node_pointer *)this + 29));
  std::__tree<RBX::Assembly *>::destroy(
    (std::__tree<RBX::Assembly *> *)((char *)this + 200),
    *((std::__tree<RBX::Assembly *>::__node_pointer *)this + 26));
  std::__tree<RBX::Assembly *>::destroy(
    (std::__tree<RBX::Assembly *> *)((char *)this + 176),
    *((std::__tree<RBX::Assembly *>::__node_pointer *)this + 23));
  std::__tree<RBX::Assembly *>::destroy(
    (std::__tree<RBX::Assembly *> *)((char *)this + 152),
    *((std::__tree<RBX::Assembly *>::__node_pointer *)this + 20));
  std::__tree<RBX::Assembly *>::destroy(
    (std::__tree<RBX::Assembly *> *)((char *)this + 128),
    *((std::__tree<RBX::Assembly *>::__node_pointer *)this + 17));
  std::__tree<RBX::Assembly *>::destroy(
    (std::__tree<RBX::Assembly *> *)((char *)this + 104),
    *((std::__tree<RBX::Assembly *>::__node_pointer *)this + 14));
  RBX::Memory::deallocate(*((void **)this + 8));
  *((_OWORD *)this + 4) = 0;
}


// Address: 0x1e3cc00 | Name: _ZN3RBX13SpatialFilterD0Ev
void __fastcall RBX::SpatialFilter::~SpatialFilter(RBX::SpatialFilter *this)
{
  RBX::SpatialFilter::~SpatialFilter(this);
  operator delete(this);
}


// Address: 0x1e3cc20 | Name: _ZN3RBX13SpatialFilter27incrementNumFixedAssembliesEv
void __fastcall RBX::SpatialFilter::incrementNumFixedAssemblies(RBX::SpatialFilter *this)
{
  ++*((_DWORD *)this + 100);
}


// Address: 0x1e3cc30 | Name: _ZN3RBX13SpatialFilter27decrementNumFixedAssembliesEv
void __fastcall RBX::SpatialFilter::decrementNumFixedAssemblies(RBX::SpatialFilter *this)
{
  --*((_DWORD *)this + 100);
}


// Address: 0x1e3cc50 | Name: _ZN3RBX13SpatialFilter11changePhaseERNS0_16MoveInstructionsE
void __fastcall RBX::SpatialFilter::changePhase(RBX::SpatialFilter *this, RBX::SpatialFilter::MoveInstructions *mi)
{
  __int64 from; // rax
  __int64 to; // rax
  __int64 v4; // r15
  std::__tree_end_node<std::__tree_node_base<void *> *> *v5; // rbx
  std::__tree_node_base<void *> **p_left; // r13
  RBX::Assembly *a; // rax
  unsigned __int64 left; // rcx
  _QWORD *v9; // rcx
  _QWORD **v10; // rbp
  std::__tree_node_base<void *> *v11; // rax
  _QWORD *v12; // rcx

  from = (unsigned int)mi->from;
  if ( (int)from < 9 )
    std::__tree<RBX::Assembly *>::__erase_unique<RBX::Assembly *>(
      (std::__tree<RBX::Assembly *> *)((char *)this + 24 * from + 104),
      &mi->a);
  mi->a->filterPhase = mi->to;
  RBX::SpatialFilter::moveInto(this, mi);
  to = (unsigned int)mi->to;
  if ( (int)to <= 8 )
  {
    v4 = 3 * to;
    v5 = (std::__tree_end_node<std::__tree_node_base<void *> *> *)*((_QWORD *)this + 3 * to + 14);
    if ( v5 )
    {
      p_left = (std::__tree_node_base<void *> **)((char *)this + 24 * to + 112);
      a = mi->a;
      while ( 1 )
      {
        left = (unsigned __int64)v5[4].__left_;
        if ( (unsigned __int64)a >= left )
        {
          if ( left >= (unsigned __int64)a )
            goto LABEL_15;
          p_left = &v5[1].__left_;
          v9 = &v5[1].__left_->__left_;
          if ( !v9 )
            goto LABEL_15;
        }
        else
        {
          v9 = &v5->__left_->__left_;
          p_left = &v5->__left_;
          if ( !v5->__left_ )
            goto LABEL_14;
        }
        v5 = (std::__tree_end_node<std::__tree_node_base<void *> *> *)v9;
      }
    }
    v5 = (std::__tree_end_node<std::__tree_node_base<void *> *> *)((char *)this + 24 * to + 112);
LABEL_14:
    p_left = &v5->__left_;
LABEL_15:
    if ( !*p_left )
    {
      v10 = (_QWORD **)((char *)this + 8 * v4 + 104);
      v11 = (std::__tree_node_base<void *> *)operator new(0x28u);
      v11[1].__left_ = (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)mi->a;
      *(_OWORD *)&v11->__left_ = 0;
      v11->__parent_ = v5;
      *p_left = v11;
      v12 = (_QWORD *)**v10;
      if ( v12 )
      {
        *v10 = v12;
        v11 = *p_left;
      }
      std::__tree_balance_after_insert<std::__tree_node_base<void *> *>(
        *((std::__tree_node_base<void *> **)this + v4 + 14),
        v11);
      ++*((_QWORD *)this + v4 + 15);
    }
  }
}


// Address: 0x1e3cd70 | Name: _ZN3RBX13SpatialFilter8moveIntoERNS0_16MoveInstructionsE
void __fastcall RBX::SpatialFilter::moveInto(RBX::SpatialFilter *this, RBX::SpatialFilter::MoveInstructions *mi)
{
  RBX::Assembly::FilterPhase from; // ebx
  RBX::Primitive *AssemblyPrimitive; // rax
  int v4; // ebp
  RBX::Assembly::FilterPhase to; // r12d
  RBX::SendPhysics *SendPhysics; // rax
  int v7; // r13d
  RBX::Primitive *v8; // rax
  RBX::SendPhysics *v9; // rax
  RBX::Primitive *v10; // rax
  unsigned int v11; // [rsp+Ch] [rbp-3Ch]
  int v12; // [rsp+10h] [rbp-38h]

  RBX::SpatialFilter::doPhaseChangeIslandResets(this, mi);
  from = mi->from;
  if ( from >= Sim_BufferZone && mi->to <= Sim_SendIfSim )
  {
    AssemblyPrimitive = RBX::Assembly::getAssemblyPrimitive(mi->a);
    RBX::Primitive::resetPhysPosToLatestNetUpdateRecursiveChildren(AssemblyPrimitive, AssemblyPrimitive);
    from = mi->from;
  }
  v4 = from | 2;
  to = mi->to;
  if ( (to | 2) != 6 && !stru_2AAFE60.value && v4 == 6 )
  {
    SendPhysics = RBX::World::getSendPhysics(*((RBX::World **)this + 3));
    RBX::SendPhysics::onMovingAssemblyRootRemoving(SendPhysics, mi->a);
  }
  v11 = from - 4;
  v12 = from | 1;
  v7 = to | 1;
  if ( (unsigned int)to < NoSim_Send || (unsigned int)from > Sim_OnContactBuffer )
  {
    if ( (unsigned int)(to - 4) < 5 || v11 > 4 )
    {
      if ( to != Fixed && from == Fixed )
      {
        RBX::MechToAssemblyStage::onFixedAssemblyRemoving(*((RBX::MechToAssemblyStage **)this + 2), mi->a);
        --*((_DWORD *)this + 100);
      }
      if ( v7 == 7 )
      {
LABEL_22:
        if ( v4 == 6 )
          goto LABEL_26;
        goto LABEL_23;
      }
    }
    else
    {
      RBX::MechToAssemblyStage::onNoSimulateAssemblyRootRemoving(*((RBX::MechToAssemblyStage **)this + 2), mi->a);
      if ( v7 == 7 )
        goto LABEL_22;
    }
    if ( v12 == 7 )
    {
      v8 = RBX::Assembly::getAssemblyPrimitive(mi->a);
      RBX::Assembly::visitPrimitivesImpl<RBX::SpatialFilter::moveInto(RBX::SpatialFilter::MoveInstructions &)::$_0>(
        this,
        v8);
    }
    goto LABEL_22;
  }
  RBX::MechToAssemblyStage::onSimulateAssemblyRootRemoving(*((RBX::MechToAssemblyStage **)this + 2), mi->a);
  if ( v4 == 6 )
    goto LABEL_26;
LABEL_23:
  if ( !stru_2AAFE60.value && (to | 2) == 6 )
  {
    v9 = RBX::World::getSendPhysics(*((RBX::World **)this + 3));
    RBX::SendPhysics::onMovingAssemblyRootAdded(v9, mi->a);
  }
LABEL_26:
  if ( (unsigned int)from >= NoSim_Send && (unsigned int)to <= Sim_OnContactBuffer )
  {
    RBX::MechToAssemblyStage::onSimulateAssemblyRootAdded(*((RBX::MechToAssemblyStage **)this + 2), mi->a);
    return;
  }
  if ( v11 >= 5 && (unsigned int)(to - 4) <= 4 )
  {
    RBX::MechToAssemblyStage::onNoSimulateAssemblyRootAdded(*((RBX::MechToAssemblyStage **)this + 2), mi->a);
    if ( v12 == 7 )
      return;
    goto LABEL_37;
  }
  if ( from != Fixed && to == Fixed )
  {
    RBX::MechToAssemblyStage::onFixedAssemblyAdded(*((RBX::MechToAssemblyStage **)this + 2), mi->a);
    ++*((_DWORD *)this + 100);
  }
  if ( v12 != 7 )
  {
LABEL_37:
    if ( v7 == 7 )
    {
      v10 = RBX::Assembly::getAssemblyPrimitive(mi->a);
      RBX::Assembly::visitPrimitivesImpl<RBX::SpatialFilter::moveInto(RBX::SpatialFilter::MoveInstructions &)::$_1>(
        this,
        v10);
    }
  }
}


// Address: 0x1e3cf80 | Name: _ZN3RBX13SpatialFilter25doPhaseChangeIslandResetsERNS0_16MoveInstructionsE
void __fastcall RBX::SpatialFilter::doPhaseChangeIslandResets(
        RBX::SpatialFilter *this,
        RBX::SpatialFilter::MoveInstructions *mi)
{
  int v2; // edx
  RBX::Assembly::FilterPhase from; // eax
  RBX::Assembly::FilterPhase to; // ecx

  v2 = 5 * (*((_DWORD *)this + 8) == 4) + 4;
  from = mi->from;
  to = mi->to;
  if ( to >= v2 )
  {
    if ( from < v2 )
    {
      RBX::ContactManager::resetBroadIslandForAssembly(
        *(RBX::ContactManager **)(*((_QWORD *)this + 3) + 784LL),
        mi->a,
        1);
      return;
    }
  }
  else if ( from >= v2 )
  {
LABEL_10:
    RBX::ContactManager::resetBroadIslandForAssembly(*(RBX::ContactManager **)(*((_QWORD *)this + 3) + 784LL), mi->a, 0);
    return;
  }
  if ( to >= Sim_BufferZone && from <= Sim_SendIfSim || to <= Sim_SendIfSim && from >= Sim_BufferZone )
    goto LABEL_10;
}


// Address: 0x1e3cff0 | Name: _ZN3RBX13SpatialFilter21insertPrimitiveJointsEPNS_9PrimitiveE
void __fastcall RBX::SpatialFilter::insertPrimitiveJoints(RBX::SpatialFilter *this, RBX::Primitive *p)
{
  int v2; // ebp
  RBX::World *v3; // rbx
  RBX::Joint *Joint; // rax

  if ( (int)((*((_QWORD *)p + 63) - *((_QWORD *)p + 62)) >> 4) > 0 )
  {
    v2 = 0;
    do
    {
      v3 = (RBX::World *)*((_QWORD *)this + 3);
      Joint = RBX::Primitive::getJoint(p, v2);
      RBX::World::addAnimatedJointToMovingAssemblyStage(v3, Joint);
      ++v2;
    }
    while ( v2 < (int)((*((_QWORD *)p + 63) - *((_QWORD *)p + 62)) >> 4) );
  }
}


// Address: 0x1e3d060 | Name: _ZN3RBX13SpatialFilter21removePrimitiveJointsEPNS_9PrimitiveE
void __fastcall RBX::SpatialFilter::removePrimitiveJoints(RBX::SpatialFilter *this, RBX::Primitive *p)
{
  int v2; // ebp
  RBX::World *v3; // rbx
  RBX::Joint *Joint; // rax

  if ( (int)((*((_QWORD *)p + 63) - *((_QWORD *)p + 62)) >> 4) > 0 )
  {
    v2 = 0;
    do
    {
      v3 = (RBX::World *)*((_QWORD *)this + 3);
      Joint = RBX::Primitive::getJoint(p, v2);
      RBX::World::removeAnimatedJointFromMovingAssemblyStage(v3, Joint);
      ++v2;
    }
    while ( v2 < (int)((*((_QWORD *)p + 63) - *((_QWORD *)p + 62)) >> 4) );
  }
}


// Address: 0x1e3d0d0 | Name: _ZN3RBX13SpatialFilter12addressMatchEPNS_8AssemblyE
bool __fastcall RBX::SpatialFilter::addressMatch(RBX::SpatialFilter *this, RBX::Assembly *a)
{
  RBX::SystemAddress v3; // [rsp+8h] [rbp-10h] BYREF

  v3 = (RBX::SystemAddress)*((_QWORD *)RBX::Assembly::getAssemblyPrimitive(a) + 65);
  return RBX::SystemAddress::operator==(&v3, (const RBX::SystemAddress *)((char *)this + 36));
}


// Address: 0x1e3d100 | Name: _ZN3RBX13SpatialFilter18isNotClientAddressEPNS_8AssemblyE
bool __fastcall RBX::SpatialFilter::isNotClientAddress(RBX::SpatialFilter *this, RBX::Assembly *a)
{
  RBX::SystemAddress v2; // rax
  RBX::SystemAddress v4; // [rsp+0h] [rbp-8h] BYREF

  v4 = v2;
  v4 = (RBX::SystemAddress)*((_QWORD *)RBX::Assembly::getAssemblyPrimitive(a) + 65);
  return !RBX::Network::NetworkOwner::isClient(&v4);
}


// Address: 0x1e3d120 | Name: _ZN3RBX13SpatialFilter17inClientSimRegionEPNS_8AssemblyE
bool __fastcall RBX::SpatialFilter::inClientSimRegion(RBX::SpatialFilter *this, RBX::Assembly *a)
{
  RBX::Primitive *AssemblyPrimitive; // rax
  RBX::PartInstance *v3; // rax
  const RBX::Primitive *ConstAssemblyPrimitive; // rax
  const RBX::CoordinateFrame *CoordinateFrame; // rax
  float v7; // [rsp+Ch] [rbp-3Ch]
  float v8; // [rsp+Ch] [rbp-3Ch]
  __m128 v9; // [rsp+10h] [rbp-38h]
  float v10; // [rsp+20h] [rbp-28h]

  AssemblyPrimitive = RBX::Assembly::getAssemblyPrimitive(a);
  v3 = RBX::PartInstance::fromPrimitive(AssemblyPrimitive);
  if ( RBX::Humanoid::humanoidFromBodyPart(v3) || !a )
    return 0;
  v9 = (__m128)*((unsigned __int64 *)this + 6);
  v10 = *((float *)this + 14);
  v7 = *((float *)this + 15);
  if ( a->maxRadiusDirty )
    RBX::Assembly::computeAssemblyMaxRadius(a);
  v8 = v7 - a->maxRadiusCached;
  ConstAssemblyPrimitive = RBX::Assembly::getConstAssemblyPrimitive(a);
  CoordinateFrame = RBX::Primitive::getCoordinateFrame(ConstAssemblyPrimitive);
  return (v8 > fabs(_mm_shuffle_ps(v9, v9, 229).m128_f32[0] - CoordinateFrame->translation.y))
       & (v8 > fabs(v9.m128_f32[0] - CoordinateFrame->translation.x))
       & (v8 > fabs(v10 - CoordinateFrame->translation.z));
}


// Address: 0x1e3d210 | Name: _ZN3RBX13SpatialFilter37cachedAssemblyExtentsFitsWithinRegionEPNS_8AssemblyEN3G3D7Vector3Ef
bool __fastcall RBX::SpatialFilter::cachedAssemblyExtentsFitsWithinRegion(
        RBX::Assembly *a,
        __m128 a2,
        float a3,
        RBX::Vector3 regionCenter,
        float radius)
{
  const RBX::Primitive *ConstAssemblyPrimitive; // rax
  const RBX::CoordinateFrame *CoordinateFrame; // rax
  float v8; // [rsp+Ch] [rbp-2Ch]

  if ( !a )
    return 0;
  if ( a->maxRadiusDirty )
    RBX::Assembly::computeAssemblyMaxRadius(a);
  v8 = regionCenter.z - a->maxRadiusCached;
  ConstAssemblyPrimitive = RBX::Assembly::getConstAssemblyPrimitive(a);
  CoordinateFrame = RBX::Primitive::getCoordinateFrame(ConstAssemblyPrimitive);
  return (v8 > fabs(a2.m128_f32[0] - CoordinateFrame->translation.x))
       & (v8 > fabs(_mm_shuffle_ps(a2, a2, 229).m128_f32[0] - CoordinateFrame->translation.y))
       & (v8 > fabs(a3 - CoordinateFrame->translation.z));
}


// Address: 0x1e3d2c0 | Name: _ZN3RBX13SpatialFilter34collideExtentsWithSimulationRadiusERKN3G3D7Vector3ES4_
bool __fastcall RBX::SpatialFilter::collideExtentsWithSimulationRadius(
        RBX::SpatialFilter *this,
        const RBX::Vector3 *min,
        const RBX::Vector3 *max)
{
  float v3; // xmm1_4
  float v4; // xmm4_4
  __m128 v5; // xmm5
  __m128 v6; // xmm5

  v3 = *((float *)this + 12);
  v4 = fminf(max->x, fmaxf(min->x, v3));
  v5 = _mm_sub_ps(
         _mm_min_ps(
           (__m128)*(unsigned __int64 *)&max->y,
           _mm_max_ps((__m128)*(unsigned __int64 *)&min->y, (__m128)*(unsigned __int64 *)((char *)this + 52))),
         (__m128)*(unsigned __int64 *)((char *)this + 52));
  v6 = _mm_mul_ps(v5, v5);
  return (float)(*((float *)this + 15) * *((float *)this + 15)) >= (float)(_mm_shuffle_ps(v6, v6, 229).m128_f32[0]
                                                                         + (float)((float)((float)(v4 - v3)
                                                                                         * (float)(v4 - v3))
                                                                                 + v6.m128_f32[0]));
}


// Address: 0x1e3d320 | Name: _ZNK3RBX13SpatialFilter29canDoManualHumanoidSimulationEPNS_8AssemblyE
bool __fastcall RBX::SpatialFilter::canDoManualHumanoidSimulation(const RBX::SpatialFilter *this, RBX::Assembly *a)
{
  bool result; // al
  RBX::Assembly *v3; // rcx
  const RBX::Primitive *ConstAssemblyPrimitive; // rax
  const RBX::CoordinateFrame *CoordinateFrame; // rax
  float v6; // [rsp+Ch] [rbp-2Ch]
  float v7; // [rsp+Ch] [rbp-2Ch]
  __m128 v8; // [rsp+10h] [rbp-28h]
  float v9; // [rsp+20h] [rbp-18h]

  if ( *((_BYTE *)this + 404) )
    return 0;
  result = 1;
  if ( *((_BYTE *)this + 405)
    && *((_BYTE *)this + 96)
    && (stru_2A69178.value && *((_BYTE *)this + 97) || (v3 = (RBX::Assembly *)*((_QWORD *)this + 11)) == 0 || v3 != a) )
  {
    if ( !a )
      return 0;
    v8 = (__m128)*((unsigned __int64 *)this + 6);
    v9 = *((float *)this + 14);
    v6 = *((float *)this + 20);
    if ( a->maxRadiusDirty )
      RBX::Assembly::computeAssemblyMaxRadius(a);
    v7 = v6 - a->maxRadiusCached;
    ConstAssemblyPrimitive = RBX::Assembly::getConstAssemblyPrimitive(a);
    CoordinateFrame = RBX::Primitive::getCoordinateFrame(ConstAssemblyPrimitive);
    return (v7 > fabs(_mm_shuffle_ps(v8, v8, 229).m128_f32[0] - CoordinateFrame->translation.y))
         & (v7 > fabs(v8.m128_f32[0] - CoordinateFrame->translation.x))
         & (v7 > fabs(v9 - CoordinateFrame->translation.z));
  }
  return result;
}


// Address: 0x1e3d420 | Name: _ZN3RBX13SpatialFilter20forceNoClientPhysicsEb
void __fastcall RBX::SpatialFilter::forceNoClientPhysics(RBX::SpatialFilter *this, bool shouldForce)
{
  *((_BYTE *)this + 404) = shouldForce;
}


// Address: 0x1e3d430 | Name: _ZNK3RBX13SpatialFilter33isForceNoClientPhysics_deprecatedEv
bool __fastcall RBX::SpatialFilter::isForceNoClientPhysics_deprecated(const RBX::SpatialFilter *this)
{
  return *((_BYTE *)this + 404);
}


// Address: 0x1e3d440 | Name: _ZN3RBX13SpatialFilter36shouldCheckClientMaxSimulationRadiusEb
void __fastcall RBX::SpatialFilter::shouldCheckClientMaxSimulationRadius(RBX::SpatialFilter *this, bool shouldCheck)
{
  *((_BYTE *)this + 405) = shouldCheck;
}


// Address: 0x1e3d450 | Name: _ZN3RBX13SpatialFilter14filterAssemblyEPNS_8AssemblyEbNS_4TimeE
__int64 __fastcall RBX::SpatialFilter::filterAssembly(
        RBX::SpatialFilter *this,
        RBX::Assembly *a,
        bool simulating,
        RBX::Time wakeupNow,
        double a5)
{
  unsigned int v5; // ebp
  RBX::Sim::AssemblyState AssemblyState; // eax
  RBX::Assembly *v8; // rax
  __m128 v9; // xmm0
  const RBX::Primitive *v10; // rax
  const RBX::CoordinateFrame *v11; // rax
  __m128 v12; // xmm2
  float v13; // xmm1_4
  __int64 result; // rax
  RBX::Primitive *v15; // rax
  RBX::Primitive *v16; // rax
  _BOOL4 animationControlled; // ecx
  _BOOL4 v18; // edx
  unsigned int v19; // ecx
  RBX::Sim::AssemblyState v20; // eax
  FLog::Channel v21; // bl
  RBX::Primitive *v22; // rax
  RBX::Primitive *AssemblyPrimitive; // rax
  __m128 v24; // xmm0
  const RBX::Primitive *ConstAssemblyPrimitive; // rax
  const RBX::CoordinateFrame *CoordinateFrame; // rax
  __m128 v27; // xmm3
  __m128 v28; // [rsp+0h] [rbp-98h]
  __m128 v29; // [rsp+0h] [rbp-98h]
  RBX::SystemAddress address; // [rsp+18h] [rbp-80h] BYREF
  __m128 v31; // [rsp+20h] [rbp-78h]
  __m128 v32; // [rsp+30h] [rbp-68h]
  RBX::SystemAddress right; // [rsp+48h] [rbp-50h] BYREF
  __m128 v34; // [rsp+50h] [rbp-48h]
  __m128 v35; // [rsp+60h] [rbp-38h]

  v5 = 5;
  switch ( *((_DWORD *)this + 8) )
  {
    case 0:
    case 2:
      return 1;
    case 3:
      v5 = 7;
      if ( *((_BYTE *)this + 404) )
        return v5;
      address = (RBX::SystemAddress)*((_QWORD *)RBX::Assembly::getAssemblyPrimitive(a) + 65);
      if ( !RBX::SystemAddress::operator==(&address, (const RBX::SystemAddress *)((char *)this + 36)) )
      {
        if ( a->isReplicationRootCnt <= 0 || a->simConstrainedToGroundCnt > 0 )
          goto LABEL_41;
        v5 = 3;
        if ( *((_BYTE *)this + 405) )
        {
          v32 = (__m128)*((unsigned __int64 *)this + 6);
          v31 = (__m128)*((unsigned int *)this + 14);
          v24 = (__m128)*((unsigned int *)this + 15);
          if ( a->maxRadiusDirty )
          {
            v29 = (__m128)*((unsigned int *)this + 15);
            RBX::Assembly::computeAssemblyMaxRadius(a);
            v24 = v29;
          }
          v24.m128_f32[0] = v24.m128_f32[0] - a->maxRadiusCached;
          ConstAssemblyPrimitive = RBX::Assembly::getConstAssemblyPrimitive(a);
          CoordinateFrame = RBX::Primitive::getCoordinateFrame(ConstAssemblyPrimitive);
          v27 = _mm_cmplt_ps(
                  _mm_and_ps(
                    _mm_sub_ps(v32, (__m128)*(unsigned __int64 *)&CoordinateFrame->translation.x),
                    (__m128)xmmword_3E5B40),
                  _mm_shuffle_ps(v24, v24, 224));
          v35 = _mm_shuffle_ps(v27, v27, 212);
          if ( (v35.m128_i8[0] & 1) == 0
            || (v35.m128_i8[8] & 1) == 0
            || v24.m128_f32[0] <= fabs(v31.m128_f32[0] - CoordinateFrame->translation.z) )
          {
LABEL_41:
            if ( !RBX::SpatialFilter::inClientSimRegion(this, a) )
              goto LABEL_42;
            address = (RBX::SystemAddress)*((_QWORD *)RBX::Assembly::getAssemblyPrimitive(a) + 65);
            if ( !(_BYTE)byte_29FFCF8 && __cxa_guard_acquire(&byte_29FFCF8) )
            {
              LODWORD(qword_29FFCF0) = 1;
              WORD2(qword_29FFCF0) = 1;
              __cxa_guard_release(&byte_29FFCF8);
            }
            right = (RBX::SystemAddress)qword_29FFCF0;
            if ( RBX::SystemAddress::operator!=(&address, &right)
              && *((_BYTE *)RBX::Assembly::getAssemblyPrimitive(a) + 601) != 1
              && a->simConstrainedToGroundCnt <= 0 )
            {
              return 2;
            }
            else
            {
LABEL_42:
              v5 = 7;
              if ( !a->animationControlled )
              {
                AssemblyPrimitive = RBX::Assembly::getAssemblyPrimitive(a);
                return 3 * (unsigned int)RBX::Primitive::getNetworkInterpolationCanSleep(AssemblyPrimitive) + 5;
              }
            }
          }
        }
        return v5;
      }
      if ( simulating )
      {
        AssemblyState = RBX::Assembly::getAssemblyState(a);
        RBX::updateNetworkSleepingRecursive(a, *(RBX::Time *)&a5, (AssemblyState | 1) == 5);
      }
      RBX::ContactManager::checkMarkIslandIfLocallyOwned(*(RBX::ContactManager **)(*((_QWORD *)this + 3) + 784LL), a);
      v5 = 1;
      if ( !*((_BYTE *)this + 405) || !*((_BYTE *)this + 96) )
        return v5;
      if ( !stru_2A69178.value || !*((_BYTE *)this + 97) )
      {
        v8 = (RBX::Assembly *)*((_QWORD *)this + 11);
        if ( v8 )
        {
          if ( v8 == a )
            return v5;
        }
      }
      v5 = 7;
      if ( !a )
        return v5;
      v31 = (__m128)*((unsigned __int64 *)this + 6);
      v32 = (__m128)*((unsigned int *)this + 14);
      v28 = (__m128)*((unsigned int *)this + 20);
      if ( a->maxRadiusDirty )
        RBX::Assembly::computeAssemblyMaxRadius(a);
      v9 = v28;
      v9.m128_f32[0] = v28.m128_f32[0] - a->maxRadiusCached;
      v10 = RBX::Assembly::getConstAssemblyPrimitive(a);
      v11 = RBX::Primitive::getCoordinateFrame(v10);
      v12 = _mm_cmplt_ps(
              _mm_and_ps(_mm_sub_ps(v31, (__m128)*(unsigned __int64 *)&v11->translation.x), (__m128)xmmword_3E5B40),
              _mm_shuffle_ps(v9, v9, 224));
      v34 = _mm_shuffle_ps(v12, v12, 212);
      v13 = fabs(v32.m128_f32[0] - v11->translation.z);
      result = 1;
      if ( v9.m128_f32[0] <= v13 )
        result = 7;
      if ( (v34.m128_i8[8] & 1) == 0 )
        result = 7;
      if ( (v34.m128_i8[0] & 1) == 0 )
        return 7;
      return result;
    case 4:
      address = (RBX::SystemAddress)*((_QWORD *)RBX::Assembly::getAssemblyPrimitive(a) + 65);
      if ( RBX::Network::NetworkOwner::isClient(&address) )
      {
        if ( a->isReplicationRootCnt > 0 && a->simConstrainedToGroundCnt <= 0 )
        {
          return 3;
        }
        else
        {
          v15 = RBX::Assembly::getAssemblyPrimitive(a);
          if ( RBX::Primitive::getNetworkInterpolationCanSleep(v15) && !a->animationControlled )
          {
            return 8;
          }
          else
          {
            v16 = RBX::Assembly::getAssemblyPrimitive(a);
            animationControlled = a->animationControlled;
            v18 = animationControlled;
            v19 = (2 * animationControlled) | 4;
            v5 = 2 * v18 + 5;
            if ( !*((_BYTE *)v16 + 597) )
              return v19;
          }
        }
      }
      else
      {
        if ( simulating )
        {
          v20 = RBX::Assembly::getAssemblyState(a);
          RBX::updateNetworkSleepingRecursive(a, *(RBX::Time *)&a5, (v20 | 1) == 5);
        }
        RBX::ContactManager::checkMarkIslandIfLocallyOwned(*(RBX::ContactManager **)(*((_QWORD *)this + 3) + 784LL), a);
        v21 = byte_2AAFE94;
        v5 = 1;
        if ( byte_2AAFE94 )
        {
          v22 = RBX::Assembly::getAssemblyPrimitive(a);
          FLog::FastLog(v21, "Server SpatialFilter - Returning Assembly::Sim_SendIfSim on Primitive: %p", v22);
        }
      }
      return v5;
    default:
      return v5;
  }
}


// Address: 0x1e3d8c0 | Name: _ZN3RBX13SpatialFilter30requestAssemblyForFilterToMoveEPNS_8AssemblyEiNS1_11FilterPhaseES3_
void __fastcall RBX::SpatialFilter::requestAssemblyForFilterToMove(
        RBX::SpatialFilter *this,
        RBX::Assembly *a,
        int depth,
        RBX::Assembly::FilterPhase from,
        RBX::Assembly::FilterPhase to)
{
  const RBX::Primitive *ConstAssemblyPrimitive; // rax
  const RBX::CoordinateFrame *CoordinateFrame; // rax
  RBX::SpatialFilter::AssemblyLocalSimulationSortItem *v7; // rax
  RBX::SpatialFilter::AssemblyLocalSimulationSortItem __x; // [rsp+8h] [rbp-20h] BYREF

  __x.moveInstructions.a = a;
  __x.moveInstructions.from = from;
  __x.moveInstructions.to = to;
  __x.depthFromOwner = depth;
  ConstAssemblyPrimitive = RBX::Assembly::getConstAssemblyPrimitive(a);
  CoordinateFrame = RBX::Primitive::getCoordinateFrame(ConstAssemblyPrimitive);
  __x.sqrDistanceToFocus = (float)((float)(*((float *)this + 14) - CoordinateFrame->translation.z)
                                 * (float)(*((float *)this + 14) - CoordinateFrame->translation.z))
                         + (float)((float)((float)(*((float *)this + 13) - CoordinateFrame->translation.y)
                                         * (float)(*((float *)this + 13) - CoordinateFrame->translation.y))
                                 + (float)((float)(*((float *)this + 12) - CoordinateFrame->translation.x)
                                         * (float)(*((float *)this + 12) - CoordinateFrame->translation.x)));
  v7 = (RBX::SpatialFilter::AssemblyLocalSimulationSortItem *)*((_QWORD *)this + 42);
  if ( (unsigned __int64)v7 >= *((_QWORD *)this + 43) )
  {
    std::vector<RBX::SpatialFilter::AssemblyLocalSimulationSortItem>::__push_back_slow_path<RBX::SpatialFilter::AssemblyLocalSimulationSortItem>(
      (RBX::SpatialFilter *)((char *)this + 328),
      &__x);
  }
  else
  {
    *v7 = __x;
    *((_QWORD *)this + 42) += 24LL;
  }
}


// Address: 0x1e3d980 | Name: _ZN3RBX13SpatialFilter40filterRequestingAssembliesAndAddToToMoveEv
void __fastcall RBX::SpatialFilter::filterRequestingAssembliesAndAddToToMove(RBX::SpatialFilter *this)
{
  float v1; // xmm0_4
  unsigned __int64 v2; // rax
  __int64 v3; // rcx
  __int64 v4; // rax
  unsigned __int64 v5; // r12
  int *v6; // r9
  unsigned __int64 v7; // r10
  unsigned __int64 v8; // r13
  __int64 *v9; // r14
  __int64 v10; // rax
  __int64 v11; // rcx
  int *v12; // rbx
  unsigned __int64 v13; // rbp
  unsigned __int64 v14; // rcx
  __int64 v15; // rdx
  __int64 v16; // rsi
  __int64 v17; // rbp
  __int64 v18; // rsi
  __int64 v19; // rbx
  struct {_BYTE gap0;} v20; // [rsp+0h] [rbp-48h] BYREF
  RBX::detail::DenseHashTable<RBX::Assembly *,std::pair<RBX::Assembly *,RBX::SpatialFilter::MoveInstructions>,RBX::detail::ItemInterfaceMap<RBX::Assembly *,RBX::SpatialFilter::MoveInstructions>,boost::hash<RBX::Assembly *>,std::equal_to<RBX::Assembly *> > *v21; // [rsp+8h] [rbp-40h]
  unsigned __int64 v22; // [rsp+10h] [rbp-38h]

  v1 = (float)((float)dword_2868E90 / 10.0) * *((float *)this + 15);
  v2 = (unsigned int)(int)v1;
  if ( v1 >= 9.223372e18 )
    v2 = (unsigned int)(int)(float)(v1 - 9.223372e18) ^ 0x8000000000000000LL;
  v22 = v2;
  std::__sort<RBX::SpatialFilter::{unnamed type#1} &,RBX::SpatialFilter::AssemblyLocalSimulationSortItem *>(
    *((RBX::SpatialFilter::AssemblyLocalSimulationSortItem **)this + 41),
    *((RBX::SpatialFilter::AssemblyLocalSimulationSortItem **)this + 42),
    &v20);
  v3 = *((_QWORD *)this + 41);
  v4 = *((_QWORD *)this + 42);
  if ( v4 != v3 )
  {
    v21 = (RBX::SpatialFilter *)((char *)this + 352);
    v5 = 0;
    v6 = &dword_28689A0;
    v7 = 0xAAAAAAAAAAAAAAABLL;
    v4 = v3;
    v8 = 0;
    do
    {
      if ( *(_DWORD *)(v4 + 24 * v8 + 16) > *v6 )
      {
        if ( v5 >= v22 )
          break;
        ++v5;
      }
      v9 = (__int64 *)(v4 + 24 * v8);
      v10 = *((_QWORD *)this + 44);
      if ( *((_QWORD *)this + 47) >= (unsigned __int64)((*((_QWORD *)this + 45) - v10) >> 3) >> 2 )
      {
        v12 = v6;
        v13 = v7;
        RBX::detail::DenseHashTable<RBX::Assembly *,std::pair<RBX::Assembly *,RBX::SpatialFilter::MoveInstructions>,RBX::detail::ItemInterfaceMap<RBX::Assembly *,RBX::SpatialFilter::MoveInstructions>,boost::hash<RBX::Assembly *>,std::equal_to<RBX::Assembly *>>::rehash(v21);
        v7 = v13;
        v6 = v12;
        v10 = *((_QWORD *)this + 44);
        v11 = v13 * ((*((_QWORD *)this + 45) - v10) >> 3);
      }
      else
      {
        v11 = v7 * ((*((_QWORD *)this + 45) - v10) >> 3);
      }
      v14 = v11 - 1;
      v15 = *v9;
      v16 = *v9 + ((unsigned __int64)*v9 >> 3);
      v17 = 0;
      while ( 1 )
      {
        v18 = v14 & v16;
        v19 = v10 + 24 * v18;
        if ( *(_QWORD *)v19 == *((_QWORD *)this + 48) )
          break;
        if ( *(_QWORD *)v19 == v15 )
          goto LABEL_17;
        v16 = v17 + v18 + 1;
        if ( ++v17 > v14 )
        {
          v19 = 0;
          goto LABEL_17;
        }
      }
      *(_QWORD *)v19 = v15;
      ++*((_QWORD *)this + 47);
LABEL_17:
      *(_OWORD *)(v19 + 8) = *(_OWORD *)v9;
      ++v8;
      v4 = *((_QWORD *)this + 41);
    }
    while ( v8 < v7 * ((*((_QWORD *)this + 42) - v4) >> 3) );
  }
  *((_QWORD *)this + 42) = v4;
}


// Address: 0x1e3db60 | Name: _ZN3RBX13SpatialFilter32doBroadPhaseIslandAssemblyFilterEv
void __fastcall RBX::SpatialFilter::doBroadPhaseIslandAssemblyFilter(RBX::SpatialFilter *this)
{
  _QWORD *v1; // rax
  _QWORD *v2; // r11
  __int64 v3; // r14
  _QWORD *v4; // rax
  __int64 v5; // rbx
  unsigned __int64 v6; // rbx
  _QWORD *v7; // rdx
  unsigned __int64 v8; // r12
  RBX::Assembly::FilterPhase filterPhase; // ebp
  bool v10; // al
  int v11; // ecx
  __m128 v12; // xmm0
  const RBX::Primitive *ConstAssemblyPrimitive; // rax
  const RBX::CoordinateFrame *CoordinateFrame; // rax
  __m128 v15; // xmm2
  unsigned __int64 v16; // r9
  unsigned __int64 v17; // r9
  __int64 v18; // r10
  unsigned __int64 v19; // r9
  __int64 v20; // rdx
  __int64 v21; // rax
  __int64 v22; // rdx
  __int64 v23; // rbp
  __int64 v24; // rax
  unsigned __int64 v25; // rcx
  unsigned __int64 v26; // rcx
  __int64 v27; // rdx
  __int64 v28; // rbx
  __int64 v29; // rdx
  __int64 v30; // rbp
  RBX::Assembly *v31; // r15
  __int64 v32; // r9
  RBX::Assembly *v33; // rdx
  unsigned __int64 v34; // rsi
  __int64 v35; // rax
  __int64 v36; // rbp
  unsigned __int64 v37; // rax
  RBX::Assembly *v38; // rbx
  __int64 v39; // rdx
  __int64 v40; // rsi
  __int64 *v41; // rdx
  unsigned __int64 v42; // rsi
  __int64 v43; // rbp
  RBX::Assembly::FilterPhase v44; // [rsp+4h] [rbp-A4h]
  RBX::Assembly::FilterPhase v45; // [rsp+4h] [rbp-A4h]
  unsigned __int64 v46; // [rsp+8h] [rbp-A0h]
  RBX::SpatialFilter *v47; // [rsp+10h] [rbp-98h]
  _QWORD *v48; // [rsp+18h] [rbp-90h]
  int depth; // [rsp+24h] [rbp-84h]
  RBX::detail::DenseHashTable<RBX::Assembly *,std::pair<RBX::Assembly *,RBX::SpatialFilter::MoveInstructions>,RBX::detail::ItemInterfaceMap<RBX::Assembly *,RBX::SpatialFilter::MoveInstructions>,boost::hash<RBX::Assembly *>,std::equal_to<RBX::Assembly *> > *v50; // [rsp+28h] [rbp-80h]
  __m128 v51; // [rsp+40h] [rbp-68h]
  float v52; // [rsp+50h] [rbp-58h]
  __m128 v53; // [rsp+60h] [rbp-48h]

  v1 = *(_QWORD **)(*((_QWORD *)this + 3) + 784LL);
  if ( v1[89] )
  {
    v2 = *(_QWORD **)(v1[92] + 8LL * v1[88]);
    if ( v2 )
    {
      v50 = (RBX::SpatialFilter *)((char *)this + 352);
      v47 = this;
      while ( 1 )
      {
        v3 = v2[2];
        if ( *(_BYTE *)(v3 + 48) )
        {
          v4 = *(_QWORD **)v3;
          v5 = *(_QWORD *)(v3 + 8) - *(_QWORD *)v3;
          if ( v5 )
          {
            v6 = v5 >> 4;
            v7 = *(_QWORD **)v3;
            v8 = 0;
            do
            {
              if ( *v7 != *(_QWORD *)(v3 + 32) )
                break;
              ++v8;
              v7 += 2;
            }
            while ( v8 < v6 );
            if ( v8 != v6 )
              break;
          }
        }
LABEL_66:
        v2 = (_QWORD *)*v2;
        if ( !v2 )
          goto LABEL_67;
      }
      v48 = v2;
      v46 = v6;
      while ( 1 )
      {
        v31 = (RBX::Assembly *)v4[2 * v8];
        v18 = *((_QWORD *)this + 44);
        v32 = *((_QWORD *)this + 45);
        depth = v4[2 * v8 + 1];
        if ( v18 == v32 || (v33 = (RBX::Assembly *)*((_QWORD *)this + 48), v33 == v31) )
        {
          v39 = 0;
        }
        else
        {
          v34 = 0xAAAAAAAAAAAAAAABLL * ((v32 - v18) >> 3) - 1;
          v35 = (__int64)v31 + ((unsigned __int64)v31 >> 3);
          v36 = 0;
          while ( 1 )
          {
            v37 = v34 & v35;
            v38 = *(RBX::Assembly **)(v18 + 24 * v37);
            if ( v38 == v31 )
              break;
            if ( v38 != v33 )
            {
              v35 = v36 + v37 + 1;
              if ( ++v36 <= v34 )
                continue;
            }
            v39 = 0;
            goto LABEL_58;
          }
          v39 = v18 + 24 * v37;
LABEL_58:
          v6 = v46;
        }
        v40 = v39 + 8;
        if ( !v39 )
          v40 = 0;
        if ( v31->simConstrainedToGroundCnt > 0 )
          goto LABEL_62;
        filterPhase = v31->filterPhase;
        if ( v39 || (v10 = 1, filterPhase <= Sim_OnContactBuffer) )
        {
          if ( v39 )
          {
            v10 = *(_DWORD *)(v40 + 12) > 3;
            if ( filterPhase <= NoSim_Sleep )
            {
LABEL_14:
              if ( v10 )
              {
                v11 = *((_DWORD *)this + 8);
                if ( v11 == 4 )
                {
                  v16 = (v32 - v18) >> 3;
                  v44 = v31->filterPhase;
                  if ( *((_QWORD *)this + 47) >= v16 >> 2 )
                  {
                    RBX::detail::DenseHashTable<RBX::Assembly *,std::pair<RBX::Assembly *,RBX::SpatialFilter::MoveInstructions>,RBX::detail::ItemInterfaceMap<RBX::Assembly *,RBX::SpatialFilter::MoveInstructions>,boost::hash<RBX::Assembly *>,std::equal_to<RBX::Assembly *>>::rehash(v50);
                    v2 = v48;
                    this = v47;
                    v18 = *((_QWORD *)v47 + 44);
                    v17 = 0xAAAAAAAAAAAAAAABLL * ((*((_QWORD *)v47 + 45) - v18) >> 3);
                    v6 = v46;
                  }
                  else
                  {
                    v17 = 0xAAAAAAAAAAAAAAABLL * v16;
                  }
                  v19 = v17 - 1;
                  v20 = (__int64)v31 + ((unsigned __int64)v31 >> 3);
                  v21 = 0;
                  while ( 1 )
                  {
                    v22 = v19 & v20;
                    v23 = v18 + 24 * v22;
                    if ( *(_QWORD *)v23 == *((_QWORD *)this + 48) )
                      break;
                    if ( *(RBX::Assembly **)v23 == v31 )
                      goto LABEL_38;
                    v20 = v21 + v22 + 1;
                    if ( ++v21 > v19 )
                    {
                      v23 = 0;
                      goto LABEL_38;
                    }
                  }
                  *(_QWORD *)v23 = v31;
                  ++*((_QWORD *)this + 47);
LABEL_38:
                  *(_QWORD *)(v23 + 8) = v31;
                  *(_DWORD *)(v23 + 16) = v44;
                  *(_DWORD *)(v23 + 20) = 3;
                }
                else if ( v11 == 3 )
                {
                  if ( !*((_BYTE *)this + 405) )
                    goto LABEL_24;
                  if ( v31 )
                  {
                    v53 = (__m128)*((unsigned __int64 *)this + 6);
                    v52 = *((float *)this + 14);
                    v12 = (__m128)*((unsigned int *)this + 20);
                    if ( v31->maxRadiusDirty )
                      RBX::Assembly::computeAssemblyMaxRadius(v31);
                    v12.m128_f32[0] = v12.m128_f32[0] - v31->maxRadiusCached;
                    ConstAssemblyPrimitive = RBX::Assembly::getConstAssemblyPrimitive(v31);
                    CoordinateFrame = RBX::Primitive::getCoordinateFrame(ConstAssemblyPrimitive);
                    v15 = _mm_cmplt_ps(
                            _mm_and_ps(
                              _mm_sub_ps(v53, (__m128)*(unsigned __int64 *)&CoordinateFrame->translation.x),
                              (__m128)xmmword_3E5B40),
                            _mm_shuffle_ps(v12, v12, 224));
                    v51 = _mm_shuffle_ps(v15, v15, 212);
                    this = v47;
                    v2 = v48;
                    if ( (v51.m128_i8[0] & 1) != 0
                      && (v51.m128_i8[8] & 1) != 0
                      && v12.m128_f32[0] > fabs(v52 - CoordinateFrame->translation.z) )
                    {
LABEL_24:
                      if ( stru_2AAFE78.value )
                      {
                        RBX::SpatialFilter::requestAssemblyForFilterToMove(
                          this,
                          v31,
                          depth,
                          filterPhase,
                          Sim_OnContactBuffer);
                        v2 = v48;
                        this = v47;
                      }
                      else
                      {
                        v24 = *((_QWORD *)this + 44);
                        v45 = filterPhase;
                        if ( *((_QWORD *)this + 47) >= (unsigned __int64)((*((_QWORD *)this + 45) - v24) >> 3) >> 2 )
                        {
                          RBX::detail::DenseHashTable<RBX::Assembly *,std::pair<RBX::Assembly *,RBX::SpatialFilter::MoveInstructions>,RBX::detail::ItemInterfaceMap<RBX::Assembly *,RBX::SpatialFilter::MoveInstructions>,boost::hash<RBX::Assembly *>,std::equal_to<RBX::Assembly *>>::rehash(v50);
                          v2 = v48;
                          this = v47;
                          v24 = *((_QWORD *)v47 + 44);
                          v25 = 0xAAAAAAAAAAAAAAABLL * ((*((_QWORD *)v47 + 45) - v24) >> 3);
                        }
                        else
                        {
                          v25 = 0xAAAAAAAAAAAAAAABLL * ((*((_QWORD *)this + 45) - v24) >> 3);
                        }
                        v26 = v25 - 1;
                        v27 = (__int64)v31 + ((unsigned __int64)v31 >> 3);
                        v28 = 0;
                        while ( 1 )
                        {
                          v29 = v26 & v27;
                          v30 = v24 + 24 * v29;
                          if ( *(_QWORD *)v30 == *((_QWORD *)this + 48) )
                            break;
                          if ( *(RBX::Assembly **)v30 == v31 )
                            goto LABEL_48;
                          v27 = v28 + v29 + 1;
                          if ( ++v28 > v26 )
                          {
                            v30 = 0;
                            goto LABEL_48;
                          }
                        }
                        *(_QWORD *)v30 = v31;
                        ++*((_QWORD *)this + 47);
LABEL_48:
                        *(_QWORD *)(v30 + 8) = v31;
                        *(_DWORD *)(v30 + 16) = v45;
                        *(_DWORD *)(v30 + 20) = 3;
                        v6 = v46;
                      }
                    }
                  }
                }
              }
            }
          }
        }
        else if ( filterPhase <= NoSim_Sleep )
        {
          goto LABEL_14;
        }
LABEL_62:
        v4 = *(_QWORD **)v3;
        v41 = (__int64 *)(*(_QWORD *)v3 + 16 * v8 + 16);
        v42 = v8 + 1;
        do
        {
          v8 = v42;
          if ( v42 >= (__int64)(*(_QWORD *)(v3 + 8) - *(_QWORD *)v3) >> 4 )
            break;
          v43 = *v41;
          ++v42;
          v41 += 2;
        }
        while ( v43 == *(_QWORD *)(v3 + 32) );
        if ( v6 == v8 )
          goto LABEL_66;
      }
    }
  }
LABEL_67:
  if ( stru_2AAFE78.value && *((_DWORD *)this + 8) == 3 )
    RBX::SpatialFilter::filterRequestingAssembliesAndAddToToMove(this);
}


// Address: 0x1e3e070 | Name: _ZN3RBX13SpatialFilter16filterAssembliesEv
void __fastcall RBX::SpatialFilter::filterAssemblies(RBX::SpatialFilter *this)
{
  double v1; // xmm1_8
  char *v3; // r14
  RBX::Assembly *v4; // r12
  RBX::Primitive *AssemblyPrimitive; // rbp
  __int64 v6; // r13
  __int64 v7; // rax
  unsigned __int64 v8; // rcx
  unsigned __int64 v9; // rcx
  __int64 v10; // rdx
  __int64 v11; // rdi
  unsigned __int64 v12; // rdx
  __int64 v13; // rbp
  char *v14; // rcx
  char *v15; // rax
  __int64 v16; // r14
  bool v17; // zf
  __int64 v18; // rcx
  __int64 v19; // r8
  unsigned __int64 v20; // rbx
  unsigned __int64 v21; // rbp
  _QWORD *v22; // rdx
  __int64 *v23; // rdx
  unsigned __int64 v24; // rdi
  __int64 v25; // rsi
  unsigned __int64 arg1; // [rsp+8h] [rbp-60h]
  RBX::SpatialFilter::MoveInstructions mi; // [rsp+10h] [rbp-58h] BYREF
  RBX::detail::DenseHashTable<RBX::Assembly *,std::pair<RBX::Assembly *,RBX::SpatialFilter::MoveInstructions>,RBX::detail::ItemInterfaceMap<RBX::Assembly *,RBX::SpatialFilter::MoveInstructions>,boost::hash<RBX::Assembly *>,std::equal_to<RBX::Assembly *> > *v28; // [rsp+20h] [rbp-48h]
  RBX::Time wakeupNow; // [rsp+28h] [rbp-40h]
  char *v30; // [rsp+30h] [rbp-38h]

  wakeupNow.sec = RBX::Time::now<(RBX::Time::SampleMethod)2>().sec;
  v28 = (RBX::SpatialFilter *)((char *)this + 352);
  for ( arg1 = 0; arg1 < 9; ++arg1 )
  {
    if ( !(_BYTE)byte_2AAFEA8 && __cxa_guard_acquire(&byte_2AAFEA8) )
    {
      qword_2AAFEA0 = RBX::Profiler::getLabelToken("Physics");
      __cxa_guard_release(&byte_2AAFEA8);
    }
    RBX::Profiler::addLabelFormat(
      qword_2AAFEA0,
      "Filter AssemblySetPhase: %d - Num Assemblies: %u",
      arg1,
      *((_DWORD *)this + 6 * arg1 + 30));
    v3 = (char *)*((_QWORD *)this + 3 * arg1 + 13);
    v30 = (char *)this + 24 * arg1 + 112;
    if ( v3 != v30 )
    {
      do
      {
        v4 = (RBX::Assembly *)*((_QWORD *)v3 + 4);
        if ( byte_2AAFE94 )
        {
          AssemblyPrimitive = RBX::Assembly::getAssemblyPrimitive(*((RBX::Assembly **)v3 + 4));
          if ( AssemblyPrimitive != RBX::Primitive::getRootMovingPrimitive(AssemblyPrimitive) )
          {
            if ( byte_2AAFE94 )
              FLog::FastLog(
                byte_2AAFE94,
                "Spatial Filter - filtering incorrect assembly: %p - Filter Phase: %d",
                AssemblyPrimitive,
                (const void *)arg1,
                0);
          }
        }
        v6 = (unsigned int)RBX::SpatialFilter::filterAssembly(this, v4, 1, wakeupNow, v1);
        if ( arg1 != v6 )
        {
          v7 = *((_QWORD *)this + 44);
          v8 = (*((_QWORD *)this + 45) - v7) >> 3;
          if ( *((_QWORD *)this + 47) >= v8 >> 2 )
          {
            RBX::detail::DenseHashTable<RBX::Assembly *,std::pair<RBX::Assembly *,RBX::SpatialFilter::MoveInstructions>,RBX::detail::ItemInterfaceMap<RBX::Assembly *,RBX::SpatialFilter::MoveInstructions>,boost::hash<RBX::Assembly *>,std::equal_to<RBX::Assembly *>>::rehash(v28);
            v7 = *((_QWORD *)this + 44);
            v8 = (*((_QWORD *)this + 45) - v7) >> 3;
          }
          v9 = 0xAAAAAAAAAAAAAAABLL * v8 - 1;
          v10 = (__int64)v4 + ((unsigned __int64)v4 >> 3);
          v11 = 0;
          while ( 1 )
          {
            v12 = v9 & v10;
            v13 = v7 + 24 * v12;
            if ( *(_QWORD *)v13 == *((_QWORD *)this + 48) )
              break;
            if ( *(RBX::Assembly **)v13 == v4 )
              goto LABEL_19;
            v10 = v11 + v12 + 1;
            if ( ++v11 > v9 )
            {
              v13 = 0;
              goto LABEL_19;
            }
          }
          *(_QWORD *)v13 = v4;
          ++*((_QWORD *)this + 47);
LABEL_19:
          *(_QWORD *)(v13 + 8) = v4;
          *(_DWORD *)(v13 + 16) = arg1;
          *(_DWORD *)(v13 + 20) = v6;
        }
        v14 = (char *)*((_QWORD *)v3 + 1);
        if ( v14 )
        {
          do
          {
            v15 = v14;
            v14 = *(char **)v14;
          }
          while ( v14 );
        }
        else
        {
          v15 = (char *)*((_QWORD *)v3 + 2);
          if ( *(char **)v15 != v3 )
          {
            v16 = (__int64)(v3 + 16);
            do
            {
              v15 = *(char **)(*(_QWORD *)v16 + 16LL);
              v17 = *(_QWORD *)v15 == *(_QWORD *)v16;
              v16 = *(_QWORD *)v16 + 16LL;
            }
            while ( !v17 );
          }
        }
        v3 = v15;
      }
      while ( v15 != v30 );
    }
  }
  RBX::SpatialFilter::doBroadPhaseIslandAssemblyFilter(this);
  v18 = *((_QWORD *)this + 44);
  v19 = *((_QWORD *)this + 45);
  if ( v19 != v18 )
  {
    v20 = 0xAAAAAAAAAAAAAAABLL * ((v19 - v18) >> 3);
    v21 = 0;
    v22 = (_QWORD *)*((_QWORD *)this + 44);
    do
    {
      if ( *v22 != *((_QWORD *)this + 48) )
        break;
      ++v21;
      v22 += 3;
    }
    while ( v21 < v20 );
    while ( v20 != v21 )
    {
      mi = *(RBX::SpatialFilter::MoveInstructions *)(v18 + 24 * v21 + 8);
      if ( mi.from != mi.to )
      {
        RBX::SpatialFilter::changePhase(this, &mi);
        v18 = *((_QWORD *)this + 44);
        v19 = *((_QWORD *)this + 45);
      }
      v23 = (__int64 *)(v18 + 24 * v21 + 24);
      v24 = v21 + 1;
      do
      {
        v21 = v24;
        if ( v24 >= 0xAAAAAAAAAAAAAAABLL * ((v19 - v18) >> 3) )
          break;
        v25 = *v23;
        ++v24;
        v23 += 3;
      }
      while ( v25 == *((_QWORD *)this + 48) );
    }
  }
  *((_QWORD *)this + 45) = v18;
  *((_QWORD *)this + 47) = 0;
}


// Address: 0x1e3e420 | Name: _ZN3RBX13SpatialFilter7moveAllENS_8Assembly11FilterPhaseE
void __fastcall RBX::SpatialFilter::moveAll(RBX::SpatialFilter *this, RBX::Assembly::FilterPhase destination)
{
  unsigned __int64 i; // rbx
  char *v3; // r14
  char *v4; // r12
  char *v5; // rcx
  char *v6; // rax
  __int64 v7; // r14
  bool v8; // zf
  RBX::SpatialFilter::MoveInstructions *v9; // rdi
  unsigned int v10; // ebx
  unsigned __int64 v11; // rsi
  void *ptr[2]; // [rsp+0h] [rbp-68h] BYREF
  void *v13; // [rsp+10h] [rbp-58h]
  RBX::SpatialFilter *v14; // [rsp+18h] [rbp-50h]
  RBX::SpatialFilter::MoveInstructions __x; // [rsp+20h] [rbp-48h] BYREF
  __int64 v16; // [rsp+30h] [rbp-38h]

  v14 = this;
  *(_OWORD *)ptr = 0;
  v13 = 0;
  v16 = (unsigned int)destination;
  for ( i = 0; i < 9; ++i )
  {
    if ( i != v16 )
    {
      v3 = (char *)*((_QWORD *)v14 + 3 * i + 13);
      v4 = (char *)v14 + 24 * i + 112;
      if ( v3 != v4 )
      {
        do
        {
          __x.a = (RBX::Assembly *)*((_QWORD *)v3 + 4);
          __x.from = i;
          __x.to = destination;
          if ( ptr[1] >= v13 )
          {
            std::vector<RBX::SpatialFilter::MoveInstructions>::__push_back_slow_path<RBX::SpatialFilter::MoveInstructions>(
              (std::vector<RBX::SpatialFilter::MoveInstructions> *)ptr,
              &__x);
          }
          else
          {
            *(RBX::SpatialFilter::MoveInstructions *)ptr[1] = __x;
            ptr[1] = (char *)ptr[1] + 16;
          }
          v5 = (char *)*((_QWORD *)v3 + 1);
          if ( v5 )
          {
            do
            {
              v6 = v5;
              v5 = *(char **)v5;
            }
            while ( v5 );
          }
          else
          {
            v6 = (char *)*((_QWORD *)v3 + 2);
            if ( *(char **)v6 != v3 )
            {
              v7 = (__int64)(v3 + 16);
              do
              {
                v6 = *(char **)(*(_QWORD *)v7 + 16LL);
                v8 = *(_QWORD *)v6 == *(_QWORD *)v7;
                v7 = *(_QWORD *)v7 + 16LL;
              }
              while ( !v8 );
            }
          }
          v3 = v6;
        }
        while ( v6 != v4 );
      }
    }
  }
  v9 = (RBX::SpatialFilter::MoveInstructions *)ptr[0];
  if ( ptr[1] != ptr[0] )
  {
    v10 = 1;
    v11 = 0;
    do
    {
      RBX::SpatialFilter::changePhase(v14, &v9[v11]);
      v11 = v10;
      v9 = (RBX::SpatialFilter::MoveInstructions *)ptr[0];
      ++v10;
    }
    while ( ((char *)ptr[1] - (char *)ptr[0]) >> 4 > v11 );
  }
  if ( v9 )
  {
    ptr[1] = v9;
    operator delete(v9);
  }
}


// Address: 0x1e3e5b0 | Name: _ZN3RBX13SpatialFilter10filterStepEv
void __fastcall RBX::SpatialFilter::filterStep(RBX::SpatialFilter *this)
{
  RBX::Profiler::Token v1; // r14
  uint64_t v2; // r15
  int v3; // eax

  if ( !(_BYTE)byte_2AAFEB8 && __cxa_guard_acquire(&byte_2AAFEB8) )
  {
    qword_2AAFEB0 = RBX::Profiler::getToken("Physics", "SpatialFilter::filterStep", -1);
    __cxa_guard_release(&byte_2AAFEB8);
  }
  v1 = qword_2AAFEB0;
  v2 = RBX::Profiler::enterRegion(qword_2AAFEB0);
  RBX::ContactManager::updateDirtyBroadphaseIslands(*(RBX::ContactManager **)(*((_QWORD *)this + 3) + 784LL));
  if ( !(_BYTE)byte_2AAFEC8 && __cxa_guard_acquire(&byte_2AAFEC8) )
  {
    qword_2AAFEC0 = RBX::Profiler::getLabelToken("Physics");
    __cxa_guard_release(&byte_2AAFEC8);
  }
  RBX::Profiler::addLabelFormat(
    qword_2AAFEC0,
    "Broadphase Islands: %u",
    *(_DWORD *)(*(_QWORD *)(*((_QWORD *)this + 3) + 784LL) + 712LL));
  v3 = *((_DWORD *)this + 8);
  if ( v3 )
  {
    if ( v3 == 1 )
    {
      RBX::SpatialFilter::moveAll(this, NoSim_SendIfSim);
      goto LABEL_9;
    }
    if ( v3 != 2 )
    {
      RBX::SpatialFilter::filterAssemblies(this);
      goto LABEL_9;
    }
  }
  RBX::SpatialFilter::moveAll(this, Sim_SendIfSim);
LABEL_9:
  RBX::Profiler::leaveRegion(v1, v2);
}


// Address: 0x1e3e730 | Name: _ZN3RBX13SpatialFilter25onMovingAssemblyRootAddedEPNS_8AssemblyENS_4TimeE
void __fastcall RBX::SpatialFilter::onMovingAssemblyRootAdded(
        RBX::IStage *this,
        RBX::Assembly *a,
        double a3,
        RBX::Time now)
{
  RBX::SpatialFilter::MoveInstructions mi; // [rsp+8h] [rbp-20h] BYREF

  RBX::IPipelined::putInPipeline(a, this);
  mi.a = a;
  mi.from = NOT_ASSIGNED;
  mi.to = RBX::SpatialFilter::filterAssembly((RBX::SpatialFilter *)this, a, 0, *(RBX::Time *)&a3, now.sec);
  RBX::SpatialFilter::changePhase((RBX::SpatialFilter *)this, &mi);
}


// Address: 0x1e3e790 | Name: _ZN3RBX13SpatialFilter24onFixedAssemblyRootAddedEPNS_8AssemblyE
void __fastcall RBX::SpatialFilter::onFixedAssemblyRootAdded(RBX::SpatialFilter *this, RBX::Assembly *a)
{
  RBX::SpatialFilter::MoveInstructions mi; // [rsp+8h] [rbp-20h] BYREF

  RBX::IPipelined::putInPipeline(a, (RBX::IStage *)this);
  mi.a = a;
  *(_QWORD *)&mi.from = 0xA0000000BLL;
  RBX::SpatialFilter::changePhase(this, &mi);
}


// Address: 0x1e3e7e0 | Name: _ZN3RBX13SpatialFilter22onAssemblyRootRemovingEPNS_8AssemblyE
void __fastcall RBX::SpatialFilter::onAssemblyRootRemoving(RBX::SpatialFilter *this, RBX::Assembly *a)
{
  RBX::Assembly::FilterPhase filterPhase; // eax
  RBX::SpatialFilter::MoveInstructions mi; // [rsp+8h] [rbp-20h] BYREF

  if ( a->currentStage )
  {
    filterPhase = a->filterPhase;
    mi.a = a;
    mi.from = filterPhase;
    mi.to = NOT_ASSIGNED;
    RBX::SpatialFilter::changePhase(this, &mi);
    RBX::IPipelined::removeFromPipeline(a, (RBX::IStage *)this);
  }
}


// Address: 0x1e3e830 | Name: _ZN3RBXL30updateNetworkSleepingRecursiveEPNS_8AssemblyENS_4TimeEb
void __fastcall RBX::updateNetworkSleepingRecursive(
        RBX::Assembly *assembly,
        double a2,
        RBX::Time wakeupNow,
        bool isSleeping)
{
  __int64 num; // r12
  __int64 i; // rbx
  RBX::IndexedTree *v7; // rax
  RBX::Assembly *p_children; // rdi
  RBX::Primitive *AssemblyPrimitive; // rax

  num = (unsigned int)assembly->children.array.num;
  if ( (int)num > 0 )
  {
    for ( i = 0; i != num; ++i )
    {
      v7 = assembly->children.array.data[i];
      p_children = (RBX::Assembly *)&v7[-1].children;
      if ( !v7 )
        p_children = 0;
      RBX::updateNetworkSleepingRecursive(p_children, wakeupNow, isSleeping);
    }
  }
  AssemblyPrimitive = RBX::Assembly::getAssemblyPrimitive(assembly);
  RBX::Primitive::setNetworkIsSleeping(AssemblyPrimitive, isSleeping, a2, wakeupNow);
}


// Address: 0x1e40130 | Name: _GLOBAL__sub_I_SpatialFilter.cpp
void __cdecl GLOBAL__sub_I_SpatialFilter_cpp()
{
  qword_2AAFE48 = (__int64)boost::system::generic_category();
  qword_2AAFE50 = (__int64)boost::system::generic_category();
  qword_2AAFE58 = (__int64)boost::system::system_category();
  stru_2AAFE60.value = 0;
  stru_2AAFE60.name = "DontCallOnMovingAssemblyRoot";
  dword_2AAFE70 = FLog::RegisterFlag("DontCallOnMovingAssemblyRoot", &stru_2AAFE60, FastVarType::FASTVARTYPE_DYNAMIC);
  stru_2AAFE78.value = 1;
  stru_2AAFE78.name = "DebugBroadPhaseIslandBufferZoneApplyPartLimit";
  dword_2AAFE88 = FLog::RegisterFlag(
                    "DebugBroadPhaseIslandBufferZoneApplyPartLimit",
                    &stru_2AAFE78,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2AAFE8C = FLog::RegisterInt(
                    "BroadPhaseIslandBufferZoneMinPartLimit",
                    &dword_2868E80,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2AAFE90 = FLog::RegisterInt(
                    "BroadPhaseIslandMaxPartLinearFactorTenth",
                    &dword_2868E90,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2AAFE98 = FLog::RegisterLogGroup("SpatialFilterSanity", &byte_2AAFE94, FastVarType::FASTVARTYPE_STATIC);
}


