// Address: 0x1e5a820 | Name: _ZN3RBX12SpanningTreeC2Ev
void __fastcall RBX::SpanningTree::SpanningTree(RBX::SpanningTree *this)
{
  *(_QWORD *)this = &off_29A11E8;
  *((_DWORD *)this + 18) = 0;
  *(_OWORD *)((char *)this + 40) = 0;
  *(_OWORD *)((char *)this + 24) = 0;
  *(_OWORD *)((char *)this + 8) = 0;
  *((_QWORD *)this + 7) = 0;
}


// Address: 0x1e5a850 | Name: _ZN3RBX12SpanningTreeD2Ev
void __fastcall RBX::SpanningTree::~SpanningTree(RBX::SpanningTree *this)
{
  void *v2; // rdi

  *(_QWORD *)this = &off_29A11E8;
  v2 = (void *)*((_QWORD *)this + 3);
  if ( v2 )
  {
    *((_QWORD *)this + 4) = v2;
    operator delete(v2);
  }
  RBX::Memory::deallocate(*((void **)this + 1));
  *(_OWORD *)((char *)this + 8) = 0;
}


// Address: 0x1e5a890 | Name: _ZN3RBX12SpanningTree22insertSpanningTreeEdgeEPNS_12SpanningEdgeE
void __fastcall RBX::SpanningTree::insertSpanningTreeEdge(RBX::SpanningTree *this, RBX::SpanningEdge *insertEdge)
{
  int v2; // r14d
  __int64 v3; // rbx
  __int64 v4; // r12
  int v5; // r15d
  __int64 v6; // rax
  __int64 v7; // rax
  RBX::SpanningEdge *v8; // r13
  RBX::SpanningEdge *v9; // rbp
  RBX::SpanningEdge *v10; // rbp
  int i; // r14d
  RBX::SpanningEdge *v12; // rbp
  RBX::SpanningEdge *v13; // rbp
  RBX::SpanningNode *v14; // rax
  int v15; // [rsp+0h] [rbp-48h]

  v2 = 0;
  v3 = (*((__int64 (__fastcall **)(RBX::SpanningEdge *, _QWORD))insertEdge->_vptr$SpanningEdge + 5))(insertEdge, 0);
  v4 = (*((__int64 (__fastcall **)(RBX::SpanningEdge *, __int64))insertEdge->_vptr$SpanningEdge + 5))(insertEdge, 1);
  v5 = 0;
  if ( v3 )
  {
    v5 = 0;
    v6 = v3;
    do
    {
      ++v5;
      v6 = *(_QWORD *)(v6 + 8);
    }
    while ( v6 );
  }
  if ( v4 )
  {
    v2 = 0;
    v7 = v4;
    do
    {
      ++v2;
      v7 = *(_QWORD *)(v7 + 8);
    }
    while ( v7 );
  }
  v15 = 0;
  if ( v5 <= v2 )
  {
    v8 = 0;
    if ( v2 > v5 )
    {
      v15 = 0;
      do
      {
        v10 = *(RBX::SpanningEdge **)(v4 + 64);
        if ( v10
          && (!v8
           || (*((unsigned __int8 (__fastcall **)(RBX::SpanningEdge *, _QWORD))v8->_vptr$SpanningEdge + 2))(
                v8,
                *(_QWORD *)(v4 + 64))) )
        {
          v15 = 1;
          v8 = v10;
        }
        v4 = *(_QWORD *)(v4 + 8);
        --v2;
      }
      while ( v2 > v5 );
    }
  }
  else
  {
    v8 = 0;
    do
    {
      v9 = *(RBX::SpanningEdge **)(v3 + 64);
      if ( v9
        && (!v8
         || (*((unsigned __int8 (__fastcall **)(RBX::SpanningEdge *, _QWORD))v8->_vptr$SpanningEdge + 2))(
              v8,
              *(_QWORD *)(v3 + 64))) )
      {
        v8 = v9;
      }
      v3 = *(_QWORD *)(v3 + 8);
      --v5;
    }
    while ( v5 > v2 );
  }
  if ( v3 )
  {
    for ( i = v15; v3 != v4; v4 = *(_QWORD *)(v4 + 8) )
    {
      v12 = *(RBX::SpanningEdge **)(v3 + 64);
      if ( v12
        && (!v8
         || (*((unsigned __int8 (__fastcall **)(RBX::SpanningEdge *, _QWORD))v8->_vptr$SpanningEdge + 2))(
              v8,
              *(_QWORD *)(v3 + 64))) )
      {
        i = 0;
        v8 = v12;
      }
      v13 = *(RBX::SpanningEdge **)(v4 + 64);
      if ( v13
        && (!v8
         || (*((unsigned __int8 (__fastcall **)(RBX::SpanningEdge *, _QWORD))v8->_vptr$SpanningEdge + 2))(
              v8,
              *(_QWORD *)(v4 + 64))) )
      {
        i = 1;
        v8 = v13;
      }
      v3 = *(_QWORD *)(v3 + 8);
      if ( !v3 )
        break;
    }
  }
  else
  {
    i = v15;
  }
  if ( !v8
    || (*((unsigned __int8 (__fastcall **)(RBX::SpanningEdge *, RBX::SpanningEdge *))insertEdge->_vptr$SpanningEdge + 2))(
         insertEdge,
         v8) )
  {
    v14 = (RBX::SpanningNode *)(*((__int64 (__fastcall **)(RBX::SpanningEdge *, _QWORD))insertEdge->_vptr$SpanningEdge
                                + 5))(
                                 insertEdge,
                                 i + 1 - ((i + ((unsigned int)(i + 1) >> 31) + 1) & 0xFFFFFFFE));
    RBX::SpanningTree::swap(this, v8, insertEdge, v14);
  }
}


// Address: 0x1e5aa90 | Name: _ZN3RBX12SpanningTree8swapTreeEPNS_12SpanningEdgeES2_PNS_12SpanningNodeE
// attributes: thunk
void __fastcall RBX::SpanningTree::swapTree(
        RBX::SpanningTree *this,
        RBX::SpanningEdge *deactivate,
        RBX::SpanningEdge *activate,
        RBX::SpanningNode *newParent)
{
  RBX::SpanningTree::swap(this, deactivate, activate, newParent);
}


// Address: 0x1e5aaa0 | Name: _ZN3RBX12SpanningTree22removeSpanningTreeEdgeEPNS_12SpanningEdgeE
void __fastcall RBX::SpanningTree::removeSpanningTreeEdge(RBX::SpanningTree *this, RBX::SpanningEdge *removeEdge)
{
  RBX::SpanningTree *v2; // rbx
  RBX::SpanningNode *ChildSpanningNode; // rax
  __int64 v4; // rax
  RBX::SpanningEdge *v5; // r13
  __int64 v6; // rdx
  unsigned __int64 v7; // rdx
  unsigned __int64 v8; // r15
  __int64 v9; // r12
  __int64 v10; // rax
  const RBX::SpanningEdge *v11; // rbp
  unsigned __int64 v12; // r14
  RBX::SpanningTree *v13; // rdx
  __int64 v14; // rax
  __int64 v15; // rcx
  unsigned __int64 v16; // rcx
  __int64 v17; // rsi
  __int64 v18; // rdi
  unsigned __int64 v19; // rsi
  RBX::SpanningTree *v20; // rbx
  unsigned __int64 v21; // rdx
  __int64 v22; // rsi
  RBX::SpanningNode *newParent; // [rsp+8h] [rbp-50h]
  unsigned __int64 v26; // [rsp+20h] [rbp-38h]

  v2 = this;
  ChildSpanningNode = RBX::SpanningEdge::getChildSpanningNode(removeEdge);
  *((_QWORD *)this + 4) = *((_QWORD *)this + 3);
  *((_QWORD *)this + 6) = 0;
  RBX::gatherDownstreamNodes(ChildSpanningNode, (RBX::SpanningTree *)((char *)this + 24));
  v4 = *((_QWORD *)this + 3);
  newParent = 0;
  v5 = 0;
  v6 = *((_QWORD *)this + 4) - v4;
  if ( v6 )
  {
    v7 = v6 >> 3;
    v8 = 0;
    do
    {
      if ( *(_QWORD *)(v4 + 8 * v8) != *((_QWORD *)this + 7) )
        break;
      ++v8;
    }
    while ( v8 < v7 );
    newParent = 0;
    v5 = 0;
    if ( v8 != v7 )
    {
      newParent = 0;
      v5 = 0;
      v26 = v7;
      do
      {
        v9 = *(_QWORD *)(v4 + 8 * v8);
        v10 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v9 + 80LL))(v9);
        if ( v10 )
        {
          v11 = (const RBX::SpanningEdge *)v10;
          do
          {
            if ( !RBX::SpanningEdge::inSpanningTree(v11) )
            {
              v12 = (*((__int64 (__fastcall **)(const RBX::SpanningEdge *, __int64))v11->_vptr$SpanningEdge + 3))(
                      v11,
                      v9);
              v13 = this;
              if ( !v12 )
                goto LABEL_19;
              v14 = *((_QWORD *)this + 3);
              v15 = *((_QWORD *)this + 4);
              if ( v14 == v15 )
                goto LABEL_19;
              v13 = (RBX::SpanningTree *)*((_QWORD *)this + 7);
              if ( (RBX::SpanningTree *)v12 == v13 )
                goto LABEL_19;
              v16 = ((v15 - v14) >> 3) - 1;
              v17 = v12 + (v12 >> 3);
              v18 = 0;
              while ( 1 )
              {
                v19 = v16 & v17;
                v20 = *(RBX::SpanningTree **)(v14 + 8 * v19);
                if ( v20 == (RBX::SpanningTree *)v12 )
                  break;
                if ( v20 != v13 )
                {
                  v17 = v18 + v19 + 1;
                  if ( ++v18 <= v16 )
                    continue;
                }
                goto LABEL_19;
              }
              if ( !(8 * v19 + v14) )
              {
LABEL_19:
                if ( !v5
                  || (*((unsigned __int8 (__fastcall **)(const RBX::SpanningEdge *, RBX::SpanningEdge *, RBX::SpanningTree *))v11->_vptr$SpanningEdge
                      + 2))(
                       v11,
                       v5,
                       v13) )
                {
                  newParent = (RBX::SpanningNode *)v12;
                  v5 = (RBX::SpanningEdge *)v11;
                }
              }
            }
            v11 = (const RBX::SpanningEdge *)(*(__int64 (__fastcall **)(__int64, const RBX::SpanningEdge *))(*(_QWORD *)v9 + 88LL))(
                                               v9,
                                               v11);
          }
          while ( v11 );
        }
        v2 = this;
        v4 = *((_QWORD *)this + 3);
        v21 = v8 + 1;
        do
        {
          v8 = v21;
          if ( v21 >= (*((_QWORD *)this + 4) - v4) >> 3 )
            break;
          v22 = *(_QWORD *)(v4 + 8 * v21++);
        }
        while ( v22 == *((_QWORD *)this + 7) );
      }
      while ( v26 != v8 );
    }
  }
  RBX::SpanningTree::swap(v2, removeEdge, v5, newParent);
}


// Address: 0x1e5acb0 | Name: _ZN3RBX12SpanningTree4swapEPNS_12SpanningEdgeES2_PNS_12SpanningNodeE
void __fastcall RBX::SpanningTree::swap(
        RBX::SpanningTree *this,
        RBX::SpanningEdge *deactivate,
        RBX::SpanningEdge *activate,
        RBX::SpanningNode *newParent)
{
  RBX::SpanningNode *v6; // rax
  RBX::SpanningNode *ChildSpanningNode; // r13
  __int64 v8; // rax
  __int64 v9; // rax
  RBX::SpanningNode *v10; // r14
  __int64 v11; // r15
  RBX::SpanningEdge *v12; // rbx
  __int64 v13; // rax

  if ( activate )
  {
    G3D::Array<RBX::SpanningEdge *,10,32ul>::resize((G3D::Array<RBX::SpanningEdge *,10,32> *)((char *)this + 8), 0, 0);
    v6 = (RBX::SpanningNode *)(*((__int64 (__fastcall **)(RBX::SpanningEdge *, RBX::SpanningNode *))activate->_vptr$SpanningEdge
                               + 3))(
                                activate,
                                newParent);
    RBX::SpanningTree::findAndDeactivateEdges(
      this,
      v6,
      deactivate,
      (G3D::Array<RBX::SpanningEdge *,10,32> *)((char *)this + 8));
  }
  if ( deactivate )
  {
    ChildSpanningNode = RBX::SpanningEdge::getChildSpanningNode(deactivate);
    (*(void (__fastcall **)(RBX::SpanningTree *, RBX::SpanningEdge *))(*(_QWORD *)this + 16LL))(this, deactivate);
    RBX::SpanningEdge::removeFromSpanningTree(deactivate);
    (*(void (__fastcall **)(RBX::SpanningTree *, RBX::SpanningEdge *, RBX::SpanningNode *))(*(_QWORD *)this + 24LL))(
      this,
      deactivate,
      ChildSpanningNode);
  }
  if ( activate )
  {
    v8 = (*((__int64 (__fastcall **)(RBX::SpanningEdge *, RBX::SpanningNode *))activate->_vptr$SpanningEdge + 3))(
           activate,
           newParent);
    (**(void (__fastcall ***)(RBX::SpanningTree *, RBX::SpanningEdge *, __int64))this)(this, activate, v8);
    RBX::SpanningEdge::addToSpanningTree(activate, newParent);
    (*(void (__fastcall **)(RBX::SpanningTree *, RBX::SpanningEdge *))(*(_QWORD *)this + 8LL))(this, activate);
    v9 = (*((__int64 (__fastcall **)(RBX::SpanningEdge *, RBX::SpanningNode *))activate->_vptr$SpanningEdge + 3))(
           activate,
           newParent);
    if ( *((int *)this + 4) > 0 )
    {
      v10 = (RBX::SpanningNode *)v9;
      v11 = 0;
      do
      {
        v12 = *(RBX::SpanningEdge **)(*((_QWORD *)this + 1) + 8 * v11);
        v13 = (*((__int64 (__fastcall **)(RBX::SpanningEdge *, RBX::SpanningNode *))v12->_vptr$SpanningEdge + 3))(
                v12,
                v10);
        (**(void (__fastcall ***)(RBX::SpanningTree *, RBX::SpanningEdge *, __int64))this)(this, v12, v13);
        RBX::SpanningEdge::addToSpanningTree(v12, v10);
        (*(void (__fastcall **)(RBX::SpanningTree *, RBX::SpanningEdge *))(*(_QWORD *)this + 8LL))(this, v12);
        v10 = (RBX::SpanningNode *)(*((__int64 (__fastcall **)(RBX::SpanningEdge *, RBX::SpanningNode *))v12->_vptr$SpanningEdge
                                    + 3))(
                                     v12,
                                     v10);
        ++v11;
      }
      while ( v11 < *((int *)this + 4) );
    }
  }
}


// Address: 0x1e5ae00 | Name: _ZN3RBX12SpanningTree10removeEdgeEPNS_12SpanningEdgeE
void __fastcall RBX::SpanningTree::removeEdge(RBX::SpanningTree *this, RBX::SpanningEdge *edge)
{
  RBX::SpanningNode *ChildSpanningNode; // r15

  ChildSpanningNode = RBX::SpanningEdge::getChildSpanningNode(edge);
  (*(void (__fastcall **)(RBX::SpanningTree *, RBX::SpanningEdge *))(*(_QWORD *)this + 16LL))(this, edge);
  RBX::SpanningEdge::removeFromSpanningTree(edge);
  (*(void (__fastcall **)(RBX::SpanningTree *, RBX::SpanningEdge *, RBX::SpanningNode *))(*(_QWORD *)this + 24LL))(
    this,
    edge,
    ChildSpanningNode);
}


// Address: 0x1e5ae50 | Name: _ZN3RBX12SpanningTree7addEdgeEPNS_12SpanningEdgeEPNS_12SpanningNodeE
void __fastcall RBX::SpanningTree::addEdge(
        RBX::SpanningTree *this,
        RBX::SpanningEdge *edge,
        RBX::SpanningNode *newParent)
{
  __int64 v5; // rax

  v5 = (*((__int64 (__fastcall **)(RBX::SpanningEdge *, RBX::SpanningNode *))edge->_vptr$SpanningEdge + 3))(
         edge,
         newParent);
  (**(void (__fastcall ***)(RBX::SpanningTree *, RBX::SpanningEdge *, __int64))this)(this, edge, v5);
  RBX::SpanningEdge::addToSpanningTree(edge, newParent);
  (*(void (__fastcall **)(RBX::SpanningTree *, RBX::SpanningEdge *))(*(_QWORD *)this + 8LL))(this, edge);
}


// Address: 0x1e5aea0 | Name: _ZN3RBX12SpanningTree22findAndDeactivateEdgesEPNS_12SpanningNodeEPNS_12SpanningEdgeERN3G3D5ArrayIS4_Li10ELm32EEE
void __fastcall RBX::SpanningTree::findAndDeactivateEdges(
        RBX::SpanningTree *this,
        RBX::SpanningNode *child,
        RBX::SpanningEdge *deactivate,
        G3D::Array<RBX::SpanningEdge *,10,32> *toActivate)
{
  RBX::SpanningEdge *v4; // rax
  RBX::SpanningNode *parent; // r12
  RBX::SpanningEdge *v9; // rbx
  RBX::SpanningNode *ChildSpanningNode; // rbp
  RBX::SpanningEdge *edgeToParent; // [rsp+0h] [rbp-38h] BYREF

  edgeToParent = v4;
  parent = (RBX::SpanningNode *)child->parent;
  if ( parent )
  {
    edgeToParent = child->edgeToParent;
    if ( edgeToParent != deactivate )
    {
      G3D::Array<RBX::SpanningEdge *,10,32ul>::append(toActivate, &edgeToParent);
      v9 = edgeToParent;
      ChildSpanningNode = RBX::SpanningEdge::getChildSpanningNode(edgeToParent);
      (*(void (__fastcall **)(RBX::SpanningTree *, RBX::SpanningEdge *))(*(_QWORD *)this + 16LL))(this, v9);
      RBX::SpanningEdge::removeFromSpanningTree(v9);
      (*(void (__fastcall **)(RBX::SpanningTree *, RBX::SpanningEdge *, RBX::SpanningNode *))(*(_QWORD *)this + 24LL))(
        this,
        v9,
        ChildSpanningNode);
      RBX::SpanningTree::findAndDeactivateEdges(this, parent, deactivate, toActivate);
    }
  }
}


// Address: 0x1e5af30 | Name: _ZN3RBX12SpanningTree13activateEdgesEPNS_12SpanningNodeERKN3G3D5ArrayIPNS_12SpanningEdgeELi10ELm32EEE
void __fastcall RBX::SpanningTree::activateEdges(
        RBX::SpanningTree *this,
        RBX::SpanningNode *child,
        const G3D::Array<RBX::SpanningEdge *,10,32> *toActivate)
{
  __int64 v5; // r13
  RBX::SpanningEdge *v6; // rbx
  __int64 v7; // rax

  if ( toActivate->num > 0 )
  {
    v5 = 0;
    do
    {
      v6 = toActivate->data[v5];
      v7 = (*((__int64 (__fastcall **)(RBX::SpanningEdge *, RBX::SpanningNode *))v6->_vptr$SpanningEdge + 3))(v6, child);
      (**(void (__fastcall ***)(RBX::SpanningTree *, RBX::SpanningEdge *, __int64))this)(this, v6, v7);
      RBX::SpanningEdge::addToSpanningTree(v6, child);
      (*(void (__fastcall **)(RBX::SpanningTree *, RBX::SpanningEdge *))(*(_QWORD *)this + 8LL))(this, v6);
      child = (RBX::SpanningNode *)(*((__int64 (__fastcall **)(RBX::SpanningEdge *, RBX::SpanningNode *))v6->_vptr$SpanningEdge
                                    + 3))(
                                     v6,
                                     child);
      ++v5;
    }
    while ( v5 < toActivate->num );
  }
}


// Address: 0x1e5afb0 | Name: _ZN3RBXL21gatherDownstreamNodesEPNS_12SpanningNodeERNS_12DenseHashSetIS1_N5boost4hashIS1_EENSt3__18equal_toIS1_EEEE
void __fastcall RBX::gatherDownstreamNodes(
        RBX::SpanningNode *root,
        RBX::DenseHashSet<RBX::SpanningNode *,boost::hash<RBX::SpanningNode *>,std::equal_to<RBX::SpanningNode *> > *tree)
{
  __int64 v4; // rax
  __int64 v5; // rcx
  unsigned __int64 v6; // rcx
  __int64 v7; // rdx
  RBX::SpanningNode *v8; // rsi
  __int64 v9; // rdi
  __int64 v10; // rdx
  RBX::SpanningNode *v11; // rbx
  __int64 v12; // rbx

  v4 = *(_QWORD *)tree;
  v5 = (__int64)(*((_QWORD *)tree + 1) - *(_QWORD *)tree) >> 3;
  if ( *((_QWORD *)tree + 3) >= (unsigned __int64)(3 * v5) >> 2 )
  {
    RBX::detail::DenseHashTable<RBX::SpanningNode *,RBX::SpanningNode *,RBX::detail::ItemInterfaceSet<RBX::SpanningNode *>,boost::hash<RBX::SpanningNode *>,std::equal_to<RBX::SpanningNode *>>::rehash(tree);
    v4 = *(_QWORD *)tree;
    v5 = (__int64)(*((_QWORD *)tree + 1) - *(_QWORD *)tree) >> 3;
  }
  v6 = v5 - 1;
  v7 = (__int64)root + ((unsigned __int64)root >> 3);
  v8 = (RBX::SpanningNode *)*((_QWORD *)tree + 4);
  v9 = 0;
  while ( 1 )
  {
    v10 = v6 & v7;
    v11 = *(RBX::SpanningNode **)(v4 + 8 * v10);
    if ( v11 == v8 )
      break;
    if ( v11 != root )
    {
      v7 = v9 + v10 + 1;
      if ( ++v9 <= v6 )
        continue;
    }
    if ( root->children.array.num <= 0 )
      return;
    goto LABEL_10;
  }
  *(_QWORD *)(v4 + 8 * v10) = root;
  ++*((_QWORD *)tree + 3);
  if ( root->children.array.num <= 0 )
    return;
LABEL_10:
  v12 = 0;
  do
    RBX::gatherDownstreamNodes((RBX::SpanningNode *)root->children.array.data[v12++], tree);
  while ( v12 < root->children.array.num );
}


// Address: 0x1e5ba70 | Name: _GLOBAL__sub_I_SpanningTree.cpp
void __cdecl GLOBAL__sub_I_SpanningTree_cpp()
{
  qword_2AB0360 = (__int64)boost::system::generic_category();
  qword_2AB0368 = (__int64)boost::system::generic_category();
  qword_2AB0370 = (__int64)boost::system::system_category();
}


