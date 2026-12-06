// Address: 0x16c4950 | Name: _ZN3RBX6Solver19GraphAdjacencyListsC2Ejm
void __fastcall RBX::Solver::GraphAdjacencyLists::GraphAdjacencyLists(
        RBX::Solver::GraphAdjacencyLists *this,
        uint32_t nodeCount,
        size_t adjacencyCountEstimate)
{
  RBX::Solver::GraphAdjacencyListsDetails::ListInArray::Node *Aligned; // r15

  RBX::Solver::GraphAdjacencyListsDetails::ListInArray::ListInArray(&this->adjacencyLists, nodeCount);
  RBX::Solver::GraphAdjacencyListsDetails::ListInArray::ListInArray(&this->adjacencyCounts.weightLists, nodeCount);
  RBX::Solver::GraphAdjacencyListsDetails::ListInArray::addAllNodesTo(&this->adjacencyCounts.weightLists, 0, nodeCount);
  this->adjacencyCounts.maxPositiveWeight = -(nodeCount == 0);
  this->nodeCount = nodeCount;
  this->adjacencyCount = 0;
  if ( this->adjacencyLists.nodes.mCapacity < adjacencyCountEstimate )
  {
    if ( 12 * adjacencyCountEstimate )
    {
      Aligned = (RBX::Solver::GraphAdjacencyListsDetails::ListInArray::Node *)RBX::Memory::allocateAligned(
                                                                                12 * adjacencyCountEstimate,
                                                                                this->adjacencyLists.nodes.mAlignment);
      if ( Aligned )
      {
        memcpy(Aligned, this->adjacencyLists.nodes.mData, 12 * this->adjacencyLists.nodes.mSize);
        if ( this->adjacencyLists.nodes.mCapacity )
          RBX::Memory::deallocateAligned(this->adjacencyLists.nodes.mData);
        this->adjacencyLists.nodes.mData = Aligned;
        this->adjacencyLists.nodes.mCapacity = adjacencyCountEstimate;
      }
    }
  }
}


// Address: 0x16c4aa0 | Name: _ZN3RBX6Solver26GraphAdjacencyListsDetails11ListInArray12reserveNodesEm
void __fastcall RBX::Solver::GraphAdjacencyListsDetails::ListInArray::reserveNodes(
        RBX::Solver::GraphAdjacencyListsDetails::ListInArray *this,
        size_t nodeCount)
{
  RBX::Solver::GraphAdjacencyListsDetails::ListInArray::Node *Aligned; // r15

  if ( this->nodes.mCapacity < nodeCount )
  {
    if ( 12 * nodeCount )
    {
      Aligned = (RBX::Solver::GraphAdjacencyListsDetails::ListInArray::Node *)RBX::Memory::allocateAligned(
                                                                                12 * nodeCount,
                                                                                this->nodes.mAlignment);
      if ( Aligned )
      {
        memcpy(Aligned, this->nodes.mData, 12 * this->nodes.mSize);
        if ( this->nodes.mCapacity )
          RBX::Memory::deallocateAligned(this->nodes.mData);
        this->nodes.mData = Aligned;
        this->nodes.mCapacity = nodeCount;
      }
    }
  }
}


// Address: 0x16c4b20 | Name: _ZN3RBX6Solver19GraphAdjacencyListsC2EjjNS1_17UseNewConstructorE
void __fastcall RBX::Solver::GraphAdjacencyLists::GraphAdjacencyLists(
        RBX::Solver::GraphAdjacencyLists *this,
        uint32_t nodeCount,
        uint32_t edgeCount,
        RBX::Solver::GraphAdjacencyLists::UseNewConstructor a4)
{
  size_t v5; // r14
  RBX::Solver::GraphAdjacencyListsDetails::ListInArray::Node *Aligned; // r15

  RBX::Solver::GraphAdjacencyListsDetails::ListInArray::ListInArray(&this->adjacencyLists, nodeCount);
  RBX::Solver::GraphAdjacencyListsDetails::ListInArray::ListInArray(&this->adjacencyCounts.weightLists, nodeCount);
  RBX::Solver::GraphAdjacencyListsDetails::ListInArray::addAllNodesTo(&this->adjacencyCounts.weightLists, 0, nodeCount);
  this->adjacencyCounts.maxPositiveWeight = -(nodeCount == 0);
  this->nodeCount = nodeCount;
  this->adjacencyCount = 0;
  v5 = 2 * edgeCount;
  if ( (_DWORD)v5 )
  {
    if ( this->adjacencyLists.nodes.mCapacity < v5 )
    {
      Aligned = (RBX::Solver::GraphAdjacencyListsDetails::ListInArray::Node *)RBX::Memory::allocateAligned(
                                                                                12 * v5,
                                                                                this->adjacencyLists.nodes.mAlignment);
      if ( Aligned )
      {
        memcpy(Aligned, this->adjacencyLists.nodes.mData, 12 * this->adjacencyLists.nodes.mSize);
        if ( this->adjacencyLists.nodes.mCapacity )
          RBX::Memory::deallocateAligned(this->adjacencyLists.nodes.mData);
        this->adjacencyLists.nodes.mData = Aligned;
        this->adjacencyLists.nodes.mCapacity = v5;
      }
    }
  }
}


// Address: 0x16c4d50 | Name: _ZN3RBX6Solver19GraphAdjacencyListsC2ERKS1_
void __fastcall RBX::Solver::GraphAdjacencyLists::GraphAdjacencyLists(
        RBX::Solver::GraphAdjacencyLists *this,
        const RBX::Solver::GraphAdjacencyLists *other)
{
  RBX::Solver::GraphAdjacencyListsDetails::ListInArray::ListInArray(&this->adjacencyLists, &other->adjacencyLists);
  RBX::Solver::GraphAdjacencyListsDetails::ListInArray::ListInArray(
    &this->adjacencyCounts.weightLists,
    &other->adjacencyCounts.weightLists);
  this->adjacencyCounts.maxPositiveWeight = other->adjacencyCounts.maxPositiveWeight;
  this->nodeCount = other->nodeCount;
  this->adjacencyCount = other->adjacencyCount;
}


// Address: 0x16c4e10 | Name: _ZN3RBX6Solver19GraphAdjacencyLists7addEdgeENS1_4NodeES2_
__int64 __fastcall RBX::Solver::GraphAdjacencyLists::addEdge(
        RBX::Solver::GraphAdjacencyLists *this,
        RBX::Solver::GraphAdjacencyLists::Node i,
        RBX::Solver::GraphAdjacencyLists::Node j)
{
  int32_t index; // r14d
  int32_t list; // ebp
  int32_t v6; // ebp
  uint32_t v7; // ebp
  bool v8; // r14
  uint32_t v9; // edx
  bool v10; // al

  index = i.index;
  list = this->adjacencyCounts.weightLists.nodes.mData[i.index].list;
  RBX::Solver::GraphAdjacencyListsDetails::ListInArray::addToList(&this->adjacencyCounts.weightLists, list + 1, i.index);
  if ( list >= this->adjacencyCounts.maxPositiveWeight )
    this->adjacencyCounts.maxPositiveWeight = list + 1;
  v6 = this->adjacencyCounts.weightLists.nodes.mData[j.index].list;
  RBX::Solver::GraphAdjacencyListsDetails::ListInArray::addToList(&this->adjacencyCounts.weightLists, v6 + 1, j.index);
  if ( v6 >= this->adjacencyCounts.maxPositiveWeight )
    this->adjacencyCounts.maxPositiveWeight = v6 + 1;
  if ( i.index < j.index )
    i.index = j.index;
  if ( index <= j.index )
    j.index = index;
  v7 = this->adjacencyCount >> 1;
  v8 = RBX::Solver::GraphAdjacencyListsDetails::ListInArray::addToList(
         &this->adjacencyLists,
         i.index,
         this->adjacencyCount);
  v9 = this->adjacencyCount + 1;
  this->adjacencyCount = v9;
  v10 = RBX::Solver::GraphAdjacencyListsDetails::ListInArray::addToList(&this->adjacencyLists, j.index, v9);
  ++this->adjacencyCount;
  if ( !v10 )
    v7 = -1;
  if ( !v8 )
    return (uint32_t)-1;
  return v7;
}


// Address: 0x16c4ef0 | Name: _ZN3RBX6Solver26GraphAdjacencyListsDetails11ListInArray9addToListEii
bool __fastcall RBX::Solver::GraphAdjacencyListsDetails::ListInArray::addToList(
        RBX::Solver::GraphAdjacencyListsDetails::ListInArray *this,
        int32_t listIndex,
        int32_t nodeIndex)
{
  size_t mSize; // rbx
  unsigned __int64 v7; // r12
  unsigned __int64 v8; // rdx
  RBX::Solver::GraphAdjacencyListsDetails::ListInArray::Node *mData; // rax
  int *p_next; // rcx
  __int64 v11; // rsi
  __int64 list; // rsi
  int32_t *p_prev; // rsi
  __int64 v14; // rdi
  int *v15; // rsi
  __int64 v16; // rdi

  if ( stru_2A36C18.value )
  {
    mSize = this->first.mSize;
    if ( (int)mSize <= listIndex )
    {
      v7 = listIndex + 1;
      if ( this->first.mCapacity < v7 )
      {
        RBX::ArrayDynamic<int>::reserve(&this->first, 2LL * (listIndex + 1));
        mSize = this->first.mSize;
      }
      if ( mSize >= v7
        || this->first.mCapacity >= v7
        || (RBX::ArrayDynamic<int>::reserve(&this->first, v7), this->first.mCapacity >= v7) )
      {
        this->first.mSize = v7;
        if ( mSize >= v7 )
          goto LABEL_14;
      }
      else
      {
        v7 = this->first.mSize;
        if ( mSize >= v7 )
          goto LABEL_14;
      }
      v8 = mSize + 1;
      if ( v7 > mSize + 1 )
        v8 = v7;
      memset(&this->first.mData[mSize], 255, 4 * (v8 - mSize));
    }
  }
LABEL_14:
  if ( this->nodes.mSize <= nodeIndex )
  {
    RBX::Solver::GraphAdjacencyListsDetails::ListInArray::resize(this, nodeIndex + 1);
    if ( this->nodes.mSize != nodeIndex + 1 )
      return 0;
  }
  mData = this->nodes.mData;
  p_next = &mData[nodeIndex].next;
  v11 = p_next[1];
  if ( v11 == -1 )
  {
    list = mData[nodeIndex].list;
    if ( list >= 0 )
      this->first.mData[list] = *p_next;
  }
  else
  {
    mData[v11].next = *p_next;
  }
  p_prev = &mData[nodeIndex].prev;
  v14 = *p_next;
  if ( v14 != -1 )
    mData[v14].prev = *p_prev;
  mData[nodeIndex].list = listIndex;
  *p_prev = -1;
  if ( listIndex < 0 )
  {
    *p_next = -1;
  }
  else
  {
    v15 = this->first.mData;
    v16 = this->first.mData[listIndex];
    *p_next = v16;
    if ( v16 != -1 )
      mData[v16].prev = nodeIndex;
    v15[listIndex] = nodeIndex;
  }
  return 1;
}


// Address: 0x16c5050 | Name: _ZN3RBX6Solver19GraphAdjacencyLists21popEdgeAdjacentToNodeERNS1_4NodeES2_
RBX::Solver::GraphAdjacencyLists::Edge __fastcall RBX::Solver::GraphAdjacencyLists::popEdgeAdjacentToNode(
        RBX::Solver::GraphAdjacencyLists *this,
        RBX::Solver::GraphAdjacencyLists::Node *_j,
        RBX::Solver::GraphAdjacencyLists::Node _i)
{
  int *mData; // rbp
  __int64 v4; // rcx
  RBX::Solver::GraphAdjacencyListsDetails::ListInArray::Node *v7; // rsi
  __int64 next; // rax
  RBX::Solver::GraphAdjacencyListsDetails::ListInArray::Node *v9; // rdi
  __int64 list; // r15
  __int64 prev; // rax
  int v12; // ebp
  __int64 v13; // rax

  mData = this->adjacencyLists.first.mData;
  v4 = this->adjacencyLists.first.mData[_i.index];
  if ( v4 == -1 )
    return (RBX::Solver::GraphAdjacencyLists::Edge)-1;
  v7 = this->adjacencyLists.nodes.mData;
  mData[_i.index] = v7[v4].next;
  next = v7[v4].next;
  if ( next != -1 )
    v7[next].prev = -1;
  v7[v4].next = -1;
  v7[v4].list = -1;
  v9 = &v7[(unsigned int)v4 ^ 1LL];
  list = (unsigned int)v9->list;
  prev = v9->prev;
  if ( prev == -1 )
  {
    if ( (int)list >= 0 )
      mData[(int)list] = v9->next;
  }
  else
  {
    v7[prev].next = v9->next;
  }
  v13 = v9->next;
  if ( v13 != -1 )
    v7[v13].prev = v7[(unsigned int)v4 ^ 1LL].prev;
  v7[(unsigned int)v4 ^ 1LL].list = -1;
  v9->next = -1;
  v7[(unsigned int)v4 ^ 1LL].prev = -1;
  v12 = (int)v4 / 2;
  RBX::Solver::GraphAdjacencyListsDetails::ListInArray::addToList(
    &this->adjacencyCounts.weightLists,
    this->adjacencyCounts.weightLists.nodes.mData[_i.index].list - 1,
    _i.index);
  RBX::Solver::GraphAdjacencyListsDetails::ListInArray::addToList(
    &this->adjacencyCounts.weightLists,
    this->adjacencyCounts.weightLists.nodes.mData[list].list - 1,
    list);
  _j->index = list;
  return (RBX::Solver::GraphAdjacencyLists::Edge)v12;
}


// Address: 0x16c5170 | Name: _ZN3RBX6Solver26GraphAdjacencyListsDetails11ListInArray6removeEj
void __fastcall RBX::Solver::GraphAdjacencyListsDetails::ListInArray::remove(
        RBX::Solver::GraphAdjacencyListsDetails::ListInArray *this,
        uint32_t n)
{
  RBX::Solver::GraphAdjacencyListsDetails::ListInArray::Node *mData; // rax
  __int64 v3; // rcx
  int *p_next; // rdx
  __int64 v5; // rsi
  __int64 list; // rsi
  int32_t *p_prev; // rsi
  __int64 v8; // rdi

  mData = this->nodes.mData;
  v3 = n;
  p_next = &mData[n].next;
  v5 = p_next[1];
  if ( v5 == -1 )
  {
    list = mData[v3].list;
    if ( list >= 0 )
      this->first.mData[list] = *p_next;
  }
  else
  {
    mData[v5].next = *p_next;
  }
  p_prev = &mData[v3].prev;
  v8 = *p_next;
  if ( v8 != -1 )
    mData[v8].prev = *p_prev;
  mData[v3].list = -1;
  *p_next = -1;
  *p_prev = -1;
}


// Address: 0x16c5290 | Name: _ZNK3RBX6Solver19GraphAdjacencyLists12getOtherNodeERKNS1_17AdjacencyIteratorE
RBX::Solver::GraphAdjacencyLists::Node __fastcall RBX::Solver::GraphAdjacencyLists::getOtherNode(
        const RBX::Solver::GraphAdjacencyLists *this,
        const RBX::Solver::GraphAdjacencyLists::AdjacencyIterator *it)
{
  return (RBX::Solver::GraphAdjacencyLists::Node)this->adjacencyLists.nodes.mData[(unsigned int)it->index ^ 1LL].list;
}


// Address: 0x16c52f0 | Name: _ZN3RBX6Solver27GraphElimination_DeprecatedC2Emm
void __fastcall RBX::Solver::GraphElimination_Deprecated::GraphElimination_Deprecated(
        RBX::Solver::GraphElimination_Deprecated *this,
        size_t nodeCount,
        size_t edgeCountEstimate)
{
  RBX::Solver::GraphElimination_Deprecated::Pivot *Aligned; // rax
  RBX::Solver::GraphElimination_Deprecated::Pivot *v5; // r12
  RBX::Solver::GraphElimination_Deprecated::EdgeElimination *v6; // r12
  RBX::Solver::GraphElimination_Deprecated::EdgeReduction *v7; // r12
  char v8; // al

  *(_OWORD *)((char *)&this->pivots.mSize + 1) = 0;
  this->pivots.RBX::ArrayBase<RBX::Solver::GraphElimination_Deprecated::Pivot> = 0;
  this->pivots.mAlignment = 16;
  *(_OWORD *)((char *)&this->edgeEliminations.mSize + 1) = 0;
  this->edgeEliminations.RBX::ArrayBase<RBX::Solver::GraphElimination_Deprecated::EdgeElimination> = 0;
  this->edgeEliminations.mAlignment = 16;
  *(_OWORD *)((char *)&this->edgeReductions.mSize + 1) = 0;
  this->edgeReductions.RBX::ArrayBase<RBX::Solver::GraphElimination_Deprecated::EdgeReduction> = 0;
  this->edgeReductions.mAlignment = 16;
  if ( nodeCount )
  {
    if ( 8 * nodeCount )
    {
      Aligned = (RBX::Solver::GraphElimination_Deprecated::Pivot *)RBX::Memory::allocateAligned(8 * nodeCount, 0x10u);
      v5 = Aligned;
      if ( Aligned )
      {
        memcpy(Aligned, this->pivots.mData, 8 * this->pivots.mSize);
        if ( this->pivots.mCapacity )
          RBX::Memory::deallocateAligned(this->pivots.mData);
        this->pivots.mData = v5;
        this->pivots.mCapacity = nodeCount;
      }
    }
  }
  if ( this->edgeEliminations.mCapacity < edgeCountEstimate )
  {
    if ( 12 * edgeCountEstimate )
    {
      v6 = (RBX::Solver::GraphElimination_Deprecated::EdgeElimination *)RBX::Memory::allocateAligned(
                                                                          12 * edgeCountEstimate,
                                                                          this->edgeEliminations.mAlignment);
      if ( v6 )
      {
        memcpy(v6, this->edgeEliminations.mData, 12 * this->edgeEliminations.mSize);
        if ( this->edgeEliminations.mCapacity )
          RBX::Memory::deallocateAligned(this->edgeEliminations.mData);
        this->edgeEliminations.mData = v6;
        this->edgeEliminations.mCapacity = edgeCountEstimate;
      }
    }
  }
  if ( this->edgeReductions.mCapacity < edgeCountEstimate )
  {
    if ( 12 * edgeCountEstimate )
    {
      v7 = (RBX::Solver::GraphElimination_Deprecated::EdgeReduction *)RBX::Memory::allocateAligned(
                                                                        12 * edgeCountEstimate,
                                                                        this->edgeReductions.mAlignment);
      if ( v7 )
      {
        memcpy(v7, this->edgeReductions.mData, 12 * this->edgeReductions.mSize);
        if ( this->edgeReductions.mCapacity )
          RBX::Memory::deallocateAligned(this->edgeReductions.mData);
        this->edgeReductions.mData = v7;
        this->edgeReductions.mCapacity = edgeCountEstimate;
      }
    }
  }
  v8 = 1;
  if ( this->pivots.mCapacity >= nodeCount && this->edgeEliminations.mCapacity >= edgeCountEstimate )
    v8 = this->edgeReductions.mCapacity < edgeCountEstimate;
  this->failedToAllocate = v8;
}


// Address: 0x16c5490 | Name: _ZN3RBX6Solver27GraphElimination_Deprecated24createOptimalEliminationERS1_RNS0_19GraphAdjacencyListsERKNS_9ArrayBaseIhEE
bool __fastcall RBX::Solver::GraphElimination_Deprecated::createOptimalElimination(
        RBX::Solver::GraphElimination_Deprecated *_elimination,
        RBX::Solver::GraphAdjacencyLists *_graph,
        const RBX::ArrayBase<unsigned char> *_weights)
{
  RBX::Solver::GraphAdjacencyLists *v3; // r15
  std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *p_pair1; // rax
  uint32_t nodeCount; // ecx
  int v6; // r12d
  std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *v7; // rbx
  std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *v8; // rbp
  std::__tree_node_base<void *> *left; // rax
  std::__tree<RBX::Solver::GraphAdjacencyLists::Node>::__iter_pointer begin_node; // r13
  RBX::Solver::GraphAdjacencyListsDetails::ListInArray::Node *v11; // rdx
  unsigned __int8 *v12; // rsi
  float v13; // xmm1_4
  __int64 left_high; // r10
  float v15; // xmm2_4
  unsigned int v16; // ebp
  int32_t v17; // r14d
  unsigned int v18; // r15d
  int32_t next; // r11d
  _QWORD *p_left; // rcx
  std::__tree<RBX::Solver::GraphAdjacencyLists::Node> *v21; // rax
  __int64 v22; // r13
  bool v23; // zf
  int32_t index; // ebp
  std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *v25; // rbx
  std::__tree_end_node<std::__tree_node_base<void *> *>::pointer v26; // rax
  _QWORD *v27; // rcx
  std::__tree_end_node<std::__tree_node_base<void *> *> *parent; // rax
  std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *p_parent; // rcx
  std::__tree_node_base<void *> *v30; // rcx
  std::__tree<RBX::Solver::GraphAdjacencyLists::Node> v32; // [rsp+0h] [rbp-88h] BYREF
  _BOOL4 v33; // [rsp+18h] [rbp-70h]
  RBX::Solver::GraphAdjacencyLists::Node v34; // [rsp+1Ch] [rbp-6Ch]
  uint64_t enterTimestamp; // [rsp+20h] [rbp-68h]
  RBX::Profiler::Token token; // [rsp+28h] [rbp-60h]
  RBX::Solver::GraphElimination_Deprecated *v37; // [rsp+30h] [rbp-58h]
  RBX::Solver::GraphAdjacencyLists *graph; // [rsp+38h] [rbp-50h]
  const RBX::ArrayBase<unsigned char> *v39; // [rsp+40h] [rbp-48h]
  std::__tree<RBX::Solver::GraphAdjacencyLists::Node>::__iter_pointer v40; // [rsp+48h] [rbp-40h]
  int *mData; // [rsp+50h] [rbp-38h]

  v39 = _weights;
  v3 = _graph;
  v37 = _elimination;
  if ( !(_BYTE)byte_2A37040 && __cxa_guard_acquire(&byte_2A37040) )
  {
    qword_2A37038 = RBX::Profiler::getToken("Physics", "CreateElimination", -1);
    __cxa_guard_release(&byte_2A37040);
  }
  token = qword_2A37038;
  enterTimestamp = RBX::Profiler::enterRegion(qword_2A37038);
  p_pair1 = &v32.__pair1_;
  *(_OWORD *)&v32.__pair1_.__value_.__left_ = 0;
  v32.__begin_node_ = &v32.__pair1_.__value_;
  nodeCount = _graph->nodeCount;
  graph = _graph;
  if ( nodeCount )
  {
    v6 = 0;
    do
    {
      p_pair1 = &v32.__pair1_;
      v7 = &v32.__pair1_;
      v8 = &v32.__pair1_;
      if ( !v32.__pair1_.__value_.__left_ )
      {
LABEL_17:
        left = (std::__tree_node_base<void *> *)operator new(0x20u);
        *((_DWORD *)&left->__is_black_ + 1) = v6;
        *(_OWORD *)&left->__left_ = 0;
        left->__parent_ = &v7->__value_;
        v8->__value_.__left_ = left;
        if ( v32.__begin_node_->__left_ )
        {
          v32.__begin_node_ = v32.__begin_node_->__left_;
          left = v8->__value_.__left_;
        }
        std::__tree_balance_after_insert<std::__tree_node_base<void *> *>(v32.__pair1_.__value_.__left_, left);
        ++v32.__pair3_.__value_;
        nodeCount = _graph->nodeCount;
      }
LABEL_20:
      if ( ++v6 >= nodeCount )
        goto LABEL_21;
    }
    while ( !v32.__pair1_.__value_.__left_ );
    v7 = (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)v32.__pair1_.__value_.__left_;
    v8 = &v32.__pair1_;
    while ( 1 )
    {
      LODWORD(p_pair1) = HIDWORD(v7[3].__value_.__left_);
      if ( v6 >= (int)p_pair1 )
      {
        if ( (int)p_pair1 >= v6
          || (v8 = v7 + 1,
              (p_pair1 = (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)v7[1].__value_.__left_) == 0) )
        {
          if ( !v8->__value_.__left_ )
            goto LABEL_17;
          goto LABEL_20;
        }
      }
      else
      {
        p_pair1 = (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)v7->__value_.__left_;
        v8 = v7;
        if ( !v7->__value_.__left_ )
        {
          v8 = v7;
          if ( !v7->__value_.__left_ )
            goto LABEL_17;
          goto LABEL_20;
        }
      }
      v7 = p_pair1;
    }
  }
LABEL_21:
  while ( 1 )
  {
    begin_node = v32.__begin_node_;
    LOBYTE(p_pair1) = 1;
    v33 = (int)p_pair1;
    if ( (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)v32.__begin_node_ == &v32.__pair1_ )
      break;
    mData = v3->adjacencyLists.first.mData;
    v11 = v3->adjacencyLists.nodes.mData;
    v12 = v39->mData;
    v34.index = -1;
    v13 = INFINITY;
    v40 = v32.__begin_node_;
    do
    {
      left_high = HIDWORD(begin_node[3].__left_);
      v15 = 0.0;
      if ( mData[left_high] != -1 )
      {
        v16 = 0;
        v15 = 0.0;
        v17 = mData[left_high];
        do
        {
          v18 = 0;
          next = mData[left_high];
          do
          {
            if ( v18 >= v16 )
              v15 = v15 + (float)(v12[(int)left_high] * v12[v11[v17 ^ 1u].list] * v12[v11[next ^ 1u].list]);
            ++v18;
            next = v11[next].next;
          }
          while ( next != -1 );
          ++v16;
          v17 = v11[v17].next;
        }
        while ( v17 != -1 );
      }
      if ( v13 > v15 )
      {
        v34.index = HIDWORD(begin_node[3].__left_);
        v13 = v15;
        if ( v15 == 0.0 )
          break;
      }
      p_left = &begin_node[1].__left_->__left_;
      if ( p_left )
      {
        do
        {
          v21 = (std::__tree<RBX::Solver::GraphAdjacencyLists::Node> *)p_left;
          p_left = (_QWORD *)*p_left;
        }
        while ( p_left );
      }
      else
      {
        v21 = (std::__tree<RBX::Solver::GraphAdjacencyLists::Node> *)begin_node[2].__left_;
        if ( v21->__begin_node_ != begin_node )
        {
          v22 = (__int64)&begin_node[2];
          do
          {
            v21 = *(std::__tree<RBX::Solver::GraphAdjacencyLists::Node> **)(*(_QWORD *)v22 + 16LL);
            v23 = v21->__begin_node_ == *(std::__tree<RBX::Solver::GraphAdjacencyLists::Node>::__iter_pointer *)v22;
            v22 = *(_QWORD *)v22 + 16LL;
          }
          while ( !v23 );
        }
      }
      begin_node = (std::__tree<RBX::Solver::GraphAdjacencyLists::Node>::__iter_pointer)v21;
    }
    while ( v21 != (std::__tree<RBX::Solver::GraphAdjacencyLists::Node> *)&v32.__pair1_ );
    index = v34.index;
    if ( v34.index == -1 )
      break;
    v3 = graph;
    if ( !v32.__pair1_.__value_.__left_ )
      goto LABEL_47;
    v25 = &v32.__pair1_;
    v26 = v32.__pair1_.__value_.__left_;
    do
    {
      if ( *((_DWORD *)&v26->__is_black_ + 1) >= v34.index )
        v25 = (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)v26;
      v26 = (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)*((_QWORD *)&v26->__left_
                                                                            + (*((_DWORD *)&v26->__is_black_ + 1) < v34.index));
    }
    while ( v26 );
    if ( v25 == &v32.__pair1_ || v34.index < SHIDWORD(v25[3].__value_.__left_) )
LABEL_47:
      v25 = &v32.__pair1_;
    v27 = &v25[1].__value_.__left_->__left_;
    if ( v27 )
    {
      do
      {
        parent = (std::__tree_end_node<std::__tree_node_base<void *> *> *)v27;
        v27 = (_QWORD *)*v27;
      }
      while ( v27 );
    }
    else
    {
      parent = v25[2].__value_.__left_;
      if ( (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)parent->__left_ != v25 )
      {
        p_parent = v25 + 2;
        do
        {
          v30 = p_parent->__value_.__left_;
          parent = v30->__parent_;
          v23 = parent->__left_ == v30;
          p_parent = (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)&v30->__parent_;
        }
        while ( !v23 );
      }
    }
    if ( v40 == (std::__tree<RBX::Solver::GraphAdjacencyLists::Node>::__iter_pointer)v25 )
      v32.__begin_node_ = parent;
    --v32.__pair3_.__value_;
    std::__tree_remove<std::__tree_node_base<void *> *>(
      v32.__pair1_.__value_.__left_,
      (std::__tree_node_base<void *> *)v25);
    operator delete(v25);
    if ( !RBX::Solver::eliminatePivot(v37, (RBX::Solver::GraphAdjacencyLists::Node)index, v3) )
    {
      v33 = 0;
      break;
    }
  }
  std::__tree<RBX::Solver::GraphAdjacencyLists::Node>::destroy(
    &v32,
    (std::__tree<RBX::Solver::GraphAdjacencyLists::Node>::__node_pointer)v32.__pair1_.__value_.__left_);
  RBX::Profiler::leaveRegion(token, enterTimestamp);
  return v33;
}


// Address: 0x16c5910 | Name: _ZN3RBX6SolverL14eliminatePivotERNS0_27GraphElimination_DeprecatedENS0_19GraphAdjacencyLists4NodeERS3_
bool __fastcall RBX::Solver::eliminatePivot(
        RBX::Solver::GraphElimination_Deprecated *_elimination,
        RBX::Solver::GraphAdjacencyLists::Node i,
        RBX::Solver::GraphAdjacencyLists *graph)
{
  int32_t index; // ebx
  size_t mCapacity; // rax
  __int64 v6; // rdx
  size_t v7; // rbp
  RBX::Solver::GraphElimination_Deprecated::Pivot *Aligned; // rax
  RBX::Solver::GraphElimination_Deprecated::Pivot *v9; // r14
  RBX::Solver::GraphElimination_Deprecated::Pivot *mData; // rax
  size_t mSize; // rcx
  RBX::Solver::GraphAdjacencyLists::Edge v12; // eax
  int32_t v13; // ebp
  int *v14; // rcx
  int v15; // r15d
  RBX::Solver::GraphAdjacencyListsDetails::ListInArray::Node *v16; // rax
  RBX::Solver::GraphAdjacencyLists::Node v17; // ebx
  __int64 v18; // rsi
  int32_t list; // edx
  int32_t next; // ecx
  RBX::Solver::GraphAdjacencyLists::Edge v21; // eax
  RBX::Solver::GraphAdjacencyLists::Node _j; // [rsp+8h] [rbp-50h] BYREF
  __int64 v24; // [rsp+10h] [rbp-48h]
  RBX::Solver::GraphAdjacencyLists::Node _i; // [rsp+1Ch] [rbp-3Ch]
  unsigned __int64 v26; // [rsp+20h] [rbp-38h]

  index = i.index;
  mCapacity = _elimination->pivots.mCapacity;
  if ( mCapacity == _elimination->pivots.mSize )
  {
    v6 = 2;
    if ( mCapacity )
      v6 = 2 * mCapacity;
    do
    {
      v7 = v6;
      v6 *= 2;
    }
    while ( v7 < mCapacity + 1 );
    if ( mCapacity < v7 )
    {
      if ( 8 * v7 )
      {
        Aligned = (RBX::Solver::GraphElimination_Deprecated::Pivot *)RBX::Memory::allocateAligned(
                                                                       8 * v7,
                                                                       _elimination->pivots.mAlignment);
        v9 = Aligned;
        if ( Aligned )
        {
          memcpy(Aligned, _elimination->pivots.mData, 8 * _elimination->pivots.mSize);
          if ( _elimination->pivots.mCapacity )
            RBX::Memory::deallocateAligned(_elimination->pivots.mData);
          _elimination->pivots.mData = v9;
          _elimination->pivots.mCapacity = v7;
        }
      }
    }
  }
  mData = _elimination->pivots.mData;
  mSize = _elimination->pivots.mSize;
  v24 = (unsigned int)i.index;
  mData[mSize] = (RBX::Solver::GraphElimination_Deprecated::Pivot)(unsigned int)i.index;
  ++_elimination->pivots.mSize;
  _j.index = -1;
  v12.index = RBX::Solver::GraphAdjacencyLists::popEdgeAdjacentToNode(graph, &_j, i).index;
  if ( v12.index == -1 )
  {
LABEL_37:
    RBX::Solver::GraphAdjacencyListsDetails::ListInArray::addToList(
      &graph->adjacencyCounts.weightLists,
      graph->adjacencyCounts.weightLists.nodes.mData[v24].list - 1,
      index);
    return 1;
  }
  else
  {
    v26 = 3 * v24;
    _i.index = i.index;
    while ( 1 )
    {
      v13 = _j.index;
      RBX::Solver::GraphElimination_Deprecated::eliminateEdge(_elimination, v12, _j);
      if ( !RBX::Solver::GraphElimination_Deprecated::reserveForReducedEdges(
              _elimination,
              graph->adjacencyCounts.weightLists.nodes.mData[v26 / 3].list) )
        return 0;
      v14 = graph->adjacencyLists.first.mData;
      v15 = graph->adjacencyLists.first.mData[v24];
      if ( v15 != -1 )
      {
        v16 = graph->adjacencyLists.nodes.mData;
        while ( 1 )
        {
          v17.index = v16[v15 ^ 1u].list;
          v18 = (unsigned int)v13;
          if ( v13 < v17.index )
            v18 = (unsigned int)v17.index;
          list = v16[v15 ^ 1u].list;
          if ( v13 <= v17.index )
            list = v13;
          next = v14[v18];
          if ( stru_2A36C18.value )
          {
            while ( next != -1 )
            {
              if ( (next & 1) == 0 && v16[next + 1].list == list )
              {
LABEL_32:
                if ( (unsigned int)(next + 3) <= 1 )
                  break;
                v21.index = next / 2;
                goto LABEL_35;
              }
              next = v16[next].next;
            }
          }
          else
          {
            while ( next != -1 )
            {
              if ( (next & 1) == 0 && v16[next ^ 1u].list == list )
                goto LABEL_32;
              next = v16[next].next;
            }
          }
          v21.index = RBX::Solver::GraphAdjacencyLists::addEdge(graph, (RBX::Solver::GraphAdjacencyLists::Node)v13, v17);
          if ( v21.index == -1 )
            return 0;
LABEL_35:
          RBX::Solver::GraphElimination_Deprecated::reduceEdge(
            _elimination,
            v21,
            v17,
            (RBX::Solver::GraphAdjacencyLists::Edge)(v15 / 2));
          v16 = graph->adjacencyLists.nodes.mData;
          v15 = v16[v15].next;
          if ( v15 == -1 )
            break;
          v14 = graph->adjacencyLists.first.mData;
        }
      }
      _j.index = -1;
      index = _i.index;
      v12.index = RBX::Solver::GraphAdjacencyLists::popEdgeAdjacentToNode(graph, &_j, _i).index;
      if ( v12.index == -1 )
        goto LABEL_37;
    }
  }
}


// Address: 0x16c5ba0 | Name: _ZN3RBX6Solver27GraphElimination_Deprecated30createMinimumDegreeEliminationERS1_RNS0_19GraphAdjacencyListsERKNS_9ArrayBaseIhEE
bool __fastcall RBX::Solver::GraphElimination_Deprecated::createMinimumDegreeElimination(
        RBX::Solver::GraphElimination_Deprecated *_elimination,
        RBX::Solver::GraphAdjacencyLists *_graph,
        const RBX::ArrayBase<unsigned char> *_weights)
{
  RBX::Profiler::Token v4; // r15
  uint64_t v5; // r12
  __int64 maxPositiveWeight; // rcx
  bool v7; // bp
  int *mData; // rax
  __int64 v9; // rdx
  RBX::Solver::GraphAdjacencyLists::Node v10; // esi

  if ( !(_BYTE)byte_2A37050 && __cxa_guard_acquire(&byte_2A37050) )
  {
    qword_2A37048 = RBX::Profiler::getToken("Physics", "CreateElimination", -1);
    __cxa_guard_release(&byte_2A37050);
  }
  v4 = qword_2A37048;
  v5 = RBX::Profiler::enterRegion(qword_2A37048);
  while ( 1 )
  {
    maxPositiveWeight = _graph->adjacencyCounts.maxPositiveWeight;
    v7 = 1;
    if ( maxPositiveWeight < 0 )
      break;
    mData = _graph->adjacencyCounts.weightLists.first.mData;
    v9 = -1;
    while ( mData[v9 + 1] == -1 )
    {
      if ( ++v9 >= maxPositiveWeight )
        goto LABEL_12;
    }
    if ( (_DWORD)v9 == -2 )
      break;
    v10.index = mData[v9 + 1];
    if ( v10.index == -1 )
      break;
    if ( !RBX::Solver::eliminatePivot(_elimination, v10, _graph) )
    {
      v7 = 0;
      break;
    }
  }
LABEL_12:
  RBX::Profiler::leaveRegion(v4, v5);
  return v7;
}


// Address: 0x16c5cd0 | Name: _ZN3RBX6Solver26GraphAdjacencyListsDetails11ListInArrayC2Em
void __fastcall RBX::Solver::GraphAdjacencyListsDetails::ListInArray::ListInArray(
        RBX::Solver::GraphAdjacencyListsDetails::ListInArray *this,
        size_t listCount)
{
  *(_OWORD *)((char *)&this->first.mSize + 1) = 0;
  this->first.RBX::ArrayBase<int> = 0;
  this->first.mAlignment = 16;
  this->nodes.RBX::ArrayBase<RBX::Solver::GraphAdjacencyListsDetails::ListInArray::Node> = 0;
  this->nodes.mCapacity = 0;
  this->nodes.mNoInit = 1;
  this->nodes.mAlignment = 16;
  this->nodes.mSize = 0;
  this->first.mSize = 0;
  RBX::ArrayDynamic<int>::reserve(&this->first, listCount);
  if ( listCount )
    memset(this->first.mData, 255, 4 * listCount);
  this->first.mSize = listCount;
}


// Address: 0x16c5e10 | Name: _ZN3RBX6Solver26GraphAdjacencyListsDetails11ListInArrayC2ERKS2_
void __fastcall RBX::Solver::GraphAdjacencyListsDetails::ListInArray::ListInArray(
        RBX::Solver::GraphAdjacencyListsDetails::ListInArray *this,
        const RBX::Solver::GraphAdjacencyListsDetails::ListInArray *other)
{
  int *mData; // rdi
  int *v5; // rsi
  size_t mSize; // rdx
  size_t v7; // rax
  unsigned __int64 v8; // r8
  __int64 v9; // rbx
  size_t mAlignment; // rsi
  size_t v11; // r12
  RBX::Solver::GraphAdjacencyListsDetails::ListInArray::Node *Aligned; // rbx
  size_t v13; // rax
  unsigned __int64 v14; // r8
  __int64 v15; // rbx
  __int64 v16; // r8
  __int64 v17; // rbx
  __int64 v18; // r8
  __int64 v19; // rbx
  size_t v20; // rcx
  __int128 v21; // xmm1
  __int128 v22; // xmm1
  __int128 v23; // xmm1
  __int128 v24; // xmm1
  __int64 v25; // rcx
  __int64 v26; // r8
  __int128 v27; // xmm1
  size_t v28; // rcx
  __int128 v29; // xmm1
  __int128 v30; // xmm1
  __int128 v31; // xmm1
  __int128 v32; // xmm1
  __int64 v33; // rcx
  __int64 v34; // r8
  __int128 v35; // xmm1

  this->first.RBX::ArrayBase<int> = 0;
  this->first.mCapacity = 0;
  this->first.mNoInit = other->first.mNoInit;
  this->first.mAlignment = other->first.mAlignment;
  RBX::ArrayDynamic<int>::reserve(&this->first, other->first.mSize);
  mData = this->first.mData;
  v5 = other->first.mData;
  mSize = other->first.mSize;
  if ( this->first.mNoInit )
  {
    if ( mSize <= 0x10 )
    {
      if ( !mSize )
        goto LABEL_16;
      if ( mSize <= 7 || mData < &v5[mSize] && &mData[mSize] > v5 )
      {
        v7 = 0;
LABEL_8:
        v8 = mSize + ~v7;
        if ( (mSize & 3) != 0 )
        {
          v9 = -(__int64)(mSize & 3);
          do
          {
            mData[v7] = v5[v7];
            ++v7;
            ++v9;
          }
          while ( v9 );
        }
        if ( v8 >= 3 )
        {
          do
          {
            mData[v7] = v5[v7];
            mData[v7 + 1] = v5[v7 + 1];
            mData[v7 + 2] = v5[v7 + 2];
            mData[v7 + 3] = v5[v7 + 3];
            v7 += 4LL;
          }
          while ( mSize != v7 );
        }
        goto LABEL_16;
      }
      v7 = other->first.mSize & 0x18;
      v16 = ((unsigned __int8)(((mSize & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3;
      if ( (mSize & 0xFFFFFFFFFFFFFFF8LL) - 8 >= 0x18 )
      {
        v20 = v16 - ((((mSize & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1);
        v17 = 0;
        do
        {
          v21 = *(_OWORD *)&v5[v17 + 4];
          *(_OWORD *)&mData[v17] = *(_OWORD *)&v5[v17];
          *(_OWORD *)&mData[v17 + 4] = v21;
          v22 = *(_OWORD *)&v5[v17 + 12];
          *(_OWORD *)&mData[v17 + 8] = *(_OWORD *)&v5[v17 + 8];
          *(_OWORD *)&mData[v17 + 12] = v22;
          v23 = *(_OWORD *)&v5[v17 + 20];
          *(_OWORD *)&mData[v17 + 16] = *(_OWORD *)&v5[v17 + 16];
          *(_OWORD *)&mData[v17 + 20] = v23;
          v24 = *(_OWORD *)&v5[v17 + 28];
          *(_OWORD *)&mData[v17 + 24] = *(_OWORD *)&v5[v17 + 24];
          *(_OWORD *)&mData[v17 + 28] = v24;
          v17 += 32;
          v20 += 4LL;
        }
        while ( v20 );
        if ( (((unsigned __int8)(((mSize & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3) == 0 )
        {
LABEL_47:
          if ( mSize == v7 )
            goto LABEL_16;
          goto LABEL_8;
        }
      }
      else
      {
        v17 = 0;
        if ( (((unsigned __int8)(((mSize & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3) == 0 )
          goto LABEL_47;
      }
      v25 = 4 * v17 + 16;
      v26 = -v16;
      do
      {
        v27 = *(_OWORD *)((char *)v5 + v25);
        *(_OWORD *)((char *)mData + v25 - 16) = *(_OWORD *)((char *)v5 + v25 - 16);
        *(_OWORD *)((char *)mData + v25) = v27;
        v25 += 32;
        ++v26;
      }
      while ( v26 );
      goto LABEL_47;
    }
LABEL_15:
    memcpy(mData, v5, 4 * mSize);
    goto LABEL_16;
  }
  if ( mSize > 0x10 )
    goto LABEL_15;
  if ( !mSize )
    goto LABEL_16;
  if ( mSize > 7 && (mData >= &v5[mSize] || &mData[mSize] <= v5) )
  {
    v13 = other->first.mSize & 0x18;
    v18 = ((unsigned __int8)(((mSize & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3;
    if ( (mSize & 0xFFFFFFFFFFFFFFF8LL) - 8 >= 0x18 )
    {
      v28 = v18 - ((((mSize & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1);
      v19 = 0;
      do
      {
        v29 = *(_OWORD *)&v5[v19 + 4];
        *(_OWORD *)&mData[v19] = *(_OWORD *)&v5[v19];
        *(_OWORD *)&mData[v19 + 4] = v29;
        v30 = *(_OWORD *)&v5[v19 + 12];
        *(_OWORD *)&mData[v19 + 8] = *(_OWORD *)&v5[v19 + 8];
        *(_OWORD *)&mData[v19 + 12] = v30;
        v31 = *(_OWORD *)&v5[v19 + 20];
        *(_OWORD *)&mData[v19 + 16] = *(_OWORD *)&v5[v19 + 16];
        *(_OWORD *)&mData[v19 + 20] = v31;
        v32 = *(_OWORD *)&v5[v19 + 28];
        *(_OWORD *)&mData[v19 + 24] = *(_OWORD *)&v5[v19 + 24];
        *(_OWORD *)&mData[v19 + 28] = v32;
        v19 += 32;
        v28 += 4LL;
      }
      while ( v28 );
      if ( (((unsigned __int8)(((mSize & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3) == 0 )
      {
LABEL_54:
        if ( mSize == v13 )
          goto LABEL_16;
        goto LABEL_29;
      }
    }
    else
    {
      v19 = 0;
      if ( (((unsigned __int8)(((mSize & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3) == 0 )
        goto LABEL_54;
    }
    v33 = 4 * v19 + 16;
    v34 = -v18;
    do
    {
      v35 = *(_OWORD *)((char *)v5 + v33);
      *(_OWORD *)((char *)mData + v33 - 16) = *(_OWORD *)((char *)v5 + v33 - 16);
      *(_OWORD *)((char *)mData + v33) = v35;
      v33 += 32;
      ++v34;
    }
    while ( v34 );
    goto LABEL_54;
  }
  v13 = 0;
LABEL_29:
  v14 = mSize + ~v13;
  if ( (mSize & 3) != 0 )
  {
    v15 = -(__int64)(mSize & 3);
    do
    {
      mData[v13] = v5[v13];
      ++v13;
      ++v15;
    }
    while ( v15 );
  }
  if ( v14 >= 3 )
  {
    do
    {
      mData[v13] = v5[v13];
      mData[v13 + 1] = v5[v13 + 1];
      mData[v13 + 2] = v5[v13 + 2];
      mData[v13 + 3] = v5[v13 + 3];
      v13 += 4LL;
    }
    while ( mSize != v13 );
  }
LABEL_16:
  this->first.mSize = other->first.mSize;
  this->nodes.RBX::ArrayBase<RBX::Solver::GraphAdjacencyListsDetails::ListInArray::Node> = 0;
  this->nodes.mCapacity = 0;
  this->nodes.mNoInit = other->nodes.mNoInit;
  mAlignment = other->nodes.mAlignment;
  this->nodes.mAlignment = mAlignment;
  v11 = other->nodes.mSize;
  if ( v11 && 12 * v11 )
  {
    Aligned = (RBX::Solver::GraphAdjacencyListsDetails::ListInArray::Node *)RBX::Memory::allocateAligned(
                                                                              12 * v11,
                                                                              mAlignment);
    if ( Aligned )
    {
      memcpy(Aligned, this->nodes.mData, 12 * this->nodes.mSize);
      if ( this->nodes.mCapacity )
        RBX::Memory::deallocateAligned(this->nodes.mData);
      this->nodes.mData = Aligned;
      this->nodes.mCapacity = v11;
    }
    else
    {
      Aligned = this->nodes.mData;
    }
  }
  else
  {
    Aligned = 0;
  }
  memcpy(Aligned, other->nodes.mData, 12 * other->nodes.mSize);
  this->nodes.mSize = other->nodes.mSize;
}


// Address: 0x16c6240 | Name: _ZN3RBX6Solver26GraphAdjacencyListsDetails11ListInArray13addAllNodesToEim
void __fastcall RBX::Solver::GraphAdjacencyListsDetails::ListInArray::addAllNodesTo(
        RBX::Solver::GraphAdjacencyListsDetails::ListInArray *this,
        int32_t list,
        size_t nodeCount)
{
  size_t mCapacity; // rax
  RBX::Solver::GraphAdjacencyListsDetails::ListInArray::Node *Aligned; // r15
  RBX::Solver::GraphAdjacencyListsDetails::ListInArray::Node *mData; // r8
  __int64 v8; // rcx
  int32_t *p_list; // rsi
  size_t v10; // rcx
  int v11; // edx
  int v12; // eax
  size_t v13; // rax
  int v14; // edx
  __int64 v15; // rax

  if ( !this->first.mSize )
    return;
  if ( this->nodes.mSize < nodeCount )
  {
    mCapacity = this->nodes.mCapacity;
    if ( mCapacity < nodeCount )
    {
      if ( 12 * nodeCount )
      {
        Aligned = (RBX::Solver::GraphAdjacencyListsDetails::ListInArray::Node *)RBX::Memory::allocateAligned(
                                                                                  12 * nodeCount,
                                                                                  this->nodes.mAlignment);
        if ( Aligned )
        {
          memcpy(Aligned, this->nodes.mData, 12 * this->nodes.mSize);
          if ( this->nodes.mCapacity )
            RBX::Memory::deallocateAligned(this->nodes.mData);
          this->nodes.mData = Aligned;
          this->nodes.mCapacity = nodeCount;
          goto LABEL_13;
        }
        mCapacity = this->nodes.mCapacity;
      }
      if ( mCapacity < nodeCount )
      {
LABEL_14:
        this->first.mData[list] = 0;
        goto LABEL_15;
      }
    }
LABEL_13:
    this->nodes.mSize = nodeCount;
    goto LABEL_14;
  }
  this->nodes.mSize = nodeCount;
  this->first.mData[list] = 0;
  if ( !nodeCount )
    return;
LABEL_15:
  mData = this->nodes.mData;
  if ( nodeCount == 1 )
  {
    v8 = 0;
LABEL_24:
    v14 = -1;
    if ( v8 + 1 < nodeCount )
      v14 = v8 + 1;
    v15 = v8;
    mData[v15].list = list;
    mData[v15].next = v14;
    mData[v15].prev = v8 - 1;
    return;
  }
  p_list = &mData[1].list;
  v10 = 1;
  do
  {
    v11 = -1;
    if ( v10 < nodeCount )
      v11 = v10;
    *(p_list - 3) = list;
    *(p_list - 5) = v11;
    *(p_list - 4) = v10 - 2;
    *p_list = list;
    v12 = v10 + 1;
    if ( v10 + 1 >= nodeCount )
      v12 = -1;
    *(p_list - 2) = v12;
    *(p_list - 1) = v10 - 1;
    p_list += 6;
    v13 = (nodeCount & 1) - nodeCount + v10 + 2;
    v10 += 2LL;
  }
  while ( v13 != 1 );
  v8 = v10 - 1;
  if ( (nodeCount & 1) != 0 )
    goto LABEL_24;
}


// Address: 0x16c63c0 | Name: _ZN3RBX6Solver26GraphAdjacencyListsDetails11ListInArray6resizeEm
void __fastcall RBX::Solver::GraphAdjacencyListsDetails::ListInArray::resize(
        RBX::Solver::GraphAdjacencyListsDetails::ListInArray *this,
        size_t size)
{
  size_t mCapacity; // rax
  RBX::Solver::GraphAdjacencyListsDetails::ListInArray::Node *Aligned; // r15
  size_t mSize; // r12
  size_t v5; // rax
  RBX::Solver::GraphAdjacencyListsDetails::ListInArray::Node *v6; // r15
  size_t v7; // rax

  if ( stru_2A36C18.value )
  {
    mCapacity = this->nodes.mCapacity;
    if ( mCapacity < size && mCapacity < 2 * size )
    {
      if ( 24 * size )
      {
        Aligned = (RBX::Solver::GraphAdjacencyListsDetails::ListInArray::Node *)RBX::Memory::allocateAligned(
                                                                                  24 * size,
                                                                                  this->nodes.mAlignment);
        if ( Aligned )
        {
          memcpy(Aligned, this->nodes.mData, 12 * this->nodes.mSize);
          if ( this->nodes.mCapacity )
            RBX::Memory::deallocateAligned(this->nodes.mData);
          this->nodes.mData = Aligned;
          this->nodes.mCapacity = 2 * size;
        }
      }
    }
  }
  mSize = this->nodes.mSize;
  if ( mSize >= size )
    goto LABEL_20;
  v5 = this->nodes.mCapacity;
  if ( v5 >= size )
    goto LABEL_20;
  if ( 12 * size )
  {
    v6 = (RBX::Solver::GraphAdjacencyListsDetails::ListInArray::Node *)RBX::Memory::allocateAligned(
                                                                         12 * size,
                                                                         this->nodes.mAlignment);
    if ( v6 )
    {
      memcpy(v6, this->nodes.mData, 12 * this->nodes.mSize);
      if ( this->nodes.mCapacity )
        RBX::Memory::deallocateAligned(this->nodes.mData);
      this->nodes.mData = v6;
      this->nodes.mCapacity = size;
      goto LABEL_20;
    }
    v5 = this->nodes.mCapacity;
  }
  if ( v5 < size )
  {
    v7 = this->nodes.mSize;
    if ( v7 != size )
      return;
    goto LABEL_21;
  }
LABEL_20:
  this->nodes.mSize = size;
  v7 = size;
LABEL_21:
  if ( mSize < v7 )
    memset(&this->nodes.mData[mSize], 255, 12 * (size - mSize));
}


// Address: 0x16c6890 | Name: _GLOBAL__sub_I_GraphAdjacencyLists.cpp
void __cdecl GLOBAL__sub_I_GraphAdjacencyLists_cpp()
{
  qword_2A37008 = (__int64)boost::system::generic_category();
  qword_2A37010 = (__int64)boost::system::generic_category();
  qword_2A37018 = (__int64)boost::system::system_category();
  stru_2A37020.value = 0;
  stru_2A37020.name = "LDLEliminationPerformanceFixEnabled";
  dword_2A37030 = FLog::RegisterFlag(
                    "LDLEliminationPerformanceFixEnabled",
                    &stru_2A37020,
                    FastVarType::FASTVARTYPE_DYNAMIC);
}


