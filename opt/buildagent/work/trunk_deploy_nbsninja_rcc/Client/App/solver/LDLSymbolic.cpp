// Address: 0x16b78d0 | Name: _ZN3RBX6Solver17ConstraintBundlesC2ERKNS_9ArrayBaseIjEERKNS2_ImEERKNS2_INS0_15BodyPairIndicesEEERKNS2_IhEE
void __fastcall RBX::Solver::ConstraintBundles::ConstraintBundles(
        RBX::Solver::ConstraintBundles *this,
        const RBX::ArrayBase<unsigned int> *_constraints,
        const RBX::ArrayBase<unsigned long> *_constraintUIDs,
        const RBX::ArrayBase<RBX::Solver::BodyPairIndices> *_constraintBodyPairs,
        const RBX::ArrayBase<unsigned char> *_constraintDimensions)
{
  size_t mSize; // r14
  unsigned int *Aligned; // rax
  unsigned int *v9; // r13
  size_t v10; // r8
  unsigned int *v11; // rbp
  unsigned int *mData; // rsi
  size_t v13; // rax
  unsigned __int64 v14; // rcx
  __int64 v15; // rdx
  const RBX::ArrayBase<unsigned int> *v16; // r12
  size_t v17; // r14
  RBX::Solver::BodyPairIndices *v18; // rax
  RBX::Solver::BodyPairIndices *v19; // r15
  size_t v20; // r14
  int first; // r15d
  int second; // esi
  __int64 v23; // r12
  RBX::Solver::BodyPairIndices v24; // r14
  size_t mCapacity; // rax
  __int64 v26; // rdx
  size_t v27; // rbp
  RBX::Solver::BodyPairIndices *v28; // rax
  RBX::Solver::BodyPairIndices *v29; // r15
  size_t v30; // rax
  size_t v31; // rcx
  bool v32; // zf
  size_t v33; // rax
  __int64 v34; // rdx
  __int64 v35; // rcx
  size_t v36; // rsi
  unsigned int v37; // ebp
  size_t v38; // rax
  size_t v39; // rcx
  size_t v40; // rax
  __int64 v41; // rdx
  __int64 v42; // rcx
  size_t v43; // rsi
  size_t v44; // rax
  size_t v45; // rcx
  size_t v46; // rax
  __int64 v47; // rdx
  __int64 v48; // rcx
  size_t v49; // rsi
  unsigned __int64 *v50; // rbp
  size_t v51; // rax
  size_t v52; // rcx
  int v53; // r14d
  size_t v54; // rax
  __int64 v55; // rdx
  __int64 v56; // rcx
  size_t v57; // rsi
  __int64 v58; // rcx
  __int64 v59; // rdx
  size_t v60; // rdi
  __int128 v61; // xmm1
  __int128 v62; // xmm1
  __int128 v63; // xmm1
  __int128 v64; // xmm1
  __int64 v65; // rdx
  __int64 v66; // rcx
  __int128 v67; // xmm1
  size_t v68; // [rsp+8h] [rbp-90h]
  size_t v69; // [rsp+28h] [rbp-70h]
  unsigned int *v70; // [rsp+28h] [rbp-70h]
  unsigned int *v72; // [rsp+48h] [rbp-50h]
  $B9D5FEEEC7851818020DDEE08CDAE9FB __comp; // [rsp+60h] [rbp-38h] BYREF

  *(_OWORD *)((char *)&this->bundleBodyPairs.mSize + 1) = 0;
  this->bundleBodyPairs.RBX::ArrayBase<RBX::Solver::BodyPairIndices> = 0;
  this->bundleBodyPairs.mAlignment = 16;
  *(_OWORD *)((char *)&this->bundleDimensions.mSize + 1) = 0;
  this->bundleDimensions.RBX::ArrayBase<unsigned int> = 0;
  this->bundleDimensions.mAlignment = 16;
  *(_OWORD *)((char *)&this->constraintUIDs.partitionFirst.mSize + 1) = 0;
  this->constraintUIDs.partitionFirst.RBX::ArrayBase<unsigned int> = 0;
  this->constraintUIDs.partitionFirst.mAlignment = 16;
  *(_OWORD *)((char *)&this->constraintUIDs.partitionSize.mSize + 1) = 0;
  this->constraintUIDs.partitionSize.RBX::ArrayBase<unsigned int> = 0;
  this->constraintUIDs.partitionSize.mAlignment = 16;
  *(_OWORD *)((char *)&this->constraintUIDs.data.mSize + 1) = 0;
  this->constraintUIDs.data.RBX::ArrayBase<unsigned long> = 0;
  this->constraintUIDs.data.mAlignment = 16;
  mSize = _constraints->mSize;
  if ( !mSize )
  {
    mSize = 0;
    v9 = 0;
    v68 = 0;
    v11 = 0;
    goto LABEL_22;
  }
  if ( 4 * mSize )
  {
    Aligned = (unsigned int *)RBX::Memory::allocateAligned(4 * mSize, 0x10u);
    v9 = Aligned;
    v10 = mSize;
    if ( !Aligned )
      v10 = 0;
    mSize = _constraints->mSize;
    v11 = Aligned;
  }
  else
  {
    v9 = 0;
    v11 = 0;
    v10 = 0;
  }
  mData = _constraints->mData;
  v68 = v10;
  if ( mSize > 0x10 )
  {
    memcpy(v9, mData, 4 * mSize);
    mSize = _constraints->mSize;
    goto LABEL_22;
  }
  if ( !mSize )
  {
    mSize = 0;
    goto LABEL_22;
  }
  if ( mSize > 7 && (v9 >= &mData[mSize] || &v9[mSize] <= mData) )
  {
    v13 = mSize & 0x18;
    v58 = ((unsigned __int8)(((mSize & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3;
    if ( (mSize & 0xFFFFFFFFFFFFFFF8LL) - 8 >= 0x18 )
    {
      v60 = v58 - ((((mSize & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1);
      v59 = 0;
      do
      {
        v61 = *(_OWORD *)&mData[v59 + 4];
        *(_OWORD *)&v9[v59] = *(_OWORD *)&mData[v59];
        *(_OWORD *)&v9[v59 + 4] = v61;
        v62 = *(_OWORD *)&mData[v59 + 12];
        *(_OWORD *)&v9[v59 + 8] = *(_OWORD *)&mData[v59 + 8];
        *(_OWORD *)&v9[v59 + 12] = v62;
        v63 = *(_OWORD *)&mData[v59 + 20];
        *(_OWORD *)&v9[v59 + 16] = *(_OWORD *)&mData[v59 + 16];
        *(_OWORD *)&v9[v59 + 20] = v63;
        v64 = *(_OWORD *)&mData[v59 + 28];
        *(_OWORD *)&v9[v59 + 24] = *(_OWORD *)&mData[v59 + 24];
        *(_OWORD *)&v9[v59 + 28] = v64;
        v59 += 32;
        v60 += 4LL;
      }
      while ( v60 );
      if ( (((unsigned __int8)(((mSize & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3) == 0 )
      {
LABEL_74:
        if ( mSize == v13 )
          goto LABEL_22;
        goto LABEL_15;
      }
    }
    else
    {
      v59 = 0;
      if ( (((unsigned __int8)(((mSize & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3) == 0 )
        goto LABEL_74;
    }
    v65 = 4 * v59 + 16;
    v66 = -v58;
    do
    {
      v67 = *(_OWORD *)((char *)mData + v65);
      *(_OWORD *)((char *)v9 + v65 - 16) = *(_OWORD *)((char *)mData + v65 - 16);
      *(_OWORD *)((char *)v9 + v65) = v67;
      v65 += 32;
      ++v66;
    }
    while ( v66 );
    goto LABEL_74;
  }
  v13 = 0;
LABEL_15:
  v14 = mSize + ~v13;
  if ( (mSize & 3) != 0 )
  {
    v15 = -(__int64)(mSize & 3);
    do
    {
      v9[v13] = mData[v13];
      ++v13;
      ++v15;
    }
    while ( v15 );
  }
  if ( v14 >= 3 )
  {
    do
    {
      v9[v13] = mData[v13];
      v9[v13 + 1] = mData[v13 + 1];
      v9[v13 + 2] = mData[v13 + 2];
      v9[v13 + 3] = mData[v13 + 3];
      v13 += 4LL;
    }
    while ( mSize != v13 );
  }
LABEL_22:
  v69 = mSize;
  __comp._constraintBodyPairs = _constraintBodyPairs;
  v72 = &v11[mSize];
  std::__sort<RBX::Solver::ConstraintBundles::ConstraintBundles(RBX::ArrayBase<unsigned int> const&,RBX::ArrayBase<unsigned long> const&,RBX::ArrayBase<RBX::Solver::BodyPairIndices> const&,RBX::ArrayBase<unsigned char> const&)::$_0 &,unsigned int *>(
    v11,
    v72,
    (struct __cppobj {const RBX::ArrayBase<RBX::Solver::BodyPairIndices> *_constraintBodyPairs;} *)&__comp);
  v16 = _constraints;
  v17 = _constraints->mSize;
  if ( this->bundleBodyPairs.mCapacity < v17 )
  {
    if ( 8 * v17 )
    {
      v18 = (RBX::Solver::BodyPairIndices *)RBX::Memory::allocateAligned(8 * v17, this->bundleBodyPairs.mAlignment);
      v19 = v18;
      if ( v18 )
      {
        memcpy(v18, this->bundleBodyPairs.mData, 8 * this->bundleBodyPairs.mSize);
        if ( this->bundleBodyPairs.mCapacity )
          RBX::Memory::deallocateAligned(this->bundleBodyPairs.mData);
        this->bundleBodyPairs.mData = v19;
        this->bundleBodyPairs.mCapacity = v17;
      }
    }
  }
  RBX::ArrayDynamic<unsigned int>::reserve(&this->bundleDimensions, v16->mSize);
  v20 = v16->mSize;
  RBX::ArrayDynamic<unsigned int>::reserve(&this->constraintUIDs.partitionFirst, v20);
  RBX::ArrayDynamic<unsigned int>::reserve(&this->constraintUIDs.partitionSize, v20);
  RBX::ArrayDynamic<unsigned long>::reserve(&this->constraintUIDs.data, v20);
  if ( v69 )
  {
    first = -1;
    second = -1;
    do
    {
      v70 = v11;
      v23 = *v11;
      v24 = _constraintBodyPairs->mData[v23];
      if ( __PAIR64__(second, first) != v24 )
      {
        mCapacity = this->bundleBodyPairs.mCapacity;
        if ( mCapacity == this->bundleBodyPairs.mSize )
        {
          v26 = 2 * mCapacity;
          if ( !mCapacity )
            v26 = 2;
          do
          {
            v27 = v26;
            v26 *= 2;
          }
          while ( v27 < mCapacity + 1 );
          if ( mCapacity < v27 )
          {
            if ( 8 * v27 )
            {
              v28 = (RBX::Solver::BodyPairIndices *)RBX::Memory::allocateAligned(
                                                      8 * v27,
                                                      this->bundleBodyPairs.mAlignment);
              v29 = v28;
              if ( v28 )
              {
                memcpy(v28, this->bundleBodyPairs.mData, 8 * this->bundleBodyPairs.mSize);
                if ( this->bundleBodyPairs.mCapacity )
                  RBX::Memory::deallocateAligned(this->bundleBodyPairs.mData);
                this->bundleBodyPairs.mData = v29;
                this->bundleBodyPairs.mCapacity = v27;
              }
            }
          }
        }
        this->bundleBodyPairs.mData[this->bundleBodyPairs.mSize++] = v24;
        v30 = this->bundleDimensions.mSize;
        v31 = this->bundleDimensions.mCapacity;
        if ( v31 == v30 )
        {
          v32 = v31 == 0;
          v33 = v31 + 1;
          v34 = 2 * v31;
          v35 = 2;
          if ( !v32 )
            v35 = v34;
          do
          {
            v36 = v35;
            v35 *= 2;
          }
          while ( v36 < v33 );
          RBX::ArrayDynamic<unsigned int>::reserve(&this->bundleDimensions, v36);
          v30 = this->bundleDimensions.mSize;
        }
        this->bundleDimensions.mData[v30] = 0;
        this->bundleDimensions.mSize = v30 + 1;
        v37 = this->constraintUIDs.data.mSize;
        v38 = this->constraintUIDs.partitionFirst.mSize;
        v39 = this->constraintUIDs.partitionFirst.mCapacity;
        if ( v39 == v38 )
        {
          v32 = v39 == 0;
          v40 = v39 + 1;
          v41 = 2 * v39;
          v42 = 2;
          if ( !v32 )
            v42 = v41;
          do
          {
            v43 = v42;
            v42 *= 2;
          }
          while ( v43 < v40 );
          RBX::ArrayDynamic<unsigned int>::reserve(&this->constraintUIDs.partitionFirst, v43);
          v38 = this->constraintUIDs.partitionFirst.mSize;
        }
        this->constraintUIDs.partitionFirst.mData[v38] = v37;
        this->constraintUIDs.partitionFirst.mSize = v38 + 1;
        v44 = this->constraintUIDs.partitionSize.mSize;
        v45 = this->constraintUIDs.partitionSize.mCapacity;
        if ( v45 == v44 )
        {
          v32 = v45 == 0;
          v46 = v45 + 1;
          v47 = 2 * v45;
          v48 = 2;
          if ( !v32 )
            v48 = v47;
          do
          {
            v49 = v48;
            v48 *= 2;
          }
          while ( v49 < v46 );
          RBX::ArrayDynamic<unsigned int>::reserve(&this->constraintUIDs.partitionSize, v49);
          v44 = this->constraintUIDs.partitionSize.mSize;
        }
        this->constraintUIDs.partitionSize.mData[v44] = 0;
        this->constraintUIDs.partitionSize.mSize = v44 + 1;
        second = v24.second;
        first = v24.first;
      }
      v50 = _constraintUIDs->mData;
      v51 = this->constraintUIDs.data.mSize;
      v52 = this->constraintUIDs.data.mCapacity;
      if ( v52 == v51 )
      {
        v53 = second;
        v32 = v52 == 0;
        v54 = v52 + 1;
        v55 = 2 * v52;
        v56 = 2;
        if ( !v32 )
          v56 = v55;
        do
        {
          v57 = v56;
          v56 *= 2;
        }
        while ( v57 < v54 );
        RBX::ArrayDynamic<unsigned long>::reserve(&this->constraintUIDs.data, v57);
        v51 = this->constraintUIDs.data.mSize;
        second = v53;
      }
      this->constraintUIDs.data.mData[v51] = v50[v23];
      ++this->constraintUIDs.data.mSize;
      ++this->constraintUIDs.partitionSize.mData[this->constraintUIDs.partitionSize.mSize - 1];
      this->bundleDimensions.mData[this->bundleDimensions.mSize - 1] += _constraintDimensions->mData[v23];
      v11 = v70 + 1;
    }
    while ( v70 + 1 != v72 );
  }
  if ( v68 )
    RBX::Memory::deallocateAligned(v9);
}


// Address: 0x16b8060 | Name: _ZN3RBX6Solver17BodyIncidenceSetsC2EmRKNS_9ArrayBaseINS0_15BodyPairIndicesEEE
void __fastcall RBX::Solver::BodyIncidenceSets::BodyIncidenceSets(
        RBX::Solver::BodyIncidenceSets *this,
        size_t _simBodyCount,
        const RBX::ArrayBase<RBX::Solver::BodyPairIndices> *_pairs)
{
  RBX::ArrayNoInit v3; // cl
  size_t v4; // r9
  const RBX::ArrayBase<RBX::Solver::BodyPairIndices> *v5; // r8
  unsigned __int64 v6; // r13
  int v7; // r12d
  __int64 first; // r15
  __int64 second; // r14
  size_t mSize; // rbp
  size_t v11; // rax
  __int64 v12; // rcx
  size_t v13; // rsi
  int *v14; // rax
  size_t v15; // rbp
  size_t v16; // rcx
  __int64 v17; // rcx
  size_t v18; // rsi
  int *v19; // rcx
  unsigned __int64 mSize_low; // rax
  int v21; // eax
  RBX::ArrayDynamic<unsigned int> *p_incidenceCounts; // [rsp+8h] [rbp-50h]
  int v23; // [rsp+10h] [rbp-48h]
  RBX::ArrayDynamic<unsigned int> *p_storage; // [rsp+20h] [rbp-38h]

  RBX::Solver::ArrayLists<unsigned int>::ArrayLists(&this->incidence, _simBodyCount, 2 * _pairs->mSize, v3);
  *(_OWORD *)((char *)&this->incidenceCounts.mSize + 1) = 0;
  this->incidenceCounts.RBX::ArrayBase<unsigned int> = 0;
  this->incidenceCounts.mAlignment = 16;
  this->incidenceCounts.mSize = 0;
  p_incidenceCounts = &this->incidenceCounts;
  RBX::ArrayDynamic<unsigned int>::reserve(&this->incidenceCounts, _simBodyCount);
  v4 = _simBodyCount;
  v23 = _simBodyCount;
  if ( _simBodyCount )
  {
    memset(p_incidenceCounts->mData, 0, 4 * _simBodyCount);
    v4 = _simBodyCount;
  }
  this->incidenceCounts.mSize = v4;
  v5 = _pairs;
  if ( LODWORD(_pairs->mSize) )
  {
    p_storage = &this->incidence.storage;
    v6 = 0;
    v7 = 0;
    do
    {
      first = (unsigned int)v5->mData[v6].first;
      second = (unsigned int)v5->mData[v6].second;
      if ( (int)first < (int)v4 )
      {
        mSize = this->incidence.storage.mSize;
        v11 = mSize;
        if ( this->incidence.storage.mCapacity == mSize )
        {
          v12 = 2 * mSize;
          if ( !mSize )
            v12 = 2;
          do
          {
            v13 = v12;
            v12 *= 2;
          }
          while ( v13 < mSize + 1 );
          RBX::ArrayDynamic<unsigned int>::reserve(p_storage, v13);
          v11 = this->incidence.storage.mSize;
          v5 = _pairs;
          LODWORD(v4) = v23;
        }
        this->incidence.storage.mData[v11] = v6;
        this->incidence.storage.mSize = v11 + 1;
        v14 = &this->incidence.first.mData[first];
        if ( *v14 == -1 )
        {
          *v14 = mSize;
          v14 = &this->incidence.last.mData[first];
        }
        else
        {
          this->incidence.next.mData[(int)mSize] = *v14;
        }
        *v14 = mSize;
        ++p_incidenceCounts->mData[(int)first];
        ++v7;
      }
      if ( (int)second < (int)v4 )
      {
        v15 = this->incidence.storage.mSize;
        v16 = v15;
        if ( this->incidence.storage.mCapacity == v15 )
        {
          v17 = 2;
          if ( v15 )
            v17 = 2 * v15;
          do
          {
            v18 = v17;
            v17 *= 2;
          }
          while ( v18 < v15 + 1 );
          RBX::ArrayDynamic<unsigned int>::reserve(p_storage, v18);
          v16 = this->incidence.storage.mSize;
          v5 = _pairs;
          LODWORD(v4) = v23;
        }
        this->incidence.storage.mData[v16] = v6;
        this->incidence.storage.mSize = v16 + 1;
        v19 = &this->incidence.first.mData[second];
        if ( *v19 == -1 )
        {
          *v19 = v15;
          v19 = &this->incidence.last.mData[second];
        }
        else
        {
          this->incidence.next.mData[(int)v15] = *v19;
        }
        *v19 = v15;
        ++p_incidenceCounts->mData[(int)second];
        ++v7;
      }
      ++v6;
      mSize_low = LODWORD(v5->mSize);
    }
    while ( v6 < mSize_low );
    v21 = 2 * mSize_low;
  }
  else
  {
    v7 = 0;
    v21 = 0;
  }
  this->bundleCountOnNonSim = v21 - v7;
}


// Address: 0x16b83b0 | Name: _ZN3RBX6Solver14BodyShattering20initializeShardPairsERNS_12ArrayDynamicINS1_9ShardPairEEERKNS_9ArrayBaseINS0_15BodyPairIndicesEEE
void __fastcall RBX::Solver::BodyShattering::initializeShardPairs(
        RBX::ArrayDynamic<RBX::Solver::BodyShattering::ShardPair> *_pairs,
        const RBX::ArrayBase<RBX::Solver::BodyPairIndices> *_bundlePairs)
{
  size_t mSize; // rbx
  RBX::Solver::BodyShattering::ShardPair *Aligned; // rax
  RBX::Solver::BodyShattering::ShardPair *v4; // r15
  size_t v5; // rax
  size_t v6; // rbx
  int first; // r13d
  int second; // ebp
  __int64 v9; // rdx
  size_t v10; // r14
  RBX::Solver::BodyShattering::ShardPair *v11; // rax
  RBX::Solver::BodyShattering::ShardPair *v12; // r15
  RBX::Solver::BodyShattering::ShardPair *mData; // rax
  size_t v14; // rcx
  const RBX::ArrayBase<RBX::Solver::BodyPairIndices> *v15; // [rsp+0h] [rbp-38h]

  mSize = _bundlePairs->mSize;
  v15 = _bundlePairs;
  if ( _pairs->mCapacity < mSize )
  {
    if ( 16 * mSize )
    {
      Aligned = (RBX::Solver::BodyShattering::ShardPair *)RBX::Memory::allocateAligned(16 * mSize, _pairs->mAlignment);
      v4 = Aligned;
      if ( Aligned )
      {
        memcpy(Aligned, _pairs->mData, 16 * _pairs->mSize);
        if ( _pairs->mCapacity )
          RBX::Memory::deallocateAligned(_pairs->mData);
        _pairs->mData = v4;
        _pairs->mCapacity = mSize;
      }
    }
    mSize = _bundlePairs->mSize;
  }
  if ( mSize )
  {
    v5 = _pairs->mSize;
    v6 = 0;
    do
    {
      first = _bundlePairs->mData[v6].first;
      second = _bundlePairs->mData[v6].second;
      if ( _pairs->mCapacity == v5 )
      {
        v9 = 2 * v5;
        if ( !v5 )
          v9 = 2;
        do
        {
          v10 = v9;
          v9 *= 2;
        }
        while ( v10 < v5 + 1 );
        if ( v5 < v10 )
        {
          if ( 16 * v10 )
          {
            v11 = (RBX::Solver::BodyShattering::ShardPair *)RBX::Memory::allocateAligned(16 * v10, _pairs->mAlignment);
            v12 = v11;
            _bundlePairs = v15;
            if ( v11 )
            {
              memcpy(v11, _pairs->mData, 16 * _pairs->mSize);
              if ( _pairs->mCapacity )
                RBX::Memory::deallocateAligned(_pairs->mData);
              _pairs->mData = v12;
              _pairs->mCapacity = v10;
              _bundlePairs = v15;
            }
          }
        }
      }
      mData = _pairs->mData;
      v14 = _pairs->mSize;
      mData[v14].sideA.bodyIndex = first;
      mData[v14].sideA.shardIndex = 0;
      mData[v14].sideB.bodyIndex = second;
      mData[v14].sideB.shardIndex = 0;
      v5 = _pairs->mSize + 1;
      _pairs->mSize = v5;
      ++v6;
    }
    while ( v6 < _bundlePairs->mSize );
  }
}


// Address: 0x16b8550 | Name: _ZN3RBX6Solver14BodyShattering18initializeBodyDataERNS_12ArrayDynamicIjEERNS2_INS0_10LDLProgram18BodyRepresentativeEEERKNS_9ArrayBaseINS0_15BodyPairIndicesEEERKNS0_17BodyIncidenceSetsERKNS9_IhEE
void __fastcall RBX::Solver::BodyShattering::initializeBodyData(
        RBX::ArrayDynamic<unsigned int> *_bodyConstraintDimensions,
        RBX::ArrayDynamic<RBX::Solver::LDLProgram::BodyRepresentative> *_bodyRepresentatives,
        const RBX::ArrayBase<RBX::Solver::BodyPairIndices> *_bundlePairs,
        const RBX::Solver::BodyIncidenceSets *_bodyIncidenceSets,
        const RBX::ArrayBase<unsigned char> *_dimensions)
{
  size_t mSize; // rbx
  size_t v7; // r9
  const RBX::Solver::BodyIncidenceSets *v8; // r8
  RBX::Solver::LDLProgram::BodyRepresentative *Aligned; // rax
  RBX::Solver::LDLProgram::BodyRepresentative *v10; // rbx
  size_t v11; // r15
  int v12; // esi
  unsigned int v13; // ebx
  __int64 v14; // rbp
  _BOOL8 v15; // r12
  size_t v16; // rax
  size_t mCapacity; // rcx
  bool v18; // zf
  size_t v19; // rax
  __int64 v20; // rcx
  size_t v21; // rsi
  size_t v22; // rax
  __int64 v23; // rdx
  size_t v24; // rbx
  RBX::Solver::LDLProgram::BodyRepresentative *v25; // rax
  size_t v27; // [rsp+8h] [rbp-50h]
  RBX::Solver::LDLProgram::BodyRepresentative *v28; // [rsp+10h] [rbp-48h]

  mSize = _bodyIncidenceSets->incidence.first.mSize;
  RBX::ArrayDynamic<unsigned int>::reserve(_bodyConstraintDimensions, mSize);
  v7 = mSize;
  v27 = mSize;
  if ( _bodyRepresentatives->mCapacity >= mSize )
  {
    v8 = _bodyIncidenceSets;
    if ( !mSize )
      return;
  }
  else
  {
    v8 = _bodyIncidenceSets;
    if ( 4 * mSize )
    {
      Aligned = (RBX::Solver::LDLProgram::BodyRepresentative *)RBX::Memory::allocateAligned(
                                                                 4 * mSize,
                                                                 _bodyRepresentatives->mAlignment);
      v10 = Aligned;
      v8 = _bodyIncidenceSets;
      v7 = v27;
      if ( Aligned )
      {
        memcpy(Aligned, _bodyRepresentatives->mData, 4 * _bodyRepresentatives->mSize);
        if ( _bodyRepresentatives->mCapacity )
          RBX::Memory::deallocateAligned(_bodyRepresentatives->mData);
        _bodyRepresentatives->mData = v10;
        v7 = v27;
        _bodyRepresentatives->mCapacity = v27;
        v8 = _bodyIncidenceSets;
      }
    }
  }
  v11 = 0;
  do
  {
    v12 = v8->incidence.first.mData[(unsigned int)v11];
    if ( v12 == -1 )
    {
      LODWORD(v14) = -1;
      v13 = 0;
      LODWORD(v15) = 0;
    }
    else
    {
      v13 = 0;
      do
      {
        v14 = v8->incidence.storage.mData[v12];
        v13 += _dimensions->mData[v14];
        v12 = v8->incidence.next.mData[v12];
      }
      while ( v12 != -1 );
      v15 = v11 != _bundlePairs->mData[v14].first;
    }
    v16 = _bodyConstraintDimensions->mSize;
    mCapacity = _bodyConstraintDimensions->mCapacity;
    if ( mCapacity == v16 )
    {
      v18 = mCapacity == 0;
      v19 = mCapacity + 1;
      v20 = 2 * mCapacity;
      if ( v18 )
        v20 = 2;
      do
      {
        v21 = v20;
        v20 *= 2;
      }
      while ( v21 < v19 );
      RBX::ArrayDynamic<unsigned int>::reserve(_bodyConstraintDimensions, v21);
      v16 = _bodyConstraintDimensions->mSize;
      v8 = _bodyIncidenceSets;
      v7 = v27;
    }
    _bodyConstraintDimensions->mData[v16] = v13;
    _bodyConstraintDimensions->mSize = v16 + 1;
    v22 = _bodyRepresentatives->mCapacity;
    if ( v22 == _bodyRepresentatives->mSize )
    {
      v23 = 2;
      if ( v22 )
        v23 = 2 * v22;
      do
      {
        v24 = v23;
        v23 *= 2;
      }
      while ( v24 < v22 + 1 );
      if ( v22 < v24 )
      {
        if ( 4 * v24 )
        {
          v25 = (RBX::Solver::LDLProgram::BodyRepresentative *)RBX::Memory::allocateAligned(
                                                                 4 * v24,
                                                                 _bodyRepresentatives->mAlignment);
          v8 = _bodyIncidenceSets;
          v7 = v27;
          if ( v25 )
          {
            v28 = v25;
            memcpy(v25, _bodyRepresentatives->mData, 4 * _bodyRepresentatives->mSize);
            if ( _bodyRepresentatives->mCapacity )
              RBX::Memory::deallocateAligned(_bodyRepresentatives->mData);
            _bodyRepresentatives->mData = v28;
            _bodyRepresentatives->mCapacity = v24;
            v8 = _bodyIncidenceSets;
            v7 = v27;
          }
        }
      }
    }
    _bodyRepresentatives->mData[_bodyRepresentatives->mSize++] = (RBX::Solver::LDLProgram::BodyRepresentative)(v14 & 0x7FFFFFFF | (v15 << 31));
    ++v11;
  }
  while ( v11 < v7 );
}


// Address: 0x16b87c0 | Name: _ZN3RBX6Solver14BodyShattering11shatterBodyERNS_12ArrayDynamicINS1_9ShardPairEEERNS2_IhEEjjjRKNS0_17BodyIncidenceSetsE
uint32_t __fastcall RBX::Solver::BodyShattering::shatterBody(
        RBX::ArrayDynamic<RBX::Solver::BodyShattering::ShardPair> *_shardPairs,
        RBX::ArrayDynamic<unsigned char> *_dimensions,
        uint32_t _bodyIndex,
        uint32_t _bodyDimension,
        uint32_t _targetShardDimension,
        const RBX::Solver::BodyIncidenceSets *_bodyIncidenceSets)
{
  __int64 v7; // rbp
  unsigned __int64 v8; // r13
  uint32_t v9; // ecx
  unsigned int *Aligned; // rax
  unsigned int *v11; // r12
  int v12; // ecx
  __int64 v13; // rbp
  unsigned __int64 v14; // r14
  unsigned int *v15; // r15
  unsigned __int64 v16; // rax
  unsigned __int64 v17; // rcx
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // rdx
  __int64 v21; // rsi
  __int128 v22; // xmm1
  __int128 v23; // xmm1
  __int128 v24; // xmm1
  __int128 v25; // xmm1
  __int64 v26; // rsi
  __int64 v27; // rdx
  __int64 v28; // rcx
  __int64 v29; // rdi
  __int128 v30; // xmm1
  unsigned int v31; // r10d
  size_t v32; // r8
  __int64 v33; // rcx
  unsigned int *v34; // rax
  unsigned int *v35; // rbx
  unsigned int *v36; // r14
  _QWORD *v37; // r15
  __int64 v38; // rax
  size_t v39; // rdi
  __int64 v40; // rcx
  __int64 v41; // rsi
  __int64 v42; // rdx
  _OWORD *v43; // rdx
  bool v44; // zf
  int v45; // ebp
  unsigned __int64 v46; // r9
  size_t v47; // r10
  size_t v48; // r8
  __int64 v49; // r11
  __int64 v50; // rdi
  unsigned int v51; // edx
  unsigned int v52; // ebx
  size_t v53; // rax
  unsigned int v54; // esi
  unsigned int v55; // ebp
  unsigned int v56; // ecx
  unsigned int v57; // esi
  size_t v58; // rax
  __int64 v59; // r11
  int32_t *p_shardIndex; // rax
  size_t v61; // r8
  size_t v62; // rbx
  size_t v63; // r14
  _BYTE *v64; // r12
  unsigned __int8 *mData; // rsi
  size_t mSize; // rdx
  __int64 v67; // rax
  __int64 v68; // rdi
  RBX::ArrayDynamic<unsigned char> *v69; // rbx
  RBX::ArrayDynamic<RBX::Solver::BodyShattering::ShardPair> *v70; // r12
  size_t v71; // r8
  size_t v72; // rbx
  RBX::Solver::BodyShattering::ShardPair *v73; // rax
  RBX::Solver::BodyShattering::ShardPair *v74; // r14
  RBX::ArrayDynamic<unsigned char> *v75; // rbp
  unsigned int v76; // ebx
  unsigned __int64 mCapacity; // rax
  __int64 v78; // rdx
  unsigned __int64 v79; // r14
  RBX::Solver::BodyShattering::ShardPair *v80; // rax
  RBX::Solver::BodyShattering::ShardPair *v81; // r12
  RBX::ArrayDynamic<RBX::Solver::BodyShattering::ShardPair> *v82; // rbp
  RBX::Solver::BodyShattering::ShardPair *v83; // rax
  __int64 v84; // rcx
  uint32_t v85; // edx
  unsigned __int64 v86; // rax
  __int64 v87; // rdx
  unsigned __int64 v88; // rbx
  RBX::Solver::BodyShattering::ShardPair *v89; // rax
  RBX::Solver::BodyShattering::ShardPair *v90; // r14
  RBX::Solver::BodyShattering::ShardPair *v91; // rax
  __int64 v92; // rcx
  uint32_t v93; // edx
  uint32_t v94; // ebx
  __int64 v96; // rax
  __int64 v97; // rdi
  unsigned __int8 v98; // [rsp+Eh] [rbp-7Ah] BYREF
  unsigned __int8 _a; // [rsp+Fh] [rbp-79h] BYREF
  size_t v100; // [rsp+10h] [rbp-78h]
  size_t v101; // [rsp+18h] [rbp-70h]
  RBX::ArrayDynamic<unsigned char> *v102; // [rsp+20h] [rbp-68h]
  __int64 v103; // [rsp+28h] [rbp-60h]
  uint32_t v104; // [rsp+34h] [rbp-54h]
  void *src; // [rsp+38h] [rbp-50h]
  RBX::ArrayDynamic<RBX::Solver::BodyShattering::ShardPair> *v106; // [rsp+40h] [rbp-48h]
  const RBX::Solver::BodyIncidenceSets *v107; // [rsp+48h] [rbp-40h]
  $696C209BBF5CBEEB31CF0A4FD28B03C0 __comp; // [rsp+50h] [rbp-38h] BYREF

  v102 = _dimensions;
  v7 = (_bodyDimension + _targetShardDimension - 25) / (_targetShardDimension - 12);
  v104 = _bodyIndex;
  v8 = _bodyIncidenceSets->incidenceCounts.mData[_bodyIndex];
  if ( (unsigned int)v8 < (unsigned int)v7 )
    v7 = (unsigned int)v8;
  v9 = 1;
  if ( (unsigned int)v7 >= 2 )
  {
    v106 = _shardPairs;
    v107 = _bodyIncidenceSets;
    if ( (_DWORD)v8 )
    {
      Aligned = (unsigned int *)RBX::Memory::allocateAligned(4 * v8, 0x10u);
      if ( !Aligned )
        v8 = 0;
      v11 = Aligned;
      _bodyIncidenceSets = v107;
    }
    else
    {
      Aligned = 0;
      v11 = 0;
      v8 = 0;
    }
    v103 = v7;
    v12 = _bodyIncidenceSets->incidence.first.mData[_bodyIndex];
    src = Aligned;
    if ( v12 != -1 )
    {
      v13 = 0;
      v14 = v8;
      v15 = Aligned;
      while ( 1 )
      {
        v32 = v12;
        v31 = _bodyIncidenceSets->incidence.storage.mData[v12];
        if ( v14 != v13 )
          goto LABEL_42;
        v33 = 2 * v14;
        if ( !v14 )
          v33 = 2;
        do
        {
          v8 = v33;
          v33 *= 2;
        }
        while ( v8 < v14 + 1 );
        if ( v14 >= v8
          || !(4 * v8)
          || (LODWORD(v101) = v31,
              v100 = v32,
              v34 = (unsigned int *)RBX::Memory::allocateAligned(4 * v8, 0x10u),
              v35 = v34,
              _bodyIncidenceSets = v107,
              v32 = v100,
              v31 = v101,
              !v34) )
        {
LABEL_42:
          v35 = v15;
          v8 = v14;
          goto LABEL_43;
        }
        if ( v14 > 0x10 )
          break;
        if ( v14 )
        {
          if ( v14 <= 7 || v34 < &v11[v14] && src < &v34[v14] )
          {
            v16 = 0;
            goto LABEL_16;
          }
          v16 = v14 & 0x18;
          v19 = ((unsigned __int8)(((v14 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3;
          if ( (v14 & 0xFFFFFFFFFFFFFFF8LL) - 8 >= 0x18 )
          {
            v21 = v19 - ((((v14 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1);
            v20 = 0;
            do
            {
              v22 = *(_OWORD *)&v11[v20 + 4];
              *(_OWORD *)&v35[v20] = *(_OWORD *)&v11[v20];
              *(_OWORD *)&v35[v20 + 4] = v22;
              v23 = *(_OWORD *)&v11[v20 + 12];
              *(_OWORD *)&v35[v20 + 8] = *(_OWORD *)&v11[v20 + 8];
              *(_OWORD *)&v35[v20 + 12] = v23;
              v24 = *(_OWORD *)&v11[v20 + 20];
              *(_OWORD *)&v35[v20 + 16] = *(_OWORD *)&v11[v20 + 16];
              *(_OWORD *)&v35[v20 + 20] = v24;
              v25 = *(_OWORD *)&v11[v20 + 28];
              *(_OWORD *)&v35[v20 + 24] = *(_OWORD *)&v11[v20 + 24];
              *(_OWORD *)&v35[v20 + 28] = v25;
              v20 += 32;
              v21 += 4;
            }
            while ( v21 );
            if ( (((unsigned __int8)(((v14 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3) == 0 )
              goto LABEL_30;
          }
          else
          {
            v20 = 0;
            if ( (((unsigned __int8)(((v14 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3) == 0 )
            {
LABEL_30:
              if ( v14 != v16 )
              {
LABEL_16:
                v17 = v14 + ~v16;
                if ( (v14 & 3) != 0 )
                {
                  v18 = -(__int64)(v14 & 3);
                  do
                  {
                    v35[v16] = v11[v16];
                    ++v16;
                    ++v18;
                  }
                  while ( v18 );
                }
                if ( v17 >= 3 )
                {
                  do
                  {
                    v35[v16] = v11[v16];
                    v35[v16 + 1] = v11[v16 + 1];
                    v35[v16 + 2] = v11[v16 + 2];
                    v35[v16 + 3] = v11[v16 + 3];
                    v16 += 4LL;
                  }
                  while ( v14 != v16 );
                }
              }
LABEL_31:
              RBX::Memory::deallocateAligned(v15);
              v31 = v101;
              v32 = v100;
              _bodyIncidenceSets = v107;
              goto LABEL_32;
            }
          }
          v26 = (__int64)&v11[v20 + 4];
          v27 = (__int64)&v35[v20 + 4];
          v28 = 32 * v19;
          v29 = 0;
          do
          {
            v30 = *(_OWORD *)(v26 + v29);
            *(_OWORD *)(v27 + v29 - 16) = *(_OWORD *)(v26 + v29 - 16);
            *(_OWORD *)(v27 + v29) = v30;
            v29 += 32;
          }
          while ( v28 != v29 );
          goto LABEL_30;
        }
LABEL_32:
        src = v35;
        v11 = v35;
LABEL_43:
        v11[v13++] = v31;
        v12 = _bodyIncidenceSets->incidence.next.mData[v32];
        v14 = v8;
        v15 = v35;
        if ( v12 == -1 )
          goto LABEL_46;
      }
      memcpy(v34, src, 4 * v14);
      goto LABEL_31;
    }
    v13 = 0;
LABEL_46:
    v36 = &v11[v13];
    __comp._dimensions = v102;
    std::__sort<RBX::Solver::BodyShattering::shatterBody(RBX::ArrayDynamic<RBX::Solver::BodyShattering::ShardPair> &,RBX::ArrayDynamic<unsigned char> &,unsigned int,unsigned int,unsigned int,RBX::Solver::BodyIncidenceSets const&)::$_1 &,unsigned int *>(
      v11,
      v36,
      (struct __cppobj {RBX::ArrayDynamic<unsigned char> *_dimensions;} *)&__comp);
    v100 = (unsigned int)v103;
    if ( (_DWORD)v103 )
    {
      v37 = RBX::Memory::allocateAligned(4LL * (unsigned int)v103, 0x10u);
      if ( (unsigned int)v103 >= 8 )
      {
        v39 = v100;
        v38 = (unsigned int)v100 & 0xFFFFFFF8;
        v40 = ((unsigned __int8)((unsigned __int64)(v38 - 8) >> 3) + 1) & 7;
        if ( (unsigned __int64)(v38 - 8) >= 0x38 )
        {
          v42 = ((unsigned __int64)(v38 - 8) >> 3) + 1 - v40;
          v41 = 0;
          do
          {
            *(_OWORD *)&v37[v41] = xmmword_3EAE50;
            *(_OWORD *)&v37[v41 + 2] = xmmword_3EAE50;
            *(_OWORD *)&v37[v41 + 4] = xmmword_3EAE50;
            *(_OWORD *)&v37[v41 + 6] = xmmword_3EAE50;
            *(_OWORD *)&v37[v41 + 8] = xmmword_3EAE50;
            *(_OWORD *)&v37[v41 + 10] = xmmword_3EAE50;
            *(_OWORD *)&v37[v41 + 12] = xmmword_3EAE50;
            *(_OWORD *)&v37[v41 + 14] = xmmword_3EAE50;
            *(_OWORD *)&v37[v41 + 16] = xmmword_3EAE50;
            *(_OWORD *)&v37[v41 + 18] = xmmword_3EAE50;
            *(_OWORD *)&v37[v41 + 20] = xmmword_3EAE50;
            *(_OWORD *)&v37[v41 + 22] = xmmword_3EAE50;
            *(_OWORD *)&v37[v41 + 24] = xmmword_3EAE50;
            *(_OWORD *)&v37[v41 + 26] = xmmword_3EAE50;
            *(_OWORD *)&v37[v41 + 28] = xmmword_3EAE50;
            *(_OWORD *)&v37[v41 + 30] = xmmword_3EAE50;
            v41 += 32;
            v42 -= 8;
          }
          while ( v42 );
          if ( (((unsigned __int8)((unsigned __int64)(v38 - 8) >> 3) + 1) & 7) == 0 )
            goto LABEL_60;
        }
        else
        {
          v41 = 0;
          if ( (((unsigned __int8)((unsigned __int64)(v38 - 8) >> 3) + 1) & 7) == 0 )
            goto LABEL_60;
        }
        v43 = &v37[v41 + 2];
        do
        {
          *(v43 - 1) = xmmword_3EAE50;
          *v43 = xmmword_3EAE50;
          v43 += 2;
          --v40;
        }
        while ( v40 );
        goto LABEL_60;
      }
      v38 = 0;
      v39 = v100;
      do
      {
        *((_DWORD *)v37 + v38++) = 12;
LABEL_60:
        ;
      }
      while ( v38 != v39 );
      v101 = v39;
    }
    else
    {
      v101 = 0;
      v37 = 0;
    }
    *v37 = 0x600000006LL;
    v44 = v13 == 0;
    v45 = v103;
    if ( !v44 )
    {
      v46 = v100 - 1;
      v47 = v100 & 3;
      v48 = v100 - v47;
      do
      {
        v49 = *v11;
        if ( v45 )
        {
          v50 = 0;
          v51 = -1;
          v52 = 0;
          if ( v46 >= 3 )
          {
            v53 = v48;
            do
            {
              v54 = *((_DWORD *)v37 + v50);
              v55 = *((_DWORD *)v37 + v50 + 1);
              v56 = v50;
              if ( v54 >= v51 )
              {
                v56 = v52;
                v54 = v51;
              }
              if ( v55 < v54 )
                v56 = v50 + 1;
              else
                v55 = v54;
              v57 = *((_DWORD *)v37 + v50 + 2);
              if ( v57 < v55 )
                v56 = v50 + 2;
              else
                v57 = v55;
              v51 = *((_DWORD *)v37 + v50 + 3);
              if ( v51 < v57 )
              {
                v52 = v50 + 3;
              }
              else
              {
                v52 = v56;
                v51 = v57;
              }
              v50 += 4;
              v53 -= 4LL;
            }
            while ( v53 );
            v45 = v103;
          }
          if ( v47 )
          {
            v58 = v47;
            do
            {
              if ( *((_DWORD *)v37 + v50) < v51 )
              {
                v52 = v50;
                v51 = *((_DWORD *)v37 + v50);
              }
              ++v50;
              --v58;
            }
            while ( v58 );
          }
        }
        else
        {
          v52 = 0;
        }
        *((_DWORD *)v37 + v52) += v102->mData[v49];
        v59 = v49;
        p_shardIndex = &v106->mData[v59].sideA.shardIndex;
        if ( v106->mData[v59].sideA.bodyIndex != v104 )
          p_shardIndex = &v106->mData[v59].sideB.shardIndex;
        *p_shardIndex = v52;
        ++v11;
      }
      while ( v11 != v36 );
    }
    v61 = v100 - 1;
    v62 = v100 - 1 + v102->mSize;
    if ( v102->mCapacity >= v62 )
      goto LABEL_106;
    v63 = v100 - 1;
    v64 = RBX::Memory::allocateAligned(v100 - 1 + v102->mSize, v102->mAlignment);
    v61 = v100 - 1;
    if ( !v64 )
      goto LABEL_106;
    v44 = !v102->mNoInit;
    mData = v102->mData;
    mSize = v102->mSize;
    v100 = v62;
    if ( v44 )
    {
      if ( mSize <= 0x10 )
      {
        if ( mSize )
        {
          v96 = 0;
          if ( (mSize & 3) != 0 )
          {
            v97 = -(__int64)(mSize & 3);
            do
            {
              v64[v96] = mData[v96];
              ++v96;
              ++v97;
            }
            while ( v97 );
          }
          if ( mSize - 1 >= 3 )
          {
            do
            {
              v64[v96] = mData[v96];
              v64[v96 + 1] = mData[v96 + 1];
              v64[v96 + 2] = mData[v96 + 2];
              v64[v96 + 3] = mData[v96 + 3];
              v96 += 4;
            }
            while ( mSize != v96 );
          }
        }
        goto LABEL_103;
      }
    }
    else if ( mSize <= 0x10 )
    {
      if ( mSize )
      {
        v67 = 0;
        if ( (mSize & 3) != 0 )
        {
          v68 = -(__int64)(mSize & 3);
          do
          {
            v64[v67] = mData[v67];
            ++v67;
            ++v68;
          }
          while ( v68 );
        }
        if ( mSize - 1 >= 3 )
        {
          do
          {
            v64[v67] = mData[v67];
            v64[v67 + 1] = mData[v67 + 1];
            v64[v67 + 2] = mData[v67 + 2];
            v64[v67 + 3] = mData[v67 + 3];
            v67 += 4;
          }
          while ( mSize != v67 );
        }
      }
      goto LABEL_103;
    }
    memcpy(v64, mData, mSize);
    v61 = v63;
LABEL_103:
    v69 = v102;
    if ( v102->mCapacity )
    {
      RBX::Memory::deallocateAligned(v102->mData);
      v61 = v63;
    }
    v102->mData = v64;
    v69->mCapacity = v100;
LABEL_106:
    v70 = v106;
    v71 = v106->mSize + v61;
    if ( v106->mCapacity < v71 )
    {
      if ( 16 * v71 )
      {
        v72 = v71;
        v73 = (RBX::Solver::BodyShattering::ShardPair *)RBX::Memory::allocateAligned(16 * v71, v106->mAlignment);
        v74 = v73;
        if ( v73 )
        {
          memcpy(v73, v106->mData, 16 * v106->mSize);
          if ( v106->mCapacity )
            RBX::Memory::deallocateAligned(v106->mData);
          v106->mData = v74;
          v70->mCapacity = v72;
        }
      }
    }
    LODWORD(v100) = v45 - 1;
    v75 = v102;
    if ( (unsigned int)v100 >= 2 )
    {
      v76 = 1;
      do
      {
        _a = 6;
        RBX::ArrayDynamic<unsigned char>::push_back(v75, &_a);
        mCapacity = v70->mCapacity;
        if ( mCapacity == v70->mSize )
        {
          v78 = 2 * mCapacity;
          if ( !mCapacity )
            v78 = 2;
          do
          {
            v79 = v78;
            v78 *= 2;
          }
          while ( v79 < mCapacity + 1 );
          if ( mCapacity < v79 )
          {
            if ( 16 * v79 )
            {
              v80 = (RBX::Solver::BodyShattering::ShardPair *)RBX::Memory::allocateAligned(16 * v79, v106->mAlignment);
              v81 = v80;
              if ( v80 )
              {
                v82 = v106;
                memcpy(v80, v106->mData, 16 * v106->mSize);
                if ( v82->mCapacity )
                  RBX::Memory::deallocateAligned(v82->mData);
                v82->mData = v81;
                v82->mCapacity = v79;
                v75 = v102;
              }
            }
          }
        }
        v70 = v106;
        v83 = v106->mData;
        v84 = v106->mSize;
        v85 = v104;
        v83[v84].sideA.bodyIndex = v104;
        v83[v84].sideA.shardIndex = v76++;
        v83[v84].sideB.bodyIndex = v85;
        v83[v84].sideB.shardIndex = v76;
        ++v70->mSize;
      }
      while ( v76 < (unsigned int)v100 );
    }
    v98 = 6;
    RBX::ArrayDynamic<unsigned char>::push_back(v75, &v98);
    v86 = v70->mCapacity;
    if ( v86 == v70->mSize )
    {
      v87 = 2;
      if ( v86 )
        v87 = 2 * v86;
      do
      {
        v88 = v87;
        v87 *= 2;
      }
      while ( v88 < v86 + 1 );
      if ( v86 < v88 )
      {
        if ( 16 * v88 )
        {
          v89 = (RBX::Solver::BodyShattering::ShardPair *)RBX::Memory::allocateAligned(16 * v88, v70->mAlignment);
          v90 = v89;
          if ( v89 )
          {
            memcpy(v89, v70->mData, 16 * v70->mSize);
            if ( v70->mCapacity )
              RBX::Memory::deallocateAligned(v70->mData);
            v70->mData = v90;
            v70->mCapacity = v88;
          }
        }
      }
    }
    v91 = v70->mData;
    v92 = v70->mSize;
    v93 = v104;
    v91[v92].sideA.bodyIndex = v104;
    v91[v92].sideA.shardIndex = v100;
    v91[v92].sideB = (RBX::Solver::BodyShattering::ShardPair::Side)v93;
    ++v70->mSize;
    if ( v101 )
      RBX::Memory::deallocateAligned(v37);
    v94 = v103;
    if ( v8 )
    {
      RBX::Memory::deallocateAligned(src);
      return v94;
    }
    else
    {
      return v103;
    }
  }
  return v9;
}


// Address: 0x16b9460 | Name: _ZN3RBX6Solver14BodyShatteringC2ERKNS0_17BodyIncidenceSetsERKNS_9ArrayBaseINS0_15BodyPairIndicesEEERKNS5_IhEE
void __fastcall RBX::Solver::BodyShattering::BodyShattering(
        RBX::Solver::BodyShattering *this,
        const RBX::Solver::BodyIncidenceSets *_bodyIncidenceSets,
        const RBX::ArrayBase<RBX::Solver::BodyPairIndices> *_bodyPairs,
        const RBX::ArrayBase<unsigned char> *_bundleDimensions)
{
  size_t mSize; // r15
  unsigned __int8 *Aligned; // rax
  unsigned __int8 *v9; // rbp
  unsigned __int8 *mData; // rsi
  size_t v11; // rdx
  __int64 v12; // rax
  size_t v13; // rdi
  unsigned __int8 *v14; // rdi
  unsigned __int8 *v15; // rsi
  __int64 v16; // rax
  __int64 v17; // rdx
  size_t simBodyCount; // rbx
  char *v19; // rax
  unsigned __int64 v20; // r15
  char *v21; // r12
  size_t v22; // rax
  unsigned __int64 v23; // rcx
  __int64 v24; // rdx
  char *v25; // rdi
  __int64 v26; // rcx
  __int64 v27; // rdx
  size_t v28; // rsi
  __int128 v29; // xmm1
  __int128 v30; // xmm1
  __int128 v31; // xmm1
  __int128 v32; // xmm1
  __int64 v33; // rsi
  char *v34; // rdx
  __int64 v35; // rcx
  __int64 v36; // rdi
  __int128 v37; // xmm1
  int shardCount; // r8d
  size_t v39; // rdx
  uint32_t v40; // ecx
  uint32_t v41; // ebp
  size_t v42; // rcx
  size_t v43; // rdx
  __int64 v44; // rcx
  size_t v45; // rsi
  size_t mCapacity; // rdx
  bool v47; // zf
  size_t v48; // rax
  __int64 v49; // rdx
  __int64 v50; // rcx
  __int64 v51; // rcx
  unsigned __int64 v52; // rdx
  char *v53; // rbp
  size_t v54; // rsi
  size_t v55; // rbx
  RBX::Solver::BodyPairIndices *v56; // rbp
  char *v57; // rsi
  char *v58; // rbx
  __int64 v59; // rcx
  size_t v60; // rdx
  size_t v61; // r15
  __int64 v62; // rcx
  size_t v63; // r12
  size_t v64; // rax
  __int64 v65; // rdx
  size_t v66; // rbp
  RBX::Solver::BodyPairIndices *v67; // rax
  RBX::ArrayDynamic<float> *v68; // r15
  size_t v69; // rbx
  RBX::Solver::LDLProgram::BodyRepresentative *v70; // rax
  RBX::Solver::LDLProgram::BodyRepresentative *v71; // rbp
  unsigned int *v72; // rax
  size_t v73; // rbx
  float v74; // xmm0_4
  size_t v75; // rcx
  unsigned __int64 v76; // rbp
  __int64 v77; // rdx
  size_t v78; // rax
  __int64 v79; // rcx
  size_t v80; // rsi
  RBX::Solver::LDLProgram::BodyRepresentative v81; // r12d
  size_t v82; // rcx
  unsigned __int64 v83; // r15
  __int64 v84; // rdx
  size_t v85; // r13
  RBX::Solver::LDLProgram::BodyRepresentative *v86; // rax
  RBX::Solver::LDLProgram::BodyRepresentative *v87; // rbp
  __int64 v88; // rax
  __int64 v89; // rdx
  __int64 v90; // rax
  size_t v91; // rdi
  char *ptr; // [rsp+0h] [rbp-F8h]
  char *ptra; // [rsp+0h] [rbp-F8h]
  RBX::Solver::BodyPairIndices *v95; // [rsp+8h] [rbp-F0h]
  float v96; // [rsp+8h] [rbp-F0h]
  unsigned __int64 v97; // [rsp+10h] [rbp-E8h]
  size_t v98; // [rsp+10h] [rbp-E8h]
  int v99; // [rsp+18h] [rbp-E0h]
  RBX::Solver::LDLProgram::BodyRepresentative *v100; // [rsp+18h] [rbp-E0h]
  RBX::ArrayDynamic<unsigned int> *p_shardCountPerBody; // [rsp+20h] [rbp-D8h]
  RBX::ArrayDynamic<unsigned char> *_dimensions; // [rsp+28h] [rbp-D0h]
  RBX::ArrayDynamic<unsigned int> _bodyConstraintDimensions; // [rsp+30h] [rbp-C8h] BYREF
  RBX::ArrayDynamic<RBX::Solver::BodyShattering::ShardPair> _pairs; // [rsp+50h] [rbp-A8h] BYREF
  void *v105; // [rsp+70h] [rbp-88h]
  RBX::ArrayDynamic<RBX::Solver::BodyPairIndices> *p_pairs; // [rsp+78h] [rbp-80h]
  RBX::ArrayDynamic<float> *p_shardWeights; // [rsp+80h] [rbp-78h]
  RBX::ArrayDynamic<RBX::Solver::LDLProgram::BodyRepresentative> *p_shardRepresentatives; // [rsp+88h] [rbp-70h]
  RBX::ArrayDynamic<RBX::Solver::LDLProgram::BodyRepresentative> _bodyRepresentatives; // [rsp+90h] [rbp-68h] BYREF
  char *v110; // [rsp+B0h] [rbp-48h]
  uint64_t enterTimestamp; // [rsp+B8h] [rbp-40h]
  RBX::Profiler::Token token; // [rsp+C0h] [rbp-38h]

  p_shardCountPerBody = &this->shardCountPerBody;
  *(_OWORD *)((char *)&this->shardCountPerBody.mSize + 1) = 0;
  this->shardCountPerBody.RBX::ArrayBase<unsigned int> = 0;
  this->shardCountPerBody.mAlignment = 16;
  p_pairs = &this->pairs;
  *(_OWORD *)((char *)&this->pairs.mSize + 1) = 0;
  this->pairs.RBX::ArrayBase<RBX::Solver::BodyPairIndices> = 0;
  this->pairs.mAlignment = 16;
  _dimensions = &this->dimensions;
  *(_OWORD *)((char *)&this->dimensions.mSize + 1) = 0;
  this->dimensions.RBX::ArrayBase<unsigned char> = 0;
  this->dimensions.mAlignment = 16;
  p_shardWeights = &this->shardWeights;
  *(_OWORD *)((char *)&this->shardWeights.mSize + 1) = 0;
  this->shardWeights.RBX::ArrayBase<float> = 0;
  this->shardWeights.mAlignment = 16;
  p_shardRepresentatives = &this->shardRepresentatives;
  *(_OWORD *)((char *)&this->shardRepresentatives.mSize + 1) = 0;
  this->shardRepresentatives.RBX::ArrayBase<RBX::Solver::LDLProgram::BodyRepresentative> = 0;
  this->shardRepresentatives.mAlignment = 16;
  if ( !(_BYTE)byte_2A36F90 && __cxa_guard_acquire(&byte_2A36F90) )
  {
    qword_2A36F88 = RBX::Profiler::getToken("Physics", "ConstructBodyShattering", -1);
    __cxa_guard_release(&byte_2A36F90);
  }
  token = qword_2A36F88;
  enterTimestamp = RBX::Profiler::enterRegion(qword_2A36F88);
  memset(&_pairs, 0, 25);
  _pairs.mAlignment = 16;
  RBX::Solver::BodyShattering::initializeShardPairs(&_pairs, _bodyPairs);
  this->dimensions.mSize = 0;
  mSize = _bundleDimensions->mSize;
  if ( this->dimensions.mCapacity < mSize )
  {
    Aligned = (unsigned __int8 *)RBX::Memory::allocateAligned(_bundleDimensions->mSize, this->dimensions.mAlignment);
    v9 = Aligned;
    if ( !Aligned )
    {
LABEL_18:
      mSize = _bundleDimensions->mSize;
      goto LABEL_19;
    }
    mData = this->dimensions.mData;
    v11 = this->dimensions.mSize;
    if ( this->dimensions.mNoInit )
    {
      if ( v11 <= 0x10 )
      {
        if ( v11 )
        {
          v12 = 0;
          if ( (v11 & 3) != 0 )
          {
            v13 = -(this->dimensions.mSize & 3);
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
        goto LABEL_15;
      }
    }
    else if ( v11 <= 0x10 )
    {
      if ( v11 )
      {
        v90 = 0;
        if ( (v11 & 3) != 0 )
        {
          v91 = -(this->dimensions.mSize & 3);
          do
          {
            v9[v90] = mData[v90];
            ++v90;
            ++v91;
          }
          while ( v91 );
        }
        if ( v11 - 1 >= 3 )
        {
          do
          {
            v9[v90] = mData[v90];
            v9[v90 + 1] = mData[v90 + 1];
            v9[v90 + 2] = mData[v90 + 2];
            v9[v90 + 3] = mData[v90 + 3];
            v90 += 4;
          }
          while ( v11 != v90 );
        }
      }
      goto LABEL_15;
    }
    memcpy(Aligned, mData, v11);
LABEL_15:
    if ( this->dimensions.mCapacity )
      RBX::Memory::deallocateAligned(_dimensions->mData);
    this->dimensions.mData = v9;
    this->dimensions.mCapacity = mSize;
    goto LABEL_18;
  }
LABEL_19:
  v14 = this->dimensions.mData;
  v15 = _bundleDimensions->mData;
  if ( this->dimensions.mNoInit )
  {
    if ( mSize <= 0x10 )
    {
      if ( mSize )
      {
        v16 = 0;
        if ( (mSize & 3) != 0 )
        {
          v17 = -(__int64)(mSize & 3);
          do
          {
            v14[v16] = v15[v16];
            ++v16;
            ++v17;
          }
          while ( v17 );
        }
        if ( mSize - 1 >= 3 )
        {
          do
          {
            v14[v16] = v15[v16];
            v14[v16 + 1] = v15[v16 + 1];
            v14[v16 + 2] = v15[v16 + 2];
            v14[v16 + 3] = v15[v16 + 3];
            v16 += 4;
          }
          while ( mSize != v16 );
        }
      }
      goto LABEL_30;
    }
LABEL_29:
    memcpy(v14, v15, mSize);
    goto LABEL_30;
  }
  if ( mSize > 0x10 )
    goto LABEL_29;
  if ( mSize )
  {
    v88 = 0;
    if ( (mSize & 3) != 0 )
    {
      v89 = -(__int64)(mSize & 3);
      do
      {
        v14[v88] = v15[v88];
        ++v88;
        ++v89;
      }
      while ( v89 );
    }
    if ( mSize - 1 >= 3 )
    {
      do
      {
        v14[v88] = v15[v88];
        v14[v88 + 1] = v15[v88 + 1];
        v14[v88 + 2] = v15[v88 + 2];
        v14[v88 + 3] = v15[v88 + 3];
        v88 += 4;
      }
      while ( mSize != v88 );
    }
  }
LABEL_30:
  this->dimensions.mSize = _bundleDimensions->mSize;
  this->simBodyCount = _bodyIncidenceSets->incidence.first.mSize;
  memset(&_bodyConstraintDimensions, 0, 25);
  _bodyConstraintDimensions.mAlignment = 16;
  memset(&_bodyRepresentatives, 0, 25);
  _bodyRepresentatives.mAlignment = 16;
  RBX::Solver::BodyShattering::initializeBodyData(
    &_bodyConstraintDimensions,
    &_bodyRepresentatives,
    _bodyPairs,
    _bodyIncidenceSets,
    _dimensions);
  RBX::ArrayDynamic<unsigned int>::reserve(p_shardCountPerBody, this->simBodyCount);
  simBodyCount = this->simBodyCount;
  if ( this->simBodyCount && 4 * simBodyCount )
  {
    v19 = (char *)RBX::Memory::allocateAligned(4 * simBodyCount, 0x10u);
    if ( !v19 )
      simBodyCount = 0;
  }
  else
  {
    v19 = 0;
    simBodyCount = 0;
  }
  this->shardCount = 0;
  if ( LODWORD(_bodyConstraintDimensions.mSize) )
  {
    v20 = 0;
    v21 = v19;
    while ( 1 )
    {
      ptr = v19;
      v40 = _bodyConstraintDimensions.mData[v20];
      if ( v40 < 0x15 || _bodyIncidenceSets->incidenceCounts.mData[v20] < 2 )
      {
        v42 = this->shardCountPerBody.mSize;
        mCapacity = this->shardCountPerBody.mCapacity;
        v41 = 1;
        if ( mCapacity != v42 )
          goto LABEL_74;
        v47 = mCapacity == 0;
        v48 = mCapacity + 1;
        v49 = 2 * mCapacity;
        v50 = 2;
        if ( !v47 )
          v50 = v49;
        do
        {
          v45 = v50;
          v50 *= 2;
        }
        while ( v45 < v48 );
      }
      else
      {
        v41 = RBX::Solver::BodyShattering::shatterBody(&_pairs, _dimensions, v20, v40, 0x14u, _bodyIncidenceSets);
        v42 = this->shardCountPerBody.mSize;
        v43 = this->shardCountPerBody.mCapacity;
        if ( v43 != v42 )
          goto LABEL_74;
        v44 = 2 * v43;
        if ( !v43 )
          v44 = 2;
        do
        {
          v45 = v44;
          v44 *= 2;
        }
        while ( v45 < v43 + 1 );
      }
      RBX::ArrayDynamic<unsigned int>::reserve(p_shardCountPerBody, v45);
      v42 = this->shardCountPerBody.mSize;
LABEL_74:
      this->shardCountPerBody.mData[v42] = v41;
      this->shardCountPerBody.mSize = v42 + 1;
      shardCount = this->shardCount;
      if ( simBodyCount != v20 )
      {
        v53 = v21;
        v39 = simBodyCount;
        v19 = ptr;
        goto LABEL_85;
      }
      v51 = 2;
      if ( simBodyCount )
        v51 = 2 * simBodyCount;
      do
      {
        v52 = v51;
        v51 *= 2;
      }
      while ( v52 < simBodyCount + 1 );
      v19 = ptr;
      if ( simBodyCount >= v52
        || !(4 * v52)
        || (v99 = this->shardCount,
            v97 = v52,
            v53 = (char *)RBX::Memory::allocateAligned(4 * v52, 0x10u),
            v19 = ptr,
            shardCount = v99,
            !v53) )
      {
        v53 = v21;
        v39 = simBodyCount;
        goto LABEL_85;
      }
      if ( simBodyCount > 0x10 )
      {
        memcpy(v53, ptr, 4 * simBodyCount);
        v25 = ptr;
        goto LABEL_60;
      }
      if ( simBodyCount )
      {
        if ( simBodyCount <= 7 || v53 < &ptr[4 * simBodyCount] && ptr < &v53[4 * simBodyCount] )
        {
          v22 = 0;
          goto LABEL_43;
        }
        v22 = simBodyCount & 0x18;
        v26 = ((unsigned __int8)(((simBodyCount & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3;
        if ( (simBodyCount & 0xFFFFFFFFFFFFFFF8LL) - 8 >= 0x18 )
        {
          v28 = v26 - ((((simBodyCount & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1);
          v27 = 0;
          do
          {
            v29 = *(_OWORD *)&ptr[4 * v27 + 16];
            *(_OWORD *)&v53[4 * v27] = *(_OWORD *)&ptr[4 * v27];
            *(_OWORD *)&v53[4 * v27 + 16] = v29;
            v30 = *(_OWORD *)&ptr[4 * v27 + 48];
            *(_OWORD *)&v53[4 * v27 + 32] = *(_OWORD *)&ptr[4 * v27 + 32];
            *(_OWORD *)&v53[4 * v27 + 48] = v30;
            v31 = *(_OWORD *)&ptr[4 * v27 + 80];
            *(_OWORD *)&v53[4 * v27 + 64] = *(_OWORD *)&ptr[4 * v27 + 64];
            *(_OWORD *)&v53[4 * v27 + 80] = v31;
            v32 = *(_OWORD *)&ptr[4 * v27 + 112];
            *(_OWORD *)&v53[4 * v27 + 96] = *(_OWORD *)&ptr[4 * v27 + 96];
            *(_OWORD *)&v53[4 * v27 + 112] = v32;
            v27 += 32;
            v28 += 4LL;
          }
          while ( v28 );
          if ( (((unsigned __int8)(((simBodyCount & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3) != 0 )
            goto LABEL_57;
        }
        else
        {
          v27 = 0;
          if ( (((unsigned __int8)(((simBodyCount & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3) == 0 )
            goto LABEL_59;
LABEL_57:
          v33 = (__int64)&ptr[4 * v27 + 16];
          v34 = &v53[4 * v27 + 16];
          v35 = 32 * v26;
          v36 = 0;
          do
          {
            v37 = *(_OWORD *)(v33 + v36);
            *(_OWORD *)&v34[v36 - 16] = *(_OWORD *)(v33 + v36 - 16);
            *(_OWORD *)&v34[v36] = v37;
            v36 += 32;
          }
          while ( v35 != v36 );
        }
LABEL_59:
        v25 = ptr;
        if ( simBodyCount == v22 )
        {
LABEL_60:
          RBX::Memory::deallocateAligned(v25);
          shardCount = v99;
          goto LABEL_61;
        }
LABEL_43:
        v23 = simBodyCount + ~v22;
        if ( (simBodyCount & 3) != 0 )
        {
          v24 = -(__int64)(simBodyCount & 3);
          v25 = ptr;
          do
          {
            *(_DWORD *)&v53[4 * v22] = *(_DWORD *)&ptr[4 * v22];
            ++v22;
            ++v24;
          }
          while ( v24 );
          if ( v23 < 3 )
            goto LABEL_60;
        }
        else
        {
          v25 = ptr;
          if ( v23 < 3 )
            goto LABEL_60;
        }
        do
        {
          *(_DWORD *)&v53[4 * v22] = *(_DWORD *)&v25[4 * v22];
          *(_DWORD *)&v53[4 * v22 + 4] = *(_DWORD *)&v25[4 * v22 + 4];
          *(_DWORD *)&v53[4 * v22 + 8] = *(_DWORD *)&v25[4 * v22 + 8];
          *(_DWORD *)&v53[4 * v22 + 12] = *(_DWORD *)&v25[4 * v22 + 12];
          v22 += 4LL;
        }
        while ( simBodyCount != v22 );
        goto LABEL_60;
      }
LABEL_61:
      v19 = v53;
      v39 = v97;
LABEL_85:
      *(_DWORD *)&v19[4 * v20] = shardCount;
      this->shardCount += this->shardCountPerBody.mData[v20++];
      simBodyCount = v39;
      v21 = v53;
      if ( v20 >= LODWORD(_bodyConstraintDimensions.mSize) )
        goto LABEL_88;
    }
  }
  v53 = v19;
  v39 = simBodyCount;
LABEL_88:
  v98 = v39;
  v110 = v53;
  v54 = _pairs.mSize;
  ptra = v19;
  if ( this->pairs.mCapacity >= _pairs.mSize )
  {
    v105 = _pairs.mData;
    if ( !_pairs.mSize )
      goto LABEL_114;
  }
  else
  {
    if ( 8 * _pairs.mSize )
    {
      v55 = _pairs.mSize;
      v56 = (RBX::Solver::BodyPairIndices *)RBX::Memory::allocateAligned(8 * _pairs.mSize, this->pairs.mAlignment);
      v19 = ptra;
      v54 = v55;
      if ( v56 )
      {
        memcpy(v56, this->pairs.mData, 8 * this->pairs.mSize);
        if ( this->pairs.mCapacity )
          RBX::Memory::deallocateAligned(p_pairs->mData);
        this->pairs.mData = v56;
        v54 = v55;
        this->pairs.mCapacity = v55;
        v19 = ptra;
      }
    }
    v105 = _pairs.mData;
  }
  v57 = (char *)v105 + 16 * v54;
  v58 = (char *)v105;
  do
  {
    v59 = *(int *)v58;
    v60 = this->simBodyCount;
    if ( (int)v59 >= (int)this->simBodyCount )
      v61 = this->shardCount + v59 - v60;
    else
      LODWORD(v61) = *(_DWORD *)&v19[4 * v59] + *((_DWORD *)v58 + 1);
    v62 = *((int *)v58 + 2);
    if ( (int)v62 >= (int)v60 )
      v63 = this->shardCount + v62 - v60;
    else
      v63 = (unsigned int)(*(_DWORD *)&v19[4 * v62] + *((_DWORD *)v58 + 3));
    v64 = this->pairs.mCapacity;
    if ( v64 == this->pairs.mSize )
    {
      v65 = 2 * v64;
      if ( !v64 )
        v65 = 2;
      do
      {
        v66 = v65;
        v65 *= 2;
      }
      while ( v66 < v64 + 1 );
      if ( v64 < v66 )
      {
        if ( 8 * v66 )
        {
          v67 = (RBX::Solver::BodyPairIndices *)RBX::Memory::allocateAligned(8 * v66, this->pairs.mAlignment);
          if ( v67 )
          {
            v95 = v67;
            memcpy(v67, this->pairs.mData, 8 * this->pairs.mSize);
            if ( this->pairs.mCapacity )
              RBX::Memory::deallocateAligned(p_pairs->mData);
            this->pairs.mData = v95;
            this->pairs.mCapacity = v66;
          }
        }
      }
    }
    this->pairs.mData[this->pairs.mSize++] = (RBX::Solver::BodyPairIndices)((v63 << 32) | (unsigned int)v61);
    v58 += 16;
    v19 = ptra;
  }
  while ( v58 != v57 );
LABEL_114:
  v68 = p_shardWeights;
  RBX::ArrayDynamic<float>::reserve(p_shardWeights, this->shardCount);
  v69 = this->shardCount;
  if ( this->shardRepresentatives.mCapacity < v69 )
  {
    if ( 4 * v69 )
    {
      v70 = (RBX::Solver::LDLProgram::BodyRepresentative *)RBX::Memory::allocateAligned(
                                                             4 * v69,
                                                             this->shardRepresentatives.mAlignment);
      v71 = v70;
      if ( v70 )
      {
        memcpy(v70, this->shardRepresentatives.mData, 4 * this->shardRepresentatives.mSize);
        if ( this->shardRepresentatives.mCapacity )
          RBX::Memory::deallocateAligned(p_shardRepresentatives->mData);
        this->shardRepresentatives.mData = v71;
        this->shardRepresentatives.mCapacity = v69;
      }
    }
  }
  if ( this->simBodyCount )
  {
    v100 = _bodyRepresentatives.mData;
    v72 = this->shardCountPerBody.mData;
    v73 = 0;
    do
    {
      if ( v72[v73] )
      {
        v74 = (float)(int)v72[(unsigned int)v73];
        v75 = this->shardWeights.mSize;
        v76 = 0;
        v96 = v74;
        do
        {
          if ( this->shardWeights.mCapacity == v75 )
          {
            v77 = 2 * v75;
            v47 = v75 == 0;
            v78 = v75 + 1;
            v79 = 2;
            if ( !v47 )
              v79 = v77;
            do
            {
              v80 = v79;
              v79 *= 2;
            }
            while ( v80 < v78 );
            RBX::ArrayDynamic<float>::reserve(v68, v80);
            v72 = this->shardCountPerBody.mData;
            v75 = this->shardWeights.mSize;
            v74 = v96;
          }
          this->shardWeights.mData[v75++] = v74;
          this->shardWeights.mSize = v75;
          ++v76;
        }
        while ( v76 < v72[v73] );
      }
      if ( v72[v73] )
      {
        v81 = v100[v73];
        v82 = this->shardRepresentatives.mSize;
        v83 = 0;
        do
        {
          if ( this->shardRepresentatives.mCapacity == v82 )
          {
            v84 = 2 * v82;
            if ( !v82 )
              v84 = 2;
            do
            {
              v85 = v84;
              v84 *= 2;
            }
            while ( v85 < v82 + 1 );
            if ( v82 < v85 )
            {
              if ( 4 * v85 )
              {
                v86 = (RBX::Solver::LDLProgram::BodyRepresentative *)RBX::Memory::allocateAligned(
                                                                       4 * v85,
                                                                       this->shardRepresentatives.mAlignment);
                v87 = v86;
                if ( v86 )
                {
                  memcpy(v86, this->shardRepresentatives.mData, 4 * this->shardRepresentatives.mSize);
                  if ( this->shardRepresentatives.mCapacity )
                    RBX::Memory::deallocateAligned(p_shardRepresentatives->mData);
                  this->shardRepresentatives.mData = v87;
                  this->shardRepresentatives.mCapacity = v85;
                }
              }
            }
          }
          this->shardRepresentatives.mData[this->shardRepresentatives.mSize] = v81;
          v72 = this->shardCountPerBody.mData;
          v82 = this->shardRepresentatives.mSize + 1;
          this->shardRepresentatives.mSize = v82;
          ++v83;
        }
        while ( v83 < v72[v73] );
      }
      ++v73;
      v68 = p_shardWeights;
    }
    while ( v73 < this->simBodyCount );
  }
  if ( v98 )
    RBX::Memory::deallocateAligned(ptra);
  _bodyRepresentatives.mSize = 0;
  if ( _bodyRepresentatives.mCapacity )
  {
    RBX::Memory::deallocateAligned(_bodyRepresentatives.mData);
    _bodyRepresentatives.mCapacity = 0;
    _bodyRepresentatives.mData = 0;
  }
  _bodyConstraintDimensions.mSize = 0;
  if ( _bodyConstraintDimensions.mCapacity )
  {
    RBX::Memory::deallocateAligned(_bodyConstraintDimensions.mData);
    _bodyConstraintDimensions.mCapacity = 0;
    _bodyConstraintDimensions.mData = 0;
  }
  _pairs.mSize = 0;
  if ( _pairs.mCapacity )
  {
    RBX::Memory::deallocateAligned(v105);
    _pairs.mCapacity = 0;
    _pairs.mData = 0;
  }
  RBX::Profiler::leaveRegion(token, enterTimestamp);
}


// Address: 0x16ba830 | Name: _ZN3RBX6Solver15buildLDLProgramERNS_12ArrayDynamicImEEmRKNS_9ArrayBaseINS0_15BodyPairIndicesEEERKNS4_IhEERKNS0_16PartitionedArrayImEE
const RBX::Solver::LDLProgram *__fastcall RBX::Solver::buildLDLProgram(
        RBX::ArrayDynamic<unsigned long> *_constraintsUIDs,
        size_t _simBodyCount,
        const RBX::ArrayBase<RBX::Solver::BodyPairIndices> *_pairs,
        const RBX::ArrayBase<unsigned char> *_dimensions,
        const RBX::Solver::PartitionedConstraintList *_constraintLists)
{
  RBX::Profiler::Token v7; // r15
  uint64_t v8; // rax
  uint32_t bundleCountOnNonSim; // ecx
  size_t v10; // rdi
  __m128i v11; // xmm0
  size_t v12; // rbp
  __m128i v13; // xmm1
  __int64 v14; // rbx
  __int64 v15; // rax
  __m128i v16; // xmm3
  __m128i v17; // xmm4
  __m128i v18; // xmm5
  __m128i v19; // xmm2
  __m128i v20; // xmm6
  __m128i v21; // xmm3
  __m128i v22; // xmm0
  __m128i v23; // xmm4
  __m128i v24; // xmm1
  __m128i v25; // xmm3
  int v26; // ebx
  __m128i v27; // xmm2
  __m128i v28; // xmm3
  __m128i v29; // xmm4
  __m128i v30; // xmm3
  __m128i v31; // xmm0
  __m128i v32; // xmm1
  size_t v33; // r8
  __int64 v34; // rbx
  uint32_t v35; // eax
  unsigned int v36; // ecx
  uint32_t v37; // ecx
  unsigned int v38; // eax
  uint32_t v39; // eax
  unsigned int v40; // ecx
  size_t mSize; // rax
  size_t v42; // rbp
  int v43; // edx
  int *mData; // rcx
  __int64 v45; // r14
  int v46; // eax
  unsigned int *v47; // rcx
  RBX::Solver::GraphAdjacencyLists::Node v48; // r12d
  __int64 v49; // r13
  RBX::Solver::LDLProgram *v50; // rbx
  size_t v51; // rbx
  int *v52; // rax
  int *v53; // rsi
  size_t v54; // rcx
  int *v55; // r12
  uint64_t v56; // r13
  RBX::Solver::GraphElimination_Deprecated2::Pivot *v57; // rbx
  RBX::Solver::GraphElimination_Deprecated2::Pivot *v58; // r15
  size_t v59; // r12
  size_t v60; // rbp
  __int64 v61; // rax
  unsigned __int64 v62; // r13
  int *v63; // rax
  int *v64; // r14
  RBX::Solver::GraphElimination_Deprecated2::Pivot *v65; // r13
  RBX::Solver::GraphElimination_Deprecated2::Pivot *v66; // r12
  unsigned __int64 v67; // r14
  __int64 v68; // rax
  unsigned __int64 v69; // rbx
  int *v70; // rax
  int *v71; // r15
  size_t v72; // rbx
  int *Aligned; // rax
  int *v74; // rsi
  size_t v75; // rcx
  int *v76; // r12
  uint64_t v77; // r13
  RBX::Solver::GraphElimination_Deprecated2::Pivot *v78; // rbx
  RBX::Solver::GraphElimination_Deprecated2::Pivot *v79; // r15
  size_t v80; // r12
  size_t v81; // rbp
  __int64 v82; // rax
  unsigned __int64 v83; // r13
  int *v84; // rax
  int *v85; // r14
  RBX::Solver::GraphElimination_Deprecated2::Pivot *v86; // r13
  RBX::Solver::GraphElimination_Deprecated2::Pivot *v87; // r12
  unsigned __int64 v88; // r14
  __int64 v89; // rax
  unsigned __int64 v90; // rbx
  int *v91; // rax
  int *v92; // r15
  RBX::ArrayDynamic<unsigned long> *v93; // rdi
  size_t v94; // r15
  _DWORD *v95; // rax
  _DWORD *v96; // rbx
  __int64 v97; // rsi
  __int64 v98; // rdx
  __int64 v99; // rax
  unsigned __int64 v100; // rcx
  __int64 v101; // rdi
  RBX::ArrayDynamic<unsigned long> *v102; // rdi
  size_t v103; // r15
  _DWORD *v104; // rax
  _DWORD *v105; // rbx
  __int64 v106; // rsi
  __int64 v107; // rdx
  __int64 v108; // rax
  unsigned __int64 v109; // rcx
  __int64 v110; // rdi
  size_t v111; // r15
  _BYTE *v112; // rax
  _BYTE *v113; // rbx
  __int64 v114; // rsi
  __int64 v115; // rdx
  __int64 v116; // rax
  __int64 v117; // rdi
  size_t v118; // rbp
  void *v119; // rax
  void *v120; // rbx
  void *v121; // rbx
  int *v122; // rax
  __int64 v123; // rax
  __int64 v124; // rdi
  __int64 v125; // rax
  unsigned __int64 v126; // r8
  __int64 v127; // rdi
  __int64 v128; // rax
  __int64 v129; // r8
  __int64 v130; // rdi
  __int64 v131; // r8
  __int64 v132; // rdi
  __int64 v133; // rcx
  __int128 v134; // xmm1
  __int128 v135; // xmm1
  __int128 v136; // xmm1
  __m128i v137; // xmm1
  __int64 v138; // r9
  __int64 v139; // rdi
  __int64 v140; // r8
  __int64 v141; // rcx
  __m128i v142; // xmm1
  __int64 v143; // rcx
  __int128 v144; // xmm1
  __int128 v145; // xmm1
  __int128 v146; // xmm1
  __m128i v147; // xmm1
  __int64 v148; // r9
  __int64 v149; // rdi
  __int64 v150; // r8
  __int64 v151; // rcx
  __m128i v152; // xmm1
  int *v153; // r15
  __int64 v154; // r12
  RBX::Solver::BodyPairIndices v155; // rbp
  __int64 v156; // rdx
  unsigned __int64 v157; // rbx
  void *v158; // rax
  void *v159; // r14
  unsigned __int8 v160; // r14
  __int64 v161; // rdx
  size_t v162; // rbx
  _BYTE *v163; // rax
  _BYTE *v164; // rbp
  __int64 v165; // rsi
  __int64 v166; // rdx
  __int64 v167; // rax
  __int64 v168; // rdi
  __int64 v169; // rcx
  __int64 v170; // rdx
  unsigned __int64 v171; // rbp
  _DWORD *v172; // rax
  _DWORD *v173; // rbx
  __int64 v174; // rsi
  __int64 v175; // rdx
  unsigned __int64 v176; // r8
  __int64 v177; // rdi
  const unsigned __int64 *v178; // rdx
  size_t v179; // rcx
  RBX::ArrayDynamic<unsigned long> *v180; // rdi
  size_t v181; // rsi
  size_t v182; // rbp
  void *v183; // rax
  void *v184; // rbx
  unsigned __int64 v185; // rax
  size_t v186; // rbp
  RBX::Solver::LDLProgram::BodyRepresentative v187; // r13d
  int v188; // ebx
  __int64 v189; // rdx
  unsigned __int64 v190; // r15
  void *v191; // rax
  void *v192; // r12
  __int64 v193; // rax
  __int64 v194; // rdi
  size_t v195; // r15
  _BYTE *v196; // rax
  _BYTE *v197; // rbx
  __int64 v198; // rsi
  __int64 v199; // rdx
  __int64 v200; // rax
  __int64 v201; // rdi
  size_t v202; // rbp
  void *v203; // rax
  void *v204; // rbx
  void *v205; // rbx
  int *v206; // rax
  __int64 v207; // rax
  __int64 v208; // rdi
  __int64 v209; // rax
  unsigned __int64 v210; // r8
  __int64 v211; // rdi
  __int64 v212; // rax
  __int64 v213; // r8
  __int64 v214; // rdi
  __int64 v215; // r8
  __int64 v216; // rdi
  __int64 v217; // rcx
  __int128 v218; // xmm1
  __int128 v219; // xmm1
  __int128 v220; // xmm1
  __m128i v221; // xmm1
  __int64 v222; // r9
  __int64 v223; // rdi
  __int64 v224; // r8
  __int64 v225; // rcx
  __m128i v226; // xmm1
  __int64 v227; // rcx
  __int128 v228; // xmm1
  __int128 v229; // xmm1
  __int128 v230; // xmm1
  __m128i v231; // xmm1
  __int64 v232; // r9
  __int64 v233; // rdi
  __int64 v234; // r8
  __int64 v235; // rcx
  __m128i v236; // xmm1
  int *v237; // r12
  __int64 v238; // r15
  RBX::Solver::BodyPairIndices v239; // rbp
  __int64 v240; // rdx
  unsigned __int64 v241; // rbx
  void *v242; // rax
  void *v243; // r14
  unsigned __int8 v244; // r14
  __int64 v245; // rdx
  size_t v246; // rbx
  _BYTE *v247; // rax
  _BYTE *v248; // rbp
  __int64 v249; // rsi
  __int64 v250; // rdx
  __int64 v251; // rax
  __int64 v252; // rdi
  __int64 v253; // rcx
  __int64 v254; // rdx
  unsigned __int64 v255; // rbp
  _DWORD *v256; // rax
  _DWORD *v257; // rbx
  __int64 v258; // rsi
  __int64 v259; // rdx
  unsigned __int64 v260; // r8
  __int64 v261; // rdi
  const unsigned __int64 *v262; // rdx
  size_t v263; // rcx
  RBX::ArrayDynamic<unsigned long> *v264; // rdi
  size_t v265; // rsi
  size_t shardCount; // rbp
  void *v267; // rax
  void *v268; // rbx
  unsigned __int64 v269; // rax
  size_t v270; // rbp
  RBX::Solver::LDLProgram::BodyRepresentative v271; // r13d
  int v272; // ebx
  __int64 v273; // rdx
  unsigned __int64 v274; // r15
  void *v275; // rax
  void *v276; // r12
  __int64 v278; // rax
  unsigned __int64 v279; // rcx
  __int64 v280; // rdi
  __int64 v281; // rax
  __int64 v282; // rdi
  __int64 v283; // rax
  unsigned __int64 v284; // rcx
  __int64 v285; // rdi
  __int64 v286; // rcx
  __int64 v287; // rdi
  __int64 v288; // rcx
  __int64 v289; // rdi
  __int64 v290; // rcx
  __int64 v291; // rdi
  __int64 v292; // rbp
  __int128 v293; // xmm1
  __int128 v294; // xmm1
  __int128 v295; // xmm1
  __m128i v296; // xmm1
  __int64 v297; // rdi
  __int64 v298; // rcx
  __m128i v299; // xmm1
  __int64 v300; // rcx
  __int64 v301; // rdi
  __int64 v302; // rbp
  __int128 v303; // xmm1
  __int128 v304; // xmm1
  __int128 v305; // xmm1
  __m128i v306; // xmm1
  __int64 v307; // rdi
  __int64 v308; // rcx
  __m128i v309; // xmm1
  __int64 v310; // rbp
  __int128 v311; // xmm1
  __int128 v312; // xmm1
  __int128 v313; // xmm1
  __m128i v314; // xmm1
  __int64 v315; // rdi
  __int64 v316; // rcx
  __m128i v317; // xmm1
  __int64 v318; // rbp
  __int128 v319; // xmm1
  __int128 v320; // xmm1
  __int128 v321; // xmm1
  __m128i v322; // xmm1
  __int64 v323; // rdi
  __int64 v324; // rcx
  __m128i v325; // xmm1
  int *src; // [rsp+8h] [rbp-460h]
  int *srca; // [rsp+8h] [rbp-460h]
  int *srcb; // [rsp+8h] [rbp-460h]
  int *srcc; // [rsp+8h] [rbp-460h]
  uint32_t _totalExtendedDimension; // [rsp+10h] [rbp-458h]
  uint32_t _totalExtendedDimensiona; // [rsp+10h] [rbp-458h]
  _BYTE ptr[25]; // [rsp+18h] [rbp-450h] BYREF
  unsigned int align; // [rsp+34h] [rbp-434h]
  _BYTE align_4[25]; // [rsp+38h] [rbp-430h] BYREF
  unsigned int v335; // [rsp+54h] [rbp-414h]
  _BYTE v336[25]; // [rsp+58h] [rbp-410h] BYREF
  unsigned int v337; // [rsp+74h] [rbp-3F4h]
  _BYTE v338[25]; // [rsp+78h] [rbp-3F0h] BYREF
  unsigned int v339; // [rsp+94h] [rbp-3D4h]
  _BYTE v340[25]; // [rsp+98h] [rbp-3D0h] BYREF
  _DWORD v341[3]; // [rsp+B4h] [rbp-3B4h]
  uint64_t enterTimestamp; // [rsp+C0h] [rbp-3A8h]
  size_t v343; // [rsp+C8h] [rbp-3A0h]
  _BYTE _nodeLayout[25]; // [rsp+D0h] [rbp-398h] BYREF
  int v345; // [rsp+ECh] [rbp-37Ch]
  int *v346; // [rsp+F0h] [rbp-378h]
  RBX::ArrayDynamic<unsigned long> *v347; // [rsp+F8h] [rbp-370h]
  const RBX::Solver::PartitionedConstraintList *v348; // [rsp+100h] [rbp-368h]
  uint64_t v349; // [rsp+108h] [rbp-360h]
  RBX::Profiler::Token token; // [rsp+110h] [rbp-358h]
  RBX::Solver::GraphElimination_Deprecated2 elimination; // [rsp+118h] [rbp-350h] BYREF
  RBX::Solver::BodyShattering v352; // [rsp+1A8h] [rbp-2C0h] BYREF
  RBX::Solver::BodyIncidenceSets v353; // [rsp+258h] [rbp-210h] BYREF
  RBX::Solver::GraphAdjacencyLists _graph; // [rsp+300h] [rbp-168h] BYREF
  RBX::Solver::BodyIncidenceSets _bodyIncidenceSets; // [rsp+390h] [rbp-D8h] BYREF

  v348 = _constraintLists;
  v347 = _constraintsUIDs;
  if ( !(_BYTE)byte_2A36FA0 && __cxa_guard_acquire(&byte_2A36FA0) )
  {
    qword_2A36F98 = RBX::Profiler::getToken("Physics", "buildLDLProgram", -1);
    __cxa_guard_release(&byte_2A36FA0);
  }
  token = qword_2A36F98;
  v349 = RBX::Profiler::enterRegion(qword_2A36F98);
  RBX::Solver::BodyIncidenceSets::BodyIncidenceSets(&_bodyIncidenceSets, _simBodyCount, _pairs);
  RBX::Solver::BodyShattering::BodyShattering(&v352, &_bodyIncidenceSets, _pairs, _dimensions);
  RBX::Solver::BodyIncidenceSets::BodyIncidenceSets(&v353, v352.shardCount, &v352.pairs);
  *(_QWORD *)&v341[1] = _pairs;
  if ( !(_BYTE)byte_2A37000 && __cxa_guard_acquire(&byte_2A37000) )
  {
    qword_2A36FF8 = RBX::Profiler::getToken("Physics", "constructLineGraph", -1);
    __cxa_guard_release(&byte_2A37000);
  }
  v7 = qword_2A36FF8;
  v8 = RBX::Profiler::enterRegion(qword_2A36FF8);
  bundleCountOnNonSim = v353.bundleCountOnNonSim;
  enterTimestamp = v8;
  if ( v353.incidence.first.mSize )
  {
    v10 = 0;
    if ( v353.incidence.first.mSize < 8 || (v353.incidence.first.mSize - 1) >> 32 )
    {
LABEL_12:
      v33 = v353.incidence.first.mSize + ~v10;
      if ( (v353.incidence.first.mSize & 3) != 0 )
      {
        v34 = 0;
        do
        {
          bundleCountOnNonSim += v353.incidenceCounts.mData[(unsigned int)v10 + v34]
                               * v353.incidenceCounts.mData[(unsigned int)v10 + v34];
          ++v34;
        }
        while ( (v353.incidence.first.mSize & 3) != v34 );
        v10 += v34;
      }
      if ( v33 >= 3 )
      {
        do
        {
          v35 = bundleCountOnNonSim
              + v353.incidenceCounts.mData[(unsigned int)v10] * v353.incidenceCounts.mData[(unsigned int)v10];
          v36 = v353.incidenceCounts.mData[(unsigned int)(v10 + 1)];
          v37 = v35 + v36 * v36;
          v38 = v353.incidenceCounts.mData[(unsigned int)(v10 + 2)];
          v39 = v37 + v38 * v38;
          v40 = v353.incidenceCounts.mData[(unsigned int)(v10 + 3)];
          bundleCountOnNonSim = v39 + v40 * v40;
          v10 += 4LL;
        }
        while ( v353.incidence.first.mSize != v10 );
      }
      goto LABEL_18;
    }
    v10 = v353.incidence.first.mSize & 0xFFFFFFFFFFFFFFF8LL;
    v11 = _mm_cvtsi32_si128(v353.bundleCountOnNonSim);
    if ( (v353.incidence.first.mSize & 0xFFFFFFFFFFFFFFF8LL) == 8 )
    {
      v13 = 0;
      LODWORD(v14) = 0;
      if ( (((unsigned __int8)(((v353.incidence.first.mSize & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 1) != 0 )
      {
LABEL_10:
        v26 = v14 & 0xFFFFFFF8;
        v27 = _mm_loadu_si128((const __m128i *)&v353.incidenceCounts.mData[v26]);
        v28 = _mm_loadu_si128((const __m128i *)&v353.incidenceCounts.mData[v26 + 4]);
        v29 = _mm_shuffle_epi32(v28, 245);
        v13 = _mm_add_epi32(
                v13,
                _mm_unpacklo_epi32(
                  _mm_shuffle_epi32(_mm_mul_epu32(v28, v28), 232),
                  _mm_shuffle_epi32(_mm_mul_epu32(v29, v29), 232)));
        v30 = _mm_shuffle_epi32(v27, 245);
        v11 = _mm_add_epi32(
                v11,
                _mm_unpacklo_epi32(
                  _mm_shuffle_epi32(_mm_mul_epu32(v27, v27), 232),
                  _mm_shuffle_epi32(_mm_mul_epu32(v30, v30), 232)));
      }
    }
    else
    {
      v12 = (((unsigned __int8)(((v353.incidence.first.mSize & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 1)
          - ((((v353.incidence.first.mSize & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3)
           + 1);
      v13 = 0;
      v14 = 0;
      do
      {
        v15 = (4 * v14) & 0x3FFFFFFC0LL;
        v16 = _mm_loadu_si128((const __m128i *)((char *)v353.incidenceCounts.mData + v15));
        v17 = _mm_loadu_si128((const __m128i *)((char *)v353.incidenceCounts.mData + v15 + 16));
        v18 = _mm_loadu_si128((const __m128i *)((char *)v353.incidenceCounts.mData + v15 + 32));
        v19 = _mm_loadu_si128((const __m128i *)((char *)v353.incidenceCounts.mData + v15 + 48));
        v20 = _mm_shuffle_epi32(v16, 245);
        v21 = _mm_add_epi32(
                _mm_unpacklo_epi32(
                  _mm_shuffle_epi32(_mm_mul_epu32(v16, v16), 232),
                  _mm_shuffle_epi32(_mm_mul_epu32(v20, v20), 232)),
                v11);
        v22 = _mm_shuffle_epi32(v17, 245);
        v23 = _mm_add_epi32(
                _mm_unpacklo_epi32(
                  _mm_shuffle_epi32(_mm_mul_epu32(v17, v17), 232),
                  _mm_shuffle_epi32(_mm_mul_epu32(v22, v22), 232)),
                v13);
        v24 = _mm_shuffle_epi32(v18, 245);
        v11 = _mm_add_epi32(
                _mm_unpacklo_epi32(
                  _mm_shuffle_epi32(_mm_mul_epu32(v18, v18), 232),
                  _mm_shuffle_epi32(_mm_mul_epu32(v24, v24), 232)),
                v21);
        v25 = _mm_shuffle_epi32(v19, 245);
        v13 = _mm_add_epi32(
                _mm_unpacklo_epi32(
                  _mm_shuffle_epi32(_mm_mul_epu32(v19, v19), 232),
                  _mm_shuffle_epi32(_mm_mul_epu32(v25, v25), 232)),
                v23);
        v14 += 16;
        v12 += 2LL;
      }
      while ( v12 );
      if ( (((unsigned __int8)(((v353.incidence.first.mSize & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 1) != 0 )
        goto LABEL_10;
    }
    v31 = _mm_add_epi32(v11, v13);
    v32 = _mm_add_epi32(_mm_shuffle_epi32(v31, 78), v31);
    bundleCountOnNonSim = _mm_cvtsi128_si32(_mm_add_epi32(_mm_shuffle_epi32(v32, 229), v32));
    if ( v353.incidence.first.mSize == v10 )
      goto LABEL_18;
    goto LABEL_12;
  }
LABEL_18:
  RBX::Solver::GraphAdjacencyLists::GraphAdjacencyLists(
    &_graph,
    v352.pairs.mSize,
    (bundleCountOnNonSim >> 1) - LODWORD(v352.pairs.mSize),
    (RBX::Solver::GraphAdjacencyLists::UseNewConstructor)((bundleCountOnNonSim >> 1) - LOBYTE(v352.pairs.mSize)));
  mSize = v353.incidence.first.mSize;
  if ( v353.incidence.first.mSize )
  {
    v42 = 0;
    do
    {
      v43 = v353.incidence.first.mData[v42];
      if ( v43 != -1 )
      {
        mData = v353.incidence.next.mData;
        do
        {
          v45 = v43;
          v46 = mData[v43];
          if ( v46 == -1 )
            break;
          v47 = v353.incidence.storage.mData;
          v48.index = v353.incidence.storage.mData[v43];
          while ( 1 )
          {
            v49 = v46;
            RBX::Solver::GraphAdjacencyLists::addEdge(&_graph, v48, (RBX::Solver::GraphAdjacencyLists::Node)v47[v46]);
            mData = v353.incidence.next.mData;
            v46 = v353.incidence.next.mData[v49];
            if ( v46 == -1 )
              break;
            v47 = v353.incidence.storage.mData;
          }
          v43 = v353.incidence.next.mData[v45];
        }
        while ( v43 != -1 );
        mSize = v353.incidence.first.mSize;
      }
      v42 = (unsigned int)(v42 + 1);
    }
    while ( mSize > v42 );
  }
  RBX::Profiler::leaveRegion(v7, enterTimestamp);
  if ( !stru_2A36C18.value )
  {
    RBX::Solver::GraphElimination_Deprecated2::createMinimumDegreeElimination(&elimination, &_graph);
    if ( elimination.failedToAllocate )
    {
      v50 = (RBX::Solver::LDLProgram *)operator new(0x138u);
      RBX::Solver::LDLProgram::LDLProgram(v50);
LABEL_495:
      RBX::Solver::GraphElimination_Deprecated2::~GraphElimination_Deprecated2(&elimination);
      goto LABEL_496;
    }
    RBX::Solver::GraphElimination_Deprecated2::depthFirstTraversalOrder(&elimination);
    memset(_nodeLayout, 0, sizeof(_nodeLayout));
    v345 = 16;
    v72 = elimination.pivots.mSize;
    if ( elimination.pivots.mSize
      && 4 * elimination.pivots.mSize
      && (Aligned = (int *)RBX::Memory::allocateAligned(4 * elimination.pivots.mSize, 0x10u), (v74 = Aligned) != 0) )
    {
      v75 = v72;
      *(_QWORD *)_nodeLayout = Aligned;
      *(_QWORD *)&_nodeLayout[16] = v72;
      v76 = Aligned;
    }
    else
    {
      v74 = 0;
      v76 = 0;
      v75 = 0;
    }
    v77 = *(_QWORD *)(*(_QWORD *)&v341[1] + 8LL);
    enterTimestamp = v77;
    if ( elimination.pivots.mSize )
    {
      srca = v76;
      v78 = elimination.pivots.mData;
      v79 = &elimination.pivots.mData[elimination.pivots.mSize];
      v80 = 0;
      *(_QWORD *)&v341[1] = v79;
      do
      {
        if ( v78->i.index >= (int)v77 )
        {
          v81 = v80;
        }
        else
        {
          v81 = v80 + 1;
          if ( v75 == v80 )
          {
            v82 = 2 * v80;
            if ( !v80 )
              v82 = 2;
            do
            {
              v83 = v82;
              v82 *= 2;
            }
            while ( v83 < v81 );
            if ( v80 < v83 && 4 * v83 )
            {
              v84 = (int *)RBX::Memory::allocateAligned(4 * v83, 0x10u);
              v85 = v84;
              v75 = v80;
              v79 = *(RBX::Solver::GraphElimination_Deprecated2::Pivot **)&v341[1];
              if ( v84 )
              {
                memcpy(v84, srca, 4 * v80);
                if ( v80 )
                  RBX::Memory::deallocateAligned(srca);
                *(_QWORD *)_nodeLayout = v85;
                v74 = v85;
                srca = v85;
                v75 = v83;
              }
            }
            else
            {
              v75 = v80;
            }
          }
          v74[v80++] = v78->i.index;
          v77 = enterTimestamp;
        }
        ++v78;
      }
      while ( v78 != v79 );
      *(_QWORD *)&_nodeLayout[16] = v75;
      *(_QWORD *)&_nodeLayout[8] = v81;
      if ( elimination.pivots.mSize )
      {
        v86 = elimination.pivots.mData;
        v87 = &elimination.pivots.mData[elimination.pivots.mSize];
        do
        {
          if ( v86->i.index >= (int)enterTimestamp )
          {
            v88 = v81 + 1;
            if ( v75 == v81 )
            {
              v89 = 2 * v81;
              if ( !v81 )
                v89 = 2;
              do
              {
                v90 = v89;
                v89 *= 2;
              }
              while ( v90 < v88 );
              if ( v81 < v90 && 4 * v90 )
              {
                *(_QWORD *)&v341[1] = v81 + 1;
                v91 = (int *)RBX::Memory::allocateAligned(4 * v90, 0x10u);
                v92 = v91;
                v75 = v81;
                v88 = v81 + 1;
                if ( v91 )
                {
                  memcpy(v91, srca, 4 * v81);
                  if ( v81 )
                    RBX::Memory::deallocateAligned(srca);
                  *(_QWORD *)_nodeLayout = v92;
                  srca = v92;
                  v74 = v92;
                  v75 = v90;
                }
              }
              else
              {
                v75 = v81;
              }
            }
            v74[v81] = v86->i.index;
            v81 = v88;
          }
          else
          {
            v88 = v81;
          }
          ++v86;
        }
        while ( v86 != v87 );
        v346 = v74;
        v343 = v75;
        *(_QWORD *)&_nodeLayout[16] = v75;
        *(_QWORD *)&_nodeLayout[8] = v88;
        v76 = srca;
        v77 = enterTimestamp;
      }
      else
      {
        v346 = v74;
        v343 = v75;
        v88 = v81;
        v76 = srca;
      }
    }
    else
    {
      v346 = v74;
      v343 = v75;
      v88 = 0;
    }
    srcc = v76;
    RBX::Solver::GraphElimination_Deprecated2::reindexNodes(
      &elimination,
      (const RBX::ArrayBase<RBX::Solver::GraphAdjacencyLists::Node> *)_nodeLayout);
    _totalExtendedDimensiona = 0;
    memset(ptr, 0, sizeof(ptr));
    align = 16;
    memset(align_4, 0, sizeof(align_4));
    v335 = 16;
    memset(v336, 0, sizeof(v336));
    v337 = 16;
    memset(v338, 0, sizeof(v338));
    v339 = 16;
    memset(v340, 0, sizeof(v340));
    v341[0] = 16;
    v102 = v347;
    v347->mSize = 0;
    RBX::ArrayDynamic<unsigned long>::reserve(v102, v348->data.mSize);
    v103 = v352.pairs.mSize;
    if ( *(_QWORD *)&ptr[16] >= v352.pairs.mSize
      || !(4 * v352.pairs.mSize)
      || (v104 = RBX::Memory::allocateAligned(4 * v352.pairs.mSize, align), (v105 = v104) == 0) )
    {
LABEL_334:
      v195 = v352.pairs.mSize;
      if ( *(_QWORD *)&align_4[16] >= v352.pairs.mSize
        || (v196 = RBX::Memory::allocateAligned(v352.pairs.mSize, v335), (v197 = v196) == 0) )
      {
LABEL_350:
        v202 = v352.pairs.mSize;
        if ( *(_QWORD *)&v336[16] < v352.pairs.mSize )
        {
          if ( 8 * v352.pairs.mSize )
          {
            v203 = RBX::Memory::allocateAligned(8 * v352.pairs.mSize, v337);
            v204 = v203;
            if ( v203 )
            {
              memcpy(v203, *(const void **)v336, 8LL * *(_QWORD *)&v336[8]);
              if ( *(_QWORD *)&v336[16] )
                RBX::Memory::deallocateAligned(*(void **)v336);
              *(_QWORD *)v336 = v204;
              *(_QWORD *)&v336[16] = v202;
            }
          }
        }
        *(_QWORD *)&v338[8] = 0;
        if ( v77 << 32 )
        {
          if ( *(_QWORD *)&v338[16] < (unsigned __int64)(int)v77 )
          {
            v205 = RBX::Memory::allocateAligned(4LL * (int)v77, v339);
            if ( v205 )
            {
              if ( *(_QWORD *)&v338[16] )
                RBX::Memory::deallocateAligned(*(void **)v338);
              *(_QWORD *)v338 = v205;
              *(_QWORD *)&v338[16] = (int)v77;
            }
          }
        }
        if ( v77 << 32 )
          memset(*(void **)v338, 255, 4LL * (int)v77);
        *(_QWORD *)&v338[8] = (int)v77;
        v206 = v346;
        if ( !v88 )
        {
LABEL_463:
          shardCount = v352.shardCount;
          if ( *(_QWORD *)&v340[16] < v352.shardCount )
          {
            if ( 4 * v352.shardCount )
            {
              v267 = RBX::Memory::allocateAligned(4 * v352.shardCount, v341[0]);
              v268 = v267;
              if ( v267 )
              {
                memcpy(v267, *(const void **)v340, 4LL * *(_QWORD *)&v340[8]);
                if ( *(_QWORD *)&v340[16] )
                  RBX::Memory::deallocateAligned(*(void **)v340);
                *(_QWORD *)v340 = v268;
                *(_QWORD *)&v340[16] = shardCount;
              }
            }
            shardCount = v352.shardCount;
          }
          if ( shardCount )
          {
            v269 = *(_QWORD *)&v340[8];
            v270 = 0;
            do
            {
              v271 = v352.shardRepresentatives.mData[(int)v270];
              v272 = *(_DWORD *)(*(_QWORD *)v338 + 4LL * ((2 * *(_DWORD *)&v271) >> 1)) & 0x7FFFFFFF;
              if ( *(_QWORD *)&v340[16] == v269 )
              {
                v273 = 2 * v269;
                if ( !v269 )
                  v273 = 2;
                do
                {
                  v274 = v273;
                  v273 *= 2;
                }
                while ( v274 < v269 + 1 );
                if ( v269 < v274 )
                {
                  if ( 4 * v274 )
                  {
                    v275 = RBX::Memory::allocateAligned(4 * v274, v341[0]);
                    v276 = v275;
                    if ( v275 )
                    {
                      memcpy(v275, *(const void **)v340, 4LL * *(_QWORD *)&v340[8]);
                      if ( *(_QWORD *)&v340[16] )
                        RBX::Memory::deallocateAligned(*(void **)v340);
                      *(_QWORD *)v340 = v276;
                      *(_QWORD *)&v340[16] = v274;
                    }
                  }
                }
              }
              *(_DWORD *)(*(_QWORD *)v340 + 4LL * *(_QWORD *)&v340[8]) = *(_DWORD *)&v271 & 0x80000000 | v272;
              v269 = ++*(_QWORD *)&v340[8];
              ++v270;
            }
            while ( v270 < v352.shardCount );
          }
          v50 = (RBX::Solver::LDLProgram *)operator new(0x138u);
          RBX::Solver::LDLProgram::LDLProgram(
            v50,
            &elimination,
            (const RBX::ArrayBase<unsigned char> *)align_4,
            (const RBX::ArrayBase<unsigned int> *)ptr,
            (const RBX::ArrayBase<RBX::Solver::BodyPairIndices> *)v336,
            &v352.shardWeights,
            (const RBX::ArrayBase<RBX::Solver::LDLProgram::BodyRepresentative> *)v340,
            _totalExtendedDimensiona,
            enterTimestamp,
            0);
          *(_QWORD *)&v340[8] = 0;
          if ( *(_QWORD *)&v340[16] )
          {
            RBX::Memory::deallocateAligned(*(void **)v340);
            *(_QWORD *)&v340[16] = 0;
            *(_QWORD *)v340 = 0;
          }
          *(_QWORD *)&v338[8] = 0;
          if ( *(_QWORD *)&v338[16] )
          {
            RBX::Memory::deallocateAligned(*(void **)v338);
            *(_QWORD *)&v338[16] = 0;
            *(_QWORD *)v338 = 0;
          }
          *(_QWORD *)&v336[8] = 0;
          if ( *(_QWORD *)&v336[16] )
          {
            RBX::Memory::deallocateAligned(*(void **)v336);
            *(_QWORD *)&v336[16] = 0;
            *(_QWORD *)v336 = 0;
          }
          *(_QWORD *)&align_4[8] = 0;
          if ( *(_QWORD *)&align_4[16] )
          {
            RBX::Memory::deallocateAligned(*(void **)align_4);
            *(_QWORD *)&align_4[16] = 0;
            *(_QWORD *)align_4 = 0;
          }
          *(_QWORD *)&ptr[8] = 0;
          if ( *(_QWORD *)&ptr[16] )
          {
            RBX::Memory::deallocateAligned(*(void **)ptr);
            *(_QWORD *)&ptr[16] = 0;
            *(_QWORD *)ptr = 0;
          }
          *(_QWORD *)&_nodeLayout[8] = 0;
          if ( v343 )
          {
            RBX::Memory::deallocateAligned(srcc);
            *(_QWORD *)&_nodeLayout[16] = 0;
            *(_QWORD *)_nodeLayout = 0;
          }
          goto LABEL_495;
        }
        *(_QWORD *)&v341[1] = &v346[v88];
        while ( 1 )
        {
          v237 = v206;
          v238 = *v206;
          v239 = v352.pairs.mData[v238];
          if ( *(_QWORD *)&v336[16] == *(_QWORD *)&v336[8] )
          {
            v240 = 2LL * *(_QWORD *)&v336[16];
            if ( !*(_QWORD *)&v336[16] )
              v240 = 2;
            do
            {
              v241 = v240;
              v240 *= 2;
            }
            while ( v241 < *(_QWORD *)&v336[16] + 1LL );
            if ( *(_QWORD *)&v336[16] < v241 )
            {
              if ( 8 * v241 )
              {
                v242 = RBX::Memory::allocateAligned(8 * v241, v337);
                v243 = v242;
                if ( v242 )
                {
                  memcpy(v242, *(const void **)v336, 8LL * *(_QWORD *)&v336[8]);
                  if ( *(_QWORD *)&v336[16] )
                    RBX::Memory::deallocateAligned(*(void **)v336);
                  *(_QWORD *)v336 = v243;
                  *(_QWORD *)&v336[16] = v241;
                }
              }
            }
          }
          *(RBX::Solver::BodyPairIndices *)(*(_QWORD *)v336 + 8LL * (*(_QWORD *)&v336[8])++) = v239;
          v244 = v352.dimensions.mData[v238];
          if ( *(_QWORD *)&align_4[16] == *(_QWORD *)&align_4[8] )
          {
            v245 = 2;
            if ( *(_QWORD *)&align_4[16] )
              v245 = 2LL * *(_QWORD *)&align_4[16];
            do
            {
              v246 = v245;
              v245 *= 2;
            }
            while ( v246 < *(_QWORD *)&align_4[16] + 1LL );
            if ( *(_QWORD *)&align_4[16] < v246 )
            {
              v247 = RBX::Memory::allocateAligned(v246, v335);
              v248 = v247;
              if ( v247 )
                break;
            }
          }
LABEL_434:
          *(_BYTE *)(*(_QWORD *)align_4 + (*(_QWORD *)&align_4[8])++) = v244;
          v253 = *(_QWORD *)&ptr[8];
          if ( *(_QWORD *)&ptr[16] == *(_QWORD *)&ptr[8] )
          {
            v254 = 2;
            if ( *(_QWORD *)&ptr[16] )
              v254 = 2LL * *(_QWORD *)&ptr[16];
            do
            {
              v255 = v254;
              v254 *= 2;
            }
            while ( v255 < *(_QWORD *)&ptr[16] + 1LL );
            if ( *(_QWORD *)&ptr[16] >= v255 )
              goto LABEL_459;
            if ( !(4 * v255) )
              goto LABEL_459;
            v256 = RBX::Memory::allocateAligned(4 * v255, align);
            v257 = v256;
            if ( !v256 )
              goto LABEL_459;
            v258 = *(_QWORD *)ptr;
            v259 = *(_QWORD *)&ptr[8];
            if ( ptr[24] )
            {
              if ( *(_QWORD *)&ptr[8] <= 0x10u )
              {
                if ( !*(_QWORD *)&ptr[8] )
                  goto LABEL_456;
                if ( *(_QWORD *)&ptr[8] <= 7u
                  || (unsigned __int64)v256 < *(_QWORD *)ptr + 4LL * *(_QWORD *)&ptr[8]
                  && (unsigned __int64)&v256[*(_QWORD *)&ptr[8]] > *(_QWORD *)ptr )
                {
                  v212 = 0;
LABEL_448:
                  v260 = v259 + ~v212;
                  if ( (v259 & 3) != 0 )
                  {
                    v261 = -(v259 & 3);
                    do
                    {
                      v257[v212] = *(_DWORD *)(v258 + 4 * v212);
                      ++v212;
                      ++v261;
                    }
                    while ( v261 );
                  }
                  if ( v260 >= 3 )
                  {
                    do
                    {
                      v257[v212] = *(_DWORD *)(v258 + 4 * v212);
                      v257[v212 + 1] = *(_DWORD *)(v258 + 4 * v212 + 4);
                      v257[v212 + 2] = *(_DWORD *)(v258 + 4 * v212 + 8);
                      v257[v212 + 3] = *(_DWORD *)(v258 + 4 * v212 + 12);
                      v212 += 4;
                    }
                    while ( v259 != v212 );
                  }
LABEL_456:
                  if ( *(_QWORD *)&ptr[16] )
                    RBX::Memory::deallocateAligned(*(void **)ptr);
                  *(_QWORD *)ptr = v257;
                  *(_QWORD *)&ptr[16] = v255;
LABEL_459:
                  v253 = *(_QWORD *)&ptr[8];
                  goto LABEL_460;
                }
                v212 = ptr[8] & 0x18;
                v213 = ((unsigned __int8)(((*(_QWORD *)&ptr[8] & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3;
                if ( (*(_QWORD *)&ptr[8] & 0xFFFFFFFFFFFFFFF8LL) - 8 >= 0x18 )
                {
                  v217 = v213 - ((((*(_QWORD *)&ptr[8] & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1);
                  v214 = 0;
                  do
                  {
                    v218 = *(_OWORD *)(v258 + 4 * v214 + 16);
                    *(_OWORD *)&v257[v214] = *(_OWORD *)(v258 + 4 * v214);
                    *(_OWORD *)&v257[v214 + 4] = v218;
                    v219 = *(_OWORD *)(v258 + 4 * v214 + 48);
                    *(_OWORD *)&v257[v214 + 8] = *(_OWORD *)(v258 + 4 * v214 + 32);
                    *(_OWORD *)&v257[v214 + 12] = v219;
                    v220 = *(_OWORD *)(v258 + 4 * v214 + 80);
                    *(_OWORD *)&v257[v214 + 16] = *(_OWORD *)(v258 + 4 * v214 + 64);
                    *(_OWORD *)&v257[v214 + 20] = v220;
                    v221 = _mm_loadu_si128((const __m128i *)(v258 + 4 * v214 + 112));
                    *(__m128i *)&v257[v214 + 24] = _mm_loadu_si128((const __m128i *)(v258 + 4 * v214 + 96));
                    *(__m128i *)&v257[v214 + 28] = v221;
                    v214 += 32;
                    v217 += 4;
                  }
                  while ( v217 );
                  if ( (((unsigned __int8)(((v259 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3) != 0 )
                    goto LABEL_393;
                }
                else
                {
                  v214 = 0;
                  if ( (((unsigned __int8)(((*(_QWORD *)&ptr[8] & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3) == 0 )
                    goto LABEL_395;
LABEL_393:
                  v222 = v258 + 4 * v214 + 16;
                  v223 = (__int64)&v257[v214 + 4];
                  v224 = 32 * v213;
                  v225 = 0;
                  do
                  {
                    v226 = _mm_loadu_si128((const __m128i *)(v222 + v225));
                    *(__m128i *)(v223 + v225 - 16) = _mm_loadu_si128((const __m128i *)(v222 + v225 - 16));
                    *(__m128i *)(v223 + v225) = v226;
                    v225 += 32;
                  }
                  while ( v224 != v225 );
                }
LABEL_395:
                if ( v259 != v212 )
                  goto LABEL_448;
                goto LABEL_456;
              }
LABEL_455:
              memcpy(v256, *(const void **)ptr, 4LL * *(_QWORD *)&ptr[8]);
              goto LABEL_456;
            }
            if ( *(_QWORD *)&ptr[8] > 0x10u )
              goto LABEL_455;
            if ( !*(_QWORD *)&ptr[8] )
              goto LABEL_456;
            if ( *(_QWORD *)&ptr[8] <= 7u
              || (unsigned __int64)v256 < *(_QWORD *)ptr + 4LL * *(_QWORD *)&ptr[8]
              && (unsigned __int64)&v256[*(_QWORD *)&ptr[8]] > *(_QWORD *)ptr )
            {
              v209 = 0;
LABEL_378:
              v210 = v259 + ~v209;
              if ( (v259 & 3) != 0 )
              {
                v211 = -(v259 & 3);
                do
                {
                  v257[v209] = *(_DWORD *)(v258 + 4 * v209);
                  ++v209;
                  ++v211;
                }
                while ( v211 );
              }
              if ( v210 >= 3 )
              {
                do
                {
                  v257[v209] = *(_DWORD *)(v258 + 4 * v209);
                  v257[v209 + 1] = *(_DWORD *)(v258 + 4 * v209 + 4);
                  v257[v209 + 2] = *(_DWORD *)(v258 + 4 * v209 + 8);
                  v257[v209 + 3] = *(_DWORD *)(v258 + 4 * v209 + 12);
                  v209 += 4;
                }
                while ( v259 != v209 );
              }
              goto LABEL_456;
            }
            v209 = ptr[8] & 0x18;
            v215 = ((unsigned __int8)(((*(_QWORD *)&ptr[8] & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3;
            if ( (*(_QWORD *)&ptr[8] & 0xFFFFFFFFFFFFFFF8LL) - 8 >= 0x18 )
            {
              v227 = v215 - ((((*(_QWORD *)&ptr[8] & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1);
              v216 = 0;
              do
              {
                v228 = *(_OWORD *)(v258 + 4 * v216 + 16);
                *(_OWORD *)&v257[v216] = *(_OWORD *)(v258 + 4 * v216);
                *(_OWORD *)&v257[v216 + 4] = v228;
                v229 = *(_OWORD *)(v258 + 4 * v216 + 48);
                *(_OWORD *)&v257[v216 + 8] = *(_OWORD *)(v258 + 4 * v216 + 32);
                *(_OWORD *)&v257[v216 + 12] = v229;
                v230 = *(_OWORD *)(v258 + 4 * v216 + 80);
                *(_OWORD *)&v257[v216 + 16] = *(_OWORD *)(v258 + 4 * v216 + 64);
                *(_OWORD *)&v257[v216 + 20] = v230;
                v231 = _mm_loadu_si128((const __m128i *)(v258 + 4 * v216 + 112));
                *(__m128i *)&v257[v216 + 24] = _mm_loadu_si128((const __m128i *)(v258 + 4 * v216 + 96));
                *(__m128i *)&v257[v216 + 28] = v231;
                v216 += 32;
                v227 += 4;
              }
              while ( v227 );
              if ( (((unsigned __int8)(((v259 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3) != 0 )
                goto LABEL_400;
            }
            else
            {
              v216 = 0;
              if ( (((unsigned __int8)(((*(_QWORD *)&ptr[8] & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3) == 0 )
                goto LABEL_402;
LABEL_400:
              v232 = v258 + 4 * v216 + 16;
              v233 = (__int64)&v257[v216 + 4];
              v234 = 32 * v215;
              v235 = 0;
              do
              {
                v236 = _mm_loadu_si128((const __m128i *)(v232 + v235));
                *(__m128i *)(v233 + v235 - 16) = _mm_loadu_si128((const __m128i *)(v232 + v235 - 16));
                *(__m128i *)(v233 + v235) = v236;
                v235 += 32;
              }
              while ( v234 != v235 );
            }
LABEL_402:
            if ( v259 == v209 )
              goto LABEL_456;
            goto LABEL_378;
          }
LABEL_460:
          *(_DWORD *)(*(_QWORD *)ptr + 4 * v253) = _totalExtendedDimensiona;
          *(_QWORD *)&ptr[8] = v253 + 1;
          _totalExtendedDimensiona += v352.dimensions.mData[v238];
          if ( (int)v238 < (int)v77 )
          {
            v262 = &v348->data.mData[v348->partitionFirst.mData[(unsigned int)v238]];
            v263 = v348->partitionSize.mData[(unsigned int)v238];
            v264 = v347;
            v265 = v347->mSize;
            *(_DWORD *)(*(_QWORD *)v338 + 4 * v238) = v265;
            RBX::ArrayDynamic<unsigned long>::insert_count<unsigned long const*>(v264, &v264->mData[v265], v262, v263);
          }
          v206 = v237 + 1;
          if ( v237 + 1 == *(int **)&v341[1] )
            goto LABEL_463;
        }
        v249 = *(_QWORD *)align_4;
        v250 = *(_QWORD *)&align_4[8];
        if ( align_4[24] )
        {
          if ( *(_QWORD *)&align_4[8] <= 0x10u )
          {
            if ( *(_QWORD *)&align_4[8] )
            {
              v251 = 0;
              if ( (align_4[8] & 3) != 0 )
              {
                v252 = -(__int64)(align_4[8] & 3);
                do
                {
                  v248[v251] = *(_BYTE *)(v249 + v251);
                  ++v251;
                  ++v252;
                }
                while ( v252 );
              }
              if ( (unsigned __int64)(v250 - 1) >= 3 )
              {
                do
                {
                  v248[v251] = *(_BYTE *)(v249 + v251);
                  v248[v251 + 1] = *(_BYTE *)(v249 + v251 + 1);
                  v248[v251 + 2] = *(_BYTE *)(v249 + v251 + 2);
                  v248[v251 + 3] = *(_BYTE *)(v249 + v251 + 3);
                  v251 += 4;
                }
                while ( v250 != v251 );
              }
            }
            goto LABEL_431;
          }
        }
        else if ( *(_QWORD *)&align_4[8] <= 0x10u )
        {
          if ( *(_QWORD *)&align_4[8] )
          {
            v207 = 0;
            if ( (align_4[8] & 3) != 0 )
            {
              v208 = -(__int64)(align_4[8] & 3);
              do
              {
                v248[v207] = *(_BYTE *)(v249 + v207);
                ++v207;
                ++v208;
              }
              while ( v208 );
            }
            if ( (unsigned __int64)(v250 - 1) >= 3 )
            {
              do
              {
                v248[v207] = *(_BYTE *)(v249 + v207);
                v248[v207 + 1] = *(_BYTE *)(v249 + v207 + 1);
                v248[v207 + 2] = *(_BYTE *)(v249 + v207 + 2);
                v248[v207 + 3] = *(_BYTE *)(v249 + v207 + 3);
                v207 += 4;
              }
              while ( v250 != v207 );
            }
          }
          goto LABEL_431;
        }
        memcpy(v247, *(const void **)align_4, *(size_t *)&align_4[8]);
LABEL_431:
        if ( *(_QWORD *)&align_4[16] )
          RBX::Memory::deallocateAligned(*(void **)align_4);
        *(_QWORD *)align_4 = v248;
        *(_QWORD *)&align_4[16] = v246;
        goto LABEL_434;
      }
      v198 = *(_QWORD *)align_4;
      v199 = *(_QWORD *)&align_4[8];
      if ( align_4[24] )
      {
        if ( *(_QWORD *)&align_4[8] <= 0x10u )
        {
          if ( *(_QWORD *)&align_4[8] )
          {
            v200 = 0;
            if ( (align_4[8] & 3) != 0 )
            {
              v201 = -(__int64)(align_4[8] & 3);
              do
              {
                v197[v200] = *(_BYTE *)(v198 + v200);
                ++v200;
                ++v201;
              }
              while ( v201 );
            }
            if ( (unsigned __int64)(v199 - 1) >= 3 )
            {
              do
              {
                v197[v200] = *(_BYTE *)(v198 + v200);
                v197[v200 + 1] = *(_BYTE *)(v198 + v200 + 1);
                v197[v200 + 2] = *(_BYTE *)(v198 + v200 + 2);
                v197[v200 + 3] = *(_BYTE *)(v198 + v200 + 3);
                v200 += 4;
              }
              while ( v199 != v200 );
            }
          }
          goto LABEL_347;
        }
      }
      else if ( *(_QWORD *)&align_4[8] <= 0x10u )
      {
        if ( *(_QWORD *)&align_4[8] )
        {
          v281 = 0;
          if ( (align_4[8] & 3) != 0 )
          {
            v282 = -(__int64)(align_4[8] & 3);
            do
            {
              v197[v281] = *(_BYTE *)(v198 + v281);
              ++v281;
              ++v282;
            }
            while ( v282 );
          }
          if ( (unsigned __int64)(v199 - 1) >= 3 )
          {
            do
            {
              v197[v281] = *(_BYTE *)(v198 + v281);
              v197[v281 + 1] = *(_BYTE *)(v198 + v281 + 1);
              v197[v281 + 2] = *(_BYTE *)(v198 + v281 + 2);
              v197[v281 + 3] = *(_BYTE *)(v198 + v281 + 3);
              v281 += 4;
            }
            while ( v199 != v281 );
          }
        }
        goto LABEL_347;
      }
      memcpy(v196, *(const void **)align_4, *(size_t *)&align_4[8]);
LABEL_347:
      if ( *(_QWORD *)&align_4[16] )
        RBX::Memory::deallocateAligned(*(void **)align_4);
      *(_QWORD *)align_4 = v197;
      *(_QWORD *)&align_4[16] = v195;
      goto LABEL_350;
    }
    v106 = *(_QWORD *)ptr;
    v107 = *(_QWORD *)&ptr[8];
    if ( ptr[24] )
    {
      if ( *(_QWORD *)&ptr[8] <= 0x10u )
      {
        if ( !*(_QWORD *)&ptr[8] )
          goto LABEL_331;
        if ( *(_QWORD *)&ptr[8] <= 7u
          || (unsigned __int64)v104 < *(_QWORD *)ptr + 4LL * *(_QWORD *)&ptr[8]
          && (unsigned __int64)&v104[*(_QWORD *)&ptr[8]] > *(_QWORD *)ptr )
        {
          v108 = 0;
LABEL_149:
          v109 = v107 + ~v108;
          if ( (v107 & 3) != 0 )
          {
            v110 = -(v107 & 3);
            do
            {
              v105[v108] = *(_DWORD *)(v106 + 4 * v108);
              ++v108;
              ++v110;
            }
            while ( v110 );
          }
          if ( v109 >= 3 )
          {
            do
            {
              v105[v108] = *(_DWORD *)(v106 + 4 * v108);
              v105[v108 + 1] = *(_DWORD *)(v106 + 4 * v108 + 4);
              v105[v108 + 2] = *(_DWORD *)(v106 + 4 * v108 + 8);
              v105[v108 + 3] = *(_DWORD *)(v106 + 4 * v108 + 12);
              v108 += 4;
            }
            while ( v107 != v108 );
          }
          goto LABEL_331;
        }
        v108 = ptr[8] & 0x18;
        v288 = ((unsigned __int8)(((*(_QWORD *)&ptr[8] & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3;
        if ( (*(_QWORD *)&ptr[8] & 0xFFFFFFFFFFFFFFF8LL) - 8 >= 0x18 )
        {
          v302 = v288 - ((((*(_QWORD *)&ptr[8] & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1);
          v289 = 0;
          do
          {
            v303 = *(_OWORD *)(v106 + 4 * v289 + 16);
            *(_OWORD *)&v105[v289] = *(_OWORD *)(v106 + 4 * v289);
            *(_OWORD *)&v105[v289 + 4] = v303;
            v304 = *(_OWORD *)(v106 + 4 * v289 + 48);
            *(_OWORD *)&v105[v289 + 8] = *(_OWORD *)(v106 + 4 * v289 + 32);
            *(_OWORD *)&v105[v289 + 12] = v304;
            v305 = *(_OWORD *)(v106 + 4 * v289 + 80);
            *(_OWORD *)&v105[v289 + 16] = *(_OWORD *)(v106 + 4 * v289 + 64);
            *(_OWORD *)&v105[v289 + 20] = v305;
            v306 = _mm_loadu_si128((const __m128i *)(v106 + 4 * v289 + 112));
            *(__m128i *)&v105[v289 + 24] = _mm_loadu_si128((const __m128i *)(v106 + 4 * v289 + 96));
            *(__m128i *)&v105[v289 + 28] = v306;
            v289 += 32;
            v302 += 4;
          }
          while ( v302 );
          if ( (((unsigned __int8)(((v107 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3) == 0 )
          {
LABEL_550:
            if ( v107 != v108 )
              goto LABEL_149;
LABEL_331:
            if ( *(_QWORD *)&ptr[16] )
              RBX::Memory::deallocateAligned(*(void **)ptr);
            *(_QWORD *)ptr = v105;
            *(_QWORD *)&ptr[16] = v103;
            goto LABEL_334;
          }
        }
        else
        {
          v289 = 0;
          if ( (((unsigned __int8)(((*(_QWORD *)&ptr[8] & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3) == 0 )
            goto LABEL_550;
        }
        v307 = 4 * v289 + 16;
        v308 = -v288;
        do
        {
          v309 = _mm_loadu_si128((const __m128i *)(v106 + v307));
          *(__m128i *)((char *)v105 + v307 - 16) = _mm_loadu_si128((const __m128i *)(v106 + v307 - 16));
          *(__m128i *)((char *)v105 + v307) = v309;
          v307 += 32;
          ++v308;
        }
        while ( v308 );
        goto LABEL_550;
      }
LABEL_330:
      memcpy(v104, *(const void **)ptr, 4LL * *(_QWORD *)&ptr[8]);
      goto LABEL_331;
    }
    if ( *(_QWORD *)&ptr[8] > 0x10u )
      goto LABEL_330;
    if ( !*(_QWORD *)&ptr[8] )
      goto LABEL_331;
    if ( *(_QWORD *)&ptr[8] <= 7u
      || (unsigned __int64)v104 < *(_QWORD *)ptr + 4LL * *(_QWORD *)&ptr[8]
      && (unsigned __int64)&v104[*(_QWORD *)&ptr[8]] > *(_QWORD *)ptr )
    {
      v283 = 0;
      goto LABEL_520;
    }
    v283 = ptr[8] & 0x18;
    v300 = ((unsigned __int8)(((*(_QWORD *)&ptr[8] & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3;
    if ( (*(_QWORD *)&ptr[8] & 0xFFFFFFFFFFFFFFF8LL) - 8 >= 0x18 )
    {
      v318 = v300 - ((((*(_QWORD *)&ptr[8] & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1);
      v301 = 0;
      do
      {
        v319 = *(_OWORD *)(v106 + 4 * v301 + 16);
        *(_OWORD *)&v105[v301] = *(_OWORD *)(v106 + 4 * v301);
        *(_OWORD *)&v105[v301 + 4] = v319;
        v320 = *(_OWORD *)(v106 + 4 * v301 + 48);
        *(_OWORD *)&v105[v301 + 8] = *(_OWORD *)(v106 + 4 * v301 + 32);
        *(_OWORD *)&v105[v301 + 12] = v320;
        v321 = *(_OWORD *)(v106 + 4 * v301 + 80);
        *(_OWORD *)&v105[v301 + 16] = *(_OWORD *)(v106 + 4 * v301 + 64);
        *(_OWORD *)&v105[v301 + 20] = v321;
        v322 = _mm_loadu_si128((const __m128i *)(v106 + 4 * v301 + 112));
        *(__m128i *)&v105[v301 + 24] = _mm_loadu_si128((const __m128i *)(v106 + 4 * v301 + 96));
        *(__m128i *)&v105[v301 + 28] = v322;
        v301 += 32;
        v318 += 4;
      }
      while ( v318 );
      if ( (((unsigned __int8)(((v107 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3) == 0 )
      {
LABEL_564:
        if ( v107 == v283 )
          goto LABEL_331;
LABEL_520:
        v284 = v107 + ~v283;
        if ( (v107 & 3) != 0 )
        {
          v285 = -(v107 & 3);
          do
          {
            v105[v283] = *(_DWORD *)(v106 + 4 * v283);
            ++v283;
            ++v285;
          }
          while ( v285 );
        }
        if ( v284 >= 3 )
        {
          do
          {
            v105[v283] = *(_DWORD *)(v106 + 4 * v283);
            v105[v283 + 1] = *(_DWORD *)(v106 + 4 * v283 + 4);
            v105[v283 + 2] = *(_DWORD *)(v106 + 4 * v283 + 8);
            v105[v283 + 3] = *(_DWORD *)(v106 + 4 * v283 + 12);
            v283 += 4;
          }
          while ( v107 != v283 );
        }
        goto LABEL_331;
      }
    }
    else
    {
      v301 = 0;
      if ( (((unsigned __int8)(((*(_QWORD *)&ptr[8] & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3) == 0 )
        goto LABEL_564;
    }
    v323 = 4 * v301 + 16;
    v324 = -v300;
    do
    {
      v325 = _mm_loadu_si128((const __m128i *)(v106 + v323));
      *(__m128i *)((char *)v105 + v323 - 16) = _mm_loadu_si128((const __m128i *)(v106 + v323 - 16));
      *(__m128i *)((char *)v105 + v323) = v325;
      v323 += 32;
      ++v324;
    }
    while ( v324 );
    goto LABEL_564;
  }
  if ( stru_2A36F70.value )
    RBX::Solver::GraphElimination_New::createMinimumLocalFillElimination(
      (RBX::Solver::GraphElimination_New *)&elimination,
      &_graph);
  else
    RBX::Solver::GraphElimination_New::createMinimumDegreeElimination(
      (RBX::Solver::GraphElimination_New *)&elimination,
      &_graph);
  if ( !LOBYTE(elimination.edgeEliminationsCounter) )
  {
    RBX::Solver::GraphElimination_New::orderPivotsInDepthFirstOrder((RBX::Solver::GraphElimination_New *)&elimination);
    RBX::Solver::GraphElimination_New::orientEdgeReductionsToAlignWithPivotOrder((RBX::Solver::GraphElimination_New *)&elimination);
    memset(_nodeLayout, 0, sizeof(_nodeLayout));
    v345 = 16;
    v51 = elimination.pivots.mSize;
    if ( elimination.pivots.mSize
      && 4 * elimination.pivots.mSize
      && (v52 = (int *)RBX::Memory::allocateAligned(4 * elimination.pivots.mSize, 0x10u), (v53 = v52) != 0) )
    {
      v54 = v51;
      *(_QWORD *)_nodeLayout = v52;
      *(_QWORD *)&_nodeLayout[16] = v51;
      v55 = v52;
    }
    else
    {
      v53 = 0;
      v55 = 0;
      v54 = 0;
    }
    v56 = *(_QWORD *)(*(_QWORD *)&v341[1] + 8LL);
    enterTimestamp = v56;
    if ( elimination.pivots.mSize )
    {
      src = v55;
      v57 = elimination.pivots.mData;
      v58 = (RBX::Solver::GraphElimination_Deprecated2::Pivot *)((char *)elimination.pivots.mData
                                                               + 20 * elimination.pivots.mSize);
      v59 = 0;
      *(_QWORD *)&v341[1] = v58;
      do
      {
        if ( v57->i.index >= (int)v56 )
        {
          v60 = v59;
        }
        else
        {
          v60 = v59 + 1;
          if ( v54 == v59 )
          {
            v61 = 2 * v59;
            if ( !v59 )
              v61 = 2;
            do
            {
              v62 = v61;
              v61 *= 2;
            }
            while ( v62 < v60 );
            if ( v59 < v62 && 4 * v62 )
            {
              v63 = (int *)RBX::Memory::allocateAligned(4 * v62, 0x10u);
              v64 = v63;
              v54 = v59;
              v58 = *(RBX::Solver::GraphElimination_Deprecated2::Pivot **)&v341[1];
              if ( v63 )
              {
                memcpy(v63, src, 4 * v59);
                if ( v59 )
                  RBX::Memory::deallocateAligned(src);
                *(_QWORD *)_nodeLayout = v64;
                v53 = v64;
                src = v64;
                v54 = v62;
              }
            }
            else
            {
              v54 = v59;
            }
          }
          v53[v59++] = v57->i.index;
          v56 = enterTimestamp;
        }
        v57 = (RBX::Solver::GraphElimination_Deprecated2::Pivot *)((char *)v57 + 20);
      }
      while ( v57 != v58 );
      *(_QWORD *)&_nodeLayout[16] = v54;
      *(_QWORD *)&_nodeLayout[8] = v60;
      if ( elimination.pivots.mSize )
      {
        v65 = elimination.pivots.mData;
        v66 = (RBX::Solver::GraphElimination_Deprecated2::Pivot *)((char *)elimination.pivots.mData
                                                                 + 20 * elimination.pivots.mSize);
        do
        {
          if ( v65->i.index >= (int)enterTimestamp )
          {
            v67 = v60 + 1;
            if ( v54 == v60 )
            {
              v68 = 2 * v60;
              if ( !v60 )
                v68 = 2;
              do
              {
                v69 = v68;
                v68 *= 2;
              }
              while ( v69 < v67 );
              if ( v60 < v69 && 4 * v69 )
              {
                *(_QWORD *)&v341[1] = v60 + 1;
                v70 = (int *)RBX::Memory::allocateAligned(4 * v69, 0x10u);
                v71 = v70;
                v54 = v60;
                v67 = v60 + 1;
                if ( v70 )
                {
                  memcpy(v70, src, 4 * v60);
                  if ( v60 )
                    RBX::Memory::deallocateAligned(src);
                  *(_QWORD *)_nodeLayout = v71;
                  src = v71;
                  v53 = v71;
                  v54 = v69;
                }
              }
              else
              {
                v54 = v60;
              }
            }
            v53[v60] = v65->i.index;
            v60 = v67;
          }
          else
          {
            v67 = v60;
          }
          v65 = (RBX::Solver::GraphElimination_Deprecated2::Pivot *)((char *)v65 + 20);
        }
        while ( v65 != v66 );
        v346 = v53;
        v343 = v54;
        *(_QWORD *)&_nodeLayout[16] = v54;
        *(_QWORD *)&_nodeLayout[8] = v67;
        v55 = src;
        v56 = enterTimestamp;
      }
      else
      {
        v346 = v53;
        v343 = v54;
        v67 = v60;
        v55 = src;
      }
    }
    else
    {
      v346 = v53;
      v343 = v54;
      v67 = 0;
    }
    srcb = v55;
    RBX::Solver::GraphElimination_New::reindexNodes(
      (RBX::Solver::GraphElimination_New *)&elimination,
      (const RBX::ArrayBase<RBX::Solver::GraphAdjacencyLists::Node> *)_nodeLayout);
    _totalExtendedDimension = 0;
    memset(ptr, 0, sizeof(ptr));
    align = 16;
    memset(align_4, 0, sizeof(align_4));
    v335 = 16;
    memset(v336, 0, sizeof(v336));
    v337 = 16;
    memset(v338, 0, sizeof(v338));
    v339 = 16;
    memset(v340, 0, sizeof(v340));
    v341[0] = 16;
    v93 = v347;
    v347->mSize = 0;
    RBX::ArrayDynamic<unsigned long>::reserve(v93, v348->data.mSize);
    v94 = v352.pairs.mSize;
    if ( *(_QWORD *)&ptr[16] >= v352.pairs.mSize
      || !(4 * v352.pairs.mSize)
      || (v95 = RBX::Memory::allocateAligned(4 * v352.pairs.mSize, align), (v96 = v95) == 0) )
    {
LABEL_160:
      v111 = v352.pairs.mSize;
      if ( *(_QWORD *)&align_4[16] >= v352.pairs.mSize
        || (v112 = RBX::Memory::allocateAligned(v352.pairs.mSize, v335), (v113 = v112) == 0) )
      {
LABEL_176:
        v118 = v352.pairs.mSize;
        if ( *(_QWORD *)&v336[16] < v352.pairs.mSize )
        {
          if ( 8 * v352.pairs.mSize )
          {
            v119 = RBX::Memory::allocateAligned(8 * v352.pairs.mSize, v337);
            v120 = v119;
            if ( v119 )
            {
              memcpy(v119, *(const void **)v336, 8LL * *(_QWORD *)&v336[8]);
              if ( *(_QWORD *)&v336[16] )
                RBX::Memory::deallocateAligned(*(void **)v336);
              *(_QWORD *)v336 = v120;
              *(_QWORD *)&v336[16] = v118;
            }
          }
        }
        *(_QWORD *)&v338[8] = 0;
        if ( v56 << 32 )
        {
          if ( *(_QWORD *)&v338[16] < (unsigned __int64)(int)v56 )
          {
            v121 = RBX::Memory::allocateAligned(4LL * (int)v56, v339);
            if ( v121 )
            {
              if ( *(_QWORD *)&v338[16] )
                RBX::Memory::deallocateAligned(*(void **)v338);
              *(_QWORD *)v338 = v121;
              *(_QWORD *)&v338[16] = (int)v56;
            }
          }
        }
        if ( v56 << 32 )
          memset(*(void **)v338, 255, 4LL * (int)v56);
        *(_QWORD *)&v338[8] = (int)v56;
        v122 = v346;
        if ( !v67 )
        {
LABEL_289:
          v182 = v352.shardCount;
          if ( *(_QWORD *)&v340[16] < v352.shardCount )
          {
            if ( 4 * v352.shardCount )
            {
              v183 = RBX::Memory::allocateAligned(4 * v352.shardCount, v341[0]);
              v184 = v183;
              if ( v183 )
              {
                memcpy(v183, *(const void **)v340, 4LL * *(_QWORD *)&v340[8]);
                if ( *(_QWORD *)&v340[16] )
                  RBX::Memory::deallocateAligned(*(void **)v340);
                *(_QWORD *)v340 = v184;
                *(_QWORD *)&v340[16] = v182;
              }
            }
            v182 = v352.shardCount;
          }
          if ( v182 )
          {
            v185 = *(_QWORD *)&v340[8];
            v186 = 0;
            do
            {
              v187 = v352.shardRepresentatives.mData[(int)v186];
              v188 = *(_DWORD *)(*(_QWORD *)v338 + 4LL * ((2 * *(_DWORD *)&v187) >> 1)) & 0x7FFFFFFF;
              if ( *(_QWORD *)&v340[16] == v185 )
              {
                v189 = 2 * v185;
                if ( !v185 )
                  v189 = 2;
                do
                {
                  v190 = v189;
                  v189 *= 2;
                }
                while ( v190 < v185 + 1 );
                if ( v185 < v190 )
                {
                  if ( 4 * v190 )
                  {
                    v191 = RBX::Memory::allocateAligned(4 * v190, v341[0]);
                    v192 = v191;
                    if ( v191 )
                    {
                      memcpy(v191, *(const void **)v340, 4LL * *(_QWORD *)&v340[8]);
                      if ( *(_QWORD *)&v340[16] )
                        RBX::Memory::deallocateAligned(*(void **)v340);
                      *(_QWORD *)v340 = v192;
                      *(_QWORD *)&v340[16] = v190;
                    }
                  }
                }
              }
              *(_DWORD *)(*(_QWORD *)v340 + 4LL * *(_QWORD *)&v340[8]) = *(_DWORD *)&v187 & 0x80000000 | v188;
              v185 = ++*(_QWORD *)&v340[8];
              ++v186;
            }
            while ( v186 < v352.shardCount );
          }
          v50 = (RBX::Solver::LDLProgram *)operator new(0x138u);
          RBX::Solver::LDLProgram::LDLProgram(
            v50,
            (const RBX::Solver::GraphElimination_New *)&elimination,
            (const RBX::ArrayBase<unsigned char> *)align_4,
            (const RBX::ArrayBase<unsigned int> *)ptr,
            (const RBX::ArrayBase<RBX::Solver::BodyPairIndices> *)v336,
            &v352.shardWeights,
            (const RBX::ArrayBase<RBX::Solver::LDLProgram::BodyRepresentative> *)v340,
            _totalExtendedDimension,
            enterTimestamp,
            0);
          *(_QWORD *)&v340[8] = 0;
          if ( *(_QWORD *)&v340[16] )
          {
            RBX::Memory::deallocateAligned(*(void **)v340);
            *(_QWORD *)&v340[16] = 0;
            *(_QWORD *)v340 = 0;
          }
          *(_QWORD *)&v338[8] = 0;
          if ( *(_QWORD *)&v338[16] )
          {
            RBX::Memory::deallocateAligned(*(void **)v338);
            *(_QWORD *)&v338[16] = 0;
            *(_QWORD *)v338 = 0;
          }
          *(_QWORD *)&v336[8] = 0;
          if ( *(_QWORD *)&v336[16] )
          {
            RBX::Memory::deallocateAligned(*(void **)v336);
            *(_QWORD *)&v336[16] = 0;
            *(_QWORD *)v336 = 0;
          }
          *(_QWORD *)&align_4[8] = 0;
          if ( *(_QWORD *)&align_4[16] )
          {
            RBX::Memory::deallocateAligned(*(void **)align_4);
            *(_QWORD *)&align_4[16] = 0;
            *(_QWORD *)align_4 = 0;
          }
          *(_QWORD *)&ptr[8] = 0;
          if ( *(_QWORD *)&ptr[16] )
          {
            RBX::Memory::deallocateAligned(*(void **)ptr);
            *(_QWORD *)&ptr[16] = 0;
            *(_QWORD *)ptr = 0;
          }
          *(_QWORD *)&_nodeLayout[8] = 0;
          if ( v343 )
          {
            RBX::Memory::deallocateAligned(srcb);
            *(_QWORD *)&_nodeLayout[16] = 0;
            *(_QWORD *)_nodeLayout = 0;
          }
          goto LABEL_321;
        }
        *(_QWORD *)&v341[1] = &v346[v67];
        while ( 1 )
        {
          v153 = v122;
          v154 = *v122;
          v155 = v352.pairs.mData[v154];
          if ( *(_QWORD *)&v336[16] == *(_QWORD *)&v336[8] )
          {
            v156 = 2LL * *(_QWORD *)&v336[16];
            if ( !*(_QWORD *)&v336[16] )
              v156 = 2;
            do
            {
              v157 = v156;
              v156 *= 2;
            }
            while ( v157 < *(_QWORD *)&v336[16] + 1LL );
            if ( *(_QWORD *)&v336[16] < v157 )
            {
              if ( 8 * v157 )
              {
                v158 = RBX::Memory::allocateAligned(8 * v157, v337);
                v159 = v158;
                if ( v158 )
                {
                  memcpy(v158, *(const void **)v336, 8LL * *(_QWORD *)&v336[8]);
                  if ( *(_QWORD *)&v336[16] )
                    RBX::Memory::deallocateAligned(*(void **)v336);
                  *(_QWORD *)v336 = v159;
                  *(_QWORD *)&v336[16] = v157;
                }
              }
            }
          }
          *(RBX::Solver::BodyPairIndices *)(*(_QWORD *)v336 + 8LL * (*(_QWORD *)&v336[8])++) = v155;
          v160 = v352.dimensions.mData[v154];
          if ( *(_QWORD *)&align_4[16] == *(_QWORD *)&align_4[8] )
          {
            v161 = 2;
            if ( *(_QWORD *)&align_4[16] )
              v161 = 2LL * *(_QWORD *)&align_4[16];
            do
            {
              v162 = v161;
              v161 *= 2;
            }
            while ( v162 < *(_QWORD *)&align_4[16] + 1LL );
            if ( *(_QWORD *)&align_4[16] < v162 )
            {
              v163 = RBX::Memory::allocateAligned(v162, v335);
              v164 = v163;
              if ( v163 )
                break;
            }
          }
LABEL_260:
          *(_BYTE *)(*(_QWORD *)align_4 + (*(_QWORD *)&align_4[8])++) = v160;
          v169 = *(_QWORD *)&ptr[8];
          if ( *(_QWORD *)&ptr[16] == *(_QWORD *)&ptr[8] )
          {
            v170 = 2;
            if ( *(_QWORD *)&ptr[16] )
              v170 = 2LL * *(_QWORD *)&ptr[16];
            do
            {
              v171 = v170;
              v170 *= 2;
            }
            while ( v171 < *(_QWORD *)&ptr[16] + 1LL );
            if ( *(_QWORD *)&ptr[16] >= v171 )
              goto LABEL_285;
            if ( !(4 * v171) )
              goto LABEL_285;
            v172 = RBX::Memory::allocateAligned(4 * v171, align);
            v173 = v172;
            if ( !v172 )
              goto LABEL_285;
            v174 = *(_QWORD *)ptr;
            v175 = *(_QWORD *)&ptr[8];
            if ( ptr[24] )
            {
              if ( *(_QWORD *)&ptr[8] <= 0x10u )
              {
                if ( !*(_QWORD *)&ptr[8] )
                  goto LABEL_282;
                if ( *(_QWORD *)&ptr[8] <= 7u
                  || (unsigned __int64)v172 < *(_QWORD *)ptr + 4LL * *(_QWORD *)&ptr[8]
                  && (unsigned __int64)&v172[*(_QWORD *)&ptr[8]] > *(_QWORD *)ptr )
                {
                  v128 = 0;
LABEL_274:
                  v176 = v175 + ~v128;
                  if ( (v175 & 3) != 0 )
                  {
                    v177 = -(v175 & 3);
                    do
                    {
                      v173[v128] = *(_DWORD *)(v174 + 4 * v128);
                      ++v128;
                      ++v177;
                    }
                    while ( v177 );
                  }
                  if ( v176 >= 3 )
                  {
                    do
                    {
                      v173[v128] = *(_DWORD *)(v174 + 4 * v128);
                      v173[v128 + 1] = *(_DWORD *)(v174 + 4 * v128 + 4);
                      v173[v128 + 2] = *(_DWORD *)(v174 + 4 * v128 + 8);
                      v173[v128 + 3] = *(_DWORD *)(v174 + 4 * v128 + 12);
                      v128 += 4;
                    }
                    while ( v175 != v128 );
                  }
LABEL_282:
                  if ( *(_QWORD *)&ptr[16] )
                    RBX::Memory::deallocateAligned(*(void **)ptr);
                  *(_QWORD *)ptr = v173;
                  *(_QWORD *)&ptr[16] = v171;
LABEL_285:
                  v169 = *(_QWORD *)&ptr[8];
                  goto LABEL_286;
                }
                v128 = ptr[8] & 0x18;
                v129 = ((unsigned __int8)(((*(_QWORD *)&ptr[8] & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3;
                if ( (*(_QWORD *)&ptr[8] & 0xFFFFFFFFFFFFFFF8LL) - 8 >= 0x18 )
                {
                  v133 = v129 - ((((*(_QWORD *)&ptr[8] & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1);
                  v130 = 0;
                  do
                  {
                    v134 = *(_OWORD *)(v174 + 4 * v130 + 16);
                    *(_OWORD *)&v173[v130] = *(_OWORD *)(v174 + 4 * v130);
                    *(_OWORD *)&v173[v130 + 4] = v134;
                    v135 = *(_OWORD *)(v174 + 4 * v130 + 48);
                    *(_OWORD *)&v173[v130 + 8] = *(_OWORD *)(v174 + 4 * v130 + 32);
                    *(_OWORD *)&v173[v130 + 12] = v135;
                    v136 = *(_OWORD *)(v174 + 4 * v130 + 80);
                    *(_OWORD *)&v173[v130 + 16] = *(_OWORD *)(v174 + 4 * v130 + 64);
                    *(_OWORD *)&v173[v130 + 20] = v136;
                    v137 = _mm_loadu_si128((const __m128i *)(v174 + 4 * v130 + 112));
                    *(__m128i *)&v173[v130 + 24] = _mm_loadu_si128((const __m128i *)(v174 + 4 * v130 + 96));
                    *(__m128i *)&v173[v130 + 28] = v137;
                    v130 += 32;
                    v133 += 4;
                  }
                  while ( v133 );
                  if ( (((unsigned __int8)(((v175 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3) != 0 )
                    goto LABEL_219;
                }
                else
                {
                  v130 = 0;
                  if ( (((unsigned __int8)(((*(_QWORD *)&ptr[8] & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3) == 0 )
                    goto LABEL_221;
LABEL_219:
                  v138 = v174 + 4 * v130 + 16;
                  v139 = (__int64)&v173[v130 + 4];
                  v140 = 32 * v129;
                  v141 = 0;
                  do
                  {
                    v142 = _mm_loadu_si128((const __m128i *)(v138 + v141));
                    *(__m128i *)(v139 + v141 - 16) = _mm_loadu_si128((const __m128i *)(v138 + v141 - 16));
                    *(__m128i *)(v139 + v141) = v142;
                    v141 += 32;
                  }
                  while ( v140 != v141 );
                }
LABEL_221:
                if ( v175 != v128 )
                  goto LABEL_274;
                goto LABEL_282;
              }
LABEL_281:
              memcpy(v172, *(const void **)ptr, 4LL * *(_QWORD *)&ptr[8]);
              goto LABEL_282;
            }
            if ( *(_QWORD *)&ptr[8] > 0x10u )
              goto LABEL_281;
            if ( !*(_QWORD *)&ptr[8] )
              goto LABEL_282;
            if ( *(_QWORD *)&ptr[8] <= 7u
              || (unsigned __int64)v172 < *(_QWORD *)ptr + 4LL * *(_QWORD *)&ptr[8]
              && (unsigned __int64)&v172[*(_QWORD *)&ptr[8]] > *(_QWORD *)ptr )
            {
              v125 = 0;
LABEL_204:
              v126 = v175 + ~v125;
              if ( (v175 & 3) != 0 )
              {
                v127 = -(v175 & 3);
                do
                {
                  v173[v125] = *(_DWORD *)(v174 + 4 * v125);
                  ++v125;
                  ++v127;
                }
                while ( v127 );
              }
              if ( v126 >= 3 )
              {
                do
                {
                  v173[v125] = *(_DWORD *)(v174 + 4 * v125);
                  v173[v125 + 1] = *(_DWORD *)(v174 + 4 * v125 + 4);
                  v173[v125 + 2] = *(_DWORD *)(v174 + 4 * v125 + 8);
                  v173[v125 + 3] = *(_DWORD *)(v174 + 4 * v125 + 12);
                  v125 += 4;
                }
                while ( v175 != v125 );
              }
              goto LABEL_282;
            }
            v125 = ptr[8] & 0x18;
            v131 = ((unsigned __int8)(((*(_QWORD *)&ptr[8] & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3;
            if ( (*(_QWORD *)&ptr[8] & 0xFFFFFFFFFFFFFFF8LL) - 8 >= 0x18 )
            {
              v143 = v131 - ((((*(_QWORD *)&ptr[8] & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1);
              v132 = 0;
              do
              {
                v144 = *(_OWORD *)(v174 + 4 * v132 + 16);
                *(_OWORD *)&v173[v132] = *(_OWORD *)(v174 + 4 * v132);
                *(_OWORD *)&v173[v132 + 4] = v144;
                v145 = *(_OWORD *)(v174 + 4 * v132 + 48);
                *(_OWORD *)&v173[v132 + 8] = *(_OWORD *)(v174 + 4 * v132 + 32);
                *(_OWORD *)&v173[v132 + 12] = v145;
                v146 = *(_OWORD *)(v174 + 4 * v132 + 80);
                *(_OWORD *)&v173[v132 + 16] = *(_OWORD *)(v174 + 4 * v132 + 64);
                *(_OWORD *)&v173[v132 + 20] = v146;
                v147 = _mm_loadu_si128((const __m128i *)(v174 + 4 * v132 + 112));
                *(__m128i *)&v173[v132 + 24] = _mm_loadu_si128((const __m128i *)(v174 + 4 * v132 + 96));
                *(__m128i *)&v173[v132 + 28] = v147;
                v132 += 32;
                v143 += 4;
              }
              while ( v143 );
              if ( (((unsigned __int8)(((v175 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3) != 0 )
                goto LABEL_226;
            }
            else
            {
              v132 = 0;
              if ( (((unsigned __int8)(((*(_QWORD *)&ptr[8] & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3) == 0 )
                goto LABEL_228;
LABEL_226:
              v148 = v174 + 4 * v132 + 16;
              v149 = (__int64)&v173[v132 + 4];
              v150 = 32 * v131;
              v151 = 0;
              do
              {
                v152 = _mm_loadu_si128((const __m128i *)(v148 + v151));
                *(__m128i *)(v149 + v151 - 16) = _mm_loadu_si128((const __m128i *)(v148 + v151 - 16));
                *(__m128i *)(v149 + v151) = v152;
                v151 += 32;
              }
              while ( v150 != v151 );
            }
LABEL_228:
            if ( v175 == v125 )
              goto LABEL_282;
            goto LABEL_204;
          }
LABEL_286:
          *(_DWORD *)(*(_QWORD *)ptr + 4 * v169) = _totalExtendedDimension;
          *(_QWORD *)&ptr[8] = v169 + 1;
          _totalExtendedDimension += v352.dimensions.mData[v154];
          if ( (int)v154 < (int)v56 )
          {
            v178 = &v348->data.mData[v348->partitionFirst.mData[(unsigned int)v154]];
            v179 = v348->partitionSize.mData[(unsigned int)v154];
            v180 = v347;
            v181 = v347->mSize;
            *(_DWORD *)(*(_QWORD *)v338 + 4 * v154) = v181;
            RBX::ArrayDynamic<unsigned long>::insert_count<unsigned long const*>(v180, &v180->mData[v181], v178, v179);
          }
          v122 = v153 + 1;
          if ( v153 + 1 == *(int **)&v341[1] )
            goto LABEL_289;
        }
        v165 = *(_QWORD *)align_4;
        v166 = *(_QWORD *)&align_4[8];
        if ( align_4[24] )
        {
          if ( *(_QWORD *)&align_4[8] <= 0x10u )
          {
            if ( *(_QWORD *)&align_4[8] )
            {
              v167 = 0;
              if ( (align_4[8] & 3) != 0 )
              {
                v168 = -(__int64)(align_4[8] & 3);
                do
                {
                  v164[v167] = *(_BYTE *)(v165 + v167);
                  ++v167;
                  ++v168;
                }
                while ( v168 );
              }
              if ( (unsigned __int64)(v166 - 1) >= 3 )
              {
                do
                {
                  v164[v167] = *(_BYTE *)(v165 + v167);
                  v164[v167 + 1] = *(_BYTE *)(v165 + v167 + 1);
                  v164[v167 + 2] = *(_BYTE *)(v165 + v167 + 2);
                  v164[v167 + 3] = *(_BYTE *)(v165 + v167 + 3);
                  v167 += 4;
                }
                while ( v166 != v167 );
              }
            }
            goto LABEL_257;
          }
        }
        else if ( *(_QWORD *)&align_4[8] <= 0x10u )
        {
          if ( *(_QWORD *)&align_4[8] )
          {
            v123 = 0;
            if ( (align_4[8] & 3) != 0 )
            {
              v124 = -(__int64)(align_4[8] & 3);
              do
              {
                v164[v123] = *(_BYTE *)(v165 + v123);
                ++v123;
                ++v124;
              }
              while ( v124 );
            }
            if ( (unsigned __int64)(v166 - 1) >= 3 )
            {
              do
              {
                v164[v123] = *(_BYTE *)(v165 + v123);
                v164[v123 + 1] = *(_BYTE *)(v165 + v123 + 1);
                v164[v123 + 2] = *(_BYTE *)(v165 + v123 + 2);
                v164[v123 + 3] = *(_BYTE *)(v165 + v123 + 3);
                v123 += 4;
              }
              while ( v166 != v123 );
            }
          }
          goto LABEL_257;
        }
        memcpy(v163, *(const void **)align_4, *(size_t *)&align_4[8]);
LABEL_257:
        if ( *(_QWORD *)&align_4[16] )
          RBX::Memory::deallocateAligned(*(void **)align_4);
        *(_QWORD *)align_4 = v164;
        *(_QWORD *)&align_4[16] = v162;
        goto LABEL_260;
      }
      v114 = *(_QWORD *)align_4;
      v115 = *(_QWORD *)&align_4[8];
      if ( align_4[24] )
      {
        if ( *(_QWORD *)&align_4[8] <= 0x10u )
        {
          if ( *(_QWORD *)&align_4[8] )
          {
            v116 = 0;
            if ( (align_4[8] & 3) != 0 )
            {
              v117 = -(__int64)(align_4[8] & 3);
              do
              {
                v113[v116] = *(_BYTE *)(v114 + v116);
                ++v116;
                ++v117;
              }
              while ( v117 );
            }
            if ( (unsigned __int64)(v115 - 1) >= 3 )
            {
              do
              {
                v113[v116] = *(_BYTE *)(v114 + v116);
                v113[v116 + 1] = *(_BYTE *)(v114 + v116 + 1);
                v113[v116 + 2] = *(_BYTE *)(v114 + v116 + 2);
                v113[v116 + 3] = *(_BYTE *)(v114 + v116 + 3);
                v116 += 4;
              }
              while ( v115 != v116 );
            }
          }
          goto LABEL_173;
        }
      }
      else if ( *(_QWORD *)&align_4[8] <= 0x10u )
      {
        if ( *(_QWORD *)&align_4[8] )
        {
          v193 = 0;
          if ( (align_4[8] & 3) != 0 )
          {
            v194 = -(__int64)(align_4[8] & 3);
            do
            {
              v113[v193] = *(_BYTE *)(v114 + v193);
              ++v193;
              ++v194;
            }
            while ( v194 );
          }
          if ( (unsigned __int64)(v115 - 1) >= 3 )
          {
            do
            {
              v113[v193] = *(_BYTE *)(v114 + v193);
              v113[v193 + 1] = *(_BYTE *)(v114 + v193 + 1);
              v113[v193 + 2] = *(_BYTE *)(v114 + v193 + 2);
              v113[v193 + 3] = *(_BYTE *)(v114 + v193 + 3);
              v193 += 4;
            }
            while ( v115 != v193 );
          }
        }
        goto LABEL_173;
      }
      memcpy(v112, *(const void **)align_4, *(size_t *)&align_4[8]);
LABEL_173:
      if ( *(_QWORD *)&align_4[16] )
        RBX::Memory::deallocateAligned(*(void **)align_4);
      *(_QWORD *)align_4 = v113;
      *(_QWORD *)&align_4[16] = v111;
      goto LABEL_176;
    }
    v97 = *(_QWORD *)ptr;
    v98 = *(_QWORD *)&ptr[8];
    if ( ptr[24] )
    {
      if ( *(_QWORD *)&ptr[8] <= 0x10u )
      {
        if ( !*(_QWORD *)&ptr[8] )
          goto LABEL_157;
        if ( *(_QWORD *)&ptr[8] <= 7u
          || (unsigned __int64)v95 < *(_QWORD *)ptr + 4LL * *(_QWORD *)&ptr[8]
          && (unsigned __int64)&v95[*(_QWORD *)&ptr[8]] > *(_QWORD *)ptr )
        {
          v99 = 0;
LABEL_131:
          v100 = v98 + ~v99;
          if ( (v98 & 3) != 0 )
          {
            v101 = -(v98 & 3);
            do
            {
              v96[v99] = *(_DWORD *)(v97 + 4 * v99);
              ++v99;
              ++v101;
            }
            while ( v101 );
          }
          if ( v100 >= 3 )
          {
            do
            {
              v96[v99] = *(_DWORD *)(v97 + 4 * v99);
              v96[v99 + 1] = *(_DWORD *)(v97 + 4 * v99 + 4);
              v96[v99 + 2] = *(_DWORD *)(v97 + 4 * v99 + 8);
              v96[v99 + 3] = *(_DWORD *)(v97 + 4 * v99 + 12);
              v99 += 4;
            }
            while ( v98 != v99 );
          }
          goto LABEL_157;
        }
        v99 = ptr[8] & 0x18;
        v286 = ((unsigned __int8)(((*(_QWORD *)&ptr[8] & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3;
        if ( (*(_QWORD *)&ptr[8] & 0xFFFFFFFFFFFFFFF8LL) - 8 >= 0x18 )
        {
          v292 = v286 - ((((*(_QWORD *)&ptr[8] & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1);
          v287 = 0;
          do
          {
            v293 = *(_OWORD *)(v97 + 4 * v287 + 16);
            *(_OWORD *)&v96[v287] = *(_OWORD *)(v97 + 4 * v287);
            *(_OWORD *)&v96[v287 + 4] = v293;
            v294 = *(_OWORD *)(v97 + 4 * v287 + 48);
            *(_OWORD *)&v96[v287 + 8] = *(_OWORD *)(v97 + 4 * v287 + 32);
            *(_OWORD *)&v96[v287 + 12] = v294;
            v295 = *(_OWORD *)(v97 + 4 * v287 + 80);
            *(_OWORD *)&v96[v287 + 16] = *(_OWORD *)(v97 + 4 * v287 + 64);
            *(_OWORD *)&v96[v287 + 20] = v295;
            v296 = _mm_loadu_si128((const __m128i *)(v97 + 4 * v287 + 112));
            *(__m128i *)&v96[v287 + 24] = _mm_loadu_si128((const __m128i *)(v97 + 4 * v287 + 96));
            *(__m128i *)&v96[v287 + 28] = v296;
            v287 += 32;
            v292 += 4;
          }
          while ( v292 );
          if ( (((unsigned __int8)(((v98 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3) == 0 )
          {
LABEL_540:
            if ( v98 != v99 )
              goto LABEL_131;
LABEL_157:
            if ( *(_QWORD *)&ptr[16] )
              RBX::Memory::deallocateAligned(*(void **)ptr);
            *(_QWORD *)ptr = v96;
            *(_QWORD *)&ptr[16] = v94;
            goto LABEL_160;
          }
        }
        else
        {
          v287 = 0;
          if ( (((unsigned __int8)(((*(_QWORD *)&ptr[8] & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3) == 0 )
            goto LABEL_540;
        }
        v297 = 4 * v287 + 16;
        v298 = -v286;
        do
        {
          v299 = _mm_loadu_si128((const __m128i *)(v97 + v297));
          *(__m128i *)((char *)v96 + v297 - 16) = _mm_loadu_si128((const __m128i *)(v97 + v297 - 16));
          *(__m128i *)((char *)v96 + v297) = v299;
          v297 += 32;
          ++v298;
        }
        while ( v298 );
        goto LABEL_540;
      }
LABEL_156:
      memcpy(v95, *(const void **)ptr, 4LL * *(_QWORD *)&ptr[8]);
      goto LABEL_157;
    }
    if ( *(_QWORD *)&ptr[8] > 0x10u )
      goto LABEL_156;
    if ( !*(_QWORD *)&ptr[8] )
      goto LABEL_157;
    if ( *(_QWORD *)&ptr[8] <= 7u
      || (unsigned __int64)v95 < *(_QWORD *)ptr + 4LL * *(_QWORD *)&ptr[8]
      && (unsigned __int64)&v95[*(_QWORD *)&ptr[8]] > *(_QWORD *)ptr )
    {
      v278 = 0;
      goto LABEL_502;
    }
    v278 = ptr[8] & 0x18;
    v290 = ((unsigned __int8)(((*(_QWORD *)&ptr[8] & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3;
    if ( (*(_QWORD *)&ptr[8] & 0xFFFFFFFFFFFFFFF8LL) - 8 >= 0x18 )
    {
      v310 = v290 - ((((*(_QWORD *)&ptr[8] & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1);
      v291 = 0;
      do
      {
        v311 = *(_OWORD *)(v97 + 4 * v291 + 16);
        *(_OWORD *)&v96[v291] = *(_OWORD *)(v97 + 4 * v291);
        *(_OWORD *)&v96[v291 + 4] = v311;
        v312 = *(_OWORD *)(v97 + 4 * v291 + 48);
        *(_OWORD *)&v96[v291 + 8] = *(_OWORD *)(v97 + 4 * v291 + 32);
        *(_OWORD *)&v96[v291 + 12] = v312;
        v313 = *(_OWORD *)(v97 + 4 * v291 + 80);
        *(_OWORD *)&v96[v291 + 16] = *(_OWORD *)(v97 + 4 * v291 + 64);
        *(_OWORD *)&v96[v291 + 20] = v313;
        v314 = _mm_loadu_si128((const __m128i *)(v97 + 4 * v291 + 112));
        *(__m128i *)&v96[v291 + 24] = _mm_loadu_si128((const __m128i *)(v97 + 4 * v291 + 96));
        *(__m128i *)&v96[v291 + 28] = v314;
        v291 += 32;
        v310 += 4;
      }
      while ( v310 );
      if ( (((unsigned __int8)(((v98 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3) == 0 )
      {
LABEL_557:
        if ( v98 == v278 )
          goto LABEL_157;
LABEL_502:
        v279 = v98 + ~v278;
        if ( (v98 & 3) != 0 )
        {
          v280 = -(v98 & 3);
          do
          {
            v96[v278] = *(_DWORD *)(v97 + 4 * v278);
            ++v278;
            ++v280;
          }
          while ( v280 );
        }
        if ( v279 >= 3 )
        {
          do
          {
            v96[v278] = *(_DWORD *)(v97 + 4 * v278);
            v96[v278 + 1] = *(_DWORD *)(v97 + 4 * v278 + 4);
            v96[v278 + 2] = *(_DWORD *)(v97 + 4 * v278 + 8);
            v96[v278 + 3] = *(_DWORD *)(v97 + 4 * v278 + 12);
            v278 += 4;
          }
          while ( v98 != v278 );
        }
        goto LABEL_157;
      }
    }
    else
    {
      v291 = 0;
      if ( (((unsigned __int8)(((*(_QWORD *)&ptr[8] & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3) == 0 )
        goto LABEL_557;
    }
    v315 = 4 * v291 + 16;
    v316 = -v290;
    do
    {
      v317 = _mm_loadu_si128((const __m128i *)(v97 + v315));
      *(__m128i *)((char *)v96 + v315 - 16) = _mm_loadu_si128((const __m128i *)(v97 + v315 - 16));
      *(__m128i *)((char *)v96 + v315) = v317;
      v315 += 32;
      ++v316;
    }
    while ( v316 );
    goto LABEL_557;
  }
  v50 = (RBX::Solver::LDLProgram *)operator new(0x138u);
  RBX::Solver::LDLProgram::LDLProgram(v50);
LABEL_321:
  RBX::Solver::GraphElimination_New::~GraphElimination_New((RBX::Solver::GraphElimination_New *)&elimination);
LABEL_496:
  RBX::Solver::GraphAdjacencyLists::~GraphAdjacencyLists(&_graph);
  RBX::Solver::BodyIncidenceSets::~BodyIncidenceSets(&v353);
  RBX::Solver::BodyShattering::~BodyShattering(&v352);
  RBX::Solver::BodyIncidenceSets::~BodyIncidenceSets(&_bodyIncidenceSets);
  RBX::Profiler::leaveRegion(token, v349);
  return v50;
}


// Address: 0x16bea10 | Name: _ZN3RBX6Solver28GraphElimination_Deprecated230createMinimumDegreeEliminationERNS0_19GraphAdjacencyListsE
RBX::Solver::GraphElimination_Deprecated2 *__fastcall RBX::Solver::GraphElimination_Deprecated2::createMinimumDegreeElimination(
        RBX::Solver::GraphElimination_Deprecated2 *__return_ptr retstr,
        RBX::Solver::GraphAdjacencyLists *_graph)
{
  RBX::Solver::GraphAdjacencyLists::Node v2; // eax
  RBX::Solver::GraphAdjacencyLists::Node v3; // r13d
  RBX::Solver::GraphAdjacencyLists::Edge v4; // eax
  __int64 index; // rbp
  int j; // ebp
  RBX::Solver::GraphAdjacencyLists::Node v7; // r14d
  RBX::Solver::GraphAdjacencyLists::Edge v8; // eax
  RBX::Solver::GraphAdjacencyLists::Node _j; // [rsp+8h] [rbp-60h] BYREF
  RBX::Solver::GraphAdjacencyLists::AdjacencyIterator it; // [rsp+10h] [rbp-58h] BYREF
  uint64_t enterTimestamp; // [rsp+18h] [rbp-50h]
  RBX::Profiler::Token token; // [rsp+20h] [rbp-48h]
  RBX::Solver::GraphAdjacencyListsDetails::ListInArray *i; // [rsp+28h] [rbp-40h]
  __int64 v15; // [rsp+30h] [rbp-38h]

  if ( !(_BYTE)byte_2A36FB0 && __cxa_guard_acquire(&byte_2A36FB0) )
  {
    qword_2A36FA8 = RBX::Profiler::getToken("Physics", "CreateElimination", -1);
    __cxa_guard_release(&byte_2A36FB0);
  }
  token = qword_2A36FA8;
  enterTimestamp = RBX::Profiler::enterRegion(qword_2A36FA8);
  RBX::Solver::GraphElimination_Deprecated2::GraphElimination_Deprecated2(
    retstr,
    _graph->nodeCount,
    (_graph->nodeCount * (_graph->nodeCount - 1)) >> 1);
  for ( i = &_graph->adjacencyCounts.weightLists;
        ;
        RBX::Solver::GraphAdjacencyListsDetails::ListInArray::addToList(
          i,
          _graph->adjacencyCounts.weightLists.nodes.mData[index].list - 1,
          v3.index) )
  {
    v2.index = RBX::Solver::GraphAdjacencyLists::getNodeWithSmallestNumberOfEdges(_graph).index;
    v3.index = v2.index;
    if ( v2.index == -1 )
      break;
    RBX::Solver::GraphElimination_Deprecated2::setPivot(retstr, v2);
    _j.index = -1;
    v4.index = RBX::Solver::GraphAdjacencyLists::popEdgeAdjacentToNode(_graph, &_j, v3).index;
    index = (unsigned int)v3.index;
    if ( v4.index != -1 )
    {
      v15 = (unsigned int)v3.index;
      while ( 1 )
      {
        RBX::Solver::GraphElimination_Deprecated2::eliminateEdge(retstr, v4, _j);
        if ( !RBX::Solver::GraphElimination_Deprecated2::reserveForReducedEdges(
                retstr,
                _graph->adjacencyCounts.weightLists.nodes.mData[index].list) )
          break;
        for ( j = _graph->adjacencyLists.first.mData[index]; ; j = _graph->adjacencyLists.nodes.mData[it.index].next )
        {
          it.index = j;
          if ( j == -1 )
            break;
          v7.index = RBX::Solver::GraphAdjacencyLists::getOtherNode(_graph, &it).index;
          v8.index = RBX::Solver::GraphAdjacencyLists::findEdgeBetweenNodes(_graph, _j, v7).index;
          if ( v8.index == -1 )
          {
            v8.index = RBX::Solver::GraphAdjacencyLists::addEdge(_graph, _j, v7).index;
            if ( v8.index == -1 )
              goto LABEL_14;
          }
          RBX::Solver::GraphElimination_Deprecated2::reduceEdge(
            retstr,
            v8,
            v7,
            (RBX::Solver::GraphAdjacencyLists::Edge)(j / 2));
        }
        _j.index = -1;
        v4.index = RBX::Solver::GraphAdjacencyLists::popEdgeAdjacentToNode(_graph, &_j, v3).index;
        index = v15;
        if ( v4.index == -1 )
          goto LABEL_13;
      }
LABEL_14:
      retstr->failedToAllocate = 1;
      break;
    }
LABEL_13:
    ;
  }
  RBX::Profiler::leaveRegion(token, enterTimestamp);
  return retstr;
}


// Address: 0x16bec80 | Name: _ZN3RBX6Solver28GraphElimination_Deprecated224depthFirstTraversalOrderERS1_
void __fastcall RBX::Solver::GraphElimination_Deprecated2::depthFirstTraversalOrder(
        RBX::Solver::GraphElimination_Deprecated2 *elimination)
{
  size_t mSize; // rax
  RBX::Solver::GraphElimination_Deprecated2::Pivot *mData; // rbx
  RBX::Solver::GraphElimination_Deprecated2::Pivot *v4; // r9
  int32_t index; // r11d
  RBX::Solver::GraphElimination_Deprecated2::EdgeElimination *v6; // rax
  unsigned __int64 v7; // rdx
  __int64 v8; // r8
  __int64 v9; // rdx
  unsigned int v10; // r12d
  bool v11; // si
  int32_t v12; // eax
  int v13; // r14d
  size_t v14; // rcx
  size_t v15; // r13
  RBX::Solver::GraphAdjacencyLists::Node *Aligned; // rax
  RBX::Solver::GraphAdjacencyLists::Node *v17; // rbp
  size_t v18; // rcx
  int *v19; // rcx
  int *v20; // rdx
  size_t v21; // r13
  int *v22; // r10
  size_t v23; // r9
  int *v24; // r8
  RBX::Solver::GraphElimination_Deprecated2::Pivot *v25; // r12
  size_t v26; // rbx
  size_t v27; // rbp
  int *v28; // rbp
  size_t v29; // rbx
  _QWORD *v30; // rax
  unsigned __int64 v31; // rdi
  void *v32; // r12
  __int64 *v33; // rsi
  __int64 v34; // rbx
  __int64 v35; // rbp
  size_t v36; // r14
  _QWORD *v37; // rax
  __int64 v38; // rdi
  __int64 v39; // r13
  __int64 v40; // r11
  void *v41; // rbp
  unsigned __int64 v42; // rax
  __int64 v43; // rbx
  __int64 v44; // r14
  __int64 v45; // rcx
  unsigned __int64 v46; // r12
  __int64 v47; // rcx
  unsigned __int64 v48; // rbx
  void *v49; // r14
  unsigned __int64 v50; // r12
  int *v51; // rbp
  int *v52; // rbx
  __int64 v53; // rbp
  __int64 v54; // r14
  int *v55; // rbx
  int *v56; // rdx
  unsigned __int64 v57; // r13
  int v58; // r11d
  RBX::Solver::GraphElimination_Deprecated2::Pivot *v59; // r14
  __int64 v60; // rax
  unsigned int *v61; // rax
  __int64 v62; // rcx
  int *p_index; // rsi
  RBX::Solver::GraphElimination_Deprecated2::Pivot *v64; // rdx
  __int64 v65; // rsi
  int *v66; // r14
  int32_t v67; // [rsp+0h] [rbp-F8h]
  RBX::Solver::GraphElimination_Deprecated2::Pivot *v68; // [rsp+0h] [rbp-F8h]
  RBX::Solver::GraphElimination_Deprecated2::Pivot *v69; // [rsp+8h] [rbp-F0h]
  int *v70; // [rsp+8h] [rbp-F0h]
  int *v71; // [rsp+8h] [rbp-F0h]
  int *v72; // [rsp+8h] [rbp-F0h]
  int *v73; // [rsp+8h] [rbp-F0h]
  int *v74; // [rsp+10h] [rbp-E8h]
  int *v75; // [rsp+10h] [rbp-E8h]
  int *v76; // [rsp+10h] [rbp-E8h]
  __int64 v77; // [rsp+18h] [rbp-E0h]
  __int64 v78; // [rsp+18h] [rbp-E0h]
  int *v79; // [rsp+18h] [rbp-E0h]
  char v80; // [rsp+20h] [rbp-D8h]
  size_t v81; // [rsp+28h] [rbp-D0h]
  size_t v82; // [rsp+28h] [rbp-D0h]
  int *ptr; // [rsp+30h] [rbp-C8h]
  void *src; // [rsp+38h] [rbp-C0h]
  void *v85; // [rsp+40h] [rbp-B8h]
  RBX::Solver::ArrayLists<RBX::Solver::GraphAdjacencyLists::Node> v86; // [rsp+48h] [rbp-B0h] BYREF

  RBX::Solver::ArrayLists<RBX::Solver::GraphAdjacencyLists::Node>::ArrayLists(
    &v86,
    elimination->pivots.mSize,
    elimination->pivots.mSize);
  mSize = elimination->pivots.mSize;
  if ( !mSize )
    goto LABEL_42;
  mData = elimination->pivots.mData;
  v4 = &elimination->pivots.mData[mSize];
  v69 = v4;
  do
  {
    if ( !mData->eliminatedEdgeCount )
      goto LABEL_35;
    index = mData->i.index;
    v6 = &elimination->edgeEliminations.mData[mData->firstEdgeElimination];
    v7 = 16LL * mData->eliminatedEdgeCount - 16;
    v8 = ((unsigned __int8)(v7 >> 4) + 1) & 1;
    if ( 16LL * mData->eliminatedEdgeCount == 16 )
    {
      v10 = -1;
      v11 = 0;
      if ( (((unsigned __int8)(v7 >> 4) + 1) & 1) == 0 )
        goto LABEL_14;
    }
    else
    {
      v9 = v8 - ((v7 >> 4) + 1);
      v10 = -1;
      v11 = 0;
      do
      {
        if ( !v11 || elimination->nodeOrdering.mData[v6->j.index] < elimination->nodeOrdering.mData[v10] )
          v10 = v6->j.index;
        if ( v10 == -1 || elimination->nodeOrdering.mData[v6[1].j.index] < elimination->nodeOrdering.mData[v10] )
          v10 = v6[1].j.index;
        v6 += 2;
        v11 = v10 != -1;
        v9 += 2;
      }
      while ( v9 );
      if ( !v8 )
      {
LABEL_14:
        if ( !v11 )
          goto LABEL_35;
LABEL_21:
        v13 = v86.storage.mSize;
        if ( v86.storage.mCapacity == v86.storage.mSize )
        {
          v14 = 2 * v86.storage.mSize;
          if ( !v86.storage.mSize )
            v14 = 2;
          do
          {
            v15 = v14;
            v14 *= 2LL;
          }
          while ( v15 < v86.storage.mSize + 1 );
          if ( v86.storage.mSize < v15 )
          {
            if ( 4 * v15 )
            {
              v67 = mData->i.index;
              Aligned = (RBX::Solver::GraphAdjacencyLists::Node *)RBX::Memory::allocateAligned(
                                                                    4 * v15,
                                                                    v86.storage.mAlignment);
              v17 = Aligned;
              v4 = v69;
              index = v67;
              if ( Aligned )
              {
                memcpy(Aligned, v86.storage.mData, 4 * v86.storage.mSize);
                if ( v86.storage.mCapacity )
                  RBX::Memory::deallocateAligned(v86.storage.mData);
                v86.storage.mData = v17;
                v86.storage.mCapacity = v15;
                v4 = v69;
                index = v67;
              }
            }
          }
        }
        v18 = v86.storage.mSize;
        v86.storage.mData[v86.storage.mSize].index = index;
        v86.storage.mSize = v18 + 1;
        v19 = v86.last.mData;
        if ( v86.last.mData[v10] == -1 )
        {
          v86.first.mData[v10] = v13;
        }
        else
        {
          v20 = v86.next.mData;
          v86.next.mData[v13] = -1;
          v20[v19[v10]] = v13;
        }
        v19[v10] = v13;
        goto LABEL_35;
      }
    }
    v12 = v6->j.index;
    if ( !v11 || elimination->nodeOrdering.mData[v12] < elimination->nodeOrdering.mData[v10] )
      v10 = v12;
    if ( v10 != -1 )
      goto LABEL_21;
LABEL_35:
    ++mData;
  }
  while ( mData != v4 );
  v21 = elimination->pivots.mSize;
  if ( !v21 )
  {
LABEL_42:
    v25 = 0;
    v26 = 0;
    v27 = 0;
    v21 = 0;
    v22 = 0;
    goto LABEL_122;
  }
  if ( !(4 * v21) )
  {
    v23 = 0;
    ptr = 0;
    v24 = 0;
    goto LABEL_44;
  }
  v22 = (int *)RBX::Memory::allocateAligned(4 * v21, 0x10u);
  if ( !v22 )
    v21 = 0;
  if ( elimination->pivots.mSize )
  {
    v23 = v21;
    ptr = v22;
    v24 = v22;
    v21 = elimination->pivots.mSize;
LABEL_44:
    if ( 8 * v21 )
    {
      v28 = v24;
      v29 = v23;
      v30 = RBX::Memory::allocateAligned(8 * v21, 0x10u);
      v31 = v21;
      v21 = elimination->pivots.mSize;
      if ( !v30 )
        v31 = 0;
      v32 = v30;
      v33 = v30;
      v23 = v29;
      v24 = v28;
    }
    else
    {
      v32 = 0;
      v33 = 0;
      v31 = 0;
    }
    v34 = (unsigned int)elimination->pivots.mData[v21 - 1].i.index;
    v35 = (unsigned int)v86.first.mData[v34];
    if ( !v31 )
    {
      v70 = v24;
      v36 = v23;
      v37 = RBX::Memory::allocateAligned(0x10u, 0x10u);
      v38 = 0;
      if ( v37 )
      {
        v32 = v37;
        v33 = v37;
      }
      LOBYTE(v38) = v37 != 0;
      v31 = 2 * v38;
      v23 = v36;
      v24 = v70;
    }
    *v33 = v34 | (v35 << 32);
    v39 = 1;
    v40 = 0;
    v22 = ptr;
    v85 = v32;
    v41 = v32;
    do
    {
      while ( 1 )
      {
        v42 = SHIDWORD(v33[v39 - 1]);
        if ( v42 == -1 )
          break;
        v43 = (unsigned int)v86.storage.mData[v42].index;
        HIDWORD(v33[v39 - 1]) = v86.next.mData[v42];
        LODWORD(v42) = v86.first.mData;
        v44 = (unsigned int)v86.first.mData[v43];
        if ( v31 != v39 )
          goto LABEL_65;
        v42 = v31 + 1;
        v45 = 2;
        if ( v31 )
          v45 = 2 * v31;
        do
        {
          v46 = v45;
          v45 *= 2;
        }
        while ( v46 < v42 );
        if ( v31 < v46 )
        {
          if ( 8 * v46 )
          {
            src = v41;
            v77 = v40;
            v71 = v24;
            v74 = v22;
            v81 = v23;
            v41 = RBX::Memory::allocateAligned(8 * v46, 0x10u);
            LODWORD(v42) = v31;
            if ( v41 )
            {
              v42 = (unsigned __int64)memcpy(v41, src, 8 * v31);
              if ( v31 )
                RBX::Memory::deallocateAligned(src);
              v85 = v41;
              v33 = (__int64 *)v41;
            }
            else
            {
              v41 = src;
              v46 = v31;
            }
            v23 = v81;
            v22 = v74;
            v24 = v71;
            v40 = v77;
          }
          else
          {
            v46 = v31;
          }
        }
        else
        {
LABEL_65:
          v46 = v31;
        }
        v33[v39++] = v43 | (v44 << 32);
        v31 = v46;
        if ( !v39 )
          goto LABEL_86;
      }
      if ( v23 != v40 )
        goto LABEL_78;
      v47 = 2 * v23;
      if ( !v23 )
        v47 = 2;
      do
      {
        v48 = v47;
        v47 *= 2;
      }
      while ( v48 < v23 + 1 );
      if ( v23 < v48 )
      {
        v49 = v41;
        if ( 4 * v48 )
        {
          v78 = v40;
          v72 = v24;
          v75 = v22;
          v50 = v23;
          v51 = (int *)RBX::Memory::allocateAligned(4 * v48, 0x10u);
          v24 = v72;
          if ( v51 )
          {
            memcpy(v51, ptr, 4 * v50);
            if ( v50 )
              RBX::Memory::deallocateAligned(ptr);
            ptr = v51;
            v24 = v51;
          }
          else
          {
            v51 = v75;
            v48 = v50;
          }
          v40 = v78;
        }
        else
        {
          v51 = v22;
          v48 = v23;
        }
      }
      else
      {
LABEL_78:
        v49 = v41;
        v51 = v22;
        v48 = v23;
      }
      LODWORD(v42) = v33[--v39];
      v24[v40++] = v42;
      v22 = v51;
      v23 = v48;
      v41 = v49;
    }
    while ( v39 );
LABEL_86:
    v82 = v23;
    v76 = v22;
    if ( v31 )
    {
      v52 = v24;
      v53 = v40;
      RBX::Memory::deallocateAligned(v85);
      v40 = v53;
      v24 = v52;
      v22 = v76;
      v23 = v82;
    }
    v27 = elimination->pivots.mSize;
    if ( v27 && (LODWORD(v42) = 4 * v27, 12 * v27) )
    {
      v54 = v40;
      v55 = v24;
      v42 = (unsigned __int64)RBX::Memory::allocateAligned(12 * v27, 0x10u);
      v25 = (RBX::Solver::GraphElimination_Deprecated2::Pivot *)v42;
      if ( !v42 )
        v27 = 0;
      v23 = v82;
      v22 = v76;
      v24 = v55;
      v40 = v54;
      if ( !v54 )
      {
LABEL_114:
        v26 = 0;
        goto LABEL_121;
      }
    }
    else
    {
      v27 = 0;
      v25 = 0;
      if ( !v40 )
        goto LABEL_114;
    }
    v56 = &v24[v40];
    LOBYTE(v42) = 1;
    v26 = 0;
    v79 = v56;
    do
    {
      v57 = v26;
      v58 = v42;
      v59 = &elimination->pivots.mData[elimination->nodeOrdering.mData[*v24]];
      ++v26;
      if ( v27 == v57 )
      {
        v60 = 2 * v57;
        if ( !v57 )
          v60 = 2;
        do
        {
          v27 = v60;
          v60 *= 2;
        }
        while ( v27 < v26 );
        if ( v57 < v27 && 12 * v27 )
        {
          v80 = v58;
          v68 = v25;
          v73 = v24;
          v25 = (RBX::Solver::GraphElimination_Deprecated2::Pivot *)RBX::Memory::allocateAligned(12 * v27, 0x10u);
          if ( v25 )
          {
            memcpy(v25, v68, 12 * v57);
            if ( v57 )
              RBX::Memory::deallocateAligned(v68);
            v23 = v82;
            v22 = v76;
            v24 = v73;
          }
          else
          {
            v27 = v57;
            v23 = v82;
            v22 = v76;
            v24 = v73;
            v25 = v68;
          }
          LOBYTE(v58) = v80;
          v56 = v79;
        }
        else
        {
          v27 = v57;
        }
      }
      v42 = 3 * v57;
      *(&v25->eliminatedEdgeCount + v42) = v59->eliminatedEdgeCount;
      *(_QWORD *)(&v25->i.index + v42) = *(_QWORD *)&v59->i.index;
      ++v24;
      LODWORD(v42) = v58;
      LOBYTE(v42) = v58 + 1;
    }
    while ( v24 != v56 );
    if ( !v26 )
      goto LABEL_114;
    v61 = elimination->nodeOrdering.mData;
    if ( v57 >= 3 )
    {
      v62 = 0;
      p_index = &v25->i.index;
      do
      {
        v61[*p_index] = v62;
        v61[p_index[3]] = v62 + 1;
        v61[p_index[6]] = v62 + 2;
        v61[p_index[9]] = v62 + 3;
        v62 += 4;
        p_index += 12;
      }
      while ( v26 - (v26 & 3) != v62 );
      if ( (v26 & 3) != 0 )
        goto LABEL_119;
    }
    else
    {
      v62 = 0;
      if ( (v26 & 3) == 0 )
        goto LABEL_121;
LABEL_119:
      v64 = &v25[v62];
      v65 = -(__int64)(v58 & 3);
      do
      {
        v61[v64->i.index] = v62;
        ++v64;
        LODWORD(v62) = v62 + 1;
        ++v65;
      }
      while ( v65 );
    }
LABEL_121:
    v21 = v23;
  }
  else
  {
    v25 = 0;
    v26 = 0;
    v27 = 0;
  }
LABEL_122:
  elimination->pivots.mSize = 0;
  if ( elimination->pivots.mCapacity )
  {
    v66 = v22;
    RBX::Memory::deallocateAligned(elimination->pivots.mData);
    v22 = v66;
  }
  elimination->pivots.mCapacity = v27;
  elimination->pivots.mSize = v26;
  elimination->pivots.mData = v25;
  elimination->pivots.mAlignment = 16;
  elimination->pivots.mNoInit = 0;
  if ( v21 )
    RBX::Memory::deallocateAligned(v22);
  RBX::Solver::ArrayLists<RBX::Solver::GraphAdjacencyLists::Node>::~ArrayLists(&v86);
}


// Address: 0x16bf5b0 | Name: _ZN3RBX6Solver28GraphElimination_Deprecated212reindexNodesERKNS_9ArrayBaseINS0_19GraphAdjacencyLists4NodeEEE
void __fastcall RBX::Solver::GraphElimination_Deprecated2::reindexNodes(
        RBX::Solver::GraphElimination_Deprecated2 *this,
        const RBX::ArrayBase<RBX::Solver::GraphAdjacencyLists::Node> *_nodeLayout)
{
  size_t mSize; // rbx
  _DWORD *Aligned; // rdi
  size_t v5; // r8
  RBX::Solver::GraphAdjacencyLists::Node *mData; // rax
  size_t i; // rcx
  size_t v8; // r9
  RBX::Solver::GraphElimination_Deprecated2::Pivot *v9; // r11
  __int64 j; // rcx
  unsigned int *v11; // r10
  size_t v12; // rsi
  __int64 v13; // rax
  size_t v14; // r9
  int *p_index; // rdx
  RBX::Solver::GraphElimination_Deprecated2::Pivot *v16; // rdx
  __int64 v17; // rsi
  size_t v18; // rdx
  RBX::Solver::GraphElimination_Deprecated2::EdgeElimination *v19; // rcx
  __int64 v20; // rdx
  RBX::Solver::GraphElimination_Deprecated2::EdgeElimination *v21; // rax
  __int64 v22; // rsi
  RBX::Solver::GraphElimination_Deprecated2::EdgeElimination *v23; // rcx
  size_t v24; // rcx
  RBX::Solver::GraphElimination_Deprecated2::EdgeReduction *v25; // rax
  __int64 v26; // rcx
  unsigned __int64 v27; // rdx

  mSize = _nodeLayout->mSize;
  if ( !mSize )
  {
    Aligned = 0;
    v5 = 0;
    goto LABEL_11;
  }
  if ( !(4 * mSize) )
  {
    Aligned = 0;
    v5 = 0;
LABEL_9:
    mData = _nodeLayout->mData;
    for ( i = 0; i < mSize; ++i )
      Aligned[mData[i].index] = i;
    goto LABEL_11;
  }
  Aligned = RBX::Memory::allocateAligned(4 * mSize, 0x10u);
  if ( !Aligned )
    mSize = 0;
  v5 = mSize;
  mSize = _nodeLayout->mSize;
  if ( mSize )
    goto LABEL_9;
LABEL_11:
  v8 = this->pivots.mSize;
  if ( !v8 )
    goto LABEL_22;
  v9 = this->pivots.mData;
  for ( j = 0; j != v8; ++j )
    v9[j].i.index = Aligned[v9[j].i.index];
  v11 = this->nodeOrdering.mData;
  v12 = v8 & 3;
  if ( v8 - 1 < 3 )
  {
    v13 = 0;
    if ( (v8 & 3) == 0 )
      goto LABEL_22;
    goto LABEL_20;
  }
  v14 = v8 - v12;
  v13 = 0;
  p_index = &v9->i.index;
  do
  {
    v11[*p_index] = v13;
    v11[p_index[3]] = v13 + 1;
    v11[p_index[6]] = v13 + 2;
    v11[p_index[9]] = v13 + 3;
    v13 += 4;
    p_index += 12;
  }
  while ( v14 != v13 );
  if ( v12 )
  {
LABEL_20:
    v16 = &v9[v13];
    v17 = -(__int64)v12;
    do
    {
      v11[v16->i.index] = v13;
      ++v16;
      LODWORD(v13) = v13 + 1;
      ++v17;
    }
    while ( v17 );
  }
LABEL_22:
  v18 = this->edgeEliminations.mSize;
  if ( v18 )
  {
    v19 = this->edgeEliminations.mData;
    v20 = 16 * v18;
    v21 = v19;
    if ( (((unsigned __int8)((unsigned int)(v20 - 16) >> 4) + 1) & 7) != 0 )
    {
      v22 = -(__int64)(((unsigned __int8)((unsigned int)(v20 - 16) >> 4) + 1) & 7);
      v21 = this->edgeEliminations.mData;
      do
      {
        v21->j.index = Aligned[v21->j.index];
        ++v21;
        ++v22;
      }
      while ( v22 );
    }
    if ( (unsigned __int64)(v20 - 16) >= 0x70 )
    {
      v23 = &v19[(unsigned __int64)v20 / 0x10];
      do
      {
        v21->j.index = Aligned[v21->j.index];
        v21[1].j.index = Aligned[v21[1].j.index];
        v21[2].j.index = Aligned[v21[2].j.index];
        v21[3].j.index = Aligned[v21[3].j.index];
        v21[4].j.index = Aligned[v21[4].j.index];
        v21[5].j.index = Aligned[v21[5].j.index];
        v21[6].j.index = Aligned[v21[6].j.index];
        v21[7].j.index = Aligned[v21[7].j.index];
        v21 += 8;
      }
      while ( v21 != v23 );
    }
  }
  v24 = this->edgeReductions.mSize;
  if ( v24 )
  {
    v25 = this->edgeReductions.mData;
    v26 = 12 * v24;
    v27 = 0;
    do
    {
      v25[v27 / 0xC].k.index = Aligned[v25[v27 / 0xC].k.index];
      v27 += 12LL;
    }
    while ( v26 != v27 );
  }
  if ( v5 )
    RBX::Memory::deallocateAligned(Aligned);
}


// Address: 0x16bf800 | Name: _ZN3RBX6Solver20GraphElimination_New33createMinimumLocalFillEliminationERNS0_19GraphAdjacencyListsE
RBX::Solver::GraphElimination_New *__fastcall RBX::Solver::GraphElimination_New::createMinimumLocalFillElimination(
        RBX::Solver::GraphElimination_New *__return_ptr retstr,
        RBX::Solver::GraphAdjacencyLists *_graph)
{
  RBX::Profiler::Token v3; // r15
  uint64_t v4; // r13
  size_t nodeCount; // rbp
  uint32_t v6; // ebx
  unsigned __int64 v7; // r13
  RBX::Solver::GraphAdjacencyLists::Node *Aligned; // rax
  RBX::Solver::GraphAdjacencyLists::Node *v9; // rax
  unsigned int v10; // ebp
  int32_t v11; // ebx
  __int64 v12; // r15
  RBX::Solver::GraphAdjacencyLists::Node *v13; // rax
  void *v14; // rcx
  __int64 v15; // r15
  unsigned __int64 v16; // r14
  int32_t index; // ebx
  int32_t v18; // ebp
  int v19; // ecx
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // rbx
  int *mData; // rax
  unsigned __int64 v24; // rbp
  RBX::Solver::GraphAdjacencyLists::Node *v25; // rbx
  RBX::Solver::GraphAdjacencyLists::Node v26; // r14d
  __int64 v27; // rcx
  RBX::Solver::GraphAdjacencyLists::Node *v28; // rax
  void *v29; // rbx
  RBX::Solver::GraphAdjacencyLists::Node *v30; // rsi
  bool v31; // zf
  RBX::Solver::GraphElimination_New *v32; // r14
  RBX::Profiler::Token v33; // rbp
  uint64_t v34; // rbx
  RBX::Solver::GraphAdjacencyLists::Node *v36; // [rsp+0h] [rbp-E8h]
  RBX::Solver::GraphAdjacencyLists::Node *v37; // [rsp+0h] [rbp-E8h]
  RBX::Solver::GraphAdjacencyLists::Node *v38; // [rsp+0h] [rbp-E8h]
  RBX::Solver::GraphAdjacencyLists::AdjacencyIterator it; // [rsp+8h] [rbp-E0h] BYREF
  RBX::Solver::GraphElimination_New *_elimination; // [rsp+10h] [rbp-D8h]
  uint64_t enterTimestamp; // [rsp+18h] [rbp-D0h]
  RBX::Profiler::Token token; // [rsp+20h] [rbp-C8h]
  RBX::Solver::GraphAdjacencyListsDetails::ListInArray v43; // [rsp+28h] [rbp-C0h] BYREF
  int v44; // [rsp+68h] [rbp-80h]
  RBX::ArrayDynamic<RBX::Solver::GraphAdjacencyLists::Node> adjacencyTmpBuffer; // [rsp+70h] [rbp-78h] BYREF
  RBX::Solver::GraphAdjacencyLists::Node *v46; // [rsp+90h] [rbp-58h]
  void *src; // [rsp+98h] [rbp-50h]
  void *ptr; // [rsp+A0h] [rbp-48h]
  void *v49; // [rsp+A8h] [rbp-40h]
  RBX::Solver::GraphAdjacencyLists::Node v50[2]; // [rsp+B0h] [rbp-38h]

  if ( !(_BYTE)byte_2A36FD0 && __cxa_guard_acquire(&byte_2A36FD0) )
  {
    qword_2A36FC8 = RBX::Profiler::getToken("Physics", "CreateMinimumLocalFillElimination", -1);
    __cxa_guard_release(&byte_2A36FD0);
  }
  v3 = qword_2A36FC8;
  v4 = RBX::Profiler::enterRegion(qword_2A36FC8);
  RBX::Solver::GraphElimination_New::GraphElimination_New(
    retstr,
    _graph->nodeCount,
    (unsigned __int64)_graph->adjacencyCount >> 1);
  _elimination = retstr;
  nodeCount = _graph->nodeCount;
  token = v3;
  enterTimestamp = v4;
  RBX::Solver::GraphAdjacencyListsDetails::ListInArray::ListInArray(&v43, 0);
  v6 = 0;
  RBX::Solver::GraphAdjacencyListsDetails::ListInArray::addAllNodesTo(&v43, 0, nodeCount);
  v44 = -((_DWORD)nodeCount == 0);
  v7 = _graph->nodeCount;
  if ( _graph->nodeCount )
  {
    Aligned = (RBX::Solver::GraphAdjacencyLists::Node *)RBX::Memory::allocateAligned(4 * v7, 0x10u);
    if ( !Aligned )
      v7 = 0;
    v6 = _graph->nodeCount;
    v36 = Aligned;
    v46 = Aligned;
  }
  else
  {
    v36 = 0;
    v46 = 0;
    v7 = 0;
  }
  memset(&adjacencyTmpBuffer, 0, 25);
  adjacencyTmpBuffer.mAlignment = 16;
  if ( v6 )
  {
    v9 = (RBX::Solver::GraphAdjacencyLists::Node *)RBX::Memory::allocateAligned(4LL * v6, 0x10u);
    if ( v9 )
    {
      adjacencyTmpBuffer.mData = v9;
      adjacencyTmpBuffer.mCapacity = v6;
    }
  }
  if ( _graph->nodeCount )
  {
    v10 = 0;
    do
    {
      v11 = RBX::Solver::computeFillIn(&adjacencyTmpBuffer, _graph, (RBX::Solver::GraphAdjacencyLists::Node)v10);
      RBX::Solver::GraphAdjacencyListsDetails::ListInArray::addToList(&v43, v11, v10);
      if ( v44 < v11 )
        v44 = v11;
      ++v10;
    }
    while ( v10 < _graph->nodeCount );
  }
  v12 = 0;
  v13 = v36;
  ptr = v36;
  v14 = v36;
  v49 = v36;
  while ( 1 )
  {
    src = v14;
    v37 = v13;
    if ( v12 )
    {
      v15 = 4 * v12;
      v16 = 0;
      do
      {
        index = v46[v16 / 4].index;
        v18 = RBX::Solver::computeFillIn(&adjacencyTmpBuffer, _graph, (RBX::Solver::GraphAdjacencyLists::Node)index);
        RBX::Solver::GraphAdjacencyListsDetails::ListInArray::addToList(&v43, v18, index);
        v19 = v44;
        if ( v44 < v18 )
        {
          v44 = v18;
          v19 = v18;
        }
        v16 += 4LL;
      }
      while ( v15 != v16 );
      if ( v19 < 0 )
        break;
    }
    else
    {
      v19 = v44;
      if ( v44 < 0 )
        break;
    }
    v20 = v19;
    v21 = -1;
    while ( v43.first.mData[v21 + 1] == -1 )
    {
      if ( ++v21 >= v20 )
        goto LABEL_54;
    }
    if ( (_DWORD)v21 == -2 )
      break;
    v22 = (unsigned int)v43.first.mData[v21 + 1];
    RBX::Solver::GraphAdjacencyListsDetails::ListInArray::addToList(&v43, -1, v43.first.mData[v21 + 1]);
    mData = _graph->adjacencyLists.first.mData;
    *(_QWORD *)&v50[0].index = v22;
    it.index = mData[v22];
    if ( it.index == -1 )
    {
      v12 = 0;
      v30 = v37;
    }
    else
    {
      v24 = v7;
      v12 = 0;
      v25 = v37;
      do
      {
        v26.index = RBX::Solver::GraphAdjacencyLists::getOtherNode(_graph, &it).index;
        if ( v24 != v12 )
          goto LABEL_41;
        v27 = 2 * v24;
        if ( !v24 )
          v27 = 2;
        do
        {
          v7 = v27;
          v27 *= 2;
        }
        while ( v7 < v24 + 1 );
        if ( v24 < v7
          && 4 * v7
          && (v28 = (RBX::Solver::GraphAdjacencyLists::Node *)RBX::Memory::allocateAligned(4 * v7, 0x10u)) != 0 )
        {
          v38 = v28;
          v29 = src;
          memcpy(v28, src, 4 * v24);
          if ( v24 )
            RBX::Memory::deallocateAligned(v29);
          v30 = v38;
          ptr = v38;
          src = v38;
          v49 = v38;
          v46 = v38;
        }
        else
        {
LABEL_41:
          v30 = v25;
          v7 = v24;
        }
        v46[v12++] = v26;
        it.index = _graph->adjacencyLists.nodes.mData[it.index].next;
        v24 = v7;
        v25 = v30;
      }
      while ( it.index != -1 );
    }
    v31 = !RBX::Solver::eliminatePivot(_elimination, v50[0], _graph);
    v13 = v30;
    v14 = src;
    if ( v31 )
    {
      v32 = _elimination;
      _elimination->failedToAllocate = 1;
      adjacencyTmpBuffer.mSize = 0;
      if ( adjacencyTmpBuffer.mCapacity )
      {
        RBX::Memory::deallocateAligned(adjacencyTmpBuffer.mData);
        adjacencyTmpBuffer.mCapacity = 0;
        adjacencyTmpBuffer.mData = 0;
      }
      if ( v7 )
        RBX::Memory::deallocateAligned(ptr);
      v43.nodes.mSize = 0;
      v33 = token;
      v34 = enterTimestamp;
      if ( v43.nodes.mCapacity )
      {
        RBX::Memory::deallocateAligned(v43.nodes.mData);
        v43.nodes.mCapacity = 0;
        v43.nodes.mData = 0;
      }
      v43.first.mSize = 0;
      if ( v43.first.mCapacity )
        goto LABEL_61;
      goto LABEL_62;
    }
  }
LABEL_54:
  adjacencyTmpBuffer.mSize = 0;
  if ( adjacencyTmpBuffer.mCapacity )
  {
    RBX::Memory::deallocateAligned(adjacencyTmpBuffer.mData);
    adjacencyTmpBuffer.mCapacity = 0;
    adjacencyTmpBuffer.mData = 0;
  }
  if ( v7 )
    RBX::Memory::deallocateAligned(v49);
  v43.nodes.mSize = 0;
  v32 = _elimination;
  v33 = token;
  v34 = enterTimestamp;
  if ( v43.nodes.mCapacity )
  {
    RBX::Memory::deallocateAligned(v43.nodes.mData);
    v43.nodes.mCapacity = 0;
    v43.nodes.mData = 0;
  }
  v43.first.mSize = 0;
  if ( v43.first.mCapacity )
  {
LABEL_61:
    RBX::Memory::deallocateAligned(v43.first.mData);
    v43.first.mCapacity = 0;
    v43.first.mData = 0;
  }
LABEL_62:
  RBX::Profiler::leaveRegion(v33, v34);
  return v32;
}


// Address: 0x16bff80 | Name: _ZN3RBX6Solver20GraphElimination_New30createMinimumDegreeEliminationERNS0_19GraphAdjacencyListsE
RBX::Solver::GraphElimination_New *__fastcall RBX::Solver::GraphElimination_New::createMinimumDegreeElimination(
        RBX::Solver::GraphElimination_New *__return_ptr retstr,
        RBX::Solver::GraphAdjacencyLists *_graph)
{
  RBX::Profiler::Token v2; // r15
  uint64_t v3; // r12
  RBX::Solver::GraphAdjacencyLists::Node v4; // eax

  if ( !(_BYTE)byte_2A36FC0 && __cxa_guard_acquire(&byte_2A36FC0) )
  {
    qword_2A36FB8 = RBX::Profiler::getToken("Physics", "CreateMinimumDegreeElimination", -1);
    __cxa_guard_release(&byte_2A36FC0);
  }
  v2 = qword_2A36FB8;
  v3 = RBX::Profiler::enterRegion(qword_2A36FB8);
  RBX::Solver::GraphElimination_New::GraphElimination_New(
    retstr,
    _graph->nodeCount,
    (unsigned __int64)_graph->adjacencyCount >> 1);
  while ( 1 )
  {
    v4.index = RBX::Solver::GraphAdjacencyLists::getNodeWithSmallestNumberOfEdges(_graph).index;
    if ( v4.index == -1 )
      break;
    if ( !RBX::Solver::eliminatePivot(retstr, v4, _graph) )
    {
      retstr->failedToAllocate = 1;
      break;
    }
  }
  RBX::Profiler::leaveRegion(v2, v3);
  return retstr;
}


// Address: 0x16c00a0 | Name: _ZN3RBX6Solver20GraphElimination_New28orderPivotsInDepthFirstOrderERS1_
void __fastcall RBX::Solver::GraphElimination_New::orderPivotsInDepthFirstOrder(
        RBX::Solver::GraphElimination_New *elimination)
{
  size_t mSize; // rax
  RBX::Solver::GraphElimination_New::Pivot *mData; // rbx
  RBX::Solver::GraphElimination_New::Pivot *v4; // r9
  __int64 edgeEliminationCount; // rcx
  int32_t index; // r11d
  RBX::Solver::GraphElimination_New::EdgeElimination *v7; // rax
  unsigned __int64 v8; // rdx
  unsigned int v9; // r15d
  bool v10; // si
  int32_t v11; // eax
  int v12; // r14d
  size_t v13; // rcx
  size_t v14; // r13
  RBX::Solver::GraphAdjacencyLists::Node *Aligned; // rax
  RBX::Solver::GraphAdjacencyLists::Node *v16; // rbp
  size_t v17; // rcx
  int *v18; // rcx
  int *v19; // rdx
  size_t v20; // r13
  int *v21; // r10
  size_t v22; // r9
  int *v23; // r8
  RBX::Solver::GraphElimination_New::Pivot *v24; // r15
  size_t v25; // rbx
  size_t v26; // rbp
  int *v27; // rbp
  size_t v28; // rbx
  _QWORD *v29; // rax
  unsigned __int64 v30; // rdi
  void *v31; // r15
  __int64 *v32; // rsi
  __int64 v33; // rbx
  __int64 v34; // rbp
  size_t v35; // r14
  _QWORD *v36; // rax
  __int64 v37; // rdi
  __int64 v38; // r13
  __int64 v39; // r11
  void *v40; // rbp
  __int64 v41; // rcx
  unsigned __int64 v42; // rbx
  int *v43; // r15
  unsigned __int64 v44; // rbp
  int *v45; // r14
  unsigned __int64 v46; // rax
  unsigned __int64 v47; // r15
  __int64 v48; // r14
  __int64 v49; // rbx
  __int64 v50; // rcx
  int *v51; // rbx
  __int64 v52; // rbp
  __int64 v53; // r14
  int *v54; // rbx
  int *v55; // rdx
  unsigned __int64 v56; // r14
  int v57; // r11d
  RBX::Solver::GraphElimination_New::Pivot *v58; // r13
  __int64 v59; // rax
  unsigned int *v60; // rax
  __int64 v61; // rcx
  int *p_index; // rsi
  RBX::Solver::GraphElimination_New::Pivot *v63; // rdx
  __int64 v64; // rsi
  int *v65; // r14
  int32_t v66; // [rsp+0h] [rbp-108h]
  RBX::Solver::GraphElimination_New::Pivot *v67; // [rsp+0h] [rbp-108h]
  RBX::Solver::GraphElimination_New::Pivot *v68; // [rsp+8h] [rbp-100h]
  int *v69; // [rsp+8h] [rbp-100h]
  int *v70; // [rsp+8h] [rbp-100h]
  int *v71; // [rsp+8h] [rbp-100h]
  int *v72; // [rsp+8h] [rbp-100h]
  void *ptr; // [rsp+10h] [rbp-F8h]
  void *ptra; // [rsp+10h] [rbp-F8h]
  char ptrb; // [rsp+10h] [rbp-F8h]
  __int64 v76; // [rsp+18h] [rbp-F0h]
  __int64 v77; // [rsp+18h] [rbp-F0h]
  int *v78; // [rsp+18h] [rbp-F0h]
  int *v79; // [rsp+20h] [rbp-E8h]
  int *v80; // [rsp+20h] [rbp-E8h]
  size_t v81; // [rsp+28h] [rbp-E0h]
  size_t v82; // [rsp+28h] [rbp-E0h]
  int *src; // [rsp+30h] [rbp-D8h]
  void *v84; // [rsp+40h] [rbp-C8h]
  uint64_t enterTimestamp; // [rsp+48h] [rbp-C0h]
  RBX::Profiler::Token token; // [rsp+50h] [rbp-B8h]
  RBX::Solver::ArrayLists<RBX::Solver::GraphAdjacencyLists::Node> v87; // [rsp+58h] [rbp-B0h] BYREF

  if ( !(_BYTE)byte_2A36FE0 && __cxa_guard_acquire(&byte_2A36FE0) )
  {
    qword_2A36FD8 = RBX::Profiler::getToken("Physics", "orderPivotsInDepthFirstOrder", -1);
    __cxa_guard_release(&byte_2A36FE0);
  }
  token = qword_2A36FD8;
  enterTimestamp = RBX::Profiler::enterRegion(qword_2A36FD8);
  RBX::Solver::ArrayLists<RBX::Solver::GraphAdjacencyLists::Node>::ArrayLists(
    &v87,
    elimination->pivots.mSize,
    elimination->pivots.mSize);
  mSize = elimination->pivots.mSize;
  if ( !mSize )
    goto LABEL_43;
  mData = elimination->pivots.mData;
  v4 = &elimination->pivots.mData[mSize];
  v68 = v4;
  do
  {
    edgeEliminationCount = mData->edgeEliminationCount;
    if ( !mData->edgeEliminationCount )
      goto LABEL_36;
    index = mData->i.index;
    v7 = &elimination->edgeEliminations.mData[mData->firstEdgeElimination];
    if ( 8 * edgeEliminationCount == 8 )
    {
      v9 = -1;
      v10 = 0;
      if ( (((unsigned __int8)((unsigned __int64)(8 * edgeEliminationCount - 8) >> 3) + 1) & 1) == 0 )
        goto LABEL_15;
    }
    else
    {
      v8 = (((unsigned __int8)((unsigned __int64)(8 * edgeEliminationCount - 8) >> 3) + 1) & 1)
         - (((unsigned __int64)(8 * edgeEliminationCount - 8) >> 3)
          + 1);
      v9 = -1;
      v10 = 0;
      do
      {
        if ( !v10 || elimination->nodeOrdering.mData[v7->j.index] < elimination->nodeOrdering.mData[v9] )
          v9 = v7->j.index;
        if ( v9 == -1 || elimination->nodeOrdering.mData[v7[1].j.index] < elimination->nodeOrdering.mData[v9] )
          v9 = v7[1].j.index;
        v7 += 2;
        v10 = v9 != -1;
        v8 += 2LL;
      }
      while ( v8 );
      if ( (((unsigned __int8)((unsigned __int64)(8 * edgeEliminationCount - 8) >> 3) + 1) & 1) == 0 )
      {
LABEL_15:
        if ( !v10 )
          goto LABEL_36;
LABEL_22:
        v12 = v87.storage.mSize;
        if ( v87.storage.mCapacity == v87.storage.mSize )
        {
          v13 = 2 * v87.storage.mSize;
          if ( !v87.storage.mSize )
            v13 = 2;
          do
          {
            v14 = v13;
            v13 *= 2LL;
          }
          while ( v14 < v87.storage.mSize + 1 );
          if ( v87.storage.mSize < v14 )
          {
            if ( 4 * v14 )
            {
              v66 = mData->i.index;
              Aligned = (RBX::Solver::GraphAdjacencyLists::Node *)RBX::Memory::allocateAligned(
                                                                    4 * v14,
                                                                    v87.storage.mAlignment);
              v16 = Aligned;
              v4 = v68;
              index = v66;
              if ( Aligned )
              {
                memcpy(Aligned, v87.storage.mData, 4 * v87.storage.mSize);
                if ( v87.storage.mCapacity )
                  RBX::Memory::deallocateAligned(v87.storage.mData);
                v87.storage.mData = v16;
                v87.storage.mCapacity = v14;
                v4 = v68;
                index = v66;
              }
            }
          }
        }
        v17 = v87.storage.mSize;
        v87.storage.mData[v87.storage.mSize].index = index;
        v87.storage.mSize = v17 + 1;
        v18 = v87.last.mData;
        if ( v87.last.mData[v9] == -1 )
        {
          v87.first.mData[v9] = v12;
        }
        else
        {
          v19 = v87.next.mData;
          v87.next.mData[v12] = -1;
          v19[v18[v9]] = v12;
        }
        v18[v9] = v12;
        goto LABEL_36;
      }
    }
    v11 = v7->j.index;
    if ( !v10 || elimination->nodeOrdering.mData[v11] < elimination->nodeOrdering.mData[v9] )
      v9 = v11;
    if ( v9 != -1 )
      goto LABEL_22;
LABEL_36:
    ++mData;
  }
  while ( mData != v4 );
  v20 = elimination->pivots.mSize;
  if ( !v20 )
  {
LABEL_43:
    v24 = 0;
    v25 = 0;
    v26 = 0;
    v20 = 0;
    v21 = 0;
    goto LABEL_123;
  }
  if ( !(4 * v20) )
  {
    v22 = 0;
    src = 0;
    v23 = 0;
    goto LABEL_45;
  }
  v21 = (int *)RBX::Memory::allocateAligned(4 * v20, 0x10u);
  if ( !v21 )
    v20 = 0;
  if ( elimination->pivots.mSize )
  {
    v22 = v20;
    src = v21;
    v23 = v21;
    v20 = elimination->pivots.mSize;
LABEL_45:
    if ( 8 * v20 )
    {
      v27 = v23;
      v28 = v22;
      v29 = RBX::Memory::allocateAligned(8 * v20, 0x10u);
      v30 = v20;
      v20 = elimination->pivots.mSize;
      if ( !v29 )
        v30 = 0;
      v31 = v29;
      v32 = v29;
      v22 = v28;
      v23 = v27;
    }
    else
    {
      v31 = 0;
      v32 = 0;
      v30 = 0;
    }
    v33 = (unsigned int)elimination->pivots.mData[v20 - 1].i.index;
    v34 = (unsigned int)v87.first.mData[v33];
    if ( !v30 )
    {
      v69 = v23;
      v35 = v22;
      v36 = RBX::Memory::allocateAligned(0x10u, 0x10u);
      v37 = 0;
      if ( v36 )
      {
        v31 = v36;
        v32 = v36;
      }
      LOBYTE(v37) = v36 != 0;
      v30 = 2 * v37;
      v22 = v35;
      v23 = v69;
    }
    *v32 = v33 | (v34 << 32);
    v38 = 1;
    v39 = 0;
    v21 = src;
    v84 = v31;
    v40 = v31;
    do
    {
      while ( 1 )
      {
        v46 = SHIDWORD(v32[v38 - 1]);
        if ( v46 == -1 )
          break;
        v48 = (unsigned int)v87.storage.mData[v46].index;
        HIDWORD(v32[v38 - 1]) = v87.next.mData[v46];
        LODWORD(v46) = v87.first.mData;
        v49 = (unsigned int)v87.first.mData[v48];
        if ( v30 != v38 )
          goto LABEL_85;
        v46 = v30 + 1;
        v50 = 2;
        if ( v30 )
          v50 = 2 * v30;
        do
        {
          v47 = v50;
          v50 *= 2;
        }
        while ( v47 < v46 );
        if ( v30 < v47 )
        {
          if ( 8 * v47 )
          {
            ptra = v40;
            v77 = v39;
            v71 = v23;
            v79 = v21;
            v81 = v22;
            v40 = RBX::Memory::allocateAligned(8 * v47, 0x10u);
            LODWORD(v46) = v30;
            if ( v40 )
            {
              v46 = (unsigned __int64)memcpy(v40, ptra, 8 * v30);
              if ( v30 )
                RBX::Memory::deallocateAligned(ptra);
              v84 = v40;
              v32 = (__int64 *)v40;
            }
            else
            {
              v40 = ptra;
              v47 = v30;
            }
            v22 = v81;
            v21 = v79;
            v23 = v71;
            v39 = v77;
          }
          else
          {
            v47 = v30;
          }
        }
        else
        {
LABEL_85:
          v47 = v30;
        }
        v32[v38++] = v48 | (v49 << 32);
        v30 = v47;
        if ( !v38 )
          goto LABEL_87;
      }
      if ( v22 != v39 )
        goto LABEL_65;
      v41 = 2 * v22;
      if ( !v22 )
        v41 = 2;
      do
      {
        v42 = v41;
        v41 *= 2;
      }
      while ( v42 < v22 + 1 );
      if ( v22 < v42 )
      {
        if ( 4 * v42 )
        {
          ptr = v40;
          v76 = v39;
          v70 = v23;
          v43 = v21;
          v44 = v22;
          v45 = (int *)RBX::Memory::allocateAligned(4 * v42, 0x10u);
          v23 = v70;
          if ( v45 )
          {
            memcpy(v45, src, 4 * v44);
            if ( v44 )
              RBX::Memory::deallocateAligned(src);
            src = v45;
            v23 = v45;
          }
          else
          {
            v45 = v43;
            v42 = v44;
          }
          v39 = v76;
          v40 = ptr;
        }
        else
        {
          v45 = v21;
          v42 = v22;
        }
      }
      else
      {
LABEL_65:
        v45 = v21;
        v42 = v22;
      }
      LODWORD(v46) = v32[--v38];
      v23[v39++] = v46;
      v21 = v45;
      v22 = v42;
    }
    while ( v38 );
LABEL_87:
    v82 = v22;
    v80 = v21;
    if ( v30 )
    {
      v51 = v23;
      v52 = v39;
      RBX::Memory::deallocateAligned(v84);
      v39 = v52;
      v23 = v51;
      v21 = v80;
      v22 = v82;
    }
    v26 = elimination->pivots.mSize;
    if ( v26 && (LODWORD(v46) = 4 * v26, 20 * v26) )
    {
      v53 = v39;
      v54 = v23;
      v46 = (unsigned __int64)RBX::Memory::allocateAligned(20 * v26, 0x10u);
      v24 = (RBX::Solver::GraphElimination_New::Pivot *)v46;
      if ( !v46 )
        v26 = 0;
      v22 = v82;
      v21 = v80;
      v23 = v54;
      v39 = v53;
      if ( !v53 )
      {
LABEL_115:
        v25 = 0;
        goto LABEL_122;
      }
    }
    else
    {
      v26 = 0;
      v24 = 0;
      if ( !v39 )
        goto LABEL_115;
    }
    v55 = &v23[v39];
    LOBYTE(v46) = 1;
    v25 = 0;
    v78 = v55;
    do
    {
      v56 = v25;
      v57 = v46;
      v58 = &elimination->pivots.mData[elimination->nodeOrdering.mData[*v23]];
      ++v25;
      if ( v26 == v56 )
      {
        v59 = 2 * v56;
        if ( !v56 )
          v59 = 2;
        do
        {
          v26 = v59;
          v59 *= 2;
        }
        while ( v26 < v25 );
        if ( v56 < v26 && 20 * v26 )
        {
          ptrb = v57;
          v67 = v24;
          v72 = v23;
          v24 = (RBX::Solver::GraphElimination_New::Pivot *)RBX::Memory::allocateAligned(20 * v26, 0x10u);
          if ( v24 )
          {
            memcpy(v24, v67, 20 * v56);
            if ( v56 )
              RBX::Memory::deallocateAligned(v67);
            v22 = v82;
            v21 = v80;
            v23 = v72;
          }
          else
          {
            v26 = v56;
            v22 = v82;
            v21 = v80;
            v23 = v72;
            v24 = v67;
          }
          LOBYTE(v57) = ptrb;
          v55 = v78;
        }
        else
        {
          v26 = v56;
        }
      }
      v46 = 5 * v56;
      *(&v24->edgeReductionCount + v46) = v58->edgeReductionCount;
      *(_OWORD *)(&v24->i.index + v46) = *(_OWORD *)&v58->i.index;
      ++v23;
      LODWORD(v46) = v57;
      LOBYTE(v46) = v57 + 1;
    }
    while ( v23 != v55 );
    if ( !v25 )
      goto LABEL_115;
    v60 = elimination->nodeOrdering.mData;
    if ( v56 >= 3 )
    {
      v61 = 0;
      p_index = &v24->i.index;
      do
      {
        v60[*p_index] = v61;
        v60[p_index[5]] = v61 + 1;
        v60[p_index[10]] = v61 + 2;
        v60[p_index[15]] = v61 + 3;
        v61 += 4;
        p_index += 20;
      }
      while ( v25 - (v25 & 3) != v61 );
      if ( (v25 & 3) != 0 )
        goto LABEL_120;
    }
    else
    {
      v61 = 0;
      if ( (v25 & 3) == 0 )
        goto LABEL_122;
LABEL_120:
      v63 = &v24[v61];
      v64 = -(__int64)(v57 & 3);
      do
      {
        v60[v63->i.index] = v61;
        ++v63;
        LODWORD(v61) = v61 + 1;
        ++v64;
      }
      while ( v64 );
    }
LABEL_122:
    v20 = v22;
  }
  else
  {
    v24 = 0;
    v25 = 0;
    v26 = 0;
  }
LABEL_123:
  elimination->pivots.mSize = 0;
  if ( elimination->pivots.mCapacity )
  {
    v65 = v21;
    RBX::Memory::deallocateAligned(elimination->pivots.mData);
    v21 = v65;
  }
  elimination->pivots.mCapacity = v26;
  elimination->pivots.mSize = v25;
  elimination->pivots.mData = v24;
  elimination->pivots.mAlignment = 16;
  elimination->pivots.mNoInit = 0;
  if ( v20 )
    RBX::Memory::deallocateAligned(v21);
  RBX::Solver::ArrayLists<RBX::Solver::GraphAdjacencyLists::Node>::~ArrayLists(&v87);
  RBX::Profiler::leaveRegion(token, enterTimestamp);
}


// Address: 0x16c0ac0 | Name: _ZN3RBX6Solver20GraphElimination_New41orientEdgeReductionsToAlignWithPivotOrderERS1_
void __fastcall RBX::Solver::GraphElimination_New::orientEdgeReductionsToAlignWithPivotOrder(
        RBX::Solver::GraphElimination_New *_elimination)
{
  RBX::Profiler::Token v1; // r14
  uint64_t v2; // rax
  size_t mSize; // rsi
  RBX::Solver::GraphElimination_New::EdgeReduction *mData; // rcx
  unsigned int *v5; // r9
  __int64 v6; // r8
  unsigned __int64 v7; // rdi
  __int64 index; // rbx
  __int64 v9; // rsi
  int32_t v10; // edx

  if ( !(_BYTE)byte_2A36FF0 && __cxa_guard_acquire(&byte_2A36FF0) )
  {
    qword_2A36FE8 = RBX::Profiler::getToken("Physics", "orderEdgeReductionsInPivotOrder", -1);
    __cxa_guard_release(&byte_2A36FF0);
  }
  v1 = qword_2A36FE8;
  v2 = RBX::Profiler::enterRegion(qword_2A36FE8);
  mSize = _elimination->edgeReductions.mSize;
  if ( mSize )
  {
    mData = _elimination->edgeReductions.mData;
    v5 = _elimination->nodeOrdering.mData;
    v6 = 20 * mSize;
    v7 = 0;
    do
    {
      index = mData[v7 / 0x14].j.index;
      v9 = mData[v7 / 0x14].k.index;
      if ( v5[index] >= v5[v9] )
      {
        mData[v7 / 0x14].j.index = v9;
        mData[v7 / 0x14].k.index = index;
        v10 = mData[v7 / 0x14].e_ji.index;
        mData[v7 / 0x14].e_ji.index = mData[v7 / 0x14].e_ki.index;
        mData[v7 / 0x14].e_ki.index = v10;
      }
      v7 += 20LL;
    }
    while ( v6 != v7 );
  }
  RBX::Profiler::leaveRegion(v1, v2);
}


// Address: 0x16c0bb0 | Name: _ZN3RBX6Solver20GraphElimination_New12reindexNodesERKNS_9ArrayBaseINS0_19GraphAdjacencyLists4NodeEEE
void __fastcall RBX::Solver::GraphElimination_New::reindexNodes(
        RBX::Solver::GraphElimination_New *this,
        const RBX::ArrayBase<RBX::Solver::GraphAdjacencyLists::Node> *_nodeLayout)
{
  size_t mSize; // rbx
  _DWORD *Aligned; // rdi
  size_t v5; // r8
  RBX::Solver::GraphAdjacencyLists::Node *mData; // rax
  size_t i; // rcx
  size_t v8; // r9
  RBX::Solver::GraphElimination_New::Pivot *v9; // r11
  __int64 j; // rcx
  unsigned int *v11; // r10
  size_t v12; // rsi
  __int64 v13; // rax
  size_t v14; // r9
  int *p_index; // rdx
  RBX::Solver::GraphElimination_New::Pivot *v16; // rdx
  __int64 v17; // rsi
  size_t v18; // rcx
  RBX::Solver::GraphElimination_New::EdgeElimination *v19; // r9
  RBX::Solver::GraphElimination_New::EdgeElimination *v20; // rax
  __int64 v21; // rsi
  RBX::Solver::GraphElimination_New::EdgeElimination *v22; // rcx
  size_t v23; // rcx
  RBX::Solver::GraphElimination_New::EdgeReduction *v24; // rax
  RBX::Solver::GraphElimination_New::EdgeReduction *v25; // rcx

  mSize = _nodeLayout->mSize;
  if ( !mSize )
  {
    Aligned = 0;
    v5 = 0;
    goto LABEL_11;
  }
  if ( !(4 * mSize) )
  {
    Aligned = 0;
    v5 = 0;
LABEL_9:
    mData = _nodeLayout->mData;
    for ( i = 0; i < mSize; ++i )
      Aligned[mData[i].index] = i;
    goto LABEL_11;
  }
  Aligned = RBX::Memory::allocateAligned(4 * mSize, 0x10u);
  if ( !Aligned )
    mSize = 0;
  v5 = mSize;
  mSize = _nodeLayout->mSize;
  if ( mSize )
    goto LABEL_9;
LABEL_11:
  v8 = this->pivots.mSize;
  if ( !v8 )
    goto LABEL_22;
  v9 = this->pivots.mData;
  for ( j = 0; j != v8; ++j )
    v9[j].i.index = Aligned[v9[j].i.index];
  v11 = this->nodeOrdering.mData;
  v12 = v8 & 3;
  if ( v8 - 1 < 3 )
  {
    v13 = 0;
    if ( (v8 & 3) == 0 )
      goto LABEL_22;
    goto LABEL_20;
  }
  v14 = v8 - v12;
  v13 = 0;
  p_index = &v9->i.index;
  do
  {
    v11[*p_index] = v13;
    v11[p_index[5]] = v13 + 1;
    v11[p_index[10]] = v13 + 2;
    v11[p_index[15]] = v13 + 3;
    v13 += 4;
    p_index += 20;
  }
  while ( v14 != v13 );
  if ( v12 )
  {
LABEL_20:
    v16 = &v9[v13];
    v17 = -(__int64)v12;
    do
    {
      v11[v16->i.index] = v13;
      ++v16;
      LODWORD(v13) = v13 + 1;
      ++v17;
    }
    while ( v17 );
  }
LABEL_22:
  v18 = this->edgeEliminations.mSize;
  if ( v18 )
  {
    v19 = this->edgeEliminations.mData;
    v20 = v19;
    if ( (((unsigned __int8)((unsigned int)(8 * v18 - 8) >> 3) + 1) & 7) != 0 )
    {
      v21 = -(__int64)(((unsigned __int8)((unsigned int)(8 * v18 - 8) >> 3) + 1) & 7);
      v20 = this->edgeEliminations.mData;
      do
      {
        v20->j.index = Aligned[v20->j.index];
        ++v20;
        ++v21;
      }
      while ( v21 );
    }
    if ( 8 * v18 - 8 >= 0x38 )
    {
      v22 = &v19[v18];
      do
      {
        v20->j.index = Aligned[v20->j.index];
        v20[1].j.index = Aligned[v20[1].j.index];
        v20[2].j.index = Aligned[v20[2].j.index];
        v20[3].j.index = Aligned[v20[3].j.index];
        v20[4].j.index = Aligned[v20[4].j.index];
        v20[5].j.index = Aligned[v20[5].j.index];
        v20[6].j.index = Aligned[v20[6].j.index];
        v20[7].j.index = Aligned[v20[7].j.index];
        v20 += 8;
      }
      while ( v20 != v22 );
    }
  }
  v23 = this->edgeReductions.mSize;
  if ( v23 )
  {
    v24 = this->edgeReductions.mData;
    v25 = &v24[v23];
    do
    {
      v24->j.index = Aligned[v24->j.index];
      v24->k.index = Aligned[v24->k.index];
      ++v24;
    }
    while ( v24 != v25 );
  }
  if ( v5 )
    RBX::Memory::deallocateAligned(Aligned);
}


// Address: 0x16c0e00 | Name: _ZN3RBX6Solver28GraphElimination_Deprecated2C2Emm
void __fastcall RBX::Solver::GraphElimination_Deprecated2::GraphElimination_Deprecated2(
        RBX::Solver::GraphElimination_Deprecated2 *this,
        size_t nodeCount,
        size_t edgeCountEstimate)
{
  RBX::Solver::GraphElimination_Deprecated2::Pivot *Aligned; // r12
  RBX::Solver::GraphElimination_Deprecated2::EdgeElimination *v5; // rax
  RBX::Solver::GraphElimination_Deprecated2::EdgeElimination *v6; // r12
  RBX::Solver::GraphElimination_Deprecated2::EdgeReduction *v7; // r12
  char v8; // al

  *(_OWORD *)((char *)&this->pivots.mSize + 1) = 0;
  this->pivots.RBX::ArrayBase<RBX::Solver::GraphElimination_Deprecated2::Pivot> = 0;
  this->pivots.mAlignment = 16;
  *(_OWORD *)((char *)&this->nodeOrdering.mSize + 1) = 0;
  this->nodeOrdering.RBX::ArrayBase<unsigned int> = 0;
  this->nodeOrdering.mAlignment = 16;
  *(_OWORD *)((char *)&this->edgeEliminations.mSize + 1) = 0;
  this->edgeEliminations.RBX::ArrayBase<RBX::Solver::GraphElimination_Deprecated2::EdgeElimination> = 0;
  this->edgeEliminations.mAlignment = 16;
  *(_OWORD *)((char *)&this->edgeReductions.mSize + 1) = 0;
  this->edgeReductions.RBX::ArrayBase<RBX::Solver::GraphElimination_Deprecated2::EdgeReduction> = 0;
  *(_QWORD *)&this->edgeReductions.mAlignment = 16;
  this->edgeReductionsCounter = 0;
  if ( nodeCount )
  {
    if ( 12 * nodeCount )
    {
      Aligned = (RBX::Solver::GraphElimination_Deprecated2::Pivot *)RBX::Memory::allocateAligned(12 * nodeCount, 0x10u);
      if ( Aligned )
      {
        memcpy(Aligned, this->pivots.mData, 12 * this->pivots.mSize);
        if ( this->pivots.mCapacity )
          RBX::Memory::deallocateAligned(this->pivots.mData);
        this->pivots.mData = Aligned;
        this->pivots.mCapacity = nodeCount;
      }
    }
  }
  this->nodeOrdering.mSize = 0;
  RBX::ArrayDynamic<unsigned int>::reserve(&this->nodeOrdering, nodeCount);
  if ( nodeCount )
    memset(this->nodeOrdering.mData, 255, 4 * nodeCount);
  this->nodeOrdering.mSize = nodeCount;
  if ( this->edgeEliminations.mCapacity < edgeCountEstimate )
  {
    if ( 16 * edgeCountEstimate )
    {
      v5 = (RBX::Solver::GraphElimination_Deprecated2::EdgeElimination *)RBX::Memory::allocateAligned(
                                                                           16 * edgeCountEstimate,
                                                                           this->edgeEliminations.mAlignment);
      v6 = v5;
      if ( v5 )
      {
        memcpy(v5, this->edgeEliminations.mData, 16 * this->edgeEliminations.mSize);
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
      v7 = (RBX::Solver::GraphElimination_Deprecated2::EdgeReduction *)RBX::Memory::allocateAligned(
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


// Address: 0x16c1190 | Name: _ZN3RBX6Solver28GraphElimination_Deprecated2aSERKS1_
void __fastcall RBX::Solver::GraphElimination_Deprecated2::operator=(
        RBX::Solver::GraphElimination_Deprecated2 *this,
        const RBX::Solver::GraphElimination_Deprecated2 *other)
{
  size_t mCapacity; // rax
  size_t mAlignment; // rsi
  size_t mSize; // r12
  RBX::Solver::GraphElimination_Deprecated2::Pivot *Aligned; // r15
  unsigned int *mData; // rdi
  unsigned int *v9; // rsi
  size_t v10; // rdx
  size_t v11; // rax
  unsigned __int64 v12; // r8
  __int64 v13; // rbx
  size_t v14; // rax
  size_t v15; // rsi
  size_t v16; // r12
  RBX::Solver::GraphElimination_Deprecated2::EdgeElimination *v17; // rax
  RBX::Solver::GraphElimination_Deprecated2::EdgeElimination *v18; // r15
  size_t v19; // rax
  size_t v20; // rsi
  size_t v21; // r12
  RBX::Solver::GraphElimination_Deprecated2::EdgeReduction *v22; // r15
  size_t v23; // rax
  unsigned __int64 v24; // r8
  __int64 v25; // rbx
  __int64 v26; // r8
  __int64 v27; // rbx
  __int64 v28; // r8
  __int64 v29; // rbx
  size_t v30; // rcx
  __int128 v31; // xmm1
  __int128 v32; // xmm1
  __int128 v33; // xmm1
  __int128 v34; // xmm1
  __int64 v35; // rcx
  __int64 v36; // r8
  __int128 v37; // xmm1
  size_t v38; // rcx
  __int128 v39; // xmm1
  __int128 v40; // xmm1
  __int128 v41; // xmm1
  __int128 v42; // xmm1
  __int64 v43; // rcx
  __int64 v44; // r8
  __int128 v45; // xmm1

  this->pivots.mSize = 0;
  mCapacity = this->pivots.mCapacity;
  if ( !mCapacity )
    goto LABEL_4;
  if ( this->pivots.mAlignment != other->pivots.mAlignment )
  {
    RBX::Memory::deallocateAligned(this->pivots.mData);
    this->pivots.mCapacity = 0;
    this->pivots.mData = 0;
LABEL_4:
    mCapacity = 0;
  }
  this->pivots.mNoInit = other->pivots.mNoInit;
  mAlignment = other->pivots.mAlignment;
  this->pivots.mAlignment = mAlignment;
  mSize = other->pivots.mSize;
  if ( mCapacity < mSize )
  {
    if ( 12 * mSize )
    {
      Aligned = (RBX::Solver::GraphElimination_Deprecated2::Pivot *)RBX::Memory::allocateAligned(12 * mSize, mAlignment);
      if ( Aligned )
      {
        memcpy(Aligned, this->pivots.mData, 12 * this->pivots.mSize);
        if ( this->pivots.mCapacity )
          RBX::Memory::deallocateAligned(this->pivots.mData);
        this->pivots.mData = Aligned;
        this->pivots.mCapacity = mSize;
      }
    }
  }
  memcpy(this->pivots.mData, other->pivots.mData, 12 * other->pivots.mSize);
  this->pivots.mSize = other->pivots.mSize;
  this->nodeOrdering.mSize = 0;
  if ( this->nodeOrdering.mCapacity && this->nodeOrdering.mAlignment != other->nodeOrdering.mAlignment )
  {
    RBX::Memory::deallocateAligned(this->nodeOrdering.mData);
    this->nodeOrdering.mCapacity = 0;
    this->nodeOrdering.mData = 0;
  }
  this->nodeOrdering.mNoInit = other->nodeOrdering.mNoInit;
  this->nodeOrdering.mAlignment = other->nodeOrdering.mAlignment;
  RBX::ArrayDynamic<unsigned int>::reserve(&this->nodeOrdering, other->nodeOrdering.mSize);
  mData = this->nodeOrdering.mData;
  v9 = other->nodeOrdering.mData;
  v10 = other->nodeOrdering.mSize;
  if ( this->nodeOrdering.mNoInit )
  {
    if ( v10 <= 0x10 )
    {
      if ( !v10 )
        goto LABEL_29;
      if ( v10 <= 7 || mData < &v9[v10] && &mData[v10] > v9 )
      {
        v11 = 0;
LABEL_21:
        v12 = v10 + ~v11;
        if ( (v10 & 3) != 0 )
        {
          v13 = -(__int64)(v10 & 3);
          do
          {
            mData[v11] = v9[v11];
            ++v11;
            ++v13;
          }
          while ( v13 );
        }
        if ( v12 >= 3 )
        {
          do
          {
            mData[v11] = v9[v11];
            mData[v11 + 1] = v9[v11 + 1];
            mData[v11 + 2] = v9[v11 + 2];
            mData[v11 + 3] = v9[v11 + 3];
            v11 += 4LL;
          }
          while ( v10 != v11 );
        }
        goto LABEL_29;
      }
      v11 = other->nodeOrdering.mSize & 0x18;
      v26 = ((unsigned __int8)(((v10 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3;
      if ( (v10 & 0xFFFFFFFFFFFFFFF8LL) - 8 >= 0x18 )
      {
        v30 = v26 - ((((v10 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1);
        v27 = 0;
        do
        {
          v31 = *(_OWORD *)&v9[v27 + 4];
          *(_OWORD *)&mData[v27] = *(_OWORD *)&v9[v27];
          *(_OWORD *)&mData[v27 + 4] = v31;
          v32 = *(_OWORD *)&v9[v27 + 12];
          *(_OWORD *)&mData[v27 + 8] = *(_OWORD *)&v9[v27 + 8];
          *(_OWORD *)&mData[v27 + 12] = v32;
          v33 = *(_OWORD *)&v9[v27 + 20];
          *(_OWORD *)&mData[v27 + 16] = *(_OWORD *)&v9[v27 + 16];
          *(_OWORD *)&mData[v27 + 20] = v33;
          v34 = *(_OWORD *)&v9[v27 + 28];
          *(_OWORD *)&mData[v27 + 24] = *(_OWORD *)&v9[v27 + 24];
          *(_OWORD *)&mData[v27 + 28] = v34;
          v27 += 32;
          v30 += 4LL;
        }
        while ( v30 );
        if ( (((unsigned __int8)(((v10 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3) == 0 )
        {
LABEL_72:
          if ( v10 == v11 )
            goto LABEL_29;
          goto LABEL_21;
        }
      }
      else
      {
        v27 = 0;
        if ( (((unsigned __int8)(((v10 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3) == 0 )
          goto LABEL_72;
      }
      v35 = 4 * v27 + 16;
      v36 = -v26;
      do
      {
        v37 = *(_OWORD *)((char *)v9 + v35);
        *(_OWORD *)((char *)mData + v35 - 16) = *(_OWORD *)((char *)v9 + v35 - 16);
        *(_OWORD *)((char *)mData + v35) = v37;
        v35 += 32;
        ++v36;
      }
      while ( v36 );
      goto LABEL_72;
    }
LABEL_28:
    memcpy(mData, v9, 4 * v10);
    goto LABEL_29;
  }
  if ( v10 > 0x10 )
    goto LABEL_28;
  if ( !v10 )
    goto LABEL_29;
  if ( v10 > 7 && (mData >= &v9[v10] || &mData[v10] <= v9) )
  {
    v23 = other->nodeOrdering.mSize & 0x18;
    v28 = ((unsigned __int8)(((v10 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3;
    if ( (v10 & 0xFFFFFFFFFFFFFFF8LL) - 8 >= 0x18 )
    {
      v38 = v28 - ((((v10 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1);
      v29 = 0;
      do
      {
        v39 = *(_OWORD *)&v9[v29 + 4];
        *(_OWORD *)&mData[v29] = *(_OWORD *)&v9[v29];
        *(_OWORD *)&mData[v29 + 4] = v39;
        v40 = *(_OWORD *)&v9[v29 + 12];
        *(_OWORD *)&mData[v29 + 8] = *(_OWORD *)&v9[v29 + 8];
        *(_OWORD *)&mData[v29 + 12] = v40;
        v41 = *(_OWORD *)&v9[v29 + 20];
        *(_OWORD *)&mData[v29 + 16] = *(_OWORD *)&v9[v29 + 16];
        *(_OWORD *)&mData[v29 + 20] = v41;
        v42 = *(_OWORD *)&v9[v29 + 28];
        *(_OWORD *)&mData[v29 + 24] = *(_OWORD *)&v9[v29 + 24];
        *(_OWORD *)&mData[v29 + 28] = v42;
        v29 += 32;
        v38 += 4LL;
      }
      while ( v38 );
      if ( (((unsigned __int8)(((v10 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3) == 0 )
      {
LABEL_79:
        if ( v10 == v23 )
          goto LABEL_29;
        goto LABEL_55;
      }
    }
    else
    {
      v29 = 0;
      if ( (((unsigned __int8)(((v10 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3) == 0 )
        goto LABEL_79;
    }
    v43 = 4 * v29 + 16;
    v44 = -v28;
    do
    {
      v45 = *(_OWORD *)((char *)v9 + v43);
      *(_OWORD *)((char *)mData + v43 - 16) = *(_OWORD *)((char *)v9 + v43 - 16);
      *(_OWORD *)((char *)mData + v43) = v45;
      v43 += 32;
      ++v44;
    }
    while ( v44 );
    goto LABEL_79;
  }
  v23 = 0;
LABEL_55:
  v24 = v10 + ~v23;
  if ( (v10 & 3) != 0 )
  {
    v25 = -(__int64)(v10 & 3);
    do
    {
      mData[v23] = v9[v23];
      ++v23;
      ++v25;
    }
    while ( v25 );
  }
  if ( v24 >= 3 )
  {
    do
    {
      mData[v23] = v9[v23];
      mData[v23 + 1] = v9[v23 + 1];
      mData[v23 + 2] = v9[v23 + 2];
      mData[v23 + 3] = v9[v23 + 3];
      v23 += 4LL;
    }
    while ( v10 != v23 );
  }
LABEL_29:
  this->nodeOrdering.mSize = other->nodeOrdering.mSize;
  this->edgeEliminations.mSize = 0;
  v14 = this->edgeEliminations.mCapacity;
  if ( !v14 )
  {
LABEL_32:
    v14 = 0;
    goto LABEL_33;
  }
  if ( this->edgeEliminations.mAlignment != other->edgeEliminations.mAlignment )
  {
    RBX::Memory::deallocateAligned(this->edgeEliminations.mData);
    this->edgeEliminations.mCapacity = 0;
    this->edgeEliminations.mData = 0;
    goto LABEL_32;
  }
LABEL_33:
  this->edgeEliminations.mNoInit = other->edgeEliminations.mNoInit;
  v15 = other->edgeEliminations.mAlignment;
  this->edgeEliminations.mAlignment = v15;
  v16 = other->edgeEliminations.mSize;
  if ( v14 < v16 )
  {
    if ( 16 * v16 )
    {
      v17 = (RBX::Solver::GraphElimination_Deprecated2::EdgeElimination *)RBX::Memory::allocateAligned(16 * v16, v15);
      v18 = v17;
      if ( v17 )
      {
        memcpy(v17, this->edgeEliminations.mData, 16 * this->edgeEliminations.mSize);
        if ( this->edgeEliminations.mCapacity )
          RBX::Memory::deallocateAligned(this->edgeEliminations.mData);
        this->edgeEliminations.mData = v18;
        this->edgeEliminations.mCapacity = v16;
      }
    }
  }
  memcpy(this->edgeEliminations.mData, other->edgeEliminations.mData, 16 * other->edgeEliminations.mSize);
  this->edgeEliminations.mSize = other->edgeEliminations.mSize;
  this->edgeReductions.mSize = 0;
  v19 = this->edgeReductions.mCapacity;
  if ( !v19 )
    goto LABEL_42;
  if ( this->edgeReductions.mAlignment != other->edgeReductions.mAlignment )
  {
    RBX::Memory::deallocateAligned(this->edgeReductions.mData);
    this->edgeReductions.mCapacity = 0;
    this->edgeReductions.mData = 0;
LABEL_42:
    v19 = 0;
  }
  this->edgeReductions.mNoInit = other->edgeReductions.mNoInit;
  v20 = other->edgeReductions.mAlignment;
  this->edgeReductions.mAlignment = v20;
  v21 = other->edgeReductions.mSize;
  if ( v19 < v21 )
  {
    if ( 12 * v21 )
    {
      v22 = (RBX::Solver::GraphElimination_Deprecated2::EdgeReduction *)RBX::Memory::allocateAligned(12 * v21, v20);
      if ( v22 )
      {
        memcpy(v22, this->edgeReductions.mData, 12 * this->edgeReductions.mSize);
        if ( this->edgeReductions.mCapacity )
          RBX::Memory::deallocateAligned(this->edgeReductions.mData);
        this->edgeReductions.mData = v22;
        this->edgeReductions.mCapacity = v21;
      }
    }
  }
  memcpy(this->edgeReductions.mData, other->edgeReductions.mData, 12 * other->edgeReductions.mSize);
  this->edgeReductions.mSize = other->edgeReductions.mSize;
  this->edgeEliminationsCounter = other->edgeEliminationsCounter;
  this->edgeReductionsCounter = other->edgeReductionsCounter;
  this->failedToAllocate = other->failedToAllocate;
}


// Address: 0x16c17d0 | Name: _ZN3RBX6Solver20GraphElimination_NewC2Emm
void __fastcall RBX::Solver::GraphElimination_New::GraphElimination_New(
        RBX::Solver::GraphElimination_New *this,
        size_t nodeCount,
        size_t edgeCountEstimate)
{
  RBX::Solver::GraphElimination_New::Pivot *Aligned; // r12
  RBX::Solver::GraphElimination_New::EdgeElimination *v5; // rax
  RBX::Solver::GraphElimination_New::EdgeElimination *v6; // r12
  RBX::Solver::GraphElimination_New::EdgeReduction *v7; // r12
  char v8; // al

  *(_OWORD *)((char *)&this->pivots.mSize + 1) = 0;
  this->pivots.RBX::ArrayBase<RBX::Solver::GraphElimination_New::Pivot> = 0;
  this->pivots.mAlignment = 16;
  *(_OWORD *)((char *)&this->nodeOrdering.mSize + 1) = 0;
  this->nodeOrdering.RBX::ArrayBase<unsigned int> = 0;
  this->nodeOrdering.mAlignment = 16;
  *(_OWORD *)((char *)&this->edgeEliminations.mSize + 1) = 0;
  this->edgeEliminations.RBX::ArrayBase<RBX::Solver::GraphElimination_New::EdgeElimination> = 0;
  this->edgeEliminations.mAlignment = 16;
  *(_OWORD *)((char *)&this->edgeReductions.mSize + 1) = 0;
  this->edgeReductions.RBX::ArrayBase<RBX::Solver::GraphElimination_New::EdgeReduction> = 0;
  this->edgeReductions.mAlignment = 16;
  if ( nodeCount )
  {
    if ( 20 * nodeCount )
    {
      Aligned = (RBX::Solver::GraphElimination_New::Pivot *)RBX::Memory::allocateAligned(20 * nodeCount, 0x10u);
      if ( Aligned )
      {
        memcpy(Aligned, this->pivots.mData, 20 * this->pivots.mSize);
        if ( this->pivots.mCapacity )
          RBX::Memory::deallocateAligned(this->pivots.mData);
        this->pivots.mData = Aligned;
        this->pivots.mCapacity = nodeCount;
      }
    }
  }
  this->nodeOrdering.mSize = 0;
  RBX::ArrayDynamic<unsigned int>::reserve(&this->nodeOrdering, nodeCount);
  if ( nodeCount )
    memset(this->nodeOrdering.mData, 255, 4 * nodeCount);
  this->nodeOrdering.mSize = nodeCount;
  if ( this->edgeEliminations.mCapacity < edgeCountEstimate )
  {
    if ( 8 * edgeCountEstimate )
    {
      v5 = (RBX::Solver::GraphElimination_New::EdgeElimination *)RBX::Memory::allocateAligned(
                                                                   8 * edgeCountEstimate,
                                                                   this->edgeEliminations.mAlignment);
      v6 = v5;
      if ( v5 )
      {
        memcpy(v5, this->edgeEliminations.mData, 8 * this->edgeEliminations.mSize);
        if ( this->edgeEliminations.mCapacity )
          RBX::Memory::deallocateAligned(this->edgeEliminations.mData);
        this->edgeEliminations.mData = v6;
        this->edgeEliminations.mCapacity = edgeCountEstimate;
      }
    }
  }
  if ( this->edgeReductions.mCapacity < edgeCountEstimate )
  {
    if ( 20 * edgeCountEstimate )
    {
      v7 = (RBX::Solver::GraphElimination_New::EdgeReduction *)RBX::Memory::allocateAligned(
                                                                 20 * edgeCountEstimate,
                                                                 this->edgeReductions.mAlignment);
      if ( v7 )
      {
        memcpy(v7, this->edgeReductions.mData, 20 * this->edgeReductions.mSize);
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


// Address: 0x16c1b30 | Name: _ZN3RBX6Solver20GraphElimination_NewaSERKS1_
void __fastcall RBX::Solver::GraphElimination_New::operator=(
        RBX::Solver::GraphElimination_New *this,
        const RBX::Solver::GraphElimination_New *other)
{
  size_t mCapacity; // rax
  size_t mAlignment; // rsi
  size_t mSize; // r12
  RBX::Solver::GraphElimination_New::Pivot *Aligned; // r15
  unsigned int *mData; // rdi
  unsigned int *v9; // rsi
  size_t v10; // rdx
  size_t v11; // rax
  unsigned __int64 v12; // r8
  __int64 v13; // rbx
  size_t v14; // rax
  size_t v15; // rsi
  size_t v16; // r12
  RBX::Solver::GraphElimination_New::EdgeElimination *v17; // rax
  RBX::Solver::GraphElimination_New::EdgeElimination *v18; // r15
  size_t v19; // rax
  size_t v20; // rsi
  size_t v21; // r12
  RBX::Solver::GraphElimination_New::EdgeReduction *v22; // r15
  size_t v23; // rax
  unsigned __int64 v24; // r8
  __int64 v25; // rbx
  __int64 v26; // r8
  __int64 v27; // rbx
  __int64 v28; // r8
  __int64 v29; // rbx
  size_t v30; // rcx
  __int128 v31; // xmm1
  __int128 v32; // xmm1
  __int128 v33; // xmm1
  __int128 v34; // xmm1
  __int64 v35; // rcx
  __int64 v36; // r8
  __int128 v37; // xmm1
  size_t v38; // rcx
  __int128 v39; // xmm1
  __int128 v40; // xmm1
  __int128 v41; // xmm1
  __int128 v42; // xmm1
  __int64 v43; // rcx
  __int64 v44; // r8
  __int128 v45; // xmm1

  this->pivots.mSize = 0;
  mCapacity = this->pivots.mCapacity;
  if ( !mCapacity )
    goto LABEL_4;
  if ( this->pivots.mAlignment != other->pivots.mAlignment )
  {
    RBX::Memory::deallocateAligned(this->pivots.mData);
    this->pivots.mCapacity = 0;
    this->pivots.mData = 0;
LABEL_4:
    mCapacity = 0;
  }
  this->pivots.mNoInit = other->pivots.mNoInit;
  mAlignment = other->pivots.mAlignment;
  this->pivots.mAlignment = mAlignment;
  mSize = other->pivots.mSize;
  if ( mCapacity < mSize )
  {
    if ( 20 * mSize )
    {
      Aligned = (RBX::Solver::GraphElimination_New::Pivot *)RBX::Memory::allocateAligned(20 * mSize, mAlignment);
      if ( Aligned )
      {
        memcpy(Aligned, this->pivots.mData, 20 * this->pivots.mSize);
        if ( this->pivots.mCapacity )
          RBX::Memory::deallocateAligned(this->pivots.mData);
        this->pivots.mData = Aligned;
        this->pivots.mCapacity = mSize;
      }
    }
  }
  memcpy(this->pivots.mData, other->pivots.mData, 20 * other->pivots.mSize);
  this->pivots.mSize = other->pivots.mSize;
  this->nodeOrdering.mSize = 0;
  if ( this->nodeOrdering.mCapacity && this->nodeOrdering.mAlignment != other->nodeOrdering.mAlignment )
  {
    RBX::Memory::deallocateAligned(this->nodeOrdering.mData);
    this->nodeOrdering.mCapacity = 0;
    this->nodeOrdering.mData = 0;
  }
  this->nodeOrdering.mNoInit = other->nodeOrdering.mNoInit;
  this->nodeOrdering.mAlignment = other->nodeOrdering.mAlignment;
  RBX::ArrayDynamic<unsigned int>::reserve(&this->nodeOrdering, other->nodeOrdering.mSize);
  mData = this->nodeOrdering.mData;
  v9 = other->nodeOrdering.mData;
  v10 = other->nodeOrdering.mSize;
  if ( this->nodeOrdering.mNoInit )
  {
    if ( v10 <= 0x10 )
    {
      if ( !v10 )
        goto LABEL_29;
      if ( v10 <= 7 || mData < &v9[v10] && &mData[v10] > v9 )
      {
        v11 = 0;
LABEL_21:
        v12 = v10 + ~v11;
        if ( (v10 & 3) != 0 )
        {
          v13 = -(__int64)(v10 & 3);
          do
          {
            mData[v11] = v9[v11];
            ++v11;
            ++v13;
          }
          while ( v13 );
        }
        if ( v12 >= 3 )
        {
          do
          {
            mData[v11] = v9[v11];
            mData[v11 + 1] = v9[v11 + 1];
            mData[v11 + 2] = v9[v11 + 2];
            mData[v11 + 3] = v9[v11 + 3];
            v11 += 4LL;
          }
          while ( v10 != v11 );
        }
        goto LABEL_29;
      }
      v11 = other->nodeOrdering.mSize & 0x18;
      v26 = ((unsigned __int8)(((v10 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3;
      if ( (v10 & 0xFFFFFFFFFFFFFFF8LL) - 8 >= 0x18 )
      {
        v30 = v26 - ((((v10 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1);
        v27 = 0;
        do
        {
          v31 = *(_OWORD *)&v9[v27 + 4];
          *(_OWORD *)&mData[v27] = *(_OWORD *)&v9[v27];
          *(_OWORD *)&mData[v27 + 4] = v31;
          v32 = *(_OWORD *)&v9[v27 + 12];
          *(_OWORD *)&mData[v27 + 8] = *(_OWORD *)&v9[v27 + 8];
          *(_OWORD *)&mData[v27 + 12] = v32;
          v33 = *(_OWORD *)&v9[v27 + 20];
          *(_OWORD *)&mData[v27 + 16] = *(_OWORD *)&v9[v27 + 16];
          *(_OWORD *)&mData[v27 + 20] = v33;
          v34 = *(_OWORD *)&v9[v27 + 28];
          *(_OWORD *)&mData[v27 + 24] = *(_OWORD *)&v9[v27 + 24];
          *(_OWORD *)&mData[v27 + 28] = v34;
          v27 += 32;
          v30 += 4LL;
        }
        while ( v30 );
        if ( (((unsigned __int8)(((v10 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3) == 0 )
        {
LABEL_72:
          if ( v10 == v11 )
            goto LABEL_29;
          goto LABEL_21;
        }
      }
      else
      {
        v27 = 0;
        if ( (((unsigned __int8)(((v10 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3) == 0 )
          goto LABEL_72;
      }
      v35 = 4 * v27 + 16;
      v36 = -v26;
      do
      {
        v37 = *(_OWORD *)((char *)v9 + v35);
        *(_OWORD *)((char *)mData + v35 - 16) = *(_OWORD *)((char *)v9 + v35 - 16);
        *(_OWORD *)((char *)mData + v35) = v37;
        v35 += 32;
        ++v36;
      }
      while ( v36 );
      goto LABEL_72;
    }
LABEL_28:
    memcpy(mData, v9, 4 * v10);
    goto LABEL_29;
  }
  if ( v10 > 0x10 )
    goto LABEL_28;
  if ( !v10 )
    goto LABEL_29;
  if ( v10 > 7 && (mData >= &v9[v10] || &mData[v10] <= v9) )
  {
    v23 = other->nodeOrdering.mSize & 0x18;
    v28 = ((unsigned __int8)(((v10 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3;
    if ( (v10 & 0xFFFFFFFFFFFFFFF8LL) - 8 >= 0x18 )
    {
      v38 = v28 - ((((v10 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1);
      v29 = 0;
      do
      {
        v39 = *(_OWORD *)&v9[v29 + 4];
        *(_OWORD *)&mData[v29] = *(_OWORD *)&v9[v29];
        *(_OWORD *)&mData[v29 + 4] = v39;
        v40 = *(_OWORD *)&v9[v29 + 12];
        *(_OWORD *)&mData[v29 + 8] = *(_OWORD *)&v9[v29 + 8];
        *(_OWORD *)&mData[v29 + 12] = v40;
        v41 = *(_OWORD *)&v9[v29 + 20];
        *(_OWORD *)&mData[v29 + 16] = *(_OWORD *)&v9[v29 + 16];
        *(_OWORD *)&mData[v29 + 20] = v41;
        v42 = *(_OWORD *)&v9[v29 + 28];
        *(_OWORD *)&mData[v29 + 24] = *(_OWORD *)&v9[v29 + 24];
        *(_OWORD *)&mData[v29 + 28] = v42;
        v29 += 32;
        v38 += 4LL;
      }
      while ( v38 );
      if ( (((unsigned __int8)(((v10 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3) == 0 )
      {
LABEL_79:
        if ( v10 == v23 )
          goto LABEL_29;
        goto LABEL_55;
      }
    }
    else
    {
      v29 = 0;
      if ( (((unsigned __int8)(((v10 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3) == 0 )
        goto LABEL_79;
    }
    v43 = 4 * v29 + 16;
    v44 = -v28;
    do
    {
      v45 = *(_OWORD *)((char *)v9 + v43);
      *(_OWORD *)((char *)mData + v43 - 16) = *(_OWORD *)((char *)v9 + v43 - 16);
      *(_OWORD *)((char *)mData + v43) = v45;
      v43 += 32;
      ++v44;
    }
    while ( v44 );
    goto LABEL_79;
  }
  v23 = 0;
LABEL_55:
  v24 = v10 + ~v23;
  if ( (v10 & 3) != 0 )
  {
    v25 = -(__int64)(v10 & 3);
    do
    {
      mData[v23] = v9[v23];
      ++v23;
      ++v25;
    }
    while ( v25 );
  }
  if ( v24 >= 3 )
  {
    do
    {
      mData[v23] = v9[v23];
      mData[v23 + 1] = v9[v23 + 1];
      mData[v23 + 2] = v9[v23 + 2];
      mData[v23 + 3] = v9[v23 + 3];
      v23 += 4LL;
    }
    while ( v10 != v23 );
  }
LABEL_29:
  this->nodeOrdering.mSize = other->nodeOrdering.mSize;
  this->edgeEliminations.mSize = 0;
  v14 = this->edgeEliminations.mCapacity;
  if ( !v14 )
  {
LABEL_32:
    v14 = 0;
    goto LABEL_33;
  }
  if ( this->edgeEliminations.mAlignment != other->edgeEliminations.mAlignment )
  {
    RBX::Memory::deallocateAligned(this->edgeEliminations.mData);
    this->edgeEliminations.mCapacity = 0;
    this->edgeEliminations.mData = 0;
    goto LABEL_32;
  }
LABEL_33:
  this->edgeEliminations.mNoInit = other->edgeEliminations.mNoInit;
  v15 = other->edgeEliminations.mAlignment;
  this->edgeEliminations.mAlignment = v15;
  v16 = other->edgeEliminations.mSize;
  if ( v14 < v16 )
  {
    if ( 8 * v16 )
    {
      v17 = (RBX::Solver::GraphElimination_New::EdgeElimination *)RBX::Memory::allocateAligned(8 * v16, v15);
      v18 = v17;
      if ( v17 )
      {
        memcpy(v17, this->edgeEliminations.mData, 8 * this->edgeEliminations.mSize);
        if ( this->edgeEliminations.mCapacity )
          RBX::Memory::deallocateAligned(this->edgeEliminations.mData);
        this->edgeEliminations.mData = v18;
        this->edgeEliminations.mCapacity = v16;
      }
    }
  }
  memcpy(this->edgeEliminations.mData, other->edgeEliminations.mData, 8 * other->edgeEliminations.mSize);
  this->edgeEliminations.mSize = other->edgeEliminations.mSize;
  this->edgeReductions.mSize = 0;
  v19 = this->edgeReductions.mCapacity;
  if ( !v19 )
    goto LABEL_42;
  if ( this->edgeReductions.mAlignment != other->edgeReductions.mAlignment )
  {
    RBX::Memory::deallocateAligned(this->edgeReductions.mData);
    this->edgeReductions.mCapacity = 0;
    this->edgeReductions.mData = 0;
LABEL_42:
    v19 = 0;
  }
  this->edgeReductions.mNoInit = other->edgeReductions.mNoInit;
  v20 = other->edgeReductions.mAlignment;
  this->edgeReductions.mAlignment = v20;
  v21 = other->edgeReductions.mSize;
  if ( v19 < v21 )
  {
    if ( 20 * v21 )
    {
      v22 = (RBX::Solver::GraphElimination_New::EdgeReduction *)RBX::Memory::allocateAligned(20 * v21, v20);
      if ( v22 )
      {
        memcpy(v22, this->edgeReductions.mData, 20 * this->edgeReductions.mSize);
        if ( this->edgeReductions.mCapacity )
          RBX::Memory::deallocateAligned(this->edgeReductions.mData);
        this->edgeReductions.mData = v22;
        this->edgeReductions.mCapacity = v21;
      }
    }
  }
  memcpy(this->edgeReductions.mData, other->edgeReductions.mData, 20 * other->edgeReductions.mSize);
  this->edgeReductions.mSize = other->edgeReductions.mSize;
  this->failedToAllocate = other->failedToAllocate;
}


// Address: 0x16c2150 | Name: _ZN3RBX6SolverL14eliminatePivotERNS0_20GraphElimination_NewENS0_19GraphAdjacencyLists4NodeERS3_
bool __fastcall RBX::Solver::eliminatePivot(
        RBX::Solver::GraphElimination_New *_elimination,
        RBX::Solver::GraphAdjacencyLists::Node i,
        RBX::Solver::GraphAdjacencyLists *graph)
{
  RBX::Solver::GraphAdjacencyLists::Node v4; // r15d
  RBX::Solver::GraphAdjacencyLists::Edge v5; // eax
  size_t v6; // rcx
  size_t mCapacity; // rax
  int32_t v8; // ebx
  size_t v9; // r15
  RBX::Solver::GraphElimination_New::EdgeReduction *Aligned; // rbp
  bool v11; // cf
  int j; // ebx
  RBX::Solver::GraphAdjacencyLists::Node v13; // ebp
  RBX::Solver::GraphAdjacencyLists::Edge v14; // eax
  RBX::Solver::GraphAdjacencyLists::Node _j; // [rsp+8h] [rbp-50h] BYREF
  RBX::Solver::GraphAdjacencyLists::AdjacencyIterator it; // [rsp+10h] [rbp-48h] BYREF
  __int64 index; // [rsp+18h] [rbp-40h]
  unsigned __int64 v19; // [rsp+20h] [rbp-38h]

  v4.index = i.index;
  RBX::Solver::GraphElimination_New::setPivot(_elimination, i);
  _j.index = -1;
  v5.index = RBX::Solver::GraphAdjacencyLists::popEdgeAdjacentToNode(graph, &_j, i).index;
  index = (unsigned int)i.index;
  if ( v5.index == -1 )
  {
LABEL_19:
    RBX::Solver::GraphAdjacencyListsDetails::ListInArray::addToList(
      &graph->adjacencyCounts.weightLists,
      graph->adjacencyCounts.weightLists.nodes.mData[index].list - 1,
      v4.index);
    return 1;
  }
  v19 = 3 * index;
  while ( 1 )
  {
    RBX::Solver::GraphElimination_New::eliminateEdge(_elimination, v5, _j);
    v6 = _elimination->edgeReductions.mSize + (unsigned int)graph->adjacencyCounts.weightLists.nodes.mData[v19 / 3].list;
    mCapacity = _elimination->edgeReductions.mCapacity;
    if ( mCapacity >= v6 )
      goto LABEL_12;
    v8 = v4.index;
    v9 = 2 * v6;
    if ( mCapacity >= 2 * v6 || !(40 * v6) )
      break;
    Aligned = (RBX::Solver::GraphElimination_New::EdgeReduction *)RBX::Memory::allocateAligned(
                                                                    40 * v6,
                                                                    _elimination->edgeReductions.mAlignment);
    if ( !Aligned )
    {
      mCapacity = _elimination->edgeReductions.mCapacity;
      break;
    }
    memcpy(Aligned, _elimination->edgeReductions.mData, 20 * _elimination->edgeReductions.mSize);
    if ( _elimination->edgeReductions.mCapacity )
      RBX::Memory::deallocateAligned(_elimination->edgeReductions.mData);
    _elimination->edgeReductions.mData = Aligned;
    _elimination->edgeReductions.mCapacity = v9;
    v4.index = v8;
LABEL_12:
    for ( j = graph->adjacencyLists.first.mData[index]; ; j = graph->adjacencyLists.nodes.mData[it.index].next )
    {
      it.index = j;
      if ( j == -1 )
        break;
      v13.index = RBX::Solver::GraphAdjacencyLists::getOtherNode(graph, &it).index;
      v14.index = RBX::Solver::GraphAdjacencyLists::findEdgeBetweenNodes(graph, _j, v13).index;
      if ( v14.index == -1 )
      {
        v14.index = RBX::Solver::GraphAdjacencyLists::addEdge(graph, _j, v13).index;
        if ( v14.index == -1 )
          return 0;
      }
      RBX::Solver::GraphElimination_New::reduceEdge(
        _elimination,
        v14,
        v13,
        (RBX::Solver::GraphAdjacencyLists::Edge)(j / 2));
    }
    _j.index = -1;
    v5.index = RBX::Solver::GraphAdjacencyLists::popEdgeAdjacentToNode(graph, &_j, v4).index;
    if ( v5.index == -1 )
      goto LABEL_19;
  }
  v11 = mCapacity < v9;
  v4.index = v8;
  if ( !v11 )
    goto LABEL_12;
  return 0;
}


// Address: 0x16c2340 | Name: _ZN3RBX6SolverL13computeFillInERNS_12ArrayDynamicINS0_19GraphAdjacencyLists4NodeEEERKS2_S3_
uint32_t __fastcall RBX::Solver::computeFillIn(
        RBX::ArrayDynamic<RBX::Solver::GraphAdjacencyLists::Node> *adjacencyTmpBuffer,
        const RBX::Solver::GraphAdjacencyLists *_graph,
        RBX::Solver::GraphAdjacencyLists::Node i)
{
  __int64 v3; // rax
  RBX::Solver::GraphAdjacencyLists::Node v4; // ebp
  size_t mCapacity; // rax
  __int64 v6; // rdx
  size_t v7; // r13
  RBX::Solver::GraphAdjacencyLists::Node *Aligned; // rax
  RBX::Solver::GraphAdjacencyLists::Node *v9; // rbx
  size_t mSize; // rax
  size_t v11; // rax
  uint32_t v12; // ebp
  size_t v13; // r15
  size_t v14; // r13
  size_t v15; // rbx
  __int64 v17[7]; // [rsp+0h] [rbp-38h] BYREF

  v17[0] = v3;
  adjacencyTmpBuffer->mSize = 0;
  LODWORD(v17[0]) = _graph->adjacencyLists.first.mData[i.index];
  if ( LODWORD(v17[0]) == -1 )
    return 0;
  do
  {
    v4.index = RBX::Solver::GraphAdjacencyLists::getOtherNode(
                 _graph,
                 (const RBX::Solver::GraphAdjacencyLists::AdjacencyIterator *)v17).index;
    mCapacity = adjacencyTmpBuffer->mCapacity;
    if ( mCapacity == adjacencyTmpBuffer->mSize )
    {
      v6 = 2 * mCapacity;
      if ( !mCapacity )
        v6 = 2;
      do
      {
        v7 = v6;
        v6 *= 2;
      }
      while ( v7 < mCapacity + 1 );
      if ( mCapacity < v7 )
      {
        if ( 4 * v7 )
        {
          Aligned = (RBX::Solver::GraphAdjacencyLists::Node *)RBX::Memory::allocateAligned(
                                                                4 * v7,
                                                                adjacencyTmpBuffer->mAlignment);
          v9 = Aligned;
          if ( Aligned )
          {
            memcpy(Aligned, adjacencyTmpBuffer->mData, 4 * adjacencyTmpBuffer->mSize);
            if ( adjacencyTmpBuffer->mCapacity )
              RBX::Memory::deallocateAligned(adjacencyTmpBuffer->mData);
            adjacencyTmpBuffer->mData = v9;
            adjacencyTmpBuffer->mCapacity = v7;
          }
        }
      }
    }
    mSize = adjacencyTmpBuffer->mSize;
    adjacencyTmpBuffer->mData[mSize] = v4;
    v11 = mSize + 1;
    adjacencyTmpBuffer->mSize = v11;
    LODWORD(v17[0]) = _graph->adjacencyLists.nodes.mData[LODWORD(v17[0])].next;
  }
  while ( LODWORD(v17[0]) != -1 );
  v12 = 0;
  if ( v11 )
  {
    v13 = 0;
    do
    {
      v14 = v13++;
      if ( v13 < v11 )
      {
        v15 = v13;
        do
        {
          v12 += RBX::Solver::GraphAdjacencyLists::findEdgeBetweenNodes(
                   _graph,
                   adjacencyTmpBuffer->mData[v14],
                   adjacencyTmpBuffer->mData[v15++]).index == -1;
          v11 = adjacencyTmpBuffer->mSize;
        }
        while ( v15 < v11 );
      }
    }
    while ( v13 < v11 );
  }
  return v12;
}


// Address: 0x16c3f60 | Name: _ZN3RBX6Solver14BodyShatteringD2Ev
void __fastcall RBX::Solver::BodyShattering::~BodyShattering(RBX::Solver::BodyShattering *this)
{
  this->shardRepresentatives.mSize = 0;
  if ( this->shardRepresentatives.mCapacity )
  {
    RBX::Memory::deallocateAligned(this->shardRepresentatives.mData);
    this->shardRepresentatives.mCapacity = 0;
    this->shardRepresentatives.mData = 0;
  }
  this->shardWeights.mSize = 0;
  if ( this->shardWeights.mCapacity )
  {
    RBX::Memory::deallocateAligned(this->shardWeights.mData);
    this->shardWeights.mCapacity = 0;
    this->shardWeights.mData = 0;
  }
  this->dimensions.mSize = 0;
  if ( this->dimensions.mCapacity )
  {
    RBX::Memory::deallocateAligned(this->dimensions.mData);
    this->dimensions.mCapacity = 0;
    this->dimensions.mData = 0;
  }
  this->pairs.mSize = 0;
  if ( this->pairs.mCapacity )
  {
    RBX::Memory::deallocateAligned(this->pairs.mData);
    this->pairs.mCapacity = 0;
    this->pairs.mData = 0;
  }
  this->shardCountPerBody.mSize = 0;
  if ( this->shardCountPerBody.mCapacity )
  {
    RBX::Memory::deallocateAligned(this->shardCountPerBody.mData);
    this->shardCountPerBody.mCapacity = 0;
    this->shardCountPerBody.mData = 0;
  }
}


// Address: 0x16c48f0 | Name: _GLOBAL__sub_I_LDLSymbolic.cpp
void __cdecl GLOBAL__sub_I_LDLSymbolic_cpp()
{
  qword_2A36F58 = (__int64)boost::system::generic_category();
  qword_2A36F60 = (__int64)boost::system::generic_category();
  qword_2A36F68 = (__int64)boost::system::system_category();
  stru_2A36F70.value = 0;
  stru_2A36F70.name = "LDLUseMinimalLocalFillElimination";
  dword_2A36F80 = FLog::RegisterFlag(
                    "LDLUseMinimalLocalFillElimination",
                    &stru_2A36F70,
                    FastVarType::FASTVARTYPE_DYNAMIC);
}


