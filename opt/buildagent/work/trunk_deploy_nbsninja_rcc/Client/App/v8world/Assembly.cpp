// Address: 0x1d55af0 | Name: _ZN3RBX8AssemblyC2Ev
void __fastcall RBX::Assembly::Assembly(RBX::Assembly *this)
{
  this->_vptr$IPipelined = (int (**)(void))off_299EDE8;
  this->currentStage = 0;
  RBX::IndexedMesh::IndexedMesh(&this->RBX::IndexedMesh);
  this->RBX::SimulateStageHook = 0;
  this->_vptr$IPipelined = (int (**)(void))off_299A3B0;
  this->_vptr$IndexedTree = (int (**)(void))&off_299A3E8;
  *(_WORD *)&this->animationControlled = 256;
  this->networkHumanoidState = 0;
  *(_OWORD *)&this->filterPhase = xmmword_3E6B40;
  *(_QWORD *)&this->isReplicationRootCnt = 0;
  *(_OWORD *)&this->assemblyExternalEdges.num = 0;
  *(_OWORD *)&this->simJob = 0;
  *(_OWORD *)&this->broadPhaseIslandIndex = 0;
  *(_QWORD *)&this->assemblyMotors.num = 0;
  this->maxRadiusDirty = 1;
}


// Address: 0x1d55b90 | Name: _ZN3RBX8AssemblyD2Ev
void __fastcall RBX::Assembly::~Assembly(RBX::Assembly *this)
{
  this->_vptr$IPipelined = (int (**)(void))off_299A3B0;
  this->_vptr$IndexedTree = (int (**)(void))&off_299A3E8;
  RBX::Memory::deallocate(this->assemblyMotors.data);
  this->assemblyMotors = 0;
  RBX::Memory::deallocate(this->assemblyExternalEdges.data);
  this->assemblyExternalEdges = 0;
  RBX::IndexedMesh::~IndexedMesh(&this->RBX::IndexedMesh);
  this->_vptr$IPipelined = (int (**)(void))off_299EDE8;
}


// Address: 0x1d55c10 | Name: _ZThn16_N3RBX8AssemblyD1Ev
void __fastcall `non-virtual thunk to'RBX::Assembly::~Assembly(RBX::Assembly *this)
{
  *((_QWORD *)this - 2) = off_299A3B0;
  this->_vptr$IPipelined = (int (**)(void))&off_299A3E8;
  RBX::Memory::deallocate(this->assemblyExternalEdges.data);
  this->assemblyExternalEdges = 0;
  RBX::Memory::deallocate(this->history);
  *(_OWORD *)&this->history = 0;
  RBX::IndexedMesh::~IndexedMesh((RBX::IndexedMesh *)this);
  *((_QWORD *)this - 2) = off_299EDE8;
}


// Address: 0x1d55c90 | Name: _ZN3RBX8AssemblyD0Ev
void __fastcall RBX::Assembly::~Assembly(RBX::Assembly *this)
{
  this->_vptr$IPipelined = (int (**)(void))off_299A3B0;
  this->_vptr$IndexedTree = (int (**)(void))&off_299A3E8;
  RBX::Memory::deallocate(this->assemblyMotors.data);
  this->assemblyMotors = 0;
  RBX::Memory::deallocate(this->assemblyExternalEdges.data);
  this->assemblyExternalEdges = 0;
  RBX::IndexedMesh::~IndexedMesh(&this->RBX::IndexedMesh);
  operator delete(this);
}


// Address: 0x1d55d00 | Name: _ZThn16_N3RBX8AssemblyD0Ev
void __fastcall `non-virtual thunk to'RBX::Assembly::~Assembly(RBX::Assembly *this)
{
  RBX::Assembly::~Assembly((RBX::Assembly *)((char *)this - 16));
}


// Address: 0x1d55d10 | Name: _ZN3RBX8Assembly5resetENS_3Sim13AssemblyStateE
void __fastcall RBX::Assembly::reset(RBX::Assembly *this, RBX::Sim::AssemblyState newState)
{
  bool v2; // zf
  RBX::AssemblyHistory *history; // r14
  RBX::AssemblyHistory *v4; // r14

  v2 = this->state == ANCHORED;
  this->state = newState;
  if ( v2 )
  {
    if ( newState )
    {
      v4 = (RBX::AssemblyHistory *)operator new(0x38u);
      RBX::AssemblyHistory::AssemblyHistory(v4, this);
      this->history = v4;
    }
  }
  else
  {
    history = this->history;
    if ( newState )
    {
      RBX::AssemblyHistory::clear(this->history, this);
    }
    else
    {
      if ( history )
      {
        RBX::AssemblyHistory::~AssemblyHistory(this->history);
        operator delete(history);
      }
      this->history = 0;
    }
  }
}


// Address: 0x1d55da0 | Name: _ZN3RBX8Assembly18sampleAndNotMovingEv
bool __fastcall RBX::Assembly::sampleAndNotMoving(RBX::Assembly *this)
{
  return RBX::AssemblyHistory::sampleAndNotMoving(this->history, this);
}


// Address: 0x1d55dc0 | Name: _ZN3RBX8Assembly20preventNeighborSleepEv
bool __fastcall RBX::Assembly::preventNeighborSleep(RBX::Assembly *this)
{
  return RBX::AssemblyHistory::preventNeighborSleep(this->history);
}


// Address: 0x1d55dd0 | Name: _ZN3RBX8Assembly17checkUpdateWakeIdEPNS_5WorldEi
bool __fastcall RBX::Assembly::checkUpdateWakeId(RBX::Assembly *this, RBX::World *world, int currentDepthLeft)
{
  return RBX::ContactManager::checkUpdateAssemblyCanTraverse(
           *((RBX::ContactManager **)world + 98),
           this,
           currentDepthLeft);
}


// Address: 0x1d55df0 | Name: _ZN3RBX8Assembly6wakeUpEi
void __fastcall RBX::Assembly::wakeUp(RBX::Assembly *this, int depthLeft)
{
  RBX::Time v2; // xmm1_8
  RBX::IndexedMesh *lower; // rax
  RBX::IndexedMesh **p_lower; // rbp
  RBX::ContactManager **v5; // r15
  RBX::AssemblyHistory *history; // rdi

  lower = this->lower->lower;
  p_lower = &lower[-1].lower;
  if ( !lower )
    p_lower = 0;
  RBX::Time::now<(RBX::Time::SampleMethod)2>();
  RBX::Primitive::setNetworkIsSleeping((RBX::Primitive *)p_lower, 0, v2);
  v5 = (RBX::ContactManager **)p_lower[17];
  if ( depthLeft == -1 || RBX::ContactManager::checkUpdateAssemblyCanTraverse(v5[98], this, depthLeft) )
    RBX::Primitive::updateDescendentContactsOnWake((RBX::Primitive *)p_lower, depthLeft, (RBX::World *)v5);
  history = this->history;
  if ( history )
    RBX::AssemblyHistory::wakeUp(history);
}


// Address: 0x1d55ea0 | Name: _ZNK3RBX8Assembly16getAssemblyStateEv
RBX::Sim::AssemblyState __fastcall RBX::Assembly::getAssemblyState(const RBX::Assembly *this)
{
  return this->state;
}


// Address: 0x1d55ed0 | Name: _ZN3RBX8Assembly24getPrimitiveAssemblyFastEPNS_9PrimitiveE
RBX::Assembly *__fastcall RBX::Assembly::getPrimitiveAssemblyFast(RBX::Primitive *p)
{
  RBX::IndexedMesh *ComputedUpper; // rax
  RBX::Assembly *result; // rax

  ComputedUpper = RBX::IndexedMesh::getComputedUpper((RBX::IndexedMesh *)((char *)p + 16));
  result = (RBX::Assembly *)RBX::IndexedMesh::getComputedUpper(ComputedUpper);
  if ( result )
    return (RBX::Assembly *)((char *)result - 16);
  return result;
}


// Address: 0x1d55ef0 | Name: _ZN3RBX8Assembly20getPrimitiveAssemblyEPNS_9PrimitiveE
RBX::Assembly *__fastcall RBX::Assembly::getPrimitiveAssembly(RBX::Primitive *p)
{
  RBX::IndexedMesh *ComputedUpper; // rax
  RBX::IndexedMesh *v2; // rcx
  RBX::Assembly *result; // rax

  ComputedUpper = RBX::IndexedMesh::getComputedUpper((RBX::IndexedMesh *)((char *)p + 16));
  if ( !ComputedUpper )
    return 0;
  v2 = RBX::IndexedMesh::getComputedUpper(ComputedUpper);
  result = (RBX::Assembly *)&v2[-1].lower;
  if ( !v2 )
    return 0;
  return result;
}


// Address: 0x1d55f20 | Name: _ZN3RBX8Assembly25getConstPrimitiveAssemblyEPKNS_9PrimitiveE
const RBX::Assembly *__fastcall RBX::Assembly::getConstPrimitiveAssembly(const RBX::Primitive *p)
{
  const RBX::IndexedMesh *ConstComputedUpper; // rax
  const RBX::IndexedMesh *v2; // rcx
  const RBX::Assembly *result; // rax

  ConstComputedUpper = RBX::IndexedMesh::getConstComputedUpper((const RBX::IndexedMesh *)((char *)p + 16));
  if ( !ConstComputedUpper )
    return 0;
  v2 = RBX::IndexedMesh::getConstComputedUpper(ConstComputedUpper);
  result = (const RBX::Assembly *)&v2[-1].lower;
  if ( !v2 )
    return 0;
  return result;
}


// Address: 0x1d55f50 | Name: _ZN3RBX8Assembly15onLowersChangedEv
void __fastcall RBX::Assembly::onLowersChanged(RBX::Assembly *this)
{
  this->maxRadiusDirty = 1;
}


// Address: 0x1d55f60 | Name: _ZThn16_N3RBX8Assembly15onLowersChangedEv
void __fastcall `non-virtual thunk to'RBX::Assembly::onLowersChanged(RBX::Assembly *this)
{
  BYTE4(this->assemblyMotors.data) = 1;
}


// Address: 0x1d55f90 | Name: _ZN3RBX9lessMotorEPKNS_5JointES2_
bool __fastcall RBX::lessMotor(const RBX::Joint *a0, const RBX::Joint *a1)
{
  RBX::SpanningEdge *v2; // rax
  RBX::SpanningEdge *v3; // rdi

  v2 = &a0->RBX::SpanningEdge;
  v3 = &a1->RBX::SpanningEdge;
  if ( !a1 )
    v3 = 0;
  return (*((bool (__fastcall **)(RBX::SpanningEdge *, RBX::SpanningEdge *))v3->_vptr$SpanningEdge + 2))(v3, v2);
}


// Address: 0x1d55fb0 | Name: _ZNK3RBX8Assembly10getPhysicsERN3G3D5ArrayINS_13CompactCFrameELi10ELm32EEE
void __fastcall RBX::Assembly::getPhysics(const RBX::Assembly *this, G3D::Array<RBX::CompactCFrame,10,32> *motorAngles)
{
  float v2; // xmm1_4
  __int64 v4; // r12
  __int64 i; // rbp
  RBX::Joint *v6; // rbx
  RBX::Joint *v7; // rcx
  int v8; // eax
  float v9; // xmm2_4
  __int64 v10; // rax
  __m128 v11; // xmm3
  float v12; // xmm4_4
  RBX::CompactCFrame *data; // rax
  __int64 v14; // rax
  int v15; // edx
  __int64 v16; // rsi
  int next_high; // ecx
  RBX::CompactCFrame *v18; // rax
  __int128 v19; // xmm0
  RBX::Joint **__first[2]; // [rsp+0h] [rbp-78h] BYREF
  _BYTE __comp[28]; // [rsp+10h] [rbp-68h] BYREF
  __m128 v22; // [rsp+30h] [rbp-48h]

  *(_OWORD *)__first = 0;
  G3D::Array<RBX::Joint const*,10,32ul>::resize((G3D::Array<const RBX::Joint *,10,32> *)__first, 0, 0);
  RBX::Clump::loadConstMotors((const RBX::Clump *)this->lower, (G3D::Array<const RBX::Joint *,10,32> *)__first, 1);
  *(_QWORD *)__comp = RBX::lessMotor;
  std::__sort<bool (*&)(RBX::Joint const*,RBX::Joint const*),RBX::Joint const**>(
    (const RBX::Joint **)__first[0],
    (const RBX::Joint **)&__first[0][SLODWORD(__first[1])],
    (bool (**)(const RBX::Joint *, const RBX::Joint *))__comp);
  G3D::Array<RBX::CompactCFrame,10,32ul>::resize(motorAngles, (int)__first[1], 1);
  if ( motorAngles->num > 0 )
  {
    v4 = 0;
    v22 = _mm_shuffle_ps((__m128)0x80000000, (__m128)0x80000000, 0);
    for ( i = 0; i < motorAngles->num; ++i )
    {
      v6 = __first[0][i];
      if ( (*((unsigned int (__fastcall **)(RBX::Joint *))v6->_vptr$IPipelined + 5))(v6) )
      {
        v7 = __first[0][i];
      }
      else
      {
        v8 = (*((__int64 (__fastcall **)(RBX::Joint *))v6->_vptr$IPipelined + 7))(v6);
        v7 = __first[0][i];
        if ( v8 == 5 )
        {
          v9 = *((float *)&v7[1].currentStage + 1);
          v10 = 0;
          LODWORD(v2) = LODWORD(v9) ^ v22.m128_i32[0];
          v11 = (__m128)xmmword_3E6E00;
          if ( v9 >= 0.0 )
            v11 = 0;
          LOBYTE(v10) = v9 < 0.0;
          v12 = flt_4900F0[v10];
          if ( v9 >= 0.0 )
            v2 = *((float *)&v7[1].currentStage + 1);
          data = motorAngles->data;
          _mm_storel_ps((double *)&motorAngles->data[v4].rotationaxis.x, v11);
          data[v4].rotationaxis.z = v12;
          data[v4].rotationangle = v2;
          _mm_storel_ps((double *)&data[v4].translation.x, (__m128)0LL);
          data[v4].translation.z = 0.0;
          goto LABEL_12;
        }
      }
      v14 = *(_QWORD *)&v7[1].index0;
      v15 = (int)v7[1]._vptr$SpanningEdge;
      v16 = *(__int64 *)((char *)&v7[1]._vptr$SpanningEdge + 4);
      next_high = HIDWORD(v7[1].RBX::StepJointsStageHook::boost::intrusive::make_list_base_hook<boost::intrusive::tag<RBX::StepJointsStage>,void,void>::type::boost::intrusive::detail::if_c<false,boost::intrusive::list_node<void *>,boost::intrusive::node_holder<boost::intrusive::list_node<void *>,RBX::StepJointsStage,1> >::type::boost::intrusive::list_node<void *>::next_);
      *(_QWORD *)__comp = v16;
      *(_DWORD *)&__comp[8] = next_high;
      *(_QWORD *)&__comp[16] = v14;
      *(_DWORD *)&__comp[24] = v15;
      *(_DWORD *)&__comp[12] = G3D::Vector3::unitize((G3D::Vector3 *)__comp, v2);
      v18 = motorAngles->data;
      v19 = *(_OWORD *)__comp;
      v2 = *(float *)&__comp[12];
      *(_OWORD *)&v18[v4].rotationangle = *(_OWORD *)&__comp[12];
      *(_OWORD *)&v18[v4].rotationaxis.x = v19;
LABEL_12:
      ++v4;
    }
  }
  RBX::Memory::deallocate(__first[0]);
}


// Address: 0x1d561b0 | Name: _ZNK3RBX8Assembly22getConstAssemblyMotorsERN3G3D5ArrayIPKNS_5JointELi10ELm32EEEb
void __fastcall RBX::Assembly::getConstAssemblyMotors(
        const RBX::Assembly *this,
        G3D::Array<const RBX::Joint *,10,32> *motors,
        bool nonAnimatedOnly)
{
  const RBX::Joint **data; // rdi
  const RBX::Joint **v5; // rsi
  bool (*__comp)(const RBX::Joint *, const RBX::Joint *); // [rsp+8h] [rbp-20h] BYREF

  G3D::Array<RBX::Joint const*,10,32ul>::resize(motors, 0, 0);
  RBX::Clump::loadConstMotors((const RBX::Clump *)this->lower, motors, nonAnimatedOnly);
  data = motors->data;
  v5 = &motors->data[motors->num];
  __comp = RBX::lessMotor;
  std::__sort<bool (*&)(RBX::Joint const*,RBX::Joint const*),RBX::Joint const**>(data, v5, &__comp);
}


// Address: 0x1d56210 | Name: _ZN3RBX8Assembly10setPhysicsERKN3G3D5ArrayINS_13CompactCFrameELi10ELm32EEERKNS_2PVE
void __fastcall RBX::Assembly::setPhysics(
        RBX::Assembly *this,
        const G3D::Array<RBX::CompactCFrame,10,32> *motorAngles,
        const RBX::PV *pv)
{
  __m128i v3; // xmm1
  G3D::Array<RBX::Joint *,10,32> *p_assemblyMotors; // r13
  RBX::Joint **data; // rdi
  RBX::Joint **v9; // rsi
  int num; // eax
  __int64 v11; // rbp
  __int64 v12; // r14
  char v13; // r15
  RBX::Joint *v14; // rbx
  RBX::Joint *v15; // rdi
  int v16; // eax
  __m128 v17; // xmm0
  int v18; // ebx
  RBX::CompactCFrame *v19; // rax
  __m128 v20; // xmm3
  __m128 v21; // xmm2
  float v22; // xmm3_4
  char v23; // bl
  __m128i v24; // xmm1
  RBX::IndexedMesh *lower; // rax
  const RBX::Primitive *p_lower; // rdi
  const RBX::PV *v27; // rax
  float *v28; // rbx
  RBX::IndexedMesh *v29; // rax
  RBX::IndexedMesh **v30; // rdi
  RBX::Assembly *v31; // [rsp+0h] [rbp-48h]
  const RBX::PV *v32; // [rsp+8h] [rbp-40h]
  bool (*__comp)(const RBX::Joint *, const RBX::Joint *); // [rsp+10h] [rbp-38h] BYREF
  const RBX::Vector3 v34; // 0:kr00_12.12
  const RBX::Vector3 v35; // 0:kr14_12.12

  p_assemblyMotors = &this->assemblyMotors;
  G3D::Array<RBX::Joint *,10,32ul>::resize(&this->assemblyMotors, 0, 0);
  RBX::Clump::loadMotors((RBX::Clump *)this->lower, &this->assemblyMotors, 1);
  data = this->assemblyMotors.data;
  v9 = &data[this->assemblyMotors.num];
  __comp = RBX::lessMotor;
  std::__sort<bool (*&)(RBX::Joint const*,RBX::Joint const*),RBX::Joint**>(data, v9, &__comp);
  v31 = this;
  num = this->assemblyMotors.num;
  if ( num != motorAngles->num || num <= 0 )
    return;
  v32 = pv;
  v11 = 0;
  v12 = 12;
  v13 = 0;
  do
  {
    v14 = p_assemblyMotors->data[v11];
    if ( (*((unsigned int (__fastcall **)(RBX::Joint *))v14->_vptr$IPipelined + 5))(v14) )
    {
      v15 = p_assemblyMotors->data[v11];
LABEL_10:
      v19 = motorAngles->data;
      v20 = (__m128)*(unsigned int *)((char *)&motorAngles->data->rotationaxis.x + v12);
      v21 = _mm_mul_ps(
              _mm_shuffle_ps(v20, v20, 224),
              (__m128)*(unsigned __int64 *)((char *)motorAngles->data + v12 - 12));
      v22 = v20.m128_f32[0] * *(float *)((char *)motorAngles->data + v12 - 4);
      v23 = 1;
      if ( !v13 )
      {
        v24 = _mm_loadl_epi64((const __m128i *)((char *)&v15[1]._vptr$SpanningEdge + 4));
        v23 = (v21.m128_f32[0] != *(float *)v24.m128i_i32)
            | (_mm_shuffle_ps(v21, v21, 229).m128_f32[0] != *(float *)_mm_shuffle_epi32(v24, 229).m128i_i32)
            | (v22 != *((float *)&v15[1].RBX::StepJointsStageHook::boost::intrusive::make_list_base_hook<boost::intrusive::tag<RBX::StepJointsStage>,void,void>::type::boost::intrusive::detail::if_c<false,boost::intrusive::list_node<void *>,boost::intrusive::node_holder<boost::intrusive::list_node<void *>,RBX::StepJointsStage,1> >::type::boost::intrusive::list_node<void *>::next_
                      + 1));
      }
      v3.m128i_i32[0] = *(_DWORD *)((char *)&v19->rotationangle + v12);
      *(_QWORD *)&v34.x = *(_QWORD *)((char *)&v19->rotationaxis.y + v12);
      LODWORD(v34.z) = v3.m128i_i32[0];
      LODWORD(v35.x) = v21.m128_i32[0];
      LODWORD(v35.y) = v21.m128_i32[1];
      v35.z = v22;
      RBX::Motor6DJoint::setCurrentOffsetAngle((RBX::Motor6DJoint *)v15, v34, v35);
      v13 = v23;
      goto LABEL_13;
    }
    v16 = (*((__int64 (__fastcall **)(RBX::Joint *))v14->_vptr$IPipelined + 7))(v14);
    v15 = p_assemblyMotors->data[v11];
    if ( v16 != 5 )
      goto LABEL_10;
    LOBYTE(v18) = 1;
    if ( !v13 )
    {
      v17.m128_f32[0] = *(float *)((char *)&motorAngles->data->rotationaxis.x + v12)
                      * *(float *)((char *)motorAngles->data + v12 - 4);
      v3 = (__m128i)_mm_cmpneq_ss((__m128)HIDWORD(v15[1].currentStage), v17);
      v18 = _mm_cvtsi128_si32(v3) & 1;
    }
    RBX::MotorJoint::setCurrentAngle((RBX::MotorJoint *)v15, *(float *)v3.m128i_i32);
    v13 = v18;
LABEL_13:
    ++v11;
    v12 += 28;
  }
  while ( v11 < v31->assemblyMotors.num );
  if ( v13 )
  {
    lower = v31->lower->lower;
    p_lower = (const RBX::Primitive *)&lower[-1].lower;
    if ( !lower )
      p_lower = 0;
    v27 = RBX::Primitive::getPV(p_lower);
    if ( v32->position.translation.x == v27->position.translation.x )
    {
      v28 = (float *)v27;
      if ( v32->position.translation.y == v27->position.translation.y
        && v32->position.translation.z == v27->position.translation.z
        && G3D::Matrix3::operator==(&v32->position.rotation, &v27->position.rotation)
        && v32->velocity.linear.x == v28[12]
        && v32->velocity.linear.y == v28[13]
        && v32->velocity.linear.z == v28[14]
        && v32->velocity.rotational.x == v28[15]
        && v32->velocity.rotational.y == v28[16]
        && v32->velocity.rotational.z == v28[17] )
      {
        v29 = v31->lower->lower;
        v30 = &v29[-1].lower;
        if ( !v29 )
          v30 = 0;
        RBX::Assembly::visitPrimitivesImpl<RBX::Assembly::notifyMovedFromExternal(void)::$_3>(v30);
      }
    }
  }
}


// Address: 0x1d564a0 | Name: _ZN3RBX8Assembly17getAssemblyMotorsERN3G3D5ArrayIPNS_5JointELi10ELm32EEEb
void __fastcall RBX::Assembly::getAssemblyMotors(
        RBX::Assembly *this,
        G3D::Array<RBX::Joint *,10,32> *motors,
        bool nonAnimatedOnly)
{
  RBX::Joint **data; // rdi
  RBX::Joint **v5; // rsi
  bool (*__comp)(const RBX::Joint *, const RBX::Joint *); // [rsp+8h] [rbp-20h] BYREF

  G3D::Array<RBX::Joint *,10,32ul>::resize(motors, 0, 0);
  RBX::Clump::loadMotors((RBX::Clump *)this->lower, motors, nonAnimatedOnly);
  data = motors->data;
  v5 = &motors->data[motors->num];
  __comp = RBX::lessMotor;
  std::__sort<bool (*&)(RBX::Joint const*,RBX::Joint const*),RBX::Joint**>(data, v5, &__comp);
}


// Address: 0x1d56520 | Name: _ZN3RBX8Assembly23isAssemblyRootPrimitiveEPKNS_9PrimitiveE
bool __fastcall RBX::Assembly::isAssemblyRootPrimitive(const RBX::Primitive *p)
{
  __int64 v1; // rax

  return p && (v1 = *((_QWORD *)p + 7)) != 0 && *(_QWORD *)(v1 + 40) != 0;
}


// Address: 0x1d56540 | Name: _ZN3RBX8Assembly13otherAssemblyEPNS_4EdgeE
RBX::Assembly *__fastcall RBX::Assembly::otherAssembly(RBX::Assembly *this, RBX::Edge *edge)
{
  RBX::Assembly *PrimitiveAssembly; // r15
  RBX::Assembly *result; // rax

  PrimitiveAssembly = RBX::Assembly::getPrimitiveAssembly(edge->prim0);
  result = RBX::Assembly::getPrimitiveAssembly(edge->prim1);
  if ( PrimitiveAssembly != this )
    return PrimitiveAssembly;
  return result;
}


// Address: 0x1d56570 | Name: _ZNK3RBX8Assembly18otherConstAssemblyEPKNS_4EdgeE
const RBX::Assembly *__fastcall RBX::Assembly::otherConstAssembly(const RBX::Assembly *this, const RBX::Edge *edge)
{
  const RBX::Assembly *ConstPrimitiveAssembly; // r15
  const RBX::Assembly *result; // rax

  ConstPrimitiveAssembly = RBX::Assembly::getConstPrimitiveAssembly(edge->prim0);
  result = RBX::Assembly::getConstPrimitiveAssembly(edge->prim1);
  if ( ConstPrimitiveAssembly != this )
    return ConstPrimitiveAssembly;
  return result;
}


// Address: 0x1d565c0 | Name: _ZN3RBX8Assembly18computeCanThrottleEPNS_4EdgeE
bool __fastcall RBX::Assembly::computeCanThrottle(RBX::Edge *edge)
{
  const RBX::IndexedMesh *ConstComputedUpper; // rax
  const RBX::IndexedMesh *v2; // rax
  RBX::IndexedMesh **p_lower; // r14
  const RBX::IndexedMesh *v4; // rax
  const RBX::IndexedMesh *v5; // rax
  RBX::IndexedMesh **v6; // rbx
  RBX::IndexedMesh *lower; // rax
  const RBX::Primitive *v8; // rdi
  RBX::IndexedMesh *v9; // rax
  const RBX::Primitive *v10; // rdi

  ConstComputedUpper = RBX::IndexedMesh::getConstComputedUpper((const RBX::IndexedMesh *)((char *)edge->prim0 + 16));
  if ( ConstComputedUpper )
  {
    v2 = RBX::IndexedMesh::getConstComputedUpper(ConstComputedUpper);
    p_lower = &v2[-1].lower;
    if ( !v2 )
      p_lower = 0;
  }
  else
  {
    p_lower = 0;
  }
  v4 = RBX::IndexedMesh::getConstComputedUpper((const RBX::IndexedMesh *)((char *)edge->prim1 + 16));
  if ( v4 )
  {
    v5 = RBX::IndexedMesh::getConstComputedUpper(v4);
    v6 = &v5[-1].lower;
    if ( !v5 )
      v6 = 0;
  }
  else
  {
    v6 = 0;
  }
  lower = p_lower[8]->lower;
  v8 = (const RBX::Primitive *)&lower[-1].lower;
  if ( !lower )
    v8 = 0;
  if ( !RBX::Primitive::getCanThrottle(v8) )
    return 0;
  v9 = v6[8]->lower;
  v10 = (const RBX::Primitive *)&v9[-1].lower;
  if ( !v9 )
    v10 = 0;
  return RBX::Primitive::getCanThrottle(v10);
}


// Address: 0x1d56660 | Name: _ZNK3RBX8Assembly13get2dPositionEv
RBX::Vector2 __fastcall RBX::Assembly::get2dPosition(const RBX::Assembly *this)
{
  RBX::IndexedMesh *lower; // rax
  const RBX::Primitive *p_lower; // rdi
  G3D::Vector3 *p_translation; // rdi

  lower = this->lower->lower;
  p_lower = (const RBX::Primitive *)&lower[-1].lower;
  if ( !lower )
    p_lower = 0;
  p_translation = &RBX::Primitive::getCoordinateFrame(p_lower)->translation;
  return G3D::Vector3::xz(p_translation);
}


// Address: 0x1d56690 | Name: _ZN3RBX8Assembly28gatherPrimitiveExternalEdgesEPNS_9PrimitiveE
void __fastcall RBX::Assembly::gatherPrimitiveExternalEdges(RBX::Assembly *this, RBX::Primitive *p)
{
  RBX::Edge *FirstEdge; // rax
  RBX::Primitive *prim0; // rdi
  RBX::Edge *v5; // [rsp+0h] [rbp-28h] BYREF

  FirstEdge = RBX::Primitive::getFirstEdge(p);
  v5 = FirstEdge;
  while ( FirstEdge )
  {
    prim0 = FirstEdge->prim0;
    if ( prim0 == p )
    {
      prim0 = FirstEdge->prim1;
      if ( prim0 )
      {
LABEL_6:
        if ( RBX::Assembly::getPrimitiveAssembly(prim0) != this )
          G3D::Array<RBX::Edge *,10,32ul>::append(&this->assemblyExternalEdges, &v5);
      }
    }
    else if ( prim0 )
    {
      goto LABEL_6;
    }
    FirstEdge = RBX::Primitive::getNextEdge(p, v5);
    v5 = FirstEdge;
  }
}


// Address: 0x1d56710 | Name: _ZN3RBX8Assembly48checkAndResetOldConstrainedToGroundAssemblyRootsERKNSt3__16vectorIPNS_9PrimitiveENS1_9allocatorIS4_EEEE
bool __fastcall RBX::Assembly::checkAndResetOldConstrainedToGroundAssemblyRoots(
        const std::vector<RBX::Primitive *> *roots)
{
  RBX::Primitive **v1; // rbx
  RBX::Primitive **v2; // rbp
  bool v3; // r14
  RBX::Assembly *PrimitiveAssembly; // rax

  v1 = *(RBX::Primitive ***)roots;
  v2 = (RBX::Primitive **)*((_QWORD *)roots + 1);
  v3 = 0;
  if ( *(RBX::Primitive ***)roots != v2 )
  {
    do
    {
      PrimitiveAssembly = RBX::Assembly::getPrimitiveAssembly(*v1);
      if ( PrimitiveAssembly->simConstrainedToGroundCnt > 0 )
      {
        PrimitiveAssembly->simConstrainedToGroundCnt = 0;
        v3 = 1;
      }
      ++v1;
    }
    while ( v2 != v1 );
  }
  return v3;
}


// Address: 0x1d56760 | Name: _ZN3RBX8Assembly46recomputeRootMovingAssemblyConstrainedToGroundEPS0_
void __fastcall RBX::Assembly::recomputeRootMovingAssemblyConstrainedToGround(RBX::Assembly *assembly)
{
  RBX::recursiveComputeChildAssembliesConstrainedToGround(assembly, assembly);
}


// Address: 0x1d56770 | Name: _ZN3RBXL50recursiveComputeChildAssembliesConstrainedToGroundEPNS_8AssemblyES1_
void __fastcall RBX::recursiveComputeChildAssembliesConstrainedToGround(
        RBX::Assembly *rootMovingAssembly,
        RBX::Assembly *currentAssembly)
{
  RBX::IndexedMesh *lower; // rsi
  RBX::Edge **data; // rbp
  __int64 v5; // r13
  unsigned __int64 i; // r14
  RBX::Edge *v7; // rbx
  unsigned int v8; // eax
  void *v9; // rcx
  const RBX::Primitive *prim0; // rdi
  const RBX::Primitive *prim1; // r12
  bool IsGrounded; // bl
  __int64 v13; // rbx
  RBX::IndexedTree *v14; // rax
  RBX::Assembly *p_children; // rsi

  if ( currentAssembly->externalEdgesDirty )
  {
    G3D::Array<RBX::Edge *,10,32ul>::resize(&currentAssembly->assemblyExternalEdges, 0, 0);
    lower = currentAssembly->lower->lower;
    if ( lower )
      lower = (RBX::IndexedMesh *)((char *)lower - 16);
    RBX::Assembly::visitPrimitivesImpl<RBX::Assembly::getAssemblyEdges(bool)::$_0>(currentAssembly, lower);
    currentAssembly->externalEdgesDirty = 0;
  }
  if ( currentAssembly->assemblyExternalEdges.num )
  {
    data = currentAssembly->assemblyExternalEdges.data;
    v5 = 8LL * currentAssembly->assemblyExternalEdges.num;
    for ( i = 0; v5 != i; i += 8LL )
    {
      v7 = data[i / 8];
      if ( (*((unsigned int (__fastcall **)(RBX::Edge *))v7->_vptr$IPipelined + 5))(v7) )
        continue;
      if ( !BYTE1(v7[1].index0) )
      {
        v8 = (*((__int64 (__fastcall **)(RBX::Edge *))v7->_vptr$IPipelined + 7))(v7);
        if ( v8 > 0x16 )
          continue;
        v9 = &unk_77B000;
        if ( !_bittest((const int *)&v9, v8) )
          continue;
      }
      prim0 = v7->prim0;
      prim1 = v7->prim1;
      IsGrounded = 1;
      if ( *((_BYTE *)prim0 + 595) )
      {
        if ( *((_BYTE *)prim1 + 595) )
          goto LABEL_16;
      }
      else
      {
        IsGrounded = RBX::Primitive::computeIsGrounded(prim0);
        if ( *((_BYTE *)prim1 + 595) )
          goto LABEL_16;
      }
      if ( RBX::Primitive::computeIsGrounded(prim1) || IsGrounded )
LABEL_16:
        ++rootMovingAssembly->simConstrainedToGroundCnt;
    }
  }
  if ( currentAssembly->children.array.num > 0 )
  {
    v13 = 0;
    do
    {
      v14 = currentAssembly->children.array.data[v13];
      p_children = (RBX::Assembly *)&v14[-1].children;
      if ( !v14 )
        p_children = 0;
      RBX::recursiveComputeChildAssembliesConstrainedToGround(rootMovingAssembly, p_children);
      ++v13;
    }
    while ( v13 < currentAssembly->children.array.num );
  }
}


// Address: 0x1d568c0 | Name: _ZN3RBX8Assembly16getAssemblyEdgesEb
const G3D::Array<RBX::Edge *,10,32> *__fastcall RBX::Assembly::getAssemblyEdges(
        RBX::Assembly *this,
        bool noComplaining)
{
  RBX::IndexedMesh *lower; // rax
  RBX::IndexedMesh **p_lower; // rsi

  if ( this->externalEdgesDirty )
  {
    G3D::Array<RBX::Edge *,10,32ul>::resize(&this->assemblyExternalEdges, 0, 0);
    lower = this->lower->lower;
    p_lower = &lower[-1].lower;
    if ( !lower )
      p_lower = 0;
    RBX::Assembly::visitPrimitivesImpl<RBX::Assembly::getAssemblyEdges(bool)::$_0>(this, p_lower);
    this->externalEdgesDirty = 0;
  }
  return &this->assemblyExternalEdges;
}


// Address: 0x1d56910 | Name: _ZN3RBX8Assembly27computeIsGroundingPrimitiveEPKNS_9PrimitiveE
bool __fastcall RBX::Assembly::computeIsGroundingPrimitive(const RBX::Primitive *p)
{
  return RBX::Joint::findConstSpanningTreeJoint(p, RBX::JointType::ANCHOR_JOINT) != 0;
}


// Address: 0x1d56920 | Name: _ZNK3RBX8Assembly17computeIsGroundedEv
bool __fastcall RBX::Assembly::computeIsGrounded(const RBX::Assembly *this)
{
  RBX::IndexedMesh *lower; // rax
  const RBX::Primitive *p_lower; // rdi

  lower = this->lower->lower;
  p_lower = (const RBX::Primitive *)&lower[-1].lower;
  if ( !lower )
    p_lower = 0;
  return RBX::Joint::findConstSpanningTreeJoint(p_lower, RBX::JointType::ANCHOR_JOINT) != 0;
}


// Address: 0x1d56950 | Name: _ZN3RBX8Assembly24computeAssemblyMaxRadiusEv
void __fastcall RBX::Assembly::computeAssemblyMaxRadius(RBX::Assembly *this)
{
  __m128 v1; // xmm0
  RBX::IndexedMesh *lower; // rax
  RBX::IndexedMesh **p_lower; // rdi
  RBX::IndexedMesh *v5; // rax
  RBX::IndexedMesh **v6; // rdx
  $B7AFB7D0A91C739F8FF211E2897FFCA2 func; // [rsp+Ch] [rbp-1Ch] BYREF
  RBX::Vector3 BranchCofmPositionWorld; // 0:kr00_12.12

  lower = this->lower->lower;
  p_lower = &lower[-1].lower;
  if ( !lower )
    p_lower = 0;
  BranchCofmPositionWorld = RBX::Body::getBranchCofmPositionWorld((RBX::Body *)(p_lower + 19));
  v1.m128_i32[0] = LODWORD(BranchCofmPositionWorld.x);
  v1.m128_i32[1] = LODWORD(BranchCofmPositionWorld.y);
  _mm_storel_ps((double *)((char *)&func.cofm + 4), v1);
  HIDWORD(func.answer) = LODWORD(BranchCofmPositionWorld.z);
  LODWORD(func.cofm) = 0;
  v5 = this->lower->lower;
  v6 = &v5[-1].lower;
  if ( !v5 )
    v6 = 0;
  RBX::Assembly::visitPrimitivesImpl<RBX::Assembly::computeAssemblyMaxRadius(void)::$_1>(
    (char *)&func.cofm + 4,
    &func,
    v6);
  this->maxRadiusCached = *(float *)&func.cofm;
  this->maxRadiusDirty = 0;
}


// Address: 0x1d569d0 | Name: _ZN3RBX28notifyAssemblyPrimitiveMovedEPNS_9PrimitiveEb
void __fastcall RBX::notifyAssemblyPrimitiveMoved(RBX::Primitive *p, bool resetContacts)
{
  __int64 v2; // r15
  __int64 v3; // rax
  int v4; // ebp
  RBX::Collision::Contact *ContactNew; // rax
  int v6; // ebp
  RBX::ContactManager *v7; // r14
  RBX::Collision::Contact *v8; // rax

  RBX::IMoving::notifyMoved(*((RBX::IMoving **)p + 55));
  v2 = *((_QWORD *)p + 17);
  v3 = (*((_QWORD *)p + 59) - *((_QWORD *)p + 58)) >> 4;
  if ( resetContacts )
  {
    if ( (int)v3 > 0 )
    {
      v4 = 0;
      do
      {
        ContactNew = RBX::Primitive::getContactNew(p, v4);
        RBX::Collision::Contact::primitiveMovedExternally(ContactNew, *(RBX::Kernel **)(v2 + 920));
        ++v4;
      }
      while ( v4 < (int)((*((_QWORD *)p + 59) - *((_QWORD *)p + 58)) >> 4) );
    }
  }
  else if ( (int)v3 > 0 )
  {
    v6 = 0;
    do
    {
      v7 = *(RBX::ContactManager **)(v2 + 784);
      v8 = RBX::Primitive::getContactNew(p, v6);
      RBX::ContactManager::requestUpdateContactSleepState(v7, v8, 0);
      ++v6;
    }
    while ( v6 < (int)((*((_QWORD *)p + 59) - *((_QWORD *)p + 58)) >> 4) );
  }
}


// Address: 0x1d59bb0 | Name: _GLOBAL__sub_I_Assembly.cpp
void __cdecl GLOBAL__sub_I_Assembly_cpp()
{
  qword_2AAE540 = (__int64)boost::system::generic_category();
  qword_2AAE548 = (__int64)boost::system::generic_category();
  qword_2AAE550 = (__int64)boost::system::system_category();
}


