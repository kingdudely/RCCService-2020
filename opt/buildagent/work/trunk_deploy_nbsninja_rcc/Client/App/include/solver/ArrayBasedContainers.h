// Address: 0x1683570 | Name: _ZN3RBX6Solver10ArrayListsIjEC2EmmNS_11ArrayNoInitE
void __fastcall RBX::Solver::ArrayLists<unsigned int>::ArrayLists(
        RBX::Solver::ArrayLists<unsigned int> *this,
        size_t listCount,
        size_t nodeCount,
        RBX::ArrayNoInit a4)
{
  RBX::Solver::ArrayIndexLists::ArrayIndexLists(this, listCount, nodeCount);
  this->storage.RBX::ArrayBase<unsigned int> = 0;
  this->storage.mCapacity = 0;
  this->storage.mNoInit = 1;
  this->storage.mAlignment = 16;
  this->storage.mSize = 0;
  RBX::ArrayDynamic<unsigned int>::reserve(&this->storage, nodeCount);
}


// Address: 0x1683e40 | Name: _ZN3RBX6Solver10ArrayListsIjED2Ev
void __fastcall RBX::Solver::ArrayLists<unsigned int>::~ArrayLists(RBX::Solver::ArrayLists<unsigned int> *this)
{
  this->storage.mSize = 0;
  if ( this->storage.mCapacity )
  {
    RBX::Memory::deallocateAligned(this->storage.mData);
    this->storage.mCapacity = 0;
    this->storage.mData = 0;
  }
  this->next.mSize = 0;
  if ( this->next.mCapacity )
  {
    RBX::Memory::deallocateAligned(this->next.mData);
    this->next.mCapacity = 0;
    this->next.mData = 0;
  }
  this->last.mSize = 0;
  if ( this->last.mCapacity )
  {
    RBX::Memory::deallocateAligned(this->last.mData);
    this->last.mCapacity = 0;
    this->last.mData = 0;
  }
  this->first.mSize = 0;
  if ( this->first.mCapacity )
  {
    RBX::Memory::deallocateAligned(this->first.mData);
    this->first.mCapacity = 0;
    this->first.mData = 0;
  }
}


// Address: 0x1684f40 | Name: _ZN3RBX6Solver15ArrayIndexListsC2Emm
void __fastcall RBX::Solver::ArrayIndexLists::ArrayIndexLists(
        RBX::Solver::ArrayIndexLists *this,
        size_t listCount,
        size_t nodeCount)
{
  RBX::ArrayDynamic<int> *p_last; // r14

  this->first.RBX::ArrayBase<int> = 0;
  this->first.mCapacity = 0;
  this->first.mNoInit = 1;
  this->first.mAlignment = 16;
  this->first.mSize = 0;
  p_last = &this->last;
  this->last.RBX::ArrayBase<int> = 0;
  this->last.mCapacity = 0;
  this->last.mNoInit = 1;
  this->last.mAlignment = 16;
  this->last.mSize = 0;
  this->next.RBX::ArrayBase<int> = 0;
  this->next.mCapacity = 0;
  this->next.mNoInit = 1;
  this->next.mAlignment = 16;
  this->next.mSize = 0;
  RBX::ArrayDynamic<int>::reserve(&this->next, nodeCount);
  if ( nodeCount )
    memset(this->next.mData, 255, 4 * nodeCount);
  this->next.mSize = nodeCount;
  this->first.mSize = 0;
  RBX::ArrayDynamic<int>::reserve(&this->first, listCount);
  if ( listCount )
    memset(this->first.mData, 255, 4 * listCount);
  this->first.mSize = listCount;
  this->last.mSize = 0;
  RBX::ArrayDynamic<int>::reserve(p_last, listCount);
  if ( listCount )
    memset(p_last->mData, 255, 4 * listCount);
  this->last.mSize = listCount;
}


// Address: 0x16ac1f0 | Name: _ZN3RBX6Solver12ArrayHashMapImjEC2EmmNS_11ArrayNoInitE
void __fastcall RBX::Solver::ArrayHashMap<unsigned long,unsigned int>::ArrayHashMap(
        RBX::Solver::ArrayHashMap<unsigned long,unsigned int> *this,
        size_t bucketCount,
        size_t capacity,
        RBX::ArrayNoInit a4)
{
  RBX::Solver::ArrayIndexLists::ArrayIndexLists(&this->list, bucketCount, capacity);
  this->keys.RBX::ArrayBase<unsigned long> = 0;
  this->keys.mCapacity = 0;
  this->keys.mNoInit = 1;
  this->keys.mAlignment = 16;
  this->keys.mSize = 0;
  this->values.RBX::ArrayBase<unsigned int> = 0;
  this->values.mCapacity = 0;
  this->values.mNoInit = 1;
  this->values.mAlignment = 16;
  this->values.mSize = 0;
  RBX::ArrayDynamic<unsigned long>::reserve(&this->keys, capacity);
  RBX::ArrayDynamic<unsigned int>::reserve(&this->values, capacity);
}


// Address: 0x16ac390 | Name: _ZN3RBX6Solver12ArrayHashMapImjE6insertERKmRKj
void __fastcall RBX::Solver::ArrayHashMap<unsigned long,unsigned int>::insert(
        RBX::Solver::ArrayHashMap<unsigned long,unsigned int> *this,
        const unsigned __int64 *key,
        const unsigned int *value)
{
  unsigned __int64 v6; // rdx
  size_t mSize; // rax
  int *v8; // rcx
  RBX::ArrayDynamic<unsigned int> *p_values; // rdi
  __int64 v10; // rdx
  bool v11; // zf
  size_t v12; // rax
  __int64 v13; // rcx
  size_t v14; // rsi
  size_t v15; // rax
  size_t mCapacity; // rcx
  size_t v17; // rax
  __int64 v18; // rdx
  __int64 v19; // rcx
  size_t v20; // rsi

  v6 = *key % LODWORD(this->list.first.mSize);
  mSize = this->values.mSize;
  v8 = &this->list.first.mData[v6];
  if ( *v8 == -1 )
  {
    *v8 = mSize;
    v8 = &this->list.last.mData[v6];
  }
  else
  {
    this->list.next.mData[(int)mSize] = *v8;
  }
  *v8 = mSize;
  if ( this->values.mCapacity == mSize )
  {
    p_values = &this->values;
    v10 = 2 * mSize;
    v11 = mSize == 0;
    v12 = mSize + 1;
    v13 = 2;
    if ( !v11 )
      v13 = v10;
    do
    {
      v14 = v13;
      v13 *= 2;
    }
    while ( v14 < v12 );
    RBX::ArrayDynamic<unsigned int>::reserve(p_values, v14);
    mSize = this->values.mSize;
  }
  this->values.mData[mSize] = *value;
  this->values.mSize = mSize + 1;
  v15 = this->keys.mSize;
  mCapacity = this->keys.mCapacity;
  if ( mCapacity == v15 )
  {
    v11 = mCapacity == 0;
    v17 = mCapacity + 1;
    v18 = 2 * mCapacity;
    v19 = 2;
    if ( !v11 )
      v19 = v18;
    do
    {
      v20 = v19;
      v19 *= 2;
    }
    while ( v20 < v17 );
    RBX::ArrayDynamic<unsigned long>::reserve(&this->keys, v20);
    v15 = this->keys.mSize;
  }
  this->keys.mData[v15] = *key;
  ++this->keys.mSize;
}


// Address: 0x16ac650 | Name: _ZN3RBX6Solver12ArrayHashMapImjED2Ev
void __fastcall RBX::Solver::ArrayHashMap<unsigned long,unsigned int>::~ArrayHashMap(
        RBX::Solver::ArrayHashMap<unsigned long,unsigned int> *this)
{
  this->values.mSize = 0;
  if ( this->values.mCapacity )
  {
    RBX::Memory::deallocateAligned(this->values.mData);
    this->values.mCapacity = 0;
    this->values.mData = 0;
  }
  this->keys.mSize = 0;
  if ( this->keys.mCapacity )
  {
    RBX::Memory::deallocateAligned(this->keys.mData);
    this->keys.mCapacity = 0;
    this->keys.mData = 0;
  }
  this->list.next.mSize = 0;
  if ( this->list.next.mCapacity )
  {
    RBX::Memory::deallocateAligned(this->list.next.mData);
    this->list.next.mCapacity = 0;
    this->list.next.mData = 0;
  }
  this->list.last.mSize = 0;
  if ( this->list.last.mCapacity )
  {
    RBX::Memory::deallocateAligned(this->list.last.mData);
    this->list.last.mCapacity = 0;
    this->list.last.mData = 0;
  }
  this->list.first.mSize = 0;
  if ( this->list.first.mCapacity )
  {
    RBX::Memory::deallocateAligned(this->list.first.mData);
    this->list.first.mCapacity = 0;
    this->list.first.mData = 0;
  }
}


// Address: 0x16c4070 | Name: _ZN3RBX6Solver10ArrayListsINS0_19GraphAdjacencyLists4NodeEEC2Emm
void __fastcall RBX::Solver::ArrayLists<RBX::Solver::GraphAdjacencyLists::Node>::ArrayLists(
        RBX::Solver::ArrayLists<RBX::Solver::GraphAdjacencyLists::Node> *this,
        size_t listCount,
        size_t nodeCount)
{
  RBX::Solver::GraphAdjacencyLists::Node *Aligned; // rax
  RBX::Solver::GraphAdjacencyLists::Node *v5; // r15

  RBX::Solver::ArrayIndexLists::ArrayIndexLists(this, listCount, nodeCount);
  *(_OWORD *)((char *)&this->storage.mSize + 1) = 0;
  this->storage.RBX::ArrayBase<RBX::Solver::GraphAdjacencyLists::Node> = 0;
  this->storage.mAlignment = 16;
  if ( nodeCount )
  {
    if ( 4 * nodeCount )
    {
      Aligned = (RBX::Solver::GraphAdjacencyLists::Node *)RBX::Memory::allocateAligned(4 * nodeCount, 0x10u);
      v5 = Aligned;
      if ( Aligned )
      {
        memcpy(Aligned, this->storage.mData, 4 * this->storage.mSize);
        if ( this->storage.mCapacity )
          RBX::Memory::deallocateAligned(this->storage.mData);
        this->storage.mData = v5;
        this->storage.mCapacity = nodeCount;
      }
    }
  }
}


