// Address: 0x16c4100 | Name: _ZN3RBX6Solver10ArrayListsINS0_19GraphAdjacencyLists4NodeEED2Ev
void __fastcall RBX::Solver::ArrayLists<RBX::Solver::GraphAdjacencyLists::Node>::~ArrayLists(
        RBX::Solver::ArrayLists<RBX::Solver::GraphAdjacencyLists::Node> *this)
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


