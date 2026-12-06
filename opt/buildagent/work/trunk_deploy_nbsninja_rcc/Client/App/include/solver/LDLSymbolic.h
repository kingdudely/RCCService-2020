// Address: 0x16ac490 | Name: _ZN3RBX6Solver17ConstraintBundlesD2Ev
void __fastcall RBX::Solver::ConstraintBundles::~ConstraintBundles(RBX::Solver::ConstraintBundles *this)
{
  this->constraintUIDs.data.mSize = 0;
  if ( this->constraintUIDs.data.mCapacity )
  {
    RBX::Memory::deallocateAligned(this->constraintUIDs.data.mData);
    this->constraintUIDs.data.mCapacity = 0;
    this->constraintUIDs.data.mData = 0;
  }
  this->constraintUIDs.partitionSize.mSize = 0;
  if ( this->constraintUIDs.partitionSize.mCapacity )
  {
    RBX::Memory::deallocateAligned(this->constraintUIDs.partitionSize.mData);
    this->constraintUIDs.partitionSize.mCapacity = 0;
    this->constraintUIDs.partitionSize.mData = 0;
  }
  this->constraintUIDs.partitionFirst.mSize = 0;
  if ( this->constraintUIDs.partitionFirst.mCapacity )
  {
    RBX::Memory::deallocateAligned(this->constraintUIDs.partitionFirst.mData);
    this->constraintUIDs.partitionFirst.mCapacity = 0;
    this->constraintUIDs.partitionFirst.mData = 0;
  }
  this->bundleDimensions.mSize = 0;
  if ( this->bundleDimensions.mCapacity )
  {
    RBX::Memory::deallocateAligned(this->bundleDimensions.mData);
    this->bundleDimensions.mCapacity = 0;
    this->bundleDimensions.mData = 0;
  }
  this->bundleBodyPairs.mSize = 0;
  if ( this->bundleBodyPairs.mCapacity )
  {
    RBX::Memory::deallocateAligned(this->bundleBodyPairs.mData);
    this->bundleBodyPairs.mCapacity = 0;
    this->bundleBodyPairs.mData = 0;
  }
}


// Address: 0x16c3cb0 | Name: _ZN3RBX6Solver28GraphElimination_Deprecated2D2Ev
void __fastcall RBX::Solver::GraphElimination_Deprecated2::~GraphElimination_Deprecated2(
        RBX::Solver::GraphElimination_Deprecated2 *this)
{
  this->edgeReductions.mSize = 0;
  if ( this->edgeReductions.mCapacity )
  {
    RBX::Memory::deallocateAligned(this->edgeReductions.mData);
    this->edgeReductions.mCapacity = 0;
    this->edgeReductions.mData = 0;
  }
  this->edgeEliminations.mSize = 0;
  if ( this->edgeEliminations.mCapacity )
  {
    RBX::Memory::deallocateAligned(this->edgeEliminations.mData);
    this->edgeEliminations.mCapacity = 0;
    this->edgeEliminations.mData = 0;
  }
  this->nodeOrdering.mSize = 0;
  if ( this->nodeOrdering.mCapacity )
  {
    RBX::Memory::deallocateAligned(this->nodeOrdering.mData);
    this->nodeOrdering.mCapacity = 0;
    this->nodeOrdering.mData = 0;
  }
  this->pivots.mSize = 0;
  if ( this->pivots.mCapacity )
  {
    RBX::Memory::deallocateAligned(this->pivots.mData);
    this->pivots.mCapacity = 0;
    this->pivots.mData = 0;
  }
}


// Address: 0x16c3d80 | Name: _ZN3RBX6Solver20GraphElimination_NewD2Ev
void __fastcall RBX::Solver::GraphElimination_New::~GraphElimination_New(RBX::Solver::GraphElimination_New *this)
{
  this->edgeReductions.mSize = 0;
  if ( this->edgeReductions.mCapacity )
  {
    RBX::Memory::deallocateAligned(this->edgeReductions.mData);
    this->edgeReductions.mCapacity = 0;
    this->edgeReductions.mData = 0;
  }
  this->edgeEliminations.mSize = 0;
  if ( this->edgeEliminations.mCapacity )
  {
    RBX::Memory::deallocateAligned(this->edgeEliminations.mData);
    this->edgeEliminations.mCapacity = 0;
    this->edgeEliminations.mData = 0;
  }
  this->nodeOrdering.mSize = 0;
  if ( this->nodeOrdering.mCapacity )
  {
    RBX::Memory::deallocateAligned(this->nodeOrdering.mData);
    this->nodeOrdering.mCapacity = 0;
    this->nodeOrdering.mData = 0;
  }
  this->pivots.mSize = 0;
  if ( this->pivots.mCapacity )
  {
    RBX::Memory::deallocateAligned(this->pivots.mData);
    this->pivots.mCapacity = 0;
    this->pivots.mData = 0;
  }
}


// Address: 0x16c3e50 | Name: _ZN3RBX6Solver17BodyIncidenceSetsD2Ev
void __fastcall RBX::Solver::BodyIncidenceSets::~BodyIncidenceSets(RBX::Solver::BodyIncidenceSets *this)
{
  this->incidenceCounts.mSize = 0;
  if ( this->incidenceCounts.mCapacity )
  {
    RBX::Memory::deallocateAligned(this->incidenceCounts.mData);
    this->incidenceCounts.mCapacity = 0;
    this->incidenceCounts.mData = 0;
  }
  this->incidence.storage.mSize = 0;
  if ( this->incidence.storage.mCapacity )
  {
    RBX::Memory::deallocateAligned(this->incidence.storage.mData);
    this->incidence.storage.mCapacity = 0;
    this->incidence.storage.mData = 0;
  }
  this->incidence.next.mSize = 0;
  if ( this->incidence.next.mCapacity )
  {
    RBX::Memory::deallocateAligned(this->incidence.next.mData);
    this->incidence.next.mCapacity = 0;
    this->incidence.next.mData = 0;
  }
  this->incidence.last.mSize = 0;
  if ( this->incidence.last.mCapacity )
  {
    RBX::Memory::deallocateAligned(this->incidence.last.mData);
    this->incidence.last.mCapacity = 0;
    this->incidence.last.mData = 0;
  }
  this->incidence.first.mSize = 0;
  if ( this->incidence.first.mCapacity )
  {
    RBX::Memory::deallocateAligned(this->incidence.first.mData);
    this->incidence.first.mCapacity = 0;
    this->incidence.first.mData = 0;
  }
}


// Address: 0x16c41d0 | Name: _ZN3RBX6Solver28GraphElimination_Deprecated28setPivotENS0_19GraphAdjacencyLists4NodeE
void __fastcall RBX::Solver::GraphElimination_Deprecated2::setPivot(
        RBX::Solver::GraphElimination_Deprecated2 *this,
        RBX::Solver::GraphAdjacencyLists::Node i)
{
  size_t mSize; // rax
  uint32_t edgeEliminationsCounter; // r15d
  __int64 v4; // rdx
  size_t v5; // rbp
  RBX::Solver::GraphElimination_Deprecated2::Pivot *Aligned; // r14
  RBX::Solver::GraphElimination_Deprecated2::Pivot *mData; // rax
  size_t v8; // rcx

  mSize = this->pivots.mSize;
  this->nodeOrdering.mData[i.index] = mSize;
  edgeEliminationsCounter = this->edgeEliminationsCounter;
  if ( this->pivots.mCapacity == mSize )
  {
    v4 = 2;
    if ( mSize )
      v4 = 2 * mSize;
    do
    {
      v5 = v4;
      v4 *= 2;
    }
    while ( v5 < mSize + 1 );
    if ( mSize < v5 )
    {
      if ( 12 * v5 )
      {
        Aligned = (RBX::Solver::GraphElimination_Deprecated2::Pivot *)RBX::Memory::allocateAligned(
                                                                        12 * v5,
                                                                        this->pivots.mAlignment);
        if ( Aligned )
        {
          memcpy(Aligned, this->pivots.mData, 12 * this->pivots.mSize);
          if ( this->pivots.mCapacity )
            RBX::Memory::deallocateAligned(this->pivots.mData);
          this->pivots.mData = Aligned;
          this->pivots.mCapacity = v5;
        }
      }
    }
  }
  mData = this->pivots.mData;
  v8 = this->pivots.mSize;
  mData[v8].i = i;
  mData[v8].firstEdgeElimination = edgeEliminationsCounter;
  mData[v8].eliminatedEdgeCount = 0;
  ++this->pivots.mSize;
}


// Address: 0x16c42b0 | Name: _ZN3RBX6Solver28GraphElimination_Deprecated213eliminateEdgeENS0_19GraphAdjacencyLists4EdgeENS2_4NodeE
void __fastcall RBX::Solver::GraphElimination_Deprecated2::eliminateEdge(
        RBX::Solver::GraphElimination_Deprecated2 *this,
        RBX::Solver::GraphAdjacencyLists::Edge e_ji,
        RBX::Solver::GraphAdjacencyLists::Node j)
{
  uint32_t edgeReductionsCounter; // r12d
  size_t mCapacity; // rax
  __int64 v6; // rdx
  size_t v7; // rbp
  RBX::Solver::GraphElimination_Deprecated2::EdgeElimination *Aligned; // rax
  RBX::Solver::GraphElimination_Deprecated2::EdgeElimination *v9; // r15
  RBX::Solver::GraphElimination_Deprecated2::EdgeElimination *mData; // rax
  size_t mSize; // rcx

  edgeReductionsCounter = this->edgeReductionsCounter;
  mCapacity = this->edgeEliminations.mCapacity;
  if ( mCapacity == this->edgeEliminations.mSize )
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
      if ( 16 * v7 )
      {
        Aligned = (RBX::Solver::GraphElimination_Deprecated2::EdgeElimination *)RBX::Memory::allocateAligned(
                                                                                  16 * v7,
                                                                                  this->edgeEliminations.mAlignment);
        v9 = Aligned;
        if ( Aligned )
        {
          memcpy(Aligned, this->edgeEliminations.mData, 16 * this->edgeEliminations.mSize);
          if ( this->edgeEliminations.mCapacity )
            RBX::Memory::deallocateAligned(this->edgeEliminations.mData);
          this->edgeEliminations.mData = v9;
          this->edgeEliminations.mCapacity = v7;
        }
      }
    }
  }
  mData = this->edgeEliminations.mData;
  mSize = this->edgeEliminations.mSize;
  mData[mSize].j = j;
  mData[mSize].e_ji = e_ji;
  mData[mSize].firstEdgeReduction = edgeReductionsCounter;
  mData[mSize].edgeReductionCount = 0;
  ++this->edgeEliminations.mSize;
  ++this->pivots.mData[this->pivots.mSize - 1].eliminatedEdgeCount;
  ++this->edgeEliminationsCounter;
}


// Address: 0x16c43b0 | Name: _ZN3RBX6Solver28GraphElimination_Deprecated222reserveForReducedEdgesEj
bool __fastcall RBX::Solver::GraphElimination_Deprecated2::reserveForReducedEdges(
        RBX::Solver::GraphElimination_Deprecated2 *this,
        uint32_t count)
{
  size_t v2; // rcx
  size_t mCapacity; // rax
  size_t v4; // r15
  RBX::Solver::GraphElimination_Deprecated2::EdgeReduction *v5; // r14
  size_t v6; // r12
  RBX::Solver::GraphElimination_Deprecated2::EdgeReduction *Aligned; // r14

  if ( !stru_2A37020.value )
  {
    mCapacity = this->edgeReductions.mCapacity;
    v6 = count + this->edgeReductions.mSize;
    if ( mCapacity >= v6 )
      return 1;
    if ( 12 * v6 )
    {
      Aligned = (RBX::Solver::GraphElimination_Deprecated2::EdgeReduction *)RBX::Memory::allocateAligned(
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
  v5 = (RBX::Solver::GraphElimination_Deprecated2::EdgeReduction *)RBX::Memory::allocateAligned(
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


// Address: 0x16c4500 | Name: _ZN3RBX6Solver28GraphElimination_Deprecated210reduceEdgeENS0_19GraphAdjacencyLists4EdgeENS2_4NodeES3_
void __fastcall RBX::Solver::GraphElimination_Deprecated2::reduceEdge(
        RBX::Solver::GraphElimination_Deprecated2 *this,
        RBX::Solver::GraphAdjacencyLists::Edge e_jk,
        RBX::Solver::GraphAdjacencyLists::Node k,
        RBX::Solver::GraphAdjacencyLists::Edge e_ki)
{
  size_t mCapacity; // rax
  __int64 v7; // rdx
  size_t v8; // rbp
  RBX::Solver::GraphElimination_Deprecated2::EdgeReduction *Aligned; // r12
  RBX::Solver::GraphElimination_Deprecated2::EdgeReduction *mData; // rax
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
        Aligned = (RBX::Solver::GraphElimination_Deprecated2::EdgeReduction *)RBX::Memory::allocateAligned(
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
  ++this->edgeReductionsCounter;
}


// Address: 0x16c4600 | Name: _ZN3RBX6Solver20GraphElimination_New8setPivotENS0_19GraphAdjacencyLists4NodeE
void __fastcall RBX::Solver::GraphElimination_New::setPivot(
        RBX::Solver::GraphElimination_New *this,
        RBX::Solver::GraphAdjacencyLists::Node i)
{
  size_t mSize; // rax
  uint32_t v3; // r12d
  uint32_t v4; // r15d
  __int64 v5; // rdx
  size_t v6; // rbp
  RBX::Solver::GraphElimination_New::Pivot *Aligned; // r14
  RBX::Solver::GraphElimination_New::Pivot *mData; // rax
  size_t v9; // rcx

  mSize = this->pivots.mSize;
  this->nodeOrdering.mData[i.index] = mSize;
  v3 = this->edgeEliminations.mSize;
  v4 = this->edgeReductions.mSize;
  if ( this->pivots.mCapacity == mSize )
  {
    v5 = 2;
    if ( mSize )
      v5 = 2 * mSize;
    do
    {
      v6 = v5;
      v5 *= 2;
    }
    while ( v6 < mSize + 1 );
    if ( mSize < v6 )
    {
      if ( 20 * v6 )
      {
        Aligned = (RBX::Solver::GraphElimination_New::Pivot *)RBX::Memory::allocateAligned(
                                                                20 * v6,
                                                                this->pivots.mAlignment);
        if ( Aligned )
        {
          memcpy(Aligned, this->pivots.mData, 20 * this->pivots.mSize);
          if ( this->pivots.mCapacity )
            RBX::Memory::deallocateAligned(this->pivots.mData);
          this->pivots.mData = Aligned;
          this->pivots.mCapacity = v6;
        }
      }
    }
  }
  mData = this->pivots.mData;
  v9 = this->pivots.mSize;
  mData[v9].i = i;
  mData[v9].firstEdgeElimination = v3;
  mData[v9].edgeEliminationCount = 0;
  mData[v9].firstEdgeReduction = v4;
  mData[v9].edgeReductionCount = 0;
  ++this->pivots.mSize;
}


// Address: 0x16c4700 | Name: _ZN3RBX6Solver20GraphElimination_New13eliminateEdgeENS0_19GraphAdjacencyLists4EdgeENS2_4NodeE
void __fastcall RBX::Solver::GraphElimination_New::eliminateEdge(
        RBX::Solver::GraphElimination_New *this,
        RBX::Solver::GraphAdjacencyLists::Edge e_ji,
        RBX::Solver::GraphAdjacencyLists::Node j)
{
  size_t mCapacity; // rax
  __int64 v5; // rdx
  size_t v6; // rbp
  RBX::Solver::GraphElimination_New::EdgeElimination *Aligned; // rax
  RBX::Solver::GraphElimination_New::EdgeElimination *v8; // r15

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
      if ( 8 * v6 )
      {
        Aligned = (RBX::Solver::GraphElimination_New::EdgeElimination *)RBX::Memory::allocateAligned(
                                                                          8 * v6,
                                                                          this->edgeEliminations.mAlignment);
        v8 = Aligned;
        if ( Aligned )
        {
          memcpy(Aligned, this->edgeEliminations.mData, 8 * this->edgeEliminations.mSize);
          if ( this->edgeEliminations.mCapacity )
            RBX::Memory::deallocateAligned(this->edgeEliminations.mData);
          this->edgeEliminations.mData = v8;
          this->edgeEliminations.mCapacity = v6;
        }
      }
    }
  }
  this->edgeEliminations.mData[this->edgeEliminations.mSize++] = (RBX::Solver::GraphElimination_New::EdgeElimination)(((unsigned __int64)(unsigned int)e_ji.index << 32) | (unsigned int)j.index);
  ++this->pivots.mData[this->pivots.mSize - 1].edgeEliminationCount;
}


// Address: 0x16c47d0 | Name: _ZN3RBX6Solver20GraphElimination_New10reduceEdgeENS0_19GraphAdjacencyLists4EdgeENS2_4NodeES3_
void __fastcall RBX::Solver::GraphElimination_New::reduceEdge(
        RBX::Solver::GraphElimination_New *this,
        RBX::Solver::GraphAdjacencyLists::Edge e_jk,
        RBX::Solver::GraphAdjacencyLists::Node k,
        RBX::Solver::GraphAdjacencyLists::Edge e_ki)
{
  RBX::Solver::GraphElimination_New::EdgeElimination *mData; // rax
  size_t mSize; // rdx
  int32_t index; // r12d
  int32_t v8; // ebp
  size_t mCapacity; // rax
  __int64 v10; // rdx
  size_t v11; // r14
  RBX::Solver::GraphElimination_New::EdgeReduction *Aligned; // rax
  RBX::Solver::GraphElimination_New::EdgeReduction *v13; // rax
  size_t v14; // rdx
  int32_t v15; // [rsp+Ch] [rbp-3Ch]
  RBX::Solver::GraphElimination_New::EdgeReduction *v16; // [rsp+10h] [rbp-38h]

  mData = this->edgeEliminations.mData;
  mSize = this->edgeEliminations.mSize;
  index = mData[mSize - 1].j.index;
  v8 = mData[mSize - 1].e_ji.index;
  mCapacity = this->edgeReductions.mCapacity;
  if ( mCapacity == this->edgeReductions.mSize )
  {
    v10 = 2;
    if ( mCapacity )
      v10 = 2 * mCapacity;
    do
    {
      v11 = v10;
      v10 *= 2;
    }
    while ( v11 < mCapacity + 1 );
    if ( mCapacity < v11 )
    {
      if ( 20 * v11 )
      {
        v15 = e_ki.index;
        Aligned = (RBX::Solver::GraphElimination_New::EdgeReduction *)RBX::Memory::allocateAligned(
                                                                        20 * v11,
                                                                        this->edgeReductions.mAlignment);
        e_ki.index = v15;
        if ( Aligned )
        {
          v16 = Aligned;
          memcpy(Aligned, this->edgeReductions.mData, 20 * this->edgeReductions.mSize);
          if ( this->edgeReductions.mCapacity )
            RBX::Memory::deallocateAligned(this->edgeReductions.mData);
          this->edgeReductions.mData = v16;
          this->edgeReductions.mCapacity = v11;
          e_ki.index = v15;
        }
      }
    }
  }
  v13 = this->edgeReductions.mData;
  v14 = this->edgeReductions.mSize;
  v13[v14].j.index = index;
  v13[v14].k = k;
  v13[v14].e_ji.index = v8;
  v13[v14].e_ki = e_ki;
  v13[v14].e_jk = e_jk;
  ++this->edgeReductions.mSize;
  ++this->pivots.mData[this->pivots.mSize - 1].edgeReductionCount;
}


