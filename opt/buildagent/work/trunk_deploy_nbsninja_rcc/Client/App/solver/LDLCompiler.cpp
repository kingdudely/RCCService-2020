// Address: 0x168e6d0 | Name: _ZN3RBX6Solver22LDLCompiler_DeprecatedC2ERNS_12ArrayDynamicINS0_10LDLProgram29DMatrixDescription_DeprecatedEEERNS2_INS3_29LMatrixDescription_DeprecatedEEERNS2_INS3_30BlockRowElimination_DeprecatedEEERNS2_INS0_20TernaryOperationArgsEEERKNS_9ArrayBaseIhEERKNSG_IjEERKNSG_INS0_15BodyPairIndicesEEEmmm
void __fastcall RBX::Solver::LDLCompiler_Deprecated::LDLCompiler_Deprecated(
        RBX::Solver::LDLCompiler_Deprecated *this,
        RBX::ArrayDynamic<RBX::Solver::LDLProgram::DMatrixDescription_Deprecated>_0 *_dMatrixDescriptions,
        RBX::ArrayDynamic<RBX::Solver::LDLProgram::LMatrixDescription_Deprecated>_0 *_lMatrixDescriptions,
        RBX::ArrayDynamic<RBX::Solver::LDLProgram::BlockRowElimination_Deprecated>_0 *_rowEliminations,
        RBX::ArrayDynamic<RBX::Solver::TernaryOperationArgs> *_elementaryOperations,
        const RBX::ArrayBase<unsigned char> *_dimensions,
        const RBX::ArrayBase<unsigned int> *_offsets,
        const RBX::ArrayBase<RBX::Solver::BodyPairIndices>_0 *_pairs,
        size_t _edgeCount,
        size_t _totalLMatrixSize,
        size_t _totalDMatrixPackedSize)
{
  size_t mSize; // r12

  this->dMatrixDescriptionsRef = _dMatrixDescriptions;
  this->lMatrixDescriptionsRef = _lMatrixDescriptions;
  this->rowEliminationsRef = _rowEliminations;
  this->elementaryOperationsRef = _elementaryOperations;
  *(_OWORD *)((char *)&this->edgeMatrixPointers.mSize + 1) = 0;
  this->edgeMatrixPointers.RBX::ArrayBase<unsigned int> = 0;
  this->edgeMatrixPointers.mAlignment = 16;
  *(_OWORD *)((char *)&this->nodeMatrixPointers.mSize + 1) = 0;
  this->nodeMatrixPointers.RBX::ArrayBase<unsigned int> = 0;
  this->nodeMatrixPointers.mAlignment = 16;
  this->dimensions = _dimensions;
  this->offsets = _offsets;
  this->pairs = _pairs;
  if ( !_edgeCount
    || (RBX::ArrayDynamic<unsigned int>::reserve(&this->edgeMatrixPointers, _edgeCount),
        this->edgeMatrixPointers.mCapacity >= _edgeCount) )
  {
    this->edgeMatrixPointers.mSize = _edgeCount;
  }
  mSize = _pairs->mSize;
  if ( this->nodeMatrixPointers.mSize >= mSize
    || this->nodeMatrixPointers.mCapacity >= mSize
    || (RBX::ArrayDynamic<unsigned int>::reserve(&this->nodeMatrixPointers, _pairs->mSize),
        this->nodeMatrixPointers.mCapacity >= mSize) )
  {
    this->nodeMatrixPointers.mSize = mSize;
  }
  *(_OWORD *)&this->edgeMatrixAllocator = 0;
  this->totalLMatrixSize = _totalLMatrixSize;
  this->totalNodeMatrixSize = _totalDMatrixPackedSize;
  this->totalEdgeMatrixSize = _totalLMatrixSize;
  this->offsetToNodeMatrices = _totalLMatrixSize;
  this->offsetToEdgeMatrices = _totalLMatrixSize + _totalDMatrixPackedSize;
  *(_OWORD *)&this->currentEliminationOperationCount = 0;
}


// Address: 0x168e840 | Name: _ZN3RBX6Solver22LDLCompiler_Deprecated14initNodeMatrixENS0_19GraphAdjacencyLists4NodeE
void __fastcall RBX::Solver::LDLCompiler_Deprecated::initNodeMatrix(
        RBX::Solver::LDLCompiler_Deprecated *this,
        RBX::Solver::GraphAdjacencyLists::Node n_i)
{
  RBX::ArrayDynamic<RBX::Solver::LDLProgram::DMatrixDescription_Deprecated> *dMatrixDescriptionsRef; // r12
  __int64 v3; // r13
  __int64 v4; // rbp
  size_t mCapacity; // rax
  __int64 v6; // rdx
  unsigned __int64 v7; // r14
  RBX::Solver::LDLProgram::DMatrixDescription_Deprecated *Aligned; // rax
  size_t nodeMatrixAllocator; // rax
  __int64 v10; // rcx
  RBX::Solver::LDLProgram::DMatrixDescription_Deprecated *v11; // [rsp+0h] [rbp-38h]

  dMatrixDescriptionsRef = this->dMatrixDescriptionsRef;
  v3 = this->dimensions->mData[n_i.index];
  v4 = this->offsets->mData[n_i.index];
  mCapacity = this->dMatrixDescriptionsRef->mCapacity;
  if ( mCapacity == this->dMatrixDescriptionsRef->mSize )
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
        Aligned = (RBX::Solver::LDLProgram::DMatrixDescription_Deprecated *)RBX::Memory::allocateAligned(
                                                                              8 * v7,
                                                                              dMatrixDescriptionsRef->mAlignment);
        if ( Aligned )
        {
          v11 = Aligned;
          memcpy(Aligned, dMatrixDescriptionsRef->mData, 8 * dMatrixDescriptionsRef->mSize);
          if ( dMatrixDescriptionsRef->mCapacity )
            RBX::Memory::deallocateAligned(dMatrixDescriptionsRef->mData);
          dMatrixDescriptionsRef->mData = v11;
          dMatrixDescriptionsRef->mCapacity = v7;
        }
      }
    }
  }
  dMatrixDescriptionsRef->mData[dMatrixDescriptionsRef->mSize++] = (RBX::Solver::LDLProgram::DMatrixDescription_Deprecated)(v4 | (v3 << 32));
  nodeMatrixAllocator = this->nodeMatrixAllocator;
  this->nodeMatrixPointers.mData[n_i.index] = nodeMatrixAllocator;
  v10 = this->dimensions->mData[n_i.index];
  this->nodeMatrixAllocator = nodeMatrixAllocator + ((unsigned __int64)(v10 * (v10 + 1)) >> 1);
}


// Address: 0x168e970 | Name: _ZN3RBX6Solver22LDLCompiler_Deprecated14initEdgeMatrixENS0_19GraphAdjacencyLists4EdgeENS2_4NodeES4_
void __fastcall RBX::Solver::LDLCompiler_Deprecated::initEdgeMatrix(
        RBX::Solver::LDLCompiler_Deprecated *this,
        RBX::Solver::GraphAdjacencyLists::Edge e_ji,
        RBX::Solver::GraphAdjacencyLists::Node n_j,
        RBX::Solver::GraphAdjacencyLists::Node n_i)
{
  size_t edgeMatrixAllocator; // rax
  __int64 index; // r9
  const RBX::ArrayBase<RBX::Solver::BodyPairIndices> *pairs; // rbp
  unsigned __int8 *mData; // rdx
  RBX::Solver::BodyPairIndices *v8; // rbp
  int first; // eax
  int v10; // ebx
  char v11; // bp
  unsigned __int8 v12; // r8
  unsigned __int8 v13; // r12
  RBX::ArrayDynamic<RBX::Solver::LDLProgram::LMatrixDescription_Deprecated> *lMatrixDescriptionsRef; // rbx
  unsigned int *v15; // rax
  unsigned int v16; // r13d
  unsigned int v17; // r14d
  size_t mCapacity; // rax
  __int64 v19; // rdx
  unsigned __int64 v20; // r15
  RBX::Solver::LDLProgram::LMatrixDescription_Deprecated *Aligned; // rax
  RBX::Solver::LDLProgram::LMatrixDescription_Deprecated *v22; // rax
  __int64 mSize; // rcx
  int second; // r8d
  int v25; // esi
  unsigned __int8 v26; // [rsp+Fh] [rbp-39h]
  RBX::Solver::LDLProgram::LMatrixDescription_Deprecated *v27; // [rsp+10h] [rbp-38h]

  edgeMatrixAllocator = this->edgeMatrixAllocator;
  this->edgeMatrixPointers.mData[e_ji.index] = edgeMatrixAllocator;
  index = n_j.index;
  pairs = this->pairs;
  mData = this->dimensions->mData;
  this->edgeMatrixAllocator = edgeMatrixAllocator + mData[index] * (unsigned __int64)mData[n_i.index];
  v8 = pairs->mData;
  first = v8[(unsigned int)index].first;
  v10 = v8[n_i.index].first;
  if ( first == v10 )
  {
    v11 = 2 * (v8[(unsigned int)index].second != v8[n_i.index].second);
  }
  else
  {
    second = v8[n_i.index].second;
    v25 = v8[(unsigned int)index].second;
    if ( first == second )
    {
      v11 = 1;
      if ( v25 != v10 )
        v11 = 4;
    }
    else
    {
      v11 = 5;
      if ( v25 != v10 )
      {
        v11 = 3;
        if ( v25 != second )
          v11 = 6;
      }
    }
  }
  v12 = mData[n_i.index];
  v13 = mData[index];
  lMatrixDescriptionsRef = this->lMatrixDescriptionsRef;
  v15 = this->offsets->mData;
  v16 = v15[n_i.index];
  v17 = v15[index];
  mCapacity = lMatrixDescriptionsRef->mCapacity;
  if ( mCapacity == lMatrixDescriptionsRef->mSize )
  {
    v19 = 2;
    if ( mCapacity )
      v19 = 2 * mCapacity;
    do
    {
      v20 = v19;
      v19 *= 2;
    }
    while ( v20 < mCapacity + 1 );
    if ( mCapacity < v20 )
    {
      if ( 12 * v20 )
      {
        v26 = v12;
        Aligned = (RBX::Solver::LDLProgram::LMatrixDescription_Deprecated *)RBX::Memory::allocateAligned(
                                                                              12 * v20,
                                                                              lMatrixDescriptionsRef->mAlignment);
        v12 = v26;
        if ( Aligned )
        {
          v27 = Aligned;
          memcpy(Aligned, lMatrixDescriptionsRef->mData, 12 * lMatrixDescriptionsRef->mSize);
          if ( lMatrixDescriptionsRef->mCapacity )
            RBX::Memory::deallocateAligned(lMatrixDescriptionsRef->mData);
          lMatrixDescriptionsRef->mData = v27;
          lMatrixDescriptionsRef->mCapacity = v20;
          v12 = v26;
        }
      }
    }
  }
  v22 = lMatrixDescriptionsRef->mData;
  mSize = lMatrixDescriptionsRef->mSize;
  v22[mSize].streamOffsetI = v16;
  v22[mSize].streamOffsetJ = v17;
  v22[mSize].constraintDimI = v12;
  v22[mSize].constraintDimJ = v13;
  v22[mSize].type = v11;
  ++lMatrixDescriptionsRef->mSize;
}


// Address: 0x168eb30 | Name: _ZN3RBX6Solver22LDLCompiler_Deprecated16reduceEdgeMatrixENS0_19GraphAdjacencyLists4EdgeES3_NS2_4NodeES4_S4_S3_
void __fastcall RBX::Solver::LDLCompiler_Deprecated::reduceEdgeMatrix(
        RBX::Solver::LDLCompiler_Deprecated *this,
        RBX::Solver::GraphAdjacencyLists::Edge e_kj,
        RBX::Solver::GraphAdjacencyLists::Edge e_ki,
        RBX::Solver::GraphAdjacencyLists::Node n_j,
        RBX::Solver::GraphAdjacencyLists::Node n_k,
        RBX::Solver::GraphAdjacencyLists::Node n_i,
        RBX::Solver::GraphAdjacencyLists::Edge e_ji)
{
  unsigned __int8 *mData; // rax
  unsigned int v9; // ebp
  unsigned int v10; // ecx
  unsigned int *v11; // r8
  int offsetToEdgeMatrices; // edi
  int v13; // edx
  uint32_t v14; // r15d
  uint32_t v15; // r12d
  unsigned int v16; // r13d
  RBX::ArrayDynamic<RBX::Solver::TernaryOperationArgs> *elementaryOperationsRef; // rdi
  uint32_t v18; // [rsp+Ch] [rbp-7Ch]
  int v19; // [rsp+10h] [rbp-78h]
  int v20; // [rsp+14h] [rbp-74h]
  int v21; // [rsp+18h] [rbp-70h]
  int v22; // [rsp+20h] [rbp-68h]
  int v23; // [rsp+2Ch] [rbp-5Ch]
  int v24; // [rsp+30h] [rbp-58h]
  unsigned int v25; // [rsp+34h] [rbp-54h]
  __int64 v26; // [rsp+38h] [rbp-50h]
  unsigned int v27; // [rsp+40h] [rbp-48h]
  RBX::Solver::TernaryOperationArgs _a; // [rsp+48h] [rbp-40h] BYREF

  mData = this->dimensions->mData;
  v9 = mData[n_i.index];
  v10 = mData[n_j.index];
  v26 = mData[n_k.index];
  if ( mData[n_k.index] )
  {
    v11 = this->edgeMatrixPointers.mData;
    offsetToEdgeMatrices = this->offsetToEdgeMatrices;
    v21 = v11[e_kj.index] + offsetToEdgeMatrices;
    v19 = 2 * (offsetToEdgeMatrices + v11[e_ki.index]);
    v20 = 2 * v9;
    v23 = 2 * (LODWORD(this->offsetToLMatrices) + v11[e_ji.index]);
    v13 = 0;
    v27 = mData[n_i.index];
    v25 = v10;
    do
    {
      v24 = v13;
      if ( (_BYTE)v10 )
      {
        v22 = 0;
        v18 = v23;
        do
        {
          if ( (_BYTE)v9 )
          {
            v14 = v18;
            v15 = v19;
            v16 = v27;
            do
            {
              elementaryOperationsRef = this->elementaryOperationsRef;
              _a.i = 2 * (v22 + v21);
              _a.j = v15;
              _a.k = v14;
              RBX::ArrayDynamic<RBX::Solver::TernaryOperationArgs>::push_back(elementaryOperationsRef, &_a);
              v15 += 2;
              v14 += 2;
              --v16;
            }
            while ( v16 );
          }
          v18 += v20;
          v10 = v25;
          ++v22;
          v9 = v27;
        }
        while ( v22 != v25 );
      }
      v21 += v10;
      v13 = v24 + 1;
      v19 += v20;
    }
    while ( v24 + 1 != (_DWORD)v26 );
  }
  this->currentEliminationOperationCount += v26 * v9 * v10;
}


// Address: 0x168ecb0 | Name: _ZN3RBX6Solver22LDLCompiler_Deprecated17reduceEdgeMatrixTENS0_19GraphAdjacencyLists4EdgeES3_NS2_4NodeES4_S4_S3_
void __fastcall RBX::Solver::LDLCompiler_Deprecated::reduceEdgeMatrixT(
        RBX::Solver::LDLCompiler_Deprecated *this,
        RBX::Solver::GraphAdjacencyLists::Edge e_jk,
        RBX::Solver::GraphAdjacencyLists::Edge e_ki,
        RBX::Solver::GraphAdjacencyLists::Node n_j,
        RBX::Solver::GraphAdjacencyLists::Node n_k,
        RBX::Solver::GraphAdjacencyLists::Node n_i,
        RBX::Solver::GraphAdjacencyLists::Edge e_ji)
{
  unsigned __int8 *mData; // rax
  unsigned int v9; // ebp
  unsigned int v10; // edi
  int offsetToEdgeMatrices; // r9d
  unsigned int *v12; // r8
  int v13; // ecx
  uint32_t v14; // r15d
  uint32_t v15; // r12d
  int v16; // ebp
  RBX::ArrayDynamic<RBX::Solver::TernaryOperationArgs> *elementaryOperationsRef; // rdi
  uint32_t v18; // [rsp+Ch] [rbp-7Ch]
  int v19; // [rsp+10h] [rbp-78h]
  int v20; // [rsp+14h] [rbp-74h]
  int v21; // [rsp+18h] [rbp-70h]
  int v22; // [rsp+20h] [rbp-68h]
  int v23; // [rsp+2Ch] [rbp-5Ch]
  int v24; // [rsp+30h] [rbp-58h]
  unsigned int v25; // [rsp+34h] [rbp-54h]
  __int64 v26; // [rsp+38h] [rbp-50h]
  int v27; // [rsp+40h] [rbp-48h]
  RBX::Solver::TernaryOperationArgs _a; // [rsp+48h] [rbp-40h] BYREF

  mData = this->dimensions->mData;
  v9 = mData[n_i.index];
  v10 = mData[n_k.index];
  v26 = mData[n_j.index];
  if ( mData[n_j.index] )
  {
    offsetToEdgeMatrices = this->offsetToEdgeMatrices;
    v12 = this->edgeMatrixPointers.mData;
    v21 = v12[e_jk.index] + offsetToEdgeMatrices;
    v23 = 2 * (offsetToEdgeMatrices + v12[e_ki.index]);
    v20 = 2 * v9;
    v19 = 2 * (LODWORD(this->offsetToLMatrices) + v12[e_ji.index]);
    v13 = 0;
    v27 = v9;
    v25 = v10;
    do
    {
      v24 = v13;
      if ( (_BYTE)v10 )
      {
        v22 = 0;
        v18 = v23;
        do
        {
          if ( (_BYTE)v9 )
          {
            v14 = v19;
            v15 = v18;
            v16 = v27;
            do
            {
              elementaryOperationsRef = this->elementaryOperationsRef;
              _a.i = 2 * (v22 + v21);
              _a.j = v15;
              _a.k = v14;
              RBX::ArrayDynamic<RBX::Solver::TernaryOperationArgs>::push_back(elementaryOperationsRef, &_a);
              v15 += 2;
              v14 += 2;
              --v16;
            }
            while ( v16 );
          }
          v18 += v20;
          v10 = v25;
          ++v22;
          v9 = v27;
        }
        while ( v22 != v25 );
      }
      v21 += v10;
      v13 = v24 + 1;
      v19 += v20;
    }
    while ( v24 + 1 != (_DWORD)v26 );
  }
  this->currentEliminationOperationCount += v26 * v10 * (unsigned __int64)v9;
}


// Address: 0x168ee30 | Name: _ZNK3RBX6Solver22LDLCompiler_Deprecated6mulDxVEjjjh
// local variable allocation has failed, the output may be wrong!
void __fastcall RBX::Solver::LDLCompiler_Deprecated::mulDxV(
        const RBX::Solver::LDLCompiler_Deprecated *this,
        uint32_t _dst,
        uint32_t _D,
        uint32_t _src,
        uint8_t _dim)
{
  const RBX::Solver::LDLCompiler_Deprecated *v5; // r13
  int v6; // r12d
  int v7; // esi
  uint32_t v8; // r14d
  int v9; // r15d
  uint32_t v10; // ebp
  uint32_t v11; // ebx
  RBX::ArrayDynamic<RBX::Solver::TernaryOperationArgs> *elementaryOperationsRef; // rdi
  uint32_t v13; // r13d
  uint32_t v14; // r14d
  int v15; // r15d
  int v16; // ebp
  int v17; // ebx
  RBX::ArrayDynamic<RBX::Solver::TernaryOperationArgs> *v18; // rdi
  int v19; // eax
  int v20; // [rsp+0h] [rbp-78h]
  uint32_t v21; // [rsp+4h] [rbp-74h]
  uint32_t v22; // [rsp+8h] [rbp-70h]
  int v23; // [rsp+Ch] [rbp-6Ch]
  RBX::Solver::TernaryOperationArgs _a; // [rsp+10h] [rbp-68h] BYREF
  uint32_t v25; // [rsp+20h] [rbp-58h]
  int v26; // [rsp+24h] [rbp-54h]
  __int64 v27; // [rsp+28h] [rbp-50h]
  __int64 v28; // [rsp+30h] [rbp-48h]
  const RBX::Solver::LDLCompiler_Deprecated *v29; // [rsp+38h] [rbp-40h]
  __int64 v30; // [rsp+40h] [rbp-38h]

  v27 = *(_QWORD *)&_dst;
  v20 = _dim;
  if ( _dim )
  {
    v5 = this;
    v21 = 2 * _D;
    v30 = (unsigned int)-_dim;
    v6 = 0;
    v7 = 2;
    v23 = 1;
    v25 = 2 * _src;
    v22 = 2 * _src;
    v29 = this;
    do
    {
      v26 = v7;
      v28 = *(_QWORD *)&_D;
      if ( v6 )
      {
        v8 = 2 * (v6 + v27);
        v9 = 0;
        v10 = v25;
        v11 = v21;
        do
        {
          elementaryOperationsRef = v5->elementaryOperationsRef;
          _a.i = v8;
          _a.j = v11;
          _a.k = v10;
          RBX::ArrayDynamic<RBX::Solver::TernaryOperationArgs>::push_back(elementaryOperationsRef, &_a);
          ++v9;
          v11 += 2;
          v10 += 2;
        }
        while ( v6 != v9 );
      }
      v13 = 2 * (v6 + v27);
      v14 = v22;
      v15 = v23;
      v16 = v28;
      v17 = v30;
      do
      {
        v18 = v29->elementaryOperationsRef;
        _a.i = v13;
        _a.j = 2 * (v6 + v16);
        _a.k = v14;
        RBX::ArrayDynamic<RBX::Solver::TernaryOperationArgs>::push_back(v18, &_a);
        v16 += v15;
        v19 = v17 + v15 + 1;
        v14 += 2;
        ++v15;
      }
      while ( v19 != 1 );
      *(_QWORD *)&_D = (unsigned int)(v6 + v28 + 1);
      v21 += v26;
      v7 = v26 + 2;
      ++v23;
      v22 += 2;
      ++v6;
      v5 = v29;
    }
    while ( v6 != v20 );
  }
}


// Address: 0x168efa0 | Name: _ZN3RBX6Solver22LDLCompiler_Deprecated14computeLMatrixENS0_19GraphAdjacencyLists4EdgeENS2_4NodeES4_
void __fastcall RBX::Solver::LDLCompiler_Deprecated::computeLMatrix(
        RBX::Solver::LDLCompiler_Deprecated *this,
        RBX::Solver::GraphAdjacencyLists::Edge e_ji,
        RBX::Solver::GraphAdjacencyLists::Node n_i,
        RBX::Solver::GraphAdjacencyLists::Node n_j)
{
  RBX::Solver::LDLCompiler_Deprecated *v4; // rbx
  unsigned __int8 *mData; // rdi
  __int64 v6; // r8
  __int64 v7; // rdx
  unsigned int v8; // eax
  unsigned int v9; // ecx
  __int64 v10; // rcx
  int v11; // ebp
  int v12; // ecx
  int v13; // edx
  uint32_t v14; // r14d
  __int64 v15; // rdi
  uint32_t v16; // r15d
  int v17; // r13d
  int v18; // r12d
  int v19; // r14d
  int v20; // eax
  uint32_t v21; // ebp
  uint32_t v22; // ebx
  int v23; // r13d
  RBX::ArrayDynamic<RBX::Solver::TernaryOperationArgs> *elementaryOperationsRef; // rdi
  RBX::ArrayDynamic<RBX::Solver::TernaryOperationArgs> *v25; // rdi
  int v26; // eax
  int v27; // [rsp+8h] [rbp-A0h]
  uint32_t v28; // [rsp+Ch] [rbp-9Ch]
  uint32_t v29; // [rsp+10h] [rbp-98h]
  int v30; // [rsp+14h] [rbp-94h]
  RBX::Solver::TernaryOperationArgs _a; // [rsp+18h] [rbp-90h] BYREF
  __int64 v32; // [rsp+28h] [rbp-80h]
  uint32_t v33; // [rsp+34h] [rbp-74h]
  int v34; // [rsp+38h] [rbp-70h]
  int v35; // [rsp+3Ch] [rbp-6Ch]
  __int64 v36; // [rsp+40h] [rbp-68h]
  __int64 v37; // [rsp+48h] [rbp-60h]
  RBX::Solver::LDLCompiler_Deprecated *v38; // [rsp+50h] [rbp-58h]
  __int64 v39; // [rsp+58h] [rbp-50h]
  __int64 v40; // [rsp+60h] [rbp-48h]
  __int64 v41; // [rsp+68h] [rbp-40h]
  __int64 v42; // [rsp+70h] [rbp-38h]

  v4 = this;
  mData = this->dimensions->mData;
  v6 = mData[n_i.index];
  v36 = mData[n_j.index];
  if ( v36 )
  {
    v7 = LODWORD(v4->offsetToNodeMatrices) + v4->nodeMatrixPointers.mData[n_i.index];
    v8 = v4->edgeMatrixPointers.mData[e_ji.index];
    v9 = v8 + LODWORD(v4->offsetToEdgeMatrices);
    v32 = LODWORD(v4->offsetToLMatrices) + v8;
    v27 = 2 * v9;
    v34 = 2 * v6;
    v39 = v7;
    v33 = 2 * v7;
    v42 = (unsigned int)-(int)v6;
    v10 = 0;
    v41 = v6;
    v38 = v4;
    do
    {
      v40 = v10;
      if ( (_BYTE)v6 )
      {
        v11 = 0;
        v12 = 2;
        v13 = 1;
        v14 = v27;
        v28 = v33;
        v15 = (unsigned int)v39;
        do
        {
          v35 = v12;
          v16 = 2 * (v32 + v11);
          v30 = v13;
          v17 = v13;
          v29 = v14;
          v37 = v15;
          v18 = v15;
          if ( v11 )
          {
            v19 = 0;
            v20 = v11;
            v21 = v28;
            v22 = v27;
            v23 = v20;
            do
            {
              elementaryOperationsRef = v38->elementaryOperationsRef;
              _a.i = v16;
              _a.j = v21;
              _a.k = v22;
              RBX::ArrayDynamic<RBX::Solver::TernaryOperationArgs>::push_back(elementaryOperationsRef, &_a);
              ++v19;
              v22 += 2;
              v21 += 2;
            }
            while ( v23 != v19 );
            v11 = v23;
            v17 = v30;
            v14 = v29;
            v18 = v37;
            v4 = v38;
          }
          do
          {
            v25 = v4->elementaryOperationsRef;
            _a.i = v16;
            _a.j = 2 * (v18 + v11);
            _a.k = v14;
            RBX::ArrayDynamic<RBX::Solver::TernaryOperationArgs>::push_back(v25, &_a);
            v18 += v17;
            v14 += 2;
            v26 = v42 + v17++ + 1;
          }
          while ( v26 != 1 );
          v15 = (unsigned int)(v37 + v11 + 1);
          v28 += v35;
          v12 = v35 + 2;
          v14 = v29 + 2;
          v13 = v30 + 1;
          ++v11;
          LODWORD(v6) = v41;
        }
        while ( v11 != (_DWORD)v41 );
      }
      v32 = (unsigned int)(v6 + v32);
      v10 = v40 + 1;
      v27 += v34;
    }
    while ( v40 + 1 != v36 );
  }
  v4->currentEliminationOperationCount += (unsigned int)(v36 * v6 * v6);
}


// Address: 0x168f1b0 | Name: _ZN3RBX6Solver22LDLCompiler_Deprecated16reduceNodeMatrixENS0_19GraphAdjacencyLists4NodeENS2_4EdgeES3_
void __fastcall RBX::Solver::LDLCompiler_Deprecated::reduceNodeMatrix(
        RBX::Solver::LDLCompiler_Deprecated *this,
        RBX::Solver::GraphAdjacencyLists::Node n_j,
        RBX::Solver::GraphAdjacencyLists::Edge e_ji,
        RBX::Solver::GraphAdjacencyLists::Node n_i)
{
  __int64 index; // rax
  unsigned __int8 *mData; // rsi
  __int64 v7; // rdi
  unsigned int v8; // esi
  unsigned int v9; // edx
  unsigned int v10; // ebp
  unsigned int v11; // eax
  unsigned int v12; // edx
  int v13; // ecx
  uint32_t v14; // r15d
  uint32_t v15; // r12d
  int v16; // ebp
  RBX::ArrayDynamic<RBX::Solver::TernaryOperationArgs> *elementaryOperationsRef; // rdi
  unsigned int v18; // ecx
  int v19; // [rsp+0h] [rbp-78h]
  uint32_t v20; // [rsp+4h] [rbp-74h]
  int v21; // [rsp+8h] [rbp-70h]
  int v22; // [rsp+Ch] [rbp-6Ch]
  unsigned int v23; // [rsp+10h] [rbp-68h]
  int v24; // [rsp+18h] [rbp-60h]
  unsigned int v25; // [rsp+1Ch] [rbp-5Ch]
  unsigned int v26; // [rsp+20h] [rbp-58h]
  int v27; // [rsp+24h] [rbp-54h]
  int v28; // [rsp+28h] [rbp-50h]
  RBX::Solver::TernaryOperationArgs _a; // [rsp+30h] [rbp-48h] BYREF
  __int64 v30; // [rsp+40h] [rbp-38h]

  index = n_j.index;
  mData = this->dimensions->mData;
  v7 = mData[index];
  v8 = mData[n_i.index];
  if ( (_DWORD)v7 )
  {
    v9 = this->edgeMatrixPointers.mData[e_ji.index];
    v10 = v9 + LODWORD(this->offsetToLMatrices);
    v11 = LODWORD(this->offsetToNodeMatrices) + this->nodeMatrixPointers.mData[index];
    v12 = LODWORD(this->offsetToEdgeMatrices) + v9;
    v30 = v7;
    v21 = 2 * v12;
    v22 = 2 * v8;
    v24 = 2 * v10;
    v19 = 1;
    v28 = v8;
    v25 = v7 + 1;
    do
    {
      v13 = 0;
      v20 = v24;
      v26 = v11;
      v23 = v11;
      do
      {
        v27 = v13;
        if ( (_BYTE)v8 )
        {
          v14 = v20;
          v15 = v21;
          v16 = v28;
          do
          {
            elementaryOperationsRef = this->elementaryOperationsRef;
            _a.i = 2 * v23;
            _a.j = v15;
            _a.k = v14;
            RBX::ArrayDynamic<RBX::Solver::TernaryOperationArgs>::push_back(elementaryOperationsRef, &_a);
            v15 += 2;
            v14 += 2;
            --v16;
          }
          while ( v16 );
        }
        ++v23;
        v13 = v27 + 1;
        v20 += v22;
        v8 = v28;
      }
      while ( v27 + 1 != v19 );
      v11 = v19 + v26;
      v21 += v22;
      v18 = v25;
      ++v19;
    }
    while ( v19 != v25 );
    v7 = v30;
  }
  else
  {
    v18 = 1;
  }
  this->currentEliminationOperationCount += (v7 * v8 * (unsigned __int64)v18) >> 1;
}


// Address: 0x168f340 | Name: _ZN3RBX6Solver22LDLCompiler_Deprecated27setPivotAndInvertNodeMatrixENS0_19GraphAdjacencyLists4NodeE
void __fastcall RBX::Solver::LDLCompiler_Deprecated::setPivotAndInvertNodeMatrix(
        RBX::Solver::LDLCompiler_Deprecated *this,
        RBX::Solver::GraphAdjacencyLists::Node n_j)
{
  uint32_t currentEliminationOperationCount; // r15d
  unsigned __int8 v3; // r13
  unsigned int v4; // r12d
  RBX::ArrayDynamic<RBX::Solver::LDLProgram::BlockRowElimination_Deprecated> *rowEliminationsRef; // rbp
  size_t mCapacity; // rax
  __int64 v7; // rdx
  unsigned __int64 v8; // r14
  RBX::Solver::LDLProgram::BlockRowElimination_Deprecated *Aligned; // rax
  RBX::Solver::LDLProgram::BlockRowElimination_Deprecated *mData; // rax
  __int64 mSize; // rcx
  __int16 v12; // [rsp+Dh] [rbp-3Bh]
  uint8_t v13; // [rsp+Fh] [rbp-39h]
  RBX::Solver::LDLProgram::BlockRowElimination_Deprecated *v14; // [rsp+10h] [rbp-38h]

  currentEliminationOperationCount = this->currentEliminationOperationCount;
  v3 = this->dimensions->mData[n_j.index];
  v4 = this->nodeMatrixPointers.mData[n_j.index];
  rowEliminationsRef = this->rowEliminationsRef;
  mCapacity = rowEliminationsRef->mCapacity;
  if ( mCapacity == rowEliminationsRef->mSize )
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
        Aligned = (RBX::Solver::LDLProgram::BlockRowElimination_Deprecated *)RBX::Memory::allocateAligned(
                                                                               12 * v8,
                                                                               rowEliminationsRef->mAlignment);
        if ( Aligned )
        {
          v14 = Aligned;
          memcpy(Aligned, rowEliminationsRef->mData, 12 * rowEliminationsRef->mSize);
          if ( rowEliminationsRef->mCapacity )
            RBX::Memory::deallocateAligned(rowEliminationsRef->mData);
          rowEliminationsRef->mData = v14;
          rowEliminationsRef->mCapacity = v8;
        }
      }
    }
  }
  mData = rowEliminationsRef->mData;
  mSize = rowEliminationsRef->mSize;
  mData[mSize].nodeMatrixDimension = v3;
  *(&mData[mSize].nodeMatrixDimension + 3) = v13;
  *(_WORD *)(&mData[mSize].nodeMatrixDimension + 1) = v12;
  mData[mSize].nodeMatrixPointer = v4;
  mData[mSize].elementaryOperationCount = currentEliminationOperationCount;
  ++rowEliminationsRef->mSize;
  this->currentEliminationOperationCount = 0;
}


// Address: 0x168f470 | Name: _ZN3RBX6Solver11LDLCompilerC2ERNS_12ArrayDynamicINS0_10LDLProgram21NodeMatrixDescriptionEEERNS2_INS3_21EdgeMatrixDescriptionEEERNS2_INS3_30BlockRowElimination_DeprecatedEEERNS2_INS3_27PivotEliminationDescriptionEEERNS2_INS0_20TernaryOperationArgsEEERKNS_9ArrayBaseIhEERKNSJ_IjEERKNSJ_INS0_15BodyPairIndicesEEERKNSJ_IfEERKNSJ_INS3_18BodyRepresentativeEEEmmmm
void __fastcall RBX::Solver::LDLCompiler::LDLCompiler(
        RBX::Solver::LDLCompiler *this,
        RBX::ArrayDynamic<RBX::Solver::LDLProgram::NodeMatrixDescription> *_nodeMatrixDescriptions,
        RBX::ArrayDynamic<RBX::Solver::LDLProgram::EdgeMatrixDescription>_0 *_edgeMatrixDescriptions,
        RBX::ArrayDynamic<RBX::Solver::LDLProgram::BlockRowElimination_Deprecated>_0 *_rowEliminations,
        RBX::ArrayDynamic<RBX::Solver::LDLProgram::PivotEliminationDescription>_0 *_dummy,
        RBX::ArrayDynamic<RBX::Solver::TernaryOperationArgs> *_elementaryOperations,
        __int128 _dimensions,
        const RBX::ArrayBase<RBX::Solver::BodyPairIndices>_0 *_shatteredPairs,
        __int128 _shardWeights,
        size_t _edgeCount,
        size_t _totalLMatrixSize,
        size_t _totalDMatrixPackedSize,
        size_t _genuineBundleCount)
{
  size_t mSize; // r12

  this->nodeMatrixDescriptionsRef = _nodeMatrixDescriptions;
  this->edgeMatrixDescriptionsRef = _edgeMatrixDescriptions;
  this->rowEliminationsRef_deprecated = _rowEliminations;
  this->pivotEliminationsRef = _dummy;
  this->elementaryOperationsRef = _elementaryOperations;
  *(_OWORD *)((char *)&this->edgeMatrixPointers.mSize + 1) = 0;
  this->edgeMatrixPointers.RBX::ArrayBase<unsigned int> = 0;
  this->edgeMatrixPointers.mAlignment = 16;
  *(_OWORD *)((char *)&this->nodeMatrixPointers.mSize + 1) = 0;
  this->nodeMatrixPointers.RBX::ArrayBase<unsigned int> = 0;
  this->nodeMatrixPointers.mAlignment = 16;
  *(_OWORD *)((char *)&this->dMatrixPointers.mSize + 1) = 0;
  this->dMatrixPointers.RBX::ArrayBase<unsigned int> = 0;
  this->dMatrixPointers.mAlignment = 16;
  *(_OWORD *)&this->dimensions = _dimensions;
  this->shatteredPairs = _shatteredPairs;
  *(_OWORD *)&this->shardWeights = _shardWeights;
  this->genuineBundleCount = _genuineBundleCount;
  if ( !_edgeCount
    || (RBX::ArrayDynamic<unsigned int>::reserve(&this->edgeMatrixPointers, _edgeCount),
        this->edgeMatrixPointers.mCapacity >= _edgeCount) )
  {
    this->edgeMatrixPointers.mSize = _edgeCount;
  }
  mSize = _shatteredPairs->mSize;
  if ( this->nodeMatrixPointers.mSize >= mSize
    || this->nodeMatrixPointers.mCapacity >= mSize
    || (RBX::ArrayDynamic<unsigned int>::reserve(&this->nodeMatrixPointers, _shatteredPairs->mSize),
        this->nodeMatrixPointers.mCapacity >= mSize) )
  {
    this->nodeMatrixPointers.mSize = mSize;
  }
  *(_OWORD *)&this->edgeMatrixAllocator = 0;
  this->dMatrixAllocator = 0;
  this->totalLMatrixSize = _totalLMatrixSize;
  this->totalNodeMatrixSize = _totalDMatrixPackedSize;
  this->totalEdgeMatrixSize = _totalLMatrixSize;
  this->totalDMatrixSize = 0;
  this->offsetToLMatrices = 0;
  this->offsetToNodeMatrices = _totalLMatrixSize;
  this->offsetToEdgeMatrices = _totalLMatrixSize + _totalDMatrixPackedSize;
  *(_OWORD *)&this->currentEliminationOperationCount_deprecated = 0;
}


// Address: 0x168f690 | Name: _ZN3RBX6Solver11LDLCompilerC2ERNS_12ArrayDynamicINS0_10LDLProgram21NodeMatrixDescriptionEEERNS2_INS3_21EdgeMatrixDescriptionEEERNS2_INS3_30BlockRowElimination_DeprecatedEEERNS2_INS3_27PivotEliminationDescriptionEEERNS2_INS0_20TernaryOperationArgsEEERKNS_9ArrayBaseIhEERKNSJ_IjEERKNSJ_INS0_15BodyPairIndicesEEERKNSJ_IfEERKNSJ_INS3_18BodyRepresentativeEEEmmmmm
void __fastcall RBX::Solver::LDLCompiler::LDLCompiler(
        RBX::Solver::LDLCompiler *this,
        RBX::ArrayDynamic<RBX::Solver::LDLProgram::NodeMatrixDescription> *_nodeMatrixDescriptions,
        RBX::ArrayDynamic<RBX::Solver::LDLProgram::EdgeMatrixDescription>_0 *_edgeMatrixDescriptions,
        RBX::ArrayDynamic<RBX::Solver::LDLProgram::BlockRowElimination_Deprecated>_0 *_dummy,
        RBX::ArrayDynamic<RBX::Solver::LDLProgram::PivotEliminationDescription>_0 *_pivotEliminations,
        RBX::ArrayDynamic<RBX::Solver::TernaryOperationArgs> *_elementaryOperations,
        __int128 _dimensions,
        const RBX::ArrayBase<RBX::Solver::BodyPairIndices>_0 *_shatteredPairs,
        __int128 _shardWeights,
        size_t _edgeCount,
        size_t _totalLMatrixSize,
        size_t _totalDMatrixPackedSize,
        size_t _totalDMatrixUnpackedSize,
        size_t _genuineBundleCount)
{
  size_t mSize; // r13
  size_t v15; // r13

  this->nodeMatrixDescriptionsRef = _nodeMatrixDescriptions;
  this->edgeMatrixDescriptionsRef = _edgeMatrixDescriptions;
  this->rowEliminationsRef_deprecated = _dummy;
  this->pivotEliminationsRef = _pivotEliminations;
  this->elementaryOperationsRef = _elementaryOperations;
  *(_OWORD *)((char *)&this->edgeMatrixPointers.mSize + 1) = 0;
  this->edgeMatrixPointers.RBX::ArrayBase<unsigned int> = 0;
  this->edgeMatrixPointers.mAlignment = 16;
  *(_OWORD *)((char *)&this->nodeMatrixPointers.mSize + 1) = 0;
  this->nodeMatrixPointers.RBX::ArrayBase<unsigned int> = 0;
  this->nodeMatrixPointers.mAlignment = 16;
  *(_OWORD *)((char *)&this->dMatrixPointers.mSize + 1) = 0;
  this->dMatrixPointers.RBX::ArrayBase<unsigned int> = 0;
  this->dMatrixPointers.mAlignment = 16;
  *(_OWORD *)&this->dimensions = _dimensions;
  this->shatteredPairs = _shatteredPairs;
  *(_OWORD *)&this->shardWeights = _shardWeights;
  this->genuineBundleCount = _genuineBundleCount;
  if ( !_edgeCount
    || (RBX::ArrayDynamic<unsigned int>::reserve(&this->edgeMatrixPointers, _edgeCount),
        this->edgeMatrixPointers.mCapacity >= _edgeCount) )
  {
    this->edgeMatrixPointers.mSize = _edgeCount;
  }
  mSize = _shatteredPairs->mSize;
  if ( this->nodeMatrixPointers.mSize >= mSize
    || this->nodeMatrixPointers.mCapacity >= mSize
    || (RBX::ArrayDynamic<unsigned int>::reserve(&this->nodeMatrixPointers, _shatteredPairs->mSize),
        this->nodeMatrixPointers.mCapacity >= mSize) )
  {
    this->nodeMatrixPointers.mSize = mSize;
  }
  v15 = _shatteredPairs->mSize;
  if ( this->dMatrixPointers.mSize >= v15
    || this->dMatrixPointers.mCapacity >= v15
    || (RBX::ArrayDynamic<unsigned int>::reserve(&this->dMatrixPointers, _shatteredPairs->mSize),
        this->dMatrixPointers.mCapacity >= v15) )
  {
    this->dMatrixPointers.mSize = v15;
  }
  *(_OWORD *)&this->edgeMatrixAllocator = 0;
  this->dMatrixAllocator = 0;
  this->totalLMatrixSize = _totalLMatrixSize;
  this->totalEdgeMatrixSize = _totalLMatrixSize;
  this->totalNodeMatrixSize = _totalDMatrixPackedSize;
  this->totalDMatrixSize = _totalDMatrixUnpackedSize;
  this->offsetToDMatrices = 0;
  this->offsetToLMatrices = _totalDMatrixUnpackedSize;
  this->offsetToNodeMatrices = _totalLMatrixSize + _totalDMatrixUnpackedSize;
  this->offsetToEdgeMatrices = _totalDMatrixPackedSize + _totalLMatrixSize + _totalDMatrixUnpackedSize;
  *(_OWORD *)&this->currentEliminationOperationCount_deprecated = 0;
}


// Address: 0x168f8f0 | Name: _ZN3RBX6Solver11LDLCompiler14initNodeMatrixENS0_19GraphAdjacencyLists4NodeE
void __fastcall RBX::Solver::LDLCompiler::initNodeMatrix(
        RBX::Solver::LDLCompiler *this,
        RBX::Solver::GraphAdjacencyLists::Node n_i)
{
  __int64 index; // r15
  const RBX::ArrayBase<float> *shardWeights; // rcx
  RBX::Solver::BodyPairIndices *mData; // rdx
  __int64 first; // rax
  int mSize; // esi
  int v7; // xmm0_4
  int v8; // xmm1_4
  __int64 second; // rdx
  unsigned __int8 v10; // r8
  unsigned int v11; // r13d
  RBX::Solver::LDLProgram::BodyRepresentative v12; // ebp
  RBX::ArrayDynamic<RBX::Solver::LDLProgram::NodeMatrixDescription> *nodeMatrixDescriptionsRef; // r14
  size_t mCapacity; // rax
  __int64 v15; // rdx
  unsigned __int64 v16; // r12
  RBX::Solver::LDLProgram::NodeMatrixDescription *Aligned; // rax
  RBX::Solver::LDLProgram::NodeMatrixDescription *v18; // rax
  __int64 v19; // rcx
  size_t nodeMatrixAllocator; // rcx
  unsigned __int8 *v21; // rax
  size_t dMatrixAllocator; // rcx
  unsigned __int8 v23; // [rsp+3h] [rbp-45h]
  __int16 v24; // [rsp+Dh] [rbp-3Bh]
  uint8_t v25; // [rsp+Fh] [rbp-39h]
  RBX::Solver::LDLProgram::NodeMatrixDescription *v26; // [rsp+10h] [rbp-38h]

  index = n_i.index;
  shardWeights = this->shardWeights;
  mData = this->shatteredPairs->mData;
  first = mData[n_i.index].first;
  mSize = shardWeights->mSize;
  v7 = 1065353216;
  v8 = 1065353216;
  if ( (int)first < mSize )
    v8 = LODWORD(shardWeights->mData[first]);
  second = mData[index].second;
  if ( (int)second < mSize )
    v7 = LODWORD(shardWeights->mData[second]);
  v10 = this->dimensions->mData[index];
  v11 = this->offsets->mData[index];
  v12 = (RBX::Solver::LDLProgram::BodyRepresentative)0x7FFFFFFF;
  if ( SLODWORD(this->genuineBundleCount) <= (int)index )
    v12 = this->bodyRepresentatives->mData[(unsigned int)first];
  nodeMatrixDescriptionsRef = this->nodeMatrixDescriptionsRef;
  mCapacity = this->nodeMatrixDescriptionsRef->mCapacity;
  if ( mCapacity == this->nodeMatrixDescriptionsRef->mSize )
  {
    v15 = 2;
    if ( mCapacity )
      v15 = 2 * mCapacity;
    do
    {
      v16 = v15;
      v15 *= 2;
    }
    while ( v16 < mCapacity + 1 );
    if ( mCapacity < v16 )
    {
      if ( 24 * v16 )
      {
        v23 = this->dimensions->mData[index];
        Aligned = (RBX::Solver::LDLProgram::NodeMatrixDescription *)RBX::Memory::allocateAligned(
                                                                      24 * v16,
                                                                      nodeMatrixDescriptionsRef->mAlignment);
        v10 = v23;
        if ( Aligned )
        {
          v26 = Aligned;
          memcpy(Aligned, nodeMatrixDescriptionsRef->mData, 24 * nodeMatrixDescriptionsRef->mSize);
          if ( nodeMatrixDescriptionsRef->mCapacity )
            RBX::Memory::deallocateAligned(nodeMatrixDescriptionsRef->mData);
          nodeMatrixDescriptionsRef->mData = v26;
          nodeMatrixDescriptionsRef->mCapacity = v16;
          v10 = v23;
        }
      }
    }
  }
  v18 = nodeMatrixDescriptionsRef->mData;
  v19 = nodeMatrixDescriptionsRef->mSize;
  v18[v19].streamOffset = v11;
  v18[v19].bundleDim = v10;
  *(&v18[v19].bundleDim + 3) = v25;
  *(_WORD *)(&v18[v19].bundleDim + 1) = v24;
  v18[v19].edgeCount = 0;
  LODWORD(v18[v19].shardWeightsA) = v8;
  LODWORD(v18[v19].shardWeightsB) = v7;
  v18[v19].bodyRepresentative = v12;
  ++nodeMatrixDescriptionsRef->mSize;
  nodeMatrixAllocator = this->nodeMatrixAllocator;
  this->nodeMatrixPointers.mData[index] = nodeMatrixAllocator;
  v21 = this->dimensions->mData;
  this->nodeMatrixAllocator = nodeMatrixAllocator + ((v21[index] * ((unsigned __int64)v21[index] + 1)) >> 1);
  if ( stru_2A36C18.value )
  {
    dMatrixAllocator = this->dMatrixAllocator;
    this->dMatrixPointers.mData[index] = dMatrixAllocator;
    this->dMatrixAllocator = dMatrixAllocator + v21[index] * (unsigned __int64)v21[index];
  }
}


// Address: 0x168fb20 | Name: _ZN3RBX6Solver11LDLCompiler14initEdgeMatrixENS0_19GraphAdjacencyLists4EdgeENS2_4NodeES4_
void __fastcall RBX::Solver::LDLCompiler::initEdgeMatrix(
        RBX::Solver::LDLCompiler *this,
        RBX::Solver::GraphAdjacencyLists::Edge e_ji,
        RBX::Solver::GraphAdjacencyLists::Node n_j,
        RBX::Solver::GraphAdjacencyLists::Node n_i)
{
  size_t edgeMatrixAllocator; // rax
  RBX::ArrayDynamic<RBX::Solver::LDLProgram::NodeMatrixDescription> *nodeMatrixDescriptionsRef; // rbp
  unsigned __int8 *mData; // r8
  RBX::Solver::BodyPairIndices *v7; // rbp
  int first; // ebx
  int v9; // eax
  RBX::Solver::LDLProgram::KinshipDynamic v10; // bp
  char v11; // r10
  int second; // r10d
  int v13; // ebx
  float v14; // r15d
  RBX::Solver::LDLProgram::BodyRepresentative v15; // esi
  unsigned __int8 v16; // r8
  RBX::ArrayDynamic<RBX::Solver::LDLProgram::EdgeMatrixDescription> *edgeMatrixDescriptionsRef; // rbx
  unsigned int *v18; // rax
  unsigned int v19; // r12d
  unsigned int v20; // r13d
  size_t mCapacity; // rax
  __int64 v22; // rdx
  unsigned __int64 v23; // r14
  RBX::Solver::LDLProgram::EdgeMatrixDescription *Aligned; // rax
  RBX::Solver::LDLProgram::EdgeMatrixDescription *v25; // r15
  RBX::Solver::LDLProgram::EdgeMatrixDescription *v26; // rax
  __int64 mSize; // rcx
  unsigned __int8 v28; // [rsp+Ah] [rbp-3Eh]
  unsigned __int8 v29; // [rsp+Bh] [rbp-3Dh]
  float v30; // [rsp+10h] [rbp-38h]
  char v31; // [rsp+14h] [rbp-34h]

  edgeMatrixAllocator = this->edgeMatrixAllocator;
  this->edgeMatrixPointers.mData[e_ji.index] = edgeMatrixAllocator;
  nodeMatrixDescriptionsRef = this->nodeMatrixDescriptionsRef;
  mData = this->dimensions->mData;
  this->edgeMatrixAllocator = edgeMatrixAllocator + mData[n_j.index] * (unsigned __int64)mData[n_i.index];
  ++nodeMatrixDescriptionsRef->mData[nodeMatrixDescriptionsRef->mSize - 1].edgeCount;
  v7 = this->shatteredPairs->mData;
  first = v7[n_j.index].first;
  v9 = v7[n_i.index].first;
  if ( first == v9 )
  {
    v10 = (SLODWORD(this->genuineBundleCount) > n_j.index) | (2 * (SLODWORD(this->genuineBundleCount) > n_i.index));
    v11 = 2;
  }
  else
  {
    second = v7[n_i.index].second;
    if ( first == second )
    {
      v10 = (SLODWORD(this->genuineBundleCount) > n_j.index) | (2 * (SLODWORD(this->genuineBundleCount) > n_i.index));
      v11 = 0;
    }
    else
    {
      v13 = v7[n_j.index].second;
      if ( v13 == v9 )
      {
        v10 = (SLODWORD(this->genuineBundleCount) > n_j.index) | (2 * (SLODWORD(this->genuineBundleCount) > n_i.index));
        v11 = 1;
        first = v9;
      }
      else
      {
        v10 = (SLODWORD(this->genuineBundleCount) > n_j.index) | (2 * (SLODWORD(this->genuineBundleCount) > n_i.index));
        if ( v13 != second )
        {
          v15 = (RBX::Solver::LDLProgram::BodyRepresentative)0x7FFFFFFF;
          v14 = 1.0;
          v11 = 4;
          goto LABEL_11;
        }
        first = second;
        v11 = 3;
      }
    }
  }
  v14 = this->shardWeights->mData[first];
  v15 = (RBX::Solver::LDLProgram::BodyRepresentative)0x7FFFFFFF;
  if ( v10 == RBX::Solver::LDLProgram::KinshipDynamic::VV )
  {
    v15 = this->bodyRepresentatives->mData[first];
    v10 = RBX::Solver::LDLProgram::KinshipDynamic::VV;
  }
LABEL_11:
  v29 = mData[n_i.index];
  v16 = mData[n_j.index];
  edgeMatrixDescriptionsRef = this->edgeMatrixDescriptionsRef;
  v18 = this->offsets->mData;
  v19 = v18[n_i.index];
  v20 = v18[n_j.index];
  mCapacity = edgeMatrixDescriptionsRef->mCapacity;
  if ( mCapacity == edgeMatrixDescriptionsRef->mSize )
  {
    v30 = v14;
    v22 = 2;
    if ( mCapacity )
      v22 = 2 * mCapacity;
    do
    {
      v23 = v22;
      v22 *= 2;
    }
    while ( v23 < mCapacity + 1 );
    if ( mCapacity < v23 )
    {
      if ( 20 * v23 )
      {
        v28 = v16;
        v31 = v11;
        Aligned = (RBX::Solver::LDLProgram::EdgeMatrixDescription *)RBX::Memory::allocateAligned(
                                                                      20 * v23,
                                                                      edgeMatrixDescriptionsRef->mAlignment);
        v11 = v31;
        v16 = v28;
        if ( Aligned )
        {
          v25 = Aligned;
          memcpy(Aligned, edgeMatrixDescriptionsRef->mData, 20 * edgeMatrixDescriptionsRef->mSize);
          if ( edgeMatrixDescriptionsRef->mCapacity )
            RBX::Memory::deallocateAligned(edgeMatrixDescriptionsRef->mData);
          edgeMatrixDescriptionsRef->mData = v25;
          edgeMatrixDescriptionsRef->mCapacity = v23;
          v11 = v31;
          v14 = v30;
          v16 = v28;
        }
      }
    }
  }
  v26 = edgeMatrixDescriptionsRef->mData;
  mSize = edgeMatrixDescriptionsRef->mSize;
  v26[mSize].bodyRepresentative = v15;
  v26[mSize].kinship = v11;
  v26[mSize].kinshipDynamic = v10;
  v26[mSize].bundleDimJ = v16;
  v26[mSize].bundleDimI = v29;
  v26[mSize].streamOffsetJ = v20;
  v26[mSize].streamOffsetI = v19;
  v26[mSize].shardWeight = v14;
  ++edgeMatrixDescriptionsRef->mSize;
}


// Address: 0x168fdb0 | Name: _ZN3RBX6Solver11LDLCompiler26mulRowWithMatrixTransposedEPNS0_20TernaryOperationArgsEjjjjj
void __fastcall RBX::Solver::LDLCompiler::mulRowWithMatrixTransposed(
        RBX::Solver::TernaryOperationArgs *ops,
        uint32_t _dstRow,
        uint32_t _srcRow,
        uint32_t _srcMat,
        uint32_t _dimJ,
        uint32_t _dimI)
{
  uint32_t v6; // edx
  uint32_t v7; // esi
  __int64 v8; // r8
  uint32_t v9; // ecx
  uint32_t v10; // r9d
  unsigned __int64 v11; // rax

  if ( _dimJ )
  {
    v6 = 2 * _srcRow;
    v7 = 2 * _dstRow;
    v8 = 12LL * _dimJ;
    v9 = 2 * _srcMat;
    v10 = 2 * _dimI;
    v11 = 0;
    do
    {
      ops[v11 / 0xC].i = v7;
      ops[v11 / 0xC].j = v6;
      ops[v11 / 0xC].k = v9;
      v11 += 12LL;
      v7 += 2;
      v9 += v10;
    }
    while ( v8 != v11 );
  }
}


// Address: 0x168fdf0 | Name: _ZN3RBX6Solver11LDLCompiler16reduceEdgeMatrixENS0_19GraphAdjacencyLists4EdgeES3_NS2_4NodeES4_S4_S3_
void __fastcall RBX::Solver::LDLCompiler::reduceEdgeMatrix(
        RBX::Solver::LDLCompiler *this,
        RBX::Solver::GraphAdjacencyLists::Edge e_kj,
        RBX::Solver::GraphAdjacencyLists::Edge e_ki,
        RBX::Solver::GraphAdjacencyLists::Node n_j,
        RBX::Solver::GraphAdjacencyLists::Node n_k,
        RBX::Solver::GraphAdjacencyLists::Node n_i,
        RBX::Solver::GraphAdjacencyLists::Edge e_ji)
{
  unsigned __int8 *mData; // rdi
  __int64 v9; // r13
  __int64 v10; // r15
  __int64 index; // rcx
  unsigned int *v12; // rsi
  __int64 v13; // r12
  RBX::ArrayDynamic<RBX::Solver::TernaryOperationArgs> *elementaryOperationsRef; // rdi
  size_t mSize; // rbx
  int v16; // ebp
  char v17; // r8
  RBX::Solver::TernaryOperationArgs *v18; // rcx
  __int64 v19; // rdx
  __int64 v20; // r9
  int v21; // r15d
  int v22; // r10d
  int v23; // eax
  uint32_t v24; // esi
  unsigned __int64 v25; // rbx
  size_t *p_pivotEliminationDotProductCounter; // r14
  int v27; // ecx
  uint32_t v28; // r13d
  uint32_t v29; // r14d
  unsigned int v30; // r12d
  RBX::ArrayDynamic<RBX::Solver::TernaryOperationArgs> *v31; // rdi
  unsigned int v32; // [rsp+8h] [rbp-90h]
  int v33; // [rsp+8h] [rbp-90h]
  unsigned int v34; // [rsp+10h] [rbp-88h]
  int v35; // [rsp+10h] [rbp-88h]
  int v36; // [rsp+18h] [rbp-80h]
  uint32_t v37; // [rsp+1Ch] [rbp-7Ch]
  unsigned int v38; // [rsp+20h] [rbp-78h]
  int v39; // [rsp+2Ch] [rbp-6Ch]
  int v40; // [rsp+30h] [rbp-68h]
  int v41; // [rsp+3Ch] [rbp-5Ch]
  RBX::Solver::LDLCompiler *v42; // [rsp+40h] [rbp-58h]
  RBX::Solver::TernaryOperationArgs _a; // [rsp+48h] [rbp-50h] BYREF
  __int64 v44; // [rsp+58h] [rbp-40h]
  __int64 v45; // [rsp+60h] [rbp-38h]

  mData = this->dimensions->mData;
  v38 = mData[n_i.index];
  v9 = mData[n_k.index];
  v10 = mData[n_j.index];
  LODWORD(mData) = this->offsetToEdgeMatrices;
  index = e_kj.index;
  v12 = this->edgeMatrixPointers.mData;
  v34 = (_DWORD)mData + v12[index];
  v32 = v12[e_ki.index] + (_DWORD)mData;
  if ( stru_2A36C18.value )
  {
    v13 = v9 * v10;
    elementaryOperationsRef = this->elementaryOperationsRef;
    mSize = elementaryOperationsRef->mSize;
    v16 = LODWORD(this->offsetToLMatrices) + v12[e_ji.index];
    RBX::ArrayDynamic<RBX::Solver::TernaryOperationArgs>::resize(elementaryOperationsRef, mSize + v9 * v10);
    if ( (_BYTE)v9 )
    {
      v17 = v10;
      v18 = &this->elementaryOperationsRef->mData[mSize];
      v19 = 6 * v10;
      v20 = 12 * v10;
      v35 = 2 * v34;
      v21 = 2 * v10;
      v22 = 0;
      do
      {
        if ( v17 )
        {
          v23 = 2 * v16;
          v24 = v35;
          v25 = 0;
          do
          {
            v18[v25 / 6].i = v24;
            v18[v25 / 6].j = 2 * v32;
            v18[v25 / 6].k = v23;
            v25 += 6LL;
            v24 += 2;
            v23 += 2 * v38;
          }
          while ( v19 != v25 );
        }
        v32 += v38;
        ++v22;
        v18 = (RBX::Solver::TernaryOperationArgs *)((char *)v18 + v20);
        v35 += v21;
      }
      while ( v22 != (_DWORD)v9 );
    }
    p_pivotEliminationDotProductCounter = &this->pivotEliminationDotProductCounter;
  }
  else
  {
    v42 = this;
    if ( (_BYTE)v9 )
    {
      v33 = 2 * v32;
      v39 = 2 * v38;
      v36 = 2 * (LODWORD(this->offsetToLMatrices) + v12[e_ji.index]);
      v27 = 0;
      v45 = v10;
      v44 = v9;
      do
      {
        v41 = v27;
        if ( (_BYTE)v10 )
        {
          v40 = 0;
          v37 = v36;
          do
          {
            if ( (_BYTE)v38 )
            {
              v28 = v37;
              v29 = v33;
              v30 = v38;
              do
              {
                v31 = v42->elementaryOperationsRef;
                _a.i = 2 * (v40 + v34);
                _a.j = v29;
                _a.k = v28;
                RBX::ArrayDynamic<RBX::Solver::TernaryOperationArgs>::push_back(v31, &_a);
                v29 += 2;
                v28 += 2;
                --v30;
              }
              while ( v30 );
            }
            v37 += v39;
            v10 = v45;
            ++v40;
          }
          while ( v40 != (_DWORD)v45 );
        }
        v34 += v10;
        v27 = v41 + 1;
        v33 += v39;
        LODWORD(v9) = v44;
      }
      while ( v41 + 1 != (_DWORD)v44 );
    }
    v13 = v10 * (unsigned int)v9 * v38;
    p_pivotEliminationDotProductCounter = &v42->currentEliminationOperationCount_deprecated;
  }
  *p_pivotEliminationDotProductCounter += v13;
}


// Address: 0x16900a0 | Name: _ZN3RBX6Solver11LDLCompiler28reduceEdgeMatrixT_deprecatedENS0_19GraphAdjacencyLists4EdgeES3_NS2_4NodeES4_S4_S3_
void __fastcall RBX::Solver::LDLCompiler::reduceEdgeMatrixT_deprecated(
        RBX::Solver::LDLCompiler *this,
        RBX::Solver::GraphAdjacencyLists::Edge e_jk,
        RBX::Solver::GraphAdjacencyLists::Edge e_ki,
        RBX::Solver::GraphAdjacencyLists::Node n_j,
        RBX::Solver::GraphAdjacencyLists::Node n_k,
        RBX::Solver::GraphAdjacencyLists::Node n_i,
        RBX::Solver::GraphAdjacencyLists::Edge e_ji)
{
  unsigned __int8 *mData; // rax
  __int64 v9; // rdi
  int offsetToEdgeMatrices; // eax
  unsigned int *v11; // r8
  int v12; // ecx
  uint32_t v13; // r12d
  uint32_t v14; // r13d
  unsigned int v15; // r15d
  RBX::ArrayDynamic<RBX::Solver::TernaryOperationArgs> *elementaryOperationsRef; // rdi
  uint32_t v17; // [rsp+0h] [rbp-78h]
  unsigned int v18; // [rsp+4h] [rbp-74h]
  int v19; // [rsp+8h] [rbp-70h]
  int v20; // [rsp+Ch] [rbp-6Ch]
  unsigned int v21; // [rsp+10h] [rbp-68h]
  int v22; // [rsp+18h] [rbp-60h]
  int v23; // [rsp+20h] [rbp-58h]
  int v24; // [rsp+28h] [rbp-50h]
  int v25; // [rsp+2Ch] [rbp-4Ch]
  RBX::Solver::TernaryOperationArgs _a; // [rsp+30h] [rbp-48h] BYREF
  __int64 v27; // [rsp+40h] [rbp-38h]

  if ( !stru_2A36C18.value )
  {
    mData = this->dimensions->mData;
    v21 = mData[n_i.index];
    v9 = mData[n_k.index];
    v18 = mData[n_j.index];
    if ( mData[n_j.index] )
    {
      offsetToEdgeMatrices = this->offsetToEdgeMatrices;
      v11 = this->edgeMatrixPointers.mData;
      v22 = v11[e_jk.index] + offsetToEdgeMatrices;
      v24 = 2 * (offsetToEdgeMatrices + v11[e_ki.index]);
      v20 = 2 * v21;
      v19 = 2 * (LODWORD(this->offsetToLMatrices) + v11[e_ji.index]);
      v12 = 0;
      v27 = v9;
      do
      {
        v25 = v12;
        if ( (_BYTE)v9 )
        {
          v23 = 0;
          v17 = v24;
          do
          {
            if ( (_BYTE)v21 )
            {
              v13 = v19;
              v14 = v17;
              v15 = v21;
              do
              {
                elementaryOperationsRef = this->elementaryOperationsRef;
                _a.i = 2 * (v23 + v22);
                _a.j = v14;
                _a.k = v13;
                RBX::ArrayDynamic<RBX::Solver::TernaryOperationArgs>::push_back(elementaryOperationsRef, &_a);
                v14 += 2;
                v13 += 2;
                --v15;
              }
              while ( v15 );
            }
            v17 += v20;
            v9 = v27;
            ++v23;
          }
          while ( v23 != (_DWORD)v27 );
        }
        v22 += v9;
        v12 = v25 + 1;
        v19 += v20;
      }
      while ( v25 + 1 != v18 );
    }
    this->currentEliminationOperationCount_deprecated += v9 * v21 * v18;
  }
}


// Address: 0x1690230 | Name: _ZNK3RBX6Solver11LDLCompiler17mulDxV_deprecatedEjjjj
// local variable allocation has failed, the output may be wrong!
void __fastcall RBX::Solver::LDLCompiler::mulDxV_deprecated(
        const RBX::Solver::LDLCompiler *this,
        uint32_t _dst,
        uint32_t _D,
        uint32_t _src,
        uint32_t _dim)
{
  const RBX::Solver::LDLCompiler *v5; // r13
  int v6; // r12d
  int v7; // esi
  uint32_t v8; // r14d
  int v9; // r15d
  uint32_t v10; // ebp
  uint32_t v11; // ebx
  RBX::ArrayDynamic<RBX::Solver::TernaryOperationArgs> *elementaryOperationsRef; // rdi
  uint32_t v13; // r14d
  uint32_t v14; // r13d
  int v15; // r15d
  int v16; // ebp
  int v17; // ebx
  RBX::ArrayDynamic<RBX::Solver::TernaryOperationArgs> *v18; // rdi
  int v19; // eax
  uint32_t v21; // [rsp+4h] [rbp-74h]
  uint32_t v22; // [rsp+8h] [rbp-70h]
  int v23; // [rsp+Ch] [rbp-6Ch]
  RBX::Solver::TernaryOperationArgs _a; // [rsp+10h] [rbp-68h] BYREF
  uint32_t v25; // [rsp+20h] [rbp-58h]
  int v26; // [rsp+24h] [rbp-54h]
  __int64 v27; // [rsp+28h] [rbp-50h]
  __int64 v28; // [rsp+30h] [rbp-48h]
  const RBX::Solver::LDLCompiler *v29; // [rsp+38h] [rbp-40h]
  __int64 v30; // [rsp+40h] [rbp-38h]

  v27 = *(_QWORD *)&_dst;
  if ( _dim )
  {
    v5 = this;
    v21 = 2 * _D;
    v30 = -_dim;
    v6 = 0;
    v7 = 2;
    v23 = 1;
    v25 = 2 * _src;
    v22 = 2 * _src;
    v29 = this;
    do
    {
      v26 = v7;
      v28 = *(_QWORD *)&_D;
      if ( v6 )
      {
        v8 = 2 * (v6 + v27);
        v9 = 0;
        v10 = v25;
        v11 = v21;
        do
        {
          elementaryOperationsRef = v5->elementaryOperationsRef;
          _a.i = v8;
          _a.j = v11;
          _a.k = v10;
          RBX::ArrayDynamic<RBX::Solver::TernaryOperationArgs>::push_back(elementaryOperationsRef, &_a);
          ++v9;
          v11 += 2;
          v10 += 2;
        }
        while ( v6 != v9 );
      }
      v13 = 2 * (v6 + v27);
      v14 = v22;
      v15 = v23;
      v16 = v28;
      v17 = v30;
      do
      {
        v18 = v29->elementaryOperationsRef;
        _a.i = v13;
        _a.j = 2 * (v6 + v16);
        _a.k = v14;
        RBX::ArrayDynamic<RBX::Solver::TernaryOperationArgs>::push_back(v18, &_a);
        v16 += v15;
        v19 = v17 + v15 + 1;
        v14 += 2;
        ++v15;
      }
      while ( v19 != 1 );
      *(_QWORD *)&_D = (unsigned int)(v6 + v28 + 1);
      v21 += v26;
      v7 = v26 + 2;
      ++v23;
      v22 += 2;
      ++v6;
      v5 = v29;
    }
    while ( v6 != _dim );
  }
}


// Address: 0x16903a0 | Name: _ZN3RBX6Solver11LDLCompiler14computeLMatrixENS0_19GraphAdjacencyLists4EdgeENS2_4NodeES4_
void __fastcall RBX::Solver::LDLCompiler::computeLMatrix(
        RBX::Solver::LDLCompiler *this,
        RBX::Solver::GraphAdjacencyLists::Edge e_ji,
        RBX::Solver::GraphAdjacencyLists::Node n_i,
        RBX::Solver::GraphAdjacencyLists::Node n_j)
{
  RBX::Solver::LDLCompiler *v4; // rbp
  unsigned __int8 *mData; // rdi
  __int64 v6; // rbx
  __int64 v7; // r8
  int v8; // r12d
  RBX::ArrayDynamic<RBX::Solver::TernaryOperationArgs> *elementaryOperationsRef; // rdi
  size_t offsetToLMatrices; // r13
  size_t offsetToEdgeMatrices; // r14
  __int64 v12; // r15
  size_t mSize; // rbp
  __int64 v14; // r11
  __int64 v15; // r10
  __int64 v16; // rax
  int v17; // r14d
  __int64 v18; // rcx
  int v19; // r13d
  int v20; // esi
  int v21; // r12d
  __int64 v22; // r9
  int v23; // ebx
  int v24; // ebp
  __int64 v25; // rdi
  size_t *p_pivotEliminationDotProductCounter; // rbp
  unsigned int v27; // ecx
  __int64 v28; // rax
  unsigned int v29; // esi
  __int64 v30; // rcx
  int v31; // edx
  int v32; // ecx
  int v33; // esi
  uint32_t v34; // r14d
  __int64 v35; // rbx
  uint32_t v36; // r13d
  int v37; // r15d
  int v38; // r14d
  uint32_t v39; // ebp
  uint32_t v40; // ebx
  RBX::ArrayDynamic<RBX::Solver::TernaryOperationArgs> *v41; // rdi
  RBX::ArrayDynamic<RBX::Solver::TernaryOperationArgs> *v42; // rdi
  int v43; // eax
  int v44; // [rsp+Ch] [rbp-ACh]
  RBX::Solver::LDLCompiler *v45; // [rsp+10h] [rbp-A8h]
  RBX::Solver::LDLCompiler *v46; // [rsp+10h] [rbp-A8h]
  unsigned int v47; // [rsp+18h] [rbp-A0h]
  int v48; // [rsp+18h] [rbp-A0h]
  uint32_t v49; // [rsp+24h] [rbp-94h]
  uint32_t v50; // [rsp+28h] [rbp-90h]
  RBX::Solver::TernaryOperationArgs _a; // [rsp+30h] [rbp-88h] BYREF
  __int64 v52; // [rsp+40h] [rbp-78h]
  uint32_t v53; // [rsp+4Ch] [rbp-6Ch]
  int v54; // [rsp+50h] [rbp-68h]
  int v55; // [rsp+54h] [rbp-64h]
  __int64 v56; // [rsp+58h] [rbp-60h]
  __int64 v57; // [rsp+60h] [rbp-58h]
  __int64 v58; // [rsp+68h] [rbp-50h]
  __int64 v59; // [rsp+70h] [rbp-48h]
  __int64 v60; // [rsp+78h] [rbp-40h]
  __int64 v61; // [rsp+80h] [rbp-38h]

  v4 = this;
  mData = this->dimensions->mData;
  v6 = mData[n_j.index];
  v7 = mData[n_i.index];
  v56 = v6;
  v57 = v7;
  if ( stru_2A36C18.value )
  {
    v8 = LODWORD(v4->offsetToDMatrices) + v4->dMatrixPointers.mData[n_i.index];
    elementaryOperationsRef = v4->elementaryOperationsRef;
    offsetToLMatrices = v4->offsetToLMatrices;
    v47 = v4->edgeMatrixPointers.mData[e_ji.index];
    v45 = v4;
    offsetToEdgeMatrices = v4->offsetToEdgeMatrices;
    v12 = v6 * v7;
    mSize = elementaryOperationsRef->mSize;
    RBX::ArrayDynamic<RBX::Solver::TernaryOperationArgs>::resize(elementaryOperationsRef, v6 * v7 + mSize);
    v14 = v57;
    v15 = v56;
    if ( (_BYTE)v56 )
    {
      v16 = (__int64)&v45->elementaryOperationsRef->mData[mSize];
      v17 = v47 + offsetToEdgeMatrices;
      v18 = 6 * v57;
      v19 = 2 * (v47 + offsetToLMatrices);
      v20 = 2 * v57;
      v21 = 2 * v8;
      v22 = 0;
      do
      {
        if ( (_BYTE)v14 )
        {
          v23 = v21;
          v24 = v19;
          v25 = 0;
          do
          {
            *(_DWORD *)(v16 + 2 * v25) = v24;
            *(_DWORD *)(v16 + 2 * v25 + 4) = 2 * v17;
            *(_DWORD *)(v16 + 2 * v25 + 8) = v23;
            v25 += 6;
            v24 += 2;
            v23 += v20;
          }
          while ( v18 != v25 );
        }
        v17 += v14;
        ++v22;
        v16 += 12 * v14;
        v19 += v20;
      }
      while ( v22 != v15 );
    }
    p_pivotEliminationDotProductCounter = &v45->pivotEliminationDotProductCounter;
  }
  else
  {
    if ( (_BYTE)v6 )
    {
      v27 = v4->edgeMatrixPointers.mData[e_ji.index];
      v28 = LODWORD(v4->offsetToNodeMatrices) + v4->nodeMatrixPointers.mData[n_i.index];
      v29 = v27 + LODWORD(v4->offsetToEdgeMatrices);
      v52 = LODWORD(v4->offsetToLMatrices) + v27;
      v44 = 2 * v29;
      v54 = 2 * v7;
      v59 = v28;
      v53 = 2 * v28;
      v61 = (unsigned int)-(int)v7;
      v30 = 0;
      v46 = v4;
      do
      {
        v60 = v30;
        if ( (_BYTE)v7 )
        {
          v31 = 0;
          v32 = 2;
          v33 = 1;
          v34 = v44;
          v49 = v53;
          v35 = (unsigned int)v59;
          do
          {
            v48 = v31;
            v55 = v32;
            v36 = 2 * (v31 + v52);
            v37 = v33;
            v50 = v34;
            v58 = v35;
            if ( v31 )
            {
              v38 = 0;
              v39 = v49;
              v40 = v44;
              do
              {
                v41 = v46->elementaryOperationsRef;
                _a.i = v36;
                _a.j = v39;
                _a.k = v40;
                RBX::ArrayDynamic<RBX::Solver::TernaryOperationArgs>::push_back(v41, &_a);
                ++v38;
                v40 += 2;
                v39 += 2;
              }
              while ( v48 != v38 );
              v37 = v33;
              v34 = v50;
              LODWORD(v35) = v58;
              v4 = v46;
            }
            do
            {
              v42 = v4->elementaryOperationsRef;
              _a.i = v36;
              _a.j = 2 * (v35 + v48);
              _a.k = v34;
              RBX::ArrayDynamic<RBX::Solver::TernaryOperationArgs>::push_back(v42, &_a);
              LODWORD(v35) = v37 + v35;
              v34 += 2;
              v43 = v61 + v37++ + 1;
            }
            while ( v43 != 1 );
            v35 = (unsigned int)(v48 + v58 + 1);
            v49 += v55;
            v32 = v55 + 2;
            v34 = v50 + 2;
            ++v33;
            v31 = v48 + 1;
            v7 = v57;
          }
          while ( v48 + 1 != (_DWORD)v57 );
        }
        v52 = (unsigned int)(v7 + v52);
        v30 = v60 + 1;
        v44 += v54;
        v6 = v56;
      }
      while ( v60 + 1 != v56 );
    }
    v12 = v7 * v6 * v7;
    p_pivotEliminationDotProductCounter = &v4->currentEliminationOperationCount_deprecated;
  }
  *p_pivotEliminationDotProductCounter += v12;
}


// Address: 0x1690700 | Name: _ZN3RBX6Solver11LDLCompiler16reduceNodeMatrixENS0_19GraphAdjacencyLists4NodeENS2_4EdgeES3_
void __fastcall RBX::Solver::LDLCompiler::reduceNodeMatrix(
        RBX::Solver::LDLCompiler *this,
        RBX::Solver::GraphAdjacencyLists::Node n_j,
        RBX::Solver::GraphAdjacencyLists::Edge e_ji,
        RBX::Solver::GraphAdjacencyLists::Node n_i)
{
  RBX::Solver::LDLCompiler *v4; // r14
  unsigned __int8 *mData; // rax
  __int64 v6; // rbp
  unsigned int v7; // r15d
  unsigned int v8; // r13d
  unsigned int v9; // r15d
  unsigned int v10; // ecx
  RBX::ArrayDynamic<RBX::Solver::TernaryOperationArgs> *elementaryOperationsRef; // rdi
  size_t mSize; // rbx
  unsigned int v13; // r12d
  __int64 v14; // rax
  int v15; // esi
  int v16; // r15d
  int v17; // r10d
  __int64 v18; // r9
  __int64 v19; // rbx
  __int64 v20; // r11
  int v21; // edi
  int v22; // r12d
  __int64 v23; // rcx
  size_t *p_pivotEliminationDotProductCounter; // r14
  unsigned __int64 v25; // rcx
  int v26; // r13d
  int v27; // r15d
  int v28; // eax
  uint32_t v29; // r15d
  uint32_t v30; // r14d
  int v31; // r12d
  RBX::ArrayDynamic<RBX::Solver::TernaryOperationArgs> *v32; // rdi
  unsigned int v33; // edx
  int v34; // [rsp+Ch] [rbp-8Ch]
  __int64 v35; // [rsp+10h] [rbp-88h]
  uint32_t v36; // [rsp+18h] [rbp-80h]
  int v37; // [rsp+24h] [rbp-74h]
  unsigned int v38; // [rsp+28h] [rbp-70h]
  int v39; // [rsp+34h] [rbp-64h]
  unsigned int v40; // [rsp+38h] [rbp-60h]
  int v41; // [rsp+3Ch] [rbp-5Ch]
  RBX::Solver::TernaryOperationArgs _a; // [rsp+50h] [rbp-48h] BYREF
  __int64 v44; // [rsp+60h] [rbp-38h]

  v4 = this;
  mData = this->dimensions->mData;
  v6 = mData[n_j.index];
  v35 = mData[n_i.index];
  v7 = this->edgeMatrixPointers.mData[e_ji.index];
  v8 = v7 + LODWORD(this->offsetToEdgeMatrices);
  v9 = LODWORD(this->offsetToLMatrices) + v7;
  v10 = LODWORD(this->offsetToNodeMatrices) + this->nodeMatrixPointers.mData[n_j.index];
  if ( stru_2A36C18.value )
  {
    elementaryOperationsRef = this->elementaryOperationsRef;
    mSize = elementaryOperationsRef->mSize;
    v13 = v10;
    RBX::ArrayDynamic<RBX::Solver::TernaryOperationArgs>::resize(
      elementaryOperationsRef,
      mSize + ((unsigned __int64)(v6 * (v6 + 1)) >> 1));
    if ( (_BYTE)v6 )
    {
      v14 = (__int64)&v4->elementaryOperationsRef->mData[mSize];
      v15 = 2 * v13;
      v16 = 2 * v9;
      v17 = 2;
      v18 = 0;
      v19 = 6;
      v20 = 12;
      do
      {
        ++v18;
        v21 = v16;
        v22 = v15;
        v23 = 0;
        do
        {
          *(_DWORD *)(v14 + 2 * v23) = v15;
          *(_DWORD *)(v14 + 2 * v23 + 4) = 2 * v8;
          *(_DWORD *)(v14 + 2 * v23 + 8) = v21;
          v23 += 6;
          v15 += 2;
          v21 += 2 * v35;
        }
        while ( v19 != v23 );
        v8 += v35;
        v19 += 6;
        v14 += v20;
        v20 += 12;
        v15 = v17 + v22;
        v17 += 2;
      }
      while ( v18 != (unsigned int)v6 );
    }
    p_pivotEliminationDotProductCounter = &v4->pivotEliminationDotProductCounter;
    v25 = (unsigned __int64)(v6 * (v6 + 1)) >> 1;
  }
  else
  {
    if ( (_BYTE)v6 )
    {
      v44 = mData[n_j.index];
      v26 = 2 * v8;
      v37 = 2 * v35;
      v27 = 2 * v9;
      v34 = 1;
      v39 = v27;
      do
      {
        v28 = 0;
        v36 = v27;
        v40 = v10;
        v38 = v10;
        do
        {
          v41 = v28;
          if ( (_BYTE)v35 )
          {
            v29 = v36;
            v30 = v26;
            v31 = v35;
            do
            {
              v32 = this->elementaryOperationsRef;
              _a.i = 2 * v38;
              _a.j = v30;
              _a.k = v29;
              RBX::ArrayDynamic<RBX::Solver::TernaryOperationArgs>::push_back(v32, &_a);
              v30 += 2;
              v29 += 2;
              --v31;
            }
            while ( v31 );
          }
          ++v38;
          v28 = v41 + 1;
          v36 += v37;
        }
        while ( v41 + 1 != v34 );
        v10 = v34 + v40;
        v26 += v37;
        v33 = v6 + 1;
        ++v34;
        v27 = v39;
      }
      while ( v34 != (_DWORD)v6 + 1 );
      v4 = this;
      v6 = v44;
    }
    else
    {
      v33 = 1;
    }
    v25 = (v6 * v35 * (unsigned __int64)v33) >> 1;
    p_pivotEliminationDotProductCounter = &v4->currentEliminationOperationCount_deprecated;
  }
  *p_pivotEliminationDotProductCounter += v25;
}


// Address: 0x1690990 | Name: _ZN3RBX6Solver11LDLCompiler27setPivotAndInvertNodeMatrixENS0_19GraphAdjacencyLists4NodeE
void __fastcall RBX::Solver::LDLCompiler::setPivotAndInvertNodeMatrix(
        RBX::Solver::LDLCompiler *this,
        RBX::Solver::GraphAdjacencyLists::Node n_j)
{
  RBX::ArrayDynamic<RBX::Solver::LDLProgram::PivotEliminationDescription> *pivotEliminationsRef; // rbp
  size_t pivotEliminationDotProductCounter; // r13
  __int64 v4; // r15
  size_t mCapacity; // rax
  __int64 v6; // rdx
  unsigned __int64 v7; // rbx
  RBX::Solver::LDLProgram::PivotEliminationDescription *Aligned; // rax
  RBX::Solver::LDLProgram::PivotEliminationDescription *v9; // r14
  uint32_t currentEliminationOperationCount_deprecated; // r15d
  unsigned __int8 v11; // bl
  unsigned int v12; // r13d
  RBX::ArrayDynamic<RBX::Solver::LDLProgram::BlockRowElimination_Deprecated> *rowEliminationsRef_deprecated; // rbp
  size_t v14; // rax
  __int64 v15; // rdx
  unsigned __int64 v16; // r14
  RBX::Solver::LDLProgram::BlockRowElimination_Deprecated *v17; // rax
  RBX::Solver::LDLProgram::BlockRowElimination_Deprecated *mData; // rax
  __int64 mSize; // rcx
  __int16 v20; // [rsp+Dh] [rbp-3Bh]
  uint8_t v21; // [rsp+Fh] [rbp-39h]
  RBX::Solver::LDLProgram::BlockRowElimination_Deprecated *v22; // [rsp+10h] [rbp-38h]

  if ( stru_2A36C18.value )
  {
    pivotEliminationsRef = this->pivotEliminationsRef;
    pivotEliminationDotProductCounter = this->pivotEliminationDotProductCounter;
    v4 = this->dimensions->mData[n_j.index];
    mCapacity = pivotEliminationsRef->mCapacity;
    if ( mCapacity == pivotEliminationsRef->mSize )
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
          Aligned = (RBX::Solver::LDLProgram::PivotEliminationDescription *)RBX::Memory::allocateAligned(
                                                                              8 * v7,
                                                                              pivotEliminationsRef->mAlignment);
          v9 = Aligned;
          if ( Aligned )
          {
            memcpy(Aligned, pivotEliminationsRef->mData, 8 * pivotEliminationsRef->mSize);
            if ( pivotEliminationsRef->mCapacity )
              RBX::Memory::deallocateAligned(pivotEliminationsRef->mData);
            pivotEliminationsRef->mData = v9;
            pivotEliminationsRef->mCapacity = v7;
          }
        }
      }
    }
    pivotEliminationsRef->mData[pivotEliminationsRef->mSize++] = (RBX::Solver::LDLProgram::PivotEliminationDescription)(v4 | (pivotEliminationDotProductCounter << 32));
    this->pivotEliminationDotProductCounter = 0;
  }
  else
  {
    currentEliminationOperationCount_deprecated = this->currentEliminationOperationCount_deprecated;
    v11 = this->dimensions->mData[n_j.index];
    v12 = this->nodeMatrixPointers.mData[n_j.index];
    rowEliminationsRef_deprecated = this->rowEliminationsRef_deprecated;
    v14 = rowEliminationsRef_deprecated->mCapacity;
    if ( v14 == rowEliminationsRef_deprecated->mSize )
    {
      v15 = 2;
      if ( v14 )
        v15 = 2 * v14;
      do
      {
        v16 = v15;
        v15 *= 2;
      }
      while ( v16 < v14 + 1 );
      if ( v14 < v16 )
      {
        if ( 12 * v16 )
        {
          v17 = (RBX::Solver::LDLProgram::BlockRowElimination_Deprecated *)RBX::Memory::allocateAligned(
                                                                             12 * v16,
                                                                             rowEliminationsRef_deprecated->mAlignment);
          if ( v17 )
          {
            v22 = v17;
            memcpy(v17, rowEliminationsRef_deprecated->mData, 12 * rowEliminationsRef_deprecated->mSize);
            if ( rowEliminationsRef_deprecated->mCapacity )
              RBX::Memory::deallocateAligned(rowEliminationsRef_deprecated->mData);
            rowEliminationsRef_deprecated->mData = v22;
            rowEliminationsRef_deprecated->mCapacity = v16;
          }
        }
      }
    }
    mData = rowEliminationsRef_deprecated->mData;
    mSize = rowEliminationsRef_deprecated->mSize;
    mData[mSize].nodeMatrixDimension = v11;
    *(&mData[mSize].nodeMatrixDimension + 3) = v21;
    *(_WORD *)(&mData[mSize].nodeMatrixDimension + 1) = v20;
    mData[mSize].nodeMatrixPointer = v12;
    mData[mSize].elementaryOperationCount = currentEliminationOperationCount_deprecated;
    ++rowEliminationsRef_deprecated->mSize;
    this->currentEliminationOperationCount_deprecated = 0;
  }
}


// Address: 0x1690e70 | Name: _GLOBAL__sub_I_LDLCompiler.cpp
void __cdecl GLOBAL__sub_I_LDLCompiler_cpp()
{
  qword_2A36BE8 = (__int64)boost::system::generic_category();
  qword_2A36BF0 = (__int64)boost::system::generic_category();
  qword_2A36BF8 = (__int64)boost::system::system_category();
}


