// Address: 0xf1c180 | Name: _ZN3RBX11IndexedTree18visitMeAndChildrenINS_8AssemblyEZNS_7Network21NetworkPhysicsMegaJob17getAssemblyListTSERNS3_10ReplicatorEE3$_4EEvT0_
void __fastcall RBX::IndexedTree::visitMeAndChildren<RBX::Assembly,RBX::Network::NetworkPhysicsMegaJob::getAssemblyListTS(RBX::Network::Replicator &)::$_4>(
        __int64 a1,
        __int64 a2)
{
  RBX::Assembly *v2; // r15
  float maxRadiusCached; // xmm1_4
  float v4; // xmm0_4
  __int64 v5; // rbx
  float v6; // [rsp+0h] [rbp-24h]

  v2 = (RBX::Assembly *)(a1 - 16);
  if ( !a1 )
    v2 = 0;
  if ( v2->maxRadiusDirty )
  {
    RBX::Assembly::computeAssemblyMaxRadius(v2);
    maxRadiusCached = v2->maxRadiusCached;
    if ( v2->maxRadiusDirty )
    {
      v6 = v2->maxRadiusCached;
      RBX::Assembly::computeAssemblyMaxRadius(v2);
      maxRadiusCached = v6;
    }
    v4 = v2->maxRadiusCached;
  }
  else
  {
    v4 = v2->maxRadiusCached;
    maxRadiusCached = v4;
  }
  *(float *)(a2 + 88) = (float)(v4 * maxRadiusCached) + *(float *)(a2 + 88);
  if ( *(int *)(a1 + 32) > 0 )
  {
    v5 = 0;
    do
      RBX::IndexedTree::visitMeAndChildren<RBX::Assembly,RBX::Network::NetworkPhysicsMegaJob::getAssemblyListTS(RBX::Network::Replicator &)::$_4>(
        *(_QWORD *)(*(_QWORD *)(a1 + 24) + 8 * v5++),
        a2);
    while ( v5 < *(int *)(a1 + 32) );
  }
}


// Address: 0xf1c240 | Name: _ZN3RBX11IndexedTree18visitMeAndChildrenINS_8AssemblyEZNS_7Network21NetworkPhysicsMegaJob26getAssemblyList_deprecatedEvE3$_5EEvT0_
void __fastcall RBX::IndexedTree::visitMeAndChildren<RBX::Assembly,RBX::Network::NetworkPhysicsMegaJob::getAssemblyList_deprecated(void)::$_5>(
        __int64 a1,
        __int64 a2)
{
  RBX::Assembly *v2; // r15
  float maxRadiusCached; // xmm1_4
  float v4; // xmm0_4
  __int64 v5; // rbx
  float v6; // [rsp+0h] [rbp-24h]

  v2 = (RBX::Assembly *)(a1 - 16);
  if ( !a1 )
    v2 = 0;
  if ( v2->maxRadiusDirty )
  {
    RBX::Assembly::computeAssemblyMaxRadius(v2);
    maxRadiusCached = v2->maxRadiusCached;
    if ( v2->maxRadiusDirty )
    {
      v6 = v2->maxRadiusCached;
      RBX::Assembly::computeAssemblyMaxRadius(v2);
      maxRadiusCached = v6;
    }
    v4 = v2->maxRadiusCached;
  }
  else
  {
    v4 = v2->maxRadiusCached;
    maxRadiusCached = v4;
  }
  *(float *)(a2 + 88) = (float)(v4 * maxRadiusCached) + *(float *)(a2 + 88);
  if ( *(int *)(a1 + 32) > 0 )
  {
    v5 = 0;
    do
      RBX::IndexedTree::visitMeAndChildren<RBX::Assembly,RBX::Network::NetworkPhysicsMegaJob::getAssemblyList_deprecated(void)::$_5>(
        *(_QWORD *)(*(_QWORD *)(a1 + 24) + 8 * v5++),
        a2);
    while ( v5 < *(int *)(a1 + 32) );
  }
}


// Address: 0x13d7d90 | Name: _ZN3RBX11IndexedTree16onParentChangingEv
void __fastcall RBX::IndexedTree::onParentChanging(RBX::IndexedTree *this)
{
  ;
}


// Address: 0x13d7da0 | Name: _ZN3RBX11IndexedTree15onParentChangedEPS0_
void __fastcall RBX::IndexedTree::onParentChanged(RBX::IndexedTree *this, RBX::IndexedTree *oldParent)
{
  ;
}


// Address: 0x13d7db0 | Name: _ZN3RBX11IndexedTree13onChildAddingEPS0_
void __fastcall RBX::IndexedTree::onChildAdding(RBX::IndexedTree *this, RBX::IndexedTree *child)
{
  ;
}


// Address: 0x13d7dc0 | Name: _ZN3RBX11IndexedTree12onChildAddedEPS0_
void __fastcall RBX::IndexedTree::onChildAdded(RBX::IndexedTree *this, RBX::IndexedTree *child)
{
  ;
}


// Address: 0x13d7dd0 | Name: _ZN3RBX11IndexedTree15onChildRemovingEPS0_
void __fastcall RBX::IndexedTree::onChildRemoving(RBX::IndexedTree *this, RBX::IndexedTree *child)
{
  ;
}


// Address: 0x13d7de0 | Name: _ZN3RBX11IndexedTree14onChildRemovedEPS0_
void __fastcall RBX::IndexedTree::onChildRemoved(RBX::IndexedTree *this, RBX::IndexedTree *child)
{
  ;
}


// Address: 0x13d7df0 | Name: _ZN3RBX11IndexedTree17onAncestorChangedEv
void __fastcall RBX::IndexedTree::onAncestorChanged(RBX::IndexedTree *this)
{
  ;
}


// Address: 0x1d59e40 | Name: _ZN3RBX11IndexedMesh20getIndexedMeshParentEv
RBX::IndexedMesh *__fastcall RBX::IndexedMesh::getIndexedMeshParent(RBX::IndexedMesh *this)
{
  return (RBX::IndexedMesh *)this->parent;
}


// Address: 0x1d5a000 | Name: _ZNK3RBX11IndexedMesh25getConstIndexedMeshParentEv
const RBX::IndexedMesh *__fastcall RBX::IndexedMesh::getConstIndexedMeshParent(const RBX::IndexedMesh *this)
{
  return (const RBX::IndexedMesh *)this->parent;
}


// Address: 0x1e10900 | Name: _ZN3RBX9Mechanism27assemblyHasMovingParentFastEPKNS_8AssemblyE
bool __fastcall RBX::Mechanism::assemblyHasMovingParentFast(const RBX::Assembly *a)
{
  RBX::IndexedTree *parent; // rax

  parent = a->parent;
  return parent && HIDWORD(parent[2]._vptr$IndexedTree) != 10;
}


// Address: 0x1e2aa00 | Name: _ZN3RBX9Primitive12isAncestorOfEPS0_
bool __fastcall RBX::Primitive::isAncestorOf(RBX::Primitive *this, RBX::Primitive *prim)
{
  __int64 v2; // rsi

  while ( 1 )
  {
    v2 = *((_QWORD *)prim + 3);
    if ( !v2 )
      break;
    prim = (RBX::Primitive *)(v2 - 16);
    if ( prim == this )
      return 1;
  }
  return 0;
}


// Address: 0x1e40fc0 | Name: _ZN3RBX11IndexedTree18visitMeAndChildrenINS_8AssemblyEZNS_19MechToAssemblyStage27onSimulateAssemblyRootAddedEPS2_E3$_0EEvT0_
void __fastcall RBX::IndexedTree::visitMeAndChildren<RBX::Assembly,RBX::MechToAssemblyStage::onSimulateAssemblyRootAdded(RBX::Assembly*)::$_0>(
        __int64 a1,
        RBX::AssemblyStage *a2)
{
  RBX::Assembly *v3; // rsi
  __int64 v4; // rbx

  v3 = (RBX::Assembly *)(a1 - 16);
  if ( !a1 )
    v3 = 0;
  RBX::AssemblyStage::onSimulateAssemblyDescendentAdded(a2, v3);
  if ( *(int *)(a1 + 32) > 0 )
  {
    v4 = 0;
    do
      RBX::IndexedTree::visitMeAndChildren<RBX::Assembly,RBX::MechToAssemblyStage::onSimulateAssemblyRootAdded(RBX::Assembly*)::$_0>(
        *(_QWORD *)(*(_QWORD *)(a1 + 24) + 8 * v4++),
        a2);
    while ( v4 < *(int *)(a1 + 32) );
  }
}


// Address: 0x1e41020 | Name: _ZN3RBX11IndexedTree18visitMeAndChildrenINS_8AssemblyEZNS_19MechToAssemblyStage30onSimulateAssemblyRootRemovingEPS2_E3$_1EEvT0_
void __fastcall RBX::IndexedTree::visitMeAndChildren<RBX::Assembly,RBX::MechToAssemblyStage::onSimulateAssemblyRootRemoving(RBX::Assembly*)::$_1>(
        __int64 a1,
        RBX::AssemblyStage *a2)
{
  RBX::Assembly *v3; // rsi
  __int64 v4; // rbx

  v3 = (RBX::Assembly *)(a1 - 16);
  if ( !a1 )
    v3 = 0;
  RBX::AssemblyStage::onSimulateAssemblyDescendentRemoving(a2, v3);
  if ( *(int *)(a1 + 32) > 0 )
  {
    v4 = 0;
    do
      RBX::IndexedTree::visitMeAndChildren<RBX::Assembly,RBX::MechToAssemblyStage::onSimulateAssemblyRootRemoving(RBX::Assembly*)::$_1>(
        *(_QWORD *)(*(_QWORD *)(a1 + 24) + 8 * v4++),
        a2);
    while ( v4 < *(int *)(a1 + 32) );
  }
}


// Address: 0x1e41080 | Name: _ZN3RBX11IndexedTree18visitMeAndChildrenINS_8AssemblyEZNS_19MechToAssemblyStage29onNoSimulateAssemblyRootAddedEPS2_E3$_2EEvT0_
void __fastcall RBX::IndexedTree::visitMeAndChildren<RBX::Assembly,RBX::MechToAssemblyStage::onNoSimulateAssemblyRootAdded(RBX::Assembly*)::$_2>(
        __int64 a1,
        RBX::AssemblyStage *a2)
{
  RBX::Assembly *v3; // rsi
  __int64 v4; // rbx

  v3 = (RBX::Assembly *)(a1 - 16);
  if ( !a1 )
    v3 = 0;
  RBX::AssemblyStage::onNoSimulateAssemblyDescendentAdded(a2, v3);
  if ( *(int *)(a1 + 32) > 0 )
  {
    v4 = 0;
    do
      RBX::IndexedTree::visitMeAndChildren<RBX::Assembly,RBX::MechToAssemblyStage::onNoSimulateAssemblyRootAdded(RBX::Assembly*)::$_2>(
        *(_QWORD *)(*(_QWORD *)(a1 + 24) + 8 * v4++),
        a2);
    while ( v4 < *(int *)(a1 + 32) );
  }
}


// Address: 0x1e410e0 | Name: _ZN3RBX11IndexedTree18visitMeAndChildrenINS_8AssemblyEZNS_19MechToAssemblyStage32onNoSimulateAssemblyRootRemovingEPS2_E3$_3EEvT0_
void __fastcall RBX::IndexedTree::visitMeAndChildren<RBX::Assembly,RBX::MechToAssemblyStage::onNoSimulateAssemblyRootRemoving(RBX::Assembly*)::$_3>(
        __int64 a1,
        RBX::AssemblyStage *a2)
{
  RBX::Assembly *v3; // rsi
  __int64 v4; // rbx

  v3 = (RBX::Assembly *)(a1 - 16);
  if ( !a1 )
    v3 = 0;
  RBX::AssemblyStage::onNoSimulateAssemblyDescendentRemoving(a2, v3);
  if ( *(int *)(a1 + 32) > 0 )
  {
    v4 = 0;
    do
      RBX::IndexedTree::visitMeAndChildren<RBX::Assembly,RBX::MechToAssemblyStage::onNoSimulateAssemblyRootRemoving(RBX::Assembly*)::$_3>(
        *(_QWORD *)(*(_QWORD *)(a1 + 24) + 8 * v4++),
        a2);
    while ( v4 < *(int *)(a1 + 32) );
  }
}


