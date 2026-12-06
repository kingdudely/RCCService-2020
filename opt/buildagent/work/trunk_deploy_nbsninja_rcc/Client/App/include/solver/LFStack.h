// Address: 0x16aa6e0 | Name: _ZN3RBX6Solver14LFStackNoGuardIPNS0_14LDLPGSSolverMT17SolveBatchBuffersEEC2Em
void __fastcall RBX::Solver::LFStackNoGuard<RBX::Solver::LDLPGSSolverMT::SolveBatchBuffers *>::LFStackNoGuard(
        RBX::Solver::LFStackNoGuard<RBX::Solver::LDLPGSSolverMT::SolveBatchBuffers *> *this,
        size_t size)
{
  char *Aligned; // rax
  char *v4; // r15
  size_t mCapacity; // rax
  __int64 v6; // r9
  __int64 v7; // rdi
  signed __int64 data; // rax

  *(_OWORD *)((char *)&this->indexStack.indexStack.next.mSize + 1) = 0;
  this->indexStack.indexStack.next.RBX::ArrayBase<int> = 0;
  this->indexStack.indexStack.next.mAlignment = 16;
  this->indexStack.indexStack.head.__a_.data = 0xFFFFFFFFLL;
  if ( size )
  {
    RBX::ArrayDynamic<int>::reserve(&this->indexStack.indexStack.next, size);
    if ( this->indexStack.indexStack.next.mCapacity >= size )
      this->indexStack.indexStack.next.mSize = size;
    memset(this->indexStack.indexStack.next.mData, 255, 4 * size);
  }
  else
  {
    this->indexStack.indexStack.next.mSize = 0;
  }
  this->indexStack.count.__a_ = 0;
  *(_OWORD *)((char *)&this->freeIndexStack.indexStack.next.mSize + 1) = 0;
  this->freeIndexStack.indexStack.next.RBX::ArrayBase<int> = 0;
  this->freeIndexStack.indexStack.next.mAlignment = 16;
  this->freeIndexStack.indexStack.head.__a_.data = 0xFFFFFFFFLL;
  if ( size )
  {
    RBX::ArrayDynamic<int>::reserve(&this->freeIndexStack.indexStack.next, size);
    if ( this->freeIndexStack.indexStack.next.mCapacity >= size )
      this->freeIndexStack.indexStack.next.mSize = size;
    memset(this->freeIndexStack.indexStack.next.mData, 255, 4 * size);
  }
  else
  {
    this->freeIndexStack.indexStack.next.mSize = 0;
  }
  this->freeIndexStack.count.__a_ = 0;
  *(_OWORD *)((char *)&this->data.mSize + 1) = 0;
  this->data.RBX::ArrayBase<char [8]> = 0;
  this->data.mAlignment = 16;
  if ( !size )
    goto LABEL_20;
  if ( !(8 * size) )
  {
    mCapacity = 0;
    goto LABEL_19;
  }
  Aligned = (char *)RBX::Memory::allocateAligned(8 * size, 0x10u);
  v4 = Aligned;
  if ( !Aligned )
  {
    mCapacity = this->data.mCapacity;
LABEL_19:
    if ( mCapacity < size )
      goto LABEL_21;
    goto LABEL_20;
  }
  memcpy(Aligned, this->data.mData, 8 * this->data.mSize);
  if ( this->data.mCapacity )
    RBX::Memory::deallocateAligned(this->data.mData);
  this->data.mData = (char (*)[8])v4;
  this->data.mCapacity = size;
LABEL_20:
  this->data.mSize = size;
LABEL_21:
  if ( (int)size > 0 )
  {
    v6 = 0;
    do
    {
      v7 = (unsigned int)(size + ~(_DWORD)v6);
      do
      {
        data = this->freeIndexStack.indexStack.head.__a_.data;
        this->freeIndexStack.indexStack.next.mData[(int)v7] = data;
      }
      while ( data != _InterlockedCompareExchange64(
                        (volatile signed __int64 *)&this->freeIndexStack.indexStack.head.__a_.data,
                        v7 | (data + 0x100000000LL) & 0xFFFFFFFF00000000LL,
                        data) );
      _InterlockedAdd((volatile signed __int32 *)&this->freeIndexStack.count, 1u);
      ++v6;
    }
    while ( v6 != (unsigned int)size );
  }
}


