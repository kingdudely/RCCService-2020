// Address: 0x1683d70 | Name: _ZN3RBX6Solver19GraphAdjacencyListsD2Ev
void __fastcall RBX::Solver::GraphAdjacencyLists::~GraphAdjacencyLists(RBX::Solver::GraphAdjacencyLists *this)
{
  this->adjacencyCounts.weightLists.nodes.mSize = 0;
  if ( this->adjacencyCounts.weightLists.nodes.mCapacity )
  {
    RBX::Memory::deallocateAligned(this->adjacencyCounts.weightLists.nodes.mData);
    this->adjacencyCounts.weightLists.nodes.mCapacity = 0;
    this->adjacencyCounts.weightLists.nodes.mData = 0;
  }
  this->adjacencyCounts.weightLists.first.mSize = 0;
  if ( this->adjacencyCounts.weightLists.first.mCapacity )
  {
    RBX::Memory::deallocateAligned(this->adjacencyCounts.weightLists.first.mData);
    this->adjacencyCounts.weightLists.first.mCapacity = 0;
    this->adjacencyCounts.weightLists.first.mData = 0;
  }
  this->adjacencyLists.nodes.mSize = 0;
  if ( this->adjacencyLists.nodes.mCapacity )
  {
    RBX::Memory::deallocateAligned(this->adjacencyLists.nodes.mData);
    this->adjacencyLists.nodes.mCapacity = 0;
    this->adjacencyLists.nodes.mData = 0;
  }
  this->adjacencyLists.first.mSize = 0;
  if ( this->adjacencyLists.first.mCapacity )
  {
    RBX::Memory::deallocateAligned(this->adjacencyLists.first.mData);
    this->adjacencyLists.first.mCapacity = 0;
    this->adjacencyLists.first.mData = 0;
  }
}


// Address: 0x16c51e0 | Name: _ZNK3RBX6Solver19GraphAdjacencyLists20findEdgeBetweenNodesENS1_4NodeES2_
__int64 __fastcall RBX::Solver::GraphAdjacencyLists::findEdgeBetweenNodes(
        const RBX::Solver::GraphAdjacencyLists *this,
        RBX::Solver::GraphAdjacencyLists::Node i,
        RBX::Solver::GraphAdjacencyLists::Node j)
{
  __int64 index; // rax
  int next; // ecx
  __int64 result; // rax
  RBX::Solver::GraphAdjacencyListsDetails::ListInArray::Node *mData; // r9
  RBX::Solver::GraphAdjacencyListsDetails::ListInArray::Node *v7; // r9

  index = (unsigned int)i.index;
  if ( i.index < j.index )
    index = (unsigned int)j.index;
  if ( i.index <= j.index )
    j.index = i.index;
  next = this->adjacencyLists.first.mData[index];
  result = 0xFFFFFFFFLL;
  if ( stru_2A36C18.value )
  {
    while ( next != -1 )
    {
      if ( (next & 1) != 0 )
      {
        mData = this->adjacencyLists.nodes.mData;
      }
      else
      {
        mData = this->adjacencyLists.nodes.mData;
        if ( mData[next + 1].list == j.index )
          return (unsigned int)(next / 2);
      }
      next = mData[next].next;
    }
  }
  else
  {
    while ( next != -1 )
    {
      if ( (next & 1) != 0 )
      {
        v7 = this->adjacencyLists.nodes.mData;
      }
      else
      {
        v7 = this->adjacencyLists.nodes.mData;
        if ( v7[next ^ 1u].list == j.index )
          return (unsigned int)(next / 2);
      }
      next = v7[next].next;
    }
  }
  return result;
}


// Address: 0x16c52b0 | Name: _ZNK3RBX6Solver19GraphAdjacencyLists32getNodeWithSmallestNumberOfEdgesEv
RBX::Solver::GraphAdjacencyLists::Node __fastcall RBX::Solver::GraphAdjacencyLists::getNodeWithSmallestNumberOfEdges(
        const RBX::Solver::GraphAdjacencyLists *this)
{
  __int64 maxPositiveWeight; // rsi
  RBX::Solver::GraphAdjacencyLists::Node result; // eax
  int *mData; // rcx
  __int64 v4; // rdx

  maxPositiveWeight = this->adjacencyCounts.maxPositiveWeight;
  result.index = -1;
  if ( maxPositiveWeight >= 0 )
  {
    mData = this->adjacencyCounts.weightLists.first.mData;
    v4 = -1;
    while ( mData[v4 + 1] == -1 )
    {
      if ( ++v4 >= maxPositiveWeight )
        return result;
    }
    if ( (_DWORD)v4 != -2 )
      return (RBX::Solver::GraphAdjacencyLists::Node)mData[v4 + 1];
  }
  return result;
}


// Address: 0x16c6520 | Name: _ZN3RBX6Solver27GraphElimination_Deprecated13eliminateEdgeENS0_19GraphAdjacencyLists4EdgeENS2_4NodeE
void __fastcall RBX::Solver::GraphElimination_Deprecated::eliminateEdge(
        RBX::Solver::GraphElimination_Deprecated *this,
        RBX::Solver::GraphAdjacencyLists::Edge e_ji,
        RBX::Solver::GraphAdjacencyLists::Node j)
{
  size_t mCapacity; // rax
  __int64 v5; // rdx
  size_t v6; // rbp
  RBX::Solver::GraphElimination_Deprecated::EdgeElimination *Aligned; // r15
  RBX::Solver::GraphElimination_Deprecated::EdgeElimination *mData; // rax
  size_t mSize; // rcx

  mCapacity = this->edgeEliminations.mCapacity;
  if ( mCapacity == this->edgeEliminations.mSize )
  {
    v5 = 2;
    if ( mCapacity )
      v5 = 2 * mCapacity;
    do
    {
      v6 = v5;
      v5 *= 2;
    }
    while ( v6 < mCapacity + 1 );
    if ( mCapacity < v6 )
    {
      if ( 12 * v6 )
      {
        Aligned = (RBX::Solver::GraphElimination_Deprecated::EdgeElimination *)RBX::Memory::allocateAligned(
                                                                                 12 * v6,
                                                                                 this->edgeEliminations.mAlignment);
        if ( Aligned )
        {
          memcpy(Aligned, this->edgeEliminations.mData, 12 * this->edgeEliminations.mSize);
          if ( this->edgeEliminations.mCapacity )
            RBX::Memory::deallocateAligned(this->edgeEliminations.mData);
          this->edgeEliminations.mData = Aligned;
          this->edgeEliminations.mCapacity = v6;
        }
      }
    }
  }
  mData = this->edgeEliminations.mData;
  mSize = this->edgeEliminations.mSize;
  mData[mSize].j = j;
  mData[mSize].e_ji = e_ji;
  mData[mSize].edgeReductionCount = 0;
  ++this->edgeEliminations.mSize;
  ++this->pivots.mData[this->pivots.mSize - 1].eliminatedEdgeCount;
}


// Address: 0x16c6600 | Name: _ZN3RBX6Solver27GraphElimination_Deprecated22reserveForReducedEdgesEj
bool __fastcall RBX::Solver::GraphElimination_Deprecated::reserveForReducedEdges(
        RBX::Solver::GraphElimination_Deprecated *this,
        uint32_t count)
{
  size_t v2; // rcx
  size_t mCapacity; // rax
  size_t v4; // r15
  RBX::Solver::GraphElimination_Deprecated::EdgeReduction *v5; // r14
  size_t v6; // r12
  RBX::Solver::GraphElimination_Deprecated::EdgeReduction *Aligned; // r14

  if ( !stru_2A37020.value )
  {
    mCapacity = this->edgeReductions.mCapacity;
    v6 = count + this->edgeReductions.mSize;
    if ( mCapacity >= v6 )
      return 1;
    if ( 12 * v6 )
    {
      Aligned = (RBX::Solver::GraphElimination_Deprecated::EdgeReduction *)RBX::Memory::allocateAligned(
                                                                             12 * v6,
                                                                             this->edgeReductions.mAlignment);
      if ( !Aligned )
        return this->edgeReductions.mCapacity >= this->edgeReductions.mSize + count;
      memcpy(Aligned, this->edgeReductions.mData, 12 * this->edgeReductions.mSize);
      if ( this->edgeReductions.mCapacity )
        RBX::Memory::deallocateAligned(this->edgeReductions.mData);
      this->edgeReductions.mData = Aligned;
      this->edgeReductions.mCapacity = v6;
      mCapacity = v6;
    }
    v4 = this->edgeReductions.mSize + count;
    return mCapacity >= v4;
  }
  v2 = this->edgeReductions.mSize + count;
  mCapacity = this->edgeReductions.mCapacity;
  if ( mCapacity >= v2 )
    return 1;
  v4 = 2 * v2;
  if ( mCapacity >= 2 * v2 || !(24 * v2) )
    return mCapacity >= v4;
  v5 = (RBX::Solver::GraphElimination_Deprecated::EdgeReduction *)RBX::Memory::allocateAligned(
                                                                    24 * v2,
                                                                    this->edgeReductions.mAlignment);
  if ( v5 )
  {
    memcpy(v5, this->edgeReductions.mData, 12 * this->edgeReductions.mSize);
    if ( this->edgeReductions.mCapacity )
      RBX::Memory::deallocateAligned(this->edgeReductions.mData);
    this->edgeReductions.mData = v5;
    this->edgeReductions.mCapacity = v4;
    return 1;
  }
  return this->edgeReductions.mCapacity >= v4;
}


// Address: 0x16c6750 | Name: _ZN3RBX6Solver27GraphElimination_Deprecated10reduceEdgeENS0_19GraphAdjacencyLists4EdgeENS2_4NodeES3_
void __fastcall RBX::Solver::GraphElimination_Deprecated::reduceEdge(
        RBX::Solver::GraphElimination_Deprecated *this,
        RBX::Solver::GraphAdjacencyLists::Edge e_jk,
        RBX::Solver::GraphAdjacencyLists::Node k,
        RBX::Solver::GraphAdjacencyLists::Edge e_ki)
{
  size_t mCapacity; // rax
  __int64 v7; // rdx
  size_t v8; // rbp
  RBX::Solver::GraphElimination_Deprecated::EdgeReduction *Aligned; // r12
  RBX::Solver::GraphElimination_Deprecated::EdgeReduction *mData; // rax
  size_t mSize; // rcx

  mCapacity = this->edgeReductions.mCapacity;
  if ( mCapacity == this->edgeReductions.mSize )
  {
    v7 = 2;
    if ( mCapacity )
      v7 = 2 * mCapacity;
    do
    {
      v8 = v7;
      v7 *= 2;
    }
    while ( v8 < mCapacity + 1 );
    if ( mCapacity < v8 )
    {
      if ( 12 * v8 )
      {
        Aligned = (RBX::Solver::GraphElimination_Deprecated::EdgeReduction *)RBX::Memory::allocateAligned(
                                                                               12 * v8,
                                                                               this->edgeReductions.mAlignment);
        if ( Aligned )
        {
          memcpy(Aligned, this->edgeReductions.mData, 12 * this->edgeReductions.mSize);
          if ( this->edgeReductions.mCapacity )
            RBX::Memory::deallocateAligned(this->edgeReductions.mData);
          this->edgeReductions.mData = Aligned;
          this->edgeReductions.mCapacity = v8;
        }
      }
    }
  }
  mData = this->edgeReductions.mData;
  mSize = this->edgeReductions.mSize;
  mData[mSize].e_jk = e_jk;
  mData[mSize].k = k;
  mData[mSize].e_ki = e_ki;
  ++this->edgeReductions.mSize;
  ++this->edgeEliminations.mData[this->edgeEliminations.mSize - 1].edgeReductionCount;
}


