// Address: 0x1690ea0 | Name: _ZN3RBX6Solver13LDLMxVProgramC2EPKNS0_10LDLProgramE
void __fastcall RBX::Solver::LDLMxVProgram::LDLMxVProgram(
        RBX::Solver::LDLMxVProgram_0 *this,
        const RBX::Solver::LDLProgram_0 *program)
{
  RBX::Profiler::Token v2; // rbp
  uint64_t v3; // r13
  bool v4; // zf
  size_t mSize; // rcx
  RBX::Solver::LDLProgram::EdgeMatrixDescription *mData; // rax
  __int64 v7; // rcx
  unsigned __int64 v8; // rdx
  size_t v9; // rsi
  size_t v10; // r14
  RBX::Solver::BinaryOperationArgs *v11; // rax
  RBX::Solver::BinaryOperationArgs *v12; // rbp
  RBX::Solver::BinaryOperationArgs *v13; // rsi
  size_t v14; // rdx
  size_t v15; // rax
  RBX::Solver::LDLProgram::LMatrixDescription_Deprecated *v16; // rcx
  int v17; // ecx
  unsigned int v18; // r12d
  unsigned int v19; // r13d
  uint32_t v20; // r15d
  unsigned int v21; // r14d
  uint32_t v22; // ebx
  size_t totalLMatrixSize; // r14
  RBX::Solver::BinaryOperationArgs *v24; // rax
  RBX::Solver::BinaryOperationArgs *v25; // rbp
  RBX::Solver::BinaryOperationArgs *v26; // rsi
  size_t v27; // rdx
  size_t v28; // rax
  RBX::Solver::LDLProgram::EdgeMatrixDescription *v29; // rcx
  unsigned int v30; // r12d
  unsigned int v31; // r15d
  uint32_t v32; // ebx
  unsigned int v33; // r14d
  uint32_t v34; // r13d
  size_t v35; // r12
  RBX::Solver::LDLMxVProgram::ColumnDescription *Aligned; // r15
  RBX::Solver::LDLProgram::NodeMatrixDescription *v37; // r14
  int v38; // r13d
  uint32_t edgeCount; // eax
  uint32_t v40; // ebp
  uint32_t v41; // r12d
  RBX::Solver::LDLMxVProgram_0 *v42; // rbx
  const RBX::Solver::LDLProgram_0 *v43; // rdi
  RBX::Solver::LDLProgram::EdgeMatrixDescription *v44; // rdx
  unsigned int bundleDimJ; // r15d
  unsigned int v46; // ecx
  uint32_t streamOffsetJ; // ebp
  size_t v48; // rcx
  unsigned int v49; // r14d
  __int64 v50; // rdx
  size_t v51; // rax
  __int64 v52; // rcx
  size_t v53; // rsi
  uint32_t v54; // r15d
  unsigned __int64 mCapacity; // rax
  __int64 v56; // rdx
  unsigned __int64 v57; // rbp
  RBX::Solver::LDLMxVProgram::ColumnDescription *v58; // r12
  RBX::Solver::LDLMxVProgram::ColumnDescription *v59; // rax
  __int64 v60; // rcx
  size_t totalDMatrixUnpackedSize; // r14
  RBX::Solver::LDLMxVProgram_0 *v62; // rbx
  RBX::Solver::BinaryOperationArgs *v63; // rax
  RBX::Solver::BinaryOperationArgs *v64; // rbp
  RBX::Solver::BinaryOperationArgs *v65; // rsi
  size_t v66; // rdx
  size_t v67; // rax
  RBX::Solver::LDLProgram::NodeMatrixDescription *v68; // rcx
  unsigned int bundleDim; // ebx
  unsigned int v70; // r15d
  uint32_t v71; // r14d
  uint32_t v72; // ebp
  unsigned int v73; // r12d
  size_t v74; // rax
  RBX::Solver::LDLProgram::DMatrixDescription_Deprecated *v75; // rcx
  unsigned int constraintDim; // ebx
  unsigned int v77; // r15d
  uint32_t v78; // r14d
  uint32_t v79; // ebp
  unsigned int v80; // r12d
  size_t v81; // rax
  __int64 v82; // rcx
  __int64 v83; // rax
  __int64 v84; // rcx
  size_t v85; // rax
  __int64 v86; // rcx
  size_t v87; // rdx
  __int64 v88; // rdx
  uint32_t *v89; // rcx
  __int64 v90; // rsi
  size_t v91; // rdx
  __int64 v92; // rdx
  uint32_t *v93; // rcx
  __int64 v94; // rsi
  size_t v95; // rdx
  __int64 p_j; // rdx
  uint32_t *v97; // rcx
  __int64 v98; // rsi
  uint32_t v100; // [rsp+8h] [rbp-A0h]
  uint32_t v101; // [rsp+8h] [rbp-A0h]
  RBX::Solver::BinaryOperationArgs _a; // [rsp+10h] [rbp-98h] BYREF
  unsigned int *p_streamOffset; // [rsp+18h] [rbp-90h]
  RBX::Solver::LDLProgram::NodeMatrixDescription *v104; // [rsp+20h] [rbp-88h]
  __int64 v105; // [rsp+28h] [rbp-80h]
  RBX::Solver::LDLMxVProgram_0 *v106; // [rsp+30h] [rbp-78h]
  unsigned int *p_streamOffsetI; // [rsp+38h] [rbp-70h]
  RBX::Solver::LDLProgram::LMatrixDescription_Deprecated *v108; // [rsp+40h] [rbp-68h]
  RBX::ArrayDynamic<RBX::Solver::BinaryOperationArgs> *p_lOperatorCoords_deprecated; // [rsp+48h] [rbp-60h]
  RBX::ArrayDynamic<RBX::Solver::BinaryOperationArgs> *p_dOperatorCoords_deprecated; // [rsp+50h] [rbp-58h]
  RBX::ArrayDynamic<unsigned int> *p_rowIndexation; // [rsp+58h] [rbp-50h]
  RBX::ArrayDynamic<RBX::Solver::LDLMxVProgram::ColumnDescription> *p_lColumnDescriptions; // [rsp+60h] [rbp-48h]
  uint64_t enterTimestamp; // [rsp+68h] [rbp-40h]
  RBX::Profiler::Token token; // [rsp+70h] [rbp-38h]

  this->totalExtendedDimension = program->totalExtendedDimension;
  p_lOperatorCoords_deprecated = &this->lOperatorCoords_deprecated;
  *(_OWORD *)((char *)&this->lOperatorCoords_deprecated.mSize + 1) = 0;
  this->lOperatorCoords_deprecated.RBX::ArrayBase<RBX::Solver::BinaryOperationArgs> = 0;
  this->lOperatorCoords_deprecated.mAlignment = 16;
  p_dOperatorCoords_deprecated = &this->dOperatorCoords_deprecated;
  *(_OWORD *)((char *)&this->dOperatorCoords_deprecated.mSize + 1) = 0;
  this->dOperatorCoords_deprecated.RBX::ArrayBase<RBX::Solver::BinaryOperationArgs> = 0;
  this->dOperatorCoords_deprecated.mAlignment = 16;
  p_rowIndexation = &this->rowIndexation;
  *(_OWORD *)((char *)&this->rowIndexation.mSize + 1) = 0;
  this->rowIndexation.RBX::ArrayBase<unsigned int> = 0;
  this->rowIndexation.mAlignment = 16;
  *(_OWORD *)((char *)&this->lColumnDescriptions.mSize + 1) = 0;
  this->lColumnDescriptions.RBX::ArrayBase<RBX::Solver::LDLMxVProgram::ColumnDescription> = 0;
  this->lColumnDescriptions.mAlignment = 16;
  *(_OWORD *)((char *)&this->inputExtendedWorkspace.mSize + 1) = 0;
  this->inputExtendedWorkspace.RBX::ArrayBase<RBX::Solver::VecVPD>_0 = 0;
  this->inputExtendedWorkspace.mAlignment = 16;
  *(_OWORD *)((char *)&this->outputExtendedWorkspace.mSize + 1) = 0;
  this->outputExtendedWorkspace.RBX::ArrayBase<RBX::Solver::VecVPD>_0 = 0;
  this->outputExtendedWorkspace.mAlignment = 16;
  if ( !(_BYTE)byte_2A36C38 && __cxa_guard_acquire(&byte_2A36C38) )
  {
    qword_2A36C30 = RBX::Profiler::getToken(
                      "Physics",
                      (const char *)&dataStoreService.connectionPlayerRemoving.con.weak_slot.p_ + 3,
                      -1);
    __cxa_guard_release(&byte_2A36C38);
  }
  v2 = qword_2A36C30;
  v3 = RBX::Profiler::enterRegion(qword_2A36C30);
  v4 = !program->failed;
  token = v2;
  enterTimestamp = v3;
  if ( !v4 )
  {
    this->totalExtendedDimension = 0;
    goto LABEL_82;
  }
  v106 = this;
  p_lColumnDescriptions = &this->lColumnDescriptions;
  if ( stru_2A36B18.value )
  {
    if ( stru_2A36C18.value )
    {
      mSize = program->edgeMatrixDescriptions.mSize;
      if ( mSize )
      {
        mData = program->edgeMatrixDescriptions.mData;
        v7 = 20 * mSize;
        v8 = 0;
        v9 = 0;
        do
        {
          v9 += mData[v8 / 0x14].bundleDimJ;
          v8 += 20LL;
        }
        while ( v7 != v8 );
      }
      else
      {
        v9 = 0;
      }
      RBX::ArrayDynamic<unsigned int>::reserve(p_rowIndexation, v9);
      v35 = program->nodeMatrixDescriptions.mSize;
      if ( this->lColumnDescriptions.mCapacity < v35 )
      {
        if ( 12 * v35 )
        {
          Aligned = (RBX::Solver::LDLMxVProgram::ColumnDescription *)RBX::Memory::allocateAligned(
                                                                       12 * v35,
                                                                       this->lColumnDescriptions.mAlignment);
          if ( Aligned )
          {
            memcpy(Aligned, this->lColumnDescriptions.mData, 12 * this->lColumnDescriptions.mSize);
            if ( this->lColumnDescriptions.mCapacity )
              RBX::Memory::deallocateAligned(this->lColumnDescriptions.mData);
            this->lColumnDescriptions.mData = Aligned;
            this->lColumnDescriptions.mCapacity = v35;
          }
        }
        v35 = program->nodeMatrixDescriptions.mSize;
      }
      if ( v35 )
      {
        v37 = program->nodeMatrixDescriptions.mData;
        v108 = (RBX::Solver::LDLProgram::LMatrixDescription_Deprecated *)&v37[v35];
        v38 = 0;
        do
        {
          LODWORD(v104) = v37->streamOffset;
          LOBYTE(p_streamOffsetI) = v37->bundleDim;
          edgeCount = v37->edgeCount;
          v40 = 0;
          if ( edgeCount )
          {
            v41 = 0;
            v42 = v106;
            v43 = program;
            p_streamOffset = &v37->streamOffset;
            do
            {
              v44 = v43->edgeMatrixDescriptions.mData;
              bundleDimJ = v44[v38].bundleDimJ;
              v46 = 0;
              if ( v44[v38].bundleDimJ )
              {
                LODWORD(v105) = v40;
                streamOffsetJ = v44[v38].streamOffsetJ;
                v48 = v42->rowIndexation.mSize;
                v49 = 0;
                do
                {
                  if ( v42->rowIndexation.mCapacity == v48 )
                  {
                    v50 = 2 * v48;
                    v4 = v48 == 0;
                    v51 = v48 + 1;
                    v52 = 2;
                    if ( !v4 )
                      v52 = v50;
                    do
                    {
                      v53 = v52;
                      v52 *= 2;
                    }
                    while ( v53 < v51 );
                    RBX::ArrayDynamic<unsigned int>::reserve(p_rowIndexation, v53);
                    v48 = v42->rowIndexation.mSize;
                  }
                  v42->rowIndexation.mData[v48++] = v49 + streamOffsetJ;
                  v42->rowIndexation.mSize = v48;
                  ++v49;
                }
                while ( v49 < bundleDimJ );
                v37 = (RBX::Solver::LDLProgram::NodeMatrixDescription *)p_streamOffset;
                edgeCount = p_streamOffset[2];
                v46 = bundleDimJ;
                v43 = program;
                v40 = v105;
              }
              v40 += v46;
              ++v38;
              ++v41;
            }
            while ( v41 < edgeCount );
          }
          else
          {
            v42 = v106;
          }
          v54 = v40;
          mCapacity = v42->lColumnDescriptions.mCapacity;
          if ( mCapacity == v42->lColumnDescriptions.mSize )
          {
            v56 = 2 * mCapacity;
            if ( !mCapacity )
              v56 = 2;
            do
            {
              v57 = v56;
              v56 *= 2;
            }
            while ( v57 < mCapacity + 1 );
            if ( mCapacity < v57 )
            {
              if ( 12 * v57 )
              {
                v58 = (RBX::Solver::LDLMxVProgram::ColumnDescription *)RBX::Memory::allocateAligned(
                                                                         12 * v57,
                                                                         v42->lColumnDescriptions.mAlignment);
                if ( v58 )
                {
                  memcpy(v58, v42->lColumnDescriptions.mData, 12 * v42->lColumnDescriptions.mSize);
                  if ( v42->lColumnDescriptions.mCapacity )
                    RBX::Memory::deallocateAligned(p_lColumnDescriptions->mData);
                  v42->lColumnDescriptions.mData = v58;
                  v42->lColumnDescriptions.mCapacity = v57;
                }
              }
            }
          }
          v59 = v42->lColumnDescriptions.mData;
          v60 = v42->lColumnDescriptions.mSize;
          v59[v60].rowCount = v54;
          v59[v60].position = (unsigned int)v104;
          v59[v60].width = (unsigned __int8)p_streamOffsetI;
          *(&v59[v60].width + 3) = BYTE2(_a.i);
          *(_WORD *)(&v59[v60].width + 1) = _a.i;
          ++v42->lColumnDescriptions.mSize;
          ++v37;
        }
        while ( v37 != (RBX::Solver::LDLProgram::NodeMatrixDescription *)v108 );
      }
      goto LABEL_81;
    }
    totalLMatrixSize = program->totalLMatrixSize;
    if ( this->lOperatorCoords_deprecated.mCapacity >= totalLMatrixSize )
      goto LABEL_36;
    if ( !(8 * totalLMatrixSize) )
      goto LABEL_36;
    v24 = (RBX::Solver::BinaryOperationArgs *)RBX::Memory::allocateAligned(
                                                8 * totalLMatrixSize,
                                                this->lOperatorCoords_deprecated.mAlignment);
    v25 = v24;
    if ( !v24 )
      goto LABEL_36;
    v26 = this->lOperatorCoords_deprecated.mData;
    v27 = this->lOperatorCoords_deprecated.mSize;
    if ( this->lOperatorCoords_deprecated.mNoInit )
    {
      memcpy(v24, v26, 8 * v27);
    }
    else if ( v27 )
    {
      v85 = this->lOperatorCoords_deprecated.mSize & 3;
      if ( v27 - 1 >= 3 )
      {
        v95 = v27 - v85;
        v86 = 0;
        do
        {
          v25[v86].i = v26[v86].i;
          v25[v86].j = v26[v86].j;
          v25[v86 + 1].i = v26[v86 + 1].i;
          v25[v86 + 1].j = v26[v86 + 1].j;
          v25[v86 + 2].i = v26[v86 + 2].i;
          v25[v86 + 2].j = v26[v86 + 2].j;
          v25[v86 + 3].i = v26[v86 + 3].i;
          v25[v86 + 3].j = v26[v86 + 3].j;
          v86 += 4;
        }
        while ( v95 != v86 );
        if ( !v85 )
          goto LABEL_33;
      }
      else
      {
        v86 = 0;
        if ( (v27 & 3) == 0 )
          goto LABEL_33;
      }
      p_j = (__int64)&v26[v86].j;
      v97 = &v25[v86].j;
      v98 = 0;
      do
      {
        v97[2 * v98 - 1] = *(_DWORD *)(p_j + 8 * v98 - 4);
        v97[2 * v98] = *(_DWORD *)(p_j + 8 * v98);
        ++v98;
      }
      while ( v85 != v98 );
    }
LABEL_33:
    if ( this->lOperatorCoords_deprecated.mCapacity )
      RBX::Memory::deallocateAligned(p_lOperatorCoords_deprecated->mData);
    this->lOperatorCoords_deprecated.mData = v25;
    this->lOperatorCoords_deprecated.mCapacity = totalLMatrixSize;
LABEL_36:
    v28 = program->edgeMatrixDescriptions.mSize;
    if ( v28 )
    {
      v29 = program->edgeMatrixDescriptions.mData;
      v108 = (RBX::Solver::LDLProgram::LMatrixDescription_Deprecated *)&v29[v28];
      do
      {
        p_streamOffsetI = (unsigned int *)v29;
        LODWORD(v105) = v29->bundleDimJ;
        if ( (_DWORD)v105 )
        {
          p_streamOffset = (unsigned int *)p_streamOffsetI[2];
          v30 = *((unsigned __int8 *)p_streamOffsetI + 7);
          LODWORD(v104) = 2 * p_streamOffsetI[3];
          v31 = 0;
          do
          {
            if ( (_BYTE)v30 )
            {
              v32 = 2 * (v31 + (_DWORD)p_streamOffset);
              v33 = 0;
              v34 = (unsigned int)v104;
              do
              {
                _a.i = v32;
                _a.j = v34;
                RBX::ArrayDynamic<RBX::Solver::BinaryOperationArgs>::push_back(p_lOperatorCoords_deprecated, &_a);
                ++v33;
                v34 += 2;
              }
              while ( v33 < v30 );
            }
            ++v31;
          }
          while ( v31 < (unsigned int)v105 );
        }
        v29 = (RBX::Solver::LDLProgram::EdgeMatrixDescription *)(p_streamOffsetI + 5);
      }
      while ( p_streamOffsetI + 5 != (unsigned int *)v108 );
    }
    goto LABEL_81;
  }
  v10 = program->totalLMatrixSize;
  if ( this->lOperatorCoords_deprecated.mCapacity < v10 )
  {
    if ( 8 * v10 )
    {
      v11 = (RBX::Solver::BinaryOperationArgs *)RBX::Memory::allocateAligned(
                                                  8 * v10,
                                                  this->lOperatorCoords_deprecated.mAlignment);
      v12 = v11;
      if ( v11 )
      {
        v13 = this->lOperatorCoords_deprecated.mData;
        v14 = this->lOperatorCoords_deprecated.mSize;
        if ( this->lOperatorCoords_deprecated.mNoInit )
        {
          memcpy(v11, v13, 8 * v14);
        }
        else if ( v14 )
        {
          v81 = this->lOperatorCoords_deprecated.mSize & 3;
          if ( v14 - 1 >= 3 )
          {
            v87 = v14 - v81;
            v82 = 0;
            do
            {
              v12[v82].i = v13[v82].i;
              v12[v82].j = v13[v82].j;
              v12[v82 + 1].i = v13[v82 + 1].i;
              v12[v82 + 1].j = v13[v82 + 1].j;
              v12[v82 + 2].i = v13[v82 + 2].i;
              v12[v82 + 2].j = v13[v82 + 2].j;
              v12[v82 + 3].i = v13[v82 + 3].i;
              v12[v82 + 3].j = v13[v82 + 3].j;
              v82 += 4;
            }
            while ( v87 != v82 );
            if ( !v81 )
              goto LABEL_15;
          }
          else
          {
            v82 = 0;
            if ( (v14 & 3) == 0 )
              goto LABEL_15;
          }
          v88 = (__int64)&v13[v82].j;
          v89 = &v12[v82].j;
          v90 = 0;
          do
          {
            v89[2 * v90 - 1] = *(_DWORD *)(v88 + 8 * v90 - 4);
            v89[2 * v90] = *(_DWORD *)(v88 + 8 * v90);
            ++v90;
          }
          while ( v81 != v90 );
        }
LABEL_15:
        if ( this->lOperatorCoords_deprecated.mCapacity )
          RBX::Memory::deallocateAligned(p_lOperatorCoords_deprecated->mData);
        this->lOperatorCoords_deprecated.mData = v12;
        this->lOperatorCoords_deprecated.mCapacity = v10;
      }
    }
  }
  v15 = program->lMatrixDescriptions_deprecated.mSize;
  if ( v15 )
  {
    v16 = program->lMatrixDescriptions_deprecated.mData;
    v108 = &program->lMatrixDescriptions_deprecated.mData[v15];
    do
    {
      p_streamOffsetI = &v16->streamOffsetI;
      LODWORD(v105) = v16->constraintDimJ;
      if ( (_DWORD)v105 )
      {
        v17 = *p_streamOffsetI;
        v104 = (RBX::Solver::LDLProgram::NodeMatrixDescription *)p_streamOffsetI[1];
        v18 = *((unsigned __int8 *)p_streamOffsetI + 8);
        LODWORD(p_streamOffset) = 2 * v17;
        v19 = 0;
        do
        {
          if ( (_BYTE)v18 )
          {
            v20 = 2 * ((_DWORD)v104 + v19);
            v21 = 0;
            v22 = (unsigned int)p_streamOffset;
            do
            {
              _a.i = v20;
              _a.j = v22;
              RBX::ArrayDynamic<RBX::Solver::BinaryOperationArgs>::push_back(p_lOperatorCoords_deprecated, &_a);
              ++v21;
              v22 += 2;
            }
            while ( v21 < v18 );
          }
          ++v19;
        }
        while ( v19 < (unsigned int)v105 );
      }
      v16 = (RBX::Solver::LDLProgram::LMatrixDescription_Deprecated *)(p_streamOffsetI + 3);
    }
    while ( p_streamOffsetI + 3 != (unsigned int *)v108 );
  }
LABEL_81:
  if ( stru_2A36C18.value )
    goto LABEL_82;
  totalDMatrixUnpackedSize = program->totalDMatrixUnpackedSize;
  v62 = v106;
  if ( v106->dOperatorCoords_deprecated.mCapacity >= totalDMatrixUnpackedSize )
    goto LABEL_91;
  if ( !(8 * totalDMatrixUnpackedSize) )
    goto LABEL_91;
  v63 = (RBX::Solver::BinaryOperationArgs *)RBX::Memory::allocateAligned(
                                              8 * totalDMatrixUnpackedSize,
                                              v106->dOperatorCoords_deprecated.mAlignment);
  v64 = v63;
  if ( !v63 )
    goto LABEL_91;
  v65 = v62->dOperatorCoords_deprecated.mData;
  v66 = v62->dOperatorCoords_deprecated.mSize;
  if ( v62->dOperatorCoords_deprecated.mNoInit )
  {
    memcpy(v63, v65, 8 * v66);
  }
  else if ( v66 )
  {
    v83 = v62->dOperatorCoords_deprecated.mSize & 3;
    if ( v66 - 1 >= 3 )
    {
      v91 = v66 - v83;
      v84 = 0;
      do
      {
        v64[v84].i = v65[v84].i;
        v64[v84].j = v65[v84].j;
        v64[v84 + 1].i = v65[v84 + 1].i;
        v64[v84 + 1].j = v65[v84 + 1].j;
        v64[v84 + 2].i = v65[v84 + 2].i;
        v64[v84 + 2].j = v65[v84 + 2].j;
        v64[v84 + 3].i = v65[v84 + 3].i;
        v64[v84 + 3].j = v65[v84 + 3].j;
        v84 += 4;
      }
      while ( v91 != v84 );
      if ( !v83 )
        goto LABEL_88;
    }
    else
    {
      v84 = 0;
      if ( (v66 & 3) == 0 )
        goto LABEL_88;
    }
    v92 = (__int64)&v65[v84].j;
    v93 = &v64[v84].j;
    v94 = 0;
    do
    {
      v93[2 * v94 - 1] = *(_DWORD *)(v92 + 8 * v94 - 4);
      v93[2 * v94] = *(_DWORD *)(v92 + 8 * v94);
      ++v94;
    }
    while ( v83 != v94 );
  }
LABEL_88:
  if ( v62->dOperatorCoords_deprecated.mCapacity )
    RBX::Memory::deallocateAligned(p_dOperatorCoords_deprecated->mData);
  v62->dOperatorCoords_deprecated.mData = v64;
  v62->dOperatorCoords_deprecated.mCapacity = totalDMatrixUnpackedSize;
LABEL_91:
  if ( stru_2A36B18.value )
  {
    v67 = program->nodeMatrixDescriptions.mSize;
    if ( v67 )
    {
      v68 = program->nodeMatrixDescriptions.mData;
      v104 = &v68[v67];
      do
      {
        p_streamOffset = &v68->streamOffset;
        bundleDim = v68->bundleDim;
        if ( v68->bundleDim )
        {
          v105 = *p_streamOffset;
          v100 = 2 * v105;
          v70 = 0;
          do
          {
            v71 = 2 * (v70 + v105);
            v72 = v100;
            v73 = 0;
            do
            {
              _a.i = v71;
              _a.j = v72;
              RBX::ArrayDynamic<RBX::Solver::BinaryOperationArgs>::push_back(p_dOperatorCoords_deprecated, &_a);
              ++v73;
              v72 += 2;
            }
            while ( v73 < bundleDim );
            ++v70;
          }
          while ( v70 < bundleDim );
        }
        v68 = (RBX::Solver::LDLProgram::NodeMatrixDescription *)(p_streamOffset + 6);
      }
      while ( p_streamOffset + 6 != (unsigned int *)v104 );
    }
  }
  else
  {
    v74 = program->dMatrixDescriptions_deprecated.mSize;
    if ( v74 )
    {
      v75 = program->dMatrixDescriptions_deprecated.mData;
      v104 = (RBX::Solver::LDLProgram::NodeMatrixDescription *)&v75[v74];
      do
      {
        p_streamOffset = (unsigned int *)v75;
        constraintDim = v75->constraintDim;
        if ( v75->constraintDim )
        {
          v105 = *p_streamOffset;
          v101 = 2 * v105;
          v77 = 0;
          do
          {
            v78 = 2 * (v77 + v105);
            v79 = v101;
            v80 = 0;
            do
            {
              _a.i = v78;
              _a.j = v79;
              RBX::ArrayDynamic<RBX::Solver::BinaryOperationArgs>::push_back(p_dOperatorCoords_deprecated, &_a);
              ++v80;
              v79 += 2;
            }
            while ( v80 < constraintDim );
            ++v77;
          }
          while ( v77 < constraintDim );
        }
        v75 = (RBX::Solver::LDLProgram::DMatrixDescription_Deprecated *)(p_streamOffset + 2);
      }
      while ( p_streamOffset + 2 != (unsigned int *)v104 );
    }
  }
LABEL_82:
  RBX::Profiler::leaveRegion(token, enterTimestamp);
}


// Address: 0x1691b40 | Name: _ZNK3RBX6Solver13LDLMxVProgram12applyInverseEPNS0_6VecVPDES3_mRKNS0_20LDLDecompositionDataE
void __fastcall RBX::Solver::LDLMxVProgram::applyInverse(
        const RBX::Solver::LDLMxVProgram_0 *this,
        RBX::Solver::VecVPD_0 *_out,
        RBX::Solver::VecVPD_0 *_in,
        size_t _dim,
        const RBX::Solver::LDLDecompositionData *_decomposition)
{
  __int64 v5; // rbp
  size_t mSize; // rcx
  RBX::Solver::LDLMxVProgram::ColumnDescription *mData; // rax
  __int64 v10; // r13
  unsigned int *v11; // rsi
  __int64 position; // rcx
  __int64 width; // rbx
  __int64 rowCount; // rdx
  __m128d v; // xmm0
  __int64 v16; // rcx
  __m128d *v17; // rdi
  __m128d v18; // xmm0
  __m128d v19; // xmm1
  __m128d v20; // xmm2
  __m128d v21; // xmm3
  __int64 v22; // rcx
  unsigned int *v23; // rdx
  __int64 v24; // rdi
  __int64 v25; // rdi
  __m128d v26; // xmm1
  __m128d v27; // xmm0
  __int64 v28; // rcx
  __int64 v29; // rdx
  __m128d v30; // xmm0
  __m128d v31; // xmm1
  __m128d v32; // xmm2
  __int64 v33; // rcx
  unsigned int *v34; // rdx
  __int64 v35; // rdi
  __int64 v36; // r8
  RBX::Solver::VecVPD_0 *v37; // rcx
  __int64 v38; // rdx
  __int64 v39; // rdi
  __int64 v40; // rbx
  __int64 v41; // r8
  __int64 v42; // r11
  __int64 v43; // r9
  __m128d v44; // xmm0
  __int64 v45; // r10
  __int64 v46; // r14
  __int64 v47; // r14
  RBX::Solver::VecVPD_0 *v48; // r9
  RBX::Solver::VecVPD_0 *v49; // r10
  unsigned __int64 v50; // r12
  __m128d v51; // xmm0
  __m128d v52; // xmm1
  __m128d v53; // xmm2
  __m128d v54; // xmm3
  __m128d v55; // xmm4
  __int64 v56; // rcx
  unsigned int *v57; // rdx
  __int64 v58; // rdi
  __m128d v59; // xmm8
  __m128d v60; // xmm1
  __m128d v61; // xmm2
  __m128d v62; // xmm3
  __m128d v63; // xmm4
  __m128d v64; // xmm5
  __int64 v65; // rcx
  unsigned int *v66; // rdx
  __int64 v67; // rdi
  __int64 v68; // rdi
  __int64 v69; // rbx
  __int64 v70; // rbx
  __int64 v71; // rcx
  __m128d v72; // xmm0
  __int64 v73; // rdx
  __int64 v74; // rbx
  __int64 v75; // rbx
  __int64 v76; // rdx
  size_t v77; // rax
  RBX::Solver::LDLMxVProgram::ColumnDescription *v78; // r11
  RBX::Solver::LDLMxVProgram::ColumnDescription *v79; // r9
  RBX::Solver::VecVPD_0 *v80; // r10
  RBX::Solver::VecVPD_0 *v81; // rdi
  __int64 v82; // rsi
  __int64 v83; // rdx
  RBX::Solver::VecVPD_0 *v84; // r14
  RBX::Solver::VecVPD_0 *v85; // rdx
  __int64 v86; // rcx
  __m128d v87; // xmm0
  __m128d v88; // xmm1
  __int64 v89; // rax
  size_t v90; // rsi
  RBX::Solver::VecVPD_0 *v91; // r8
  unsigned int *v92; // r11
  unsigned int *v93; // rdx
  RBX::Solver::LDLMxVProgram::ColumnDescription *v94; // rax
  __int64 v95; // r13
  __m128d *p_v; // rdi
  __int64 v97; // rbx
  __int64 v98; // kr08_8
  __m128d v99; // xmm0
  __int64 v100; // rax
  __int64 v101; // rsi
  __m128d *v102; // rdx
  __m128d v103; // xmm3
  __m128d v104; // xmm2
  __m128d v105; // xmm1
  __m128d v106; // xmm0
  __m128d *v107; // rax
  __m128d v108; // xmm4
  __m128d v109; // xmm1
  __m128d v110; // xmm0
  __int64 v111; // rax
  __int64 v112; // rsi
  __m128d *v113; // rdx
  __m128d v114; // xmm2
  __m128d v115; // xmm1
  __m128d v116; // xmm0
  __int64 v117; // rbx
  __int64 v118; // rax
  __m128d *v119; // rdx
  __int64 v120; // r12
  __int64 v121; // r15
  __int64 v122; // r14
  __int64 v123; // r12
  RBX::Solver::VecVPD_0 *v124; // rax
  __int64 v125; // r9
  __int64 v126; // rdx
  __m128d v127; // xmm0
  __int64 v128; // rcx
  __int64 v129; // rsi
  __int64 v130; // r8
  __m128d v131; // xmm1
  __m128d v132; // xmm4
  __m128d v133; // xmm3
  __m128d v134; // xmm2
  __m128d v135; // xmm1
  __m128d v136; // xmm0
  __m128d *v137; // rax
  __m128d v138; // xmm5
  __m128d v139; // xmm5
  __m128d v140; // xmm4
  __m128d v141; // xmm3
  __m128d v142; // xmm2
  __m128d v143; // xmm1
  __m128d v144; // xmm0
  __m128d *v145; // rax
  __m128d v146; // xmm6
  __int64 v147; // rcx
  __int64 v148; // r13
  __m128d v149; // xmm2
  __m128d v150; // xmm1
  __m128d v151; // xmm0
  __m128d v152; // xmm2
  __m128d v153; // xmm2
  __int64 v154; // rsi
  __int64 v155; // r13
  __m128d v156; // xmm3
  __m128d v157; // xmm2
  __m128d v158; // xmm4
  __m128d v159; // xmm0
  __m128d v160; // xmm3
  __m128d v161; // xmm3
  __int64 v162; // rcx
  __int64 v163; // r13
  const RBX::Solver::LDLMxVProgram_0 *v164; // rax
  size_t v165; // rsi
  RBX::Solver::BinaryOperationArgs *v166; // rcx
  RBX::Solver::VecVPD_0 *v167; // r8
  size_t v168; // rdi
  __int64 v169; // rdx
  size_t v170; // rsi
  __m128d *v171; // rbp
  __int64 i; // rax
  size_t v173; // rsi
  RBX::Solver::BinaryOperationArgs *v174; // rcx
  RBX::Solver::VecVPD_0 *v175; // r8
  __int64 v176; // r9
  __int64 v177; // rdx
  size_t v178; // rsi
  __m128d *v179; // rbp
  __int64 v180; // rax
  int v181; // eax
  int v182; // edi
  RBX::Solver::BinaryOperationArgs *v183; // rcx
  RBX::Solver::VecVPD_0 *v184; // rdx
  __int64 v185; // rbp
  int v186; // eax
  __int64 j; // r8
  __int64 v188; // rbp
  RBX::Solver::VecVPD_0 *v189; // [rsp+8h] [rbp-90h]
  RBX::Solver::VecVPD_0 *v190; // [rsp+8h] [rbp-90h]
  __int64 v194; // [rsp+28h] [rbp-70h]
  size_t v195; // [rsp+28h] [rbp-70h]
  uint64_t enterTimestamp; // [rsp+38h] [rbp-60h]
  RBX::Profiler::Token token; // [rsp+40h] [rbp-58h]
  RBX::Solver::LDLMxVProgram::ColumnDescription *v198; // [rsp+48h] [rbp-50h]
  unsigned __int64 v199; // [rsp+50h] [rbp-48h]
  unsigned __int64 v200; // [rsp+58h] [rbp-40h]
  __int64 v201; // [rsp+60h] [rbp-38h]

  if ( !(_BYTE)byte_2A36C48 && __cxa_guard_acquire(&byte_2A36C48) )
  {
    qword_2A36C40 = RBX::Profiler::getToken("Physics", "LDLMxVProgram::applyInverse", -1);
    __cxa_guard_release(&byte_2A36C48);
  }
  token = qword_2A36C40;
  enterTimestamp = RBX::Profiler::enterRegion(qword_2A36C40);
  if ( stru_2A36C18.value )
  {
    mSize = this->lColumnDescriptions.mSize;
    if ( !mSize )
      goto LABEL_138;
    mData = this->lColumnDescriptions.mData;
    v198 = &mData[mSize];
    v10 = (__int64)_decomposition->lMatrices.mData;
    v11 = this->rowIndexation.mData;
    while ( 2 )
    {
      position = mData->position;
      v189 = &_in[position];
      width = mData->width;
      switch ( mData->width )
      {
        case 0u:
          goto LABEL_49;
        case 1u:
          rowCount = mData->rowCount;
          if ( !mData->rowCount )
            goto LABEL_49;
          v = v189->v;
          v16 = rowCount & 1;
          if ( (_DWORD)rowCount == 1 )
          {
            v5 = 0;
            v17 = (__m128d *)v10;
LABEL_47:
            v71 = v11[v5];
            v72 = _mm_mul_pd(v, *v17);
            goto LABEL_48;
          }
          v73 = rowCount - v16;
          v5 = 0;
          v17 = (__m128d *)v10;
          do
          {
            v74 = v11[v5];
            _in[v74].v = _mm_sub_pd(_in[v74].v, _mm_mul_pd(*v17, v));
            v75 = v11[v5 + 1];
            _in[v75].v = _mm_sub_pd(_in[v75].v, _mm_mul_pd(v17[1], v));
            v17 += 2;
            v5 += 2;
          }
          while ( v73 != v5 );
          if ( v16 )
            goto LABEL_47;
LABEL_49:
          v76 = mData->rowCount;
          v10 += 16LL * (unsigned int)v76 * mData->width;
          v11 += v76;
          if ( ++mData != v198 )
            continue;
          v77 = this->lColumnDescriptions.mSize;
          if ( !v77 )
            goto LABEL_138;
          v78 = this->lColumnDescriptions.mData;
          v79 = &v78[v77];
          v80 = _decomposition->dMatrices.mData;
          v81 = v80;
          break;
        case 2u:
          v25 = mData->rowCount;
          if ( !mData->rowCount )
            goto LABEL_49;
          v26 = v189->v;
          v27 = (__m128d)v189[1];
          v28 = v25 & 1;
          if ( (_DWORD)v25 == 1 )
          {
            v29 = 0;
            v5 = v10;
          }
          else
          {
            v68 = v25 - v28;
            v29 = 0;
            v5 = v10;
            do
            {
              v69 = v11[v29];
              _in[v69].v = _mm_sub_pd(
                             _in[v69].v,
                             _mm_add_pd(_mm_mul_pd(*(__m128d *)(v5 + 16), v27), _mm_mul_pd(*(__m128d *)v5, v26)));
              v70 = v11[v29 + 1];
              _in[v70].v = _mm_sub_pd(
                             _in[v70].v,
                             _mm_add_pd(_mm_mul_pd(*(__m128d *)(v5 + 48), v27), _mm_mul_pd(*(__m128d *)(v5 + 32), v26)));
              v5 += 64;
              v29 += 2;
            }
            while ( v68 != v29 );
            if ( !v28 )
              goto LABEL_49;
          }
          v71 = v11[v29];
          v72 = _mm_add_pd(_mm_mul_pd(v27, *(__m128d *)(v5 + 16)), _mm_mul_pd(v26, *(__m128d *)v5));
LABEL_48:
          _in[v71].v = _mm_sub_pd(_in[v71].v, v72);
          goto LABEL_49;
        case 3u:
          if ( mData->rowCount )
          {
            v30 = v189->v;
            v31 = (__m128d)v189[1];
            v32 = (__m128d)v189[2];
            v33 = 12LL * mData->rowCount;
            v34 = v11;
            v35 = 0;
            do
            {
              v5 = 16LL * *v34;
              *(__m128d *)((char *)&_in->v + v5) = _mm_sub_pd(
                                                     *(__m128d *)((char *)&_in->v + v5),
                                                     _mm_add_pd(
                                                       _mm_add_pd(
                                                         _mm_mul_pd(*(__m128d *)(v10 + 4 * v35 + 32), v32),
                                                         _mm_mul_pd(*(__m128d *)(v10 + 4 * v35 + 16), v31)),
                                                       _mm_mul_pd(*(__m128d *)(v10 + 4 * v35), v30)));
              v35 += 12;
              ++v34;
            }
            while ( v33 != v35 );
          }
          goto LABEL_49;
        case 4u:
          if ( mData->rowCount )
          {
            v18 = v189->v;
            v19 = (__m128d)v189[1];
            v20 = (__m128d)v189[2];
            v21 = (__m128d)v189[3];
            v22 = 16LL * mData->rowCount;
            v23 = v11;
            v24 = 0;
            do
            {
              v5 = 16LL * *v23;
              *(__m128d *)((char *)&_in->v + v5) = _mm_sub_pd(
                                                     *(__m128d *)((char *)&_in->v + v5),
                                                     _mm_add_pd(
                                                       _mm_add_pd(
                                                         _mm_mul_pd(*(__m128d *)(v10 + 4 * v24 + 48), v21),
                                                         _mm_mul_pd(*(__m128d *)(v10 + 4 * v24 + 32), v20)),
                                                       _mm_add_pd(
                                                         _mm_mul_pd(*(__m128d *)(v10 + 4 * v24 + 16), v19),
                                                         _mm_mul_pd(*(__m128d *)(v10 + 4 * v24), v18))));
              v24 += 16;
              ++v23;
            }
            while ( v22 != v24 );
          }
          goto LABEL_49;
        case 5u:
          if ( mData->rowCount )
          {
            v51 = v189->v;
            v52 = (__m128d)v189[1];
            v53 = (__m128d)v189[2];
            v54 = (__m128d)v189[3];
            v55 = (__m128d)v189[4];
            v56 = 20LL * mData->rowCount;
            v57 = v11;
            v58 = 0;
            do
            {
              v5 = 16LL * *v57;
              *(__m128d *)((char *)&_in->v + v5) = _mm_sub_pd(
                                                     *(__m128d *)((char *)&_in->v + v5),
                                                     _mm_add_pd(
                                                       _mm_add_pd(
                                                         _mm_mul_pd(*(__m128d *)(v10 + 4 * v58 + 64), v55),
                                                         _mm_mul_pd(*(__m128d *)(v10 + 4 * v58 + 48), v54)),
                                                       _mm_add_pd(
                                                         _mm_add_pd(
                                                           _mm_mul_pd(*(__m128d *)(v10 + 4 * v58 + 32), v53),
                                                           _mm_mul_pd(*(__m128d *)(v10 + 4 * v58 + 16), v52)),
                                                         _mm_mul_pd(*(__m128d *)(v10 + 4 * v58), v51))));
              v58 += 20;
              ++v57;
            }
            while ( v56 != v58 );
          }
          goto LABEL_49;
        case 6u:
          if ( mData->rowCount )
          {
            v59 = v189->v;
            v60 = (__m128d)v189[1];
            v61 = (__m128d)v189[2];
            v62 = (__m128d)v189[3];
            v63 = (__m128d)v189[4];
            v64 = (__m128d)v189[5];
            v65 = 24LL * mData->rowCount;
            v66 = v11;
            v67 = 0;
            do
            {
              v5 = 16LL * *v66;
              *(__m128d *)((char *)&_in->v + v5) = _mm_sub_pd(
                                                     *(__m128d *)((char *)&_in->v + v5),
                                                     _mm_add_pd(
                                                       _mm_add_pd(
                                                         _mm_mul_pd(*(__m128d *)(v10 + 4 * v67 + 80), v64),
                                                         _mm_mul_pd(*(__m128d *)(v10 + 4 * v67 + 64), v63)),
                                                       _mm_add_pd(
                                                         _mm_add_pd(
                                                           _mm_mul_pd(*(__m128d *)(v10 + 4 * v67 + 48), v62),
                                                           _mm_mul_pd(*(__m128d *)(v10 + 4 * v67 + 32), v61)),
                                                         _mm_add_pd(
                                                           _mm_mul_pd(*(__m128d *)(v10 + 4 * v67 + 16), v60),
                                                           _mm_mul_pd(*(__m128d *)(v10 + 4 * v67), v59)))));
              v67 += 24;
              ++v66;
            }
            while ( v65 != v67 );
          }
          goto LABEL_49;
        default:
          v194 = mData->rowCount;
          if ( mData->rowCount )
          {
            v36 = width & 3;
            v37 = &_in[position + 3];
            v38 = -v10;
            v200 = (16LL * (unsigned int)(width - 1)) ^ 0xFFFFFFFFFFFFFFF0LL;
            v39 = 16LL * (unsigned int)(width - 1) + 16;
            v199 = width - 1;
            v40 = width - v36;
            v201 = v36;
            v41 = 16 * v36;
            v5 = v10;
            v42 = 0;
            do
            {
              v43 = v11[v42];
              v44 = (__m128d)_in[v43];
              if ( v199 >= 3 )
              {
                v47 = 0;
                v45 = 0;
                do
                {
                  v44 = _mm_sub_pd(
                          _mm_sub_pd(
                            _mm_sub_pd(
                              _mm_sub_pd(v44, _mm_mul_pd(*(__m128d *)(v5 + v47 * 16), v37[v47 - 3].v)),
                              _mm_mul_pd(*(__m128d *)(v5 + v47 * 16 + 16), v37[v47 - 2].v)),
                            _mm_mul_pd(*(__m128d *)(v5 + v47 * 16 + 32), v37[v47 - 1].v)),
                          _mm_mul_pd(*(__m128d *)(v5 + v47 * 16 + 48), v37[v47].v));
                  v45 += 4;
                  v47 += 4;
                }
                while ( v40 != v45 );
                v46 = v47 * 16 - v38;
              }
              else
              {
                v45 = 0;
                v46 = v5;
              }
              v48 = &_in[v43];
              if ( v201 )
              {
                v49 = &v189[v45];
                v50 = 0;
                do
                {
                  v44 = _mm_sub_pd(v44, _mm_mul_pd(*(__m128d *)(v46 + v50), v49[v50 / 0x10].v));
                  v50 += 16LL;
                }
                while ( v41 != v50 );
              }
              v5 += v39;
              v48->v = v44;
              ++v42;
              v38 += v200;
            }
            while ( v42 != v194 );
          }
          goto LABEL_49;
      }
      break;
    }
LABEL_52:
    v82 = v78->width;
    if ( !v78->width )
      goto LABEL_62;
    v83 = v78->position;
    v84 = &_out[v83];
    v85 = &_in[v83];
    v80 = (RBX::Solver::VecVPD_0 *)((char *)v80 + v82 * (((16 * v82 + 0xFFFFFFFF0LL) & 0xFFFFFFFF0LL) + 16));
    v86 = 0;
    while ( 1 )
    {
      if ( (_BYTE)v82 == 1 )
      {
        v87 = 0;
        v5 = 0;
      }
      else
      {
        v88 = 0;
        v89 = 1;
        v5 = 0;
        do
        {
          v87 = _mm_add_pd(
                  _mm_mul_pd(v81[v89].v, v85[v89].v),
                  _mm_add_pd(_mm_mul_pd(v81[v89 - 1].v, v85[v89 - 1].v), v88));
          v5 += 2;
          v89 += 2;
          v88 = v87;
        }
        while ( v82 - (v82 & 1) != v5 );
        if ( (v82 & 1) == 0 )
          goto LABEL_60;
      }
      v5 *= 16;
      v87 = _mm_add_pd(v87, _mm_mul_pd(*(__m128d *)((char *)&v81->v + v5), *(__m128d *)((char *)&v85->v + v5)));
LABEL_60:
      v84[v86].v = v87;
      v81 += v82;
      if ( ++v86 == v82 )
      {
        v81 = v80;
LABEL_62:
        if ( ++v78 == v79 )
        {
          v90 = this->lColumnDescriptions.mSize;
          v91 = _out;
          if ( v90 )
          {
            v190 = &_decomposition->lMatrices.mData[_decomposition->lMatrices.mSize];
            v92 = &this->rowIndexation.mData[this->rowIndexation.mSize];
            while ( 2 )
            {
              v93 = v92;
              v94 = this->lColumnDescriptions.mData;
              v195 = v90 - 1;
              v95 = v94[v90 - 1].rowCount;
              p_v = &v91[v94[v90 - 1].position].v;
              v92 -= v95;
              v97 = v94[v90 - 1].width;
              v190 -= (unsigned int)(v97 * v95);
              v98 = v5;
              v5 = -v95;
              switch ( v94[v90 - 1].width )
              {
                case 0u:
                  goto LABEL_113;
                case 1u:
                  if ( !(_DWORD)v95 )
                    goto LABEL_113;
                  v99 = *p_v;
                  v100 = v95 & 1;
                  if ( (_DWORD)v95 == 1 )
                  {
                    v101 = 0;
                    v102 = &v190->v;
LABEL_111:
                    v99 = _mm_sub_pd(v99, _mm_mul_pd(v91[v92[v101]].v, *v102));
                    goto LABEL_112;
                  }
                  v162 = (__int64)&v93[-v95 + 1];
                  v163 = v95 - v100;
                  v101 = 0;
                  v102 = &v190->v;
                  do
                  {
                    v5 = 16LL * *(unsigned int *)(v162 + 4 * v101 - 4);
                    v99 = _mm_sub_pd(
                            _mm_sub_pd(v99, _mm_mul_pd(*(__m128d *)((char *)&v91->v + v5), *v102)),
                            _mm_mul_pd(v91[*(unsigned int *)(v162 + 4 * v101)].v, v102[1]));
                    v102 += 2;
                    v101 += 2;
                  }
                  while ( v163 != v101 );
                  if ( v100 )
                    goto LABEL_111;
LABEL_112:
                  *p_v = v99;
                  goto LABEL_113;
                case 2u:
                  if ( !(_DWORD)v95 )
                    goto LABEL_113;
                  v109 = *p_v;
                  v110 = p_v[1];
                  v111 = v95 & 1;
                  if ( (_DWORD)v95 == 1 )
                  {
                    v112 = 0;
                    v113 = &v190->v;
LABEL_101:
                    v153 = (__m128d)v91[v92[v112]];
                    v110 = _mm_sub_pd(v110, _mm_mul_pd(v113[1], v153));
                    v109 = _mm_sub_pd(v109, _mm_mul_pd(v153, *v113));
                    goto LABEL_102;
                  }
                  v147 = (__int64)&v93[-v95 + 1];
                  v148 = v95 - v111;
                  v112 = 0;
                  v113 = &v190->v;
                  do
                  {
                    v5 = 16LL * *(unsigned int *)(v147 + 4 * v112 - 4);
                    v149 = *(__m128d *)((char *)v91 + v5);
                    v150 = _mm_sub_pd(v109, _mm_mul_pd(*v113, v149));
                    v151 = _mm_sub_pd(v110, _mm_mul_pd(v149, v113[1]));
                    v152 = (__m128d)v91[*(unsigned int *)(v147 + 4 * v112)];
                    v109 = _mm_sub_pd(v150, _mm_mul_pd(v113[2], v152));
                    v110 = _mm_sub_pd(v151, _mm_mul_pd(v152, v113[3]));
                    v113 += 4;
                    v112 += 2;
                  }
                  while ( v148 != v112 );
                  if ( v111 )
                    goto LABEL_101;
LABEL_102:
                  *p_v = v109;
                  p_v[1] = v110;
                  goto LABEL_113;
                case 3u:
                  if ( !(_DWORD)v95 )
                    goto LABEL_113;
                  v114 = *p_v;
                  v115 = p_v[1];
                  v116 = p_v[2];
                  v117 = v95 & 1;
                  if ( (_DWORD)v95 == 1 )
                  {
                    v118 = 0;
                    v119 = &v190->v;
LABEL_106:
                    v161 = (__m128d)v91[v92[v118]];
                    v116 = _mm_sub_pd(v116, _mm_mul_pd(v119[2], v161));
                    v115 = _mm_sub_pd(v115, _mm_mul_pd(v119[1], v161));
                    v114 = _mm_sub_pd(v114, _mm_mul_pd(v161, *v119));
                    goto LABEL_107;
                  }
                  v154 = (__int64)&v93[-v95 + 1];
                  v155 = v95 - v117;
                  v118 = 0;
                  v119 = &v190->v;
                  do
                  {
                    v156 = (__m128d)v91[*(unsigned int *)(v154 + 4 * v118 - 4)];
                    v157 = _mm_sub_pd(v114, _mm_mul_pd(*v119, v156));
                    v158 = _mm_mul_pd(v119[1], v156);
                    v159 = _mm_sub_pd(v116, _mm_mul_pd(v156, v119[2]));
                    v5 = 16LL * *(unsigned int *)(v154 + 4 * v118);
                    v160 = *(__m128d *)((char *)v91 + v5);
                    v114 = _mm_sub_pd(v157, _mm_mul_pd(v119[3], v160));
                    v115 = _mm_sub_pd(_mm_sub_pd(v115, v158), _mm_mul_pd(v119[4], v160));
                    v116 = _mm_sub_pd(v159, _mm_mul_pd(v160, v119[5]));
                    v119 += 6;
                    v118 += 2;
                  }
                  while ( v155 != v118 );
                  if ( v117 )
                    goto LABEL_106;
LABEL_107:
                  *p_v = v114;
                  p_v[1] = v115;
                  p_v[2] = v116;
LABEL_113:
                  v90 = v195;
                  if ( !v195 )
                    goto LABEL_138;
                  continue;
                case 4u:
                  if ( (_DWORD)v95 )
                  {
                    v103 = *p_v;
                    v104 = p_v[1];
                    v105 = p_v[2];
                    v106 = p_v[3];
                    v107 = &v190->v;
                    do
                    {
                      v108 = (__m128d)v91[v93[v5]];
                      v103 = _mm_sub_pd(v103, _mm_mul_pd(*v107, v108));
                      v104 = _mm_sub_pd(v104, _mm_mul_pd(v107[1], v108));
                      v105 = _mm_sub_pd(v105, _mm_mul_pd(v107[2], v108));
                      v106 = _mm_sub_pd(v106, _mm_mul_pd(v108, v107[3]));
                      v107 += 4;
                      ++v5;
                    }
                    while ( v5 );
                    *p_v = v103;
                    p_v[1] = v104;
                    p_v[2] = v105;
                    p_v[3] = v106;
                  }
                  goto LABEL_113;
                case 5u:
                  if ( (_DWORD)v95 )
                  {
                    v132 = *p_v;
                    v133 = p_v[1];
                    v134 = p_v[2];
                    v135 = p_v[3];
                    v136 = p_v[4];
                    v137 = &v190->v;
                    do
                    {
                      v138 = (__m128d)v91[v93[v5]];
                      v132 = _mm_sub_pd(v132, _mm_mul_pd(*v137, v138));
                      v133 = _mm_sub_pd(v133, _mm_mul_pd(v137[1], v138));
                      v134 = _mm_sub_pd(v134, _mm_mul_pd(v137[2], v138));
                      v135 = _mm_sub_pd(v135, _mm_mul_pd(v137[3], v138));
                      v136 = _mm_sub_pd(v136, _mm_mul_pd(v138, v137[4]));
                      v137 += 5;
                      ++v5;
                    }
                    while ( v5 );
                    *p_v = v132;
                    p_v[1] = v133;
                    p_v[2] = v134;
                    p_v[3] = v135;
                    p_v[4] = v136;
                  }
                  goto LABEL_113;
                case 6u:
                  if ( (_DWORD)v95 )
                  {
                    v139 = *p_v;
                    v140 = p_v[1];
                    v141 = p_v[2];
                    v142 = p_v[3];
                    v143 = p_v[4];
                    v144 = p_v[5];
                    v145 = &v190->v;
                    do
                    {
                      v146 = (__m128d)v91[v93[v5]];
                      v139 = _mm_sub_pd(v139, _mm_mul_pd(*v145, v146));
                      v140 = _mm_sub_pd(v140, _mm_mul_pd(v145[1], v146));
                      v141 = _mm_sub_pd(v141, _mm_mul_pd(v145[2], v146));
                      v142 = _mm_sub_pd(v142, _mm_mul_pd(v145[3], v146));
                      v143 = _mm_sub_pd(v143, _mm_mul_pd(v145[4], v146));
                      v144 = _mm_sub_pd(v144, _mm_mul_pd(v146, v145[5]));
                      v145 += 6;
                      ++v5;
                    }
                    while ( v5 );
                    *p_v = v139;
                    p_v[1] = v140;
                    p_v[2] = v141;
                    p_v[3] = v142;
                    p_v[4] = v143;
                    p_v[5] = v144;
                  }
                  goto LABEL_113;
                default:
                  v5 = v98;
                  if ( !(_DWORD)v95 )
                    goto LABEL_113;
                  v120 = (unsigned int)(v97 - 1);
                  v121 = v97 & 1;
                  v122 = v120 + 1;
                  v123 = 16 * v120 + 16;
                  v5 = v121 - v97;
                  v124 = v190;
                  v125 = 0;
                  v126 = 0;
                  break;
              }
              break;
            }
            while ( 2 )
            {
              v127 = (__m128d)v91[v92[v126]];
              v128 = 0;
              if ( (_BYTE)v97 == 1 )
              {
                v129 = v125;
                if ( !v121 )
                  goto LABEL_88;
              }
              else
              {
                v130 = 1;
                do
                {
                  v131 = p_v[v130];
                  p_v[v130 - 1] = _mm_sub_pd(p_v[v130 - 1], _mm_mul_pd(v124[v130 - 1].v, v127));
                  p_v[v130] = _mm_sub_pd(v131, _mm_mul_pd(v124[v130].v, v127));
                  v130 += 2;
                  v128 -= 2;
                }
                while ( v5 != v128 );
                v129 = v125 - v128;
                v128 = -v128;
                v91 = _out;
                if ( (v97 & 1) == 0 )
                {
LABEL_88:
                  v125 += v122;
                  ++v126;
                  v124 = (RBX::Solver::VecVPD_0 *)((char *)v124 + v123);
                  if ( v126 == v95 )
                    goto LABEL_113;
                  continue;
                }
              }
              break;
            }
            p_v[v128] = _mm_sub_pd(p_v[v128], _mm_mul_pd(v127, v190[v129].v));
            goto LABEL_88;
          }
          goto LABEL_138;
        }
        goto LABEL_52;
      }
    }
  }
  v164 = this;
  v165 = this->lOperatorCoords_deprecated.mSize;
  if ( v165 )
  {
    v166 = this->lOperatorCoords_deprecated.mData;
    v167 = _decomposition->lMatrices.mData;
    v168 = this->lOperatorCoords_deprecated.mSize & 1;
    if ( v165 == 1 )
    {
      v169 = 0;
    }
    else
    {
      v170 = v165 - v168;
      v171 = &v167[1].v;
      v169 = 0;
      do
      {
        *(__m128d *)((char *)&_in->v + 8 * v166[v169].i) = _mm_sub_pd(
                                                             *(__m128d *)((char *)&_in->v + 8 * v166[v169].i),
                                                             _mm_mul_pd(
                                                               *(__m128d *)((char *)&_in->v + 8 * v166[v169].j),
                                                               v171[-1]));
        i = v166[v169 + 1].i;
        *(__m128d *)((char *)&_in->v + 8 * i) = _mm_sub_pd(
                                                  *(__m128d *)((char *)&_in->v + 8 * i),
                                                  _mm_mul_pd(
                                                    *(__m128d *)((char *)&_in->v + 8 * v166[v169 + 1].j),
                                                    *v171));
        v169 += 2;
        v171 += 2;
      }
      while ( v170 != v169 );
    }
    v164 = this;
    if ( v168 )
    {
      *(__m128d *)((char *)&_in->v + 8 * v166[v169].i) = _mm_sub_pd(
                                                           *(__m128d *)((char *)&_in->v + 8 * v166[v169].i),
                                                           _mm_mul_pd(
                                                             *(__m128d *)((char *)&_in->v + 8 * v166[v169].j),
                                                             v167[v169].v));
      v164 = this;
    }
  }
  if ( _dim )
  {
    memset(_out, 0, 16 * _dim);
    v164 = this;
  }
  v173 = v164->dOperatorCoords_deprecated.mSize;
  if ( v173 )
  {
    v174 = v164->dOperatorCoords_deprecated.mData;
    v175 = _decomposition->dMatrices.mData;
    v176 = v164->dOperatorCoords_deprecated.mSize & 1;
    if ( v173 == 1 )
    {
      v177 = 0;
    }
    else
    {
      v178 = v173 - v176;
      v179 = &v175[1].v;
      v177 = 0;
      do
      {
        *(__m128d *)((char *)&_out->v + 8 * v174[v177].i) = _mm_add_pd(
                                                              _mm_mul_pd(
                                                                *(__m128d *)((char *)&_in->v + 8 * v174[v177].j),
                                                                v179[-1]),
                                                              *(__m128d *)((char *)&_out->v + 8 * v174[v177].i));
        v180 = v174[v177 + 1].i;
        *(__m128d *)((char *)&_out->v + 8 * v180) = _mm_add_pd(
                                                      _mm_mul_pd(
                                                        *(__m128d *)((char *)&_in->v + 8 * v174[v177 + 1].j),
                                                        *v179),
                                                      *(__m128d *)((char *)&_out->v + 8 * v180));
        v177 += 2;
        v179 += 2;
      }
      while ( v178 != v177 );
    }
    v164 = this;
    if ( v176 )
    {
      *(__m128d *)((char *)&_out->v + 8 * v174[v177].i) = _mm_add_pd(
                                                            _mm_mul_pd(
                                                              *(__m128d *)((char *)&_in->v + 8 * v174[v177].j),
                                                              v175[v177].v),
                                                            *(__m128d *)((char *)&_out->v + 8 * v174[v177].i));
      v164 = this;
    }
  }
  v181 = v164->lOperatorCoords_deprecated.mSize;
  v182 = v181 - 1;
  if ( v181 - 1 >= 0 )
  {
    v183 = this->lOperatorCoords_deprecated.mData;
    v184 = _decomposition->lMatrices.mData;
    v185 = v182;
    if ( (v181 & 1) != 0 )
    {
      j = v183[v182].j;
      *(__m128d *)((char *)&_out->v + 8 * j) = _mm_sub_pd(
                                                 *(__m128d *)((char *)&_out->v + 8 * j),
                                                 _mm_mul_pd(
                                                   *(__m128d *)((char *)&_out->v + 8 * v183[v182].i),
                                                   v184[v182].v));
      v186 = v181 - 2;
      v185 = v182 - 1LL;
      if ( !v182 )
        goto LABEL_138;
    }
    else
    {
      v186 = v181 - 1;
      if ( !v182 )
        goto LABEL_138;
    }
    v188 = v185;
    do
    {
      *(__m128d *)((char *)&_out->v + 8 * v183[v188].j) = _mm_sub_pd(
                                                            *(__m128d *)((char *)&_out->v + 8 * v183[v188].j),
                                                            _mm_mul_pd(
                                                              *(__m128d *)((char *)&_out->v + 8 * v183[v188].i),
                                                              v184[v188].v));
      *(__m128d *)((char *)&_out->v + 8 * v183[v188 - 1].j) = _mm_sub_pd(
                                                                *(__m128d *)((char *)&_out->v + 8 * v183[v188 - 1].j),
                                                                _mm_mul_pd(
                                                                  *(__m128d *)((char *)&_out->v + 8 * v183[v188 - 1].i),
                                                                  v184[v188 - 1].v));
      v188 -= 2;
      v186 -= 2;
    }
    while ( v186 >= 0 );
  }
LABEL_138:
  RBX::Profiler::leaveRegion(token, enterTimestamp);
}


// Address: 0x1692bb0 | Name: _ZNK3RBX6Solver13LDLMxVProgram34setupExtendedSystemAndApplyInverseEPNS0_6VecVPDES3_mRKNS0_20LDLDecompositionDataE
void __fastcall RBX::Solver::LDLMxVProgram::setupExtendedSystemAndApplyInverse(
        const RBX::Solver::LDLMxVProgram_0 *this,
        RBX::Solver::VecVPD_0 *_out,
        RBX::Solver::VecVPD_0 *_in,
        size_t _totalGenuineDimension,
        const RBX::Solver::LDLDecompositionData *_decomposition)
{
  size_t totalExtendedDimension; // r14
  size_t mCapacity; // rax
  RBX::Solver::VecVPD_0 *Aligned; // rax
  RBX::Solver::VecVPD_0 *v12; // rbp
  RBX::Solver::VecVPD_0 *mData; // rsi
  size_t mSize; // rdx
  size_t v15; // rbp
  size_t v16; // rax
  RBX::Solver::VecVPD_0 *v17; // rax
  RBX::Solver::VecVPD_0 *v18; // r14
  RBX::Solver::VecVPD_0 *v19; // rsi
  size_t v20; // rdx
  size_t v21; // rcx
  RBX::Solver::VecVPD_0 *v22; // rdx
  size_t v23; // rax
  __int64 v24; // rcx
  size_t v25; // rax
  __int64 v26; // rcx
  size_t v27; // rdx
  __int64 v28; // rdi
  __int64 v29; // rcx
  __int64 v30; // rax
  size_t v31; // rdx
  __int64 v32; // rdi
  __int64 v33; // rcx
  __int64 v34; // rax

  totalExtendedDimension = this->totalExtendedDimension;
  if ( this->totalExtendedDimension <= _totalGenuineDimension )
  {
    RBX::Solver::LDLMxVProgram::applyInverse(this, _out, _in, _totalGenuineDimension, _decomposition);
    return;
  }
  if ( this->inputExtendedWorkspace.mSize >= totalExtendedDimension )
    goto LABEL_14;
  mCapacity = this->inputExtendedWorkspace.mCapacity;
  if ( mCapacity >= totalExtendedDimension )
    goto LABEL_14;
  if ( !(16 * totalExtendedDimension) )
  {
LABEL_13:
    if ( mCapacity < totalExtendedDimension )
      goto LABEL_15;
    goto LABEL_14;
  }
  Aligned = (RBX::Solver::VecVPD_0 *)RBX::Memory::allocateAligned(
                                       16 * totalExtendedDimension,
                                       this->inputExtendedWorkspace.mAlignment);
  v12 = Aligned;
  if ( !Aligned )
  {
    mCapacity = this->inputExtendedWorkspace.mCapacity;
    goto LABEL_13;
  }
  mData = this->inputExtendedWorkspace.mData;
  mSize = this->inputExtendedWorkspace.mSize;
  if ( this->inputExtendedWorkspace.mNoInit )
  {
    memcpy(Aligned, mData, 16 * mSize);
  }
  else if ( mSize )
  {
    v23 = this->inputExtendedWorkspace.mSize & 3;
    if ( mSize - 1 >= 3 )
    {
      v27 = mSize - v23;
      v24 = 0;
      v28 = 3;
      do
      {
        v12[v28 - 3] = mData[v28 - 3];
        v12[v28 - 2] = mData[v28 - 2];
        v12[v28 - 1] = mData[v28 - 1];
        v12[v28] = mData[v28];
        v24 += 4;
        v28 += 4;
      }
      while ( v27 != v24 );
      if ( !v23 )
        goto LABEL_8;
    }
    else
    {
      v24 = 0;
      if ( (mSize & 3) == 0 )
        goto LABEL_8;
    }
    v29 = v24;
    v30 = -(__int64)v23;
    do
    {
      v12[v29] = mData[v29];
      ++v29;
      ++v30;
    }
    while ( v30 );
  }
LABEL_8:
  if ( this->inputExtendedWorkspace.mCapacity )
    RBX::Memory::deallocateAligned(this->inputExtendedWorkspace.mData);
  this->inputExtendedWorkspace.mData = v12;
  this->inputExtendedWorkspace.mCapacity = totalExtendedDimension;
LABEL_14:
  this->inputExtendedWorkspace.mSize = totalExtendedDimension;
LABEL_15:
  v15 = this->totalExtendedDimension;
  if ( this->outputExtendedWorkspace.mSize >= this->totalExtendedDimension )
    goto LABEL_26;
  v16 = this->outputExtendedWorkspace.mCapacity;
  if ( v16 >= v15 )
    goto LABEL_26;
  if ( 16 * v15 )
  {
    v17 = (RBX::Solver::VecVPD_0 *)RBX::Memory::allocateAligned(16 * v15, this->outputExtendedWorkspace.mAlignment);
    v18 = v17;
    if ( v17 )
    {
      v19 = this->outputExtendedWorkspace.mData;
      v20 = this->outputExtendedWorkspace.mSize;
      if ( this->outputExtendedWorkspace.mNoInit )
      {
        memcpy(v17, v19, 16 * v20);
      }
      else if ( v20 )
      {
        v25 = this->outputExtendedWorkspace.mSize & 3;
        if ( v20 - 1 >= 3 )
        {
          v31 = v20 - v25;
          v26 = 0;
          v32 = 3;
          do
          {
            v18[v32 - 3] = v19[v32 - 3];
            v18[v32 - 2] = v19[v32 - 2];
            v18[v32 - 1] = v19[v32 - 1];
            v18[v32] = v19[v32];
            v26 += 4;
            v32 += 4;
          }
          while ( v31 != v26 );
          if ( !v25 )
            goto LABEL_21;
        }
        else
        {
          v26 = 0;
          if ( (v20 & 3) == 0 )
            goto LABEL_21;
        }
        v33 = v26;
        v34 = -(__int64)v25;
        do
        {
          v18[v33] = v19[v33];
          ++v33;
          ++v34;
        }
        while ( v34 );
      }
LABEL_21:
      if ( this->outputExtendedWorkspace.mCapacity )
        RBX::Memory::deallocateAligned(this->outputExtendedWorkspace.mData);
      this->outputExtendedWorkspace.mData = v18;
      this->outputExtendedWorkspace.mCapacity = v15;
      goto LABEL_26;
    }
    v16 = this->outputExtendedWorkspace.mCapacity;
  }
  if ( v16 >= v15 )
LABEL_26:
    this->outputExtendedWorkspace.mSize = v15;
  memcpy(this->inputExtendedWorkspace.mData, _in, 16 * _totalGenuineDimension);
  v21 = this->totalExtendedDimension;
  v22 = this->inputExtendedWorkspace.mData;
  if ( this->totalExtendedDimension != _totalGenuineDimension )
  {
    memset(&v22[_totalGenuineDimension], 0, 16 * v21 - 16 * _totalGenuineDimension);
    v21 = this->totalExtendedDimension;
    v22 = this->inputExtendedWorkspace.mData;
  }
  RBX::Solver::LDLMxVProgram::applyInverse(this, this->outputExtendedWorkspace.mData, v22, v21, _decomposition);
  memcpy(_out, this->outputExtendedWorkspace.mData, 16 * _totalGenuineDimension);
}


// Address: 0x1692f00 | Name: _ZN3RBX6Solver15applyInverseLDLERNS_9ArrayBaseINS0_6VecVPDEEES4_RKNS1_INS0_19LDLComponentContextEEE
void __fastcall RBX::Solver::applyInverseLDL(
        RBX::ArrayBase<RBX::Solver::VecVPD> *_out,
        RBX::ArrayBase<RBX::Solver::VecVPD> *_in,
        const RBX::ArrayBase<RBX::Solver::LDLComponentContext> *_componentContexts)
{
  __int64 v4; // rbx
  size_t v5; // rbp
  RBX::Solver::LDLComponentContext *mData; // rax

  if ( _componentContexts->mSize )
  {
    v4 = 0;
    v5 = 0;
    do
    {
      mData = _componentContexts->mData;
      if ( stru_2A36B18.value )
        RBX::Solver::LDLMxVProgram::setupExtendedSystemAndApplyInverse(
          mData[v4].mxvProgram,
          &_out->mData[mData[v4].streamPosition],
          &_in->mData[mData[v4].streamPosition],
          mData[v4].totalGenuineDimension,
          mData[v4].decomposition);
      else
        RBX::Solver::LDLMxVProgram::applyInverse(
          mData[v4].mxvProgram,
          &_out->mData[mData[v4].streamPosition],
          &_in->mData[mData[v4].streamPosition],
          mData[v4].program->totalExtendedDimension,
          mData[v4].decomposition);
      ++v5;
      ++v4;
    }
    while ( v5 < _componentContexts->mSize );
  }
}


// Address: 0x1693190 | Name: _GLOBAL__sub_I_LDLMxVProgram.cpp
void __cdecl GLOBAL__sub_I_LDLMxVProgram_cpp()
{
  qword_2A36C00 = (__int64)boost::system::generic_category();
  qword_2A36C08 = (__int64)boost::system::generic_category();
  qword_2A36C10 = (__int64)boost::system::system_category();
  stru_2A36C18.value = 0;
  stru_2A36C18.name = "LDLUnrollMatrixOperations";
  dword_2A36C28 = FLog::RegisterFlag("LDLUnrollMatrixOperations", &stru_2A36C18, FastVarType::FASTVARTYPE_STATIC);
}


