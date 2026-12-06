// Address: 0x16a6b50 | Name: _ZN3RBX6Solver14LDLPGSSolverMT15PGSBatchContextD2Ev
void __fastcall RBX::Solver::LDLPGSSolverMT::PGSBatchContext::~PGSBatchContext(
        RBX::Solver::LDLPGSSolverMT::PGSBatchContext *this)
{
  this->effectiveMasses.bufferRef->mSize = 0;
  this->preJacobians.bufferRef->mSize = 0;
  this->jacobians.bufferRef->mSize = 0;
  this->sor.bufferRef->mSize = 0;
  this->vars.bufferRef->mSize = 0;
  this->stiffness.bufferRef->mSize = 0;
  this->compliance.bufferRef->mSize = 0;
  this->pairsUnrolled.bufferRef->mSize = 0;
  this->pairs.bufferRef->mSize = 0;
  this->dimensions.bufferRef->mSize = 0;
}


// Address: 0x16a8980 | Name: _ZN3RBX6Solver14LDLPGSSolverMT15LDLBatchContextD2Ev
void __fastcall RBX::Solver::LDLPGSSolverMT::LDLBatchContext::~LDLBatchContext(
        RBX::Solver::LDLPGSSolverMT::LDLBatchContext *this)
{
  this->residuals.bufferRef->mSize = 0;
  this->deltaImpulses.bufferRef->mSize = 0;
  this->preRegularization.bufferRef->mSize = 0;
  this->impulses.bufferRef->mSize = 0;
  this->preReactions.bufferRef->mSize = 0;
  this->reactions.bufferRef->mSize = 0;
  this->effectiveMassesCollapsed.bufferRef->mSize = 0;
  this->preJacobians.bufferRef->mSize = 0;
  this->compliance.bufferRef->mSize = 0;
  this->regularization.bufferRef->mSize = 0;
  this->diagonals.bufferRef->mSize = 0;
  this->effectiveMasses.bufferRef->mSize = 0;
  this->jacobians.bufferRef->mSize = 0;
  this->pairsUnrolled.bufferRef->mSize = 0;
  this->pairs.bufferRef->mSize = 0;
  this->dimensions.bufferRef->mSize = 0;
  this->componentContexts.bufferRef->mSize = 0;
  this->components.bufferRef->mSize = 0;
}


// Address: 0x16aa920 | Name: _ZN3RBX6Solver15DenseObjectPoolINS0_19ConstraintCollisionEEC2Em
void __fastcall RBX::Solver::DenseObjectPool<RBX::Solver::ConstraintCollision>::DenseObjectPool(
        RBX::Solver::DenseObjectPool<RBX::Solver::ConstraintCollision> *this,
        size_t bucketSize)
{
  this->bucketSize = bucketSize;
  *(_OWORD *)((char *)&this->freePool.mSize + 1) = 0;
  this->freePool.RBX::ArrayBase<void *> = 0;
  this->freePool.mAlignment = 16;
  *(_OWORD *)((char *)&this->buckets.mSize + 1) = 0;
  this->buckets.RBX::ArrayBase<char (*)[104]> = 0;
  this->buckets.mAlignment = 16;
  RBX::Solver::DenseObjectPool<RBX::Solver::ConstraintCollision>::allocateBucket(this);
}


// Address: 0x16aac50 | Name: _ZN3RBX6Solver15DenseObjectPoolINS0_19ConstraintCollisionEED2Ev
void __fastcall RBX::Solver::DenseObjectPool<RBX::Solver::ConstraintCollision>::~DenseObjectPool(
        RBX::Solver::DenseObjectPool<RBX::Solver::ConstraintCollision> *this)
{
  size_t mSize; // r12
  char (**mData)[104]; // r15
  __int64 v3; // r12
  unsigned __int64 v4; // rbx

  mSize = this->buckets.mSize;
  if ( mSize )
  {
    mData = this->buckets.mData;
    v3 = 8 * mSize;
    v4 = 0;
    do
    {
      RBX::Memory::deallocateAligned(mData[v4 / 8]);
      v4 += 8LL;
    }
    while ( v3 != v4 );
  }
  this->buckets.mSize = 0;
  if ( this->buckets.mCapacity )
  {
    RBX::Memory::deallocateAligned(this->buckets.mData);
    this->buckets.mCapacity = 0;
    this->buckets.mData = 0;
  }
  this->freePool.mSize = 0;
  if ( this->freePool.mCapacity )
  {
    RBX::Memory::deallocateAligned(this->freePool.mData);
    this->freePool.mCapacity = 0;
    this->freePool.mData = 0;
  }
}


// Address: 0x16abe90 | Name: _ZN3RBX6Solver15ThreadSafeStackINSt3__110shared_ptrINS0_12LDLComponentEEEE3popERS5_
bool __fastcall RBX::Solver::ThreadSafeStack<std::shared_ptr<RBX::Solver::LDLComponent>>::pop(
        RBX::Solver::ThreadSafeStack<std::shared_ptr<RBX::Solver::LDLComponent> > *this,
        std::shared_ptr<RBX::Solver::LDLComponent> *t)
{
  size_t mSize; // rax
  std::shared_ptr<RBX::Solver::LDLComponent> *mData; // rdx
  __int64 v4; // rax
  std::shared_ptr<RBX::Solver::LDLComponent>::element_type *ptr; // rcx
  volatile signed __int64 *cntrl; // rax
  volatile signed __int64 *v7; // rbx
  size_t v8; // rax
  bool mNoInit; // cl
  bool v10; // bp
  volatile signed __int64 *v11; // rbx

  std::mutex::lock(&this->mx);
  mSize = this->data.mSize;
  if ( !mSize )
  {
    v10 = 0;
    goto LABEL_15;
  }
  mData = this->data.mData;
  v4 = mSize;
  ptr = mData[v4 - 1].__ptr_;
  cntrl = (volatile signed __int64 *)mData[v4 - 1].__cntrl_;
  if ( cntrl )
    _InterlockedAdd64(cntrl + 1, 1u);
  t->__ptr_ = ptr;
  v7 = (volatile signed __int64 *)t->__cntrl_;
  t->__cntrl_ = (std::__shared_weak_count *)cntrl;
  if ( v7 && !_InterlockedExchangeAdd64(v7 + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(volatile signed __int64 *))(*v7 + 16))(v7);
    std::__shared_weak_count::__release_weak((std::__shared_weak_count *)v7);
  }
  v8 = this->data.mSize - 1;
  this->data.mSize = v8;
  mNoInit = this->data.mNoInit;
  v10 = 1;
  if ( stru_2BA44A8.value )
  {
    if ( mNoInit )
      goto LABEL_15;
  }
  else if ( !mNoInit )
  {
    goto LABEL_15;
  }
  v11 = (volatile signed __int64 *)this->data.mData[v8].__cntrl_;
  if ( v11 && !_InterlockedExchangeAdd64(v11 + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(volatile signed __int64 *))(*v11 + 16))(v11);
    std::__shared_weak_count::__release_weak((std::__shared_weak_count *)v11);
  }
LABEL_15:
  std::mutex::unlock(&this->mx);
  return v10;
}


// Address: 0x16ac5a0 | Name: _ZN3RBX6Solver15ThreadSafeStackINSt3__110shared_ptrINS0_12LDLComponentEEEE9push_backERKS5_
void __fastcall RBX::Solver::ThreadSafeStack<std::shared_ptr<RBX::Solver::LDLComponent>>::push_back(
        RBX::Solver::ThreadSafeStack<std::shared_ptr<RBX::Solver::LDLComponent> > *this,
        const std::shared_ptr<RBX::Solver::LDLComponent> *t)
{
  size_t mSize; // rax
  size_t mCapacity; // rcx
  bool v5; // zf
  size_t v6; // rax
  __int64 v7; // rdx
  __int64 v8; // rcx
  size_t v9; // rsi
  std::shared_ptr<RBX::Solver::LDLComponent> *mData; // rdx
  __int64 v11; // rsi
  std::__shared_weak_count *cntrl; // rcx

  std::mutex::lock(&this->mx);
  mSize = this->data.mSize;
  mCapacity = this->data.mCapacity;
  if ( mCapacity == mSize )
  {
    v5 = mCapacity == 0;
    v6 = mCapacity + 1;
    v7 = 2 * mCapacity;
    v8 = 2;
    if ( !v5 )
      v8 = v7;
    do
    {
      v9 = v8;
      v8 *= 2;
    }
    while ( v9 < v6 );
    RBX::ArrayDynamic<std::shared_ptr<RBX::Solver::LDLComponent>>::reserve(&this->data, v9);
    mSize = this->data.mSize;
  }
  mData = this->data.mData;
  v11 = mSize;
  mData[v11].__ptr_ = t->__ptr_;
  cntrl = t->__cntrl_;
  mData[v11].__cntrl_ = cntrl;
  if ( cntrl )
  {
    _InterlockedAdd64((volatile signed __int64 *)cntrl + 1, 1u);
    mSize = this->data.mSize;
  }
  this->data.mSize = mSize + 1;
  std::mutex::unlock(&this->mx);
}


// Address: 0x16ac760 | Name: _ZN3RBX6Solver13ArrayInBufferIhE9push_backERKh
void __fastcall RBX::Solver::ArrayInBuffer<unsigned char>::push_back(
        RBX::Solver::ArrayInBuffer<unsigned char> *this,
        const unsigned __int8 *_a)
{
  RBX::ArrayDynamic<unsigned char> *bufferRef; // r12
  size_t mSize; // rcx
  size_t mCapacity; // rax
  __int64 v6; // rdx
  size_t v7; // rbx
  unsigned __int8 *Aligned; // rax
  unsigned __int8 *v9; // r15
  unsigned __int8 *mData; // rsi
  size_t v11; // rdx
  __int64 v12; // rax
  __int64 v13; // rdi
  __int64 v14; // rax
  __int64 v15; // rdi

  bufferRef = this->bufferRef;
  mSize = this->bufferRef->mSize;
  mCapacity = this->bufferRef->mCapacity;
  if ( mCapacity == mSize )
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
    if ( mCapacity >= v7 )
      goto LABEL_21;
    Aligned = (unsigned __int8 *)RBX::Memory::allocateAligned(v7, bufferRef->mAlignment);
    v9 = Aligned;
    if ( !Aligned )
      goto LABEL_21;
    mData = bufferRef->mData;
    v11 = bufferRef->mSize;
    if ( bufferRef->mNoInit )
    {
      if ( v11 <= 0x10 )
      {
        if ( v11 )
        {
          v12 = 0;
          if ( (v11 & 3) != 0 )
          {
            v13 = -(bufferRef->mSize & 3);
            do
            {
              v9[v12] = mData[v12];
              ++v12;
              ++v13;
            }
            while ( v13 );
          }
          if ( v11 - 1 >= 3 )
          {
            do
            {
              v9[v12] = mData[v12];
              v9[v12 + 1] = mData[v12 + 1];
              v9[v12 + 2] = mData[v12 + 2];
              v9[v12 + 3] = mData[v12 + 3];
              v12 += 4;
            }
            while ( v11 != v12 );
          }
        }
        goto LABEL_18;
      }
    }
    else if ( v11 <= 0x10 )
    {
      if ( v11 )
      {
        v14 = 0;
        if ( (v11 & 3) != 0 )
        {
          v15 = -(bufferRef->mSize & 3);
          do
          {
            v9[v14] = mData[v14];
            ++v14;
            ++v15;
          }
          while ( v15 );
        }
        if ( v11 - 1 >= 3 )
        {
          do
          {
            v9[v14] = mData[v14];
            v9[v14 + 1] = mData[v14 + 1];
            v9[v14 + 2] = mData[v14 + 2];
            v9[v14 + 3] = mData[v14 + 3];
            v14 += 4;
          }
          while ( v11 != v14 );
        }
      }
      goto LABEL_18;
    }
    memcpy(Aligned, mData, v11);
LABEL_18:
    if ( bufferRef->mCapacity )
      RBX::Memory::deallocateAligned(bufferRef->mData);
    bufferRef->mData = v9;
    bufferRef->mCapacity = v7;
LABEL_21:
    mSize = bufferRef->mSize;
  }
  bufferRef->mData[mSize] = *_a;
  ++bufferRef->mSize;
}


// Address: 0x16ade00 | Name: _ZN3RBX6Solver15DenseObjectPoolINS0_19ConstraintCollisionEE14allocateBucketEv
void __fastcall RBX::Solver::DenseObjectPool<RBX::Solver::ConstraintCollision>::allocateBucket(
        RBX::Solver::DenseObjectPool<RBX::Solver::ConstraintCollision> *this)
{
  size_t v2; // rdi
  char *Aligned; // r14
  size_t mSize; // rax
  size_t mCapacity; // rcx
  bool v6; // zf
  size_t v7; // rax
  __int64 v8; // rdx
  __int64 v9; // rcx
  size_t v10; // rsi
  char *v11; // r15
  size_t bucketSize; // rax
  size_t v13; // rcx
  size_t v14; // rbx
  __int64 v15; // rax
  size_t v16; // rcx
  size_t v17; // rsi

  v2 = 104 * this->bucketSize;
  if ( v2 )
    Aligned = (char *)RBX::Memory::allocateAligned(v2, 0x40u);
  else
    Aligned = 0;
  mSize = this->buckets.mSize;
  mCapacity = this->buckets.mCapacity;
  if ( mCapacity == mSize )
  {
    v6 = mCapacity == 0;
    v7 = mCapacity + 1;
    v8 = 2 * mCapacity;
    v9 = 2;
    if ( !v6 )
      v9 = v8;
    do
    {
      v10 = v9;
      v9 *= 2;
    }
    while ( v10 < v7 );
    RBX::ArrayDynamic<char (*)[104]>::reserve(&this->buckets, v10);
    mSize = this->buckets.mSize;
  }
  this->buckets.mData[mSize] = (char (*)[104])Aligned;
  this->buckets.mSize = mSize + 1;
  v11 = (char *)this->buckets.mData[mSize];
  RBX::ArrayDynamic<void *>::reserve(&this->freePool, this->freePool.mCapacity + this->bucketSize);
  bucketSize = this->bucketSize;
  if ( this->bucketSize )
  {
    v13 = this->freePool.mSize;
    v14 = 0;
    do
    {
      if ( this->freePool.mCapacity == v13 )
      {
        v15 = 2 * v13;
        v6 = v13 == 0;
        v16 = v13 + 1;
        if ( v6 )
          v15 = 2;
        do
        {
          v17 = v15;
          v15 *= 2;
        }
        while ( v17 < v16 );
        RBX::ArrayDynamic<void *>::reserve(&this->freePool, v17);
        bucketSize = this->bucketSize;
        v13 = this->freePool.mSize;
      }
      this->freePool.mData[v13++] = &v11[104 * v14];
      this->freePool.mSize = v13;
      ++v14;
    }
    while ( v14 < bucketSize );
  }
}


