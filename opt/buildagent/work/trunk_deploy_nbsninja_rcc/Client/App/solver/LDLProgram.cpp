// Address: 0x1686d70 | Name: _ZN3RBX6Solver10LDLProgramC2ERKNS0_27GraphElimination_DeprecatedERKNS_9ArrayBaseIhEERKNS5_IjEERKNS5_INS0_15BodyPairIndicesEEEjb
void __fastcall RBX::Solver::LDLProgram::LDLProgram(
        RBX::Solver::LDLProgram_2 *this,
        const RBX::Solver::GraphElimination_Deprecated *_elimination,
        const RBX::ArrayBase<unsigned char> *_dimensions,
        const RBX::ArrayBase<unsigned int> *_offsets,
        const RBX::ArrayBase<RBX::Solver::BodyPairIndices> *_pairs,
        uint32_t _totalDim,
        bool _placeHolderBecauseFailedToAllocate)
{
  uint64_t v7; // rax
  size_t mSize; // rax
  RBX::Solver::GraphElimination_Deprecated::Pivot *mData; // r13
  size_t v10; // r14
  __int64 v11; // r12
  __int64 eliminatedEdgeCount; // r15
  __int64 v13; // rcx
  unsigned __int8 *v14; // rcx
  size_t v15; // rdx
  size_t v16; // rax
  size_t v17; // rsi
  RBX::Solver::LDLProgram_2 *v18; // r10
  __int64 v19; // rdi
  void **p_mData; // r12
  __int64 v21; // r14
  bool v22; // zf
  size_t v23; // r14
  const RBX::Solver::GraphElimination_Deprecated *v24; // rdx
  RBX::Solver::VecVPD_0 *Aligned; // rax
  RBX::Solver::VecVPD_0 *v26; // rbp
  RBX::Solver::VecVPD_0 *v27; // rsi
  size_t v28; // rdx
  size_t v29; // rax
  size_t mCapacity; // rcx
  size_t v31; // rbp
  RBX::Solver::LDLProgram::DMatrixDescription_Deprecated *v32; // rax
  RBX::Solver::LDLProgram::DMatrixDescription_Deprecated *v33; // r15
  size_t v34; // rbp
  RBX::Solver::LDLProgram::LMatrixDescription_Deprecated *v35; // r15
  size_t v36; // rbp
  RBX::Solver::LDLProgram::BlockRowElimination_Deprecated *v37; // r15
  const RBX::ArrayBase<unsigned char> *v38; // r15
  RBX::ArrayDynamic<RBX::Solver::TernaryOperationArgs> *p_elementaryOperations; // r12
  RBX::Solver::GraphElimination_Deprecated::Pivot *v40; // rdi
  unsigned __int8 *v41; // rsi
  size_t v42; // r13
  __int64 v43; // rax
  __int64 v44; // r12
  RBX::Solver::GraphElimination_Deprecated::EdgeElimination *v45; // rcx
  int *p_index; // r11
  __int64 v47; // r10
  __int64 v48; // r9
  size_t v49; // rax
  __int64 edgeReductionCount; // r8
  __int64 v51; // rdi
  size_t *p_mCapacity; // rbp
  RBX::Solver::TernaryOperationArgs *v53; // rbx
  RBX::Solver::TernaryOperationArgs *v54; // rsi
  size_t v55; // rax
  size_t v56; // rcx
  size_t v57; // rax
  size_t v58; // rax
  __int64 v59; // rcx
  bool v60; // cf
  size_t v61; // rax
  size_t v62; // r14
  void *v63; // rbp
  size_t v64; // rax
  size_t v65; // rcx
  __int64 v66; // rdx
  size_t v67; // rdx
  __int64 v68; // rdi
  __int64 v69; // rcx
  __int64 v70; // rax
  size_t v71; // rax
  __int64 v72; // rdi
  __int64 v73; // rax
  size_t v74; // r11
  RBX::Solver::LDLProgram_2 *v75; // r10
  int v76; // r13d
  size_t v77; // rax
  RBX::Solver::GraphElimination_Deprecated::Pivot *v78; // r12
  __int64 v79; // rbx
  const RBX::Solver::GraphElimination_Deprecated *v80; // rcx
  RBX::Solver::GraphAdjacencyLists::Edge *p_e_ji; // rbx
  __int64 v82; // r14
  unsigned __int64 v83; // r13
  uint32_t v84; // eax
  size_t v85; // rax
  RBX::Solver::GraphAdjacencyLists::Node *v86; // rbx
  __int64 v87; // r14
  RBX::Solver::GraphElimination_Deprecated::EdgeElimination *v88; // r14
  RBX::Solver::GraphAdjacencyLists::Edge *p_e_ki; // r12
  __int64 v90; // r15
  unsigned __int64 v91; // r13
  __int64 index; // r8
  __int64 v93; // rcx
  RBX::Solver::GraphAdjacencyLists::Edge v94; // esi
  RBX::Solver::GraphAdjacencyLists::Edge v95; // edx
  RBX::Solver::GraphAdjacencyLists::Node v96; // r9d
  unsigned int v97; // eax
  size_t v98; // rax
  size_t v99; // rdx
  __int64 v100; // rdi
  unsigned __int8 *v101; // rcx
  __int64 v102; // rdx
  size_t v105; // [rsp+10h] [rbp-158h]
  size_t v106; // [rsp+10h] [rbp-158h]
  RBX::ArrayDynamic<RBX::Solver::TernaryOperationArgs> *_elementaryOperations; // [rsp+18h] [rbp-150h]
  int v108; // [rsp+20h] [rbp-148h]
  __int64 v109; // [rsp+20h] [rbp-148h]
  __int64 v111; // [rsp+30h] [rbp-138h]
  RBX::Solver::GraphElimination_Deprecated::Pivot *v112; // [rsp+30h] [rbp-138h]
  __int64 v113; // [rsp+30h] [rbp-138h]
  RBX::Solver::GraphElimination_Deprecated::Pivot *v114; // [rsp+38h] [rbp-130h]
  __int64 v115; // [rsp+38h] [rbp-130h]
  RBX::Solver::GraphElimination_Deprecated::EdgeElimination *v116; // [rsp+38h] [rbp-130h]
  RBX::ArrayDynamic<RBX::Solver::LDLProgram::BlockRowElimination_Deprecated>_0 *_rowEliminations; // [rsp+48h] [rbp-120h]
  RBX::ArrayDynamic<RBX::Solver::LDLProgram::DMatrixDescription_Deprecated>_0 *_dMatrixDescriptions; // [rsp+50h] [rbp-118h]
  __int64 v119; // [rsp+58h] [rbp-110h]
  __int64 v120; // [rsp+58h] [rbp-110h]
  RBX::Solver::LDLCompiler_Deprecated v123; // [rsp+78h] [rbp-F0h] BYREF

  this->lMatrixDescriptions_deprecated.RBX::ArrayBase<RBX::Solver::LDLProgram::LMatrixDescription_Deprecated> = 0;
  this->lMatrixDescriptions_deprecated.mCapacity = 0;
  this->lMatrixDescriptions_deprecated.mNoInit = 1;
  this->lMatrixDescriptions_deprecated.mAlignment = 16;
  this->lMatrixDescriptions_deprecated.mSize = 0;
  this->dMatrixDescriptions_deprecated.RBX::ArrayBase<RBX::Solver::LDLProgram::DMatrixDescription_Deprecated> = 0;
  this->dMatrixDescriptions_deprecated.mCapacity = 0;
  this->dMatrixDescriptions_deprecated.mNoInit = 1;
  this->dMatrixDescriptions_deprecated.mAlignment = 16;
  this->dMatrixDescriptions_deprecated.mSize = 0;
  *(_OWORD *)((char *)&this->edgeMatrixDescriptions.mSize + 1) = 0;
  this->edgeMatrixDescriptions.RBX::ArrayBase<RBX::Solver::LDLProgram::EdgeMatrixDescription> = 0;
  this->edgeMatrixDescriptions.mAlignment = 16;
  *(_OWORD *)((char *)&this->nodeMatrixDescriptions.mSize + 1) = 0;
  this->nodeMatrixDescriptions.RBX::ArrayBase<RBX::Solver::LDLProgram::NodeMatrixDescription> = 0;
  this->nodeMatrixDescriptions.mAlignment = 16;
  this->workspaceMemory.RBX::ArrayBase<RBX::Solver::VecVPD>_0 = 0;
  this->workspaceMemory.mCapacity = 0;
  this->workspaceMemory.mNoInit = 1;
  this->workspaceMemory.mAlignment = 16;
  this->workspaceMemory.mSize = 0;
  this->rowEliminations_deprecated.RBX::ArrayBase<RBX::Solver::LDLProgram::BlockRowElimination_Deprecated> = 0;
  this->rowEliminations_deprecated.mCapacity = 0;
  this->rowEliminations_deprecated.mNoInit = 1;
  this->rowEliminations_deprecated.mAlignment = 16;
  this->rowEliminations_deprecated.mSize = 0;
  *(_OWORD *)((char *)&this->pivotEliminations.mSize + 1) = 0;
  this->pivotEliminations.RBX::ArrayBase<RBX::Solver::LDLProgram::PivotEliminationDescription> = 0;
  this->pivotEliminations.mAlignment = 16;
  this->elementaryOperations.RBX::ArrayBase<RBX::Solver::TernaryOperationArgs> = 0;
  this->elementaryOperations.mCapacity = 0;
  this->elementaryOperations.mNoInit = 1;
  this->elementaryOperations.mAlignment = 16;
  this->elementaryOperations.mSize = 0;
  *(_OWORD *)&this->totalLMatrixSize = 0;
  this->totalDMatrixPackedSize = 0;
  this->totalExtendedDimension = _totalDim;
  this->decompositionFlops = 0;
  this->failed = 0;
  if ( _placeHolderBecauseFailedToAllocate )
  {
    this->failed = 1;
    return;
  }
  v7 = qword_2A36BD0++;
  this->uid = v7;
  mSize = _elimination->pivots.mSize;
  if ( mSize )
  {
    mData = _elimination->pivots.mData;
    v10 = 0;
    v11 = 0;
    do
    {
      eliminatedEdgeCount = mData->eliminatedEdgeCount;
      if ( mData->eliminatedEdgeCount )
      {
        v13 = 0;
        do
          v10 += _dimensions->mData[mData->i.index]
               * (unsigned __int64)_dimensions->mData[_elimination->edgeEliminations.mData[v11 + v13++].j.index];
        while ( eliminatedEdgeCount != v13 );
      }
      v11 += eliminatedEdgeCount;
      ++mData;
    }
    while ( mData != &_elimination->pivots.mData[mSize] );
  }
  else
  {
    v10 = 0;
  }
  this->totalLMatrixSize = v10;
  *(_OWORD *)&this->totalDMatrixUnpackedSize = 0;
  if ( _dimensions->mSize )
  {
    v14 = _dimensions->mData;
    v15 = 0;
    v16 = 0;
    v17 = 0;
    v18 = this;
    do
    {
      v19 = v14[v17];
      v16 += (unsigned __int64)(v19 * (v19 + 1)) >> 1;
      this->totalDMatrixPackedSize = v16;
      v15 += v19 * v19;
      this->totalDMatrixUnpackedSize = v15;
      ++v17;
    }
    while ( v17 < _dimensions->mSize );
  }
  else
  {
    v16 = 0;
    v18 = this;
  }
  p_mData = (void **)&v18->workspaceMemory.mData;
  v21 = 2 * v10;
  v22 = v16 + v21 == 0;
  v23 = v16 + v21;
  v24 = _elimination;
  if ( v22 )
  {
    v29 = 0;
    goto LABEL_28;
  }
  if ( 16 * v23 )
  {
    Aligned = (RBX::Solver::VecVPD_0 *)RBX::Memory::allocateAligned(16 * v23, 0x10u);
    v26 = Aligned;
    v18 = this;
    if ( Aligned )
    {
      v27 = this->workspaceMemory.mData;
      v28 = this->workspaceMemory.mSize;
      if ( this->workspaceMemory.mNoInit )
      {
        memcpy(Aligned, v27, 16 * v28);
        v18 = this;
      }
      else if ( v28 )
      {
        v58 = this->workspaceMemory.mSize & 3;
        if ( v28 - 1 >= 3 )
        {
          v67 = v28 - v58;
          v59 = 0;
          v68 = 3;
          do
          {
            v26[v68 - 3] = v27[v68 - 3];
            v26[v68 - 2] = v27[v68 - 2];
            v26[v68 - 1] = v27[v68 - 1];
            v26[v68] = v27[v68];
            v59 += 4;
            v68 += 4;
          }
          while ( v67 != v59 );
          if ( !v58 )
            goto LABEL_21;
        }
        else
        {
          v59 = 0;
          if ( (v28 & 3) == 0 )
            goto LABEL_21;
        }
        v69 = v59;
        v70 = -(__int64)v58;
        do
        {
          v26[v69] = v27[v69];
          ++v69;
          ++v70;
        }
        while ( v70 );
      }
LABEL_21:
      if ( v18->workspaceMemory.mCapacity )
      {
        RBX::Memory::deallocateAligned(*p_mData);
        v18 = this;
      }
      v18->workspaceMemory.mData = v26;
      v18->workspaceMemory.mCapacity = v23;
      v29 = v23;
      v24 = _elimination;
      goto LABEL_28;
    }
    mCapacity = this->workspaceMemory.mCapacity;
    v24 = _elimination;
  }
  else
  {
    mCapacity = 0;
  }
  v29 = v23;
  if ( mCapacity >= v23 )
LABEL_28:
    v18->workspaceMemory.mSize = v29;
  _dMatrixDescriptions = &v18->dMatrixDescriptions_deprecated;
  v31 = v24->pivots.mSize;
  if ( v18->dMatrixDescriptions_deprecated.mCapacity < v31 )
  {
    if ( 8 * v31 )
    {
      v32 = (RBX::Solver::LDLProgram::DMatrixDescription_Deprecated *)RBX::Memory::allocateAligned(
                                                                        8 * v31,
                                                                        v18->dMatrixDescriptions_deprecated.mAlignment);
      v33 = v32;
      v18 = this;
      v24 = _elimination;
      if ( v32 )
      {
        memcpy(v32, this->dMatrixDescriptions_deprecated.mData, 8 * this->dMatrixDescriptions_deprecated.mSize);
        v18 = this;
        if ( this->dMatrixDescriptions_deprecated.mCapacity )
        {
          RBX::Memory::deallocateAligned(_dMatrixDescriptions->mData);
          v18 = this;
        }
        v18->dMatrixDescriptions_deprecated.mData = v33;
        v18->dMatrixDescriptions_deprecated.mCapacity = v31;
        v24 = _elimination;
      }
    }
  }
  v34 = v24->edgeEliminations.mSize;
  if ( v18->lMatrixDescriptions_deprecated.mCapacity < v34 )
  {
    if ( 12 * v34 )
    {
      v35 = (RBX::Solver::LDLProgram::LMatrixDescription_Deprecated *)RBX::Memory::allocateAligned(
                                                                        12 * v34,
                                                                        v18->lMatrixDescriptions_deprecated.mAlignment);
      v18 = this;
      v24 = _elimination;
      if ( v35 )
      {
        memcpy(v35, this->lMatrixDescriptions_deprecated.mData, 12 * this->lMatrixDescriptions_deprecated.mSize);
        v18 = this;
        if ( this->lMatrixDescriptions_deprecated.mCapacity )
        {
          RBX::Memory::deallocateAligned(this->lMatrixDescriptions_deprecated.mData);
          v18 = this;
        }
        v18->lMatrixDescriptions_deprecated.mData = v35;
        v18->lMatrixDescriptions_deprecated.mCapacity = v34;
        v24 = _elimination;
      }
    }
  }
  _rowEliminations = &v18->rowEliminations_deprecated;
  v36 = v24->pivots.mSize;
  if ( v18->rowEliminations_deprecated.mCapacity < v36 )
  {
    if ( 12 * v36 )
    {
      v37 = (RBX::Solver::LDLProgram::BlockRowElimination_Deprecated *)RBX::Memory::allocateAligned(
                                                                         12 * v36,
                                                                         v18->rowEliminations_deprecated.mAlignment);
      v18 = this;
      v24 = _elimination;
      if ( v37 )
      {
        memcpy(v37, this->rowEliminations_deprecated.mData, 12 * this->rowEliminations_deprecated.mSize);
        v18 = this;
        if ( this->rowEliminations_deprecated.mCapacity )
        {
          RBX::Memory::deallocateAligned(_rowEliminations->mData);
          v18 = this;
        }
        v18->rowEliminations_deprecated.mData = v37;
        v18->rowEliminations_deprecated.mCapacity = v36;
        v24 = _elimination;
      }
    }
    v36 = v24->pivots.mSize;
  }
  v38 = _dimensions;
  p_elementaryOperations = &v18->elementaryOperations;
  if ( !v36 )
  {
    v42 = 0;
    if ( v18->workspaceMemory.mCapacity < v23 )
      goto LABEL_74;
    goto LABEL_71;
  }
  _elementaryOperations = &v18->elementaryOperations;
  v40 = v24->pivots.mData;
  v41 = _dimensions->mData;
  v42 = 0;
  v43 = 0;
  v44 = 0;
  do
  {
    v114 = v40;
    v111 = v43;
    v119 = v40->eliminatedEdgeCount;
    if ( v40->eliminatedEdgeCount )
    {
      v45 = &v24->edgeEliminations.mData[v43];
      p_index = &v45[v40->eliminatedEdgeCount].j.index;
      v47 = v41[v40->i.index];
      do
      {
        v49 = v42 + v47 * v47 * v41[v45->j.index];
        edgeReductionCount = v45->edgeReductionCount;
        if ( v45->edgeReductionCount )
        {
          v51 = 0;
          do
            v49 += v47 * v41[v45->j.index] * v41[_elimination->edgeReductions.mData[v44 + v51++].k.index];
          while ( edgeReductionCount != v51 );
        }
        v48 = v41[v45->j.index];
        v42 = v49 + v47 * ((unsigned __int64)(v48 * (v48 + 1)) >> 1);
        v44 += edgeReductionCount;
        ++v45;
      }
      while ( v45 != (RBX::Solver::GraphElimination_Deprecated::EdgeElimination *)p_index );
    }
    v43 = v119 + v111;
    v40 = v114 + 1;
  }
  while ( &v114[1] != &v24->pivots.mData[v36] );
  v18 = this;
  p_mCapacity = &this->elementaryOperations.mCapacity;
  if ( this->elementaryOperations.mCapacity < v42 )
  {
    v38 = _dimensions;
    p_elementaryOperations = _elementaryOperations;
    if ( !(12 * v42) )
      goto LABEL_66;
    v53 = (RBX::Solver::TernaryOperationArgs *)RBX::Memory::allocateAligned(
                                                 12 * v42,
                                                 this->elementaryOperations.mAlignment);
    if ( !v53 )
    {
LABEL_65:
      v18 = this;
LABEL_66:
      v24 = _elimination;
      if ( v18->workspaceMemory.mCapacity < v23 )
        goto LABEL_74;
      goto LABEL_71;
    }
    v54 = this->elementaryOperations.mData;
    v55 = this->elementaryOperations.mSize;
    if ( this->elementaryOperations.mNoInit )
    {
      memcpy(v53, v54, 12 * v55);
    }
    else if ( v55 )
    {
      v65 = this->elementaryOperations.mSize & 1;
      if ( v55 == 1 )
      {
        v66 = 0;
      }
      else
      {
        v71 = v55 - v65;
        v66 = 0;
        v72 = 20;
        do
        {
          *(_DWORD *)((char *)&v53[-1] + v72 - 8) = *(_DWORD *)((char *)&v54[-1] + v72 - 8);
          *(_DWORD *)((char *)&v53[-1] + v72 - 4) = *(_DWORD *)((char *)&v54[-1] + v72 - 4);
          *(uint32_t *)((char *)&v53[-1].i + v72) = *(uint32_t *)((char *)&v54[-1].i + v72);
          *(_DWORD *)((char *)v53 + v72 - 8) = *(_DWORD *)((char *)v54 + v72 - 8);
          *(_DWORD *)((char *)v53 + v72 - 4) = *(_DWORD *)((char *)v54 + v72 - 4);
          *(uint32_t *)((char *)&v53->i + v72) = *(uint32_t *)((char *)&v54->i + v72);
          v66 += 2;
          v72 += 24;
        }
        while ( v71 != v66 );
      }
      if ( v65 )
      {
        v73 = v66;
        v53[v73].i = v54[v73].i;
        v53[v73].j = v54[v73].j;
        v53[v73].k = v54[v66].k;
        if ( !*p_mCapacity )
          goto LABEL_64;
        goto LABEL_63;
      }
    }
    if ( !*p_mCapacity )
    {
LABEL_64:
      _elementaryOperations->mData = v53;
      *p_mCapacity = v42;
      goto LABEL_65;
    }
LABEL_63:
    RBX::Memory::deallocateAligned(_elementaryOperations->mData);
    goto LABEL_64;
  }
  v24 = _elimination;
  v38 = _dimensions;
  p_elementaryOperations = _elementaryOperations;
  if ( this->workspaceMemory.mCapacity < v23 )
  {
LABEL_74:
    v18->failed = 1;
    return;
  }
LABEL_71:
  v56 = v24->pivots.mSize;
  if ( v18->dMatrixDescriptions_deprecated.mCapacity < v56 )
    goto LABEL_74;
  v57 = v24->edgeEliminations.mSize;
  if ( v18->lMatrixDescriptions_deprecated.mCapacity < v57 || v18->rowEliminations_deprecated.mCapacity < v56 )
    goto LABEL_74;
  v60 = v18->elementaryOperations.mCapacity < v42;
  v18->failed = v60;
  if ( !v60 )
  {
    RBX::Solver::LDLCompiler_Deprecated::LDLCompiler_Deprecated(
      &v123,
      _dMatrixDescriptions,
      &v18->lMatrixDescriptions_deprecated,
      _rowEliminations,
      p_elementaryOperations,
      v38,
      _offsets,
      _pairs,
      v57,
      v18->totalLMatrixSize,
      v18->totalDMatrixPackedSize);
    v61 = _elimination->pivots.mSize;
    if ( v61 )
    {
      v62 = 4 * v61;
      if ( 4 * v61 )
      {
        v105 = _elimination->pivots.mSize;
        v63 = RBX::Memory::allocateAligned(4 * v61, 0x10u);
        v64 = v105;
        if ( !v63 )
          v64 = 0;
      }
      else
      {
        v63 = 0;
        v64 = 0;
      }
      v106 = v64;
      v76 = 0;
      memset(v63, 0, v62);
      v77 = _elimination->pivots.mSize;
      if ( v77 )
      {
        v78 = _elimination->pivots.mData;
        v112 = &_elimination->pivots.mData[v77];
        v79 = 0;
        do
        {
          RBX::Solver::LDLCompiler_Deprecated::initNodeMatrix(&v123, v78->i);
          *((_DWORD *)v63 + v78->i.index) = v76;
          v80 = _elimination;
          if ( v78->eliminatedEdgeCount )
          {
            v108 = v76;
            v115 = v79;
            p_e_ji = &_elimination->edgeEliminations.mData[v79].e_ji;
            v82 = 12LL * v78->eliminatedEdgeCount;
            v83 = 0;
            do
            {
              RBX::Solver::LDLCompiler_Deprecated::initEdgeMatrix(
                &v123,
                p_e_ji[v83 / 4],
                (RBX::Solver::GraphAdjacencyLists::Node)p_e_ji[v83 / 4 - 1].index,
                v78->i);
              v83 += 12LL;
            }
            while ( v82 != v83 );
            v84 = v78->eliminatedEdgeCount;
            v80 = _elimination;
            v76 = v108;
            v79 = v115;
          }
          else
          {
            v84 = 0;
          }
          ++v76;
          v79 += v84;
          ++v78;
        }
        while ( v78 != v112 );
        v85 = v80->pivots.mSize;
        if ( v85 )
        {
          v86 = (RBX::Solver::GraphAdjacencyLists::Node *)v80->pivots.mData;
          v120 = (__int64)&v80->pivots.mData[v85];
          v87 = 0;
          v109 = 0;
          do
          {
            RBX::Solver::LDLCompiler_Deprecated::setPivotAndInvertNodeMatrix(
              &v123,
              (RBX::Solver::GraphAdjacencyLists::Node)v86->index);
            if ( v86[1].index )
            {
              v113 = v87;
              v88 = &_elimination->edgeEliminations.mData[v87];
              v116 = &v88[v86[1].index];
              do
              {
                RBX::Solver::LDLCompiler_Deprecated::computeLMatrix(
                  &v123,
                  v88->e_ji,
                  (RBX::Solver::GraphAdjacencyLists::Node)v86->index,
                  v88->j);
                if ( v88->edgeReductionCount )
                {
                  p_e_ki = &_elimination->edgeReductions.mData[v109].e_ki;
                  v90 = 12LL * v88->edgeReductionCount;
                  v91 = 0;
                  do
                  {
                    index = p_e_ki[v91 / 4 - 1].index;
                    v93 = v88->j.index;
                    v94.index = p_e_ki[v91 / 4 - 2].index;
                    v95.index = p_e_ki[v91 / 4].index;
                    v96.index = v86->index;
                    if ( *((_DWORD *)v63 + index) <= *((_DWORD *)v63 + v93) )
                      RBX::Solver::LDLCompiler_Deprecated::reduceEdgeMatrixT(
                        &v123,
                        v94,
                        v95,
                        (RBX::Solver::GraphAdjacencyLists::Node)v93,
                        (RBX::Solver::GraphAdjacencyLists::Node)index,
                        v96,
                        v88->e_ji);
                    else
                      RBX::Solver::LDLCompiler_Deprecated::reduceEdgeMatrix(
                        &v123,
                        v94,
                        v95,
                        (RBX::Solver::GraphAdjacencyLists::Node)v93,
                        (RBX::Solver::GraphAdjacencyLists::Node)index,
                        v96,
                        v88->e_ji);
                    v91 += 12LL;
                  }
                  while ( v90 != v91 );
                }
                RBX::Solver::LDLCompiler_Deprecated::reduceNodeMatrix(
                  &v123,
                  v88->j,
                  v88->e_ji,
                  (RBX::Solver::GraphAdjacencyLists::Node)v86->index);
                v109 += v88->edgeReductionCount;
                ++v88;
              }
              while ( v88 != v116 );
              v97 = v86[1].index;
              v87 = v113;
            }
            else
            {
              v97 = 0;
            }
            v87 += v97;
            v86 += 2;
          }
          while ( v86 != (RBX::Solver::GraphAdjacencyLists::Node *)v120 );
        }
      }
      v75 = this;
      v74 = v106;
    }
    else
    {
      v74 = 0;
      v63 = 0;
      v75 = this;
    }
    if ( stru_2A36CC0.value )
    {
      v98 = v75->elementaryOperations.mSize;
      v75->decompositionFlops = v98;
      v99 = v75->dMatrixDescriptions_deprecated.mSize;
      if ( v99 )
      {
        if ( (((unsigned __int8)((unsigned int)(8 * v99 - 8) >> 3) + 1) & 3) != 0 )
        {
          v100 = -(__int64)(((unsigned __int8)((unsigned int)(8 * v99 - 8) >> 3) + 1) & 3);
          v101 = (unsigned __int8 *)v75->dMatrixDescriptions_deprecated.mData;
          do
          {
            v98 += v101[4] * v101[4] * (unsigned __int64)v101[4];
            v101 += 8;
            ++v100;
          }
          while ( v100 );
        }
        else
        {
          v101 = (unsigned __int8 *)v75->dMatrixDescriptions_deprecated.mData;
        }
        if ( 8 * v99 - 8 >= 0x18 )
        {
          v102 = (__int64)&v75->dMatrixDescriptions_deprecated.mData[v99];
          do
          {
            v98 += v101[4] * v101[4] * (unsigned __int64)v101[4]
                 + v101[12] * v101[12] * (unsigned __int64)v101[12]
                 + v101[20] * v101[20] * (unsigned __int64)v101[20]
                 + v101[28] * v101[28] * (unsigned __int64)v101[28];
            v101 += 32;
          }
          while ( (unsigned __int8 *)v102 != v101 );
        }
        v75->decompositionFlops = v98;
      }
    }
    if ( v74 )
      RBX::Memory::deallocateAligned(v63);
    v123.nodeMatrixPointers.mSize = 0;
    if ( v123.nodeMatrixPointers.mCapacity )
    {
      RBX::Memory::deallocateAligned(v123.nodeMatrixPointers.mData);
      v123.nodeMatrixPointers.mCapacity = 0;
      v123.nodeMatrixPointers.mData = 0;
    }
    v123.edgeMatrixPointers.mSize = 0;
    if ( v123.edgeMatrixPointers.mCapacity )
      RBX::Memory::deallocateAligned(v123.edgeMatrixPointers.mData);
  }
}


// Address: 0x1687d30 | Name: _ZN3RBX6Solver10LDLProgramC2ERKNS0_28GraphElimination_Deprecated2ERKNS_9ArrayBaseIhEERKNS5_IjEERKNS5_INS0_15BodyPairIndicesEEERKNS5_IfEERKNS5_INS1_18BodyRepresentativeEEEjjb
void __fastcall RBX::Solver::LDLProgram::LDLProgram(
        RBX::Solver::LDLProgram_2 *this,
        const RBX::Solver::GraphElimination_Deprecated2 *_elimination,
        const RBX::ArrayBase<unsigned char> *_dimensions,
        const RBX::ArrayBase<unsigned int> *_offsets,
        const RBX::ArrayBase<RBX::Solver::BodyPairIndices> *_pairs,
        const RBX::ArrayBase<float> *_shardWeights,
        const RBX::ArrayBase<RBX::Solver::LDLProgram::BodyRepresentative> *_bodyRepresentatives,
        uint32_t _totalExtendedDimension,
        uint32_t _genuineBundleCount,
        bool _placeHolderBecauseFailedToAllocate)
{
  const RBX::Solver::GraphElimination_Deprecated2 *v10; // r12
  uint64_t v11; // rax
  size_t mSize; // rax
  RBX::Solver::GraphElimination_Deprecated2::Pivot *mData; // r9
  RBX::Solver::GraphElimination_Deprecated2::Pivot *v14; // r11
  RBX::Solver::GraphElimination_Deprecated2::EdgeElimination *v15; // r10
  const RBX::ArrayBase<unsigned char> *v16; // r8
  unsigned __int8 *v17; // rbp
  size_t v18; // r13
  __int64 v19; // r15
  __int64 v20; // rcx
  unsigned __int64 v21; // r14
  __int64 v22; // rsi
  int *p_index; // rax
  const RBX::ArrayBase<unsigned char> *v24; // r15
  unsigned __int8 *v25; // rcx
  size_t v26; // rdx
  size_t v27; // rax
  size_t v28; // rsi
  RBX::Solver::LDLProgram_2 *v29; // rbx
  __int64 v30; // rdi
  void **p_mData; // rbp
  size_t v32; // r13
  const RBX::Solver::GraphElimination_Deprecated2 *v33; // r14
  RBX::Solver::VecVPD_0 *Aligned; // rax
  RBX::Solver::VecVPD_0 *v35; // r12
  RBX::Solver::VecVPD_0 *v36; // rsi
  size_t v37; // rdx
  size_t v38; // rax
  size_t mCapacity; // rcx
  size_t v40; // rbp
  RBX::Solver::LDLProgram::NodeMatrixDescription *v41; // r14
  size_t v42; // rbp
  RBX::Solver::LDLProgram::EdgeMatrixDescription *v43; // r14
  size_t v44; // rbp
  RBX::Solver::LDLProgram::BlockRowElimination_Deprecated *v45; // r14
  RBX::Solver::GraphElimination_Deprecated2::Pivot *v46; // r10
  unsigned __int8 *v47; // rsi
  size_t v48; // r12
  int *v49; // r9
  int *v50; // r14
  __int64 v51; // r15
  __int64 v52; // r8
  size_t v53; // rcx
  __int64 v54; // rdx
  RBX::Solver::TernaryOperationArgs *v55; // rbp
  RBX::Solver::TernaryOperationArgs *v56; // rsi
  size_t v57; // rax
  size_t *p_mCapacity; // rsi
  size_t v59; // rcx
  size_t v60; // rax
  bool v61; // cf
  size_t v62; // rax
  RBX::Solver::GraphAdjacencyLists::Node *p_i; // r15
  __int64 v64; // r12
  __int64 p_e_ji; // rbx
  __int64 v66; // r13
  __int64 v67; // rbp
  size_t v68; // rax
  RBX::Solver::GraphAdjacencyLists::Node *v69; // rbx
  RBX::Solver::GraphAdjacencyLists::Node *p_j; // r12
  __int64 p_e_ki; // r13
  __int64 v72; // r14
  __int64 v73; // r15
  __int64 index; // rcx
  __int64 v75; // r8
  RBX::Solver::GraphAdjacencyLists::Edge v76; // esi
  RBX::Solver::GraphAdjacencyLists::Edge v77; // edx
  RBX::Solver::GraphAdjacencyLists::Node v78; // r9d
  size_t v79; // rax
  size_t v80; // rdx
  __int64 v81; // rdx
  unsigned __int64 v82; // rsi
  size_t v83; // rax
  __int64 v84; // rcx
  size_t v85; // rcx
  __int64 v86; // rdx
  size_t v87; // rdx
  __int64 v88; // rdi
  __int64 v89; // rcx
  __int64 v90; // rax
  size_t v91; // rax
  __int64 v92; // rdi
  __int64 v93; // rax
  const RBX::Solver::GraphElimination_Deprecated2 *v95; // [rsp+10h] [rbp-1B8h]
  RBX::Solver::GraphElimination_Deprecated2::EdgeElimination *v96; // [rsp+18h] [rbp-1B0h]
  __int64 v97; // [rsp+18h] [rbp-1B0h]
  __int64 v98; // [rsp+20h] [rbp-1A8h]
  int *v99; // [rsp+20h] [rbp-1A8h]
  RBX::ArrayDynamic<RBX::Solver::TernaryOperationArgs> *_elementaryOperations; // [rsp+28h] [rbp-1A0h]
  RBX::ArrayBase<unsigned char> *v101; // [rsp+30h] [rbp-198h]
  RBX::ArrayDynamic<RBX::Solver::LDLProgram::BlockRowElimination_Deprecated>_0 *_rowEliminations; // [rsp+38h] [rbp-190h]
  RBX::ArrayDynamic<RBX::Solver::LDLProgram::EdgeMatrixDescription>_0 *_edgeMatrixDescriptions; // [rsp+40h] [rbp-188h]
  RBX::ArrayDynamic<RBX::Solver::LDLProgram::NodeMatrixDescription> *_nodeMatrixDescriptions; // [rsp+48h] [rbp-180h]
  RBX::Solver::LDLCompiler v108; // [rsp+78h] [rbp-150h] BYREF

  v10 = _elimination;
  *(_OWORD *)((char *)&this->lMatrixDescriptions_deprecated.mSize + 1) = 0;
  this->lMatrixDescriptions_deprecated.RBX::ArrayBase<RBX::Solver::LDLProgram::LMatrixDescription_Deprecated> = 0;
  this->lMatrixDescriptions_deprecated.mAlignment = 16;
  *(_OWORD *)((char *)&this->dMatrixDescriptions_deprecated.mSize + 1) = 0;
  this->dMatrixDescriptions_deprecated.RBX::ArrayBase<RBX::Solver::LDLProgram::DMatrixDescription_Deprecated> = 0;
  this->dMatrixDescriptions_deprecated.mAlignment = 16;
  this->edgeMatrixDescriptions.RBX::ArrayBase<RBX::Solver::LDLProgram::EdgeMatrixDescription> = 0;
  this->edgeMatrixDescriptions.mCapacity = 0;
  this->edgeMatrixDescriptions.mNoInit = 1;
  this->edgeMatrixDescriptions.mAlignment = 16;
  this->edgeMatrixDescriptions.mSize = 0;
  this->nodeMatrixDescriptions.RBX::ArrayBase<RBX::Solver::LDLProgram::NodeMatrixDescription> = 0;
  this->nodeMatrixDescriptions.mCapacity = 0;
  this->nodeMatrixDescriptions.mNoInit = 1;
  this->nodeMatrixDescriptions.mAlignment = 16;
  this->nodeMatrixDescriptions.mSize = 0;
  this->workspaceMemory.RBX::ArrayBase<RBX::Solver::VecVPD>_0 = 0;
  this->workspaceMemory.mCapacity = 0;
  this->workspaceMemory.mNoInit = 1;
  this->workspaceMemory.mAlignment = 16;
  this->workspaceMemory.mSize = 0;
  this->rowEliminations_deprecated.RBX::ArrayBase<RBX::Solver::LDLProgram::BlockRowElimination_Deprecated> = 0;
  this->rowEliminations_deprecated.mCapacity = 0;
  this->rowEliminations_deprecated.mNoInit = 1;
  this->rowEliminations_deprecated.mAlignment = 16;
  this->rowEliminations_deprecated.mSize = 0;
  *(_OWORD *)((char *)&this->pivotEliminations.mSize + 1) = 0;
  this->pivotEliminations.RBX::ArrayBase<RBX::Solver::LDLProgram::PivotEliminationDescription> = 0;
  this->pivotEliminations.mAlignment = 16;
  this->elementaryOperations.RBX::ArrayBase<RBX::Solver::TernaryOperationArgs> = 0;
  this->elementaryOperations.mCapacity = 0;
  this->elementaryOperations.mNoInit = 1;
  this->elementaryOperations.mAlignment = 16;
  this->elementaryOperations.mSize = 0;
  *(_OWORD *)&this->totalLMatrixSize = 0;
  this->totalDMatrixPackedSize = 0;
  this->totalExtendedDimension = _totalExtendedDimension;
  this->decompositionFlops = 0;
  this->failed = 0;
  if ( _placeHolderBecauseFailedToAllocate )
  {
    this->totalExtendedDimension = 0;
    this->failed = 1;
    return;
  }
  v11 = qword_2A36BD0++;
  this->uid = v11;
  mSize = _elimination->pivots.mSize;
  if ( mSize )
  {
    mData = _elimination->pivots.mData;
    v14 = &_elimination->pivots.mData[mSize];
    v15 = _elimination->edgeEliminations.mData;
    v16 = _dimensions;
    v17 = _dimensions->mData;
    v18 = 0;
    while ( 1 )
    {
      if ( mData->eliminatedEdgeCount )
      {
        v19 = 16LL * mData->eliminatedEdgeCount;
        v20 = v17[mData->i.index];
        v21 = v19 - 16;
        if ( (((unsigned __int8)((unsigned int)(v19 - 16) >> 4) + 1) & 3) != 0 )
        {
          v22 = -(__int64)(((unsigned __int8)((unsigned int)(v19 - 16) >> 4) + 1) & 3);
          p_index = &v15[mData->firstEdgeElimination].j.index;
          do
          {
            v18 += v20 * v17[*p_index];
            p_index += 4;
            ++v22;
          }
          while ( v22 );
          if ( v21 < 0x30 )
            goto LABEL_13;
          do
          {
LABEL_12:
            v18 += v20 * v17[*p_index] + v20 * v17[p_index[4]] + v20 * v17[p_index[8]] + v20 * v17[p_index[12]];
            p_index += 16;
          }
          while ( p_index != (int *)&v15[mData->firstEdgeElimination + (unsigned __int64)v19 / 0x10] );
          goto LABEL_13;
        }
        p_index = &v15[mData->firstEdgeElimination].j.index;
        if ( v21 >= 0x30 )
          goto LABEL_12;
      }
LABEL_13:
      if ( ++mData == v14 )
        goto LABEL_16;
    }
  }
  v16 = _dimensions;
  v18 = 0;
LABEL_16:
  this->totalLMatrixSize = v18;
  *(_OWORD *)&this->totalDMatrixUnpackedSize = 0;
  v24 = v16;
  if ( v16->mSize )
  {
    v25 = v16->mData;
    v26 = 0;
    v27 = 0;
    v28 = 0;
    v29 = this;
    do
    {
      v30 = v25[v28];
      v27 += (unsigned __int64)(v30 * (v30 + 1)) >> 1;
      this->totalDMatrixPackedSize = v27;
      v26 += v30 * v30;
      this->totalDMatrixUnpackedSize = v26;
      ++v28;
    }
    while ( v28 < v16->mSize );
  }
  else
  {
    v27 = 0;
    v29 = this;
  }
  p_mData = (void **)&v29->workspaceMemory.mData;
  v32 = v27 + 2 * v18;
  if ( !v32 )
  {
    v38 = 0;
    goto LABEL_33;
  }
  if ( 16 * v32 )
  {
    v33 = v10;
    Aligned = (RBX::Solver::VecVPD_0 *)RBX::Memory::allocateAligned(16 * v32, 0x10u);
    v35 = Aligned;
    v29 = this;
    if ( Aligned )
    {
      v36 = this->workspaceMemory.mData;
      v37 = this->workspaceMemory.mSize;
      if ( this->workspaceMemory.mNoInit )
      {
        memcpy(Aligned, v36, 16 * v37);
        v29 = this;
      }
      else if ( v37 )
      {
        v83 = this->workspaceMemory.mSize & 3;
        if ( v37 - 1 >= 3 )
        {
          v87 = v37 - v83;
          v84 = 0;
          v88 = 3;
          do
          {
            v35[v88 - 3] = v36[v88 - 3];
            v35[v88 - 2] = v36[v88 - 2];
            v35[v88 - 1] = v36[v88 - 1];
            v35[v88] = v36[v88];
            v84 += 4;
            v88 += 4;
          }
          while ( v87 != v84 );
          if ( !v83 )
            goto LABEL_26;
        }
        else
        {
          v84 = 0;
          if ( (v37 & 3) == 0 )
            goto LABEL_26;
        }
        v89 = v84;
        v90 = -(__int64)v83;
        do
        {
          v35[v89] = v36[v89];
          ++v89;
          ++v90;
        }
        while ( v90 );
      }
LABEL_26:
      if ( v29->workspaceMemory.mCapacity )
      {
        RBX::Memory::deallocateAligned(*p_mData);
        v29 = this;
      }
      v29->workspaceMemory.mData = v35;
      v29->workspaceMemory.mCapacity = v32;
      v38 = v32;
      v10 = v33;
      goto LABEL_33;
    }
    mCapacity = this->workspaceMemory.mCapacity;
    v10 = v33;
  }
  else
  {
    mCapacity = 0;
  }
  v38 = v32;
  if ( mCapacity >= v32 )
LABEL_33:
    v29->workspaceMemory.mSize = v38;
  _nodeMatrixDescriptions = &v29->nodeMatrixDescriptions;
  v40 = v10->pivots.mSize;
  if ( v29->nodeMatrixDescriptions.mCapacity < v40 )
  {
    if ( 24 * v40 )
    {
      v41 = (RBX::Solver::LDLProgram::NodeMatrixDescription *)RBX::Memory::allocateAligned(
                                                                24 * v40,
                                                                v29->nodeMatrixDescriptions.mAlignment);
      v29 = this;
      if ( v41 )
      {
        memcpy(v41, this->nodeMatrixDescriptions.mData, 24 * this->nodeMatrixDescriptions.mSize);
        v29 = this;
        if ( this->nodeMatrixDescriptions.mCapacity )
        {
          RBX::Memory::deallocateAligned(_nodeMatrixDescriptions->mData);
          v29 = this;
        }
        v29->nodeMatrixDescriptions.mData = v41;
        v29->nodeMatrixDescriptions.mCapacity = v40;
      }
    }
  }
  _edgeMatrixDescriptions = &v29->edgeMatrixDescriptions;
  v42 = v10->edgeEliminations.mSize;
  if ( v29->edgeMatrixDescriptions.mCapacity < v42 )
  {
    if ( 20 * v42 )
    {
      v43 = (RBX::Solver::LDLProgram::EdgeMatrixDescription *)RBX::Memory::allocateAligned(
                                                                20 * v42,
                                                                v29->edgeMatrixDescriptions.mAlignment);
      v29 = this;
      if ( v43 )
      {
        memcpy(v43, this->edgeMatrixDescriptions.mData, 20 * this->edgeMatrixDescriptions.mSize);
        v29 = this;
        if ( this->edgeMatrixDescriptions.mCapacity )
        {
          RBX::Memory::deallocateAligned(_edgeMatrixDescriptions->mData);
          v29 = this;
        }
        v29->edgeMatrixDescriptions.mData = v43;
        v29->edgeMatrixDescriptions.mCapacity = v42;
      }
    }
  }
  _rowEliminations = &v29->rowEliminations_deprecated;
  v44 = v10->pivots.mSize;
  if ( v29->rowEliminations_deprecated.mCapacity < v44 )
  {
    if ( 12 * v44 )
    {
      v45 = (RBX::Solver::LDLProgram::BlockRowElimination_Deprecated *)RBX::Memory::allocateAligned(
                                                                         12 * v44,
                                                                         v29->rowEliminations_deprecated.mAlignment);
      v29 = this;
      if ( v45 )
      {
        memcpy(v45, this->rowEliminations_deprecated.mData, 12 * this->rowEliminations_deprecated.mSize);
        v29 = this;
        if ( this->rowEliminations_deprecated.mCapacity )
        {
          RBX::Memory::deallocateAligned(_rowEliminations->mData);
          v29 = this;
        }
        v29->rowEliminations_deprecated.mData = v45;
        v29->rowEliminations_deprecated.mCapacity = v44;
      }
    }
    v44 = v10->pivots.mSize;
  }
  v95 = v10;
  _elementaryOperations = &v29->elementaryOperations;
  if ( !v44 )
  {
    v48 = 0;
    if ( v29->workspaceMemory.mCapacity < v32 )
      goto LABEL_113;
    goto LABEL_75;
  }
  v46 = v10->pivots.mData;
  v98 = (__int64)&v10->pivots.mData[v44];
  v96 = v10->edgeEliminations.mData;
  v101 = (RBX::ArrayBase<unsigned char> *)v24;
  v47 = v24->mData;
  v48 = 0;
  do
  {
    if ( v46->eliminatedEdgeCount )
    {
      v49 = &v96[v46->firstEdgeElimination].j.index;
      v50 = &v49[4 * v46->eliminatedEdgeCount];
      v51 = v47[v46->i.index];
      do
      {
        v53 = v48 + v51 * v51 * v47[*v49];
        if ( v49[3] )
        {
          v54 = 0;
          do
            v53 += v51 * v47[*v49] * v47[v95->edgeReductions.mData[(unsigned int)v49[2] + v54++].k.index];
          while ( v49[3] != v54 );
        }
        v52 = v47[*v49];
        v48 = v53 + v51 * ((unsigned __int64)(v52 * (v52 + 1)) >> 1);
        v49 += 4;
      }
      while ( v49 != v50 );
    }
    ++v46;
  }
  while ( v46 != (RBX::Solver::GraphElimination_Deprecated2::Pivot *)v98 );
  v29 = this;
  if ( this->elementaryOperations.mCapacity >= v48 )
  {
    v24 = v101;
    if ( this->workspaceMemory.mCapacity >= v32 )
      goto LABEL_75;
LABEL_113:
    v29->failed = 1;
    goto LABEL_114;
  }
  v24 = v101;
  if ( !(12 * v48) )
    goto LABEL_70;
  v55 = (RBX::Solver::TernaryOperationArgs *)RBX::Memory::allocateAligned(
                                               12 * v48,
                                               this->elementaryOperations.mAlignment);
  if ( !v55 )
  {
    v29 = this;
    if ( this->workspaceMemory.mCapacity >= v32 )
      goto LABEL_75;
    goto LABEL_113;
  }
  v56 = this->elementaryOperations.mData;
  v57 = this->elementaryOperations.mSize;
  if ( this->elementaryOperations.mNoInit )
  {
    memcpy(v55, v56, 12 * v57);
  }
  else if ( v57 )
  {
    v85 = this->elementaryOperations.mSize & 1;
    if ( v57 == 1 )
    {
      v86 = 0;
      if ( !v85 )
        goto LABEL_67;
    }
    else
    {
      v91 = v57 - v85;
      v86 = 0;
      v92 = 20;
      do
      {
        *(_DWORD *)((char *)&v55[-1] + v92 - 8) = *(_DWORD *)((char *)&v56[-1] + v92 - 8);
        *(_DWORD *)((char *)&v55[-1] + v92 - 4) = *(_DWORD *)((char *)&v56[-1] + v92 - 4);
        *(uint32_t *)((char *)&v55[-1].i + v92) = *(uint32_t *)((char *)&v56[-1].i + v92);
        *(_DWORD *)((char *)v55 + v92 - 8) = *(_DWORD *)((char *)v56 + v92 - 8);
        *(_DWORD *)((char *)v55 + v92 - 4) = *(_DWORD *)((char *)v56 + v92 - 4);
        *(uint32_t *)((char *)&v55->i + v92) = *(uint32_t *)((char *)&v56->i + v92);
        v86 += 2;
        v92 += 24;
      }
      while ( v91 != v86 );
      if ( !v85 )
        goto LABEL_67;
    }
    v93 = v86;
    v55[v93].i = v56[v93].i;
    v55[v93].j = v56[v93].j;
    v55[v93].k = v56[v93].k;
  }
LABEL_67:
  p_mCapacity = &this->elementaryOperations.mCapacity;
  if ( this->elementaryOperations.mCapacity )
  {
    RBX::Memory::deallocateAligned(_elementaryOperations->mData);
    p_mCapacity = &this->elementaryOperations.mCapacity;
  }
  _elementaryOperations->mData = v55;
  *p_mCapacity = v48;
  v29 = this;
LABEL_70:
  if ( v29->workspaceMemory.mCapacity < v32 )
    goto LABEL_113;
LABEL_75:
  v59 = v95->pivots.mSize;
  if ( v29->nodeMatrixDescriptions.mCapacity < v59 )
    goto LABEL_113;
  v60 = v95->edgeEliminations.mSize;
  if ( v29->edgeMatrixDescriptions.mCapacity < v60 || v29->rowEliminations_deprecated.mCapacity < v59 )
    goto LABEL_113;
  v61 = v29->elementaryOperations.mCapacity < v48;
  v29->failed = v61;
  if ( v61 )
  {
LABEL_114:
    v29->totalExtendedDimension = 0;
    return;
  }
  RBX::Solver::LDLCompiler::LDLCompiler(
    &v108,
    _nodeMatrixDescriptions,
    _edgeMatrixDescriptions,
    _rowEliminations,
    &v29->pivotEliminations,
    _elementaryOperations,
    v24,
    _offsets,
    _pairs,
    _shardWeights,
    _bodyRepresentatives,
    v60,
    v29->totalLMatrixSize,
    v29->totalDMatrixPackedSize,
    _genuineBundleCount);
  v62 = v95->pivots.mSize;
  if ( v62 )
  {
    p_i = &v95->pivots.mData->i;
    v64 = (__int64)&v95->pivots.mData[v62];
    do
    {
      RBX::Solver::LDLCompiler::initNodeMatrix(&v108, (RBX::Solver::GraphAdjacencyLists::Node)p_i->index);
      if ( p_i[2].index )
      {
        p_e_ji = (__int64)&v95->edgeEliminations.mData[p_i[1].index].e_ji;
        v66 = 16LL * (unsigned int)p_i[2].index;
        v67 = 0;
        do
        {
          RBX::Solver::LDLCompiler::initEdgeMatrix(
            &v108,
            *(RBX::Solver::GraphAdjacencyLists::Edge *)(p_e_ji + v67),
            *(RBX::Solver::GraphAdjacencyLists::Node *)(p_e_ji + v67 - 4),
            (RBX::Solver::GraphAdjacencyLists::Node)p_i->index);
          v67 += 16;
        }
        while ( v66 != v67 );
      }
      p_i += 3;
    }
    while ( p_i != (RBX::Solver::GraphAdjacencyLists::Node *)v64 );
    v68 = v95->pivots.mSize;
    if ( v68 )
    {
      v69 = &v95->pivots.mData->i;
      v97 = (__int64)&v95->pivots.mData[v68];
      do
      {
        RBX::Solver::LDLCompiler::setPivotAndInvertNodeMatrix(&v108, (RBX::Solver::GraphAdjacencyLists::Node)v69->index);
        if ( v69[2].index )
        {
          p_j = &v95->edgeEliminations.mData[v69[1].index].j;
          v99 = &p_j[4 * v69[2].index].index;
          do
          {
            RBX::Solver::LDLCompiler::computeLMatrix(
              &v108,
              (RBX::Solver::GraphAdjacencyLists::Edge)p_j[1].index,
              (RBX::Solver::GraphAdjacencyLists::Node)v69->index,
              (RBX::Solver::GraphAdjacencyLists::Node)p_j->index);
            if ( p_j[3].index )
            {
              p_e_ki = (__int64)&v95->edgeReductions.mData[p_j[2].index].e_ki;
              v72 = 12LL * (unsigned int)p_j[3].index;
              v73 = 0;
              do
              {
                index = p_j->index;
                v75 = *(int *)(p_e_ki + v73 - 4);
                v76.index = *(_DWORD *)(p_e_ki + v73 - 8);
                v77.index = *(_DWORD *)(p_e_ki + v73);
                v78.index = v69->index;
                if ( v95->nodeOrdering.mData[index] >= v95->nodeOrdering.mData[v75] )
                  RBX::Solver::LDLCompiler::reduceEdgeMatrixT_deprecated(
                    &v108,
                    v76,
                    v77,
                    (RBX::Solver::GraphAdjacencyLists::Node)index,
                    (RBX::Solver::GraphAdjacencyLists::Node)v75,
                    v78,
                    (RBX::Solver::GraphAdjacencyLists::Edge)p_j[1].index);
                else
                  RBX::Solver::LDLCompiler::reduceEdgeMatrix(
                    &v108,
                    v76,
                    v77,
                    (RBX::Solver::GraphAdjacencyLists::Node)index,
                    (RBX::Solver::GraphAdjacencyLists::Node)v75,
                    v78,
                    (RBX::Solver::GraphAdjacencyLists::Edge)p_j[1].index);
                v73 += 12;
              }
              while ( v72 != v73 );
            }
            RBX::Solver::LDLCompiler::reduceNodeMatrix(
              &v108,
              (RBX::Solver::GraphAdjacencyLists::Node)p_j->index,
              (RBX::Solver::GraphAdjacencyLists::Edge)p_j[1].index,
              (RBX::Solver::GraphAdjacencyLists::Node)v69->index);
            p_j += 4;
          }
          while ( p_j != (RBX::Solver::GraphAdjacencyLists::Node *)v99 );
        }
        v69 += 3;
      }
      while ( v69 != (RBX::Solver::GraphAdjacencyLists::Node *)v97 );
    }
  }
  if ( stru_2A36CC0.value )
  {
    v79 = this->elementaryOperations.mSize;
    this->decompositionFlops = v79;
    v80 = this->nodeMatrixDescriptions.mSize;
    if ( v80 )
    {
      v81 = 24 * v80;
      v82 = 0;
      do
      {
        v79 += this->nodeMatrixDescriptions.mData[v82 / 0x18].bundleDim
             * this->nodeMatrixDescriptions.mData[v82 / 0x18].bundleDim
             * (unsigned __int64)this->nodeMatrixDescriptions.mData[v82 / 0x18].bundleDim;
        v82 += 24LL;
      }
      while ( v81 != v82 );
      this->decompositionFlops = v79;
    }
  }
  v108.dMatrixPointers.mSize = 0;
  if ( v108.dMatrixPointers.mCapacity )
  {
    RBX::Memory::deallocateAligned(v108.dMatrixPointers.mData);
    v108.dMatrixPointers.mCapacity = 0;
    v108.dMatrixPointers.mData = 0;
  }
  v108.nodeMatrixPointers.mSize = 0;
  if ( v108.nodeMatrixPointers.mCapacity )
  {
    RBX::Memory::deallocateAligned(v108.nodeMatrixPointers.mData);
    v108.nodeMatrixPointers.mCapacity = 0;
    v108.nodeMatrixPointers.mData = 0;
  }
  v108.edgeMatrixPointers.mSize = 0;
  if ( v108.edgeMatrixPointers.mCapacity )
  {
    RBX::Memory::deallocateAligned(v108.edgeMatrixPointers.mData);
    v108.edgeMatrixPointers.mCapacity = 0;
    v108.edgeMatrixPointers.mData = 0;
  }
}


// Address: 0x1688d10 | Name: _ZN3RBX6Solver10LDLProgramD2Ev
void __fastcall RBX::Solver::LDLProgram::~LDLProgram(RBX::Solver::LDLProgram_2 *this)
{
  this->elementaryOperations.mSize = 0;
  if ( this->elementaryOperations.mCapacity )
  {
    RBX::Memory::deallocateAligned(this->elementaryOperations.mData);
    this->elementaryOperations.mCapacity = 0;
    this->elementaryOperations.mData = 0;
  }
  this->pivotEliminations.mSize = 0;
  if ( this->pivotEliminations.mCapacity )
  {
    RBX::Memory::deallocateAligned(this->pivotEliminations.mData);
    this->pivotEliminations.mCapacity = 0;
    this->pivotEliminations.mData = 0;
  }
  this->rowEliminations_deprecated.mSize = 0;
  if ( this->rowEliminations_deprecated.mCapacity )
  {
    RBX::Memory::deallocateAligned(this->rowEliminations_deprecated.mData);
    this->rowEliminations_deprecated.mCapacity = 0;
    this->rowEliminations_deprecated.mData = 0;
  }
  this->workspaceMemory.mSize = 0;
  if ( this->workspaceMemory.mCapacity )
  {
    RBX::Memory::deallocateAligned(this->workspaceMemory.mData);
    this->workspaceMemory.mCapacity = 0;
    this->workspaceMemory.mData = 0;
  }
  this->nodeMatrixDescriptions.mSize = 0;
  if ( this->nodeMatrixDescriptions.mCapacity )
  {
    RBX::Memory::deallocateAligned(this->nodeMatrixDescriptions.mData);
    this->nodeMatrixDescriptions.mCapacity = 0;
    this->nodeMatrixDescriptions.mData = 0;
  }
  this->edgeMatrixDescriptions.mSize = 0;
  if ( this->edgeMatrixDescriptions.mCapacity )
  {
    RBX::Memory::deallocateAligned(this->edgeMatrixDescriptions.mData);
    this->edgeMatrixDescriptions.mCapacity = 0;
    this->edgeMatrixDescriptions.mData = 0;
  }
  this->dMatrixDescriptions_deprecated.mSize = 0;
  if ( this->dMatrixDescriptions_deprecated.mCapacity )
  {
    RBX::Memory::deallocateAligned(this->dMatrixDescriptions_deprecated.mData);
    this->dMatrixDescriptions_deprecated.mCapacity = 0;
    this->dMatrixDescriptions_deprecated.mData = 0;
  }
  this->lMatrixDescriptions_deprecated.mSize = 0;
  if ( this->lMatrixDescriptions_deprecated.mCapacity )
  {
    RBX::Memory::deallocateAligned(this->lMatrixDescriptions_deprecated.mData);
    this->lMatrixDescriptions_deprecated.mCapacity = 0;
    this->lMatrixDescriptions_deprecated.mData = 0;
  }
}


// Address: 0x1688ed0 | Name: _ZN3RBX6Solver10LDLProgramC2ERKNS0_20GraphElimination_NewERKNS_9ArrayBaseIhEERKNS5_IjEERKNS5_INS0_15BodyPairIndicesEEERKNS5_IfEERKNS5_INS1_18BodyRepresentativeEEEjjb
void __fastcall RBX::Solver::LDLProgram::LDLProgram(
        RBX::Solver::LDLProgram_2 *this,
        const RBX::Solver::GraphElimination_New *_elimination,
        const RBX::ArrayBase<unsigned char> *_dimensions,
        const RBX::ArrayBase<unsigned int> *_offsets,
        const RBX::ArrayBase<RBX::Solver::BodyPairIndices> *_pairs,
        const RBX::ArrayBase<float> *_shardWeights,
        const RBX::ArrayBase<RBX::Solver::LDLProgram::BodyRepresentative> *_bodyRepresentatives,
        uint32_t _totalExtendedDimension,
        uint32_t _genuineBundleCount,
        bool _placeHolderBecauseFailedToAllocate)
{
  RBX::ArrayDynamic<RBX::Solver::VecVPD> *p_workspaceMemory; // rbx
  uint64_t v12; // rax
  size_t *p_totalLMatrixSize; // r9
  size_t *p_totalDMatrixUnpackedSize; // r8
  uint64_t v15; // rax
  size_t mSize; // rax
  RBX::Solver::GraphElimination_New::Pivot *mData; // rsi
  RBX::Solver::GraphElimination_New::Pivot *v18; // r11
  RBX::Solver::GraphElimination_New::EdgeElimination *v19; // r10
  unsigned __int8 *v20; // rcx
  size_t v21; // rax
  __int64 edgeEliminationCount; // r12
  __int64 v23; // rdx
  unsigned __int64 v24; // r15
  __int64 v25; // rdi
  int *v26; // rbp
  unsigned __int8 *v27; // rsi
  size_t v28; // rdx
  size_t v29; // rcx
  size_t v30; // rdi
  const RBX::Solver::GraphElimination_New *v31; // r12
  __int64 v32; // rbp
  size_t v33; // r14
  size_t mCapacity; // rax
  RBX::Solver::VecVPD_0 *Aligned; // rax
  RBX::Solver::VecVPD_0 *v36; // rbp
  RBX::Solver::VecVPD_0 *v37; // rsi
  size_t v38; // rdx
  size_t v39; // rbx
  RBX::Solver::LDLProgram::NodeMatrixDescription *v40; // rbp
  size_t v41; // rbx
  RBX::Solver::LDLProgram::EdgeMatrixDescription *v42; // rbp
  size_t v43; // rbx
  RBX::Solver::LDLProgram::PivotEliminationDescription *v44; // rax
  RBX::Solver::LDLProgram::PivotEliminationDescription *v45; // rbp
  unsigned int *v46; // rax
  __int64 v47; // r10
  RBX::Solver::GraphElimination_New::EdgeElimination *v48; // r8
  RBX::Solver::GraphElimination_New::EdgeReduction *v49; // r9
  unsigned __int8 *v50; // rdi
  size_t v51; // r12
  __int64 v52; // rdx
  RBX::Solver::GraphElimination_New::EdgeElimination *v53; // r11
  __int64 v54; // rbp
  __int64 v55; // rsi
  int *v56; // rbx
  int *v57; // rdx
  __int64 v58; // rcx
  unsigned __int64 v59; // rsi
  __int64 v60; // rcx
  int *p_index; // rcx
  int *v62; // rdx
  RBX::Solver::TernaryOperationArgs *v63; // rbp
  RBX::Solver::TernaryOperationArgs *v64; // rsi
  size_t v65; // rax
  size_t v66; // rcx
  size_t v67; // rax
  bool v68; // cf
  size_t v69; // rax
  RBX::Solver::GraphElimination_New::Pivot *v70; // r12
  RBX::Solver::GraphAdjacencyLists::Edge *p_e_ji; // rbx
  __int64 v72; // rbp
  unsigned __int64 v73; // r14
  RBX::Solver::GraphElimination_New::Pivot *v74; // r15
  size_t v75; // rax
  RBX::Solver::LDLCompiler *v76; // r14
  __int64 v77; // rdx
  RBX::Solver::LDLCompiler *v78; // r12
  RBX::Solver::GraphElimination_New::EdgeElimination *v79; // rbx
  __int64 v80; // rbp
  unsigned __int64 v81; // r14
  RBX::Solver::GraphAdjacencyLists::Edge *p_e_jk; // rbx
  __int64 v83; // r12
  unsigned __int64 v84; // rbp
  __int64 index; // rdx
  unsigned __int8 *v86; // rsi
  size_t v87; // rdi
  size_t v88; // rcx
  __int64 v89; // rdx
  size_t v90; // rax
  __int64 v91; // rcx
  size_t v92; // rax
  __int64 v93; // rdi
  __int64 v94; // rax
  size_t v95; // rdx
  __int64 v96; // rdi
  __int64 v97; // rcx
  __int64 v98; // rax
  RBX::ArrayDynamic<RBX::Solver::TernaryOperationArgs> *_elementaryOperations; // [rsp+8h] [rbp-1B0h]
  RBX::ArrayDynamic<RBX::Solver::LDLProgram::EdgeMatrixDescription> *_edgeMatrixDescriptions; // [rsp+10h] [rbp-1A8h]
  RBX::ArrayDynamic<RBX::Solver::LDLProgram::NodeMatrixDescription> *_nodeMatrixDescriptions; // [rsp+18h] [rbp-1A0h]
  RBX::ArrayDynamic<RBX::Solver::LDLProgram::BlockRowElimination_Deprecated> *_dummy; // [rsp+20h] [rbp-198h]
  RBX::ArrayBase<unsigned int> *_offsetsb; // [rsp+30h] [rbp-188h]
  RBX::ArrayBase<unsigned int> *_offsetsc; // [rsp+30h] [rbp-188h]
  uint64_t enterTimestamp; // [rsp+40h] [rbp-178h]
  RBX::ArrayBase<float> *v110; // [rsp+48h] [rbp-170h]
  uint32_t _shatteredPairsa; // [rsp+50h] [rbp-168h]
  RBX::ArrayDynamic<RBX::Solver::LDLProgram::PivotEliminationDescription> *_pivotEliminations; // [rsp+58h] [rbp-160h]
  RBX::Profiler::Token token; // [rsp+60h] [rbp-158h]
  RBX::Solver::LDLCompiler v115; // [rsp+68h] [rbp-150h] BYREF

  *(_OWORD *)((char *)&this->lMatrixDescriptions_deprecated.mSize + 1) = 0;
  this->lMatrixDescriptions_deprecated.RBX::ArrayBase<RBX::Solver::LDLProgram::LMatrixDescription_Deprecated> = 0;
  this->lMatrixDescriptions_deprecated.mAlignment = 16;
  *(_OWORD *)((char *)&this->dMatrixDescriptions_deprecated.mSize + 1) = 0;
  this->dMatrixDescriptions_deprecated.RBX::ArrayBase<RBX::Solver::LDLProgram::DMatrixDescription_Deprecated> = 0;
  this->dMatrixDescriptions_deprecated.mAlignment = 16;
  this->edgeMatrixDescriptions.RBX::ArrayBase<RBX::Solver::LDLProgram::EdgeMatrixDescription> = 0;
  this->edgeMatrixDescriptions.mCapacity = 0;
  this->edgeMatrixDescriptions.mNoInit = 1;
  this->edgeMatrixDescriptions.mAlignment = 16;
  this->edgeMatrixDescriptions.mSize = 0;
  this->nodeMatrixDescriptions.RBX::ArrayBase<RBX::Solver::LDLProgram::NodeMatrixDescription> = 0;
  this->nodeMatrixDescriptions.mCapacity = 0;
  this->nodeMatrixDescriptions.mNoInit = 1;
  this->nodeMatrixDescriptions.mAlignment = 16;
  this->nodeMatrixDescriptions.mSize = 0;
  p_workspaceMemory = &this->workspaceMemory;
  this->workspaceMemory.RBX::ArrayBase<RBX::Solver::VecVPD>_0 = 0;
  this->workspaceMemory.mCapacity = 0;
  this->workspaceMemory.mNoInit = 1;
  this->workspaceMemory.mAlignment = 16;
  this->workspaceMemory.mSize = 0;
  *(_OWORD *)((char *)&this->rowEliminations_deprecated.mSize + 1) = 0;
  this->rowEliminations_deprecated.RBX::ArrayBase<RBX::Solver::LDLProgram::BlockRowElimination_Deprecated> = 0;
  this->rowEliminations_deprecated.mAlignment = 16;
  _pivotEliminations = &this->pivotEliminations;
  this->pivotEliminations.RBX::ArrayBase<RBX::Solver::LDLProgram::PivotEliminationDescription> = 0;
  this->pivotEliminations.mCapacity = 0;
  this->pivotEliminations.mNoInit = 1;
  this->pivotEliminations.mAlignment = 16;
  this->pivotEliminations.mSize = 0;
  this->elementaryOperations.RBX::ArrayBase<RBX::Solver::TernaryOperationArgs> = 0;
  this->elementaryOperations.mCapacity = 0;
  this->elementaryOperations.mNoInit = 1;
  this->elementaryOperations.mAlignment = 16;
  this->elementaryOperations.mSize = 0;
  *(_OWORD *)&this->totalLMatrixSize = 0;
  this->totalDMatrixPackedSize = 0;
  this->totalExtendedDimension = _totalExtendedDimension;
  this->decompositionFlops = 0;
  this->failed = 0;
  if ( !(_BYTE)byte_2A36BE0 && __cxa_guard_acquire(&byte_2A36BE0) )
  {
    qword_2A36BD8 = RBX::Profiler::getToken("Physics", "ConstructLDLProgram", -1);
    __cxa_guard_release(&byte_2A36BE0);
  }
  token = qword_2A36BD8;
  v12 = RBX::Profiler::enterRegion(qword_2A36BD8);
  if ( _placeHolderBecauseFailedToAllocate )
  {
    this->totalExtendedDimension = 0;
    this->failed = 1;
    goto LABEL_83;
  }
  enterTimestamp = v12;
  _elementaryOperations = &this->elementaryOperations;
  _dummy = &this->rowEliminations_deprecated;
  _nodeMatrixDescriptions = &this->nodeMatrixDescriptions;
  _edgeMatrixDescriptions = &this->edgeMatrixDescriptions;
  p_totalLMatrixSize = &this->totalLMatrixSize;
  p_totalDMatrixUnpackedSize = &this->totalDMatrixUnpackedSize;
  v15 = qword_2A36BD0++;
  this->uid = v15;
  mSize = _elimination->pivots.mSize;
  if ( mSize )
  {
    mData = _elimination->pivots.mData;
    v18 = &_elimination->pivots.mData[mSize];
    v19 = _elimination->edgeEliminations.mData;
    v20 = _dimensions->mData;
    v21 = 0;
    while ( 1 )
    {
      edgeEliminationCount = mData->edgeEliminationCount;
      if ( mData->edgeEliminationCount )
      {
        v23 = v20[mData->i.index];
        v24 = 8 * edgeEliminationCount - 8;
        if ( (((unsigned __int8)((unsigned int)(8 * edgeEliminationCount - 8) >> 3) + 1) & 3) != 0 )
        {
          v25 = -(__int64)(((unsigned __int8)((unsigned int)(8 * edgeEliminationCount - 8) >> 3) + 1) & 3);
          v26 = (int *)&v19[mData->firstEdgeElimination];
          do
          {
            v21 += v23 * v20[*v26];
            v26 += 2;
            ++v25;
          }
          while ( v25 );
          if ( v24 < 0x18 )
            goto LABEL_14;
          do
          {
LABEL_13:
            v21 += v23 * v20[*v26] + v23 * v20[v26[2]] + v23 * v20[v26[4]] + v23 * v20[v26[6]];
            v26 += 8;
          }
          while ( v26 != (int *)&v19[mData->firstEdgeElimination + edgeEliminationCount] );
          goto LABEL_14;
        }
        v26 = (int *)&v19[mData->firstEdgeElimination];
        if ( v24 >= 0x18 )
          goto LABEL_13;
      }
LABEL_14:
      if ( ++mData == v18 )
        goto LABEL_17;
    }
  }
  v21 = 0;
LABEL_17:
  *p_totalLMatrixSize = v21;
  *(_OWORD *)p_totalDMatrixUnpackedSize = 0;
  if ( _dimensions->mSize )
  {
    v27 = _dimensions->mData;
    v28 = 0;
    v29 = 0;
    v30 = 0;
    v31 = _elimination;
    do
    {
      v32 = v27[v30];
      v29 += (unsigned __int64)(v32 * (v32 + 1)) >> 1;
      this->totalDMatrixPackedSize = v29;
      v28 += v32 * v32;
      this->totalDMatrixUnpackedSize = v28;
      ++v30;
    }
    while ( v30 < _dimensions->mSize );
  }
  else
  {
    v29 = 0;
    v28 = 0;
    v31 = _elimination;
  }
  v33 = v29 + v28 + 2 * v21;
  if ( this->workspaceMemory.mSize >= v33 )
    goto LABEL_33;
  mCapacity = this->workspaceMemory.mCapacity;
  if ( mCapacity >= v33 )
    goto LABEL_33;
  if ( !(16 * v33) )
  {
LABEL_32:
    if ( mCapacity < v33 )
      goto LABEL_34;
    goto LABEL_33;
  }
  Aligned = (RBX::Solver::VecVPD_0 *)RBX::Memory::allocateAligned(16 * v33, this->workspaceMemory.mAlignment);
  v36 = Aligned;
  if ( !Aligned )
  {
    mCapacity = this->workspaceMemory.mCapacity;
    goto LABEL_32;
  }
  v37 = this->workspaceMemory.mData;
  v38 = this->workspaceMemory.mSize;
  if ( this->workspaceMemory.mNoInit )
  {
    memcpy(Aligned, v37, 16 * v38);
  }
  else if ( v38 )
  {
    v90 = this->workspaceMemory.mSize & 3;
    if ( v38 - 1 >= 3 )
    {
      v95 = v38 - v90;
      v91 = 0;
      v96 = 3;
      do
      {
        v36[v96 - 3] = v37[v96 - 3];
        v36[v96 - 2] = v37[v96 - 2];
        v36[v96 - 1] = v37[v96 - 1];
        v36[v96] = v37[v96];
        v91 += 4;
        v96 += 4;
      }
      while ( v95 != v91 );
      if ( !v90 )
        goto LABEL_28;
    }
    else
    {
      v91 = 0;
      if ( (v38 & 3) == 0 )
        goto LABEL_28;
    }
    v97 = v91;
    v98 = -(__int64)v90;
    do
    {
      v36[v97] = v37[v97];
      ++v97;
      ++v98;
    }
    while ( v98 );
  }
LABEL_28:
  if ( this->workspaceMemory.mCapacity )
    RBX::Memory::deallocateAligned(p_workspaceMemory->mData);
  this->workspaceMemory.mData = v36;
  this->workspaceMemory.mCapacity = v33;
LABEL_33:
  this->workspaceMemory.mSize = v33;
LABEL_34:
  v39 = v31->pivots.mSize;
  if ( this->nodeMatrixDescriptions.mCapacity < v39 )
  {
    if ( 24 * v39 )
    {
      v40 = (RBX::Solver::LDLProgram::NodeMatrixDescription *)RBX::Memory::allocateAligned(
                                                                24 * v39,
                                                                this->nodeMatrixDescriptions.mAlignment);
      if ( v40 )
      {
        memcpy(v40, this->nodeMatrixDescriptions.mData, 24 * this->nodeMatrixDescriptions.mSize);
        if ( this->nodeMatrixDescriptions.mCapacity )
          RBX::Memory::deallocateAligned(_nodeMatrixDescriptions->mData);
        this->nodeMatrixDescriptions.mData = v40;
        this->nodeMatrixDescriptions.mCapacity = v39;
      }
    }
  }
  v41 = v31->edgeEliminations.mSize;
  if ( this->edgeMatrixDescriptions.mCapacity < v41 )
  {
    if ( 20 * v41 )
    {
      v42 = (RBX::Solver::LDLProgram::EdgeMatrixDescription *)RBX::Memory::allocateAligned(
                                                                20 * v41,
                                                                this->edgeMatrixDescriptions.mAlignment);
      if ( v42 )
      {
        memcpy(v42, this->edgeMatrixDescriptions.mData, 20 * this->edgeMatrixDescriptions.mSize);
        if ( this->edgeMatrixDescriptions.mCapacity )
          RBX::Memory::deallocateAligned(_edgeMatrixDescriptions->mData);
        this->edgeMatrixDescriptions.mData = v42;
        this->edgeMatrixDescriptions.mCapacity = v41;
      }
    }
  }
  v43 = v31->pivots.mSize;
  if ( this->pivotEliminations.mCapacity < v43 )
  {
    if ( 8 * v43 )
    {
      v44 = (RBX::Solver::LDLProgram::PivotEliminationDescription *)RBX::Memory::allocateAligned(
                                                                      8 * v43,
                                                                      this->pivotEliminations.mAlignment);
      v45 = v44;
      if ( v44 )
      {
        memcpy(v44, this->pivotEliminations.mData, 8 * this->pivotEliminations.mSize);
        if ( this->pivotEliminations.mCapacity )
          RBX::Memory::deallocateAligned(_pivotEliminations->mData);
        this->pivotEliminations.mData = v45;
        this->pivotEliminations.mCapacity = v43;
      }
    }
    v43 = v31->pivots.mSize;
  }
  if ( !v43 )
  {
    v51 = 0;
    if ( this->workspaceMemory.mCapacity < v33 )
      goto LABEL_80;
    goto LABEL_77;
  }
  v46 = (unsigned int *)v31->pivots.mData;
  v47 = (__int64)&v31->pivots.mData[v43];
  v48 = v31->edgeEliminations.mData;
  v49 = v31->edgeReductions.mData;
  v50 = _dimensions->mData;
  v51 = 0;
  do
  {
    v52 = v46[2];
    if ( !v46[2] )
      goto LABEL_62;
    v53 = &v48[v46[1]];
    v54 = v50[*v46];
    if ( ((8 * (_BYTE)v52 - 8) & 8) != 0 )
    {
      v56 = (int *)&v48[v46[1]];
      if ( 8 * v52 == 8 )
        goto LABEL_62;
    }
    else
    {
      v55 = v50[v53->j.index];
      v51 += v54 * v55 + ((unsigned __int64)(v55 * (v55 + 1)) >> 1);
      v56 = (int *)&v53[1];
      if ( 8 * v52 == 8 )
        goto LABEL_62;
    }
    v57 = (int *)&v53[v52];
    do
    {
      v58 = v50[*v56];
      v59 = v51 + v54 * v58 + ((unsigned __int64)(v58 * (v58 + 1)) >> 1);
      v60 = v50[v56[2]];
      v51 = v59 + v54 * v60 + ((unsigned __int64)(v60 * (v60 + 1)) >> 1);
      v56 += 4;
    }
    while ( v56 != v57 );
LABEL_62:
    if ( v46[4] )
    {
      p_index = &v49[v46[3]].j.index;
      v62 = &p_index[5 * v46[4]];
      do
      {
        v51 += v50[*p_index] * (unsigned __int64)v50[p_index[1]];
        p_index += 5;
      }
      while ( p_index != v62 );
    }
    v46 += 5;
  }
  while ( v46 != (unsigned int *)v47 );
  if ( this->elementaryOperations.mCapacity < v51 )
  {
    if ( 12 * v51 )
    {
      v63 = (RBX::Solver::TernaryOperationArgs *)RBX::Memory::allocateAligned(
                                                   12 * v51,
                                                   this->elementaryOperations.mAlignment);
      if ( v63 )
      {
        v64 = this->elementaryOperations.mData;
        v65 = this->elementaryOperations.mSize;
        if ( this->elementaryOperations.mNoInit )
        {
          memcpy(v63, v64, 12 * v65);
          goto LABEL_71;
        }
        if ( !v65 )
          goto LABEL_71;
        v88 = this->elementaryOperations.mSize & 1;
        if ( v65 == 1 )
        {
          v89 = 0;
          if ( v88 )
            goto LABEL_114;
LABEL_71:
          if ( this->elementaryOperations.mCapacity )
LABEL_72:
            RBX::Memory::deallocateAligned(_elementaryOperations->mData);
        }
        else
        {
          v92 = v65 - v88;
          v89 = 0;
          v93 = 20;
          do
          {
            *(_DWORD *)((char *)&v63[-1] + v93 - 8) = *(_DWORD *)((char *)&v64[-1] + v93 - 8);
            *(_DWORD *)((char *)&v63[-1] + v93 - 4) = *(_DWORD *)((char *)&v64[-1] + v93 - 4);
            *(uint32_t *)((char *)&v63[-1].i + v93) = *(uint32_t *)((char *)&v64[-1].i + v93);
            *(_DWORD *)((char *)v63 + v93 - 8) = *(_DWORD *)((char *)v64 + v93 - 8);
            *(_DWORD *)((char *)v63 + v93 - 4) = *(_DWORD *)((char *)v64 + v93 - 4);
            *(uint32_t *)((char *)&v63->i + v93) = *(uint32_t *)((char *)&v64->i + v93);
            v89 += 2;
            v93 += 24;
          }
          while ( v92 != v89 );
          if ( !v88 )
            goto LABEL_71;
LABEL_114:
          v94 = v89;
          v63[v94].i = v64[v94].i;
          v63[v94].j = v64[v94].j;
          v63[v94].k = v64[v89].k;
          if ( this->elementaryOperations.mCapacity )
            goto LABEL_72;
        }
        this->elementaryOperations.mData = v63;
        this->elementaryOperations.mCapacity = v51;
      }
    }
  }
  if ( this->workspaceMemory.mCapacity < v33 )
  {
LABEL_80:
    this->failed = 1;
    goto LABEL_81;
  }
LABEL_77:
  v66 = _elimination->pivots.mSize;
  if ( this->nodeMatrixDescriptions.mCapacity < v66 )
    goto LABEL_80;
  v67 = _elimination->edgeEliminations.mSize;
  if ( this->edgeMatrixDescriptions.mCapacity < v67 || this->pivotEliminations.mCapacity < v66 )
    goto LABEL_80;
  v68 = this->elementaryOperations.mCapacity < v51;
  this->failed = v68;
  if ( v68 )
  {
LABEL_81:
    this->totalExtendedDimension = 0;
  }
  else
  {
    RBX::Solver::LDLCompiler::LDLCompiler(
      &v115,
      _nodeMatrixDescriptions,
      _edgeMatrixDescriptions,
      _dummy,
      _pivotEliminations,
      _elementaryOperations,
      _dimensions,
      _offsets,
      _pairs,
      _shardWeights,
      _bodyRepresentatives,
      v67,
      this->totalLMatrixSize,
      this->totalDMatrixPackedSize,
      this->totalDMatrixUnpackedSize,
      _genuineBundleCount);
    v69 = _elimination->pivots.mSize;
    if ( v69 )
    {
      v70 = _elimination->pivots.mData;
      _offsetsb = (RBX::ArrayBase<unsigned int> *)&_elimination->pivots.mData[v69];
      do
      {
        RBX::Solver::LDLCompiler::initNodeMatrix(&v115, v70->i);
        if ( v70->edgeEliminationCount )
        {
          p_e_ji = &_elimination->edgeEliminations.mData[v70->firstEdgeElimination].e_ji;
          v72 = 8LL * v70->edgeEliminationCount;
          v73 = 0;
          do
          {
            RBX::Solver::LDLCompiler::initEdgeMatrix(
              &v115,
              p_e_ji[v73 / 4],
              (RBX::Solver::GraphAdjacencyLists::Node)p_e_ji[v73 / 4 - 1].index,
              v70->i);
            v73 += 8LL;
          }
          while ( v72 != v73 );
        }
        ++v70;
      }
      while ( v70 != (RBX::Solver::GraphElimination_New::Pivot *)_offsetsb );
      v74 = _elimination->pivots.mData;
      v75 = _elimination->pivots.mSize;
      this->decompositionFlops = 0;
      if ( v75 )
      {
        v110 = (RBX::ArrayBase<float> *)&v74[v75];
        v76 = &v115;
        do
        {
          v77 = v74->edgeEliminationCount;
          if ( v74->edgeEliminationCount )
          {
            v78 = v76;
            v79 = &_elimination->edgeEliminations.mData[v74->firstEdgeElimination];
            _offsetsc = (RBX::ArrayBase<unsigned int> *)&v79[v77];
            _shatteredPairsa = v74->edgeEliminationCount;
            v80 = 8 * v77;
            v81 = 0;
            do
            {
              RBX::Solver::LDLCompiler::computeLMatrix(v78, v79[v81 / 8].e_ji, v74->i, v79[v81 / 8].j);
              v81 += 8LL;
            }
            while ( v80 != v81 );
            v76 = v78;
            if ( _shatteredPairsa )
            {
              do
              {
                RBX::Solver::LDLCompiler::reduceNodeMatrix(v78, v79->j, v79->e_ji, v74->i);
                ++v79;
              }
              while ( v79 != (RBX::Solver::GraphElimination_New::EdgeElimination *)_offsetsc );
            }
          }
          if ( v74->edgeReductionCount )
          {
            p_e_jk = &_elimination->edgeReductions.mData[v74->firstEdgeReduction].e_jk;
            v83 = 20LL * v74->edgeReductionCount;
            v84 = 0;
            do
            {
              RBX::Solver::LDLCompiler::reduceEdgeMatrix(
                v76,
                p_e_jk[v84 / 4],
                p_e_jk[v84 / 4 - 1],
                (RBX::Solver::GraphAdjacencyLists::Node)p_e_jk[v84 / 4 - 4].index,
                (RBX::Solver::GraphAdjacencyLists::Node)p_e_jk[v84 / 4 - 3].index,
                v74->i,
                p_e_jk[v84 / 4 - 2]);
              v84 += 20LL;
            }
            while ( v83 != v84 );
          }
          RBX::Solver::LDLCompiler::setPivotAndInvertNodeMatrix(v76, v74->i);
          index = v74->i.index;
          v86 = _dimensions->mData;
          v87 = this->decompositionFlops
              + this->pivotEliminations.mData[this->pivotEliminations.mSize - 1].dotProductCount
              * _dimensions->mData[index];
          this->decompositionFlops = v87;
          this->decompositionFlops = v87 + v86[index] * v86[index] * (unsigned __int64)v86[index];
          ++v74;
        }
        while ( v74 != (RBX::Solver::GraphElimination_New::Pivot *)v110 );
      }
    }
    else
    {
      this->decompositionFlops = 0;
    }
    v115.dMatrixPointers.mSize = 0;
    if ( v115.dMatrixPointers.mCapacity )
    {
      RBX::Memory::deallocateAligned(v115.dMatrixPointers.mData);
      v115.dMatrixPointers.mCapacity = 0;
      v115.dMatrixPointers.mData = 0;
    }
    v115.nodeMatrixPointers.mSize = 0;
    if ( v115.nodeMatrixPointers.mCapacity )
    {
      RBX::Memory::deallocateAligned(v115.nodeMatrixPointers.mData);
      v115.nodeMatrixPointers.mCapacity = 0;
      v115.nodeMatrixPointers.mData = 0;
    }
    v115.edgeMatrixPointers.mSize = 0;
    if ( v115.edgeMatrixPointers.mCapacity )
    {
      RBX::Memory::deallocateAligned(v115.edgeMatrixPointers.mData);
      v115.edgeMatrixPointers.mCapacity = 0;
      v115.edgeMatrixPointers.mData = 0;
    }
  }
  v12 = enterTimestamp;
LABEL_83:
  RBX::Profiler::leaveRegion(token, v12);
}


// Address: 0x1689eb0 | Name: _ZNK3RBX6Solver10LDLProgram18execute_deprecatedERNS0_20LDLDecompositionDataEPKNS0_28ConstraintJacobianPairPackedEPKNS0_23EffectiveMassPairPackedEPKNS0_5VecVPE
void __fastcall RBX::Solver::LDLProgram::execute_deprecated(
        const RBX::Solver::LDLProgram_2 *this,
        RBX::Solver::LDLDecompositionData *_decomposition,
        const RBX::Solver::ConstraintJacobianPairPacked *_jacobians,
        const RBX::Solver::EffectiveMassPairPacked *_effectiveMasses,
        const RBX::Solver::VecVP *_regularization)
{
  RBX::Solver::VecVPD_0 *mData; // rbx
  size_t totalLMatrixSize; // rax
  size_t v7; // r14
  size_t v8; // rbp
  RBX::Solver::VecVPD_0 *v9; // r14
  __int64 v10; // r9
  __int64 v11; // rax
  __int64 constraintDimI; // r12
  __int64 constraintDimJ; // r8
  RBX::Solver::VecVPD_0 *v14; // kr00_8
  RBX::Solver::LDLDecompositionData *v15; // kr18_8
  const RBX::Solver::ConstraintJacobianPairPacked *v16; // rcx
  __int64 v17; // rdi
  int v18; // ebx
  __m128 v19; // xmm8
  __m128 v20; // xmm1
  __m128 v21; // xmm2
  __m128 v22; // xmm3
  __m128 v23; // xmm4
  __m128 v24; // xmm5
  __m128d *p_v; // rbp
  __int64 v26; // rax
  __m128 v27; // xmm7
  __int64 v28; // rdi
  int v29; // ebx
  __m128 v30; // xmm0
  __m128 v31; // xmm1
  __m128 v32; // xmm2
  __m128d *v33; // rax
  __int64 v34; // rbp
  __m128 v35; // xmm3
  __int64 v36; // rdi
  int v37; // ebx
  __m128 v38; // xmm8
  __m128 v39; // xmm1
  __m128 v40; // xmm2
  __m128 v41; // xmm3
  __m128 v42; // xmm4
  __m128 v43; // xmm5
  __m128d *v44; // rbp
  __int64 v45; // rax
  __m128 v46; // xmm7
  __int64 v47; // rdi
  int v48; // ebx
  __m128 v49; // xmm0
  __m128 v50; // xmm1
  __m128 v51; // xmm2
  __m128d *v52; // rax
  __int64 v53; // rbp
  __m128 v54; // xmm3
  __int64 v55; // rdi
  int v56; // ebx
  __m128 v57; // xmm0
  __m128 v58; // xmm1
  __m128 v59; // xmm2
  __m128d *v60; // rax
  __int64 v61; // rbp
  __m128 v62; // xmm3
  __int64 v63; // rdi
  int v64; // ebx
  __m128 v65; // xmm0
  __m128 v66; // xmm1
  __m128 v67; // xmm2
  __m128d *v68; // rax
  __int64 v69; // rbp
  __m128 v70; // xmm3
  int v71; // ebx
  __int64 v72; // r13
  int v73; // ebp
  int v74; // ebx
  size_t mSize; // rax
  RBX::Solver::LDLProgram::DMatrixDescription_Deprecated *v76; // rdx
  __int64 constraintDim; // rbp
  __int64 streamOffset; // rax
  const RBX::Solver::VecVP *v79; // r13
  __int64 v80; // rcx
  __int64 v81; // rbx
  const RBX::Solver::ConstraintJacobianPairPacked *v82; // rax
  const RBX::Solver::EffectiveMassPairPacked *v83; // rbx
  float *v84; // rcx
  __int64 v85; // rdi
  int v86; // edx
  __int64 v87; // r8
  int v88; // r9d
  __int64 v89; // rsi
  __m128 *v90; // r11
  __m128 *v91; // r10
  __m128d *v92; // r14
  unsigned __int64 v93; // r15
  __m128 v94; // xmm1
  __m128 v95; // xmm0
  size_t v96; // rax
  RBX::Solver::VecVPD_0 *v97; // rsi
  char *v98; // rdi
  RBX::Solver::VecVPD_0 *v99; // r8
  RBX::Solver::LDLProgram::BlockRowElimination_Deprecated *v100; // r9
  RBX::Solver::TernaryOperationArgs *v101; // rax
  __int64 elementaryOperationCount; // r11
  __int64 v103; // rcx
  uint32_t *p_k; // rdx
  signed __int64 nodeMatrixDimension; // r14
  char *v106; // r11
  __int64 v107; // rax
  __int64 v108; // rbx
  __int64 v109; // rdi
  __m128d v110; // xmm1
  __int64 v111; // rcx
  __m128d *v112; // r13
  __m128d v113; // xmm2
  __int64 v114; // rcx
  char v115; // r12
  __int64 v116; // r15
  __int64 v117; // r9
  __int64 v118; // rbp
  __int64 v119; // rdx
  __int64 v120; // rax
  __int64 v121; // rcx
  __int64 v122; // r10
  __int64 v123; // r10
  __int64 v124; // rbx
  __int64 v125; // rcx
  __int64 v126; // rbx
  __m128d v127; // xmm3
  char *v128; // rax
  char *v129; // r12
  __int64 v130; // rcx
  __int64 v131; // r13
  unsigned __int64 v132; // r10
  __int64 v133; // r8
  __int64 v134; // rcx
  char *v135; // r9
  __int64 v136; // r15
  __int64 v137; // rdx
  __m128d *v138; // r11
  __m128d v139; // xmm1
  __int64 v140; // rsi
  __int64 v141; // rbp
  __int64 v142; // rbx
  __int64 v143; // rbp
  __m128d v144; // xmm2
  __int64 v145; // rsi
  __int64 v146; // rdi
  __int64 v147; // rbx
  signed __int64 v148; // rdx
  char *v149; // rbp
  char v150; // al
  __int64 v151; // r10
  __m128d *v152; // r11
  __m128d *v153; // r15
  __int64 v154; // r9
  char *v155; // r12
  __m128d v156; // xmm1
  __int64 v157; // r13
  __m128d *v158; // rsi
  __int64 v159; // r8
  __m128d v160; // xmm1
  __int64 v161; // rax
  __int64 v162; // rsi
  unsigned __int64 v163; // rsi
  unsigned __int64 v164; // rcx
  __int64 v165; // rdx
  __m128d *v166; // rbx
  unsigned __int64 v167; // rsi
  __int64 v168; // rdx
  __int64 v169; // rcx
  __int64 v170; // rsi
  RBX::Solver::LDLDecompositionData *v171; // rbx
  size_t v172; // r8
  size_t v173; // rdx
  RBX::Solver::VecVPD_0 *Aligned; // rax
  RBX::Solver::VecVPD_0 *v175; // rbp
  RBX::Solver::VecVPD_0 *v176; // rsi
  size_t v177; // rdx
  RBX::Solver::VecVPD_0 *v178; // rdi
  const RBX::Solver::LDLProgram_2 *v179; // rcx
  size_t totalDMatrixUnpackedSize; // rbp
  size_t mCapacity; // rax
  RBX::Solver::VecVPD_0 *v182; // r14
  RBX::Solver::VecVPD_0 *v183; // rsi
  size_t v184; // rdx
  size_t v185; // rax
  __int64 v186; // rcx
  RBX::Solver::VecVPD_0 *v187; // rbp
  __int64 v188; // rsi
  __int64 v189; // rcx
  __int64 v190; // rax
  __int64 v191; // rax
  __int64 v192; // rcx
  size_t v193; // rax
  __m128d *v194; // rdi
  RBX::Solver::LDLProgram::DMatrixDescription_Deprecated *v195; // r14
  RBX::Solver::VecVPD_0 *v196; // rax
  __m128d *v197; // r13
  __int64 v198; // r12
  __int64 v199; // r15
  __m128d *v200; // r11
  __m128d *v201; // r10
  __int64 v202; // rax
  __int64 v203; // r9
  __int64 v204; // rcx
  __m128d *v205; // rdx
  __m128d *v206; // rsi
  __int64 v207; // rcx
  __int64 v208; // r8
  __int64 v209; // rbx
  __m128d *v210; // rcx
  __int64 v211; // r8
  __int64 v212; // rdx
  __int64 v213; // rax
  __int64 v214; // rcx
  size_t v215; // rdx
  __int64 v216; // rdi
  __int64 v217; // rcx
  __int64 v218; // rax
  size_t v219; // rdx
  __int64 v220; // rdi
  __int64 v221; // rcx
  __int64 v222; // rax
  __int64 v223; // [rsp+8h] [rbp-F0h]
  __int64 v224; // [rsp+8h] [rbp-F0h]
  __int64 v225; // [rsp+8h] [rbp-F0h]
  RBX::Solver::VecVPD_0 *v226; // [rsp+8h] [rbp-F0h]
  RBX::Solver::VecVPD_0 *v227; // [rsp+10h] [rbp-E8h]
  __int64 v228; // [rsp+10h] [rbp-E8h]
  __int64 v229; // [rsp+10h] [rbp-E8h]
  RBX::Solver::LDLProgram::DMatrixDescription_Deprecated *v230; // [rsp+10h] [rbp-E8h]
  __int64 v231; // [rsp+18h] [rbp-E0h]
  RBX::Solver::LDLProgram::DMatrixDescription_Deprecated *v232; // [rsp+18h] [rbp-E0h]
  __int64 v233; // [rsp+18h] [rbp-E0h]
  __int64 v234; // [rsp+18h] [rbp-E0h]
  signed __int64 v235; // [rsp+18h] [rbp-E0h]
  __int64 v236; // [rsp+18h] [rbp-E0h]
  RBX::Solver::LDLDecompositionData *v237; // [rsp+20h] [rbp-D8h]
  RBX::Solver::VecVPD_0 *src; // [rsp+28h] [rbp-D0h]
  float *p_vALinZ; // [rsp+30h] [rbp-C8h]
  const RBX::Solver::LDLProgram_2 *v240; // [rsp+38h] [rbp-C0h]
  float *p_vBLinZ; // [rsp+40h] [rbp-B8h]
  unsigned int *v242; // [rsp+40h] [rbp-B8h]
  char *v244; // [rsp+48h] [rbp-B0h]
  size_t size; // [rsp+50h] [rbp-A8h]
  int v246; // [rsp+58h] [rbp-A0h]
  size_t v247; // [rsp+60h] [rbp-98h]
  __int64 v248; // [rsp+68h] [rbp-90h]
  unsigned __int8 *p_nodeMatrixDimension; // [rsp+98h] [rbp-60h]
  RBX::Solver::VecVPD_0 *v252; // [rsp+A0h] [rbp-58h]
  __int64 nodeMatrixPointer; // [rsp+A8h] [rbp-50h]
  __int64 v254; // [rsp+B0h] [rbp-48h]
  RBX::Solver::TernaryOperationArgs *v255; // [rsp+B8h] [rbp-40h]
  RBX::Solver::LDLProgram::BlockRowElimination_Deprecated *v256; // [rsp+C0h] [rbp-38h]

  if ( this->failed )
    return;
  v237 = _decomposition;
  mData = this->workspaceMemory.mData;
  totalLMatrixSize = this->totalLMatrixSize;
  v7 = totalLMatrixSize + this->totalDMatrixPackedSize;
  v8 = 16 * totalLMatrixSize;
  v247 = totalLMatrixSize;
  v240 = this;
  if ( totalLMatrixSize )
  {
    _decomposition = 0;
    memset(mData, 0, v8);
  }
  size = v8;
  src = mData;
  if ( this->lMatrixDescriptions_deprecated.mSize )
  {
    v9 = &mData[v7];
    v227 = v9;
    p_vALinZ = &_effectiveMasses->vALinZ;
    p_vBLinZ = &_effectiveMasses->vBLinZ;
    v10 = 0;
    v11 = 0;
    do
    {
      v223 = v11;
      constraintDimI = this->lMatrixDescriptions_deprecated.mData[v11].constraintDimI;
      constraintDimJ = this->lMatrixDescriptions_deprecated.mData[v11].constraintDimJ;
      v231 = constraintDimI * constraintDimJ;
      v14 = v9;
      v15 = _decomposition;
      _decomposition = (RBX::Solver::LDLDecompositionData *)this->lMatrixDescriptions_deprecated.mData[v11].streamOffsetI;
      v16 = &_jacobians[this->lMatrixDescriptions_deprecated.mData[v11].streamOffsetJ];
      v9 = &v227[v10];
      switch ( this->lMatrixDescriptions_deprecated.mData[v11].type )
      {
        case RBX::Solver::LDLProgram::EdgeMatrixType_Deprecated::AABB:
          if ( (_BYTE)constraintDimJ )
          {
            _decomposition = (RBX::Solver::LDLDecompositionData *)&p_vBLinZ[24 * (_QWORD)_decomposition];
            v17 = 0;
            v18 = 0;
            do
            {
              if ( (_BYTE)constraintDimI )
              {
                v19 = *(__m128 *)v16[v17].a.gap0;
                v20 = *(__m128 *)&v16[v17].vALinY;
                v21 = *(__m128 *)&v16[v17].vALinZ;
                v22 = *(__m128 *)&v16[v17].vBLinX;
                v23 = *(__m128 *)&v16[v17].vBLinY;
                v24 = *(__m128 *)&v16[v17].vBLinZ;
                p_v = &v9[v18].v;
                v26 = 0;
                do
                {
                  v27 = _mm_add_ps(
                          _mm_add_ps(
                            _mm_mul_ps(
                              *(__m128 *)((char *)&_decomposition->lMatrices.RBX::ArrayBase<RBX::Solver::VecVPD>_0 + v26),
                              v24),
                            _mm_add_ps(
                              _mm_mul_ps(*(__m128 *)((char *)_decomposition + v26 - 16), v23),
                              _mm_mul_ps(*(__m128 *)((char *)_decomposition + v26 - 32), v22))),
                          _mm_add_ps(
                            _mm_mul_ps(*(__m128 *)((char *)_decomposition + v26 - 48), v21),
                            _mm_add_ps(
                              _mm_mul_ps(
                                *(__m128 *)((char *)&_decomposition[-1].lMatrices.RBX::ArrayBase<RBX::Solver::VecVPD>_0
                                          + v26),
                                v20),
                              _mm_mul_ps(*(__m128 *)((char *)&_decomposition[-1] + v26 - 16), v19))));
                  *p_v++ = _mm_cvtps_pd(_mm_add_ps(_mm_movehl_ps(v27, v27), v27));
                  v26 += 96;
                }
                while ( 96 * constraintDimI != v26 );
                v18 += constraintDimI;
              }
              ++v17;
            }
            while ( v17 != constraintDimJ );
          }
          break;
        case RBX::Solver::LDLProgram::EdgeMatrixType_Deprecated::ABBA:
          if ( (_BYTE)constraintDimJ )
          {
            _decomposition = (RBX::Solver::LDLDecompositionData *)&p_vBLinZ[24 * (_QWORD)_decomposition];
            v36 = 0;
            v37 = 0;
            do
            {
              if ( (_BYTE)constraintDimI )
              {
                v38 = *(__m128 *)v16[v36].a.gap0;
                v39 = *(__m128 *)&v16[v36].vALinY;
                v40 = *(__m128 *)&v16[v36].vALinZ;
                v41 = *(__m128 *)&v16[v36].vBLinX;
                v42 = *(__m128 *)&v16[v36].vBLinY;
                v43 = *(__m128 *)&v16[v36].vBLinZ;
                v44 = &v9[v37].v;
                v45 = 0;
                do
                {
                  v46 = _mm_add_ps(
                          _mm_add_ps(
                            _mm_mul_ps(*(__m128 *)((char *)_decomposition + v45 - 48), v43),
                            _mm_add_ps(
                              _mm_mul_ps(
                                *(__m128 *)((char *)&_decomposition[-1].lMatrices.RBX::ArrayBase<RBX::Solver::VecVPD>_0
                                          + v45),
                                v42),
                              _mm_mul_ps(*(__m128 *)((char *)&_decomposition[-1] + v45 - 16), v41))),
                          _mm_add_ps(
                            _mm_mul_ps(
                              *(__m128 *)((char *)&_decomposition->lMatrices.RBX::ArrayBase<RBX::Solver::VecVPD>_0 + v45),
                              v40),
                            _mm_add_ps(
                              _mm_mul_ps(*(__m128 *)((char *)_decomposition + v45 - 16), v39),
                              _mm_mul_ps(*(__m128 *)((char *)_decomposition + v45 - 32), v38))));
                  *v44++ = _mm_cvtps_pd(_mm_add_ps(_mm_movehl_ps(v46, v46), v46));
                  v45 += 96;
                }
                while ( 96 * constraintDimI != v45 );
                v37 += constraintDimI;
              }
              ++v36;
            }
            while ( v36 != constraintDimJ );
          }
          break;
        case RBX::Solver::LDLProgram::EdgeMatrixType_Deprecated::AA:
          if ( (_BYTE)constraintDimJ )
          {
            _decomposition = (RBX::Solver::LDLDecompositionData *)&p_vALinZ[24 * (_QWORD)_decomposition];
            v47 = 0;
            v48 = 0;
            do
            {
              if ( (_BYTE)constraintDimI )
              {
                v49 = *(__m128 *)v16[v47].a.gap0;
                v50 = *(__m128 *)&v16[v47].vALinY;
                v51 = *(__m128 *)&v16[v47].vALinZ;
                v52 = &v9[v48].v;
                v53 = 0;
                do
                {
                  v54 = _mm_add_ps(
                          _mm_mul_ps(
                            *(__m128 *)((char *)&_decomposition->lMatrices.RBX::ArrayBase<RBX::Solver::VecVPD>_0 + v53),
                            v51),
                          _mm_add_ps(
                            _mm_mul_ps(*(__m128 *)((char *)_decomposition + v53 - 16), v50),
                            _mm_mul_ps(*(__m128 *)((char *)_decomposition + v53 - 32), v49)));
                  *v52++ = _mm_cvtps_pd(_mm_add_ps(_mm_movehl_ps(v54, v54), v54));
                  v53 += 96;
                }
                while ( 96 * constraintDimI != v53 );
                v48 += constraintDimI;
              }
              ++v47;
            }
            while ( v47 != constraintDimJ );
          }
          break;
        case RBX::Solver::LDLProgram::EdgeMatrixType_Deprecated::BB:
          if ( (_BYTE)constraintDimJ )
          {
            _decomposition = (RBX::Solver::LDLDecompositionData *)&p_vBLinZ[24 * (_QWORD)_decomposition];
            v55 = 0;
            v56 = 0;
            do
            {
              if ( (_BYTE)constraintDimI )
              {
                v57 = *(__m128 *)&v16[v55].vBLinX;
                v58 = *(__m128 *)&v16[v55].vBLinY;
                v59 = *(__m128 *)&v16[v55].vBLinZ;
                v60 = &v9[v56].v;
                v61 = 0;
                do
                {
                  v62 = _mm_add_ps(
                          _mm_mul_ps(
                            *(__m128 *)((char *)&_decomposition->lMatrices.RBX::ArrayBase<RBX::Solver::VecVPD>_0 + v61),
                            v59),
                          _mm_add_ps(
                            _mm_mul_ps(*(__m128 *)((char *)_decomposition + v61 - 16), v58),
                            _mm_mul_ps(*(__m128 *)((char *)_decomposition + v61 - 32), v57)));
                  *v60++ = _mm_cvtps_pd(_mm_add_ps(_mm_movehl_ps(v62, v62), v62));
                  v61 += 96;
                }
                while ( 96 * constraintDimI != v61 );
                v56 += constraintDimI;
              }
              ++v55;
            }
            while ( v55 != constraintDimJ );
          }
          break;
        case RBX::Solver::LDLProgram::EdgeMatrixType_Deprecated::AB:
          if ( (_BYTE)constraintDimJ )
          {
            _decomposition = (RBX::Solver::LDLDecompositionData *)&p_vBLinZ[24 * (_QWORD)_decomposition];
            v28 = 0;
            v29 = 0;
            do
            {
              if ( (_BYTE)constraintDimI )
              {
                v30 = *(__m128 *)v16[v28].a.gap0;
                v31 = *(__m128 *)&v16[v28].vALinY;
                v32 = *(__m128 *)&v16[v28].vALinZ;
                v33 = &v9[v29].v;
                v34 = 0;
                do
                {
                  v35 = _mm_add_ps(
                          _mm_mul_ps(
                            *(__m128 *)((char *)&_decomposition->lMatrices.RBX::ArrayBase<RBX::Solver::VecVPD>_0 + v34),
                            v32),
                          _mm_add_ps(
                            _mm_mul_ps(*(__m128 *)((char *)_decomposition + v34 - 16), v31),
                            _mm_mul_ps(*(__m128 *)((char *)_decomposition + v34 - 32), v30)));
                  *v33++ = _mm_cvtps_pd(_mm_add_ps(_mm_movehl_ps(v35, v35), v35));
                  v34 += 96;
                }
                while ( 96 * constraintDimI != v34 );
                v29 += constraintDimI;
              }
              ++v28;
            }
            while ( v28 != constraintDimJ );
          }
          break;
        case RBX::Solver::LDLProgram::EdgeMatrixType_Deprecated::BA:
          if ( (_BYTE)constraintDimJ )
          {
            _decomposition = (RBX::Solver::LDLDecompositionData *)&p_vALinZ[24 * (_QWORD)_decomposition];
            v63 = 0;
            v64 = 0;
            do
            {
              if ( (_BYTE)constraintDimI )
              {
                v65 = *(__m128 *)&v16[v63].vBLinX;
                v66 = *(__m128 *)&v16[v63].vBLinY;
                v67 = *(__m128 *)&v16[v63].vBLinZ;
                v68 = &v9[v64].v;
                v69 = 0;
                do
                {
                  v70 = _mm_add_ps(
                          _mm_mul_ps(
                            *(__m128 *)((char *)&_decomposition->lMatrices.RBX::ArrayBase<RBX::Solver::VecVPD>_0 + v69),
                            v67),
                          _mm_add_ps(
                            _mm_mul_ps(*(__m128 *)((char *)_decomposition + v69 - 16), v66),
                            _mm_mul_ps(*(__m128 *)((char *)_decomposition + v69 - 32), v65)));
                  *v68++ = _mm_cvtps_pd(_mm_add_ps(_mm_movehl_ps(v70, v70), v70));
                  v69 += 96;
                }
                while ( 96 * constraintDimI != v69 );
                v64 += constraintDimI;
              }
              ++v63;
            }
            while ( v63 != constraintDimJ );
          }
          break;
        case RBX::Solver::LDLProgram::EdgeMatrixType_Deprecated::Zero:
          if ( (_BYTE)constraintDimJ )
          {
            v246 = constraintDimJ & 1;
            v71 = 0;
            v72 = v10;
            if ( (_BYTE)constraintDimJ != 1 )
            {
              v73 = v246 - constraintDimJ;
              v71 = 0;
              do
              {
                if ( (_BYTE)constraintDimI )
                {
                  memset(&v9[v71], 0, 16 * constraintDimI);
                  v74 = constraintDimI + v71;
                  _decomposition = 0;
                  memset(&v9[v74], 0, 16 * constraintDimI);
                  v71 = constraintDimI + v74;
                }
                v10 = v72;
                v73 += 2;
              }
              while ( v73 );
            }
            if ( v246 && (_BYTE)constraintDimI )
            {
              v9 += v71;
              _decomposition = 0;
              memset(v9, 0, 16 * constraintDimI);
              v10 = v72;
            }
          }
          break;
        default:
          _decomposition = v15;
          v9 = v14;
          break;
      }
      v10 += v231;
      v11 = v223 + 1;
      this = v240;
    }
    while ( v223 + 1 < v240->lMatrixDescriptions_deprecated.mSize );
  }
  mSize = this->dMatrixDescriptions_deprecated.mSize;
  if ( mSize )
  {
    v76 = v240->dMatrixDescriptions_deprecated.mData;
    v242 = (unsigned int *)&v76[mSize];
    v228 = 0;
    do
    {
      v232 = v76;
      constraintDim = v76->constraintDim;
      if ( v76->constraintDim )
      {
        streamOffset = v76->streamOffset;
        v79 = &_regularization[streamOffset];
        v80 = 3 * streamOffset;
        v81 = streamOffset;
        v82 = &_jacobians[streamOffset];
        v83 = &_effectiveMasses[v81];
        v84 = &_effectiveMasses->vBLinZ + 8 * v80;
        v85 = 0;
        v86 = -1;
        v87 = 0;
        v88 = 0;
        do
        {
          v90 = (__m128 *)&v82[v87];
          v91 = v90 + 1;
          if ( v87 )
          {
            v92 = (__m128d *)((char *)&src[v228 + v88].v + size);
            v93 = 0;
            do
            {
              v94 = _mm_add_ps(
                      _mm_add_ps(
                        _mm_mul_ps(*(__m128 *)&v82[v87].vBLinZ, *(__m128 *)&v84[v93 / 4]),
                        _mm_add_ps(
                          _mm_mul_ps(*(__m128 *)&v82[v87].vBLinY, *(__m128 *)&v84[v93 / 4 - 4]),
                          _mm_mul_ps(*(__m128 *)&v82[v87].vBLinX, *(__m128 *)&v84[v93 / 4 - 8]))),
                      _mm_add_ps(
                        _mm_mul_ps(*(__m128 *)&v82[v87].vALinZ, *(__m128 *)&v84[v93 / 4 - 12]),
                        _mm_add_ps(
                          _mm_mul_ps(*v91, *(__m128 *)&v84[v93 / 4 - 16]),
                          _mm_mul_ps(*v90, *(__m128 *)&v84[v93 / 4 - 20]))));
              *v92++ = _mm_cvtps_pd(_mm_add_ps(_mm_movehl_ps(v94, v94), v94));
              v93 += 96LL;
            }
            while ( v85 != v93 );
            v88 += ++v86;
          }
          else
          {
            ++v86;
          }
          v89 = v87;
          v95 = _mm_add_ps(
                  _mm_add_ps(
                    _mm_mul_ps(*(__m128 *)&v82[v87].vBLinZ, *(__m128 *)&v83[v89].vBLinZ),
                    _mm_add_ps(
                      _mm_mul_ps(*(__m128 *)&v82[v87].vBLinY, *(__m128 *)&v83[v89].vBLinY),
                      _mm_mul_ps(*(__m128 *)&v82[v87].vBLinX, *(__m128 *)&v83[v89].vBLinX))),
                  _mm_add_ps(
                    _mm_mul_ps(*(__m128 *)&v82[v87].vALinZ, *(__m128 *)&v83[v89].vALinZ),
                    _mm_add_ps(
                      _mm_mul_ps(*v91, *(__m128 *)&v83[v89].vALinY),
                      _mm_mul_ps(*v90, *(__m128 *)v83[v87].a.gap0))));
          *(__m128d *)((char *)&src[v228 + v88++].v + size) = _mm_add_pd(
                                                                _mm_cvtps_pd((__m64)v79[v87++]),
                                                                _mm_cvtps_pd(_mm_add_ps(_mm_movehl_ps(v95, v95), v95)));
          v85 += 96;
        }
        while ( v87 != constraintDim );
      }
      v228 += (unsigned int)(constraintDim * (constraintDim + 1)) >> 1;
      v76 = v232 + 1;
    }
    while ( &v232[1] != (RBX::Solver::LDLProgram::DMatrixDescription_Deprecated *)v242 );
  }
  v96 = v240->rowEliminations_deprecated.mSize;
  v97 = src;
  v98 = (char *)src + size;
  if ( v96 )
  {
    v99 = v240->workspaceMemory.mData;
    v100 = v240->rowEliminations_deprecated.mData;
    p_nodeMatrixDimension = &v100[v96].nodeMatrixDimension;
    v101 = v240->elementaryOperations.mData;
    v252 = v99;
    do
    {
      elementaryOperationCount = v100->elementaryOperationCount;
      if ( v100->elementaryOperationCount )
      {
        if ( (_DWORD)elementaryOperationCount == 1 )
        {
          v103 = 0;
        }
        else
        {
          p_k = &v101[1].k;
          v103 = 0;
          do
          {
            *(__m128d *)((char *)&v99->v + 8 * *(p_k - 5)) = _mm_sub_pd(
                                                               *(__m128d *)((char *)&v99->v + 8 * *(p_k - 5)),
                                                               _mm_mul_pd(
                                                                 *(__m128d *)((char *)&v99->v + 8 * *(p_k - 4)),
                                                                 *(__m128d *)((char *)&v99->v + 8 * *(p_k - 3))));
            *(__m128d *)((char *)&v99->v + 8 * *(p_k - 2)) = _mm_sub_pd(
                                                               *(__m128d *)((char *)&v99->v + 8 * *(p_k - 2)),
                                                               _mm_mul_pd(
                                                                 *(__m128d *)((char *)&v99->v + 8 * *(p_k - 1)),
                                                                 *(__m128d *)((char *)&v99->v + 8 * *p_k)));
            v103 += 2;
            p_k += 6;
          }
          while ( elementaryOperationCount - (elementaryOperationCount & 1) != v103 );
        }
        v98 = (char *)src + size;
        if ( (elementaryOperationCount & 1) != 0 )
          *(__m128d *)((char *)&v99->v + 8 * v101[v103].i) = _mm_sub_pd(
                                                               *(__m128d *)((char *)&v99->v + 8 * v101[v103].i),
                                                               _mm_mul_pd(
                                                                 *(__m128d *)((char *)&v99->v + 8 * v101[v103].j),
                                                                 *(__m128d *)((char *)&v99->v + 8 * v101[v103].k)));
      }
      v254 = elementaryOperationCount;
      v255 = v101;
      nodeMatrixDimension = v100->nodeMatrixDimension;
      v256 = v100;
      nodeMatrixPointer = v100->nodeMatrixPointer;
      v248 = 16 * nodeMatrixPointer;
      if ( v100->nodeMatrixDimension )
      {
        v106 = &v98[v248];
        v244 = &v98[v248];
        v107 = 0;
        v108 = 1;
        do
        {
          v109 = 16 * v107;
          v110 = _mm_div_pd((__m128d)xmmword_3E4DB0, *(__m128d *)&v106[16 * v107]);
          *(__m128d *)&v106[16 * v107] = v110;
          v111 = v107 + 1;
          if ( v107 + 1 < (unsigned __int64)nodeMatrixDimension )
          {
            v233 = v107 + 1;
            v112 = (__m128d *)&v106[v109 + 16 + v109];
            v113 = _mm_mul_pd(v110, *v112);
            *(__m128d *)&v106[16 * v108 + 16 + v109] = _mm_sub_pd(
                                                         *(__m128d *)&v106[16 * v108 + 16 + v109],
                                                         _mm_mul_pd(*v112, v113));
            v114 = v108 + 1;
            v224 = v108;
            if ( v108 + 1 != nodeMatrixDimension )
            {
              v115 = nodeMatrixDimension - v107;
              v116 = nodeMatrixDimension - 3 - v107;
              v117 = (__int64)&v106[16 * v114 + 16 + v109];
              v118 = 0;
              v119 = v108;
              do
              {
                v120 = v114;
                v121 = v117;
                v122 = v120;
                if ( ((v115 - (_BYTE)v118) & 1) != 0 )
                {
                  *(__m128d *)(v117 + 16 * v119) = _mm_sub_pd(
                                                     *(__m128d *)(v117 + 16 * v119),
                                                     _mm_mul_pd(*(__m128d *)(v117 + v109), v113));
                  v122 = v120 + 1;
                  v121 = v117 + 16 * (v120 + 1);
                }
                if ( v116 != v118 )
                {
                  v123 = v122 + 1;
                  do
                  {
                    v124 = 16 * v119;
                    *(__m128d *)(v121 + v124) = _mm_sub_pd(
                                                  *(__m128d *)(v121 + 16 * v119),
                                                  _mm_mul_pd(*(__m128d *)(v121 + v109), v113));
                    v125 = 16 * v123 + v121;
                    *(__m128d *)(v124 + v125) = _mm_sub_pd(
                                                  *(__m128d *)(16 * v119 + v125),
                                                  _mm_mul_pd(*(__m128d *)(v109 + v125), v113));
                    v121 = 16 * v123 + v125 + 16;
                    v126 = v123 - nodeMatrixDimension + 2;
                    v123 += 2;
                  }
                  while ( v126 != 1 );
                }
                *v112 = v113;
                v127 = *(__m128d *)(v117 + v109);
                v113 = _mm_mul_pd(v110, v127);
                *(__m128d *)(v117 + 16 * v120) = _mm_sub_pd(*(__m128d *)(v117 + 16 * v120), _mm_mul_pd(v127, v113));
                v114 = v120 + 1;
                v112 = (__m128d *)(v117 + v109);
                ++v118;
                v117 += 16 * (v120 + 1);
                v119 = v120;
              }
              while ( v120 + 1 != nodeMatrixDimension );
            }
            *v112 = v113;
            v108 = v224;
            v111 = v233;
          }
          v106 += 16 * v111;
          ++v108;
          v107 = v111;
        }
        while ( v111 != nodeMatrixDimension );
        if ( (unsigned __int8)nodeMatrixDimension > 1u )
        {
          v128 = v244 + 16;
          v129 = (char *)&src[2] + size + v248;
          v130 = 32;
          v131 = 0;
          v225 = 0;
          v132 = 1;
          do
          {
            v234 = v130;
            v133 = 0;
            v134 = 1;
            v135 = v244;
            do
            {
              v136 = v133;
              v137 = 16 * v133;
              v138 = (__m128d *)&v128[16 * v133];
              v139 = _mm_sub_pd((__m128d)0LL, *v138);
              if ( ++v133 < v132 )
              {
                v140 = (__int64)&v135[v137 + 16];
                if ( (((_BYTE)v225 - (_BYTE)v136) & 1) != 0 )
                {
                  v139 = _mm_sub_pd(v139, _mm_mul_pd(*(__m128d *)&v128[16 * v134], *(__m128d *)(v140 + v137)));
                  v141 = v134 + 1;
                  v140 += 16 * (v134 + 1);
                }
                else
                {
                  v141 = v134;
                }
                if ( v225 != v136 + 1 )
                {
                  v142 = v141 + 2;
                  v143 = 16 * v141;
                  do
                  {
                    v144 = _mm_mul_pd(*(__m128d *)&v128[v143], *(__m128d *)(v140 + v137));
                    v145 = 16 * v142 + v140;
                    v139 = _mm_sub_pd(
                             _mm_sub_pd(v139, v144),
                             _mm_mul_pd(*(__m128d *)&v129[v143], *(__m128d *)(v137 + v145 - 16)));
                    v140 = 16 * v142 + v145 - 16;
                    v146 = v142 + v131 + 2;
                    v142 += 2;
                    v143 += 32;
                  }
                  while ( v146 != 3 );
                }
              }
              *v138 = v139;
              v135 += 16 * v133;
              ++v134;
            }
            while ( v133 != v132 );
            ++v132;
            v128 += v234;
            ++v225;
            --v131;
            v129 += v234;
            v130 = v234 + 16;
          }
          while ( v132 != nodeMatrixDimension );
        }
        v235 = nodeMatrixDimension - 2;
        v147 = 0;
        v148 = 0;
        v229 = 1;
        v98 = (char *)src + size;
        v149 = v244;
        do
        {
          v150 = nodeMatrixDimension - 1 - v147;
          v151 = v148;
          v152 = (__m128d *)&v149[16 * v148];
          v153 = v152 + 1;
          if ( v148 )
          {
            v154 = 0;
            v155 = v149;
            do
            {
              v156 = _mm_mul_pd(*v152, *(__m128d *)&v149[16 * v154]);
              if ( v148 + 1 < nodeMatrixDimension )
              {
                if ( (v150 & 1) != 0 )
                {
                  v156 = _mm_add_pd(v156, _mm_mul_pd(_mm_mul_pd(v153[v148], v153[v154]), v153[v229]));
                  v157 = v229 + 1;
                  v158 = &v153[v229 + 1];
                }
                else
                {
                  v157 = v229;
                  v158 = v152 + 1;
                }
                if ( v235 != v147 )
                {
                  do
                  {
                    v159 = (__int64)&v158[v157 + 1];
                    v156 = _mm_add_pd(
                             _mm_mul_pd(
                               _mm_mul_pd(*(__m128d *)(16 * v148 + v159), *(__m128d *)(16 * v154 + v159)),
                               *(__m128d *)(16 * v157 + v159 + 16)),
                             _mm_add_pd(_mm_mul_pd(_mm_mul_pd(v158[v148], v158[v154]), v158[v157]), v156));
                    v157 += 2;
                    v158 = (__m128d *)(v159 + 16 * v157);
                  }
                  while ( nodeMatrixDimension != v157 );
                }
              }
              *(__m128d *)&v149[16 * v154++] = v156;
              v149 = v155;
            }
            while ( v154 != v148 );
            ++v148;
            v98 = (char *)src + size;
          }
          else
          {
            v148 = 1;
          }
          v160 = *v152;
          if ( v148 >= nodeMatrixDimension )
            goto LABEL_128;
          if ( (v150 & 1) != 0 )
          {
            v160 = _mm_add_pd(v160, _mm_mul_pd(_mm_mul_pd(v153[v229], v153[v151]), v153[v151]));
            v161 = v229 + 1;
            v153 += v229 + 1;
            if ( v235 != v147 )
            {
              do
              {
LABEL_127:
                v162 = (__int64)&v153[v161 + 1];
                v160 = _mm_add_pd(
                         _mm_mul_pd(
                           _mm_mul_pd(*(__m128d *)(16 * v161 + v162 + 16), *(__m128d *)(v151 * 16 + v162)),
                           *(__m128d *)(v151 * 16 + v162)),
                         _mm_add_pd(_mm_mul_pd(_mm_mul_pd(v153[v161], v153[v151]), v153[v151]), v160));
                v161 += 2;
                v153 = (__m128d *)(v162 + 16 * v161);
              }
              while ( nodeMatrixDimension != v161 );
            }
          }
          else
          {
            v161 = v229;
            if ( v235 != v147 )
              goto LABEL_127;
          }
LABEL_128:
          *v152 = v160;
          v149 += 16 * v148;
          ++v229;
          ++v147;
        }
        while ( v148 != nodeMatrixDimension );
      }
      v163 = (unsigned __int64)(nodeMatrixDimension * (nodeMatrixDimension + 1)) >> 1;
      v99 = v252;
      if ( (_DWORD)v163 )
      {
        v164 = ((unsigned __int64)(nodeMatrixDimension * (nodeMatrixDimension + 1)) >> 1) & 3;
        if ( v163 - 1 >= 3 )
        {
          v166 = (__m128d *)((char *)&src[3].v + size + v248);
          v167 = v163 - v164;
          v165 = 0;
          do
          {
            v166[-3] = _mm_sub_pd((__m128d)0LL, v166[-3]);
            v166[-2] = _mm_sub_pd((__m128d)0LL, v166[-2]);
            v166[-1] = _mm_sub_pd((__m128d)0LL, v166[-1]);
            *v166 = _mm_sub_pd((__m128d)0LL, *v166);
            v165 += 4;
            v166 += 4;
          }
          while ( v167 != v165 );
          if ( !v164 )
            goto LABEL_138;
LABEL_136:
          v168 = (__int64)&src[nodeMatrixPointer + v165] + size;
          v169 = 16 * v164;
          v170 = 0;
          do
          {
            *(__m128d *)(v168 + v170) = _mm_sub_pd((__m128d)0LL, *(__m128d *)(v168 + v170));
            v170 += 16;
          }
          while ( v169 != v170 );
          goto LABEL_138;
        }
        v165 = 0;
        if ( (v163 & 3) != 0 )
          goto LABEL_136;
      }
LABEL_138:
      v101 = &v255[v254];
      v100 = v256 + 1;
      v97 = src;
    }
    while ( &v256[1] != (RBX::Solver::LDLProgram::BlockRowElimination_Deprecated *)p_nodeMatrixDimension );
  }
  v171 = v237;
  v237->lMatrices.mSize = 0;
  v172 = v247;
  v173 = size;
  if ( v237->lMatrices.mCapacity < v247 )
  {
    if ( size )
    {
      Aligned = (RBX::Solver::VecVPD_0 *)RBX::Memory::allocateAligned(size, v237->lMatrices.mAlignment);
      v175 = Aligned;
      v171 = v237;
      v172 = v247;
      v97 = src;
      v173 = size;
      if ( Aligned )
      {
        v176 = v237->lMatrices.mData;
        v177 = v237->lMatrices.mSize;
        if ( v237->lMatrices.mNoInit )
        {
          memcpy(Aligned, v176, 16 * v177);
        }
        else if ( v177 )
        {
          v191 = v237->lMatrices.mSize & 3;
          if ( v177 - 1 >= 3 )
          {
            v215 = v177 - v191;
            v192 = 0;
            v216 = 3;
            do
            {
              v175[v216 - 3] = v176[v216 - 3];
              v175[v216 - 2] = v176[v216 - 2];
              v175[v216 - 1] = v176[v216 - 1];
              v175[v216] = v176[v216];
              v192 += 4;
              v216 += 4;
            }
            while ( v215 != v192 );
            if ( !v191 )
              goto LABEL_144;
          }
          else
          {
            v192 = 0;
            if ( (v177 & 3) == 0 )
              goto LABEL_144;
          }
          v217 = v192;
          v218 = -v191;
          do
          {
            v175[v217] = v176[v217];
            ++v217;
            ++v218;
          }
          while ( v218 );
        }
LABEL_144:
        v171 = v237;
        if ( v237->lMatrices.mCapacity )
        {
          RBX::Memory::deallocateAligned(v237->lMatrices.mData);
          v171 = v237;
        }
        v171->lMatrices.mData = v175;
        v172 = v247;
        v171->lMatrices.mCapacity = v247;
        v97 = src;
        v173 = size;
      }
    }
  }
  v178 = v171->lMatrices.mData;
  if ( v171->lMatrices.mNoInit )
  {
    memcpy(v178, v97, v173);
    v172 = v247;
    v171 = v237;
  }
  else if ( v172 )
  {
    v185 = v172 & 3;
    if ( v172 - 1 >= 3 )
    {
      v186 = 0;
      v188 = 3;
      v187 = src;
      do
      {
        v178[v188 - 3] = src[v188 - 3];
        v178[v188 - 2] = src[v188 - 2];
        v178[v188 - 1] = src[v188 - 1];
        v178[v188] = src[v188];
        v186 += 4;
        v188 += 4;
      }
      while ( v172 - v185 != v186 );
    }
    else
    {
      v186 = 0;
      v187 = src;
    }
    v171 = v237;
    v172 = v247;
    if ( v185 )
    {
      v189 = v186;
      v190 = -(__int64)v185;
      do
      {
        v178[v189] = v187[v189];
        ++v189;
        ++v190;
      }
      while ( v190 );
    }
  }
  v171->lMatrices.mSize = v172;
  v179 = v240;
  totalDMatrixUnpackedSize = v240->totalDMatrixUnpackedSize;
  if ( v171->dMatrices.mSize >= totalDMatrixUnpackedSize )
    goto LABEL_173;
  mCapacity = v171->dMatrices.mCapacity;
  if ( mCapacity >= totalDMatrixUnpackedSize )
    goto LABEL_173;
  if ( !(16 * totalDMatrixUnpackedSize) )
  {
LABEL_172:
    if ( mCapacity < totalDMatrixUnpackedSize )
      goto LABEL_174;
    goto LABEL_173;
  }
  v182 = (RBX::Solver::VecVPD_0 *)RBX::Memory::allocateAligned(
                                    16 * totalDMatrixUnpackedSize,
                                    v171->dMatrices.mAlignment);
  if ( !v182 )
  {
    v171 = v237;
    mCapacity = v237->dMatrices.mCapacity;
    v179 = v240;
    goto LABEL_172;
  }
  v183 = v237->dMatrices.mData;
  v184 = v237->dMatrices.mSize;
  if ( v237->dMatrices.mNoInit )
  {
    memcpy(v182, v183, 16 * v184);
  }
  else if ( v184 )
  {
    v213 = v237->dMatrices.mSize & 3;
    if ( v184 - 1 >= 3 )
    {
      v219 = v184 - v213;
      v214 = 0;
      v220 = 3;
      do
      {
        v182[v220 - 3] = v183[v220 - 3];
        v182[v220 - 2] = v183[v220 - 2];
        v182[v220 - 1] = v183[v220 - 1];
        v182[v220] = v183[v220];
        v214 += 4;
        v220 += 4;
      }
      while ( v219 != v214 );
      if ( !v213 )
        goto LABEL_155;
    }
    else
    {
      v214 = 0;
      if ( (v184 & 3) == 0 )
        goto LABEL_155;
    }
    v221 = v214;
    v222 = -v213;
    do
    {
      v182[v221] = v183[v221];
      ++v221;
      ++v222;
    }
    while ( v222 );
  }
LABEL_155:
  v171 = v237;
  if ( v237->dMatrices.mCapacity )
  {
    RBX::Memory::deallocateAligned(v237->dMatrices.mData);
    v171 = v237;
  }
  v171->dMatrices.mData = v182;
  v171->dMatrices.mCapacity = totalDMatrixUnpackedSize;
  v179 = v240;
LABEL_173:
  v171->dMatrices.mSize = totalDMatrixUnpackedSize;
LABEL_174:
  v193 = v179->dMatrixDescriptions_deprecated.mSize;
  v194 = (__m128d *)((char *)&src->v + size);
  if ( v193 )
  {
    v195 = v179->dMatrixDescriptions_deprecated.mData;
    v230 = &v195[v193];
    v196 = v171->dMatrices.mData;
    v197 = &v196->v;
    do
    {
      v198 = v195->constraintDim;
      if ( v195->constraintDim )
      {
        v226 = v196;
        v199 = 16 * v198;
        v236 = v198 * (((16 * v198 + 0xFFFFFFFF0LL) & 0xFFFFFFFF0LL) + 16);
        v200 = v194 + 1;
        v201 = v197 + 1;
        v202 = 16;
        v203 = 0;
        do
        {
          if ( v203 )
          {
            if ( v203 == 1 )
            {
              v204 = 0;
            }
            else
            {
              v205 = v201;
              v206 = v200;
              v204 = 0;
              do
              {
                v205[-1] = _mm_sub_pd((__m128d)0LL, v206[-1]);
                *v205 = _mm_sub_pd((__m128d)0LL, *v206);
                v204 += 2;
                v206 += 2;
                v205 += 2;
              }
              while ( v203 - (v203 & 1) != v204 );
            }
            if ( (v203 & 1) != 0 )
              v197[v204] = _mm_sub_pd((__m128d)0LL, v194[v204]);
          }
          v207 = v203;
          v208 = (__int64)v194;
          if ( (((_BYTE)v198 - (_BYTE)v203) & 1) != 0 )
          {
            v197[v203] = _mm_sub_pd((__m128d)0LL, v194[v203]);
            v207 = v203 + 1;
            v208 = (__int64)&v194[v203 + 1];
          }
          if ( ~v203 != -v198 )
          {
            v209 = v207 + 1;
            v210 = &v197[v207];
            do
            {
              *v210 = _mm_sub_pd((__m128d)0LL, *(__m128d *)(v208 + 16 * v203));
              v211 = 16 * v209 + v208;
              v210[1] = _mm_sub_pd((__m128d)0LL, *(__m128d *)(16 * v203 + v211));
              v208 = 16 * v209 + v211 + 16;
              v212 = v209 - v198 + 2;
              v209 += 2;
              v210 += 2;
            }
            while ( v212 != 1 );
          }
          v194 += ++v203;
          v197 = (__m128d *)((char *)v197 + v199);
          v200 = (__m128d *)((char *)v200 + v202);
          v202 += 16;
          v201 = (__m128d *)((char *)v201 + v199);
        }
        while ( v203 != v198 );
        v196 = (RBX::Solver::VecVPD_0 *)((char *)v226 + v236);
        v197 = (__m128d *)((char *)&v226->v + v236);
      }
      ++v195;
    }
    while ( v195 != v230 );
  }
}


// Address: 0x168b4c0 | Name: _ZNK3RBX6Solver10LDLProgram7executeERNS0_20LDLDecompositionDataEPKNS0_28ConstraintJacobianPairPackedEPKNS0_23EffectiveMassPairPackedEPKNS0_5VecVPEPKNS0_15BodyPairIndicesEPKNS0_25SolverBodyMassAndInertia2Emmm
void __fastcall RBX::Solver::LDLProgram::execute(
        const RBX::Solver::LDLProgram_2 *this,
        RBX::Solver::LDLDecompositionData *_decomposition,
        const RBX::Solver::ConstraintJacobianPairPacked *_jacobians,
        const RBX::Solver::EffectiveMassPairPacked *_effectiveMasses,
        const RBX::Solver::VecVP *_regularization,
        const RBX::Solver::BodyPairIndices *_constraintBodyPairs,
        const RBX::Solver::SolverBodyMassAndInertia2 *_massAndInertia)
{
  RBX::Solver::VecVPD_0 *mData; // rdx
  size_t totalLMatrixSize; // rbp
  size_t totalDMatrixPackedSize; // rax
  unsigned __int64 decompositionFlops; // rax
  size_t mSize; // rax
  RBX::Solver::LDLProgram::PivotEliminationDescription *v16; // r11
  RBX::Solver::TernaryOperationArgs *v17; // r14
  RBX::Solver::VecVPD_0 *v18; // r15
  size_t v19; // rbp
  size_t v20; // rax
  unsigned __int64 v21; // rax
  size_t v22; // rax
  RBX::Solver::VecVPD_0 *v23; // r8
  RBX::Solver::LDLProgram::BlockRowElimination_Deprecated *v24; // r9
  RBX::Solver::TernaryOperationArgs *v25; // rax
  __int64 elementaryOperationCount; // r11
  __int64 v27; // rcx
  uint32_t *v28; // rdx
  signed __int64 nodeMatrixDimension; // r12
  RBX::Solver::VecVPD_0 *v30; // r13
  __int64 v31; // rdx
  __int64 v32; // rbx
  __int64 v33; // rax
  __m128d v34; // xmm1
  __int64 v35; // rcx
  __m128d *v36; // rcx
  __m128d v37; // xmm2
  __int64 v38; // rbp
  char v39; // r11
  signed __int64 v40; // r14
  __int64 v41; // r9
  __int64 v42; // rdi
  __int64 v43; // rdx
  __int64 v44; // r8
  __int64 v45; // r15
  __int64 v46; // r10
  __int64 v47; // r10
  __int64 v48; // rbx
  __int64 v49; // r15
  __int64 v50; // rbx
  __m128d v51; // xmm3
  RBX::Solver::VecVPD_0 *v52; // rcx
  __int64 v53; // r13
  __int64 v54; // rax
  __int64 v55; // r14
  unsigned __int64 v56; // r10
  __int64 v57; // r8
  __int64 v58; // rsi
  RBX::Solver::VecVPD_0 *v59; // r9
  __int64 v60; // r11
  __int64 v61; // rdx
  __m128d *v62; // r15
  __m128d v63; // xmm1
  __int64 v64; // rax
  __int64 v65; // rdi
  __int64 v66; // rbx
  __int64 v67; // rdi
  __m128d v68; // xmm2
  __int64 v69; // rax
  __int64 v70; // rbp
  __int64 v71; // rsi
  signed __int64 v72; // r9
  RBX::Solver::VecVPD_0 *v73; // rbx
  char v74; // al
  __int64 v75; // rbp
  __m128d *v76; // r8
  __m128d *v77; // r10
  __int64 v78; // rdx
  RBX::Solver::VecVPD_0 *v79; // r11
  __m128d *v80; // rsi
  __m128d v81; // xmm1
  __int64 v82; // r14
  __m128d *v83; // rbx
  __int64 v84; // rcx
  __m128d v85; // xmm1
  __int64 v86; // rax
  __int64 v87; // rdx
  unsigned __int64 v88; // rdx
  unsigned __int64 v89; // rcx
  __int64 v90; // rsi
  __m128d *v91; // rdi
  unsigned __int64 v92; // rdx
  __int64 v93; // rcx
  unsigned __int64 v94; // rdx
  size_t v95; // rbp
  char *v96; // r8
  size_t v97; // rdx
  char *v98; // rax
  char *v99; // rbx
  char *v100; // rsi
  __int64 v101; // rdx
  char *v102; // rdi
  const RBX::Solver::LDLProgram_2 *v103; // rcx
  size_t totalDMatrixUnpackedSize; // rbx
  size_t v105; // rax
  char *v106; // rax
  char *v107; // r14
  char *v108; // rsi
  __int64 v109; // rdx
  uint32_t *p_k; // rax
  __int64 v111; // rcx
  unsigned __int64 pivotDimension; // r13
  __int64 v113; // r12
  unsigned __int64 v114; // rcx
  __int64 v115; // r9
  RBX::Solver::VecVPD_0 *v116; // rdx
  __int64 v117; // rsi
  __m128d v118; // xmm1
  __m128d *p_v; // rbx
  __m128d v120; // xmm2
  __int64 v121; // rax
  char v122; // r8
  unsigned __int64 v123; // r15
  __int64 v124; // r14
  __int64 v125; // rcx
  __int64 v126; // rdx
  __int64 v127; // rcx
  __int64 v128; // r10
  __int64 v129; // r10
  __int64 v130; // rbp
  __int64 v131; // rcx
  __int64 v132; // rdi
  __m128d v133; // xmm3
  RBX::Solver::VecVPD_0 *v134; // rax
  RBX::Solver::VecVPD_0 *v135; // r15
  __int64 v136; // rcx
  __int64 v137; // r9
  unsigned __int64 v138; // r10
  __int64 v139; // r8
  __int64 v140; // rcx
  RBX::Solver::VecVPD_0 *v141; // r13
  __int64 v142; // r14
  __int64 v143; // rsi
  __m128d *v144; // r11
  __m128d v145; // xmm1
  __int64 v146; // rdi
  __int64 v147; // rbx
  __int64 v148; // rdx
  __int64 v149; // rbx
  __m128d v150; // xmm2
  __int64 v151; // rdi
  __int64 v152; // rbp
  __int64 v153; // rdi
  __int64 v154; // r9
  RBX::Solver::VecVPD_0 *v155; // rax
  __int64 v156; // r15
  __m128d *v157; // r8
  __m128d *v158; // r10
  __int64 i; // r14
  __m128d v160; // xmm1
  __int64 v161; // rbx
  __int64 v162; // rsi
  __int64 v163; // r11
  __m128d v164; // xmm1
  __int64 v165; // rcx
  __int64 v166; // rsi
  RBX::Solver::VecVPD_0 *v167; // r10
  RBX::Solver::VecVPD_0 *v168; // rax
  __int64 v169; // r9
  __int64 v170; // rcx
  __int64 v171; // rsi
  __int64 v172; // rbp
  __int64 v173; // rdi
  __int64 v174; // rsi
  __int64 v175; // rbp
  __m128d *v176; // rdi
  __int64 v177; // rsi
  __int64 v178; // rdx
  __int64 dotProductCount; // r8
  __int64 v180; // rsi
  __int64 v181; // r10
  __int64 v182; // rbp
  __m128d v183; // xmm1
  __int64 v184; // rbx
  __int64 v185; // rdi
  RBX::Solver::VecVPD_0 *v186; // rax
  __int64 j; // rcx
  __int64 k; // rcx
  __int64 v189; // rsi
  __int64 m; // rcx
  __int64 v191; // rsi
  __int64 v192; // rdi
  __int64 ii; // rcx
  __int64 v194; // rsi
  __int64 v195; // rdi
  __int64 jj; // rcx
  __int64 v197; // rbp
  __int64 v198; // rsi
  __int64 v199; // rdi
  size_t v200; // r8
  size_t v201; // rbp
  RBX::Solver::VecVPD_0 *v202; // rbx
  size_t v203; // rax
  char *Aligned; // rax
  char *v205; // r14
  char *v206; // rsi
  __int64 v207; // rdx
  __int64 v208; // rax
  __int64 v209; // rcx
  __int64 v210; // rsi
  __int64 v211; // rcx
  __int64 v212; // rax
  __int64 v213; // rax
  size_t v214; // rcx
  __int64 v215; // rdx
  size_t v216; // rbp
  __int64 v217; // rsi
  size_t v218; // rcx
  size_t v219; // rdx
  size_t v220; // rax
  char *v221; // rax
  char *v222; // rbx
  char *v223; // rsi
  __int64 v224; // rdx
  __int64 v225; // rax
  __int64 v226; // rcx
  __int64 v227; // rax
  __int64 v228; // rcx
  __int64 v229; // rax
  __int64 v230; // rcx
  size_t v231; // rax
  RBX::Solver::LDLProgram::NodeMatrixDescription *v232; // r14
  RBX::Solver::VecVPD_0 *v233; // r9
  __m128d *v234; // rax
  __m128d *v235; // r13
  __int64 bundleDim; // r12
  __int64 v237; // r15
  RBX::Solver::VecVPD_0 *v238; // r11
  __m128d *v239; // r10
  __int64 v240; // rcx
  __int64 v241; // r8
  __int64 v242; // rsi
  __m128d *v243; // rax
  __m128d *v244; // rdx
  __int64 v245; // rbp
  __int64 v246; // rsi
  __int64 v247; // rdi
  __m128d *v248; // rbp
  __int64 v249; // rsi
  __int64 v250; // rax
  __int64 v251; // rax
  __int64 v252; // rcx
  __int64 v253; // rdx
  __int64 v254; // rdi
  __int64 v255; // rcx
  __int64 v256; // rax
  __int64 v257; // rdx
  __int64 v258; // rdi
  __int64 v259; // rcx
  __int64 v260; // rax
  __int64 v261; // rdx
  __int64 v262; // rdi
  __int64 v263; // rcx
  __int64 v264; // rax
  __int64 v265; // rdx
  __int64 v266; // rdi
  __int64 v267; // rcx
  __int64 v268; // rax
  RBX::Solver::SolverBodyMassAndInertia2 *v269; // [rsp+0h] [rbp-138h]
  size_t v270; // [rsp+8h] [rbp-130h]
  size_t v271; // [rsp+8h] [rbp-130h]
  size_t v272; // [rsp+8h] [rbp-130h]
  __int64 v273; // [rsp+8h] [rbp-130h]
  __int64 v274; // [rsp+8h] [rbp-130h]
  __int64 v275; // [rsp+8h] [rbp-130h]
  unsigned __int64 v276; // [rsp+8h] [rbp-130h]
  __int64 v277; // [rsp+8h] [rbp-130h]
  __m128d *v278; // [rsp+8h] [rbp-130h]
  size_t v279; // [rsp+10h] [rbp-128h]
  size_t v280; // [rsp+10h] [rbp-128h]
  __int64 v281; // [rsp+18h] [rbp-120h]
  __int64 v282; // [rsp+18h] [rbp-120h]
  signed __int64 v283; // [rsp+18h] [rbp-120h]
  RBX::Solver::VecVPD_0 *v284; // [rsp+18h] [rbp-120h]
  __int64 v285; // [rsp+18h] [rbp-120h]
  char v286; // [rsp+18h] [rbp-120h]
  __int64 v287; // [rsp+18h] [rbp-120h]
  __int64 v288; // [rsp+20h] [rbp-118h]
  __int64 v289; // [rsp+20h] [rbp-118h]
  __int64 v290; // [rsp+20h] [rbp-118h]
  RBX::Solver::LDLProgram::NodeMatrixDescription *v291; // [rsp+20h] [rbp-118h]
  RBX::Solver::VecVPD_0 *src; // [rsp+28h] [rbp-110h]
  RBX::Solver::VecVPD_0 *srca; // [rsp+28h] [rbp-110h]
  RBX::Solver::VecVPD_0 *v294; // [rsp+30h] [rbp-108h]
  unsigned __int64 v295; // [rsp+30h] [rbp-108h]
  RBX::Solver::VecVPD_0 *s; // [rsp+38h] [rbp-100h]
  char *sa; // [rsp+38h] [rbp-100h]
  RBX::Solver::VecVPD_0 *v298; // [rsp+40h] [rbp-F8h]
  RBX::Solver::LDLProgram::BlockRowElimination_Deprecated *v299; // [rsp+40h] [rbp-F8h]
  size_t size; // [rsp+48h] [rbp-F0h]
  __int64 sizea; // [rsp+48h] [rbp-F0h]
  __int64 v303; // [rsp+58h] [rbp-E0h]
  __int64 v304; // [rsp+60h] [rbp-D8h]
  char v305; // [rsp+60h] [rbp-D8h]
  RBX::Solver::VecVPD_0 *v306; // [rsp+68h] [rbp-D0h]
  RBX::Solver::VecVPD_0 *v307; // [rsp+70h] [rbp-C8h]
  RBX::Solver::LDLProgram::BlockRowElimination_Deprecated *v308; // [rsp+70h] [rbp-C8h]
  __int64 v309; // [rsp+78h] [rbp-C0h]
  RBX::Solver::TernaryOperationArgs *v310; // [rsp+78h] [rbp-C0h]
  __int64 n; // [rsp+80h] [rbp-B8h]
  size_t v312; // [rsp+88h] [rbp-B0h]
  RBX::Solver::LDLProgram::PivotEliminationDescription *v313; // [rsp+90h] [rbp-A8h]
  RBX::Solver::VecVPD_0 *v314; // [rsp+90h] [rbp-A8h]
  __int64 nodeMatrixPointer; // [rsp+98h] [rbp-A0h]
  RBX::Solver::VecVPD_0 *v316; // [rsp+98h] [rbp-A0h]
  RBX::Solver::TernaryOperationArgs *v317; // [rsp+A0h] [rbp-98h]
  RBX::Solver::LDLProgram::PivotEliminationDescription *v318; // [rsp+A0h] [rbp-98h]
  RBX::ArrayBase<RBX::Solver::VecVPD> _edgeMatrices; // [rsp+C0h] [rbp-78h] BYREF
  RBX::Solver::LDLFlopPerSecondReporter v320; // [rsp+D0h] [rbp-68h] BYREF
  RBX::ArrayBase<RBX::Solver::VecVPD> _nodeMatrices; // [rsp+F0h] [rbp-48h] BYREF
  size_t v322; // [rsp+100h] [rbp-38h]

  if ( this->failed )
    return;
  if ( stru_2A36C18.value )
  {
    mData = this->workspaceMemory.mData;
    totalLMatrixSize = this->totalLMatrixSize;
    totalDMatrixPackedSize = this->totalDMatrixPackedSize;
    size = this->totalDMatrixUnpackedSize;
    v322 = 16 * size;
    s = &mData[size];
    v298 = &mData[size + totalLMatrixSize];
    _nodeMatrices.mData = v298;
    _nodeMatrices.mSize = totalDMatrixPackedSize;
    src = mData;
    _edgeMatrices.mData = &mData[size + totalLMatrixSize + totalDMatrixPackedSize];
    _edgeMatrices.mSize = totalLMatrixSize;
    RBX::Solver::initEdgeMatrices_new(
      &_edgeMatrices,
      &this->edgeMatrixDescriptions,
      _jacobians,
      _effectiveMasses,
      _constraintBodyPairs,
      _massAndInertia,
      (size_t)v269,
      v270,
      (size_t)_decomposition);
    RBX::Solver::initNodeMatrices_new(
      &_nodeMatrices,
      &this->nodeMatrixDescriptions,
      _jacobians,
      _effectiveMasses,
      _regularization,
      _constraintBodyPairs,
      _massAndInertia,
      v271);
    v312 = totalLMatrixSize;
    n = 16 * totalLMatrixSize;
    memset(s, 0, 16 * totalLMatrixSize);
    decompositionFlops = this->decompositionFlops;
    v320.postFix = "-RCC";
    v320.opCount = decompositionFlops;
    v320.startTime.sec = 0.0;
    v320.enabled = stru_2A36BB0.value && decompositionFlops >= dword_285E540;
    if ( v320.enabled )
      v320.startTime = RBX::Time::now<(RBX::Time::SampleMethod)2>();
    mSize = this->pivotEliminations.mSize;
    if ( mSize )
    {
      v16 = this->pivotEliminations.mData;
      v313 = &v16[mSize];
      v17 = this->elementaryOperations.mData;
      v18 = src;
      v307 = this->workspaceMemory.mData;
      do
      {
        pivotDimension = v16->pivotDimension;
        if ( !v16->pivotDimension )
        {
          dotProductCount = v16->dotProductCount;
          goto LABEL_193;
        }
        v316 = v18;
        v310 = v17;
        v318 = v16;
        v295 = pivotDimension - 2;
        v113 = -(__int64)pivotDimension;
        v114 = 0;
        v115 = 1;
        v116 = v298;
        do
        {
          v117 = v114;
          v118 = _mm_div_pd((__m128d)xmmword_3E4DB0, v116[v114].v);
          v116[v114++].v = v118;
          if ( v114 >= pivotDimension )
          {
            ++v115;
          }
          else
          {
            v276 = v114;
            v284 = v116;
            p_v = &v116[v117 + 1 + v117].v;
            v120 = _mm_mul_pd(v118, *p_v);
            v116[v117 + 1 + v115].v = _mm_sub_pd(v116[v117 + 1 + v115].v, _mm_mul_pd(*p_v, v120));
            v289 = v115 + 1;
            if ( v115 + 1 != pivotDimension )
            {
              v121 = (__int64)&v116[v117 + 2 + v115];
              v122 = pivotDimension + (v115 ^ 1);
              v123 = v295 - v115;
              v124 = 0;
              v125 = v115 + 1;
              do
              {
                v126 = v125;
                v127 = v121;
                v128 = v126;
                if ( ((v122 - (_BYTE)v124) & 1) != 0 )
                {
                  *(__m128d *)(v121 + 16 * v115) = _mm_sub_pd(
                                                     *(__m128d *)(v121 + 16 * v115),
                                                     _mm_mul_pd(*(__m128d *)(v121 + v117 * 16), v120));
                  v128 = v126 + 1;
                  v127 = v121 + 16 * (v126 + 1);
                }
                if ( v123 != v124 )
                {
                  v129 = v128 + 1;
                  do
                  {
                    v130 = 16 * v115;
                    *(__m128d *)(v127 + v130) = _mm_sub_pd(
                                                  *(__m128d *)(v127 + 16 * v115),
                                                  _mm_mul_pd(*(__m128d *)(v127 + v117 * 16), v120));
                    v131 = 16 * v129 + v127;
                    *(__m128d *)(v130 + v131) = _mm_sub_pd(
                                                  *(__m128d *)(16 * v115 + v131),
                                                  _mm_mul_pd(*(__m128d *)(v117 * 16 + v131), v120));
                    v127 = 16 * v129 + v131 + 16;
                    v132 = v129 - pivotDimension + 2;
                    v129 += 2;
                  }
                  while ( v132 != 1 );
                }
                *p_v = v120;
                v133 = *(__m128d *)(v121 + v117 * 16);
                v120 = _mm_mul_pd(v118, v133);
                *(__m128d *)(v121 + 16 * v126) = _mm_sub_pd(*(__m128d *)(v121 + 16 * v126), _mm_mul_pd(v133, v120));
                v125 = v126 + 1;
                p_v = (__m128d *)(v121 + v117 * 16);
                ++v124;
                v121 += 16 * (v126 + 1);
                v115 = v126;
              }
              while ( v126 + 1 != pivotDimension );
            }
            *p_v = v120;
            v115 = v289;
            v114 = v276;
            v116 = v284;
          }
          v116 += v114;
        }
        while ( v114 != pivotDimension );
        v277 = pivotDimension;
        if ( (unsigned __int8)pivotDimension > 1u )
        {
          v134 = v298 + 1;
          v135 = v298 + 2;
          v136 = 32;
          v137 = 0;
          v285 = 0;
          v138 = 1;
          do
          {
            v290 = v136;
            v139 = 0;
            v140 = 1;
            v141 = v298;
            do
            {
              v142 = v139;
              v143 = 16 * v139;
              v144 = &v134[v139].v;
              v145 = _mm_sub_pd((__m128d)0LL, *v144);
              if ( ++v139 < v138 )
              {
                v146 = (__int64)&v141[(unsigned __int64)v143 / 0x10 + 1];
                if ( (((_BYTE)v285 - (_BYTE)v142) & 1) != 0 )
                {
                  v145 = _mm_sub_pd(v145, _mm_mul_pd(v134[v140].v, *(__m128d *)(v146 + v143)));
                  v147 = v140 + 1;
                  v146 += 16 * (v140 + 1);
                }
                else
                {
                  v147 = v140;
                }
                if ( v285 != v142 + 1 )
                {
                  v148 = v147 + 2;
                  v149 = v147;
                  do
                  {
                    v150 = _mm_mul_pd(v134[v149].v, *(__m128d *)(v146 + v143));
                    v151 = 16 * v148 + v146;
                    v145 = _mm_sub_pd(_mm_sub_pd(v145, v150), _mm_mul_pd(v135[v149].v, *(__m128d *)(v143 + v151 - 16)));
                    v146 = 16 * v148 + v151 - 16;
                    v152 = v137 + v148 + 2;
                    v148 += 2;
                    v149 += 2;
                  }
                  while ( v152 != 3 );
                }
              }
              *v144 = v145;
              v141 += v139;
              ++v140;
            }
            while ( v139 != v138 );
            ++v138;
            v134 = (RBX::Solver::VecVPD_0 *)((char *)v134 + v290);
            ++v285;
            --v137;
            v135 = (RBX::Solver::VecVPD_0 *)((char *)v135 + v290);
            v136 = v290 + 16;
            LOBYTE(pivotDimension) = v277;
          }
          while ( v138 != v277 );
        }
        v305 = pivotDimension - 1;
        v153 = 0;
        v154 = 0;
        v303 = 1;
        v155 = v298;
        do
        {
          v286 = v305 - v153;
          v156 = v154;
          v157 = &v155[v154].v;
          v158 = v157 + 1;
          if ( v154 )
          {
            for ( i = 0; i != v154; ++i )
            {
              v160 = _mm_mul_pd(*v157, v155[i].v);
              if ( v154 + 1 < v277 )
              {
                if ( (v286 & 1) != 0 )
                {
                  v160 = _mm_add_pd(v160, _mm_mul_pd(_mm_mul_pd(v158[v154], v158[i]), v158[v303]));
                  v161 = v303 + 1;
                  v162 = (__int64)&v158[v303 + 1];
                }
                else
                {
                  v161 = v303;
                  v162 = (__int64)&v155[v154 + 1];
                }
                if ( v295 != v153 )
                {
                  do
                  {
                    v163 = v162 + 16 * v161 + 16;
                    v160 = _mm_add_pd(
                             _mm_mul_pd(
                               _mm_mul_pd(*(__m128d *)(16 * v154 + v163), *(__m128d *)(16 * i + v163)),
                               *(__m128d *)(16 * v161 + v163 + 16)),
                             _mm_add_pd(
                               _mm_mul_pd(
                                 _mm_mul_pd(*(__m128d *)(v162 + 16 * v154), *(__m128d *)(v162 + 16 * i)),
                                 *(__m128d *)(v162 + 16 * v161)),
                               v160));
                    v161 += 2;
                    v162 = v163 + 16 * v161;
                  }
                  while ( v277 != v161 );
                }
              }
              v155[i].v = v160;
            }
            ++v154;
          }
          else
          {
            v154 = 1;
          }
          v164 = *v157;
          if ( v154 >= v277 )
          {
            pivotDimension = v277;
          }
          else
          {
            if ( (v286 & 1) != 0 )
            {
              v164 = _mm_add_pd(v164, _mm_mul_pd(_mm_mul_pd(v158[v303], v158[v156]), v158[v156]));
              v165 = v303 + 1;
              v158 += v303 + 1;
            }
            else
            {
              v165 = v303;
            }
            pivotDimension = v277;
            if ( v295 != v153 )
            {
              do
              {
                v166 = (__int64)&v158[v165 + 1];
                v164 = _mm_add_pd(
                         _mm_mul_pd(
                           _mm_mul_pd(*(__m128d *)(16 * v165 + v166 + 16), *(__m128d *)(v156 * 16 + v166)),
                           *(__m128d *)(v156 * 16 + v166)),
                         _mm_add_pd(_mm_mul_pd(_mm_mul_pd(v158[v165], v158[v156]), v158[v156]), v164));
                v165 += 2;
                v158 = (__m128d *)(v166 + 16 * v165);
              }
              while ( v277 != v165 );
            }
          }
          *v157 = v164;
          v155 += v154;
          ++v303;
          ++v153;
        }
        while ( v154 != pivotDimension );
        v18 = v316;
        v167 = v316;
        v168 = v298;
        v169 = 16;
        v170 = 0;
        do
        {
          if ( !v170 )
            goto LABEL_151;
          if ( v170 == 1 )
          {
            v171 = 0;
LABEL_150:
            v167[v171].v = _mm_sub_pd((__m128d)0LL, v168[v171].v);
            goto LABEL_151;
          }
          v172 = 1;
          v171 = 0;
          do
          {
            v167[v172 - 1].v = _mm_sub_pd((__m128d)0LL, v168[v172 - 1].v);
            v167[v172].v = _mm_sub_pd((__m128d)0LL, v168[v172].v);
            v171 += 2;
            v172 += 2;
          }
          while ( v170 - (v170 & 1) != v171 );
          if ( (v170 & 1) != 0 )
            goto LABEL_150;
LABEL_151:
          v173 = v170;
          v174 = (__int64)v168;
          if ( (((_BYTE)pivotDimension - (_BYTE)v170) & 1) != 0 )
          {
            v167[v170].v = _mm_sub_pd((__m128d)0LL, v168[v170].v);
            v173 = v170 + 1;
            v174 = (__int64)&v168[v170 + 1];
          }
          if ( ~v170 != v113 )
          {
            v175 = v173 + 1;
            v176 = &v167[v173].v;
            do
            {
              *v176 = _mm_sub_pd((__m128d)0LL, *(__m128d *)(v174 + 16 * v170));
              v177 = 16 * v175 + v174;
              v176[1] = _mm_sub_pd((__m128d)0LL, *(__m128d *)(16 * v170 + v177));
              v174 = 16 * v175 + v177 + 16;
              v178 = v113 + v175 + 2;
              v175 += 2;
              v176 += 2;
            }
            while ( v178 != 1 );
          }
          ++v170;
          v168 = (RBX::Solver::VecVPD_0 *)((char *)v168 + v169);
          v167 += pivotDimension;
          v169 += 16;
        }
        while ( v170 != pivotDimension );
        v16 = v318;
        dotProductCount = v318->dotProductCount;
        v17 = v310;
        switch ( (char)pivotDimension )
        {
          case 0:
            break;
          case 1:
            if ( !(_DWORD)dotProductCount )
              goto LABEL_192;
            if ( (_DWORD)dotProductCount == 1 )
            {
              v111 = 0;
LABEL_96:
              *(__m128d *)((char *)&v307->v + 8 * v310[v111].i) = _mm_sub_pd(
                                                                    *(__m128d *)((char *)&v307->v + 8 * v310[v111].i),
                                                                    _mm_mul_pd(
                                                                      *(__m128d *)((char *)&v307->v + 8 * v310[v111].j),
                                                                      *(__m128d *)((char *)&v307->v + 8 * v310[v111].k)));
              break;
            }
            p_k = &v310[1].k;
            v111 = 0;
            do
            {
              *(__m128d *)((char *)&v307->v + 8 * *(p_k - 5)) = _mm_sub_pd(
                                                                  *(__m128d *)((char *)&v307->v + 8 * *(p_k - 5)),
                                                                  _mm_mul_pd(
                                                                    *(__m128d *)((char *)&v307->v + 8 * *(p_k - 4)),
                                                                    *(__m128d *)((char *)&v307->v + 8 * *(p_k - 3))));
              *(__m128d *)((char *)&v307->v + 8 * *(p_k - 2)) = _mm_sub_pd(
                                                                  *(__m128d *)((char *)&v307->v + 8 * *(p_k - 2)),
                                                                  _mm_mul_pd(
                                                                    *(__m128d *)((char *)&v307->v + 8 * *(p_k - 1)),
                                                                    *(__m128d *)((char *)&v307->v + 8 * *p_k)));
              v111 += 2;
              p_k += 6;
            }
            while ( dotProductCount - (dotProductCount & 1) != v111 );
            if ( (dotProductCount & 1) != 0 )
              goto LABEL_96;
            break;
          case 2:
            if ( !(_DWORD)dotProductCount )
              goto LABEL_192;
            for ( j = 0; j != dotProductCount; ++j )
              *(__m128d *)((char *)&v307->v + 8 * v310[j].i) = _mm_sub_pd(
                                                                 *(__m128d *)((char *)&v307->v + 8 * v310[j].i),
                                                                 _mm_add_pd(
                                                                   _mm_mul_pd(
                                                                     *(__m128d *)((char *)&v307[1].v + 8 * v310[j].j),
                                                                     *(__m128d *)((char *)&v307[1].v + 8 * v310[j].k)),
                                                                   _mm_mul_pd(
                                                                     *(__m128d *)((char *)&v307->v + 8 * v310[j].j),
                                                                     *(__m128d *)((char *)&v307->v + 8 * v310[j].k))));
            break;
          case 3:
            if ( !(_DWORD)dotProductCount )
              goto LABEL_192;
            for ( k = 0; k != dotProductCount; ++k )
            {
              v189 = v310[k].j;
              *(__m128d *)((char *)&v307->v + 8 * v310[k].i) = _mm_sub_pd(
                                                                 *(__m128d *)((char *)&v307->v + 8 * v310[k].i),
                                                                 _mm_add_pd(
                                                                   _mm_mul_pd(
                                                                     *(__m128d *)((char *)&v307[2].v + 8 * v189),
                                                                     *(__m128d *)((char *)&v307[2].v + 8 * v310[k].k)),
                                                                   _mm_add_pd(
                                                                     _mm_mul_pd(
                                                                       *(__m128d *)((char *)&v307[1].v + 8 * v189),
                                                                       *(__m128d *)((char *)&v307[1].v + 8 * v310[k].k)),
                                                                     _mm_mul_pd(
                                                                       *(__m128d *)((char *)&v307->v + 8 * v189),
                                                                       *(__m128d *)((char *)&v307->v + 8 * v310[k].k)))));
            }
            break;
          case 4:
            if ( !(_DWORD)dotProductCount )
              goto LABEL_192;
            for ( m = 0; m != dotProductCount; ++m )
            {
              v191 = v310[m].j;
              v192 = v310[m].k;
              *(__m128d *)((char *)&v307->v + 8 * v310[m].i) = _mm_sub_pd(
                                                                 *(__m128d *)((char *)&v307->v + 8 * v310[m].i),
                                                                 _mm_add_pd(
                                                                   _mm_add_pd(
                                                                     _mm_mul_pd(
                                                                       *(__m128d *)((char *)&v307[3].v + 8 * v191),
                                                                       *(__m128d *)((char *)&v307[3].v + 8 * v192)),
                                                                     _mm_mul_pd(
                                                                       *(__m128d *)((char *)&v307[2].v + 8 * v191),
                                                                       *(__m128d *)((char *)&v307[2].v + 8 * v192))),
                                                                   _mm_add_pd(
                                                                     _mm_mul_pd(
                                                                       *(__m128d *)((char *)&v307[1].v + 8 * v191),
                                                                       *(__m128d *)((char *)&v307[1].v + 8 * v192)),
                                                                     _mm_mul_pd(
                                                                       *(__m128d *)((char *)&v307->v + 8 * v191),
                                                                       *(__m128d *)((char *)&v307->v + 8 * v192)))));
            }
            break;
          case 5:
            if ( !(_DWORD)dotProductCount )
              goto LABEL_192;
            for ( ii = 0; ii != dotProductCount; ++ii )
            {
              v194 = v310[ii].j;
              v195 = v310[ii].k;
              *(__m128d *)((char *)&v307->v + 8 * v310[ii].i) = _mm_sub_pd(
                                                                  *(__m128d *)((char *)&v307->v + 8 * v310[ii].i),
                                                                  _mm_add_pd(
                                                                    _mm_mul_pd(
                                                                      *(__m128d *)((char *)&v307[4].v + 8 * v194),
                                                                      *(__m128d *)((char *)&v307[4].v + 8 * v195)),
                                                                    _mm_add_pd(
                                                                      _mm_add_pd(
                                                                        _mm_mul_pd(
                                                                          *(__m128d *)((char *)&v307[3].v + 8 * v194),
                                                                          *(__m128d *)((char *)&v307[3].v + 8 * v195)),
                                                                        _mm_mul_pd(
                                                                          *(__m128d *)((char *)&v307[2].v + 8 * v194),
                                                                          *(__m128d *)((char *)&v307[2].v + 8 * v195))),
                                                                      _mm_add_pd(
                                                                        _mm_mul_pd(
                                                                          *(__m128d *)((char *)&v307[1].v + 8 * v194),
                                                                          *(__m128d *)((char *)&v307[1].v + 8 * v195)),
                                                                        _mm_mul_pd(
                                                                          *(__m128d *)((char *)&v307->v + 8 * v194),
                                                                          *(__m128d *)((char *)&v307->v + 8 * v195))))));
            }
            break;
          case 6:
            if ( !(_DWORD)dotProductCount )
              goto LABEL_192;
            for ( jj = 0; jj != dotProductCount; ++jj )
            {
              v197 = v310[jj].i;
              v198 = v310[jj].j;
              v199 = v310[jj].k;
              *(__m128d *)((char *)&v307->v + 8 * v197) = _mm_sub_pd(
                                                            *(__m128d *)((char *)&v307->v + 8 * v197),
                                                            _mm_add_pd(
                                                              _mm_add_pd(
                                                                _mm_mul_pd(
                                                                  *(__m128d *)((char *)&v307[5].v + 8 * v198),
                                                                  *(__m128d *)((char *)&v307[5].v + 8 * v199)),
                                                                _mm_mul_pd(
                                                                  *(__m128d *)((char *)&v307[4].v + 8 * v198),
                                                                  *(__m128d *)((char *)&v307[4].v + 8 * v199))),
                                                              _mm_add_pd(
                                                                _mm_add_pd(
                                                                  _mm_mul_pd(
                                                                    *(__m128d *)((char *)&v307[3].v + 8 * v198),
                                                                    *(__m128d *)((char *)&v307[3].v + 8 * v199)),
                                                                  _mm_mul_pd(
                                                                    *(__m128d *)((char *)&v307[2].v + 8 * v198),
                                                                    *(__m128d *)((char *)&v307[2].v + 8 * v199))),
                                                                _mm_add_pd(
                                                                  _mm_mul_pd(
                                                                    *(__m128d *)((char *)&v307[1].v + 8 * v198),
                                                                    *(__m128d *)((char *)&v307[1].v + 8 * v199)),
                                                                  _mm_mul_pd(
                                                                    *(__m128d *)((char *)&v307->v + 8 * v198),
                                                                    *(__m128d *)((char *)&v307->v + 8 * v199))))));
            }
            break;
          default:
            v17 = v310;
            if ( (_DWORD)dotProductCount )
            {
              v180 = 0;
              while ( 1 )
              {
                v181 = v310[v180].i;
                v182 = v310[v180].j;
                v183 = *(__m128d *)((char *)v307 + 8 * v181);
                v184 = v310[v180].k;
                if ( (_BYTE)pivotDimension == 1 )
                {
                  v185 = 0;
                }
                else
                {
                  v186 = v307;
                  v185 = 0;
                  do
                  {
                    v183 = _mm_sub_pd(
                             _mm_sub_pd(
                               v183,
                               _mm_mul_pd(
                                 *(__m128d *)((char *)&v186->v + 8 * v182),
                                 *(__m128d *)((char *)&v186->v + 8 * v184))),
                             _mm_mul_pd(
                               *(__m128d *)((char *)&v186[1].v + 8 * v182),
                               *(__m128d *)((char *)&v186[1].v + 8 * v184)));
                    v185 += 2;
                    v186 += 2;
                  }
                  while ( pivotDimension - (pivotDimension & 1) != v185 );
                  if ( (pivotDimension & 1) == 0 )
                    goto LABEL_170;
                }
                v183 = _mm_sub_pd(
                         v183,
                         _mm_mul_pd(
                           *(__m128d *)((char *)&v307[v185].v + 8 * v182),
                           *(__m128d *)((char *)&v307[v185].v + 8 * v184)));
LABEL_170:
                *(__m128d *)((char *)&v307->v + 8 * v181) = v183;
                if ( ++v180 == dotProductCount )
                  goto LABEL_193;
              }
            }
LABEL_192:
            dotProductCount = 0;
            break;
        }
LABEL_193:
        v17 += dotProductCount;
        v298 = (RBX::Solver::VecVPD_0 *)((char *)v298
                                       + ((8 * (_DWORD)pivotDimension * ((_DWORD)pivotDimension + 1)) & 0xFFFFFFF0));
        v18 += pivotDimension * pivotDimension;
        ++v16;
      }
      while ( v16 != v313 );
    }
    RBX::Solver::LDLFlopPerSecondReporter::~LDLFlopPerSecondReporter(&v320);
    v200 = v279;
    v201 = size;
    v202 = src;
    if ( *(_QWORD *)(v279 + 40) < size )
    {
      v203 = *(_QWORD *)(v279 + 48);
      if ( v203 < size )
      {
        if ( v322 )
        {
          Aligned = (char *)RBX::Memory::allocateAligned(v322, *(unsigned int *)(v279 + 60));
          v205 = Aligned;
          if ( Aligned )
          {
            v200 = v279;
            v206 = *(char **)(v279 + 32);
            v207 = *(_QWORD *)(v279 + 40);
            if ( *(_BYTE *)(v279 + 56) )
            {
              memcpy(Aligned, v206, 16 * v207);
              v200 = v279;
              v202 = src;
            }
            else
            {
              v202 = src;
              if ( v207 )
              {
                v227 = *(_QWORD *)(v279 + 40) & 3LL;
                if ( (unsigned __int64)(v207 - 1) >= 3 )
                {
                  v257 = v207 - v227;
                  v228 = 0;
                  v258 = 48;
                  do
                  {
                    *(_OWORD *)&v205[v258 - 48] = *(_OWORD *)&v206[v258 - 48];
                    *(_OWORD *)&v205[v258 - 32] = *(_OWORD *)&v206[v258 - 32];
                    *(_OWORD *)&v205[v258 - 16] = *(_OWORD *)&v206[v258 - 16];
                    *(_OWORD *)&v205[v258] = *(_OWORD *)&v206[v258];
                    v228 += 4;
                    v258 += 64;
                  }
                  while ( v257 != v228 );
                  if ( !v227 )
                    goto LABEL_200;
                }
                else
                {
                  v228 = 0;
                  if ( (v207 & 3) == 0 )
                    goto LABEL_200;
                }
                v259 = 16 * v228;
                v260 = -v227;
                do
                {
                  *(_OWORD *)&v205[v259] = *(_OWORD *)&v206[v259];
                  v259 += 16;
                  ++v260;
                }
                while ( v260 );
              }
            }
LABEL_200:
            if ( *(_QWORD *)(v200 + 48) )
            {
              RBX::Memory::deallocateAligned(*(void **)(v200 + 32));
              v202 = src;
              v200 = v279;
            }
            *(_QWORD *)(v200 + 32) = v205;
            v201 = size;
            *(_QWORD *)(v200 + 48) = size;
            goto LABEL_215;
          }
          v200 = v279;
          v203 = *(_QWORD *)(v279 + 48);
          v202 = src;
          v201 = size;
        }
        if ( v203 < v201 )
        {
LABEL_216:
          v213 = *(_QWORD *)(v200 + 32);
          v214 = v201 & 1;
          if ( v201 == 1 )
          {
            v215 = 0;
LABEL_221:
            *(__m128d *)(v213 + 16 * v215) = _mm_sub_pd((__m128d)0LL, v202[v215].v);
            goto LABEL_222;
          }
          v216 = v201 - v214;
          v215 = 0;
          v217 = 1;
          do
          {
            *(__m128d *)(v213 + v217 * 16 - 16) = _mm_sub_pd((__m128d)0LL, v202[v217 - 1].v);
            *(__m128d *)(v213 + v217 * 16) = _mm_sub_pd((__m128d)0LL, v202[v217].v);
            v215 += 2;
            v217 += 2;
          }
          while ( v216 != v215 );
          if ( v214 )
            goto LABEL_221;
LABEL_222:
          v218 = v312;
          v219 = n;
          if ( *(_QWORD *)(v200 + 8) < v312 )
          {
            v220 = *(_QWORD *)(v200 + 16);
            if ( v220 < v312 )
            {
              if ( n )
              {
                v221 = (char *)RBX::Memory::allocateAligned(n, *(unsigned int *)(v200 + 28));
                v222 = v221;
                if ( v221 )
                {
                  v200 = v279;
                  v223 = *(char **)v279;
                  v224 = *(_QWORD *)(v279 + 8);
                  if ( *(_BYTE *)(v279 + 24) )
                  {
                    memcpy(v221, v223, 16 * v224);
                    v200 = v279;
                    goto LABEL_228;
                  }
                  if ( !v224 )
                    goto LABEL_228;
                  v229 = *(_QWORD *)(v279 + 8) & 3LL;
                  if ( (unsigned __int64)(v224 - 1) >= 3 )
                  {
                    v261 = v224 - v229;
                    v230 = 0;
                    v262 = 48;
                    do
                    {
                      *(_OWORD *)&v222[v262 - 48] = *(_OWORD *)&v223[v262 - 48];
                      *(_OWORD *)&v222[v262 - 32] = *(_OWORD *)&v223[v262 - 32];
                      *(_OWORD *)&v222[v262 - 16] = *(_OWORD *)&v223[v262 - 16];
                      *(_OWORD *)&v222[v262] = *(_OWORD *)&v223[v262];
                      v230 += 4;
                      v262 += 64;
                    }
                    while ( v261 != v230 );
                    if ( !v229 )
                    {
LABEL_228:
                      if ( *(_QWORD *)(v200 + 16) )
                      {
                        RBX::Memory::deallocateAligned(*(void **)v200);
                        v200 = v279;
                      }
                      *(_QWORD *)v200 = v222;
                      v218 = v312;
                      *(_QWORD *)(v200 + 16) = v312;
                      v219 = n;
                      goto LABEL_233;
                    }
                  }
                  else
                  {
                    v230 = 0;
                    if ( (v224 & 3) == 0 )
                      goto LABEL_228;
                  }
                  v263 = 16 * v230;
                  v264 = -v229;
                  do
                  {
                    *(_OWORD *)&v222[v263] = *(_OWORD *)&v223[v263];
                    v263 += 16;
                    ++v264;
                  }
                  while ( v264 );
                  goto LABEL_228;
                }
                v200 = v279;
                v220 = *(_QWORD *)(v279 + 16);
                v218 = v312;
                v219 = n;
              }
              if ( v220 < v218 )
              {
LABEL_234:
                memcpy(*(void **)v200, s, v219);
                return;
              }
            }
          }
LABEL_233:
          *(_QWORD *)(v200 + 8) = v218;
          goto LABEL_234;
        }
      }
    }
LABEL_215:
    *(_QWORD *)(v200 + 40) = v201;
    if ( !v201 )
      goto LABEL_222;
    goto LABEL_216;
  }
  v19 = this->totalLMatrixSize;
  v20 = this->totalDMatrixPackedSize;
  srca = this->workspaceMemory.mData;
  _nodeMatrices.mData = &srca[v20 + v19];
  _nodeMatrices.mSize = v19;
  _edgeMatrices.mData = &srca[v19];
  _edgeMatrices.mSize = v20;
  RBX::Solver::initEdgeMatrices_new(
    &_nodeMatrices,
    &this->edgeMatrixDescriptions,
    _jacobians,
    _effectiveMasses,
    _constraintBodyPairs,
    _massAndInertia,
    (size_t)v269,
    v270,
    (size_t)_decomposition);
  RBX::Solver::initNodeMatrices_new(
    &_edgeMatrices,
    &this->nodeMatrixDescriptions,
    _jacobians,
    _effectiveMasses,
    _regularization,
    _constraintBodyPairs,
    _massAndInertia,
    v272);
  sa = (char *)v19;
  if ( v19 )
    memset(srca, 0, 16 * v19);
  sizea = 16 * v19;
  v21 = this->decompositionFlops;
  v320.postFix = "-RCC";
  v320.opCount = v21;
  v320.startTime.sec = 0.0;
  v320.enabled = stru_2A36BB0.value && v21 >= dword_285E540;
  if ( v320.enabled )
    v320.startTime = RBX::Time::now<(RBX::Time::SampleMethod)2>();
  v22 = this->rowEliminations_deprecated.mSize;
  if ( v22 )
  {
    v23 = this->workspaceMemory.mData;
    v24 = this->rowEliminations_deprecated.mData;
    v308 = &v24[v22];
    v25 = this->elementaryOperations.mData;
    v314 = v23;
    while ( 1 )
    {
      elementaryOperationCount = v24->elementaryOperationCount;
      if ( !v24->elementaryOperationCount )
        goto LABEL_20;
      if ( (_DWORD)elementaryOperationCount == 1 )
        break;
      v28 = &v25[1].k;
      v27 = 0;
      do
      {
        *(__m128d *)((char *)&v23->v + 8 * *(v28 - 5)) = _mm_sub_pd(
                                                           *(__m128d *)((char *)&v23->v + 8 * *(v28 - 5)),
                                                           _mm_mul_pd(
                                                             *(__m128d *)((char *)&v23->v + 8 * *(v28 - 4)),
                                                             *(__m128d *)((char *)&v23->v + 8 * *(v28 - 3))));
        *(__m128d *)((char *)&v23->v + 8 * *(v28 - 2)) = _mm_sub_pd(
                                                           *(__m128d *)((char *)&v23->v + 8 * *(v28 - 2)),
                                                           _mm_mul_pd(
                                                             *(__m128d *)((char *)&v23->v + 8 * *(v28 - 1)),
                                                             *(__m128d *)((char *)&v23->v + 8 * *v28)));
        v27 += 2;
        v28 += 6;
      }
      while ( elementaryOperationCount - (elementaryOperationCount & 1) != v27 );
      if ( (elementaryOperationCount & 1) != 0 )
        goto LABEL_19;
LABEL_20:
      v309 = elementaryOperationCount;
      v317 = v25;
      nodeMatrixDimension = v24->nodeMatrixDimension;
      v306 = _edgeMatrices.mData;
      v299 = v24;
      nodeMatrixPointer = v24->nodeMatrixPointer;
      v304 = nodeMatrixPointer;
      if ( v24->nodeMatrixDimension )
      {
        v30 = &_edgeMatrices.mData[v304];
        v31 = 0;
        v32 = 1;
        v294 = &_edgeMatrices.mData[v304];
        do
        {
          v33 = v31;
          v34 = _mm_div_pd((__m128d)xmmword_3E4DB0, v30[v31].v);
          v30[v31].v = v34;
          v35 = v31 + 1;
          if ( v31 + 1 < (unsigned __int64)nodeMatrixDimension )
          {
            v281 = v31 + 1;
            v36 = &v30[v33 + 1 + v33].v;
            v37 = _mm_mul_pd(v34, *v36);
            v30[v33 + 1 + v32].v = _mm_sub_pd(v30[v33 + 1 + v32].v, _mm_mul_pd(*v36, v37));
            v38 = v32 + 1;
            v273 = v32;
            if ( v32 + 1 != nodeMatrixDimension )
            {
              v39 = nodeMatrixDimension - v31;
              v40 = nodeMatrixDimension - 3 - v31;
              v41 = (__int64)&v30[v33 + 1 + v38];
              v42 = 0;
              v43 = v32;
              do
              {
                v44 = v38;
                v45 = v41;
                v46 = v38;
                if ( ((v39 - (_BYTE)v42) & 1) != 0 )
                {
                  *(__m128d *)(v41 + 16 * v43) = _mm_sub_pd(
                                                   *(__m128d *)(v41 + 16 * v43),
                                                   _mm_mul_pd(*(__m128d *)(v41 + v33 * 16), v37));
                  v46 = v38 + 1;
                  v45 = v41 + 16 * (v38 + 1);
                }
                if ( v40 != v42 )
                {
                  v47 = v46 + 1;
                  do
                  {
                    v48 = 16 * v43;
                    *(__m128d *)(v45 + v48) = _mm_sub_pd(
                                                *(__m128d *)(v45 + 16 * v43),
                                                _mm_mul_pd(*(__m128d *)(v45 + v33 * 16), v37));
                    v49 = 16 * v47 + v45;
                    *(__m128d *)(v48 + v49) = _mm_sub_pd(
                                                *(__m128d *)(16 * v43 + v49),
                                                _mm_mul_pd(*(__m128d *)(v33 * 16 + v49), v37));
                    v45 = 16 * v47 + v49 + 16;
                    v50 = v47 - nodeMatrixDimension + 2;
                    v47 += 2;
                  }
                  while ( v50 != 1 );
                }
                *v36 = v37;
                v51 = *(__m128d *)(v41 + v33 * 16);
                v37 = _mm_mul_pd(v34, v51);
                *(__m128d *)(v41 + 16 * v38) = _mm_sub_pd(*(__m128d *)(v41 + 16 * v38), _mm_mul_pd(v51, v37));
                ++v38;
                v36 = (__m128d *)(v41 + v33 * 16);
                ++v42;
                v41 += 16 * (v44 + 1);
                v43 = v44;
              }
              while ( v44 + 1 != nodeMatrixDimension );
            }
            *v36 = v37;
            v32 = v273;
            v35 = v281;
          }
          v30 += v35;
          ++v32;
          v31 = v35;
        }
        while ( v35 != nodeMatrixDimension );
        if ( (unsigned __int8)nodeMatrixDimension > 1u )
        {
          v52 = v294 + 1;
          v53 = (__int64)&v306[v304 + 2];
          v54 = 32;
          v55 = 0;
          v274 = 0;
          v56 = 1;
          do
          {
            v282 = v54;
            v57 = 0;
            v58 = 1;
            v59 = v294;
            do
            {
              v60 = v57;
              v61 = 16 * v57;
              v62 = &v52[v57].v;
              v63 = _mm_sub_pd((__m128d)0LL, *v62);
              if ( ++v57 < v56 )
              {
                v64 = (__int64)&v59[(unsigned __int64)v61 / 0x10 + 1];
                if ( (((_BYTE)v274 - (_BYTE)v60) & 1) != 0 )
                {
                  v63 = _mm_sub_pd(v63, _mm_mul_pd(v52[v58].v, *(__m128d *)(v64 + v61)));
                  v65 = v58 + 1;
                  v64 += 16 * (v58 + 1);
                }
                else
                {
                  v65 = v58;
                }
                if ( v274 != v60 + 1 )
                {
                  v66 = v65 + 2;
                  v67 = v65;
                  do
                  {
                    v68 = _mm_mul_pd(v52[v67].v, *(__m128d *)(v64 + v61));
                    v69 = 16 * v66 + v64;
                    v63 = _mm_sub_pd(
                            _mm_sub_pd(v63, v68),
                            _mm_mul_pd(*(__m128d *)(v53 + v67 * 16), *(__m128d *)(v61 + v69 - 16)));
                    v64 = 16 * v66 + v69 - 16;
                    v70 = v55 + v66 + 2;
                    v66 += 2;
                    v67 += 2;
                  }
                  while ( v70 != 3 );
                }
              }
              *v62 = v63;
              v59 += v57;
              ++v58;
            }
            while ( v57 != v56 );
            ++v56;
            v52 = (RBX::Solver::VecVPD_0 *)((char *)v52 + v282);
            ++v274;
            --v55;
            v53 += v282;
            v54 = v282 + 16;
          }
          while ( v56 != nodeMatrixDimension );
        }
        v283 = nodeMatrixDimension - 2;
        v71 = 0;
        v72 = 0;
        v288 = 1;
        v73 = v294;
        do
        {
          v74 = nodeMatrixDimension - 1 - v71;
          v75 = v72;
          v76 = &v73[v72].v;
          v77 = v76 + 1;
          if ( v72 )
          {
            v275 = v71;
            v78 = 0;
            v79 = v73;
            do
            {
              v80 = &v73[v78].v;
              v81 = _mm_mul_pd(*v76, *v80);
              if ( v72 + 1 < nodeMatrixDimension )
              {
                if ( (v74 & 1) != 0 )
                {
                  v81 = _mm_add_pd(v81, _mm_mul_pd(_mm_mul_pd(v77[v72], v77[v78]), v77[v288]));
                  v82 = v288 + 1;
                  v83 = &v77[v288 + 1];
                }
                else
                {
                  v82 = v288;
                  v83 = v76 + 1;
                }
                if ( v283 != v275 )
                {
                  do
                  {
                    v84 = (__int64)&v83[v82 + 1];
                    v81 = _mm_add_pd(
                            _mm_mul_pd(
                              _mm_mul_pd(*(__m128d *)(16 * v72 + v84), *(__m128d *)(16 * v78 + v84)),
                              *(__m128d *)(16 * v82 + v84 + 16)),
                            _mm_add_pd(_mm_mul_pd(_mm_mul_pd(v83[v72], v83[v78]), v83[v82]), v81));
                    v82 += 2;
                    v83 = (__m128d *)(v84 + 16 * v82);
                  }
                  while ( nodeMatrixDimension != v82 );
                }
              }
              *v80 = v81;
              ++v78;
              v73 = v79;
            }
            while ( v78 != v72 );
            ++v72;
            v71 = v275;
          }
          else
          {
            v72 = 1;
          }
          v85 = *v76;
          if ( v72 >= nodeMatrixDimension )
            goto LABEL_63;
          if ( (v74 & 1) != 0 )
          {
            v85 = _mm_add_pd(v85, _mm_mul_pd(_mm_mul_pd(v77[v288], v77[v75]), v77[v75]));
            v86 = v288 + 1;
            v77 += v288 + 1;
            if ( v283 != v71 )
            {
              do
              {
LABEL_62:
                v87 = (__int64)&v77[v86 + 1];
                v85 = _mm_add_pd(
                        _mm_mul_pd(
                          _mm_mul_pd(*(__m128d *)(16 * v86 + v87 + 16), *(__m128d *)(v75 * 16 + v87)),
                          *(__m128d *)(v75 * 16 + v87)),
                        _mm_add_pd(_mm_mul_pd(_mm_mul_pd(v77[v86], v77[v75]), v77[v75]), v85));
                v86 += 2;
                v77 = (__m128d *)(v87 + 16 * v86);
              }
              while ( nodeMatrixDimension != v86 );
            }
          }
          else
          {
            v86 = v288;
            if ( v283 != v71 )
              goto LABEL_62;
          }
LABEL_63:
          *v76 = v85;
          v73 += v72;
          ++v288;
          ++v71;
        }
        while ( v72 != nodeMatrixDimension );
      }
      v88 = (unsigned __int64)(nodeMatrixDimension * (nodeMatrixDimension + 1)) >> 1;
      v23 = v314;
      if ( (_DWORD)v88 )
      {
        v89 = ((unsigned __int64)(nodeMatrixDimension * (nodeMatrixDimension + 1)) >> 1) & 3;
        if ( v88 - 1 >= 3 )
        {
          v91 = &v306[v304 + 3].v;
          v92 = v88 - v89;
          v90 = 0;
          do
          {
            v91[-3] = _mm_sub_pd((__m128d)0LL, v91[-3]);
            v91[-2] = _mm_sub_pd((__m128d)0LL, v91[-2]);
            v91[-1] = _mm_sub_pd((__m128d)0LL, v91[-1]);
            *v91 = _mm_sub_pd((__m128d)0LL, *v91);
            v90 += 4;
            v91 += 4;
          }
          while ( v92 != v90 );
          if ( !v89 )
            goto LABEL_73;
LABEL_71:
          v93 = 16 * v89;
          v94 = 0;
          do
          {
            v306[nodeMatrixPointer + v90 + v94 / 0x10].v = _mm_sub_pd(
                                                             (__m128d)0LL,
                                                             v306[nodeMatrixPointer + v90 + v94 / 0x10].v);
            v94 += 16LL;
          }
          while ( v93 != v94 );
          goto LABEL_73;
        }
        v90 = 0;
        if ( (v88 & 3) != 0 )
          goto LABEL_71;
      }
LABEL_73:
      v25 = &v317[v309];
      v24 = v299 + 1;
      if ( &v299[1] == v308 )
        goto LABEL_74;
    }
    v27 = 0;
LABEL_19:
    *(__m128d *)((char *)&v23->v + 8 * v25[v27].i) = _mm_sub_pd(
                                                       *(__m128d *)((char *)&v23->v + 8 * v25[v27].i),
                                                       _mm_mul_pd(
                                                         *(__m128d *)((char *)&v23->v + 8 * v25[v27].j),
                                                         *(__m128d *)((char *)&v23->v + 8 * v25[v27].k)));
    goto LABEL_20;
  }
LABEL_74:
  RBX::Solver::LDLFlopPerSecondReporter::~LDLFlopPerSecondReporter(&v320);
  v95 = v280;
  *(_QWORD *)(v280 + 8) = 0;
  v96 = sa;
  v97 = sizea;
  if ( *(_QWORD *)(v280 + 16) < (unsigned __int64)sa )
  {
    if ( sizea )
    {
      v98 = (char *)RBX::Memory::allocateAligned(sizea, *(unsigned int *)(v280 + 28));
      v99 = v98;
      v95 = v280;
      v96 = sa;
      v97 = sizea;
      if ( v98 )
      {
        v100 = *(char **)v280;
        v101 = *(_QWORD *)(v280 + 8);
        if ( *(_BYTE *)(v280 + 24) )
        {
          memcpy(v98, v100, 16 * v101);
          v96 = sa;
          v95 = v280;
        }
        else if ( v101 )
        {
          v225 = *(_QWORD *)(v280 + 8) & 3LL;
          if ( (unsigned __int64)(v101 - 1) >= 3 )
          {
            v253 = v101 - v225;
            v226 = 0;
            v254 = 48;
            do
            {
              *(_OWORD *)&v99[v254 - 48] = *(_OWORD *)&v100[v254 - 48];
              *(_OWORD *)&v99[v254 - 32] = *(_OWORD *)&v100[v254 - 32];
              *(_OWORD *)&v99[v254 - 16] = *(_OWORD *)&v100[v254 - 16];
              *(_OWORD *)&v99[v254] = *(_OWORD *)&v100[v254];
              v226 += 4;
              v254 += 64;
            }
            while ( v253 != v226 );
            if ( !v225 )
              goto LABEL_79;
          }
          else
          {
            v226 = 0;
            if ( (v101 & 3) == 0 )
              goto LABEL_79;
          }
          v255 = 16 * v226;
          v256 = -v225;
          do
          {
            *(_OWORD *)&v99[v255] = *(_OWORD *)&v100[v255];
            v255 += 16;
            ++v256;
          }
          while ( v256 );
        }
LABEL_79:
        if ( *(_QWORD *)(v95 + 16) )
        {
          RBX::Memory::deallocateAligned(*(void **)v95);
          v96 = sa;
          v95 = v280;
        }
        *(_QWORD *)v95 = v99;
        *(_QWORD *)(v95 + 16) = v96;
        v97 = sizea;
      }
    }
  }
  v102 = *(char **)v95;
  if ( *(_BYTE *)(v95 + 24) )
  {
    memcpy(v102, srca, v97);
    v96 = sa;
    v95 = v280;
    goto LABEL_84;
  }
  if ( v96 )
  {
    v208 = (unsigned __int8)v96 & 3;
    if ( (unsigned __int64)(v96 - 1) >= 3 )
    {
      v209 = 0;
      v210 = 3;
      do
      {
        *(RBX::Solver::VecVPD_0 *)&v102[v210 * 16 - 48] = srca[v210 - 3];
        *(RBX::Solver::VecVPD_0 *)&v102[v210 * 16 - 32] = srca[v210 - 2];
        *(RBX::Solver::VecVPD_0 *)&v102[v210 * 16 - 16] = srca[v210 - 1];
        *(RBX::Solver::VecVPD_0 *)&v102[v210 * 16] = srca[v210];
        v209 += 4;
        v210 += 4;
      }
      while ( &v96[-v208] != (char *)v209 );
      if ( ((unsigned __int8)v96 & 3) == 0 )
        goto LABEL_84;
    }
    else
    {
      v209 = 0;
      if ( ((unsigned __int8)v96 & 3) == 0 )
        goto LABEL_84;
    }
    v211 = v209;
    v212 = -v208;
    do
    {
      *(RBX::Solver::VecVPD_0 *)&v102[v211 * 16] = srca[v211];
      ++v211;
      ++v212;
    }
    while ( v212 );
  }
LABEL_84:
  *(_QWORD *)(v95 + 8) = v96;
  v103 = this;
  totalDMatrixUnpackedSize = this->totalDMatrixUnpackedSize;
  if ( *(_QWORD *)(v95 + 40) >= totalDMatrixUnpackedSize )
    goto LABEL_249;
  v105 = *(_QWORD *)(v95 + 48);
  if ( v105 >= totalDMatrixUnpackedSize )
    goto LABEL_249;
  if ( 16 * totalDMatrixUnpackedSize )
  {
    v106 = (char *)RBX::Memory::allocateAligned(16 * totalDMatrixUnpackedSize, *(unsigned int *)(v95 + 60));
    v107 = v106;
    if ( v106 )
    {
      v95 = v280;
      v108 = *(char **)(v280 + 32);
      v109 = *(_QWORD *)(v280 + 40);
      if ( *(_BYTE *)(v280 + 56) )
      {
        memcpy(v106, v108, 16 * v109);
        v95 = v280;
      }
      else if ( v109 )
      {
        v251 = *(_QWORD *)(v280 + 40) & 3LL;
        if ( (unsigned __int64)(v109 - 1) >= 3 )
        {
          v265 = v109 - v251;
          v252 = 0;
          v266 = 48;
          do
          {
            *(_OWORD *)&v107[v266 - 48] = *(_OWORD *)&v108[v266 - 48];
            *(_OWORD *)&v107[v266 - 32] = *(_OWORD *)&v108[v266 - 32];
            *(_OWORD *)&v107[v266 - 16] = *(_OWORD *)&v108[v266 - 16];
            *(_OWORD *)&v107[v266] = *(_OWORD *)&v108[v266];
            v252 += 4;
            v266 += 64;
          }
          while ( v265 != v252 );
          if ( !v251 )
            goto LABEL_90;
        }
        else
        {
          v252 = 0;
          if ( (v109 & 3) == 0 )
            goto LABEL_90;
        }
        v267 = 16 * v252;
        v268 = -v251;
        do
        {
          *(_OWORD *)&v107[v267] = *(_OWORD *)&v108[v267];
          v267 += 16;
          ++v268;
        }
        while ( v268 );
      }
LABEL_90:
      if ( *(_QWORD *)(v95 + 48) )
      {
        RBX::Memory::deallocateAligned(*(void **)(v95 + 32));
        v95 = v280;
      }
      *(_QWORD *)(v95 + 32) = v107;
      *(_QWORD *)(v95 + 48) = totalDMatrixUnpackedSize;
      v103 = this;
      goto LABEL_249;
    }
    v95 = v280;
    v105 = *(_QWORD *)(v280 + 48);
    v103 = this;
  }
  if ( v105 >= totalDMatrixUnpackedSize )
LABEL_249:
    *(_QWORD *)(v95 + 40) = totalDMatrixUnpackedSize;
  v231 = v103->nodeMatrixDescriptions.mSize;
  if ( !v231 )
    return;
  v232 = v103->nodeMatrixDescriptions.mData;
  v291 = &v232[v231];
  v233 = _edgeMatrices.mData;
  v234 = *(__m128d **)(v95 + 32);
  v235 = v234;
  do
  {
    bundleDim = v232->bundleDim;
    if ( !v232->bundleDim )
      goto LABEL_268;
    v278 = v234;
    v237 = 16 * bundleDim;
    v287 = bundleDim * (((16 * bundleDim + 0xFFFFFFFF0LL) & 0xFFFFFFFF0LL) + 16);
    v238 = v233 + 1;
    v239 = v235 + 1;
    v240 = 16;
    v241 = 0;
    do
    {
      if ( !v241 )
        goto LABEL_261;
      if ( v241 == 1 )
      {
        v242 = 0;
LABEL_260:
        v235[v242] = _mm_sub_pd((__m128d)0LL, v233[v242].v);
        goto LABEL_261;
      }
      v243 = v239;
      v244 = &v238->v;
      v242 = 0;
      do
      {
        v243[-1] = _mm_sub_pd((__m128d)0LL, v244[-1]);
        *v243 = _mm_sub_pd((__m128d)0LL, *v244);
        v242 += 2;
        v244 += 2;
        v243 += 2;
      }
      while ( v241 - (v241 & 1) != v242 );
      if ( (v241 & 1) != 0 )
        goto LABEL_260;
LABEL_261:
      v245 = v241;
      v246 = (__int64)v233;
      if ( (((_BYTE)bundleDim - (_BYTE)v241) & 1) != 0 )
      {
        v235[v241] = _mm_sub_pd((__m128d)0LL, v233[v241].v);
        v245 = v241 + 1;
        v246 = (__int64)&v233[v241 + 1];
      }
      if ( ~v241 != -bundleDim )
      {
        v247 = v245 + 1;
        v248 = &v235[v245];
        do
        {
          *v248 = _mm_sub_pd((__m128d)0LL, *(__m128d *)(v246 + 16 * v241));
          v249 = 16 * v247 + v246;
          v248[1] = _mm_sub_pd((__m128d)0LL, *(__m128d *)(16 * v241 + v249));
          v246 = 16 * v247 + v249 + 16;
          v250 = v247 - bundleDim + 2;
          v247 += 2;
          v248 += 2;
        }
        while ( v250 != 1 );
      }
      v233 += ++v241;
      v235 = (__m128d *)((char *)v235 + v237);
      v238 = (RBX::Solver::VecVPD_0 *)((char *)v238 + v240);
      v240 += 16;
      v239 = (__m128d *)((char *)v239 + v237);
    }
    while ( v241 != bundleDim );
    v234 = (__m128d *)((char *)v278 + v287);
    v235 = (__m128d *)((char *)v278 + v287);
LABEL_268:
    ++v232;
  }
  while ( v232 != v291 );
}


// Address: 0x168d460 | Name: _ZN3RBX6SolverL20initEdgeMatrices_newERNS_9ArrayBaseINS0_6VecVPDEEERKNS1_INS0_10LDLProgram21EdgeMatrixDescriptionEEEPKNS0_28ConstraintJacobianPairPackedEPKNS0_23EffectiveMassPairPackedEPKNS0_15BodyPairIndicesEPKNS0_25SolverBodyMassAndInertia2Emmm
void __fastcall RBX::Solver::initEdgeMatrices_new(
        __int64 _edgeMatrices,
        const RBX::ArrayBase<RBX::Solver::LDLProgram::EdgeMatrixDescription>_0 *_lMatrixDescriptions,
        const RBX::Solver::ConstraintJacobianPairPacked *_jacobians,
        const RBX::Solver::EffectiveMassPairPacked *_effectiveMasses,
        const RBX::Solver::BodyPairIndices *_constraintBodyPairs,
        const RBX::Solver::SolverBodyMassAndInertia2 *_massAndInertia,
        __m128 shardWeight_low)
{
  _QWORD *v8; // r11
  __int64 p_vALinZ; // rcx
  __int64 v10; // r12
  __int64 v11; // r14
  RBX::Solver::LDLProgram::EdgeMatrixDescription *mData; // rbp
  RBX::Solver::LDLProgram::KinshipDynamic kinshipDynamic; // al
  __int64 bundleDimJ; // rax
  __int64 v15; // r15
  __m128 v16; // kr10_16
  RBX::ArrayBase<RBX::Solver::VecVPD> *v17; // r12
  __m128d v18; // xmm0
  __int64 v19; // rax
  unsigned __int64 v20; // rdx
  __m128 v21; // kr40_16
  __int64 v22; // rax
  unsigned __int64 v23; // rdx
  RBX::ArrayBase<RBX::Solver::VecVPD> *v24; // rsi
  RBX::ArrayBase<RBX::Solver::VecVPD> *v25; // rsi
  RBX::ArrayBase<RBX::Solver::VecVPD> *v26; // rsi
  __int64 bundleDimI; // r10
  __int64 v28; // r8
  int v29; // edx
  const RBX::Solver::SolverBodyMassAndInertia2 *v30; // kr58_8
  __m128 v31; // kr60_16
  RBX::ArrayBase<RBX::Solver::VecVPD> *v32; // kr70_8
  __int64 v33; // kr78_8
  const RBX::Solver::ConstraintJacobianPairPacked *v34; // r9
  RBX::ArrayBase<RBX::Solver::VecVPD> *v35; // r12
  __int64 v36; // rbp
  int v37; // r11d
  __m128d *v38; // rax
  __int64 v39; // rbx
  __m128 v40; // xmm1
  int bodyRepresentative; // eax
  bool v42; // sf
  const RBX::Solver::BodyPairIndices *v43; // rcx
  const RBX::Solver::BodyPairIndices *p_second; // rax
  __m128 v45; // xmm0
  __int64 first; // rax
  __m128 v47; // xmm5
  __m128 v48; // xmm4
  __m128 v49; // xmm3
  __m128 v50; // xmm2
  __m128 v51; // xmm1
  __m128 v52; // xmm0
  __m128d v53; // xmm4
  __m128d v54; // xmm3
  __m128d v55; // xmm1
  __int64 v56; // rax
  unsigned __int64 v57; // rdx
  __int64 v58; // rax
  unsigned __int64 v59; // rdx
  __m128d v60; // xmm0
  __int64 v61; // rax
  unsigned __int64 v62; // rdx
  __m128d v63; // xmm0
  __int64 v64; // rax
  unsigned __int64 v65; // rdx
  RBX::ArrayBase<RBX::Solver::VecVPD> *v66; // rsi
  RBX::ArrayBase<RBX::Solver::VecVPD> *v67; // rsi
  RBX::ArrayBase<RBX::Solver::VecVPD> *v68; // rsi
  __int64 v69; // rax
  unsigned __int64 v70; // rdx
  RBX::ArrayBase<RBX::Solver::VecVPD> *v71; // rsi
  RBX::ArrayBase<RBX::Solver::VecVPD> *v72; // rsi
  RBX::ArrayBase<RBX::Solver::VecVPD> *v73; // rsi
  __m128d v74; // xmm0
  __int64 v75; // rax
  unsigned __int64 v76; // rdx
  RBX::ArrayBase<RBX::Solver::VecVPD> *v77; // rsi
  RBX::ArrayBase<RBX::Solver::VecVPD> *v78; // rsi
  RBX::ArrayBase<RBX::Solver::VecVPD> *v79; // rsi
  __int64 v80; // rbp
  int v81; // ebx
  __m128d *v82; // rax
  __int64 v83; // rsi
  __m128 v84; // xmm1
  __int64 v85; // rbp
  int v86; // r11d
  __m128d *v87; // rax
  __int64 v88; // rbx
  __m128 v89; // xmm1
  __int64 v90; // rbp
  int v91; // ebx
  __m128d *v92; // rax
  __int64 v93; // rsi
  __m128 v94; // xmm1
  float *p_vBLinZ; // [rsp+8h] [rbp-60h]
  __int64 v96; // [rsp+10h] [rbp-58h]
  __int64 v97; // [rsp+18h] [rbp-50h]
  const RBX::Solver::SolverBodyMassAndInertia2 *v99; // [rsp+28h] [rbp-40h]

  v99 = _massAndInertia;
  if ( _lMatrixDescriptions->mSize )
  {
    v8 = (_QWORD *)_edgeMatrices;
    p_vBLinZ = &_effectiveMasses->vBLinZ;
    p_vALinZ = (__int64)&_effectiveMasses->vALinZ;
    v96 = p_vALinZ;
    v10 = 0;
    v11 = 0;
    v97 = _edgeMatrices;
    while ( 2 )
    {
      mData = _lMatrixDescriptions->mData;
      switch ( _lMatrixDescriptions->mData[v11].kinshipDynamic )
      {
        case RBX::Solver::LDLProgram::KinshipDynamic::VV:
          _edgeMatrices = *v8 + 16 * v10;
          shardWeight_low = (__m128)LODWORD(mData[v11].shardWeight);
          v10 += 36;
          if ( mData[v11].kinship < RBX::Solver::LDLProgram::Kinship::AA )
          {
            shardWeight_low = _mm_xor_ps(shardWeight_low, *(__m128 *)&stru_3E4970.x);
          }
          else
          {
            kinshipDynamic = _lMatrixDescriptions->mData[v11].kinshipDynamic;
            p_vALinZ = (unsigned __int8)kinshipDynamic;
            LOBYTE(p_vALinZ) = kinshipDynamic - 2;
            if ( (unsigned __int8)(kinshipDynamic - 2) >= 2u )
            {
              if ( kinshipDynamic == 4 )
              {
                memset((void *)_edgeMatrices, 0, 0x240u);
                _massAndInertia = (const RBX::Solver::SolverBodyMassAndInertia2 *)jpt_168D4DE;
                v8 = (_QWORD *)v97;
              }
              goto LABEL_85;
            }
          }
          bodyRepresentative = (int)mData[v11].bodyRepresentative;
          v42 = bodyRepresentative < 0;
          v43 = &_constraintBodyPairs[(2 * bodyRepresentative) >> 1];
          p_second = (const RBX::Solver::BodyPairIndices *)&v43->second;
          if ( !v42 )
            p_second = v43;
          v45 = _mm_shuffle_ps(shardWeight_low, shardWeight_low, 0);
          first = p_second->first;
          p_vALinZ = (__int64)v99;
          v47 = _mm_mul_ps((__m128)v99[first].Ixx, v45);
          v48 = _mm_mul_ps(*(__m128 *)&v99[first].Ixy0, v45);
          v49 = _mm_mul_ps(*(__m128 *)&v99[first].Ixz0, v45);
          v50 = _mm_mul_ps(*(__m128 *)&v99[first].Iyy0, v45);
          v51 = _mm_mul_ps(*(__m128 *)&v99[first].Iyz0, v45);
          v52 = _mm_mul_ps(v45, *(__m128 *)&v99[first].Izz0);
          *(__m128d *)_edgeMatrices = _mm_cvtps_pd(v47);
          *(_OWORD *)(_edgeMatrices + 96) = 0;
          *(_OWORD *)(_edgeMatrices + 80) = 0;
          *(_OWORD *)(_edgeMatrices + 64) = 0;
          *(_OWORD *)(_edgeMatrices + 48) = 0;
          *(_OWORD *)(_edgeMatrices + 32) = 0;
          *(_OWORD *)(_edgeMatrices + 16) = 0;
          *(__m128d *)(_edgeMatrices + 112) = _mm_cvtps_pd(v50);
          *(_OWORD *)(_edgeMatrices + 208) = 0;
          *(_OWORD *)(_edgeMatrices + 192) = 0;
          *(_OWORD *)(_edgeMatrices + 176) = 0;
          *(_OWORD *)(_edgeMatrices + 160) = 0;
          *(_OWORD *)(_edgeMatrices + 144) = 0;
          *(_OWORD *)(_edgeMatrices + 128) = 0;
          *(__m128d *)(_edgeMatrices + 224) = _mm_cvtps_pd(v52);
          *(_OWORD *)(_edgeMatrices + 320) = 0;
          *(_OWORD *)(_edgeMatrices + 304) = 0;
          *(_OWORD *)(_edgeMatrices + 288) = 0;
          *(_OWORD *)(_edgeMatrices + 272) = 0;
          *(_OWORD *)(_edgeMatrices + 256) = 0;
          *(_OWORD *)(_edgeMatrices + 240) = 0;
          *(__m128d *)(_edgeMatrices + 336) = _mm_cvtps_pd(_mm_movehl_ps(v47, v47));
          v53 = _mm_cvtps_pd(_mm_movehl_ps(v48, v48));
          *(__m128d *)(_edgeMatrices + 352) = v53;
          v54 = _mm_cvtps_pd(_mm_movehl_ps(v49, v49));
          *(__m128d *)(_edgeMatrices + 368) = v54;
          *(_OWORD *)(_edgeMatrices + 416) = 0;
          *(_OWORD *)(_edgeMatrices + 400) = 0;
          *(_OWORD *)(_edgeMatrices + 384) = 0;
          *(__m128d *)(_edgeMatrices + 432) = v53;
          *(__m128d *)(_edgeMatrices + 448) = _mm_cvtps_pd(_mm_movehl_ps(v50, v50));
          v55 = _mm_cvtps_pd(_mm_movehl_ps(v51, v51));
          *(__m128d *)(_edgeMatrices + 464) = v55;
          *(_OWORD *)(_edgeMatrices + 512) = 0;
          *(_OWORD *)(_edgeMatrices + 496) = 0;
          *(_OWORD *)(_edgeMatrices + 480) = 0;
          *(__m128d *)(_edgeMatrices + 528) = v54;
          *(__m128d *)(_edgeMatrices + 544) = v55;
          shardWeight_low = (__m128)_mm_cvtps_pd(_mm_movehl_ps(v52, v52));
          *(__m128 *)(_edgeMatrices + 560) = shardWeight_low;
LABEL_85:
          if ( ++v11 >= _lMatrixDescriptions->mSize )
            return;
          continue;
        case RBX::Solver::LDLProgram::KinshipDynamic::GV:
          bundleDimJ = mData[v11].bundleDimJ;
          v15 = v10 + 6 * bundleDimJ;
          v16 = shardWeight_low;
          p_vALinZ = mData[v11].streamOffsetJ;
          shardWeight_low = (__m128)LODWORD(mData[v11].shardWeight);
          v17 = (RBX::ArrayBase<RBX::Solver::VecVPD> *)(*v8 + 16 * v10);
          switch ( mData[v11].kinship )
          {
            case RBX::Solver::LDLProgram::Kinship::AB:
              if ( (_BYTE)bundleDimJ )
              {
                v18 = _mm_xor_pd((__m128d)shardWeight_low, *(__m128d *)&stru_3E4970.x);
                v18.m128d_f64[0] = *(float *)v18.m128d_f64;
                shardWeight_low = (__m128)_mm_unpacklo_pd(v18, v18);
                v19 = 96LL * mData[v11].bundleDimJ;
                p_vALinZ = v96 + 96 * p_vALinZ;
                v20 = 0;
                do
                {
                  v17[v20 / 0x10] = (RBX::ArrayBase<RBX::Solver::VecVPD>)_mm_mul_pd(
                                                                           _mm_cvtps_pd(*(__m64 *)(p_vALinZ + v20 - 32)),
                                                                           (__m128d)shardWeight_low);
                  v17[v20 / 0x10 + 1] = (RBX::ArrayBase<RBX::Solver::VecVPD>)_mm_mul_pd(
                                                                               _mm_cvtps_pd(*(__m64 *)(p_vALinZ + v20 - 16)),
                                                                               (__m128d)shardWeight_low);
                  v17[v20 / 0x10 + 2] = (RBX::ArrayBase<RBX::Solver::VecVPD>)_mm_mul_pd(
                                                                               _mm_cvtps_pd(*(__m64 *)(p_vALinZ + v20)),
                                                                               (__m128d)shardWeight_low);
                  v17[v20 / 0x10 + 3] = (RBX::ArrayBase<RBX::Solver::VecVPD>)_mm_mul_pd(
                                                                               _mm_cvtps_pd(
                                                                                 _mm_movehl_ps(
                                                                                   *(__m128 *)(p_vALinZ + v20 - 32),
                                                                                   *(__m128 *)(p_vALinZ + v20 - 32))),
                                                                               (__m128d)shardWeight_low);
                  v17[v20 / 0x10 + 4] = (RBX::ArrayBase<RBX::Solver::VecVPD>)_mm_mul_pd(
                                                                               _mm_cvtps_pd(
                                                                                 _mm_movehl_ps(
                                                                                   *(__m128 *)(p_vALinZ + v20 - 16),
                                                                                   *(__m128 *)(p_vALinZ + v20 - 16))),
                                                                               (__m128d)shardWeight_low);
                  v17[v20 / 0x10 + 5] = (RBX::ArrayBase<RBX::Solver::VecVPD>)_mm_mul_pd(
                                                                               _mm_cvtps_pd(
                                                                                 _mm_movehl_ps(
                                                                                   *(__m128 *)(p_vALinZ + v20),
                                                                                   *(__m128 *)(p_vALinZ + v20))),
                                                                               (__m128d)shardWeight_low);
                  v20 += 96LL;
                }
                while ( v19 != v20 );
              }
              break;
            case RBX::Solver::LDLProgram::Kinship::BA:
              if ( (_BYTE)bundleDimJ )
              {
                *(double *)shardWeight_low.m128_u64 = shardWeight_low.m128_f32[0];
                shardWeight_low = (__m128)_mm_unpacklo_pd((__m128d)shardWeight_low, (__m128d)shardWeight_low);
                v56 = 96 * bundleDimJ;
                p_vALinZ = (__int64)&p_vBLinZ[24 * p_vALinZ];
                v57 = 0;
                do
                {
                  v17[v57 / 0x10] = (RBX::ArrayBase<RBX::Solver::VecVPD>)_mm_mul_pd(
                                                                           _mm_cvtps_pd(*(__m64 *)(p_vALinZ + v57 - 32)),
                                                                           (__m128d)shardWeight_low);
                  v17[v57 / 0x10 + 1] = (RBX::ArrayBase<RBX::Solver::VecVPD>)_mm_mul_pd(
                                                                               _mm_cvtps_pd(*(__m64 *)(p_vALinZ + v57 - 16)),
                                                                               (__m128d)shardWeight_low);
                  v17[v57 / 0x10 + 2] = (RBX::ArrayBase<RBX::Solver::VecVPD>)_mm_mul_pd(
                                                                               _mm_cvtps_pd(*(__m64 *)(p_vALinZ + v57)),
                                                                               (__m128d)shardWeight_low);
                  v17[v57 / 0x10 + 3] = (RBX::ArrayBase<RBX::Solver::VecVPD>)_mm_mul_pd(
                                                                               _mm_cvtps_pd(
                                                                                 _mm_movehl_ps(
                                                                                   *(__m128 *)(p_vALinZ + v57 - 32),
                                                                                   *(__m128 *)(p_vALinZ + v57 - 32))),
                                                                               (__m128d)shardWeight_low);
                  v17[v57 / 0x10 + 4] = (RBX::ArrayBase<RBX::Solver::VecVPD>)_mm_mul_pd(
                                                                               _mm_cvtps_pd(
                                                                                 _mm_movehl_ps(
                                                                                   *(__m128 *)(p_vALinZ + v57 - 16),
                                                                                   *(__m128 *)(p_vALinZ + v57 - 16))),
                                                                               (__m128d)shardWeight_low);
                  v17[v57 / 0x10 + 5] = (RBX::ArrayBase<RBX::Solver::VecVPD>)_mm_mul_pd(
                                                                               _mm_cvtps_pd(
                                                                                 _mm_movehl_ps(
                                                                                   *(__m128 *)(p_vALinZ + v57),
                                                                                   *(__m128 *)(p_vALinZ + v57))),
                                                                               (__m128d)shardWeight_low);
                  v57 += 96LL;
                }
                while ( v56 != v57 );
              }
              break;
            case RBX::Solver::LDLProgram::Kinship::AA:
              if ( (_BYTE)bundleDimJ )
              {
                *(double *)shardWeight_low.m128_u64 = shardWeight_low.m128_f32[0];
                shardWeight_low = (__m128)_mm_unpacklo_pd((__m128d)shardWeight_low, (__m128d)shardWeight_low);
                v58 = 96 * bundleDimJ;
                p_vALinZ = v96 + 96 * p_vALinZ;
                v59 = 0;
                do
                {
                  v17[v59 / 0x10] = (RBX::ArrayBase<RBX::Solver::VecVPD>)_mm_mul_pd(
                                                                           _mm_cvtps_pd(*(__m64 *)(p_vALinZ + v59 - 32)),
                                                                           (__m128d)shardWeight_low);
                  v17[v59 / 0x10 + 1] = (RBX::ArrayBase<RBX::Solver::VecVPD>)_mm_mul_pd(
                                                                               _mm_cvtps_pd(*(__m64 *)(p_vALinZ + v59 - 16)),
                                                                               (__m128d)shardWeight_low);
                  v17[v59 / 0x10 + 2] = (RBX::ArrayBase<RBX::Solver::VecVPD>)_mm_mul_pd(
                                                                               _mm_cvtps_pd(*(__m64 *)(p_vALinZ + v59)),
                                                                               (__m128d)shardWeight_low);
                  v17[v59 / 0x10 + 3] = (RBX::ArrayBase<RBX::Solver::VecVPD>)_mm_mul_pd(
                                                                               _mm_cvtps_pd(
                                                                                 _mm_movehl_ps(
                                                                                   *(__m128 *)(p_vALinZ + v59 - 32),
                                                                                   *(__m128 *)(p_vALinZ + v59 - 32))),
                                                                               (__m128d)shardWeight_low);
                  v17[v59 / 0x10 + 4] = (RBX::ArrayBase<RBX::Solver::VecVPD>)_mm_mul_pd(
                                                                               _mm_cvtps_pd(
                                                                                 _mm_movehl_ps(
                                                                                   *(__m128 *)(p_vALinZ + v59 - 16),
                                                                                   *(__m128 *)(p_vALinZ + v59 - 16))),
                                                                               (__m128d)shardWeight_low);
                  v17[v59 / 0x10 + 5] = (RBX::ArrayBase<RBX::Solver::VecVPD>)_mm_mul_pd(
                                                                               _mm_cvtps_pd(
                                                                                 _mm_movehl_ps(
                                                                                   *(__m128 *)(p_vALinZ + v59),
                                                                                   *(__m128 *)(p_vALinZ + v59))),
                                                                               (__m128d)shardWeight_low);
                  v59 += 96LL;
                }
                while ( v58 != v59 );
              }
              break;
            case RBX::Solver::LDLProgram::Kinship::BB:
              if ( (_BYTE)bundleDimJ )
              {
                v60 = _mm_xor_pd((__m128d)shardWeight_low, *(__m128d *)&stru_3E4970.x);
                v60.m128d_f64[0] = *(float *)v60.m128d_f64;
                shardWeight_low = (__m128)_mm_unpacklo_pd(v60, v60);
                v61 = 96 * bundleDimJ;
                p_vALinZ = (__int64)&p_vBLinZ[24 * p_vALinZ];
                v62 = 0;
                do
                {
                  v17[v62 / 0x10] = (RBX::ArrayBase<RBX::Solver::VecVPD>)_mm_mul_pd(
                                                                           _mm_cvtps_pd(*(__m64 *)(p_vALinZ + v62 - 32)),
                                                                           (__m128d)shardWeight_low);
                  v17[v62 / 0x10 + 1] = (RBX::ArrayBase<RBX::Solver::VecVPD>)_mm_mul_pd(
                                                                               _mm_cvtps_pd(*(__m64 *)(p_vALinZ + v62 - 16)),
                                                                               (__m128d)shardWeight_low);
                  v17[v62 / 0x10 + 2] = (RBX::ArrayBase<RBX::Solver::VecVPD>)_mm_mul_pd(
                                                                               _mm_cvtps_pd(*(__m64 *)(p_vALinZ + v62)),
                                                                               (__m128d)shardWeight_low);
                  v17[v62 / 0x10 + 3] = (RBX::ArrayBase<RBX::Solver::VecVPD>)_mm_mul_pd(
                                                                               _mm_cvtps_pd(
                                                                                 _mm_movehl_ps(
                                                                                   *(__m128 *)(p_vALinZ + v62 - 32),
                                                                                   *(__m128 *)(p_vALinZ + v62 - 32))),
                                                                               (__m128d)shardWeight_low);
                  v17[v62 / 0x10 + 4] = (RBX::ArrayBase<RBX::Solver::VecVPD>)_mm_mul_pd(
                                                                               _mm_cvtps_pd(
                                                                                 _mm_movehl_ps(
                                                                                   *(__m128 *)(p_vALinZ + v62 - 16),
                                                                                   *(__m128 *)(p_vALinZ + v62 - 16))),
                                                                               (__m128d)shardWeight_low);
                  v17[v62 / 0x10 + 5] = (RBX::ArrayBase<RBX::Solver::VecVPD>)_mm_mul_pd(
                                                                               _mm_cvtps_pd(
                                                                                 _mm_movehl_ps(
                                                                                   *(__m128 *)(p_vALinZ + v62),
                                                                                   *(__m128 *)(p_vALinZ + v62))),
                                                                               (__m128d)shardWeight_low);
                  v62 += 96LL;
                }
                while ( v61 != v62 );
              }
              break;
            case RBX::Solver::LDLProgram::Kinship::None:
              goto LABEL_31;
            default:
              p_vALinZ = 3 * bundleDimJ;
              shardWeight_low = v16;
              break;
          }
          goto LABEL_56;
        case RBX::Solver::LDLProgram::KinshipDynamic::VG:
          bundleDimJ = mData[v11].bundleDimI;
          v15 = v10 + 6 * bundleDimJ;
          v21 = shardWeight_low;
          p_vALinZ = mData[v11].streamOffsetI;
          shardWeight_low = (__m128)LODWORD(mData[v11].shardWeight);
          v17 = (RBX::ArrayBase<RBX::Solver::VecVPD> *)(*v8 + 16 * v10);
          switch ( mData[v11].kinship )
          {
            case RBX::Solver::LDLProgram::Kinship::AB:
              if ( (_BYTE)bundleDimJ )
              {
                *(double *)shardWeight_low.m128_u64 = shardWeight_low.m128_f32[0];
                shardWeight_low = (__m128)_mm_unpacklo_pd((__m128d)shardWeight_low, (__m128d)shardWeight_low);
                v22 = 16LL * mData[v11].bundleDimI;
                p_vALinZ = (__int64)&p_vBLinZ[24 * p_vALinZ];
                v23 = 0;
                do
                {
                  v17[v23 / 0x10] = (RBX::ArrayBase<RBX::Solver::VecVPD>)_mm_mul_pd(
                                                                           _mm_cvtps_pd(*(__m64 *)(p_vALinZ - 32)),
                                                                           (__m128d)shardWeight_low);
                  v17[v23 / 0x10 + (unsigned __int64)v22 / 0x10] = (RBX::ArrayBase<RBX::Solver::VecVPD>)_mm_mul_pd(_mm_cvtps_pd(*(__m64 *)(p_vALinZ - 16)), (__m128d)shardWeight_low);
                  v24 = &v17[v23 / 0x10 + (unsigned __int64)v22 / 0x10];
                  v24[(unsigned __int64)v22 / 0x10] = (RBX::ArrayBase<RBX::Solver::VecVPD>)_mm_mul_pd(
                                                                                             _mm_cvtps_pd(*(__m64 *)p_vALinZ),
                                                                                             (__m128d)shardWeight_low);
                  v25 = &v24[(unsigned __int64)v22 / 0x10];
                  v25[(unsigned __int64)v22 / 0x10] = (RBX::ArrayBase<RBX::Solver::VecVPD>)_mm_mul_pd(
                                                                                             _mm_cvtps_pd(
                                                                                               _mm_movehl_ps(
                                                                                                 *(__m128 *)(p_vALinZ - 32),
                                                                                                 *(__m128 *)(p_vALinZ - 32))),
                                                                                             (__m128d)shardWeight_low);
                  v26 = &v25[(unsigned __int64)v22 / 0x10];
                  v26[(unsigned __int64)v22 / 0x10] = (RBX::ArrayBase<RBX::Solver::VecVPD>)_mm_mul_pd(
                                                                                             _mm_cvtps_pd(
                                                                                               _mm_movehl_ps(
                                                                                                 *(__m128 *)(p_vALinZ - 16),
                                                                                                 *(__m128 *)(p_vALinZ - 16))),
                                                                                             (__m128d)shardWeight_low);
                  v26[(unsigned __int64)v22 / 0x10 + (unsigned __int64)v22 / 0x10] = (RBX::ArrayBase<RBX::Solver::VecVPD>)_mm_mul_pd(_mm_cvtps_pd(_mm_movehl_ps(*(__m128 *)p_vALinZ, *(__m128 *)p_vALinZ)), (__m128d)shardWeight_low);
                  v23 += 16LL;
                  p_vALinZ += 96;
                }
                while ( v22 != v23 );
              }
              break;
            case RBX::Solver::LDLProgram::Kinship::BA:
              if ( (_BYTE)bundleDimJ )
              {
                v63 = _mm_xor_pd((__m128d)shardWeight_low, *(__m128d *)&stru_3E4970.x);
                v63.m128d_f64[0] = *(float *)v63.m128d_f64;
                shardWeight_low = (__m128)_mm_unpacklo_pd(v63, v63);
                v64 = 16 * bundleDimJ;
                p_vALinZ = v96 + 96 * p_vALinZ;
                v65 = 0;
                do
                {
                  v17[v65 / 0x10] = (RBX::ArrayBase<RBX::Solver::VecVPD>)_mm_mul_pd(
                                                                           _mm_cvtps_pd(*(__m64 *)(p_vALinZ - 32)),
                                                                           (__m128d)shardWeight_low);
                  v17[v65 / 0x10 + (unsigned __int64)v64 / 0x10] = (RBX::ArrayBase<RBX::Solver::VecVPD>)_mm_mul_pd(_mm_cvtps_pd(*(__m64 *)(p_vALinZ - 16)), (__m128d)shardWeight_low);
                  v66 = &v17[v65 / 0x10 + (unsigned __int64)v64 / 0x10];
                  v66[(unsigned __int64)v64 / 0x10] = (RBX::ArrayBase<RBX::Solver::VecVPD>)_mm_mul_pd(
                                                                                             _mm_cvtps_pd(*(__m64 *)p_vALinZ),
                                                                                             (__m128d)shardWeight_low);
                  v67 = &v66[(unsigned __int64)v64 / 0x10];
                  v67[(unsigned __int64)v64 / 0x10] = (RBX::ArrayBase<RBX::Solver::VecVPD>)_mm_mul_pd(
                                                                                             _mm_cvtps_pd(
                                                                                               _mm_movehl_ps(
                                                                                                 *(__m128 *)(p_vALinZ - 32),
                                                                                                 *(__m128 *)(p_vALinZ - 32))),
                                                                                             (__m128d)shardWeight_low);
                  v68 = &v67[(unsigned __int64)v64 / 0x10];
                  v68[(unsigned __int64)v64 / 0x10] = (RBX::ArrayBase<RBX::Solver::VecVPD>)_mm_mul_pd(
                                                                                             _mm_cvtps_pd(
                                                                                               _mm_movehl_ps(
                                                                                                 *(__m128 *)(p_vALinZ - 16),
                                                                                                 *(__m128 *)(p_vALinZ - 16))),
                                                                                             (__m128d)shardWeight_low);
                  v68[(unsigned __int64)v64 / 0x10 + (unsigned __int64)v64 / 0x10] = (RBX::ArrayBase<RBX::Solver::VecVPD>)_mm_mul_pd(_mm_cvtps_pd(_mm_movehl_ps(*(__m128 *)p_vALinZ, *(__m128 *)p_vALinZ)), (__m128d)shardWeight_low);
                  v65 += 16LL;
                  p_vALinZ += 96;
                }
                while ( v64 != v65 );
              }
              break;
            case RBX::Solver::LDLProgram::Kinship::AA:
              if ( (_BYTE)bundleDimJ )
              {
                *(double *)shardWeight_low.m128_u64 = shardWeight_low.m128_f32[0];
                shardWeight_low = (__m128)_mm_unpacklo_pd((__m128d)shardWeight_low, (__m128d)shardWeight_low);
                v69 = 16 * bundleDimJ;
                p_vALinZ = v96 + 96 * p_vALinZ;
                v70 = 0;
                do
                {
                  v17[v70 / 0x10] = (RBX::ArrayBase<RBX::Solver::VecVPD>)_mm_mul_pd(
                                                                           _mm_cvtps_pd(*(__m64 *)(p_vALinZ - 32)),
                                                                           (__m128d)shardWeight_low);
                  v17[v70 / 0x10 + (unsigned __int64)v69 / 0x10] = (RBX::ArrayBase<RBX::Solver::VecVPD>)_mm_mul_pd(_mm_cvtps_pd(*(__m64 *)(p_vALinZ - 16)), (__m128d)shardWeight_low);
                  v71 = &v17[v70 / 0x10 + (unsigned __int64)v69 / 0x10];
                  v71[(unsigned __int64)v69 / 0x10] = (RBX::ArrayBase<RBX::Solver::VecVPD>)_mm_mul_pd(
                                                                                             _mm_cvtps_pd(*(__m64 *)p_vALinZ),
                                                                                             (__m128d)shardWeight_low);
                  v72 = &v71[(unsigned __int64)v69 / 0x10];
                  v72[(unsigned __int64)v69 / 0x10] = (RBX::ArrayBase<RBX::Solver::VecVPD>)_mm_mul_pd(
                                                                                             _mm_cvtps_pd(
                                                                                               _mm_movehl_ps(
                                                                                                 *(__m128 *)(p_vALinZ - 32),
                                                                                                 *(__m128 *)(p_vALinZ - 32))),
                                                                                             (__m128d)shardWeight_low);
                  v73 = &v72[(unsigned __int64)v69 / 0x10];
                  v73[(unsigned __int64)v69 / 0x10] = (RBX::ArrayBase<RBX::Solver::VecVPD>)_mm_mul_pd(
                                                                                             _mm_cvtps_pd(
                                                                                               _mm_movehl_ps(
                                                                                                 *(__m128 *)(p_vALinZ - 16),
                                                                                                 *(__m128 *)(p_vALinZ - 16))),
                                                                                             (__m128d)shardWeight_low);
                  v73[(unsigned __int64)v69 / 0x10 + (unsigned __int64)v69 / 0x10] = (RBX::ArrayBase<RBX::Solver::VecVPD>)_mm_mul_pd(_mm_cvtps_pd(_mm_movehl_ps(*(__m128 *)p_vALinZ, *(__m128 *)p_vALinZ)), (__m128d)shardWeight_low);
                  v70 += 16LL;
                  p_vALinZ += 96;
                }
                while ( v69 != v70 );
              }
              break;
            case RBX::Solver::LDLProgram::Kinship::BB:
              if ( (_BYTE)bundleDimJ )
              {
                v74 = _mm_xor_pd((__m128d)shardWeight_low, *(__m128d *)&stru_3E4970.x);
                v74.m128d_f64[0] = *(float *)v74.m128d_f64;
                shardWeight_low = (__m128)_mm_unpacklo_pd(v74, v74);
                v75 = 16 * bundleDimJ;
                p_vALinZ = (__int64)&p_vBLinZ[24 * p_vALinZ];
                v76 = 0;
                do
                {
                  v17[v76 / 0x10] = (RBX::ArrayBase<RBX::Solver::VecVPD>)_mm_mul_pd(
                                                                           _mm_cvtps_pd(*(__m64 *)(p_vALinZ - 32)),
                                                                           (__m128d)shardWeight_low);
                  v17[v76 / 0x10 + (unsigned __int64)v75 / 0x10] = (RBX::ArrayBase<RBX::Solver::VecVPD>)_mm_mul_pd(_mm_cvtps_pd(*(__m64 *)(p_vALinZ - 16)), (__m128d)shardWeight_low);
                  v77 = &v17[v76 / 0x10 + (unsigned __int64)v75 / 0x10];
                  v77[(unsigned __int64)v75 / 0x10] = (RBX::ArrayBase<RBX::Solver::VecVPD>)_mm_mul_pd(
                                                                                             _mm_cvtps_pd(*(__m64 *)p_vALinZ),
                                                                                             (__m128d)shardWeight_low);
                  v78 = &v77[(unsigned __int64)v75 / 0x10];
                  v78[(unsigned __int64)v75 / 0x10] = (RBX::ArrayBase<RBX::Solver::VecVPD>)_mm_mul_pd(
                                                                                             _mm_cvtps_pd(
                                                                                               _mm_movehl_ps(
                                                                                                 *(__m128 *)(p_vALinZ - 32),
                                                                                                 *(__m128 *)(p_vALinZ - 32))),
                                                                                             (__m128d)shardWeight_low);
                  v79 = &v78[(unsigned __int64)v75 / 0x10];
                  v79[(unsigned __int64)v75 / 0x10] = (RBX::ArrayBase<RBX::Solver::VecVPD>)_mm_mul_pd(
                                                                                             _mm_cvtps_pd(
                                                                                               _mm_movehl_ps(
                                                                                                 *(__m128 *)(p_vALinZ - 16),
                                                                                                 *(__m128 *)(p_vALinZ - 16))),
                                                                                             (__m128d)shardWeight_low);
                  v79[(unsigned __int64)v75 / 0x10 + (unsigned __int64)v75 / 0x10] = (RBX::ArrayBase<RBX::Solver::VecVPD>)_mm_mul_pd(_mm_cvtps_pd(_mm_movehl_ps(*(__m128 *)p_vALinZ, *(__m128 *)p_vALinZ)), (__m128d)shardWeight_low);
                  v76 += 16LL;
                  p_vALinZ += 96;
                }
                while ( v75 != v76 );
              }
              break;
            case RBX::Solver::LDLProgram::Kinship::None:
LABEL_31:
              if ( (_BYTE)bundleDimJ )
              {
                _edgeMatrices = (__int64)v17;
                memset(v17, 0, 96 * bundleDimJ);
                _massAndInertia = (const RBX::Solver::SolverBodyMassAndInertia2 *)jpt_168D4DE;
                v8 = (_QWORD *)v97;
              }
              break;
            default:
              p_vALinZ = 3 * bundleDimJ;
              shardWeight_low = v21;
              break;
          }
LABEL_56:
          v10 = v15;
          goto LABEL_85;
        case RBX::Solver::LDLProgram::KinshipDynamic::GG:
          bundleDimI = mData[v11].bundleDimI;
          v28 = mData[v11].bundleDimJ;
          v29 = bundleDimI * v28;
          v15 = v10 + bundleDimI * v28;
          v31 = shardWeight_low;
          v30 = _massAndInertia;
          v32 = (RBX::ArrayBase<RBX::Solver::VecVPD> *)_edgeMatrices;
          v33 = p_vALinZ;
          p_vALinZ = mData[v11].streamOffsetJ;
          _edgeMatrices = mData[v11].streamOffsetI;
          v34 = &_jacobians[p_vALinZ];
          shardWeight_low = (__m128)LODWORD(mData[v11].shardWeight);
          v35 = (RBX::ArrayBase<RBX::Solver::VecVPD> *)(*v8 + 16 * v10);
          switch ( mData[v11].kinship )
          {
            case RBX::Solver::LDLProgram::Kinship::AB:
              if ( !(_BYTE)v28 )
                goto LABEL_83;
              *(double *)shardWeight_low.m128_u64 = shardWeight_low.m128_f32[0];
              shardWeight_low = (__m128)_mm_unpacklo_pd((__m128d)shardWeight_low, (__m128d)shardWeight_low);
              _edgeMatrices = (__int64)&p_vBLinZ[24 * _edgeMatrices];
              v36 = 0;
              v37 = 0;
              do
              {
                if ( (_BYTE)bundleDimI )
                {
                  p_vALinZ = (__int64)&v34[v36];
                  v38 = (__m128d *)&v35[v37];
                  v39 = 0;
                  do
                  {
                    v40 = _mm_add_ps(
                            _mm_mul_ps(*(__m128 *)&v34[v36].vALinZ, *(__m128 *)(_edgeMatrices + v39)),
                            _mm_add_ps(
                              _mm_mul_ps(*(__m128 *)&v34[v36].vALinY, *(__m128 *)(_edgeMatrices + v39 - 16)),
                              _mm_mul_ps(*(__m128 *)p_vALinZ, *(__m128 *)(_edgeMatrices + v39 - 32))));
                    *v38++ = _mm_mul_pd(
                               _mm_cvtps_pd(_mm_add_ps(_mm_movehl_ps(v40, v40), v40)),
                               (__m128d)shardWeight_low);
                    v39 += 96;
                  }
                  while ( 96LL * (unsigned int)bundleDimI != v39 );
                  v37 += bundleDimI;
                }
                ++v36;
              }
              while ( v36 != v28 );
              goto LABEL_72;
            case RBX::Solver::LDLProgram::Kinship::BA:
              if ( (_BYTE)v28 )
              {
                *(double *)shardWeight_low.m128_u64 = shardWeight_low.m128_f32[0];
                shardWeight_low = (__m128)_mm_unpacklo_pd((__m128d)shardWeight_low, (__m128d)shardWeight_low);
                _edgeMatrices = v96 + 96 * _edgeMatrices;
                v80 = 0;
                v81 = 0;
                do
                {
                  if ( (_BYTE)bundleDimI )
                  {
                    p_vALinZ = (__int64)&v34[v80].vBLinX;
                    v82 = (__m128d *)&v35[v81];
                    v83 = 0;
                    do
                    {
                      v84 = _mm_add_ps(
                              _mm_mul_ps(*(__m128 *)&v34[v80].vBLinZ, *(__m128 *)(_edgeMatrices + v83)),
                              _mm_add_ps(
                                _mm_mul_ps(*(__m128 *)&v34[v80].vBLinY, *(__m128 *)(_edgeMatrices + v83 - 16)),
                                _mm_mul_ps(*(__m128 *)p_vALinZ, *(__m128 *)(_edgeMatrices + v83 - 32))));
                      *v82++ = _mm_mul_pd(
                                 _mm_cvtps_pd(_mm_add_ps(_mm_movehl_ps(v84, v84), v84)),
                                 (__m128d)shardWeight_low);
                      v83 += 96;
                    }
                    while ( 96 * bundleDimI != v83 );
                    v81 += bundleDimI;
                  }
                  ++v80;
                }
                while ( v80 != v28 );
              }
              goto LABEL_83;
            case RBX::Solver::LDLProgram::Kinship::AA:
              if ( !(_BYTE)v28 )
                goto LABEL_83;
              *(double *)shardWeight_low.m128_u64 = shardWeight_low.m128_f32[0];
              shardWeight_low = (__m128)_mm_unpacklo_pd((__m128d)shardWeight_low, (__m128d)shardWeight_low);
              _edgeMatrices = v96 + 96 * _edgeMatrices;
              v85 = 0;
              v86 = 0;
              do
              {
                if ( (_BYTE)bundleDimI )
                {
                  p_vALinZ = (__int64)&v34[v85];
                  v87 = (__m128d *)&v35[v86];
                  v88 = 0;
                  do
                  {
                    v89 = _mm_add_ps(
                            _mm_mul_ps(*(__m128 *)&v34[v85].vALinZ, *(__m128 *)(_edgeMatrices + v88)),
                            _mm_add_ps(
                              _mm_mul_ps(*(__m128 *)&v34[v85].vALinY, *(__m128 *)(_edgeMatrices + v88 - 16)),
                              _mm_mul_ps(*(__m128 *)p_vALinZ, *(__m128 *)(_edgeMatrices + v88 - 32))));
                    *v87++ = _mm_mul_pd(
                               _mm_cvtps_pd(_mm_add_ps(_mm_movehl_ps(v89, v89), v89)),
                               (__m128d)shardWeight_low);
                    v88 += 96;
                  }
                  while ( 96 * bundleDimI != v88 );
                  v86 += bundleDimI;
                }
                ++v85;
              }
              while ( v85 != v28 );
LABEL_72:
              v10 = v15;
              v8 = (_QWORD *)v97;
              break;
            case RBX::Solver::LDLProgram::Kinship::BB:
              if ( (_BYTE)v28 )
              {
                *(double *)shardWeight_low.m128_u64 = shardWeight_low.m128_f32[0];
                shardWeight_low = (__m128)_mm_unpacklo_pd((__m128d)shardWeight_low, (__m128d)shardWeight_low);
                _edgeMatrices = (__int64)&p_vBLinZ[24 * _edgeMatrices];
                v90 = 0;
                v91 = 0;
                do
                {
                  if ( (_BYTE)bundleDimI )
                  {
                    p_vALinZ = (__int64)&v34[v90].vBLinX;
                    v92 = (__m128d *)&v35[v91];
                    v93 = 0;
                    do
                    {
                      v94 = _mm_add_ps(
                              _mm_mul_ps(*(__m128 *)&v34[v90].vBLinZ, *(__m128 *)(_edgeMatrices + v93)),
                              _mm_add_ps(
                                _mm_mul_ps(*(__m128 *)&v34[v90].vBLinY, *(__m128 *)(_edgeMatrices + v93 - 16)),
                                _mm_mul_ps(*(__m128 *)p_vALinZ, *(__m128 *)(_edgeMatrices + v93 - 32))));
                      *v92++ = _mm_mul_pd(
                                 _mm_cvtps_pd(_mm_add_ps(_mm_movehl_ps(v94, v94), v94)),
                                 (__m128d)shardWeight_low);
                      v93 += 96;
                    }
                    while ( 96 * bundleDimI != v93 );
                    v91 += bundleDimI;
                  }
                  ++v90;
                }
                while ( v90 != v28 );
              }
              goto LABEL_83;
            case RBX::Solver::LDLProgram::Kinship::None:
              if ( v29 )
              {
                _edgeMatrices = (__int64)v35;
                memset(v35, 0, (unsigned int)(16 * v29));
                v8 = (_QWORD *)v97;
              }
LABEL_83:
              v10 = v15;
              break;
            default:
              p_vALinZ = v33;
              _edgeMatrices = (__int64)v32;
              _massAndInertia = v30;
              shardWeight_low = v31;
              goto LABEL_56;
          }
          _massAndInertia = (const RBX::Solver::SolverBodyMassAndInertia2 *)jpt_168D4DE;
          goto LABEL_85;
        default:
          goto LABEL_85;
      }
    }
  }
}


// Address: 0x168e080 | Name: _ZN3RBX6SolverL20initNodeMatrices_newERNS_9ArrayBaseINS0_6VecVPDEEERKNS1_INS0_10LDLProgram21NodeMatrixDescriptionEEEPKNS0_28ConstraintJacobianPairPackedEPKNS0_23EffectiveMassPairPackedEPKNS0_5VecVPEPKNS0_15BodyPairIndicesEPKNS0_25SolverBodyMassAndInertia2Em
void __fastcall RBX::Solver::initNodeMatrices_new(
        RBX::ArrayBase<RBX::Solver::VecVPD> *_nodeMatrices,
        const RBX::ArrayBase<RBX::Solver::LDLProgram::NodeMatrixDescription> *_dMatrixDescriptions,
        const RBX::Solver::ConstraintJacobianPairPacked *_jacobians,
        const RBX::Solver::EffectiveMassPairPacked *_effectiveMasses,
        const RBX::Solver::VecVP *_regularization,
        const RBX::Solver::BodyPairIndices *_pairs,
        const RBX::Solver::SolverBodyMassAndInertia2 *_massAndInertia)
{
  size_t mSize; // rax
  RBX::Solver::LDLProgram::NodeMatrixDescription *mData; // rsi
  __int64 v9; // rdi
  int bodyRepresentative; // eax
  RBX::Solver::LDLProgram::NodeMatrixDescription *v11; // rdx
  __int64 streamOffset; // rcx
  RBX::Solver::VecVPD_0 *v13; // rbx
  const RBX::Solver::ConstraintJacobianPairPacked *v14; // r11
  const RBX::Solver::EffectiveMassPairPacked *v15; // rbp
  __m128 v16; // xmm1
  __m128 v17; // xmm2
  float *v18; // rsi
  __int64 v19; // r8
  int v20; // edx
  __int64 v21; // rcx
  int v22; // eax
  __int64 v23; // r9
  __m128 *v24; // r15
  __m128 *v25; // r14
  __m128d *p_v; // r12
  unsigned __int64 v27; // r13
  __m128 v28; // xmm3
  __m128 v29; // xmm4
  bool v30; // sf
  const RBX::Solver::BodyPairIndices *v31; // rcx
  const RBX::Solver::BodyPairIndices *p_second; // rax
  __int64 first; // rdx
  RBX::Solver::VecVPD_0 *v34; // rax
  __m128 shardWeightsA_low; // xmm1
  __m128 v36; // xmm1
  __m128 v37; // xmm6
  __m128 v38; // xmm4
  __m128 v39; // xmm2
  __m128 v40; // xmm5
  __m128 v41; // xmm3
  __m128 v42; // xmm1
  __int64 v43; // rcx
  __int64 bundleDim; // [rsp+10h] [rbp-78h]
  RBX::Solver::LDLProgram::NodeMatrixDescription *v47; // [rsp+20h] [rbp-68h]
  float *p_vBLinZ; // [rsp+28h] [rbp-60h]
  RBX::Solver::LDLProgram::NodeMatrixDescription *v52; // [rsp+48h] [rbp-40h]
  const RBX::Solver::VecVP *v53; // [rsp+50h] [rbp-38h]

  mSize = _dMatrixDescriptions->mSize;
  if ( mSize )
  {
    mData = _dMatrixDescriptions->mData;
    v52 = &mData[mSize];
    p_vBLinZ = &_effectiveMasses->vBLinZ;
    v9 = 0;
    do
    {
      bodyRepresentative = (int)mData->bodyRepresentative;
      v47 = mData;
      bundleDim = mData->bundleDim;
      if ( (bodyRepresentative & 0x7FFFFFFF) == 0x7FFFFFFF )
      {
        if ( mData->bundleDim )
        {
          v11 = mData;
          streamOffset = mData->streamOffset;
          v13 = &_nodeMatrices->mData[v9];
          v53 = &_regularization[streamOffset];
          v14 = &_jacobians[streamOffset];
          v15 = &_effectiveMasses[streamOffset];
          v16 = _mm_shuffle_ps((__m128)LODWORD(v11->shardWeightsA), (__m128)LODWORD(v11->shardWeightsA), 0);
          v17 = _mm_shuffle_ps((__m128)LODWORD(v11->shardWeightsB), (__m128)LODWORD(v11->shardWeightsB), 0);
          v18 = &p_vBLinZ[24 * streamOffset];
          v19 = 0;
          v20 = -1;
          v21 = 0;
          v22 = 0;
          do
          {
            v24 = (__m128 *)&v14[v21];
            v25 = v24 + 1;
            if ( v21 )
            {
              p_v = &v13[v22].v;
              v27 = 0;
              do
              {
                v28 = _mm_add_ps(
                        _mm_mul_ps(
                          _mm_add_ps(
                            _mm_mul_ps(*(__m128 *)&v14[v21].vBLinZ, *(__m128 *)&v18[v27 / 4]),
                            _mm_add_ps(
                              _mm_mul_ps(*(__m128 *)&v14[v21].vBLinY, *(__m128 *)&v18[v27 / 4 - 4]),
                              _mm_mul_ps(*(__m128 *)&v14[v21].vBLinX, *(__m128 *)&v18[v27 / 4 - 8]))),
                          v17),
                        _mm_mul_ps(
                          _mm_add_ps(
                            _mm_mul_ps(*(__m128 *)&v14[v21].vALinZ, *(__m128 *)&v18[v27 / 4 - 12]),
                            _mm_add_ps(
                              _mm_mul_ps(*v25, *(__m128 *)&v18[v27 / 4 - 16]),
                              _mm_mul_ps(*v24, *(__m128 *)&v18[v27 / 4 - 20]))),
                          v16));
                *p_v++ = _mm_cvtps_pd(_mm_add_ps(_mm_movehl_ps(v28, v28), v28));
                v27 += 96LL;
              }
              while ( v19 != v27 );
              v22 += ++v20;
            }
            else
            {
              ++v20;
            }
            v23 = v21;
            v29 = _mm_add_ps(
                    _mm_mul_ps(
                      _mm_add_ps(
                        _mm_mul_ps(*(__m128 *)&v14[v21].vBLinZ, *(__m128 *)&v15[v23].vBLinZ),
                        _mm_add_ps(
                          _mm_mul_ps(*(__m128 *)&v14[v21].vBLinY, *(__m128 *)&v15[v23].vBLinY),
                          _mm_mul_ps(*(__m128 *)&v14[v21].vBLinX, *(__m128 *)&v15[v23].vBLinX))),
                      v17),
                    _mm_mul_ps(
                      _mm_add_ps(
                        _mm_mul_ps(*(__m128 *)&v14[v21].vALinZ, *(__m128 *)&v15[v23].vALinZ),
                        _mm_add_ps(
                          _mm_mul_ps(*v25, *(__m128 *)&v15[v23].vALinY),
                          _mm_mul_ps(*v24, *(__m128 *)v15[v21].a.gap0))),
                      v16));
            v13[v22++].v = _mm_add_pd(
                             _mm_cvtps_pd((__m64)v53[v21++]),
                             _mm_cvtps_pd(_mm_add_ps(_mm_movehl_ps(v29, v29), v29)));
            v19 += 96;
          }
          while ( v21 != (unsigned int)bundleDim );
        }
      }
      else
      {
        v30 = bodyRepresentative < 0;
        v31 = &_pairs[(2 * bodyRepresentative) >> 1];
        p_second = (const RBX::Solver::BodyPairIndices *)&v31->second;
        if ( !v30 )
          p_second = v31;
        first = p_second->first;
        v34 = _nodeMatrices->mData;
        shardWeightsA_low = (__m128)LODWORD(mData->shardWeightsA);
        shardWeightsA_low.m128_f32[0] = shardWeightsA_low.m128_f32[0] + shardWeightsA_low.m128_f32[0];
        v36 = _mm_shuffle_ps(shardWeightsA_low, shardWeightsA_low, 0);
        first *= 96;
        v37 = _mm_mul_ps(*(__m128 *)((char *)&_massAndInertia->Ixx + first), v36);
        v38 = _mm_mul_ps(*(__m128 *)((char *)&_massAndInertia->Ixy0 + first), v36);
        v39 = _mm_mul_ps(*(__m128 *)((char *)&_massAndInertia->Ixz0 + first), v36);
        v40 = _mm_mul_ps(*(__m128 *)((char *)&_massAndInertia->Iyy0 + first), v36);
        v41 = _mm_mul_ps(*(__m128 *)((char *)&_massAndInertia->Iyz0 + first), v36);
        v42 = _mm_mul_ps(v36, *(__m128 *)((char *)&_massAndInertia->Izz0 + first));
        v43 = v9;
        v34[v43].v = _mm_cvtps_pd(v37);
        v34[v43 + 1] = 0;
        v34[v43 + 2].v = _mm_cvtps_pd(v40);
        v34[v43 + 4] = 0;
        v34[v43 + 3] = 0;
        v34[v43 + 5].v = _mm_cvtps_pd(v42);
        v34[v43 + 8] = 0;
        v34[v43 + 7] = 0;
        v34[v43 + 6] = 0;
        v34[v43 + 9].v = _mm_cvtps_pd(_mm_movehl_ps(v37, v37));
        v34[v43 + 12] = 0;
        v34[v43 + 11] = 0;
        v34[v43 + 10] = 0;
        v34[v43 + 13].v = _mm_cvtps_pd(_mm_movehl_ps(v38, v38));
        v34[v43 + 14].v = _mm_cvtps_pd(_mm_movehl_ps(v40, v40));
        v34[v43 + 17] = 0;
        v34[v43 + 16] = 0;
        v34[v43 + 15] = 0;
        v34[v43 + 18].v = _mm_cvtps_pd(_mm_movehl_ps(v39, v39));
        v34[v43 + 19].v = _mm_cvtps_pd(_mm_movehl_ps(v41, v41));
        v34[v43 + 20].v = _mm_cvtps_pd(_mm_movehl_ps(v42, v42));
      }
      v9 += (unsigned __int64)(bundleDim * (bundleDim + 1)) >> 1;
      mData = v47 + 1;
    }
    while ( &v47[1] != v52 );
  }
}


// Address: 0x168e4a0 | Name: _ZN3RBX6Solver24LDLFlopPerSecondReporterD2Ev
void __fastcall RBX::Solver::LDLFlopPerSecondReporter::~LDLFlopPerSecondReporter(
        RBX::Solver::LDLFlopPerSecondReporter *this)
{
  double v1; // xmm2_8
  __int64 v2; // rax
  __int64 v3; // rax
  __m128i v4; // xmm1
  __int128 v5; // [rsp+0h] [rbp-68h] BYREF
  void *ptr; // [rsp+10h] [rbp-58h]
  __int128 v7; // [rsp+20h] [rbp-48h] BYREF
  void *v8; // [rsp+30h] [rbp-38h]
  double sec; // [rsp+38h] [rbp-30h]
  _BYTE v10[16]; // [rsp+40h] [rbp-28h] BYREF
  void *v11; // [rsp+50h] [rbp-18h]
  RBX::Random v12; // [rsp+58h] [rbp-10h] BYREF

  if ( this->enabled )
  {
    sec = RBX::Time::now<(RBX::Time::SampleMethod)2>().sec;
    RBX::Random::Random(&v12);
    if ( (double)dword_285E530 >= RBX::Random::nextNumber(&v12, v1, 1.0) * 1000000000.0 )
    {
      RBX::SystemUtil::osPlatform((RBX::SystemUtil *)v10);
      v2 = std::string::insert(v10, 0, "Solver-LDL-Ops-Seconds-");
      ptr = *(void **)(v2 + 16);
      v5 = *(_OWORD *)v2;
      *(_OWORD *)v2 = 0;
      *(_QWORD *)(v2 + 16) = 0;
      v3 = std::string::append(&v5, this->postFix);
      v8 = *(void **)(v3 + 16);
      v7 = *(_OWORD *)v3;
      *(_OWORD *)v3 = 0;
      *(_QWORD *)(v3 + 16) = 0;
      if ( (v5 & 1) != 0 )
        operator delete(ptr);
      if ( (v10[0] & 1) != 0 )
        operator delete(v11);
      v4 = (__m128i)_mm_sub_pd(
                      (__m128d)_mm_unpacklo_ps((__m128)this->opCount, (__m128)xmmword_3E4930),
                      *(__m128d *)(&errorFunction.functor.data + 8));
      RBX::Analytics::EphemeralCounter::reportStats(
        (const std::string *)&v7,
        (*(double *)_mm_shuffle_epi32(v4, 78).m128i_i64 + *(double *)v4.m128i_i64)
      * 0.000000001
      / (sec - this->startTime.sec),
        *(double *)v4.m128i_i64,
        0);
      if ( (v7 & 1) != 0 )
        operator delete(v8);
    }
  }
}


// Address: 0x168e640 | Name: _GLOBAL__sub_I_LDLProgram.cpp
void __cdecl GLOBAL__sub_I_LDLProgram_cpp()
{
  qword_2A36B98 = (__int64)boost::system::generic_category();
  qword_2A36BA0 = (__int64)boost::system::generic_category();
  qword_2A36BA8 = (__int64)boost::system::system_category();
  stru_2A36BB0.value = 0;
  stru_2A36BB0.name = "LDLProgramOpsReportingEnabled";
  dword_2A36BC0 = FLog::RegisterFlag("LDLProgramOpsReportingEnabled", &stru_2A36BB0, FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2A36BC4 = FLog::RegisterInt("LDLProgramOpsReportingRate", &dword_285E530, FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2A36BC8 = FLog::RegisterInt(
                    "LDLProgramOpsReportingMinOpCount",
                    &dword_285E540,
                    FastVarType::FASTVARTYPE_DYNAMIC);
}


