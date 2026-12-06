// Address: 0x10b0970 | Name: _ZN3RBX4Edge34generateDataForMovingAssemblyStageEv
void __fastcall RBX::Edge::generateDataForMovingAssemblyStage(RBX::Edge *this)
{
  ;
}


// Address: 0x1e0c090 | Name: _ZN3RBX15MechanicalJoint8getBody0Ev
RBX::Body *__fastcall RBX::MechanicalJoint::getBody0(RBX::MechanicalJoint *this)
{
  __int64 v1; // rcx
  RBX::Body *result; // rax

  v1 = *((_QWORD *)this + 3);
  result = (RBX::Body *)(v1 + 152);
  if ( !v1 )
    return 0;
  return result;
}


// Address: 0x1e0c0b0 | Name: _ZN3RBX15MechanicalJoint8getBody1Ev
RBX::Body *__fastcall RBX::MechanicalJoint::getBody1(RBX::MechanicalJoint *this)
{
  __int64 v1; // rcx
  RBX::Body *result; // rax

  v1 = *((_QWORD *)this + 4);
  result = (RBX::Body *)(v1 + 152);
  if ( !v1 )
    return 0;
  return result;
}


// Address: 0x1e0c3a0 | Name: _ZN3RBX5Joint7getNodeEi
RBX::SpanningNode *__fastcall RBX::Joint::getNode(RBX::Joint *this, int i)
{
  __int64 v2; // rcx
  RBX::SpanningNode *result; // rax

  v2 = *((_QWORD *)&this->prim0 + i);
  result = (RBX::SpanningNode *)(v2 + 16);
  if ( !v2 )
    return 0;
  return result;
}


// Address: 0x1e0c3c0 | Name: _ZThn48_N3RBX5Joint7getNodeEi
void __fastcall `non-virtual thunk to'RBX::Joint::getNode(RBX::Joint *this, int i)
{
  ;
}


// Address: 0x1e0c3e0 | Name: _ZNK3RBX5Joint12getConstNodeEi
const RBX::SpanningNode *__fastcall RBX::Joint::getConstNode(const RBX::Joint *this, int i)
{
  __int64 v2; // rcx
  const RBX::SpanningNode *result; // rax

  v2 = *((_QWORD *)&this->prim0 + i);
  result = (const RBX::SpanningNode *)(v2 + 16);
  if ( !v2 )
    return 0;
  return result;
}


// Address: 0x1e0c400 | Name: _ZThn48_NK3RBX5Joint12getConstNodeEi
void __fastcall `non-virtual thunk to'RBX::Joint::getConstNode(const RBX::Joint *this, int i)
{
  ;
}


// Address: 0x1e0e4a0 | Name: _ZN3RBX4EdgeD2Ev
void __fastcall RBX::Edge::~Edge(RBX::Edge *this)
{
  *(_QWORD *)&this->index0 = -1;
  this->_vptr$IPipelined = (int (**)(void))off_299EDE8;
}


// Address: 0x1e0e4c0 | Name: _ZN3RBX4EdgeD0Ev
void __fastcall __noreturn RBX::Edge::~Edge(RBX::Edge *this)
{
  BUG();
}


// Address: 0x1e29640 | Name: _ZN3RBX9Primitive19downstreamPrimitiveEPNS_5JointE
RBX::Primitive *__fastcall RBX::Primitive::downstreamPrimitive(RBX::Joint *j)
{
  RBX::Primitive *result; // rax
  RBX::Primitive *prim1; // rcx

  result = j->prim0;
  prim1 = j->prim1;
  if ( prim1 )
  {
    if ( *((RBX::Primitive **)result + 20) != (RBX::Primitive *)((char *)prim1 + 152) )
      return j->prim1;
  }
  return result;
}


// Address: 0x1e29c20 | Name: _ZNK3RBX8EdgeList7getNextEPKNS_9PrimitiveEPNS_4EdgeE
RBX::Edge *__fastcall RBX::EdgeList::getNext(const RBX::EdgeList *this, const RBX::Primitive *p, RBX::Edge *e)
{
  unsigned __int64 v3; // rax
  __int64 v4; // rcx

  v3 = (unsigned int)(*(&e->index0 + (e->prim0 != p)) + 1);
  v4 = *((_QWORD *)this + 1);
  if ( (*((_QWORD *)this + 2) - v4) >> 4 <= v3 )
    return 0;
  else
    return *(RBX::Edge **)(v4 + 16 * v3);
}


// Address: 0x1e29cc0 | Name: _ZN3RBX8EdgeList10removeEdgeEPNS_4EdgeE
void __fastcall RBX::EdgeList::removeEdge(RBX::EdgeList *this, RBX::Edge *e)
{
  int v2; // r8d
  __int64 v3; // rdx
  __int64 v4; // rax
  __int64 v5; // rcx
  __int64 v6; // r9
  __int64 v7; // rax
  RBX::Primitive *v8; // rdx

  v2 = *(&e->index0 + (e->prim0 != *(RBX::Primitive **)this));
  v3 = *((_QWORD *)this + 1);
  v4 = *((_QWORD *)this + 2);
  v5 = *(_QWORD *)(v4 - 16);
  v6 = *(_QWORD *)(v4 - 8);
  v7 = 16LL * v2;
  *(_QWORD *)(v3 + v7) = v5;
  *(_QWORD *)(v3 + v7 + 8) = v6;
  *((_QWORD *)this + 2) -= 16LL;
  v8 = *(RBX::Primitive **)this;
  if ( *(_QWORD *)(v5 + 24) == *(_QWORD *)this )
  {
    *(_DWORD *)(v5 + 40) = v2;
    if ( e->prim0 != v8 )
      goto LABEL_3;
  }
  else
  {
    *(_DWORD *)(v5 + 44) = v2;
    if ( e->prim0 != v8 )
    {
LABEL_3:
      e->index1 = -1;
      return;
    }
  }
  e->index0 = -1;
}


// Address: 0x1e2a370 | Name: _ZNK3RBX9Primitive17getConstNextJointEPKNS_5JointE
const RBX::Joint *__fastcall RBX::Primitive::getConstNextJoint(const RBX::Primitive *this, const RBX::Joint *prev)
{
  unsigned __int64 v2; // rax
  __int64 v3; // rcx

  v2 = (unsigned int)(*(&prev->index0 + (prev->prim0 != this)) + 1);
  v3 = *((_QWORD *)this + 62);
  if ( (*((_QWORD *)this + 63) - v3) >> 4 <= v2 )
    return 0;
  else
    return *(const RBX::Joint **)(v3 + 16 * v2);
}


// Address: 0x1e2a3b0 | Name: _ZN3RBX9Primitive12getNextJointEPNS_5JointE
RBX::Joint *__fastcall RBX::Primitive::getNextJoint(RBX::Primitive *this, RBX::Joint *prev)
{
  unsigned __int64 v2; // rax
  __int64 v3; // rcx

  v2 = (unsigned int)(*(&prev->index0 + (prev->prim0 != this)) + 1);
  v3 = *((_QWORD *)this + 62);
  if ( (*((_QWORD *)this + 63) - v3) >> 4 <= v2 )
    return 0;
  else
    return *(RBX::Joint **)(v3 + 16 * v2);
}


// Address: 0x1e43b20 | Name: _ZN3RBX10SleepStage11edgeIsAwakeEPNS_4EdgeE
bool __fastcall RBX::SleepStage::edgeIsAwake(RBX::SleepStage *this, RBX::Edge *e)
{
  return (e->edgeState | 2) == 3;
}


// Address: 0x1e577f0 | Name: _ZN3RBX10CleanStage15primitivesAreOkEPNS_4EdgeE
bool __fastcall RBX::CleanStage::primitivesAreOk(RBX::CleanStage *this, RBX::Edge *e)
{
  RBX::Primitive *prim0; // rax

  prim0 = e->prim0;
  return prim0 && e->prim1 != 0 && prim0 != e->prim1;
}


// Address: 0x1e578c0 | Name: _ZN3RBX10CleanStage19onJointPrimitiveSetEPNS_5JointEPNS_9PrimitiveE
void __fastcall RBX::CleanStage::onJointPrimitiveSet(RBX::CleanStage *this, RBX::Joint *j, RBX::Primitive *p)
{
  RBX::Primitive *prim0; // rax
  RBX::Primitive *prim1; // rcx

  prim0 = j->prim0;
  if ( prim0 )
  {
    prim1 = j->prim1;
    if ( prim0 != prim1 )
    {
      if ( prim1 )
        (*((void (__fastcall **)(RBX::IStage *, RBX::Joint *, RBX::Primitive *))this->downstream->RBX::IWorldStage::RBX::IStage::_vptr$IStage
         + 3))(
          this->downstream,
          j,
          p);
    }
  }
}


// Address: 0x1e57b00 | Name: _ZN3RBX10JointStage21edgeHasPrimitivesHereEPNS_4EdgeE
bool __fastcall RBX::JointStage::edgeHasPrimitivesHere(RBX::JointStage *this, RBX::Edge *e)
{
  RBX::Primitive *prim0; // rax
  __int64 v3; // rax
  RBX::Primitive *prim1; // rcx

  prim0 = e->prim0;
  if ( !prim0 )
    return 0;
  v3 = *((_QWORD *)prim0 + 17);
  if ( v3 != *((_QWORD *)this + 3) )
    return 0;
  prim1 = e->prim1;
  return prim1 && *((_QWORD *)prim1 + 17) == v3;
}


