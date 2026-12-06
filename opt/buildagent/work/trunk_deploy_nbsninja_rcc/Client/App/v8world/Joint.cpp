// Address: 0x1e0b480 | Name: _ZN3RBX5JointC2EPNS_9PrimitiveES2_RKN3G3D15CoordinateFrameES6_
void __fastcall RBX::Joint::Joint(
        RBX::Joint *this,
        RBX::Primitive *prim0,
        RBX::Primitive *prim1,
        const RBX::CoordinateFrame *_jointCoord0,
        const RBX::CoordinateFrame *_jointCoord1)
{
  __int128 v8; // xmm0
  __int128 v9; // xmm1
  __int128 v10; // xmm0
  __int128 v11; // xmm1

  RBX::Edge::Edge(this, prim0, prim1);
  this->RBX::MovingAssemblyStageHook = 0;
  this->RBX::StepJointsStageHook = 0;
  this->_vptr$IPipelined = (int (**)(void))off_299EE30;
  this->_vptr$SpanningEdge = (int (**)(void))off_299EF00;
  *(_WORD *)&this->autoJoint = 0;
  this->jointOwner = 0;
  v8 = *(_OWORD *)&_jointCoord0->rotation.elt[0][0];
  v9 = *(_OWORD *)&_jointCoord0->rotation.elt[1][1];
  *(_OWORD *)&this->jointCoord0.rotation.elt[2][2] = *(_OWORD *)&_jointCoord0->rotation.elt[2][2];
  *(_OWORD *)&this->jointCoord0.rotation.elt[1][1] = v9;
  *(_OWORD *)&this->jointCoord0.rotation.elt[0][0] = v8;
  v10 = *(_OWORD *)&_jointCoord1->rotation.elt[0][0];
  v11 = *(_OWORD *)&_jointCoord1->rotation.elt[1][1];
  *(_OWORD *)&this->jointCoord1.rotation.elt[2][2] = *(_OWORD *)&_jointCoord1->rotation.elt[2][2];
  *(_OWORD *)&this->jointCoord1.rotation.elt[1][1] = v11;
  *(_OWORD *)&this->jointCoord1.rotation.elt[0][0] = v10;
  this->guid = (RBX::Guid)0xFFFFFFFFLL;
  if ( byte_2A34A60 )
    FLog::FastLog(byte_2A34A60, "Joint %p created, prim0: %p, prim1: %p", this, prim0, prim1);
}


// Address: 0x1e0b570 | Name: _ZN3RBX5JointC2Ev
void __fastcall RBX::Joint::Joint(RBX::Joint *this)
{
  RBX::Edge::Edge(this, 0, 0);
  this->RBX::MovingAssemblyStageHook = 0;
  this->RBX::StepJointsStageHook = 0;
  this->_vptr$IPipelined = (int (**)(void))off_299EE30;
  this->_vptr$SpanningEdge = (int (**)(void))off_299EF00;
  *(_WORD *)&this->autoJoint = 0;
  this->jointOwner = 0;
  *(_OWORD *)&this->jointCoord0.rotation.elt[0][0] = 0x3F800000u;
  *(_OWORD *)&this->jointCoord0.rotation.elt[1][1] = 0x3F800000u;
  this->jointCoord0.rotation.elt[2][2] = 1.0;
  _mm_storel_ps((double *)&this->jointCoord0.translation.x, (__m128)0LL);
  *(_QWORD *)&this->jointCoord0.translation.z = 0x3F80000000000000LL;
  *(_OWORD *)&this->jointCoord1.rotation.elt[0][1] = xmmword_3EA480;
  *(_OWORD *)&this->jointCoord1.rotation.elt[1][2] = xmmword_3EA480;
  _mm_storel_ps((double *)&this->jointCoord1.translation.x, (__m128)0LL);
  *(_QWORD *)&this->jointCoord1.translation.z = 0xFFFFFFFF00000000LL;
  this->guid.index = 0;
  if ( byte_2A34A60 )
    FLog::FastLog(byte_2A34A60, "Joint %p created, empty primitives", this);
}


// Address: 0x1e0b660 | Name: _ZN3RBX5JointD2Ev
void __fastcall RBX::Joint::~Joint(RBX::Joint *this)
{
  this->_vptr$IPipelined = (int (**)(void))off_299EE30;
  this->_vptr$SpanningEdge = (int (**)(void))off_299EF00;
  if ( byte_2A34A60 )
    FLog::FastLog(byte_2A34A60, "Joint %p destroyed", this);
  *(_QWORD *)&this->index0 = -1;
  this->_vptr$IPipelined = (int (**)(void))off_299EDE8;
}


// Address: 0x1e0b6d0 | Name: _ZThn48_N3RBX5JointD1Ev
void __fastcall `non-virtual thunk to'RBX::Joint::~Joint(RBX::Joint *this)
{
  *((_QWORD *)this - 6) = off_299EE30;
  this->_vptr$IPipelined = (int (**)(void))off_299EF00;
  if ( byte_2A34A60 )
    FLog::FastLog(byte_2A34A60, "Joint %p destroyed", (char *)this - 48);
  *((_QWORD *)this - 1) = -1;
  *((_QWORD *)this - 6) = off_299EDE8;
}


// Address: 0x1e0b750 | Name: _ZN3RBX5JointD0Ev
void __fastcall RBX::Joint::~Joint(RBX::Joint *this)
{
  this->_vptr$IPipelined = (int (**)(void))off_299EE30;
  this->_vptr$SpanningEdge = (int (**)(void))off_299EF00;
  if ( byte_2A34A60 )
    FLog::FastLog(byte_2A34A60, "Joint %p destroyed", this);
  operator delete(this);
}


// Address: 0x1e0b7b0 | Name: _ZThn48_N3RBX5JointD0Ev
void __fastcall `non-virtual thunk to'RBX::Joint::~Joint(RBX::Joint *this)
{
  char *v1; // r14

  v1 = (char *)this - 48;
  *((_QWORD *)this - 6) = off_299EE30;
  this->_vptr$IPipelined = (int (**)(void))off_299EF00;
  if ( byte_2A34A60 )
    FLog::FastLog(byte_2A34A60, "Joint %p destroyed", v1);
  operator delete(v1);
}


// Address: 0x1e0b820 | Name: _ZN3RBX5Joint35invalidateAssemblyExternalEdgeCacheEv
void __fastcall RBX::Joint::invalidateAssemblyExternalEdgeCache(RBX::Joint *this)
{
  RBX::Primitive *prim0; // rdi
  RBX::Assembly *PrimitiveAssembly; // rax
  RBX::Primitive *prim1; // rdi
  RBX::Assembly *v5; // rax

  prim0 = this->prim0;
  if ( prim0 )
  {
    PrimitiveAssembly = RBX::Assembly::getPrimitiveAssembly(prim0);
    if ( PrimitiveAssembly )
      PrimitiveAssembly->externalEdgesDirty = 1;
  }
  prim1 = this->prim1;
  if ( prim1 )
  {
    v5 = RBX::Assembly::getPrimitiveAssembly(prim1);
    if ( v5 )
      v5->externalEdgesDirty = 1;
  }
}


// Address: 0x1e0b860 | Name: _ZN3RBX5Joint45checkIncrementRootMovingAssemblyBlockLocalSimEv
void __fastcall RBX::Joint::checkIncrementRootMovingAssemblyBlockLocalSim(RBX::Joint *this)
{
  RBX::Primitive *prim0; // rbx
  RBX::Primitive *prim1; // r14
  unsigned int v3; // eax
  void *v4; // rcx
  bool v5; // bp
  bool IsGrounded; // al
  RBX::Primitive *v7; // rdi
  RBX::Primitive *v8; // rcx
  RBX::Assembly *PrimitiveAssembly; // rax
  RBX::Assembly *MovingAssemblyRoot; // rax

  prim0 = this->prim0;
  if ( !prim0 )
    return;
  prim1 = this->prim1;
  if ( !this->blocksLocalSim )
  {
    v3 = (*((__int64 (__fastcall **)(RBX::Joint *))this->_vptr$IPipelined + 7))(this);
    if ( v3 > 0x16 )
      return;
    v4 = &unk_77B000;
    if ( !_bittest((const int *)&v4, v3) )
      return;
  }
  if ( *((_BYTE *)prim0 + 595) )
  {
    v5 = 0;
    if ( !prim1 )
      goto LABEL_15;
  }
  else
  {
    v5 = !RBX::Primitive::computeIsGrounded(prim0);
    if ( !prim1 )
      goto LABEL_15;
  }
  if ( !*((_BYTE *)prim1 + 595) )
  {
    IsGrounded = RBX::Primitive::computeIsGrounded(prim1);
    v7 = 0;
    if ( !IsGrounded )
      prim0 = 0;
    if ( !v5 )
      prim0 = 0;
    v8 = prim0;
    if ( !IsGrounded )
      goto LABEL_18;
    goto LABEL_17;
  }
LABEL_15:
  v8 = 0;
  if ( v5 )
    v8 = prim0;
LABEL_17:
  prim1 = 0;
  v7 = v8;
LABEL_18:
  if ( !v5 )
    v7 = prim1;
  if ( v7 && *((_QWORD *)v7 + 17) )
  {
    PrimitiveAssembly = RBX::Assembly::getPrimitiveAssembly(v7);
    if ( PrimitiveAssembly )
    {
      MovingAssemblyRoot = RBX::Mechanism::getMovingAssemblyRoot(PrimitiveAssembly);
      ++MovingAssemblyRoot->simConstrainedToGroundCnt;
    }
  }
}


// Address: 0x1e0b930 | Name: _ZN3RBX5Joint45checkDecrementRootMovingAssemblyBlockLocalSimEv
void __fastcall RBX::Joint::checkDecrementRootMovingAssemblyBlockLocalSim(RBX::Joint *this)
{
  RBX::Primitive *prim0; // rbx
  RBX::Primitive *prim1; // r14
  unsigned int v3; // eax
  void *v4; // rcx
  bool v5; // bp
  bool IsGrounded; // al
  RBX::Primitive *v7; // rdi
  RBX::Primitive *v8; // rcx
  RBX::Assembly *PrimitiveAssembly; // rax
  RBX::Assembly *MovingAssemblyRoot; // rax

  prim0 = this->prim0;
  if ( !prim0 )
    return;
  prim1 = this->prim1;
  if ( !this->blocksLocalSim )
  {
    v3 = (*((__int64 (__fastcall **)(RBX::Joint *))this->_vptr$IPipelined + 7))(this);
    if ( v3 > 0x16 )
      return;
    v4 = &unk_77B000;
    if ( !_bittest((const int *)&v4, v3) )
      return;
  }
  if ( *((_BYTE *)prim0 + 595) )
  {
    v5 = 0;
    if ( !prim1 )
      goto LABEL_15;
  }
  else
  {
    v5 = !RBX::Primitive::computeIsGrounded(prim0);
    if ( !prim1 )
      goto LABEL_15;
  }
  if ( !*((_BYTE *)prim1 + 595) )
  {
    IsGrounded = RBX::Primitive::computeIsGrounded(prim1);
    v7 = 0;
    if ( !IsGrounded )
      prim0 = 0;
    if ( !v5 )
      prim0 = 0;
    v8 = prim0;
    if ( !IsGrounded )
      goto LABEL_18;
    goto LABEL_17;
  }
LABEL_15:
  v8 = 0;
  if ( v5 )
    v8 = prim0;
LABEL_17:
  prim1 = 0;
  v7 = v8;
LABEL_18:
  if ( !v5 )
    v7 = prim1;
  if ( v7 && *((_QWORD *)v7 + 17) )
  {
    PrimitiveAssembly = RBX::Assembly::getPrimitiveAssembly(v7);
    if ( PrimitiveAssembly )
    {
      MovingAssemblyRoot = RBX::Mechanism::getMovingAssemblyRoot(PrimitiveAssembly);
      --MovingAssemblyRoot->simConstrainedToGroundCnt;
    }
  }
}


// Address: 0x1e0ba00 | Name: _ZN3RBX5Joint18getJointWorldCoordEi
RBX::CoordinateFrame *__fastcall RBX::Joint::getJointWorldCoord(
        RBX::CoordinateFrame *__return_ptr retstr,
        RBX::Joint *this,
        int i)
{
  const RBX::Primitive *v4; // rdi
  const RBX::CoordinateFrame *CoordinateFrame; // r15
  RBX::CoordinateFrame *p_jointCoord1; // rbx
  __m128 x_low; // xmm2
  __m128 y_low; // xmm1
  __m128 z_low; // xmm0
  __m128 v11; // xmm4
  float v12; // xmm0_4
  __m128 v13; // xmm3
  __int128 v14; // xmm1
  G3D::Matrix3 v16; // [rsp+0h] [rbp-48h] BYREF

  v4 = (const RBX::Primitive *)*((_QWORD *)&this->prim0 + i);
  if ( v4 )
  {
    CoordinateFrame = RBX::Primitive::getCoordinateFrame(v4);
    p_jointCoord1 = &this->jointCoord1;
    if ( !i )
      p_jointCoord1 = &this->jointCoord0;
    G3D::Matrix3::operator*(&v16, &CoordinateFrame->rotation, &p_jointCoord1->rotation);
    x_low = (__m128)LODWORD(p_jointCoord1->translation.x);
    y_low = (__m128)LODWORD(p_jointCoord1->translation.y);
    z_low = (__m128)LODWORD(p_jointCoord1->translation.z);
    v11 = _mm_add_ps(
            _mm_mul_ps(
              _mm_shuffle_ps(z_low, z_low, 224),
              _mm_unpacklo_ps(
                (__m128)LODWORD(CoordinateFrame->rotation.elt[0][2]),
                (__m128)LODWORD(CoordinateFrame->rotation.elt[1][2]))),
            _mm_add_ps(
              _mm_mul_ps(
                _mm_shuffle_ps(y_low, y_low, 224),
                _mm_unpacklo_ps(
                  (__m128)LODWORD(CoordinateFrame->rotation.elt[0][1]),
                  (__m128)LODWORD(CoordinateFrame->rotation.elt[1][1]))),
              _mm_mul_ps(
                _mm_shuffle_ps(x_low, x_low, 224),
                _mm_unpacklo_ps(
                  (__m128)LODWORD(CoordinateFrame->rotation.elt[0][0]),
                  (__m128)LODWORD(CoordinateFrame->rotation.elt[1][0])))));
    v12 = (float)((float)(z_low.m128_f32[0] * CoordinateFrame->rotation.elt[2][2])
                + (float)((float)(y_low.m128_f32[0] * CoordinateFrame->rotation.elt[2][1])
                        + (float)(x_low.m128_f32[0] * CoordinateFrame->rotation.elt[2][0])))
        + CoordinateFrame->translation.z;
    v13 = _mm_add_ps((__m128)*(unsigned __int64 *)&CoordinateFrame->translation.x, v11);
    retstr->rotation.elt[2][2] = v16.elt[2][2];
    v14 = *(_OWORD *)&v16.elt[0][0];
    *(_OWORD *)&retstr->rotation.elt[1][1] = *(_OWORD *)&v16.elt[1][1];
    *(_OWORD *)&retstr->rotation.elt[0][0] = v14;
    _mm_storel_ps((double *)&retstr->translation.x, v13);
  }
  else
  {
    *(_OWORD *)&retstr->rotation.elt[0][0] = 0x3F800000u;
    *(_OWORD *)&retstr->rotation.elt[1][1] = 0x3F800000u;
    retstr->rotation.elt[2][2] = 1.0;
    _mm_storel_ps((double *)&retstr->translation.x, (__m128)0LL);
    v12 = 0.0;
  }
  retstr->translation.z = v12;
  return retstr;
}


// Address: 0x1e0bb30 | Name: _ZN3RBX5Joint11notifyMovedEv
void __fastcall RBX::Joint::notifyMoved(RBX::Joint *this)
{
  RBX::Primitive *prim0; // rax
  RBX::Primitive *prim1; // rbx
  RBX::IMoving *v3; // rdi
  RBX::IMoving *v4; // rdi

  prim0 = this->prim0;
  prim1 = this->prim1;
  if ( prim0 )
  {
    v3 = (RBX::IMoving *)*((_QWORD *)prim0 + 55);
    if ( v3 )
      RBX::IMoving::notifyMoved(v3);
  }
  if ( prim1 )
  {
    v4 = (RBX::IMoving *)*((_QWORD *)prim1 + 55);
    if ( v4 )
      RBX::IMoving::notifyMoved(v4);
  }
}


// Address: 0x1e0bb70 | Name: _ZN3RBX5Joint26findConstSpanningTreeJointEPKNS_9PrimitiveENS_9JointTypeE
const RBX::Joint *__fastcall RBX::Joint::findConstSpanningTreeJoint(const RBX::Primitive *p, RBX::JointType jointType)
{
  const RBX::Joint *v2; // r14
  __int64 v3; // r13
  int v4; // ebp
  const RBX::Joint *ConstJoint; // rbx

  if ( stru_2AAFBA0.value && (jointType == RBX::JointType::FREE_JOINT || jointType == RBX::JointType::ANCHOR_JOINT) )
  {
    v2 = (const RBX::Joint *)*((_QWORD *)p + 56);
    if ( !v2 || (*((unsigned int (__fastcall **)(_QWORD))v2->_vptr$IPipelined + 7))(*((_QWORD *)p + 56)) != jointType )
      return 0;
  }
  else
  {
    v3 = (*((_QWORD *)p + 63) - *((_QWORD *)p + 62)) >> 4;
    v2 = 0;
    if ( (int)v3 > 0 )
    {
      v4 = 0;
      while ( 1 )
      {
        ConstJoint = RBX::Primitive::getConstJoint(p, v4);
        if ( (*((unsigned int (__fastcall **)(const RBX::Joint *))ConstJoint->_vptr$IPipelined + 7))(ConstJoint) == jointType )
          break;
        if ( ++v4 >= (int)v3 )
          return v2;
      }
      return ConstJoint;
    }
  }
  return v2;
}


// Address: 0x1e0bc20 | Name: _ZN3RBX5Joint25getConstSpanningTreeJointEPKNS_9PrimitiveENS_9JointTypeE
const RBX::Joint *__fastcall RBX::Joint::getConstSpanningTreeJoint(const RBX::Primitive *p, RBX::JointType jointType)
{
  const RBX::Joint *v2; // r14
  __int64 v3; // r13
  int v4; // ebp
  const RBX::Joint *ConstJoint; // rbx

  if ( stru_2AAFBA0.value && (jointType == RBX::JointType::FREE_JOINT || jointType == RBX::JointType::ANCHOR_JOINT) )
  {
    v2 = (const RBX::Joint *)*((_QWORD *)p + 56);
    if ( !v2 || (*((unsigned int (__fastcall **)(_QWORD))v2->_vptr$IPipelined + 7))(*((_QWORD *)p + 56)) != jointType )
      return 0;
  }
  else
  {
    v3 = (*((_QWORD *)p + 63) - *((_QWORD *)p + 62)) >> 4;
    v2 = 0;
    if ( (int)v3 > 0 )
    {
      v4 = 0;
      while ( 1 )
      {
        ConstJoint = RBX::Primitive::getConstJoint(p, v4);
        if ( (*((unsigned int (__fastcall **)(const RBX::Joint *))ConstJoint->_vptr$IPipelined + 7))(ConstJoint) == jointType )
          break;
        if ( ++v4 >= (int)v3 )
          return v2;
      }
      return ConstJoint;
    }
  }
  return v2;
}


// Address: 0x1e0bcd0 | Name: _ZN3RBX5Joint29hasJointThatDisablesCollisionEPKNS_9PrimitiveES3_PKS0_
bool __fastcall RBX::Joint::hasJointThatDisablesCollision(
        const RBX::Primitive *p0,
        const RBX::Primitive *p1,
        const RBX::Joint *exclude)
{
  const RBX::Joint *NextJoint; // rax
  const RBX::Joint *v5; // rbx
  bool v6; // bp
  RBX::Primitive::JointsEnumerator v8[2]; // [rsp+0h] [rbp-38h] BYREF

  RBX::Primitive::JointsEnumerator::JointsEnumerator(v8, p0, p1);
  NextJoint = RBX::Primitive::JointsEnumerator::getNextJoint(v8);
  if ( !NextJoint )
    return 0;
  v5 = NextJoint;
  while ( 1 )
  {
    if ( v5 != exclude )
    {
      v6 = 1;
      if ( (*((unsigned int (__fastcall **)(const RBX::Joint *))v5->_vptr$IPipelined + 5))(v5)
        || (*((unsigned int (__fastcall **)(const RBX::Joint *))v5->_vptr$IPipelined + 7))(v5) - 12 > 0xD
        || (BYTE4(v5[1]._vptr$IPipelined) & 1) == 0 )
      {
        break;
      }
    }
    v5 = RBX::Primitive::JointsEnumerator::getNextJoint(v8);
    if ( !v5 )
      return 0;
  }
  return v6;
}


// Address: 0x1e0bd60 | Name: _ZN3RBX5Joint13isManualJointEPKNS_4EdgeE
bool __fastcall RBX::Joint::isManualJoint(const RBX::Edge *e)
{
  int v2; // eax

  if ( (*((unsigned int (__fastcall **)(const RBX::Edge *))e->_vptr$IPipelined + 5))(e) )
    return 0;
  if ( LOBYTE(e[1].index0) )
    return 0;
  v2 = (*((__int64 (__fastcall **)(const RBX::Edge *))e->_vptr$IPipelined + 7))(e);
  return (unsigned int)(v2 - 1) < 0xB && v2 != 4;
}


// Address: 0x1e0bda0 | Name: _ZN3RBX5Joint20getSpanningTreeJointEPNS_9PrimitiveENS_9JointTypeE
RBX::Joint *__fastcall RBX::Joint::getSpanningTreeJoint(RBX::Primitive *p, RBX::JointType jointType)
{
  RBX::Joint *v2; // r14
  __int64 v3; // r13
  int v4; // ebp
  RBX::Joint *ConstJoint; // rbx

  if ( stru_2AAFBA0.value && (jointType == RBX::JointType::FREE_JOINT || jointType == RBX::JointType::ANCHOR_JOINT) )
  {
    v2 = (RBX::Joint *)*((_QWORD *)p + 56);
    if ( !v2 || (*((unsigned int (__fastcall **)(_QWORD))v2->_vptr$IPipelined + 7))(*((_QWORD *)p + 56)) != jointType )
      return 0;
  }
  else
  {
    v3 = (*((_QWORD *)p + 63) - *((_QWORD *)p + 62)) >> 4;
    v2 = 0;
    if ( (int)v3 > 0 )
    {
      v4 = 0;
      while ( 1 )
      {
        ConstJoint = (RBX::Joint *)RBX::Primitive::getConstJoint(p, v4);
        if ( (*((unsigned int (__fastcall **)(RBX::Joint *))ConstJoint->_vptr$IPipelined + 7))(ConstJoint) == jointType )
          break;
        if ( ++v4 >= (int)v3 )
          return v2;
      }
      return ConstJoint;
    }
  }
  return v2;
}


// Address: 0x1e0be50 | Name: _ZN3RBX5Joint13setJointOwnerEPNS_11IJointOwnerE
void __fastcall RBX::Joint::setJointOwner(RBX::Joint *this, RBX::IJointOwner *value)
{
  this->jointOwner = value;
}


// Address: 0x1e0be60 | Name: _ZNK3RBX5Joint13getJointOwnerEv
RBX::IJointOwner *__fastcall RBX::Joint::getJointOwner(const RBX::Joint *this)
{
  return this->jointOwner;
}


// Address: 0x1e0be70 | Name: _ZN3RBX5Joint12setPrimitiveEiPNS_9PrimitiveE
void __fastcall RBX::Joint::setPrimitive(RBX::Joint *this, int i, RBX::Primitive *p)
{
  RBX::IStage *currentStage; // rdi
  int v6; // eax
  RBX::IStage *v7; // rcx
  RBX::World *v8; // r12
  RBX::Primitive *v9; // rdx

  if ( byte_2A34A60 )
    FLog::FastLog(byte_2A34A60, "Joint %p, setting primitive %u to %p", this, (const void *)i, p);
  if ( *(&this->prim0 + i) != p )
  {
    currentStage = this->currentStage;
    if ( !currentStage )
      goto LABEL_13;
    v6 = (*((__int64 (__fastcall **)(RBX::IStage *))currentStage->_vptr$IStage + 2))(currentStage);
    v7 = this->currentStage;
    if ( v6 == 15 )
      v7 = v7->upstream;
    v8 = (RBX::World *)v7[1]._vptr$IStage;
    if ( v8 )
    {
      v9 = (RBX::Primitive *)*((_QWORD *)&this->prim0 + i);
      if ( v9 )
        RBX::World::onJointPrimitiveNulling((RBX::World *)v7[1]._vptr$IStage, this, v9);
      RBX::Edge::setPrimitive(this, i, p);
      if ( p )
        RBX::World::onJointPrimitiveSet(v8, this, p);
    }
    else
    {
LABEL_13:
      RBX::Edge::setPrimitive(this, i, p);
    }
  }
}


// Address: 0x1e0bf40 | Name: _ZN3RBX5Joint13setJointCoordEiRKN3G3D15CoordinateFrameE
void __fastcall RBX::Joint::setJointCoord(RBX::Joint *this, int i, const RBX::CoordinateFrame *c)
{
  bool v6; // zf
  RBX::CoordinateFrame *p_jointCoord1; // rsi
  __int128 v8; // xmm0
  RBX::CoordinateFrame *p_jointCoord0; // rdi
  __int128 v10; // xmm0
  RBX::IStage *currentStage; // rdi
  int v12; // eax
  RBX::IStage *v13; // rcx
  RBX::World *v14; // rdi

  v6 = i == 0;
  p_jointCoord1 = &this->jointCoord1;
  if ( v6 )
    p_jointCoord1 = &this->jointCoord0;
  if ( c->translation.x != p_jointCoord1->translation.x
    || c->translation.y != p_jointCoord1->translation.y
    || c->translation.z != p_jointCoord1->translation.z
    || !G3D::Matrix3::operator==(&c->rotation, &p_jointCoord1->rotation) )
  {
    if ( i )
    {
      this->jointCoord1.rotation.elt[2][2] = c->rotation.elt[2][2];
      v8 = *(_OWORD *)&c->rotation.elt[0][0];
      *(_OWORD *)&this->jointCoord1.rotation.elt[1][1] = *(_OWORD *)&c->rotation.elt[1][1];
      *(_OWORD *)&this->jointCoord1.rotation.elt[0][0] = v8;
      this->jointCoord1.translation = c->translation;
      p_jointCoord0 = &this->jointCoord1;
    }
    else
    {
      this->jointCoord0.rotation.elt[2][2] = c->rotation.elt[2][2];
      v10 = *(_OWORD *)&c->rotation.elt[0][0];
      *(_OWORD *)&this->jointCoord0.rotation.elt[1][1] = *(_OWORD *)&c->rotation.elt[1][1];
      *(_OWORD *)&this->jointCoord0.rotation.elt[0][0] = v10;
      this->jointCoord0.translation = c->translation;
      p_jointCoord0 = &this->jointCoord0;
    }
    RBX::Math::orthonormalizeIfNecessary(&p_jointCoord0->rotation);
    currentStage = this->currentStage;
    if ( currentStage )
    {
      v12 = (*((__int64 (__fastcall **)(RBX::IStage *))currentStage->_vptr$IStage + 2))(currentStage);
      v13 = this->currentStage;
      if ( v12 == 15 )
        v13 = v13->upstream;
      v14 = (RBX::World *)v13[1]._vptr$IStage;
      if ( v14 )
        RBX::World::jointCoordsChanged(v14, this);
    }
  }
}


// Address: 0x1e0c050 | Name: _ZN3RBX17getPrimitiveSize2EPKNS_9PrimitiveE
// attributes: thunk
unsigned int __fastcall RBX::getPrimitiveSize2(const RBX::Primitive *p)
{
  return RBX::Primitive::getSortSize(p);
}


// Address: 0x1e0c060 | Name: _ZN3RBX13getJointSize2EPKNS_5JointE
unsigned int __fastcall RBX::getJointSize2(const RBX::Joint *j)
{
  unsigned int SortSize; // ebp
  RBX::Primitive *prim1; // rdi
  unsigned int v3; // eax

  SortSize = RBX::Primitive::getSortSize(j->prim0);
  prim1 = j->prim1;
  if ( prim1 )
  {
    v3 = RBX::Primitive::getSortSize(prim1);
    if ( SortSize < v3 )
      return v3;
  }
  return SortSize;
}


// Address: 0x1e0c0d0 | Name: _ZNK3RBX5Joint13isHeavierThanEPKNS_12SpanningEdgeE
bool __fastcall RBX::Joint::isHeavierThan(const RBX::Joint *this, const RBX::SpanningEdge *other)
{
  const RBX::Joint *v2; // rbx
  int v4; // ebp
  int v5; // eax
  RBX::Primitive *prim0; // r12
  RBX::Primitive *prim1; // r15
  RBX::Primitive *v8; // r13
  bool v9; // bp
  bool v10; // bp
  bool v11; // al
  char v12; // al
  char v13; // cl
  char v14; // cl
  char v15; // dl
  unsigned int SortSize; // r15d
  RBX::Primitive *v17; // rdi
  unsigned int v18; // eax
  unsigned int v19; // ebp
  RBX::Primitive *v20; // rdi
  unsigned int v21; // eax
  bool v22; // cf
  bool v23; // zf
  RBX::IStage *currentStage; // rdi
  int v25; // eax
  RBX::IStage *v26; // rcx
  int v27; // eax
  int (**v28)(void); // r15
  const RBX::World *v29; // rdi
  const RBX::Guid *Guid; // rsi
  const RBX::Guid *p_guid; // rdx
  int v32; // eax
  int v34; // [rsp+Ch] [rbp-3Ch]
  RBX::Primitive *v35; // [rsp+10h] [rbp-38h]

  v2 = (const RBX::Joint *)&other[-6];
  if ( !other )
    v2 = 0;
  if ( v2 == this )
    return 0;
  v4 = (*((__int64 (__fastcall **)(const RBX::Joint *))this->_vptr$IPipelined + 7))(this);
  v5 = (*((__int64 (__fastcall **)(const RBX::Joint *))v2->_vptr$IPipelined + 7))(v2);
  if ( v4 != v5 )
    return v4 < v5;
  v34 = v4;
  prim0 = this->prim0;
  prim1 = this->prim1;
  v8 = v2->prim0;
  v35 = v2->prim1;
  if ( !prim0 || (v9 = 1, RBX::Primitive::getIsMassless(prim0)) )
  {
    if ( !prim1 )
    {
      v9 = 0;
      if ( !v8 )
        goto LABEL_15;
      goto LABEL_14;
    }
    v9 = !RBX::Primitive::getIsMassless(prim1);
  }
  if ( !v8 )
  {
LABEL_15:
    if ( v35 )
    {
      v11 = !RBX::Primitive::getIsMassless(v35);
      if ( (v11 ^ v9) != 1 )
        goto LABEL_23;
    }
    else
    {
      if ( !v9 )
        goto LABEL_23;
      v11 = 0;
    }
    return !v11 && v9;
  }
LABEL_14:
  if ( RBX::Primitive::getIsMassless(v8) )
    goto LABEL_15;
  v11 = 1;
  if ( !v9 )
    return !v11 && v9;
LABEL_23:
  v12 = *((_BYTE *)prim0 + 600);
  if ( prim1 )
  {
    v13 = *((_BYTE *)prim1 + 600);
    if ( v12 >= v13 )
      v13 = *((_BYTE *)prim0 + 600);
    v12 = v13;
  }
  v14 = *((_BYTE *)v8 + 600);
  if ( v35 )
  {
    v15 = *((_BYTE *)v35 + 600);
    if ( v14 >= v15 )
      v15 = *((_BYTE *)v8 + 600);
    v14 = v15;
  }
  if ( v12 != v14 )
    return v12 > v14;
  SortSize = RBX::Primitive::getSortSize(this->prim0);
  v17 = this->prim1;
  if ( v17 )
  {
    v18 = RBX::Primitive::getSortSize(v17);
    if ( SortSize < v18 )
      SortSize = v18;
  }
  v19 = RBX::Primitive::getSortSize(v2->prim0);
  v20 = v2->prim1;
  if ( v20 )
  {
    v21 = RBX::Primitive::getSortSize(v20);
    if ( v19 < v21 )
      v19 = v21;
  }
  v22 = SortSize < v19;
  v23 = SortSize == v19;
  if ( SortSize != v19 )
    return !v22 && !v23;
  currentStage = this->currentStage;
  if ( currentStage )
  {
    v25 = (*((__int64 (__fastcall **)(RBX::IStage *))currentStage->_vptr$IStage + 2))(currentStage);
    v26 = this->currentStage;
    v23 = v25 == 15;
    v27 = v34;
    if ( v23 )
      v26 = v26->upstream;
    v28 = v26[1]._vptr$IStage;
    if ( v34 == 26 )
      goto LABEL_47;
  }
  else
  {
    v28 = 0;
    v27 = v34;
    if ( v34 == 26 )
    {
LABEL_47:
      v29 = (const RBX::World *)v28;
      Guid = RBX::Primitive::getGuid(this->prim0);
      p_guid = RBX::Primitive::getGuid(v2->prim0);
      goto LABEL_49;
    }
  }
  if ( !v27 )
    goto LABEL_47;
  Guid = &this->guid;
  p_guid = &v2->guid;
  v29 = (const RBX::World *)v28;
LABEL_49:
  v32 = RBX::World::compareGuids(v29, Guid, p_guid);
  v10 = v32 > 0;
  if ( !v32 )
  {
    v22 = v2 < this;
    v23 = v2 == this;
    return !v22 && !v23;
  }
  return v10;
}


// Address: 0x1e0c2d0 | Name: _ZThn48_NK3RBX5Joint13isHeavierThanEPKNS_12SpanningEdgeE
void __fastcall `non-virtual thunk to'RBX::Joint::isHeavierThan(const RBX::Joint *this, const RBX::SpanningEdge *other)
{
  RBX::Joint::isHeavierThan((const RBX::Joint *)((char *)this - 48), other);
}


// Address: 0x1e0c420 | Name: _ZN3RBX5Joint15FacesOverlappedEPKNS_9PrimitiveEmS3_mf
bool __fastcall RBX::Joint::FacesOverlapped(
        const RBX::Primitive *p0,
        size_t face0Id,
        const RBX::Primitive *p1,
        size_t face1Id,
        float adjustPartTolerance)
{
  return RBX::Joint::FaceVerticesOverlapped(p0, face0Id, p1, face1Id, adjustPartTolerance)
      || RBX::Joint::FaceEdgesOverlapped(p0, face0Id, p1, face1Id, adjustPartTolerance);
}


// Address: 0x1e0c480 | Name: _ZN3RBX5Joint22FaceVerticesOverlappedEPKNS_9PrimitiveEmS3_mf
__int64 __fastcall RBX::Joint::FaceVerticesOverlapped(
        const RBX::Primitive *p0,
        size_t face0Id,
        const RBX::Primitive *p1,
        size_t face1Id,
        __m128 adjustPartTolerance,
        __m128 a6)
{
  int v8; // eax
  int v9; // r13d
  unsigned int v10; // ebp
  __m128 v11; // xmm2
  __m128 v12; // xmm3
  const RBX::CoordinateFrame *CoordinateFrame; // rax
  __m128 v14; // xmm0
  __m128 v15; // xmm0
  const RBX::CoordinateFrame *v16; // rax
  __m128 v17; // xmm2
  __m128 v18; // xmm4
  __m128 v19; // xmm5
  int v20; // eax
  int v21; // r13d
  __m128 v22; // xmm2
  __m128 v23; // xmm3
  const RBX::CoordinateFrame *v24; // rax
  __m128 v25; // xmm0
  __m128 v26; // xmm0
  const RBX::CoordinateFrame *v27; // rax
  __m128 v28; // xmm2
  __m128 v29; // xmm4
  __m128 v30; // xmm5
  float v32; // [rsp+Ch] [rbp-9Ch]
  __int64 v33; // [rsp+20h] [rbp-88h] BYREF
  __int32 v34; // [rsp+28h] [rbp-80h]
  __m128 v35; // [rsp+30h] [rbp-78h]
  __m128 v36; // [rsp+40h] [rbp-68h]
  __m128 v37; // [rsp+50h] [rbp-58h]
  __m128 v38; // [rsp+60h] [rbp-48h]

  v32 = adjustPartTolerance.m128_f32[0];
  v8 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)p0 + 18) + 120LL))(*((_QWORD *)p0 + 18));
  if ( v8 > 0 )
  {
    v9 = v8;
    v10 = 0;
    do
    {
      *(double *)adjustPartTolerance.m128_u64 = (*(double (__fastcall **)(_QWORD, size_t, _QWORD))(**((_QWORD **)p0 + 18)
                                                                                                 + 112LL))(
                                                  *((_QWORD *)p0 + 18),
                                                  face0Id,
                                                  v10);
      v11 = adjustPartTolerance;
      v11.m128_f32[0] = adjustPartTolerance.m128_f32[0] * v32;
      v36 = v11;
      v12 = _mm_shuffle_ps(adjustPartTolerance, adjustPartTolerance, 229);
      v12.m128_f32[0] = v12.m128_f32[0] * v32;
      v35 = v12;
      a6.m128_f32[0] = a6.m128_f32[0] * v32;
      CoordinateFrame = RBX::Primitive::getCoordinateFrame(p0);
      v14 = (__m128)LODWORD(CoordinateFrame->rotation.elt[0][2]);
      v14.m128_f32[0] = (float)((float)(v14.m128_f32[0] * a6.m128_f32[0])
                              + (float)((float)(CoordinateFrame->rotation.elt[0][1] * v35.m128_f32[0])
                                      + (float)(CoordinateFrame->rotation.elt[0][0] * v36.m128_f32[0])))
                      + CoordinateFrame->translation.x;
      v38 = v14;
      v15 = (__m128)LODWORD(CoordinateFrame->rotation.elt[1][2]);
      v15.m128_f32[0] = (float)((float)(v15.m128_f32[0] * a6.m128_f32[0])
                              + (float)((float)(CoordinateFrame->rotation.elt[1][1] * v35.m128_f32[0])
                                      + (float)(CoordinateFrame->rotation.elt[1][0] * v36.m128_f32[0])))
                      + CoordinateFrame->translation.y;
      v37 = v15;
      adjustPartTolerance = a6;
      adjustPartTolerance.m128_f32[0] = (float)((float)(a6.m128_f32[0] * CoordinateFrame->rotation.elt[2][2])
                                              + (float)((float)(v35.m128_f32[0] * CoordinateFrame->rotation.elt[2][1])
                                                      + (float)(v36.m128_f32[0] * CoordinateFrame->rotation.elt[2][0])))
                                      + CoordinateFrame->translation.z;
      v16 = RBX::Primitive::getCoordinateFrame(p1);
      v17 = v38;
      v17.m128_f32[0] = v38.m128_f32[0] - v16->translation.x;
      v18 = v37;
      v18.m128_f32[0] = v37.m128_f32[0] - v16->translation.y;
      v19 = adjustPartTolerance;
      v19.m128_f32[0] = adjustPartTolerance.m128_f32[0] - v16->translation.z;
      a6 = _mm_add_ps(
             _mm_mul_ps(_mm_shuffle_ps(v19, v19, 224), (__m128)*(unsigned __int64 *)&v16->rotation.elt[2][0]),
             _mm_add_ps(
               _mm_mul_ps(_mm_shuffle_ps(v18, v18, 224), (__m128)*(unsigned __int64 *)&v16->rotation.elt[1][0]),
               _mm_mul_ps(_mm_shuffle_ps(v17, v17, 224), (__m128)*(unsigned __int64 *)&v16->rotation.elt[0][0])));
      adjustPartTolerance.m128_u64[1] = v37.m128_u64[1];
      v17.m128_f32[0] = (float)(v19.m128_f32[0] * v16->rotation.elt[2][2])
                      + (float)((float)(v18.m128_f32[0] * v16->rotation.elt[1][2])
                              + (float)(v17.m128_f32[0] * v16->rotation.elt[0][2]));
      _mm_storel_ps((double *)&v33, a6);
      v34 = v17.m128_i32[0];
      if ( (*(unsigned __int8 (__fastcall **)(_QWORD, __int64 *, size_t))(**((_QWORD **)p1 + 18) + 128LL))(
             *((_QWORD *)p1 + 18),
             &v33,
             face1Id) )
      {
        goto LABEL_10;
      }
    }
    while ( (int)++v10 < v9 );
  }
  v20 = (*(__int64 (__fastcall **)(_QWORD, size_t))(**((_QWORD **)p1 + 18) + 120LL))(*((_QWORD *)p1 + 18), face1Id);
  v10 = 0;
  if ( v20 > 0 )
  {
    v21 = v20;
    while ( 1 )
    {
      *(double *)adjustPartTolerance.m128_u64 = (*(double (__fastcall **)(_QWORD, size_t, _QWORD))(**((_QWORD **)p1 + 18)
                                                                                                 + 112LL))(
                                                  *((_QWORD *)p1 + 18),
                                                  face1Id,
                                                  v10);
      v22 = adjustPartTolerance;
      v22.m128_f32[0] = adjustPartTolerance.m128_f32[0] * v32;
      v36 = v22;
      v23 = _mm_shuffle_ps(adjustPartTolerance, adjustPartTolerance, 229);
      v23.m128_f32[0] = v23.m128_f32[0] * v32;
      v35 = v23;
      a6.m128_f32[0] = a6.m128_f32[0] * v32;
      v24 = RBX::Primitive::getCoordinateFrame(p1);
      v25 = (__m128)LODWORD(v24->rotation.elt[0][2]);
      v25.m128_f32[0] = (float)((float)(v25.m128_f32[0] * a6.m128_f32[0])
                              + (float)((float)(v24->rotation.elt[0][1] * v35.m128_f32[0])
                                      + (float)(v24->rotation.elt[0][0] * v36.m128_f32[0])))
                      + v24->translation.x;
      v38 = v25;
      v26 = (__m128)LODWORD(v24->rotation.elt[1][2]);
      v26.m128_f32[0] = (float)((float)(v26.m128_f32[0] * a6.m128_f32[0])
                              + (float)((float)(v24->rotation.elt[1][1] * v35.m128_f32[0])
                                      + (float)(v24->rotation.elt[1][0] * v36.m128_f32[0])))
                      + v24->translation.y;
      v37 = v26;
      adjustPartTolerance = a6;
      adjustPartTolerance.m128_f32[0] = (float)((float)(a6.m128_f32[0] * v24->rotation.elt[2][2])
                                              + (float)((float)(v35.m128_f32[0] * v24->rotation.elt[2][1])
                                                      + (float)(v36.m128_f32[0] * v24->rotation.elt[2][0])))
                                      + v24->translation.z;
      v27 = RBX::Primitive::getCoordinateFrame(p0);
      v28 = v38;
      v28.m128_f32[0] = v38.m128_f32[0] - v27->translation.x;
      v29 = v37;
      v29.m128_f32[0] = v37.m128_f32[0] - v27->translation.y;
      v30 = adjustPartTolerance;
      v30.m128_f32[0] = adjustPartTolerance.m128_f32[0] - v27->translation.z;
      a6 = _mm_add_ps(
             _mm_mul_ps(_mm_shuffle_ps(v30, v30, 224), (__m128)*(unsigned __int64 *)&v27->rotation.elt[2][0]),
             _mm_add_ps(
               _mm_mul_ps(_mm_shuffle_ps(v29, v29, 224), (__m128)*(unsigned __int64 *)&v27->rotation.elt[1][0]),
               _mm_mul_ps(_mm_shuffle_ps(v28, v28, 224), (__m128)*(unsigned __int64 *)&v27->rotation.elt[0][0])));
      adjustPartTolerance.m128_u64[1] = v37.m128_u64[1];
      v28.m128_f32[0] = (float)(v30.m128_f32[0] * v27->rotation.elt[2][2])
                      + (float)((float)(v29.m128_f32[0] * v27->rotation.elt[1][2])
                              + (float)(v28.m128_f32[0] * v27->rotation.elt[0][2]));
      _mm_storel_ps((double *)&v33, a6);
      v34 = v28.m128_i32[0];
      if ( (*(unsigned __int8 (__fastcall **)(_QWORD, __int64 *, size_t))(**((_QWORD **)p0 + 18) + 128LL))(
             *((_QWORD *)p0 + 18),
             &v33,
             face0Id) )
      {
        break;
      }
      if ( (int)++v10 >= v21 )
        return 0;
    }
LABEL_10:
    LOBYTE(v10) = 1;
  }
  return v10;
}


// Address: 0x1e0c810 | Name: _ZN3RBX5Joint19FaceEdgesOverlappedEPKNS_9PrimitiveEmS3_mf
char __fastcall RBX::Joint::FaceEdgesOverlapped(
        const RBX::Primitive *p0,
        size_t face0Id,
        const RBX::Primitive *p1,
        size_t face1Id,
        __m128 adjustPartTolerance,
        __m128 a6)
{
  size_t v8; // r12
  RBX::Primitive *v9; // rbx
  int v10; // ebp
  int v11; // eax
  int v12; // edx
  __int64 v13; // rdi
  double (__fastcall *v14)(_QWORD, _QWORD); // rcx
  unsigned int v15; // eax
  RBX::Primitive *v16; // rbp
  unsigned int v17; // ebx
  const RBX::CoordinateFrame *CoordinateFrame; // rax
  float v19; // xmm0_4
  __m128 v20; // xmm1
  __m128 v21; // xmm1
  __m128 v22; // xmm2
  const RBX::CoordinateFrame *v23; // rax
  __m128 v24; // xmm2
  __m128 v25; // xmm4
  __m128 v26; // xmm5
  __m128 v27; // xmm1
  unsigned __int64 v28; // xmm0_8^8
  __int64 *v29; // rdi
  __int64 v30; // rax
  const RBX::CoordinateFrame *v31; // rax
  __m128 v32; // xmm1
  __m128 v33; // xmm1
  __m128 v34; // xmm2
  const RBX::CoordinateFrame *v35; // rax
  __m128 v36; // xmm2
  __m128 v37; // xmm4
  __m128 v38; // xmm5
  __m128 v39; // xmm0
  unsigned int i; // ebp
  const RBX::CoordinateFrame *v41; // rax
  float v42; // xmm0_4
  __int128 v43; // xmm1
  __m128 v44; // xmm1
  __m128 v45; // xmm2
  const RBX::CoordinateFrame *v46; // rax
  __m128 v47; // xmm2
  __m128 v48; // xmm4
  __m128 v49; // xmm5
  __m128 v50; // xmm1
  unsigned __int64 v51; // xmm0_8^8
  const RBX::CoordinateFrame *v52; // rax
  __int128 v53; // xmm1
  __m128 v54; // xmm1
  __m128 v55; // xmm2
  const RBX::CoordinateFrame *v56; // rax
  __m128 v57; // xmm2
  __m128 v58; // xmm4
  __m128 v59; // xmm5
  __m128 v60; // xmm1
  __m128 v61; // xmm0
  unsigned int j; // ebp
  char v64; // al
  float distance; // [rsp+8h] [rbp-E0h] BYREF
  float adjustEdgeTol; // [rsp+Ch] [rbp-DCh]
  __m128 v67; // [rsp+10h] [rbp-D8h]
  RBX::Vector3 line2Pt1; // [rsp+20h] [rbp-C8h] BYREF
  signed int v69; // [rsp+2Ch] [rbp-BCh]
  RBX::Vector3 line2Pt2; // [rsp+30h] [rbp-B8h] BYREF
  RBX::Vector3 line1Pt2; // [rsp+40h] [rbp-A8h] BYREF
  RBX::Vector3 line1Pt1; // [rsp+50h] [rbp-98h] BYREF
  __m128 v73; // [rsp+60h] [rbp-88h]
  __m128 v74; // [rsp+70h] [rbp-78h]
  __int128 v75; // [rsp+80h] [rbp-68h]
  int v76; // [rsp+98h] [rbp-50h]
  int v77; // [rsp+9Ch] [rbp-4Ch]
  __m128 v78; // [rsp+A0h] [rbp-48h]
  RBX::Primitive *v79; // [rsp+B0h] [rbp-38h]

  adjustEdgeTol = adjustPartTolerance.m128_f32[0];
  v8 = face0Id;
  v9 = p0;
  v10 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)p0 + 18) + 120LL))(*((_QWORD *)p0 + 18));
  v11 = (*(__int64 (__fastcall **)(_QWORD, size_t))(**((_QWORD **)p1 + 18) + 120LL))(*((_QWORD *)p1 + 18), face1Id);
  v12 = v10 - 1;
  v13 = *((_QWORD *)p0 + 18);
  v14 = *(double (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)v13 + 112LL);
  if ( v10 <= 1 )
  {
    v69 = v11 - 1;
  }
  else
  {
    *(_QWORD *)&v75 = face0Id;
    v69 = v11 - 1;
    v15 = 0;
    v16 = v9;
    v79 = v9;
    v76 = v12;
    while ( 2 )
    {
      v17 = v15;
      *(double *)adjustPartTolerance.m128_u64 = ((double (__fastcall *)(__int64, _QWORD, _QWORD))v14)(v13, v75, v15);
      v78 = adjustPartTolerance;
      v67 = a6;
      CoordinateFrame = RBX::Primitive::getCoordinateFrame(v16);
      v19 = _mm_shuffle_ps(v78, v78, 229).m128_f32[0];
      v20 = (__m128)LODWORD(CoordinateFrame->rotation.elt[0][2]);
      v20.m128_f32[0] = (float)((float)(v20.m128_f32[0] * v67.m128_f32[0])
                              + (float)((float)(CoordinateFrame->rotation.elt[0][1] * v19)
                                      + (float)(CoordinateFrame->rotation.elt[0][0] * v78.m128_f32[0])))
                      + CoordinateFrame->translation.x;
      v74 = v20;
      v21 = (__m128)LODWORD(CoordinateFrame->rotation.elt[1][2]);
      v21.m128_f32[0] = (float)((float)(v21.m128_f32[0] * v67.m128_f32[0])
                              + (float)((float)(CoordinateFrame->rotation.elt[1][1] * v19)
                                      + (float)(CoordinateFrame->rotation.elt[1][0] * v78.m128_f32[0])))
                      + CoordinateFrame->translation.y;
      v73 = v21;
      v22 = v67;
      v22.m128_f32[0] = (float)((float)(v67.m128_f32[0] * CoordinateFrame->rotation.elt[2][2])
                              + (float)((float)(v19 * CoordinateFrame->rotation.elt[2][1])
                                      + (float)(CoordinateFrame->rotation.elt[2][0] * v78.m128_f32[0])))
                      + CoordinateFrame->translation.z;
      v67 = v22;
      v23 = RBX::Primitive::getCoordinateFrame(p1);
      v24 = v74;
      v24.m128_f32[0] = v74.m128_f32[0] - v23->translation.x;
      v25 = v73;
      v25.m128_f32[0] = v73.m128_f32[0] - v23->translation.y;
      v26 = v67;
      v26.m128_f32[0] = v67.m128_f32[0] - v23->translation.z;
      v27 = _mm_add_ps(
              _mm_mul_ps(_mm_shuffle_ps(v26, v26, 224), (__m128)*(unsigned __int64 *)&v23->rotation.elt[2][0]),
              _mm_add_ps(
                _mm_mul_ps(_mm_shuffle_ps(v25, v25, 224), (__m128)*(unsigned __int64 *)&v23->rotation.elt[1][0]),
                _mm_mul_ps(_mm_shuffle_ps(v24, v24, 224), (__m128)*(unsigned __int64 *)&v23->rotation.elt[0][0])));
      v28 = v73.m128_u64[1];
      v24.m128_f32[0] = (float)(v26.m128_f32[0] * v23->rotation.elt[2][2])
                      + (float)((float)(v25.m128_f32[0] * v23->rotation.elt[1][2])
                              + (float)(v24.m128_f32[0] * v23->rotation.elt[0][2]));
      _mm_storel_ps((double *)&line1Pt1.x, v27);
      LODWORD(line1Pt1.z) = v24.m128_i32[0];
      v29 = (__int64 *)*((_QWORD *)v16 + 18);
      v30 = *v29;
      v77 = v17 + 1;
      *(double *)v39.m128_u64 = (*(double (__fastcall **)(__int64 *, _QWORD, _QWORD))(v30 + 112))(v29, v75, v17 + 1);
      v78 = v39;
      v67 = v27;
      v31 = RBX::Primitive::getCoordinateFrame(v16);
      v39.m128_f32[0] = _mm_shuffle_ps(v78, v78, 229).m128_f32[0];
      v32 = (__m128)LODWORD(v31->rotation.elt[0][2]);
      v32.m128_f32[0] = (float)((float)(v32.m128_f32[0] * v67.m128_f32[0])
                              + (float)((float)(v31->rotation.elt[0][1] * v39.m128_f32[0])
                                      + (float)(v31->rotation.elt[0][0] * v78.m128_f32[0])))
                      + v31->translation.x;
      v74 = v32;
      v33 = (__m128)LODWORD(v31->rotation.elt[1][2]);
      v33.m128_f32[0] = (float)((float)(v33.m128_f32[0] * v67.m128_f32[0])
                              + (float)((float)(v31->rotation.elt[1][1] * v39.m128_f32[0])
                                      + (float)(v31->rotation.elt[1][0] * v78.m128_f32[0])))
                      + v31->translation.y;
      v73 = v33;
      v34 = v67;
      v34.m128_f32[0] = (float)((float)(v67.m128_f32[0] * v31->rotation.elt[2][2])
                              + (float)((float)(v39.m128_f32[0] * v31->rotation.elt[2][1])
                                      + (float)(v31->rotation.elt[2][0] * v78.m128_f32[0])))
                      + v31->translation.z;
      v67 = v34;
      v35 = RBX::Primitive::getCoordinateFrame(p1);
      v36 = v74;
      v36.m128_f32[0] = v74.m128_f32[0] - v35->translation.x;
      v37 = v73;
      v37.m128_f32[0] = v73.m128_f32[0] - v35->translation.y;
      v38 = v67;
      v38.m128_f32[0] = v67.m128_f32[0] - v35->translation.z;
      a6 = _mm_add_ps(
             _mm_mul_ps(_mm_shuffle_ps(v38, v38, 224), (__m128)*(unsigned __int64 *)&v35->rotation.elt[2][0]),
             _mm_add_ps(
               _mm_mul_ps(_mm_shuffle_ps(v37, v37, 224), (__m128)*(unsigned __int64 *)&v35->rotation.elt[1][0]),
               _mm_mul_ps(_mm_shuffle_ps(v36, v36, 224), (__m128)*(unsigned __int64 *)&v35->rotation.elt[0][0])));
      v39.m128_u64[1] = v67.m128_u64[1];
      v39.m128_f32[0] = (float)(v38.m128_f32[0] * v35->rotation.elt[2][2])
                      + (float)((float)(v37.m128_f32[0] * v35->rotation.elt[1][2])
                              + (float)(v36.m128_f32[0] * v35->rotation.elt[0][2]));
      _mm_storel_ps((double *)&line1Pt2.x, a6);
      LODWORD(line1Pt2.z) = v39.m128_i32[0];
      for ( i = 1; (int)(i - 1) < v69; ++i )
      {
        *(double *)v39.m128_u64 = (*(double (__fastcall **)(_QWORD, size_t))(**((_QWORD **)p1 + 18) + 112LL))(
                                    *((_QWORD *)p1 + 18),
                                    face1Id);
        _mm_storel_ps((double *)&line2Pt1.x, v39);
        LODWORD(line2Pt1.z) = a6.m128_i32[0];
        *(double *)v39.m128_u64 = (*(double (__fastcall **)(_QWORD, size_t, _QWORD))(**((_QWORD **)p1 + 18) + 112LL))(
                                    *((_QWORD *)p1 + 18),
                                    face1Id,
                                    i);
        _mm_storel_ps((double *)&line2Pt2.x, v39);
        LODWORD(line2Pt2.z) = a6.m128_i32[0];
        distance = 1000000.0;
        v39 = (__m128)LODWORD(adjustEdgeTol);
        if ( RBX::Math::lineSegmentDistanceIfCrossing(
               &line1Pt1,
               &line1Pt2,
               &line2Pt1,
               &line2Pt2,
               &distance,
               adjustEdgeTol) )
        {
          v39 = (__m128)0x3727C5ACu;
          if ( distance < 0.0000099999997 )
            return 1;
        }
      }
      *(double *)v39.m128_u64 = (*(double (__fastcall **)(_QWORD, size_t, _QWORD))(**((_QWORD **)p1 + 18) + 112LL))(
                                  *((_QWORD *)p1 + 18),
                                  face1Id,
                                  (unsigned int)v69);
      _mm_storel_ps((double *)&line2Pt1.x, v39);
      LODWORD(line2Pt1.z) = a6.m128_i32[0];
      *(double *)v39.m128_u64 = (*(double (__fastcall **)(_QWORD, size_t, _QWORD))(**((_QWORD **)p1 + 18) + 112LL))(
                                  *((_QWORD *)p1 + 18),
                                  face1Id,
                                  0);
      _mm_storel_ps((double *)&line2Pt2.x, v39);
      LODWORD(line2Pt2.z) = a6.m128_i32[0];
      distance = 1000000.0;
      adjustPartTolerance = (__m128)LODWORD(adjustEdgeTol);
      if ( RBX::Math::lineSegmentDistanceIfCrossing(
             &line1Pt1,
             &line1Pt2,
             &line2Pt1,
             &line2Pt2,
             &distance,
             adjustEdgeTol) )
      {
        adjustPartTolerance = (__m128)0x3727C5ACu;
        if ( distance < 0.0000099999997 )
          return 1;
      }
      v16 = v79;
      v13 = *((_QWORD *)v79 + 18);
      v14 = *(double (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)v13 + 112LL);
      v15 = v77;
      if ( v77 < v76 )
        continue;
      break;
    }
    v9 = v79;
    v8 = v75;
  }
  *(double *)adjustPartTolerance.m128_u64 = v14(v13, v8);
  v73 = adjustPartTolerance;
  v67 = a6;
  v41 = RBX::Primitive::getCoordinateFrame(v9);
  v42 = _mm_shuffle_ps(v73, v73, 229).m128_f32[0];
  v43 = LODWORD(v41->rotation.elt[0][2]);
  *(float *)&v43 = (float)((float)(*(float *)&v43 * v67.m128_f32[0])
                         + (float)((float)(v41->rotation.elt[0][1] * v42)
                                 + (float)(v41->rotation.elt[0][0] * v73.m128_f32[0])))
                 + v41->translation.x;
  v75 = v43;
  v44 = (__m128)LODWORD(v41->rotation.elt[1][2]);
  v44.m128_f32[0] = (float)((float)(v44.m128_f32[0] * v67.m128_f32[0])
                          + (float)((float)(v41->rotation.elt[1][1] * v42)
                                  + (float)(v41->rotation.elt[1][0] * v73.m128_f32[0])))
                  + v41->translation.y;
  v74 = v44;
  v45 = v67;
  v45.m128_f32[0] = (float)((float)(v67.m128_f32[0] * v41->rotation.elt[2][2])
                          + (float)((float)(v42 * v41->rotation.elt[2][1])
                                  + (float)(v41->rotation.elt[2][0] * v73.m128_f32[0])))
                  + v41->translation.z;
  v67 = v45;
  v46 = RBX::Primitive::getCoordinateFrame(p1);
  v47 = (__m128)v75;
  v47.m128_f32[0] = *(float *)&v75 - v46->translation.x;
  v48 = v74;
  v48.m128_f32[0] = v74.m128_f32[0] - v46->translation.y;
  v49 = v67;
  v49.m128_f32[0] = v67.m128_f32[0] - v46->translation.z;
  v50 = _mm_add_ps(
          _mm_mul_ps(_mm_shuffle_ps(v49, v49, 224), (__m128)*(unsigned __int64 *)&v46->rotation.elt[2][0]),
          _mm_add_ps(
            _mm_mul_ps(_mm_shuffle_ps(v48, v48, 224), (__m128)*(unsigned __int64 *)&v46->rotation.elt[1][0]),
            _mm_mul_ps(_mm_shuffle_ps(v47, v47, 224), (__m128)*(unsigned __int64 *)&v46->rotation.elt[0][0])));
  v51 = v74.m128_u64[1];
  v47.m128_f32[0] = (float)(v49.m128_f32[0] * v46->rotation.elt[2][2])
                  + (float)((float)(v48.m128_f32[0] * v46->rotation.elt[1][2])
                          + (float)(v47.m128_f32[0] * v46->rotation.elt[0][2]));
  _mm_storel_ps((double *)&line1Pt1.x, v50);
  LODWORD(line1Pt1.z) = v47.m128_i32[0];
  *(double *)v61.m128_u64 = (*(double (__fastcall **)(_QWORD, size_t, _QWORD))(**((_QWORD **)v9 + 18) + 112LL))(
                              *((_QWORD *)v9 + 18),
                              v8,
                              0);
  v73 = v61;
  v67 = v50;
  v52 = RBX::Primitive::getCoordinateFrame(v9);
  v61.m128_f32[0] = _mm_shuffle_ps(v73, v73, 229).m128_f32[0];
  v53 = LODWORD(v52->rotation.elt[0][2]);
  *(float *)&v53 = (float)((float)(*(float *)&v53 * v67.m128_f32[0])
                         + (float)((float)(v52->rotation.elt[0][1] * v61.m128_f32[0])
                                 + (float)(v52->rotation.elt[0][0] * v73.m128_f32[0])))
                 + v52->translation.x;
  v75 = v53;
  v54 = (__m128)LODWORD(v52->rotation.elt[1][2]);
  v54.m128_f32[0] = (float)((float)(v54.m128_f32[0] * v67.m128_f32[0])
                          + (float)((float)(v52->rotation.elt[1][1] * v61.m128_f32[0])
                                  + (float)(v52->rotation.elt[1][0] * v73.m128_f32[0])))
                  + v52->translation.y;
  v74 = v54;
  v55 = v67;
  v55.m128_f32[0] = (float)((float)(v67.m128_f32[0] * v52->rotation.elt[2][2])
                          + (float)((float)(v61.m128_f32[0] * v52->rotation.elt[2][1])
                                  + (float)(v52->rotation.elt[2][0] * v73.m128_f32[0])))
                  + v52->translation.z;
  v67 = v55;
  v56 = RBX::Primitive::getCoordinateFrame(p1);
  v57 = (__m128)v75;
  v57.m128_f32[0] = *(float *)&v75 - v56->translation.x;
  v58 = v74;
  v58.m128_f32[0] = v74.m128_f32[0] - v56->translation.y;
  v59 = v67;
  v59.m128_f32[0] = v67.m128_f32[0] - v56->translation.z;
  v60 = _mm_add_ps(
          _mm_mul_ps(_mm_shuffle_ps(v59, v59, 224), (__m128)*(unsigned __int64 *)&v56->rotation.elt[2][0]),
          _mm_add_ps(
            _mm_mul_ps(_mm_shuffle_ps(v58, v58, 224), (__m128)*(unsigned __int64 *)&v56->rotation.elt[1][0]),
            _mm_mul_ps(_mm_shuffle_ps(v57, v57, 224), (__m128)*(unsigned __int64 *)&v56->rotation.elt[0][0])));
  v61.m128_u64[1] = v74.m128_u64[1];
  v57.m128_f32[0] = (float)(v59.m128_f32[0] * v56->rotation.elt[2][2])
                  + (float)((float)(v58.m128_f32[0] * v56->rotation.elt[1][2])
                          + (float)(v57.m128_f32[0] * v56->rotation.elt[0][2]));
  _mm_storel_ps((double *)&line1Pt2.x, v60);
  LODWORD(line1Pt2.z) = v57.m128_i32[0];
  for ( j = 1; (int)(j - 1) < v69; ++j )
  {
    *(double *)v61.m128_u64 = (*(double (__fastcall **)(_QWORD, size_t))(**((_QWORD **)p1 + 18) + 112LL))(
                                *((_QWORD *)p1 + 18),
                                face1Id);
    _mm_storel_ps((double *)&line2Pt1.x, v61);
    LODWORD(line2Pt1.z) = v60.m128_i32[0];
    *(double *)v61.m128_u64 = (*(double (__fastcall **)(_QWORD, size_t, _QWORD))(**((_QWORD **)p1 + 18) + 112LL))(
                                *((_QWORD *)p1 + 18),
                                face1Id,
                                j);
    _mm_storel_ps((double *)&line2Pt2.x, v61);
    LODWORD(line2Pt2.z) = v60.m128_i32[0];
    distance = 1000000.0;
    v61 = (__m128)LODWORD(adjustEdgeTol);
    if ( RBX::Math::lineSegmentDistanceIfCrossing(&line1Pt1, &line1Pt2, &line2Pt1, &line2Pt2, &distance, adjustEdgeTol) )
    {
      v61 = (__m128)0x3727C5ACu;
      if ( distance < 0.0000099999997 )
        return 1;
    }
  }
  *(double *)v61.m128_u64 = (*(double (__fastcall **)(_QWORD, size_t, _QWORD))(**((_QWORD **)p1 + 18) + 112LL))(
                              *((_QWORD *)p1 + 18),
                              face1Id,
                              (unsigned int)v69);
  _mm_storel_ps((double *)&line2Pt1.x, v61);
  LODWORD(line2Pt1.z) = v60.m128_i32[0];
  *(double *)v61.m128_u64 = (*(double (__fastcall **)(_QWORD, size_t, _QWORD))(**((_QWORD **)p1 + 18) + 112LL))(
                              *((_QWORD *)p1 + 18),
                              face1Id,
                              0);
  _mm_storel_ps((double *)&line2Pt2.x, v61);
  LODWORD(line2Pt2.z) = v60.m128_i32[0];
  distance = 1000000.0;
  v64 = RBX::Math::lineSegmentDistanceIfCrossing(&line1Pt1, &line1Pt2, &line2Pt1, &line2Pt2, &distance, adjustEdgeTol);
  return v64 & (distance < 0.0000099999997);
}


// Address: 0x1e0d020 | Name: _ZN3RBX5Joint26findTouchingSurfacesConvexERKNS_9PrimitiveERmS3_S4_
bool __fastcall RBX::Joint::findTouchingSurfacesConvex(
        const RBX::Primitive *p0,
        size_t *face0Id,
        const RBX::Primitive *p1,
        size_t *face1Id)
{
  const RBX::CoordinateFrame *CoordinateFrame; // rbp
  float v7; // xmm0_4
  float v8; // xmm1_4
  float v9; // xmm1_4
  float v10; // xmm0_4
  __m128 v11; // xmm2
  const RBX::CoordinateFrame *v12; // rbp
  __m128 v13; // xmm7
  __m128 v14; // xmm1
  __m128 v15; // xmm5
  __m128 v16; // xmm4
  __m128 v17; // xmm3
  __m128 v18; // xmm0
  __m128 v19; // xmm6
  __m128 v20; // xmm5
  __m128 v21; // xmm1
  float v22; // xmm0_4
  __m128 v23; // xmm1
  float v24; // xmm0_4
  size_t v25; // r15
  size_t v26; // rbp
  __m128 v27; // xmm0
  size_t v28; // rbp
  size_t v29; // rbp
  G3D::Matrix3 v31; // [rsp+10h] [rbp-228h] BYREF
  float v32; // [rsp+38h] [rbp-200h]
  float v33; // [rsp+3Ch] [rbp-1FCh]
  __m128 v34; // [rsp+40h] [rbp-1F8h]
  __m128 v35; // [rsp+50h] [rbp-1E8h]
  __m128 v36; // [rsp+60h] [rbp-1D8h]
  __m128 v37; // [rsp+70h] [rbp-1C8h]
  __m128 v38; // [rsp+80h] [rbp-1B8h]
  __m128 v39; // [rsp+90h] [rbp-1A8h]
  G3D::Matrix3 rkMatrix; // [rsp+A0h] [rbp-198h] BYREF
  float v41; // [rsp+C4h] [rbp-174h]
  float v42; // [rsp+C8h] [rbp-170h]
  float v43; // [rsp+CCh] [rbp-16Ch]
  __m128 v44; // [rsp+D0h] [rbp-168h]
  __m128 v45; // [rsp+E0h] [rbp-158h]
  __m128 v46; // [rsp+F0h] [rbp-148h]
  __m128 v47; // [rsp+100h] [rbp-138h]
  __m128 v48; // [rsp+110h] [rbp-128h]
  __m128 v49; // [rsp+120h] [rbp-118h]
  __m128 v50; // [rsp+130h] [rbp-108h]
  __m128 v51; // [rsp+140h] [rbp-F8h]
  __m128 v52; // [rsp+150h] [rbp-E8h]
  __m128 v53; // [rsp+160h] [rbp-D8h]
  __m128 v54; // [rsp+170h] [rbp-C8h]
  __m128 z_low; // [rsp+180h] [rbp-B8h]
  __m128 v56; // [rsp+190h] [rbp-A8h]
  __m128 v57; // [rsp+1A0h] [rbp-98h]
  __m128 v58; // [rsp+1B0h] [rbp-88h]
  __m128 v59; // [rsp+1C0h] [rbp-78h]
  __m128 v60; // [rsp+1D0h] [rbp-68h]
  __m128 v61; // [rsp+1E0h] [rbp-58h]
  __m128 x_low; // [rsp+1F0h] [rbp-48h]

  *face0Id = 0;
  if ( !(*(unsigned int (__fastcall **)(_QWORD))(**((_QWORD **)p0 + 18) + 104LL))(*((_QWORD *)p0 + 18)) )
    return 0;
  while ( 1 )
  {
    *face1Id = 0;
    if ( (*(unsigned int (__fastcall **)(_QWORD))(**((_QWORD **)p1 + 18) + 104LL))(*((_QWORD *)p1 + 18)) )
      break;
LABEL_8:
    v29 = *face0Id + 1;
    *face0Id = v29;
    if ( v29 >= (*(int (__fastcall **)(_QWORD))(**((_QWORD **)p0 + 18) + 104LL))(*((_QWORD *)p0 + 18)) )
      return 0;
  }
  while ( 1 )
  {
    CoordinateFrame = RBX::Primitive::getCoordinateFrame(p0);
    (*(void (__fastcall **)(G3D::Matrix3 *, _QWORD, size_t))(**((_QWORD **)p0 + 18) + 80LL))(
      &rkMatrix,
      *((_QWORD *)p0 + 18),
      *face0Id);
    G3D::Matrix3::operator*(&v31, &CoordinateFrame->rotation, &rkMatrix);
    v56 = (__m128)LODWORD(CoordinateFrame->rotation.elt[0][0]);
    v57 = (__m128)LODWORD(CoordinateFrame->rotation.elt[0][1]);
    v59 = (__m128)LODWORD(CoordinateFrame->rotation.elt[0][2]);
    x_low = (__m128)LODWORD(CoordinateFrame->translation.x);
    v7 = CoordinateFrame->rotation.elt[1][0];
    v58 = (__m128)LODWORD(v41);
    v8 = CoordinateFrame->rotation.elt[1][1];
    v60 = (__m128)LODWORD(v42);
    v9 = (float)(v8 * v42) + (float)(v7 * v41);
    v10 = CoordinateFrame->rotation.elt[1][2];
    v61 = (__m128)LODWORD(v43);
    v33 = (float)((float)(v10 * v43) + v9) + CoordinateFrame->translation.y;
    v52 = (__m128)LODWORD(CoordinateFrame->rotation.elt[2][0]);
    v53 = (__m128)LODWORD(CoordinateFrame->rotation.elt[2][1]);
    v54 = (__m128)LODWORD(CoordinateFrame->rotation.elt[2][2]);
    z_low = (__m128)LODWORD(CoordinateFrame->translation.z);
    v36 = _mm_unpacklo_ps((__m128)LODWORD(v31.elt[1][0]), (__m128)LODWORD(v31.elt[2][0]));
    v35 = _mm_unpacklo_ps((__m128)LODWORD(v31.elt[1][1]), (__m128)LODWORD(v31.elt[2][1]));
    v11 = (__m128)LODWORD(v31.elt[0][1]);
    v11.m128_f32[0] = (float)(v31.elt[0][1] * 0.0) + (float)(v31.elt[0][0] * 0.0);
    v34 = v11;
    v39 = (__m128)LODWORD(v31.elt[0][2]);
    v38 = (__m128)LODWORD(v31.elt[1][2]);
    v37 = (__m128)LODWORD(v31.elt[2][2]);
    v12 = RBX::Primitive::getCoordinateFrame(p1);
    (*(void (__fastcall **)(G3D::Matrix3 *, _QWORD, size_t))(**((_QWORD **)p1 + 18) + 80LL))(
      &rkMatrix,
      *((_QWORD *)p1 + 18),
      *face1Id);
    G3D::Matrix3::operator*(&v31, &v12->rotation, &rkMatrix);
    v13 = v34;
    v13.m128_f32[0] = v34.m128_f32[0] + v39.m128_f32[0];
    v14 = _mm_add_ps(_mm_unpacklo_ps(v38, v37), _mm_add_ps(_mm_mul_ps(v35, (__m128)0LL), _mm_mul_ps(v36, (__m128)0LL)));
    v15 = (__m128)LODWORD(v31.elt[0][0]);
    v15.m128_f32[0] = v31.elt[0][0] * (float)(v34.m128_f32[0] + v39.m128_f32[0]);
    v16 = (__m128)LODWORD(v31.elt[1][0]);
    v16.m128_f32[0] = v31.elt[1][0] * v14.m128_f32[0];
    v17 = _mm_unpacklo_ps((__m128)LODWORD(v31.elt[0][2]), v16);
    v16.m128_f32[0] = _mm_shuffle_ps(v14, v14, 229).m128_f32[0] * v31.elt[2][2];
    v18 = _mm_mul_ps(_mm_unpacklo_ps((__m128)LODWORD(v31.elt[1][1]), (__m128)LODWORD(v31.elt[2][1])), v14);
    v19 = _mm_unpacklo_ps(v13, v15);
    v20 = _mm_mul_ps(v19, v17);
    v21 = _mm_add_ps(
            _mm_mul_ps(v14, (__m128)*(unsigned __int64 *)&v31.elt[1][2]),
            _mm_shuffle_ps(_mm_shuffle_ps(_mm_add_ps(v19, v17), v20, 1), v20, 226));
    if ( fabs(
           (float)((float)(v21.m128_f32[0] + v16.m128_f32[0])
                 + (float)((float)(_mm_shuffle_ps(v21, v21, 229).m128_f32[0] * 0.0)
                         + (float)((float)(_mm_shuffle_ps(v18, v18, 229).m128_f32[0]
                                         + (float)((float)(v31.elt[0][1] * (float)(v34.m128_f32[0] + v39.m128_f32[0]))
                                                 + v18.m128_f32[0]))
                                 * 0.0)))
         + 1.0) <= 0.0099999998 )
    {
      v48 = (__m128)LODWORD(v12->rotation.elt[0][0]);
      v49 = (__m128)LODWORD(v12->rotation.elt[0][1]);
      v51 = (__m128)LODWORD(v12->rotation.elt[0][2]);
      v36 = (__m128)LODWORD(v12->translation.x);
      v22 = v12->rotation.elt[1][0];
      v50 = (__m128)LODWORD(v41);
      v23 = (__m128)LODWORD(v12->rotation.elt[1][1]);
      v34 = (__m128)LODWORD(v42);
      v23.m128_f32[0] = (float)(v23.m128_f32[0] * v42) + (float)(v22 * v41);
      v24 = v12->rotation.elt[1][2];
      v35 = (__m128)LODWORD(v43);
      v32 = (float)((float)(v24 * v43) + v23.m128_f32[0]) + v12->translation.y;
      v44 = (__m128)LODWORD(v12->rotation.elt[2][0]);
      v45 = (__m128)LODWORD(v12->rotation.elt[2][1]);
      v46 = (__m128)LODWORD(v12->rotation.elt[2][2]);
      v47 = (__m128)LODWORD(v12->translation.z);
      v25 = *face0Id;
      v26 = *face1Id;
      if ( (unsigned __int8)RBX::Joint::FaceVerticesOverlapped(p0, *face0Id, p1, *face1Id, (__m128)0x3F7D70A4u, v23)
        || RBX::Joint::FaceEdgesOverlapped(p0, v25, p1, v26, (__m128)0x3F7D70A4u, v23) )
      {
        v27 = _mm_mul_ps(
                _mm_unpacklo_ps(v39, v37),
                _mm_sub_ps(
                  _mm_add_ps(
                    _mm_unpacklo_ps(v36, v47),
                    _mm_add_ps(
                      _mm_mul_ps(_mm_shuffle_ps(v35, v35, 224), _mm_unpacklo_ps(v51, v46)),
                      _mm_add_ps(
                        _mm_mul_ps(_mm_shuffle_ps(v34, v34, 224), _mm_unpacklo_ps(v49, v45)),
                        _mm_mul_ps(_mm_shuffle_ps(v50, v50, 224), _mm_unpacklo_ps(v48, v44))))),
                  _mm_add_ps(
                    _mm_unpacklo_ps(x_low, z_low),
                    _mm_add_ps(
                      _mm_mul_ps(_mm_shuffle_ps(v61, v61, 224), _mm_unpacklo_ps(v59, v54)),
                      _mm_add_ps(
                        _mm_mul_ps(_mm_shuffle_ps(v60, v60, 224), _mm_unpacklo_ps(v57, v53)),
                        _mm_mul_ps(_mm_shuffle_ps(v58, v58, 224), _mm_unpacklo_ps(v56, v52)))))));
        if ( fabs(
               _mm_shuffle_ps(v27, v27, 229).m128_f32[0]
             + (float)((float)(v38.m128_f32[0] * (float)(v32 - v33)) + v27.m128_f32[0])) <= 0.02 )
          return 1;
      }
    }
    v28 = *face1Id + 1;
    *face1Id = v28;
    if ( v28 >= (*(int (__fastcall **)(_QWORD))(**((_QWORD **)p1 + 18) + 104LL))(*((_QWORD *)p1 + 18)) )
      goto LABEL_8;
  }
}


// Address: 0x1e0d5a0 | Name: _ZN3RBX5Joint24getSurfaceTypeFromNormalERKNS_9PrimitiveERKNS_8NormalIdE
RBX::SurfaceType __fastcall RBX::Joint::getSurfaceTypeFromNormal(
        const RBX::Primitive *primitive,
        const RBX::NormalId *normalId)
{
  return *((unsigned __int8 *)primitive
         + (*(unsigned int (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)primitive + 18) + 136LL))(
             *((_QWORD *)primitive + 18),
             *(unsigned int *)normalId)
         + 604);
}


// Address: 0x1e0d5d0 | Name: _ZN3RBX5Joint27compatibleForHingeAutoJointERKNS_9PrimitiveERmS3_S4_
bool __fastcall RBX::Joint::compatibleForHingeAutoJoint(
        const RBX::Primitive *p0,
        size_t *face0Id,
        const RBX::Primitive *p1,
        size_t *face1Id)
{
  char v6; // bl
  unsigned int v7; // eax

  v6 = *((_BYTE *)p0
       + (*(unsigned int (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)p0 + 18) + 136LL))(
           *((_QWORD *)p0 + 18),
           *(unsigned int *)face0Id)
       + 604);
  v7 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)p1 + 18) + 136LL))(
         *((_QWORD *)p1 + 18),
         *(unsigned int *)face1Id);
  return v6 == 6
      || *((_BYTE *)p1 + v7 + 604) == 6
      || v6 == 8
      || *((_BYTE *)p1 + v7 + 604) == 8
      || v6 == 7
      || *((_BYTE *)p1 + v7 + 604) == 7;
}


// Address: 0x1e0d650 | Name: _ZN3RBX5Joint26compatibleForGlueAutoJointERKNS_9PrimitiveERmS3_S4_
bool __fastcall RBX::Joint::compatibleForGlueAutoJoint(
        const RBX::Primitive *p0,
        size_t *face0Id,
        const RBX::Primitive *p1,
        size_t *face1Id)
{
  char v6; // bl

  v6 = *((_BYTE *)p0
       + (*(unsigned int (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)p0 + 18) + 136LL))(
           *((_QWORD *)p0 + 18),
           *(unsigned int *)face0Id)
       + 604);
  return (v6 == 1)
       | (*((_BYTE *)p1
          + (*(unsigned int (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)p1 + 18) + 136LL))(
              *((_QWORD *)p1 + 18),
              *(unsigned int *)face1Id)
          + 604) == 1);
}


// Address: 0x1e0d6b0 | Name: _ZN3RBX5Joint26compatibleForWeldAutoJointERKNS_9PrimitiveERmS3_S4_
bool __fastcall RBX::Joint::compatibleForWeldAutoJoint(
        const RBX::Primitive *p0,
        size_t *face0Id,
        const RBX::Primitive *p1,
        size_t *face1Id)
{
  char v6; // bl

  v6 = *((_BYTE *)p0
       + (*(unsigned int (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)p0 + 18) + 136LL))(
           *((_QWORD *)p0 + 18),
           *(unsigned int *)face0Id)
       + 604);
  return (v6 == 2)
       | (*((_BYTE *)p1
          + (*(unsigned int (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)p1 + 18) + 136LL))(
              *((_QWORD *)p1 + 18),
              *(unsigned int *)face1Id)
          + 604) == 2);
}


// Address: 0x1e0d710 | Name: _ZN3RBX5Joint26compatibleForStudAutoJointERKNS_9PrimitiveERmS3_S4_
bool __fastcall RBX::Joint::compatibleForStudAutoJoint(
        const RBX::Primitive *p0,
        size_t *face0Id,
        const RBX::Primitive *p1,
        size_t *face1Id)
{
  int v6; // ebx
  unsigned __int8 v7; // al

  v6 = *((unsigned __int8 *)p0
       + (*(unsigned int (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)p0 + 18) + 136LL))(
           *((_QWORD *)p0 + 18),
           *(unsigned int *)face0Id)
       + 604);
  v7 = *((_BYTE *)p1
       + (*(unsigned int (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)p1 + 18) + 136LL))(
           *((_QWORD *)p1 + 18),
           *(unsigned int *)face1Id)
       + 604);
  return v6 == 3 && v7 == 4
      || (_BYTE)v6 == 4 && v7 == 3
      || (_BYTE)v6 == 5 && v7 == 5
      || (_BYTE)v6 == 5 && (unsigned int)v7 - 3 < 2
      || v7 == 5 && (unsigned int)(v6 - 3) < 2;
}


// Address: 0x1e0d7a0 | Name: _ZN3RBX5Joint23inCompatibleForAnyJointERKNS_9PrimitiveERmS3_S4_
bool __fastcall RBX::Joint::inCompatibleForAnyJoint(
        const RBX::Primitive *p0,
        size_t *face0Id,
        const RBX::Primitive *p1,
        size_t *face1Id)
{
  int v6; // ebx
  unsigned __int8 v7; // cl
  bool result; // al

  v6 = *((unsigned __int8 *)p0
       + (*(unsigned int (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)p0 + 18) + 136LL))(
           *((_QWORD *)p0 + 18),
           *(unsigned int *)face0Id)
       + 604);
  v7 = *((_BYTE *)p1
       + (*(unsigned int (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)p1 + 18) + 136LL))(
           *((_QWORD *)p1 + 18),
           *(unsigned int *)face1Id)
       + 604);
  result = 1;
  if ( (v6 != 3 || v7 == 4) && ((_BYTE)v6 == 4 || v7 != 3) && ((_BYTE)v6 != 5 || (unsigned int)v7 - 3 <= 1) )
    return v7 == 5 && (unsigned int)(v6 - 3) > 1;
  return result;
}


// Address: 0x1e0d830 | Name: _ZN3RBX5Joint26positionedForStudAutoJointERKNS_9PrimitiveERmS3_S4_
bool __fastcall RBX::Joint::positionedForStudAutoJoint(
        const RBX::Primitive *p0,
        size_t *face0Id,
        const RBX::Primitive *p1,
        size_t *face1Id)
{
  const RBX::CoordinateFrame *CoordinateFrame; // rbx
  __m128 v7; // xmm3
  float v8; // xmm0_4
  const RBX::CoordinateFrame *v9; // rbx
  __m128 v10; // xmm3
  float v11; // xmm0_4
  __m128 v12; // xmm1
  G3D::Matrix3 v14; // [rsp+0h] [rbp-E8h] BYREF
  double v15; // [rsp+24h] [rbp-C4h] BYREF
  float v16; // [rsp+2Ch] [rbp-BCh]
  G3D::Matrix3 rkMatrix; // [rsp+30h] [rbp-B8h] BYREF
  float v18; // [rsp+54h] [rbp-94h]
  float v19; // [rsp+58h] [rbp-90h]
  float v20; // [rsp+5Ch] [rbp-8Ch]
  RBX::Matrix3 m0; // [rsp+60h] [rbp-88h] BYREF
  __int64 v22; // [rsp+84h] [rbp-64h] BYREF
  float v23; // [rsp+8Ch] [rbp-5Ch]
  G3D::Matrix3 v24; // [rsp+98h] [rbp-50h] BYREF

  CoordinateFrame = RBX::Primitive::getCoordinateFrame(p0);
  (*(void (__fastcall **)(G3D::Matrix3 *, _QWORD, size_t))(**((_QWORD **)p0 + 18) + 80LL))(
    &v14,
    *((_QWORD *)p0 + 18),
    *face0Id);
  G3D::Matrix3::operator*(&rkMatrix, &CoordinateFrame->rotation, &v14);
  v7 = _mm_add_ps(
         (__m128)*(unsigned __int64 *)&CoordinateFrame->translation.x,
         _mm_add_ps(
           _mm_mul_ps(
             _mm_shuffle_ps((__m128)LODWORD(v16), (__m128)LODWORD(v16), 224),
             _mm_unpacklo_ps(
               (__m128)LODWORD(CoordinateFrame->rotation.elt[0][2]),
               (__m128)LODWORD(CoordinateFrame->rotation.elt[1][2]))),
           _mm_add_ps(
             _mm_mul_ps(
               _mm_shuffle_ps((__m128)HIDWORD(v15), (__m128)HIDWORD(v15), 224),
               _mm_unpacklo_ps(
                 (__m128)LODWORD(CoordinateFrame->rotation.elt[0][1]),
                 (__m128)LODWORD(CoordinateFrame->rotation.elt[1][1]))),
             _mm_mul_ps(
               _mm_shuffle_ps((__m128)LODWORD(v15), (__m128)LODWORD(v15), 224),
               _mm_unpacklo_ps(
                 (__m128)LODWORD(CoordinateFrame->rotation.elt[0][0]),
                 (__m128)LODWORD(CoordinateFrame->rotation.elt[1][0]))))));
  v8 = (float)((float)(v16 * CoordinateFrame->rotation.elt[2][2])
             + (float)((float)(*((float *)&v15 + 1) * CoordinateFrame->rotation.elt[2][1])
                     + (float)(*(float *)&v15 * CoordinateFrame->rotation.elt[2][0])))
     + CoordinateFrame->translation.z;
  m0 = rkMatrix;
  _mm_storel_ps((double *)&v22, v7);
  v23 = v8;
  v9 = RBX::Primitive::getCoordinateFrame(p1);
  (*(void (__fastcall **)(G3D::Matrix3 *, _QWORD, size_t))(**((_QWORD **)p1 + 18) + 80LL))(
    &rkMatrix,
    *((_QWORD *)p1 + 18),
    *face1Id);
  G3D::Matrix3::operator*(&v24, &v9->rotation, &rkMatrix);
  v10 = _mm_add_ps(
          (__m128)*(unsigned __int64 *)&v9->translation.x,
          _mm_add_ps(
            _mm_mul_ps(
              _mm_shuffle_ps((__m128)LODWORD(v20), (__m128)LODWORD(v20), 224),
              _mm_unpacklo_ps((__m128)LODWORD(v9->rotation.elt[0][2]), (__m128)LODWORD(v9->rotation.elt[1][2]))),
            _mm_add_ps(
              _mm_mul_ps(
                _mm_shuffle_ps((__m128)LODWORD(v19), (__m128)LODWORD(v19), 224),
                _mm_unpacklo_ps((__m128)LODWORD(v9->rotation.elt[0][1]), (__m128)LODWORD(v9->rotation.elt[1][1]))),
              _mm_mul_ps(
                _mm_shuffle_ps((__m128)LODWORD(v18), (__m128)LODWORD(v18), 224),
                _mm_unpacklo_ps((__m128)LODWORD(v9->rotation.elt[0][0]), (__m128)LODWORD(v9->rotation.elt[1][0]))))));
  v11 = (float)((float)(v20 * v9->rotation.elt[2][2])
              + (float)((float)(v19 * v9->rotation.elt[2][1]) + (float)(v18 * v9->rotation.elt[2][0])))
      + v9->translation.z;
  v12 = *(__m128 *)&v24.elt[0][0];
  v14 = v24;
  _mm_storel_ps(&v15, v10);
  v16 = v11;
  return RBX::Math::fuzzyAxisAligned(&m0, &v14, (__m128)0x3C23D70Au, v12);
}


// Address: 0x1e0da40 | Name: _ZNK3RBX5Joint11getNormalIdEi
RBX::NormalId __fastcall RBX::Joint::getNormalId(const RBX::Joint *this, int i)
{
  __m128 v2; // xmm0
  RBX::NormalId v3; // ebx
  RBX::NormalId v4; // eax
  RBX::NormalId result; // eax
  RBX::Vector3 v6[2]; // [rsp+0h] [rbp-18h] BYREF
  G3D::Vector3 v7; // 0:kr00_12.12
  G3D::Vector3 v8; // 0:kr14_12.12

  if ( i )
  {
    v3 = RBX::NormalId::NORM_Z;
    v7 = G3D::Matrix3::column(&this->jointCoord1.rotation, 2);
    v2.m128_i32[0] = LODWORD(v7.x);
    v2.m128_i32[1] = LODWORD(v7.y);
    _mm_storel_ps((double *)&v6[0].x, v2);
    v6[0].z = v7.z;
    v4 = (unsigned int)RBX::Vector3ToNormalId(v6, 0.000099999997, v7.z);
    if ( v4 != RBX::NormalId::NORM_UNDEFINED )
      v3 = v4;
    return RBX::normalIdOpposite(v3);
  }
  else
  {
    v8 = G3D::Matrix3::column(&this->jointCoord0.rotation, 2);
    v2.m128_i32[0] = LODWORD(v8.x);
    v2.m128_i32[1] = LODWORD(v8.y);
    _mm_storel_ps((double *)&v6[0].x, v2);
    v6[0].z = v8.z;
    result = (unsigned int)RBX::Vector3ToNormalId(v6, 0.000099999997, v8.z);
    if ( result == RBX::NormalId::NORM_UNDEFINED )
      return RBX::NormalId::NORM_Z;
  }
  return result;
}


// Address: 0x1e0dad0 | Name: _ZN3RBX15MechanicalJointC2Ev
void __fastcall RBX::MechanicalJoint::MechanicalJoint(RBX::MechanicalJoint *this)
{
  RBX::Joint::Joint((RBX::Joint *)this);
  *(_QWORD *)this = off_299EF48;
  *((_QWORD *)this + 6) = off_299F018;
  *((_BYTE *)this + 212) = *((_BYTE *)this + 212) & 0xFC | 2;
  *(_OWORD *)((char *)this + 248) = 0;
  *(_OWORD *)((char *)this + 232) = 0;
  *(_OWORD *)((char *)this + 216) = 0;
}


// Address: 0x1e0db20 | Name: _ZN3RBX15MechanicalJointC2EPNS_9PrimitiveES2_
void __fastcall RBX::MechanicalJoint::MechanicalJoint(
        RBX::MechanicalJoint *this,
        RBX::Primitive *prim0,
        RBX::Primitive *prim1)
{
  __int128 v4; // xmm1

  RBX::Edge::Edge((RBX::Edge *)this, prim0, prim1);
  v4 = 0;
  *(_OWORD *)((char *)this + 72) = 0;
  *(_OWORD *)((char *)this + 56) = 0;
  *(_QWORD *)this = off_299EE30;
  *((_QWORD *)this + 6) = off_299EF00;
  *((_WORD *)this + 44) = 0;
  *((_QWORD *)this + 12) = 0;
  *(_OWORD *)((char *)this + 104) = 0x3F800000u;
  *(_OWORD *)((char *)this + 120) = 0x3F800000u;
  *((_DWORD *)this + 34) = 1065353216;
  _mm_storel_ps((double *)((char *)this + 140), (__m128)0LL);
  *(_QWORD *)((char *)this + 148) = 0x3F80000000000000LL;
  *(_OWORD *)((char *)this + 156) = xmmword_3EA480;
  *(_OWORD *)((char *)this + 172) = xmmword_3EA480;
  _mm_storel_ps((double *)((char *)this + 188), (__m128)0LL);
  *(_QWORD *)((char *)this + 196) = 0xFFFFFFFF00000000LL;
  *((_DWORD *)this + 51) = 0;
  if ( byte_2A34A60 )
  {
    FLog::FastLog(byte_2A34A60, "Joint %p created, prim0: %p, prim1: %p", this, prim0, prim1);
    v4 = 0;
  }
  *(_QWORD *)this = off_299EF48;
  *((_QWORD *)this + 6) = off_299F018;
  *((_BYTE *)this + 212) = *((_BYTE *)this + 212) & 0xFC | 2;
  *(_OWORD *)((char *)this + 248) = v4;
  *(_OWORD *)((char *)this + 232) = v4;
  *(_OWORD *)((char *)this + 216) = v4;
}


// Address: 0x1e0dc50 | Name: _ZN3RBX15MechanicalJointD2Ev
void __fastcall RBX::MechanicalJoint::~MechanicalJoint(RBX::MechanicalJoint *this)
{
  void *v2; // rdi
  void *v3; // rdi

  *(_QWORD *)this = off_299EF48;
  *((_QWORD *)this + 6) = off_299F018;
  v2 = (void *)*((_QWORD *)this + 30);
  if ( v2 )
  {
    *((_QWORD *)this + 31) = v2;
    operator delete(v2);
  }
  v3 = (void *)*((_QWORD *)this + 27);
  if ( v3 )
  {
    *((_QWORD *)this + 28) = v3;
    operator delete(v3);
  }
  *(_QWORD *)this = off_299EE30;
  *((_QWORD *)this + 6) = off_299EF00;
  if ( byte_2A34A60 )
    FLog::FastLog(byte_2A34A60, "Joint %p destroyed", this);
  *((_QWORD *)this + 5) = -1;
  *(_QWORD *)this = off_299EDE8;
}


// Address: 0x1e0dd10 | Name: _ZThn48_N3RBX15MechanicalJointD1Ev
void __fastcall `non-virtual thunk to'RBX::MechanicalJoint::~MechanicalJoint(RBX::MechanicalJoint *this)
{
  RBX::MechanicalJoint::~MechanicalJoint((RBX::MechanicalJoint *)((char *)this - 48));
}


// Address: 0x1e0dd20 | Name: _ZN3RBX15MechanicalJointD0Ev
void __fastcall RBX::MechanicalJoint::~MechanicalJoint(RBX::MechanicalJoint *this)
{
  RBX::MechanicalJoint::~MechanicalJoint(this);
  operator delete(this);
}


// Address: 0x1e0dd40 | Name: _ZThn48_N3RBX15MechanicalJointD0Ev
void __fastcall `non-virtual thunk to'RBX::MechanicalJoint::~MechanicalJoint(RBX::MechanicalJoint *this)
{
  RBX::MechanicalJoint::~MechanicalJoint((RBX::MechanicalJoint *)((char *)this - 48));
  operator delete((char *)this - 48);
}


// Address: 0x1e0dd60 | Name: _ZN3RBX15MechanicalJoint19addSolverConstraintEPNS_6Solver10ConstraintE
void __fastcall RBX::MechanicalJoint::addSolverConstraint(RBX::MechanicalJoint *this, RBX::Solver::Constraint *_c)
{
  RBX::Solver::Constraint **v3; // rax
  __int64 v4; // rdi
  __int64 v5; // rax
  RBX::Body *v6; // rcx
  RBX::Solver::Constraint *v7; // rax
  __int64 v8; // rcx
  RBX::Body *v9; // rdx
  RBX::Kernel *Kernel; // rax
  RBX::Solver::Constraint *__x; // [rsp+8h] [rbp-10h] BYREF

  __x = _c;
  v3 = (RBX::Solver::Constraint **)*((_QWORD *)this + 28);
  if ( v3 == *((RBX::Solver::Constraint ***)this + 29) )
  {
    std::vector<RBX::Solver::Constraint *>::__push_back_slow_path<RBX::Solver::Constraint * const&>(
      (RBX::MechanicalJoint *)((char *)this + 216),
      &__x);
  }
  else
  {
    *v3 = _c;
    *((_QWORD *)this + 28) += 8LL;
  }
  v4 = *((_QWORD *)this + 1);
  if ( v4 && (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4) == 15 )
  {
    v5 = *((_QWORD *)this + 3);
    v6 = (RBX::Body *)(v5 + 152);
    if ( !v5 )
      v6 = 0;
    v7 = __x;
    __x->bodyA = v6;
    v8 = *((_QWORD *)this + 4);
    v9 = (RBX::Body *)(v8 + 152);
    if ( !v8 )
      v9 = 0;
    v7->bodyB = v9;
    Kernel = RBX::IPipelined::getKernel((const RBX::IPipelined *)this);
    (*((void (__fastcall **)(RBX::Solver::SolverInterface *, RBX::Solver::Constraint *))Kernel->pgsSolver->_vptr$SolverInterface
     + 4))(
      Kernel->pgsSolver,
      __x);
  }
}


// Address: 0x1e0de00 | Name: _ZN3RBX15MechanicalJoint22removeSolverConstraintEPNS_6Solver10ConstraintE
void __fastcall RBX::MechanicalJoint::removeSolverConstraint(RBX::MechanicalJoint *this, RBX::Solver::Constraint *_c)
{
  __int64 v2; // rdx
  __int64 v3; // rax
  __int64 v4; // rcx
  unsigned __int64 v6; // rcx
  __int64 v7; // rbx
  __int64 v8; // rdi
  RBX::Kernel *Kernel; // rax
  __int64 v10; // r15
  __int64 v11; // rbx

  v3 = *((_QWORD *)this + 27);
  v4 = *((_QWORD *)this + 28) - v3;
  if ( v4 )
  {
    v6 = v4 >> 3;
    v7 = 0;
    while ( *(RBX::Solver::Constraint **)(v3 + 8 * v7) != _c )
    {
      if ( ++v7 >= v6 )
        return;
    }
    v8 = *((_QWORD *)this + 1);
    if ( v8
      && (*(unsigned int (__fastcall **)(__int64, RBX::Solver::Constraint *, __int64, unsigned __int64))(*(_QWORD *)v8 + 16LL))(
           v8,
           _c,
           v2,
           v6) == 15 )
    {
      Kernel = RBX::IPipelined::getKernel((const RBX::IPipelined *)this);
      (*((void (__fastcall **)(RBX::Solver::SolverInterface *, RBX::Solver::Constraint *))Kernel->pgsSolver->_vptr$SolverInterface
       + 5))(
        Kernel->pgsSolver,
        _c);
    }
    v10 = *((_QWORD *)this + 27) + 8 * v7;
    v11 = (*((_QWORD *)this + 28) - (v10 + 8)) >> 3;
    if ( *((_QWORD *)this + 28) != v10 + 8 )
      memmove((void *)v10, (const void *)(v10 + 8), *((_QWORD *)this + 28) - (v10 + 8));
    *((_QWORD *)this + 28) = v10 + 8 * v11;
  }
}


// Address: 0x1e0deb0 | Name: _ZN3RBX15MechanicalJoint14addSolverForceEPNS_6Solver5ForceE
void __fastcall RBX::MechanicalJoint::addSolverForce(RBX::MechanicalJoint *this, RBX::Solver::Force *_f)
{
  RBX::Solver::Force **v3; // rax
  __int64 v4; // rdi
  __int64 v5; // rax
  RBX::Body *v6; // rcx
  RBX::Solver::Force *v7; // rax
  __int64 v8; // rcx
  RBX::Body *v9; // rdx
  RBX::Kernel *Kernel; // rax
  RBX::Solver::Force *__x; // [rsp+8h] [rbp-10h] BYREF

  __x = _f;
  v3 = (RBX::Solver::Force **)*((_QWORD *)this + 31);
  if ( v3 == *((RBX::Solver::Force ***)this + 32) )
  {
    std::vector<RBX::Solver::Force *>::__push_back_slow_path<RBX::Solver::Force * const&>(
      (RBX::MechanicalJoint *)((char *)this + 240),
      &__x);
  }
  else
  {
    *v3 = _f;
    *((_QWORD *)this + 31) += 8LL;
  }
  v4 = *((_QWORD *)this + 1);
  if ( v4 && (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4) == 15 )
  {
    v5 = *((_QWORD *)this + 3);
    v6 = (RBX::Body *)(v5 + 152);
    if ( !v5 )
      v6 = 0;
    v7 = __x;
    __x->bodyA = v6;
    v8 = *((_QWORD *)this + 4);
    v9 = (RBX::Body *)(v8 + 152);
    if ( !v8 )
      v9 = 0;
    v7->bodyB = v9;
    Kernel = RBX::IPipelined::getKernel((const RBX::IPipelined *)this);
    (*((void (__fastcall **)(RBX::Solver::SolverInterface *, RBX::Solver::Force *))Kernel->pgsSolver->_vptr$SolverInterface
     + 6))(
      Kernel->pgsSolver,
      __x);
  }
}


// Address: 0x1e0df50 | Name: _ZN3RBX15MechanicalJoint17removeSolverForceEPNS_6Solver5ForceE
void __fastcall RBX::MechanicalJoint::removeSolverForce(RBX::MechanicalJoint *this, RBX::Solver::Force *_f)
{
  __int64 v2; // rdx
  __int64 v3; // rax
  __int64 v4; // rcx
  unsigned __int64 v6; // rcx
  __int64 v7; // rbx
  __int64 v8; // rdi
  RBX::Kernel *Kernel; // rax
  __int64 v10; // r15
  __int64 v11; // rbx

  v3 = *((_QWORD *)this + 30);
  v4 = *((_QWORD *)this + 31) - v3;
  if ( v4 )
  {
    v6 = v4 >> 3;
    v7 = 0;
    while ( *(RBX::Solver::Force **)(v3 + 8 * v7) != _f )
    {
      if ( ++v7 >= v6 )
        return;
    }
    v8 = *((_QWORD *)this + 1);
    if ( v8
      && (*(unsigned int (__fastcall **)(__int64, RBX::Solver::Force *, __int64, unsigned __int64))(*(_QWORD *)v8 + 16LL))(
           v8,
           _f,
           v2,
           v6) == 15 )
    {
      Kernel = RBX::IPipelined::getKernel((const RBX::IPipelined *)this);
      (*((void (__fastcall **)(RBX::Solver::SolverInterface *, RBX::Solver::Force *))Kernel->pgsSolver->_vptr$SolverInterface
       + 7))(
        Kernel->pgsSolver,
        _f);
    }
    v10 = *((_QWORD *)this + 30) + 8 * v7;
    v11 = (*((_QWORD *)this + 31) - (v10 + 8)) >> 3;
    if ( *((_QWORD *)this + 31) != v10 + 8 )
      memmove((void *)v10, (const void *)(v10 + 8), *((_QWORD *)this + 31) - (v10 + 8));
    *((_QWORD *)this + 31) = v10 + 8 * v11;
  }
}


// Address: 0x1e0e000 | Name: _ZN3RBX15MechanicalJoint16removeFromKernelEv
void __fastcall RBX::MechanicalJoint::removeFromKernel(RBX::MechanicalJoint *this)
{
  RBX::Solver::SolverInterface *pgsSolver; // r15
  _QWORD *v2; // rbx
  _QWORD *i; // r12
  _QWORD *v4; // rbx
  _QWORD *j; // r12

  pgsSolver = RBX::IPipelined::getKernel((const RBX::IPipelined *)this)->pgsSolver;
  v2 = (_QWORD *)*((_QWORD *)this + 27);
  for ( i = (_QWORD *)*((_QWORD *)this + 28); i != v2; ++v2 )
    (*((void (__fastcall **)(RBX::Solver::SolverInterface *, _QWORD))pgsSolver->_vptr$SolverInterface + 5))(
      pgsSolver,
      *v2);
  v4 = (_QWORD *)*((_QWORD *)this + 30);
  for ( j = (_QWORD *)*((_QWORD *)this + 31); j != v4; ++v4 )
    (*((void (__fastcall **)(RBX::Solver::SolverInterface *, _QWORD))pgsSolver->_vptr$SolverInterface + 7))(
      pgsSolver,
      *v4);
  RBX::IPipelined::removeFromKernel((RBX::IPipelined *)this);
}


// Address: 0x1e0e090 | Name: _ZN3RBX15MechanicalJoint11putInKernelEPNS_6KernelE
void __fastcall RBX::MechanicalJoint::putInKernel(RBX::MechanicalJoint *this, RBX::Kernel *_kernel)
{
  __int64 v2; // rax
  __int64 v3; // rcx
  __int64 v4; // r15
  __int64 v5; // r12
  RBX::Solver::SolverInterface *pgsSolver; // r13
  __int64 *v7; // rbx
  __int64 *i; // rbp
  __int64 v9; // rsi
  __int64 *v10; // rbx
  __int64 *j; // rbp
  __int64 v12; // rsi

  RBX::IPipelined::putInKernel((RBX::IPipelined *)this, _kernel);
  v2 = *((_QWORD *)this + 3);
  v3 = *((_QWORD *)this + 4);
  v4 = v2 + 152;
  if ( !v2 )
    v4 = 0;
  v5 = v3 + 152;
  if ( !v3 )
    v5 = 0;
  pgsSolver = RBX::IPipelined::getKernel((const RBX::IPipelined *)this)->pgsSolver;
  v7 = (__int64 *)*((_QWORD *)this + 27);
  for ( i = (__int64 *)*((_QWORD *)this + 28); i != v7; ++v7 )
  {
    v9 = *v7;
    *(_QWORD *)(v9 + 8) = v4;
    *(_QWORD *)(v9 + 16) = v5;
    (*((void (__fastcall **)(RBX::Solver::SolverInterface *))pgsSolver->_vptr$SolverInterface + 4))(pgsSolver);
  }
  v10 = (__int64 *)*((_QWORD *)this + 30);
  for ( j = (__int64 *)*((_QWORD *)this + 31); j != v10; ++v10 )
  {
    v12 = *v10;
    *(_QWORD *)(v12 + 8) = v4;
    *(_QWORD *)(v12 + 16) = v5;
    (*((void (__fastcall **)(RBX::Solver::SolverInterface *))pgsSolver->_vptr$SolverInterface + 6))(pgsSolver);
  }
}


// Address: 0x1e0e420 | Name: _GLOBAL__sub_I_Joint.cpp
void __cdecl GLOBAL__sub_I_Joint_cpp()
{
  qword_2AAF820 = (__int64)boost::system::generic_category();
  qword_2AAF828 = (__int64)boost::system::generic_category();
  qword_2AAF830 = (__int64)boost::system::system_category();
}


