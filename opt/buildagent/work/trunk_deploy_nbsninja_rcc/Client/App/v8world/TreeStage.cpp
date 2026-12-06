// Address: 0x1e59040 | Name: _ZN3RBX9TreeStageC2EPNS_5WorldE
void __fastcall RBX::TreeStage::TreeStage(RBX::TreeStage *this, RBX::World *world)
{
  *(_OWORD *)((char *)this + 8) = 0;
  *(_QWORD *)this = &off_29A07D0;
  *((_QWORD *)this + 3) = world;
  RBX::SpanningTree::SpanningTree((RBX::TreeStage *)((char *)this + 32));
  *(_QWORD *)this = off_29A10A0;
  *((_QWORD *)this + 4) = &off_29A1108;
  *(_OWORD *)((char *)this + 108) = 0;
  *((_DWORD *)this + 31) = 0;
}


// Address: 0x1e59090 | Name: _ZN3RBX9TreeStageD2Ev
void __fastcall RBX::TreeStage::~TreeStage(RBX::TreeStage *this)
{
  *(_QWORD *)this = off_29A10A0;
  *((_QWORD *)this + 4) = &off_29A1108;
  RBX::Memory::deallocate(*((void **)this + 14));
  *((_OWORD *)this + 7) = 0;
  RBX::SpanningTree::~SpanningTree((RBX::TreeStage *)((char *)this + 32));
}


// Address: 0x1e590d0 | Name: _ZN3RBX9TreeStageD0Ev
void __fastcall RBX::TreeStage::~TreeStage(RBX::TreeStage *this)
{
  *(_QWORD *)this = off_29A10A0;
  *((_QWORD *)this + 4) = &off_29A1108;
  RBX::Memory::deallocate(*((void **)this + 14));
  *((_OWORD *)this + 7) = 0;
  RBX::SpanningTree::~SpanningTree((RBX::TreeStage *)((char *)this + 32));
  operator delete(this);
}


// Address: 0x1e59120 | Name: _ZN3RBX9TreeStage17debugValidateTreeEPNS_12SpanningNodeE
bool __fastcall RBX::TreeStage::debugValidateTree(RBX::TreeStage *this, RBX::SpanningNode *root)
{
  RBX::IndexedMesh **p_computedUpper; // r12
  RBX::IndexedMesh *v4; // rdi
  RBX::IndexedMesh *v5; // rax
  int *p_index; // r15
  __int64 v7; // rbx
  __int64 v8; // rax
  __int64 v9; // rsi
  __int64 v10; // rsi

  p_computedUpper = &root[-1].computedUpper;
  if ( !root )
    p_computedUpper = 0;
  v4 = p_computedUpper[3];
  v5 = p_computedUpper[10];
  p_index = &v5[-1].index;
  if ( !v5 )
    p_index = 0;
  if ( v4 )
    RBX::Clump::getPrimitiveClump((RBX::Primitive *)&v4[-1].lower);
  RBX::Clump::getPrimitiveClump((RBX::Primitive *)p_computedUpper);
  RBX::Assembly::getPrimitiveAssembly((RBX::Primitive *)p_computedUpper);
  RBX::Mechanism::getPrimitiveMechanism((RBX::Primitive *)p_computedUpper);
  if ( !(*(unsigned int (__fastcall **)(int *))(*(_QWORD *)p_index + 40LL))(p_index) )
    (*(void (__fastcall **)(int *))(*(_QWORD *)p_index + 56LL))(p_index);
  if ( !(*(unsigned int (__fastcall **)(int *))(*(_QWORD *)p_index + 40LL))(p_index) )
    (*(void (__fastcall **)(int *))(*(_QWORD *)p_index + 56LL))(p_index);
  if ( !(*(unsigned int (__fastcall **)(int *))(*(_QWORD *)p_index + 40LL))(p_index) )
    (*(void (__fastcall **)(int *))(*(_QWORD *)p_index + 56LL))(p_index);
  if ( !(*(unsigned int (__fastcall **)(int *))(*(_QWORD *)p_index + 40LL))(p_index) )
    (*(void (__fastcall **)(int *))(*(_QWORD *)p_index + 56LL))(p_index);
  if ( (*(unsigned int (__fastcall **)(int *))(*(_QWORD *)p_index + 40LL))(p_index) )
  {
    if ( *((int *)p_computedUpper + 12) <= 0 )
      return 1;
  }
  else
  {
    (*(void (__fastcall **)(int *))(*(_QWORD *)p_index + 56LL))(p_index);
    if ( *((int *)p_computedUpper + 12) <= 0 )
      return 1;
  }
  v7 = 0;
  do
  {
    v8 = *((_QWORD *)&p_computedUpper[5]->_vptr$IndexedTree + v7);
    v9 = v8 - 16;
    if ( !v8 )
      v9 = 0;
    v10 = v9 + 16;
    if ( !v8 )
      v10 = 0;
    (*(void (__fastcall **)(RBX::TreeStage *, __int64))(*(_QWORD *)this + 80LL))(this, v10);
    ++v7;
  }
  while ( v7 < *((int *)p_computedUpper + 12) );
  return 1;
}


// Address: 0x1e59250 | Name: _ZThn32_N3RBX9TreeStage17debugValidateTreeEPNS_12SpanningNodeE
void __fastcall `non-virtual thunk to'RBX::TreeStage::debugValidateTree(RBX::TreeStage *this, RBX::SpanningNode *root)
{
  RBX::TreeStage::debugValidateTree((RBX::TreeStage *)((char *)this - 32), root);
}


// Address: 0x1e59260 | Name: _ZN3RBX13chainToGroundEPNS_9PrimitiveE
bool __fastcall RBX::chainToGround(RBX::Primitive *p)
{
  char *v1; // rdi
  char *v2; // rax
  __int64 v3; // rbx
  __int64 v4; // rax
  __int64 v5; // rbx
  int v6; // ecx
  int v7; // eax

  if ( !p )
    return 1;
  v1 = (char *)p + 16;
  do
  {
    v2 = v1;
    v1 = (char *)*((_QWORD *)v1 + 1);
  }
  while ( v1 );
  v3 = *((_QWORD *)v2 + 8);
  if ( !v3 )
    return 0;
  v4 = *(_QWORD *)(v3 - 48);
  v5 = v3 - 48;
  v6 = (*(__int64 (__fastcall **)(__int64))(v4 + 40))(v5);
  v7 = 28;
  if ( !v6 )
    v7 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v5 + 56LL))(v5);
  return v7 == 26 || v7 == 0;
}


// Address: 0x1e592c0 | Name: _ZN3RBX9TreeStage20onSpanningEdgeAddingEPNS_12SpanningEdgeEPNS_12SpanningNodeE
void __fastcall RBX::TreeStage::onSpanningEdgeAdding(
        RBX::TreeStage *this,
        RBX::SpanningEdge *edge,
        RBX::SpanningNode *child)
{
  __int64 v4; // rax
  RBX::Mechanism *PrimitiveMechanism; // rax
  RBX::Mechanism *v6; // rbx
  RBX::IStage *currentStage; // rdi
  int v8; // ebp
  RBX::Mechanism *value; // [rsp+8h] [rbp-20h] BYREF

  v4 = (*((__int64 (__fastcall **)(RBX::SpanningEdge *, RBX::SpanningNode *))edge->_vptr$SpanningEdge + 3))(edge, child);
  if ( v4 )
  {
    PrimitiveMechanism = RBX::Mechanism::getPrimitiveMechanism((RBX::Primitive *)(v4 - 16));
    v6 = PrimitiveMechanism;
    if ( PrimitiveMechanism->dirtyMechanismIndex < 0 )
    {
      value = PrimitiveMechanism;
      PrimitiveMechanism->dirtyMechanismIndex = *((_DWORD *)this + 30);
      G3D::Array<RBX::Mechanism *,10,32ul>::append((G3D::Array<RBX::Mechanism *,10,32> *)this + 7, &value);
    }
    currentStage = v6->currentStage;
    if ( currentStage )
    {
      if ( this )
      {
        v8 = (*((__int64 (__fastcall **)(RBX::IStage *))currentStage->_vptr$IStage + 2))(currentStage);
        if ( v8 > (*(int (__fastcall **)(RBX::TreeStage *))(*(_QWORD *)this + 16LL))(this) )
          RBX::MovingStage::onMechanismRemoving(*((RBX::MovingStage **)this + 2), v6);
      }
      RBX::IPipelined::removeFromPipeline(v6, (RBX::IStage *)this);
    }
  }
}


// Address: 0x1e59350 | Name: _ZN3RBX9TreeStage14dirtyMechanismEPNS_9MechanismE
void __fastcall RBX::TreeStage::dirtyMechanism(RBX::TreeStage *this, RBX::Mechanism *m)
{
  RBX::IStage *currentStage; // rdi
  int v4; // ebp
  RBX::Mechanism *value; // [rsp+8h] [rbp-20h] BYREF

  if ( m->dirtyMechanismIndex < 0 )
  {
    value = m;
    m->dirtyMechanismIndex = *((_DWORD *)this + 30);
    G3D::Array<RBX::Mechanism *,10,32ul>::append((G3D::Array<RBX::Mechanism *,10,32> *)this + 7, &value);
  }
  currentStage = m->currentStage;
  if ( currentStage )
  {
    if ( this )
    {
      v4 = (*((__int64 (__fastcall **)(RBX::IStage *))currentStage->_vptr$IStage + 2))(currentStage);
      if ( v4 > (*(int (__fastcall **)(RBX::TreeStage *))(*(_QWORD *)this + 16LL))(this) )
        RBX::MovingStage::onMechanismRemoving(*((RBX::MovingStage **)this + 2), m);
    }
    RBX::IPipelined::removeFromPipeline(m, (RBX::IStage *)this);
  }
}


// Address: 0x1e593d0 | Name: _ZThn32_N3RBX9TreeStage20onSpanningEdgeAddingEPNS_12SpanningEdgeEPNS_12SpanningNodeE
void __fastcall `non-virtual thunk to'RBX::TreeStage::onSpanningEdgeAdding(
        RBX::TreeStage *this,
        RBX::SpanningEdge *edge,
        RBX::SpanningNode *child)
{
  RBX::TreeStage::onSpanningEdgeAdding((RBX::TreeStage *)((char *)this - 32), edge, child);
}


// Address: 0x1e593e0 | Name: _ZN3RBX9TreeStage19onSpanningEdgeAddedEPNS_12SpanningEdgeE
void __fastcall RBX::TreeStage::onSpanningEdgeAdded(RBX::TreeStage *this, RBX::SpanningEdge *edge)
{
  RBX::RigidJoint *v3; // r12
  int v4; // eax
  __int64 v5; // rdx
  int v6; // ecx
  RBX::SpanningNode *ParentSpanningNode; // rax
  RBX::IndexedMesh **p_computedUpper; // r13
  RBX::SpanningNode *ChildSpanningNode; // rax
  RBX::IndexedMesh **v10; // r15
  RBX::Mechanism *PrimitiveMechanism; // rax
  RBX::Mechanism *v12; // rbp
  RBX::IStage *currentStage; // rdi
  int v14; // ebx
  RBX::IndexedTree *v15; // rsi
  RBX::Clump *v16; // rbp
  RBX::Link *v17; // rax
  RBX::Assembly *v18; // rbx
  RBX::IndexedMesh *v19; // rbx
  RBX::Mechanism *v20; // rbp
  RBX::IStage *v21; // rdi
  int v22; // ebx
  int v23; // [rsp+4h] [rbp-64h]
  RBX::CoordinateFrame value[2]; // [rsp+8h] [rbp-60h] BYREF

  v3 = (RBX::RigidJoint *)&edge[-6];
  if ( !edge )
    v3 = 0;
  v4 = (*((__int64 (__fastcall **)(RBX::RigidJoint *))v3->_vptr$IPipelined + 5))(v3);
  v6 = 28;
  if ( !v4 )
    v6 = (*((__int64 (__fastcall **)(RBX::RigidJoint *, RBX::SpanningEdge *, __int64, __int64))v3->_vptr$IPipelined + 7))(
           v3,
           edge,
           v5,
           28);
  v23 = v6;
  ParentSpanningNode = RBX::SpanningEdge::getParentSpanningNode(edge);
  p_computedUpper = &ParentSpanningNode[-1].computedUpper;
  if ( !ParentSpanningNode )
    p_computedUpper = 0;
  ChildSpanningNode = RBX::SpanningEdge::getChildSpanningNode(edge);
  v10 = &ChildSpanningNode[-1].computedUpper;
  if ( !ChildSpanningNode )
    v10 = 0;
  if ( p_computedUpper )
  {
    PrimitiveMechanism = RBX::Mechanism::getPrimitiveMechanism((RBX::Primitive *)p_computedUpper);
    v12 = PrimitiveMechanism;
    if ( PrimitiveMechanism->dirtyMechanismIndex < 0 )
    {
      *(_QWORD *)&value[0].rotation.elt[0][0] = PrimitiveMechanism;
      PrimitiveMechanism->dirtyMechanismIndex = *((_DWORD *)this + 30);
      G3D::Array<RBX::Mechanism *,10,32ul>::append(
        (G3D::Array<RBX::Mechanism *,10,32> *)this + 7,
        (RBX::Mechanism *const *)value);
    }
    currentStage = v12->currentStage;
    if ( currentStage )
    {
      if ( this )
      {
        v14 = (*((__int64 (__fastcall **)(RBX::IStage *))currentStage->_vptr$IStage + 2))(currentStage);
        if ( v14 > (*(int (__fastcall **)(RBX::TreeStage *))(*(_QWORD *)this + 16LL))(this) )
          RBX::MovingStage::onMechanismRemoving(*((RBX::MovingStage **)this + 2), v12);
      }
      RBX::IPipelined::removeFromPipeline(v12, (RBX::IStage *)this);
    }
  }
  if ( (*((unsigned int (__fastcall **)(RBX::RigidJoint *))v3->_vptr$IPipelined + 5))(v3)
    || (*((unsigned int (__fastcall **)(RBX::RigidJoint *))v3->_vptr$IPipelined + 7))(v3) - 1 > 3 )
  {
    v16 = (RBX::Clump *)operator new(0x40u);
    RBX::Clump::Clump(v16);
    RBX::IndexedMesh::setUpper((RBX::IndexedMesh *)(v10 + 2), v16);
    if ( (*((unsigned int (__fastcall **)(RBX::RigidJoint *))v3->_vptr$IPipelined + 5))(v3)
      || (*((unsigned int (__fastcall **)(RBX::RigidJoint *))v3->_vptr$IPipelined + 7))(v3) - 5 > 1 )
    {
      v18 = (RBX::Assembly *)operator new(0xC0u);
      RBX::Assembly::Assembly(v18);
      v19 = &v18->RBX::IndexedMesh;
      RBX::IndexedMesh::setUpper(v16, v19);
      if ( !v23 || v23 == 26 )
      {
        v20 = (RBX::Mechanism *)operator new(0x58u);
        RBX::Mechanism::Mechanism(v20);
        RBX::IndexedMesh::setUpper(v19, &v20->RBX::IndexedMesh);
        if ( v20->dirtyMechanismIndex < 0 )
        {
          *(_QWORD *)&value[0].rotation.elt[0][0] = v20;
          v20->dirtyMechanismIndex = *((_DWORD *)this + 30);
          G3D::Array<RBX::Mechanism *,10,32ul>::append(
            (G3D::Array<RBX::Mechanism *,10,32> *)this + 7,
            (RBX::Mechanism *const *)value);
        }
        v21 = v20->currentStage;
        if ( v21 )
        {
          if ( this )
          {
            v22 = (*((__int64 (__fastcall **)(RBX::IStage *))v21->_vptr$IStage + 2))(v21);
            if ( v22 > (*(int (__fastcall **)(RBX::TreeStage *))(*(_QWORD *)this + 16LL))(this) )
              RBX::MovingStage::onMechanismRemoving(*((RBX::MovingStage **)this + 2), v20);
          }
          RBX::IPipelined::removeFromPipeline(v20, (RBX::IStage *)this);
        }
      }
    }
    else
    {
      RBX::IndexedTree::setIndexedTreeParent((RBX::IndexedTree *)(v10 + 19), (RBX::IndexedTree *)(p_computedUpper + 19));
      v17 = (RBX::Link *)(*((__int64 (__fastcall **)(RBX::RigidJoint *))v3->_vptr$IPipelined + 18))(v3);
      RBX::Body::setMeInParent((RBX::Body *)(v10 + 19), v17);
    }
  }
  else
  {
    v15 = (RBX::IndexedTree *)(p_computedUpper + 19);
    if ( !p_computedUpper )
      v15 = 0;
    RBX::IndexedTree::setIndexedTreeParent((RBX::IndexedTree *)(v10 + 19), v15);
    RBX::RigidJoint::getChildInParent(value, v3, (RBX::Primitive *)p_computedUpper, (RBX::Primitive *)v10);
    RBX::Body::setMeInParent((RBX::Body *)(v10 + 19), value);
  }
  RBX::TreeStage::sendClumpChangedMessage(this, (RBX::Primitive *)v10);
  RBX::Joint::invalidateAssemblyExternalEdgeCache(v3);
}


// Address: 0x1e59680 | Name: _ZN3RBX9TreeStage23sendClumpChangedMessageEPNS_9PrimitiveE
void __fastcall RBX::TreeStage::sendClumpChangedMessage(RBX::TreeStage *this, RBX::Primitive *childPrim)
{
  __int64 v2; // rbx
  __int64 v3; // r13
  __int64 v4; // rax
  RBX::Primitive *v5; // r12
  __int64 v6; // rax
  __int64 v7; // rbx

  v2 = *((_QWORD *)childPrim + 55);
  if ( v2 )
  {
    RBX::IMoving::notifyMoved(*((RBX::IMoving **)childPrim + 55));
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
  if ( *((int *)childPrim + 12) > 0 )
  {
    v3 = 0;
    do
    {
      v4 = *(_QWORD *)(*((_QWORD *)childPrim + 5) + 8 * v3);
      v5 = (RBX::Primitive *)(v4 - 16);
      if ( !v4 )
        v5 = 0;
      v6 = *((_QWORD *)v5 + 10);
      v7 = v6 - 48;
      if ( !v6 )
        v7 = 0;
      if ( !(*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v7 + 40LL))(v7)
        && (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v7 + 56LL))(v7) - 1 <= 3 )
      {
        RBX::TreeStage::sendClumpChangedMessage(this, v5);
      }
      ++v3;
    }
    while ( v3 < *((int *)childPrim + 12) );
  }
}


// Address: 0x1e59730 | Name: _ZThn32_N3RBX9TreeStage19onSpanningEdgeAddedEPNS_12SpanningEdgeE
void __fastcall `non-virtual thunk to'RBX::TreeStage::onSpanningEdgeAdded(
        RBX::TreeStage *this,
        RBX::SpanningEdge *edge)
{
  RBX::TreeStage::onSpanningEdgeAdded((RBX::TreeStage *)((char *)this - 32), edge);
}


// Address: 0x1e59740 | Name: _ZN3RBX19assertNotInPipelineEPNS_8AssemblyE
void __fastcall RBX::assertNotInPipeline(RBX::Assembly *a)
{
  ;
}


// Address: 0x1e59750 | Name: _ZN3RBX22noAssembliesInPipelineEPNS_9MechanismE
bool __fastcall RBX::noAssembliesInPipeline(RBX::Mechanism *m)
{
  return 1;
}


// Address: 0x1e59760 | Name: _ZN3RBX9TreeStage22onSpanningEdgeRemovingEPNS_12SpanningEdgeE
void __fastcall RBX::TreeStage::onSpanningEdgeRemoving(RBX::TreeStage *this, RBX::SpanningEdge *edge)
{
  RBX::Mechanism *v2; // rax
  RBX::SpanningNode *ChildSpanningNode; // rax
  RBX::Primitive *p_computedUpper; // rdi
  RBX::Mechanism *PrimitiveMechanism; // rax
  RBX::Mechanism *v7; // rbx
  RBX::IStage *currentStage; // rdi
  int v9; // ebp
  RBX::Joint *v10; // rdi
  RBX::Mechanism *v11; // [rsp+0h] [rbp-28h] BYREF

  v11 = v2;
  ChildSpanningNode = RBX::SpanningEdge::getChildSpanningNode(edge);
  p_computedUpper = (RBX::Primitive *)&ChildSpanningNode[-1].computedUpper;
  if ( !ChildSpanningNode )
    p_computedUpper = 0;
  PrimitiveMechanism = RBX::Mechanism::getPrimitiveMechanism(p_computedUpper);
  v7 = PrimitiveMechanism;
  if ( PrimitiveMechanism->dirtyMechanismIndex < 0 )
  {
    v11 = PrimitiveMechanism;
    PrimitiveMechanism->dirtyMechanismIndex = *((_DWORD *)this + 30);
    G3D::Array<RBX::Mechanism *,10,32ul>::append((G3D::Array<RBX::Mechanism *,10,32> *)this + 7, &v11);
  }
  currentStage = v7->currentStage;
  if ( currentStage )
  {
    if ( this )
    {
      v9 = (*((__int64 (__fastcall **)(RBX::IStage *))currentStage->_vptr$IStage + 2))(currentStage);
      if ( v9 > (*(int (__fastcall **)(RBX::TreeStage *))(*(_QWORD *)this + 16LL))(this) )
        RBX::MovingStage::onMechanismRemoving(*((RBX::MovingStage **)this + 2), v7);
    }
    RBX::IPipelined::removeFromPipeline(v7, (RBX::IStage *)this);
  }
  v10 = (RBX::Joint *)&edge[-6];
  if ( !edge )
    v10 = 0;
  RBX::Joint::invalidateAssemblyExternalEdgeCache(v10);
}


// Address: 0x1e59800 | Name: _ZThn32_N3RBX9TreeStage22onSpanningEdgeRemovingEPNS_12SpanningEdgeE
void __fastcall `non-virtual thunk to'RBX::TreeStage::onSpanningEdgeRemoving(
        RBX::TreeStage *this,
        RBX::SpanningEdge *edge)
{
  RBX::TreeStage::onSpanningEdgeRemoving((RBX::TreeStage *)((char *)this - 32), edge);
}


// Address: 0x1e59810 | Name: _ZN3RBX9TreeStage21onSpanningEdgeRemovedEPNS_12SpanningEdgeEPNS_12SpanningNodeE
void __fastcall RBX::TreeStage::onSpanningEdgeRemoved(
        RBX::TreeStage *this,
        RBX::SpanningEdge *edge,
        RBX::SpanningNode *childNode)
{
  RBX::SpanningEdge *v3; // rbx
  RBX::IndexedMesh **p_computedUpper; // r15
  RBX::Clump *v5; // rbx
  RBX::Assembly *PrimitiveAssembly; // r12
  RBX::Clump *PrimitiveClump; // rbx
  int v8; // eax

  v3 = edge - 6;
  if ( !edge )
    v3 = 0;
  p_computedUpper = &childNode[-1].computedUpper;
  if ( !childNode )
    p_computedUpper = 0;
  if ( (*((unsigned int (__fastcall **)(RBX::SpanningEdge *))v3->_vptr$SpanningEdge + 5))(v3)
    || (*((unsigned int (__fastcall **)(RBX::SpanningEdge *))v3->_vptr$SpanningEdge + 7))(v3) - 1 >= 4 )
  {
    if ( (*((unsigned int (__fastcall **)(RBX::SpanningEdge *))v3->_vptr$SpanningEdge + 5))(v3)
      || (*((unsigned int (__fastcall **)(RBX::SpanningEdge *))v3->_vptr$SpanningEdge + 7))(v3) - 5 > 1 )
    {
      if ( (*((unsigned int (__fastcall **)(RBX::SpanningEdge *))v3->_vptr$SpanningEdge + 5))(v3)
        || (*((unsigned int (__fastcall **)(RBX::SpanningEdge *))v3->_vptr$SpanningEdge + 7))(v3) - 7 > 0x12 )
      {
        if ( !(*((unsigned int (__fastcall **)(RBX::SpanningEdge *))v3->_vptr$SpanningEdge + 5))(v3) )
        {
          v8 = (*((__int64 (__fastcall **)(RBX::SpanningEdge *))v3->_vptr$SpanningEdge + 7))(v3);
          if ( v8 == 26 || !v8 )
            RBX::TreeStage::destroyMechanism(this, (RBX::Primitive *)p_computedUpper);
        }
      }
      else
      {
        PrimitiveAssembly = RBX::Assembly::getPrimitiveAssembly((RBX::Primitive *)p_computedUpper);
        PrimitiveClump = RBX::Clump::getPrimitiveClump((RBX::Primitive *)p_computedUpper);
        RBX::IndexedMesh::setUpper(PrimitiveClump, 0);
        RBX::IndexedMesh::setUpper((RBX::IndexedMesh *)(p_computedUpper + 2), 0);
        if ( PrimitiveClump )
          (*((void (__fastcall **)(RBX::Clump *))PrimitiveClump->_vptr$IndexedTree + 8))(PrimitiveClump);
        if ( PrimitiveAssembly )
          (*((void (__fastcall **)(RBX::Assembly *))PrimitiveAssembly->_vptr$IPipelined + 1))(PrimitiveAssembly);
      }
    }
    else
    {
      v5 = RBX::Clump::getPrimitiveClump((RBX::Primitive *)p_computedUpper);
      RBX::IndexedMesh::setUpper((RBX::IndexedMesh *)(p_computedUpper + 2), 0);
      if ( v5 )
        (*((void (__fastcall **)(RBX::Clump *))v5->_vptr$IndexedTree + 8))(v5);
    }
  }
  RBX::IndexedTree::setIndexedTreeParent((RBX::IndexedTree *)(p_computedUpper + 19), 0);
  RBX::TreeStage::sendClumpChangedMessage(this, (RBX::Primitive *)p_computedUpper);
}


// Address: 0x1e59960 | Name: _ZN3RBX9TreeStage12destroyClumpEPNS_9PrimitiveE
void __fastcall RBX::TreeStage::destroyClump(RBX::TreeStage *this, RBX::Primitive *p)
{
  RBX::Clump *PrimitiveClump; // r14

  PrimitiveClump = RBX::Clump::getPrimitiveClump(p);
  RBX::IndexedMesh::setUpper((RBX::IndexedMesh *)((char *)p + 16), 0);
  if ( PrimitiveClump )
    (*((void (__fastcall **)(RBX::Clump *))PrimitiveClump->_vptr$IndexedTree + 8))(PrimitiveClump);
}


// Address: 0x1e599a0 | Name: _ZN3RBX9TreeStage15destroyAssemblyEPNS_9PrimitiveE
void __fastcall RBX::TreeStage::destroyAssembly(RBX::TreeStage *this, RBX::Primitive *p)
{
  RBX::Assembly *PrimitiveAssembly; // r14
  RBX::Clump *PrimitiveClump; // r15

  PrimitiveAssembly = RBX::Assembly::getPrimitiveAssembly(p);
  PrimitiveClump = RBX::Clump::getPrimitiveClump(p);
  RBX::IndexedMesh::setUpper(PrimitiveClump, 0);
  RBX::IndexedMesh::setUpper((RBX::IndexedMesh *)((char *)p + 16), 0);
  if ( PrimitiveClump )
    (*((void (__fastcall **)(RBX::Clump *))PrimitiveClump->_vptr$IndexedTree + 8))(PrimitiveClump);
  if ( PrimitiveAssembly )
    (*((void (__fastcall **)(RBX::Assembly *))PrimitiveAssembly->_vptr$IPipelined + 1))(PrimitiveAssembly);
}


// Address: 0x1e59a00 | Name: _ZN3RBX9TreeStage16destroyMechanismEPNS_9PrimitiveE
void __fastcall RBX::TreeStage::destroyMechanism(RBX::TreeStage *this, RBX::Primitive *p)
{
  RBX::Mechanism *PrimitiveMechanism; // r15
  RBX::Assembly *PrimitiveAssembly; // r12
  RBX::Clump *PrimitiveClump; // r14
  __int64 dirtyMechanismIndex; // rax
  __int64 v7; // rcx
  __int64 v8; // rdx
  RBX::IStage *currentStage; // rdi
  int v10; // ebp

  PrimitiveMechanism = RBX::Mechanism::getPrimitiveMechanism(p);
  PrimitiveAssembly = RBX::Assembly::getPrimitiveAssembly(p);
  PrimitiveClump = RBX::Clump::getPrimitiveClump(p);
  dirtyMechanismIndex = PrimitiveMechanism->dirtyMechanismIndex;
  if ( dirtyMechanismIndex >= 0 )
  {
    v7 = *((_QWORD *)this + 14);
    v8 = *(_QWORD *)(v7 + 8LL * *((int *)this + 30) - 8);
    *(_QWORD *)(v7 + 8 * dirtyMechanismIndex) = v8;
    *(_DWORD *)(v8 + 80) = dirtyMechanismIndex;
    G3D::Array<RBX::Mechanism *,10,32ul>::resize(
      (G3D::Array<RBX::Mechanism *,10,32> *)this + 7,
      *((_DWORD *)this + 30) - 1,
      0);
    PrimitiveMechanism->dirtyMechanismIndex = -1;
  }
  currentStage = PrimitiveMechanism->currentStage;
  if ( currentStage )
  {
    if ( this )
    {
      v10 = (*((__int64 (__fastcall **)(RBX::IStage *))currentStage->_vptr$IStage + 2))(currentStage);
      if ( v10 > (*(int (__fastcall **)(RBX::TreeStage *))(*(_QWORD *)this + 16LL))(this) )
        RBX::MovingStage::onMechanismRemoving(*((RBX::MovingStage **)this + 2), PrimitiveMechanism);
    }
    RBX::IPipelined::removeFromPipeline(PrimitiveMechanism, (RBX::IStage *)this);
  }
  RBX::IndexedMesh::setUpper(&PrimitiveAssembly->RBX::IndexedMesh, 0);
  RBX::IndexedMesh::setUpper(PrimitiveClump, 0);
  RBX::IndexedMesh::setUpper((RBX::IndexedMesh *)((char *)p + 16), 0);
  if ( PrimitiveAssembly )
    (*((void (__fastcall **)(RBX::Assembly *))PrimitiveAssembly->_vptr$IPipelined + 1))(PrimitiveAssembly);
  if ( PrimitiveClump )
    (*((void (__fastcall **)(RBX::Clump *))PrimitiveClump->_vptr$IndexedTree + 8))(PrimitiveClump);
  (*((void (__fastcall **)(RBX::Mechanism *))PrimitiveMechanism->_vptr$IPipelined + 1))(PrimitiveMechanism);
}


// Address: 0x1e59b00 | Name: _ZThn32_N3RBX9TreeStage21onSpanningEdgeRemovedEPNS_12SpanningEdgeEPNS_12SpanningNodeE
void __fastcall `non-virtual thunk to'RBX::TreeStage::onSpanningEdgeRemoved(
        RBX::TreeStage *this,
        RBX::SpanningEdge *edge,
        RBX::SpanningNode *childNode)
{
  RBX::TreeStage::onSpanningEdgeRemoved((RBX::TreeStage *)((char *)this - 32), edge, childNode);
}


// Address: 0x1e59b10 | Name: _ZN3RBX9TreeStage18removeFromPipelineEPNS_9MechanismE
void __fastcall RBX::TreeStage::removeFromPipeline(RBX::TreeStage *this, RBX::Mechanism *m)
{
  RBX::IStage *currentStage; // rdi
  int v4; // ebp

  currentStage = m->currentStage;
  if ( currentStage )
  {
    if ( this )
    {
      v4 = (*((__int64 (__fastcall **)(RBX::IStage *))currentStage->_vptr$IStage + 2))(currentStage);
      if ( v4 > (*(int (__fastcall **)(RBX::TreeStage *))(*(_QWORD *)this + 16LL))(this) )
        RBX::MovingStage::onMechanismRemoving(*((RBX::MovingStage **)this + 2), m);
    }
    RBX::IPipelined::removeFromPipeline(m, (RBX::IStage *)this);
  }
}


// Address: 0x1e59b60 | Name: _ZNK3RBX9TreeStage11isAssembledEv
bool __fastcall RBX::TreeStage::isAssembled(const RBX::TreeStage *this)
{
  return *((_DWORD *)this + 30) == 0;
}


// Address: 0x1e59b70 | Name: _ZN3RBX9TreeStage8assembleEv
void __fastcall RBX::TreeStage::assemble(RBX::TreeStage *this)
{
  int v1; // eax
  G3D::Array<RBX::Mechanism *,10,32> *v2; // r14
  __int64 v3; // rbx
  RBX::Mechanism *v4; // r12
  __int64 v5; // rax
  RBX::Mechanism **data; // rax
  __int64 v7; // rcx

  v1 = *((_DWORD *)this + 30);
  if ( v1 )
  {
    v2 = (G3D::Array<RBX::Mechanism *,10,32> *)((char *)this + 112);
    if ( v1 > 0 )
    {
      v3 = 0;
      do
      {
        v4 = v2->data[v3];
        if ( !v4->currentStage )
          RBX::IPipelined::putInPipeline(v2->data[v3], (RBX::IStage *)this);
        RBX::MovingStage::onMechanismAdded(*((RBX::MovingStage **)this + 2), v4);
        ++v3;
        v5 = *((int *)this + 30);
      }
      while ( v3 < v5 );
      if ( (int)v5 > 0 )
      {
        data = v2->data;
        v7 = 0;
        do
          data[v7++]->dirtyMechanismIndex = -1;
        while ( v7 < *((int *)this + 30) );
      }
    }
    G3D::Array<RBX::Mechanism *,10,32ul>::resize(v2, 0, 0);
  }
}


// Address: 0x1e59c10 | Name: _ZN3RBX9TreeStage11onEdgeAddedEPNS_4EdgeE
void __fastcall RBX::TreeStage::onEdgeAdded(RBX::TreeStage *this, RBX::Edge *e)
{
  int v2; // eax
  int v3; // eax

  RBX::IPipelined::putInStage(e, (RBX::IStage *)this);
  if ( !(*((unsigned int (__fastcall **)(RBX::Edge *))e->_vptr$IPipelined + 5))(e)
    && (*((unsigned int (__fastcall **)(RBX::Edge *))e->_vptr$IPipelined + 7))(e) - 12 <= 0xD
    && (e[4].throttleType & 2) == 0
    || ((*((unsigned int (__fastcall **)(RBX::Edge *))e->_vptr$IPipelined + 5))(e)
     || (*((unsigned int (__fastcall **)(RBX::Edge *))e->_vptr$IPipelined + 7))(e) - 1 >= 6)
    && ((*((unsigned int (__fastcall **)(RBX::Edge *))e->_vptr$IPipelined + 5))(e)
     || (*((unsigned int (__fastcall **)(RBX::Edge *))e->_vptr$IPipelined + 7))(e) - 7 >= 0x13)
    && ((*((unsigned int (__fastcall **)(RBX::Edge *))e->_vptr$IPipelined + 5))(e)
     || (v2 = (*((__int64 (__fastcall **)(RBX::Edge *))e->_vptr$IPipelined + 7))(e), v2 != 26) && v2)
    || ((RBX::SpanningTree::insertSpanningTreeEdge((RBX::TreeStage *)((char *)this + 32), (RBX::SpanningEdge *)&e[1]),
         (*((unsigned int (__fastcall **)(RBX::Edge *))e->_vptr$IPipelined + 5))(e))
     || (*((unsigned int (__fastcall **)(RBX::Edge *))e->_vptr$IPipelined + 7))(e) - 1 >= 4)
    && ((*((unsigned int (__fastcall **)(RBX::Edge *))e->_vptr$IPipelined + 5))(e)
     || (v3 = (*((__int64 (__fastcall **)(RBX::Edge *))e->_vptr$IPipelined + 7))(e)) != 0 && v3 != 26) )
  {
    (*(void (__fastcall **)(_QWORD, RBX::Edge *))(**((_QWORD **)this + 2) + 24LL))(*((_QWORD *)this + 2), e);
  }
}


// Address: 0x1e59d20 | Name: _ZN3RBX9TreeStage14onEdgeRemovingEPNS_4EdgeE
void __fastcall RBX::TreeStage::onEdgeRemoving(RBX::TreeStage *this, RBX::Edge *e)
{
  int v2; // eax
  int v3; // eax

  if ( !(*((unsigned int (__fastcall **)(RBX::Edge *))e->_vptr$IPipelined + 5))(e)
    && (*((unsigned int (__fastcall **)(RBX::Edge *))e->_vptr$IPipelined + 7))(e) - 12 <= 0xD
    && (e[4].throttleType & 2) == 0
    || ((*((unsigned int (__fastcall **)(RBX::Edge *))e->_vptr$IPipelined + 5))(e)
     || (*((unsigned int (__fastcall **)(RBX::Edge *))e->_vptr$IPipelined + 7))(e) - 1 >= 6)
    && ((*((unsigned int (__fastcall **)(RBX::Edge *))e->_vptr$IPipelined + 5))(e)
     || (*((unsigned int (__fastcall **)(RBX::Edge *))e->_vptr$IPipelined + 7))(e) - 7 >= 0x13)
    && ((*((unsigned int (__fastcall **)(RBX::Edge *))e->_vptr$IPipelined + 5))(e)
     || (v2 = (*((__int64 (__fastcall **)(RBX::Edge *))e->_vptr$IPipelined + 7))(e), v2 != 26) && v2) )
  {
    (*(void (__fastcall **)(_QWORD, RBX::Edge *))(**((_QWORD **)this + 2) + 32LL))(*((_QWORD *)this + 2), e);
  }
  else
  {
    if ( ((*((unsigned int (__fastcall **)(RBX::Edge *))e->_vptr$IPipelined + 5))(e)
       || (*((unsigned int (__fastcall **)(RBX::Edge *))e->_vptr$IPipelined + 7))(e) - 1 >= 4)
      && ((*((unsigned int (__fastcall **)(RBX::Edge *))e->_vptr$IPipelined + 5))(e)
       || (v3 = (*((__int64 (__fastcall **)(RBX::Edge *))e->_vptr$IPipelined + 7))(e)) != 0 && v3 != 26) )
    {
      (*(void (__fastcall **)(_QWORD, RBX::Edge *))(**((_QWORD **)this + 2) + 32LL))(*((_QWORD *)this + 2), e);
    }
    if ( RBX::SpanningEdge::inSpanningTree((const RBX::SpanningEdge *)&e[1]) )
      RBX::SpanningTree::removeSpanningTreeEdge((RBX::TreeStage *)((char *)this + 32), (RBX::SpanningEdge *)&e[1]);
  }
  RBX::IPipelined::removeFromStage(e, (RBX::IStage *)this);
}


// Address: 0x1e59e40 | Name: _ZN3RBX9TreeStage16onPrimitiveAddedEPNS_9PrimitiveE
void __fastcall RBX::TreeStage::onPrimitiveAdded(RBX::TreeStage *this, RBX::Primitive *p)
{
  RBX::IPipelined::putInStage((RBX::IPipelined *)p, (RBX::IStage *)this);
}


// Address: 0x1e59e50 | Name: _ZN3RBX9TreeStage19onPrimitiveRemovingEPNS_9PrimitiveE
void __fastcall RBX::TreeStage::onPrimitiveRemoving(RBX::TreeStage *this, RBX::Primitive *p)
{
  RBX::IPipelined::removeFromStage((RBX::IPipelined *)p, (RBX::IStage *)this);
}


// Address: 0x1e59e60 | Name: _ZN3RBX9TreeStage9getMetricENS_11IWorldStage10MetricTypeE
int __fastcall RBX::TreeStage::getMetric(RBX::TreeStage *this, RBX::IWorldStage::MetricType metricType)
{
  if ( metricType == MAX_TREE_DEPTH )
    return *((_DWORD *)this + 27);
  else
    return (*(int (__fastcall **)(_QWORD))(**((_QWORD **)this + 2) + 40LL))(*((_QWORD *)this + 2));
}


// Address: 0x1e5a610 | Name: _GLOBAL__sub_I_TreeStage.cpp
void __cdecl GLOBAL__sub_I_TreeStage_cpp()
{
  qword_2AB0330 = (__int64)boost::system::generic_category();
  qword_2AB0338 = (__int64)boost::system::generic_category();
  qword_2AB0340 = (__int64)boost::system::system_category();
}


