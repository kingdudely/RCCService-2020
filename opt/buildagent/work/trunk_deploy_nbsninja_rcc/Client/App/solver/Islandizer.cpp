// Address: 0x16b2e50 | Name: _ZN3RBX6Solver10Islandizer16breakIntoIslandsERNS_12ArrayDynamicIPNS0_15SolverRigidBodyEEES6_RNS2_INS0_21ConstraintDescriptionEEERNS2_INS0_17IslandDescriptionEEERKN5boost9unordered13unordered_setIS4_NSD_4hashIS4_EENSt3__18equal_toIS4_EENSI_9allocatorIS4_EEEERKNS_9ArrayBaseIPNS0_10ConstraintEEE
void __fastcall RBX::Solver::Islandizer::breakIntoIslands(
        RBX::Solver::Islandizer *this,
        RBX::ArrayDynamic<RBX::Solver::SolverRigidBody *> *_islandSimBodies,
        RBX::ArrayDynamic<RBX::Solver::SolverRigidBody *> *_islandAnchoredBodies,
        RBX::ArrayDynamic<RBX::Solver::ConstraintDescription> *_islandConstraints,
        RBX::ArrayDynamic<RBX::Solver::IslandDescription> *_islandDescriptions,
        const boost::unordered::unordered_set<RBX::Solver::SolverRigidBody *,boost::hash<RBX::Solver::SolverRigidBody *>,std::equal_to<RBX::Solver::SolverRigidBody *>,std::allocator<RBX::Solver::SolverRigidBody *> > *_simBodies,
        const RBX::ArrayBase<RBX::Solver::Constraint *> *_constraints)
{
  size_t size; // rsi
  RBX::Solver::Islandizer *v9; // rdx
  size_t mCapacity; // rax
  size_t v11; // rbx
  RBX::Solver::SolverRigidBody **mData; // rcx
  unsigned __int64 v13; // rax
  __int64 v14; // rsi
  __int64 v15; // rdi
  size_t v16; // rbp
  RBX::Solver::SolverRigidBody **v17; // rdi
  __int64 v18; // rsi
  size_t v19; // rbx
  boost::unordered::detail::ptr_bucket::link_pointer next; // r14
  __int64 v21; // rbp
  RBX::Solver::SolverRigidBody *v22; // rbx
  const boost::unordered::unordered_set<RBX::Solver::SolverRigidBody *,boost::hash<RBX::Solver::SolverRigidBody *>,std::equal_to<RBX::Solver::SolverRigidBody *>,std::allocator<RBX::Solver::SolverRigidBody *> > *v23; // r12
  size_t mSize; // rbp
  RBX::ArrayDynamic<RBX::Solver::IslandDescription> *v25; // rcx
  RBX::Solver::ConstraintDescription *Aligned; // rbx
  RBX::ArrayDynamic<RBX::Solver::ConstraintDescription> *v27; // rcx
  size_t v28; // rbp
  RBX::Solver::IslandDescription *v29; // rbx
  RBX::ArrayDynamic<RBX::Solver::IslandDescription> *v30; // rcx
  RBX::Solver::Islandizer *v31; // r8
  size_t v32; // rax
  size_t v33; // rcx
  unsigned __int8 *v34; // rdx
  unsigned __int64 v35; // rsi
  __int64 v36; // rdi
  __int64 v37; // rbp
  size_t v38; // rbx
  unsigned __int8 *v39; // rbp
  __int64 v40; // rdi
  size_t v41; // r15
  unsigned __int8 *v42; // rax
  unsigned __int8 *v43; // rbp
  unsigned __int8 *v44; // rsi
  size_t v45; // rdx
  __int64 v46; // rax
  size_t v47; // rdi
  void **p_mData; // r9
  unsigned __int64 v49; // rax
  unsigned __int64 v50; // rcx
  _DWORD *v51; // rdx
  unsigned __int64 v52; // rsi
  __int64 v53; // rdi
  __int64 v54; // rbp
  __int64 v55; // rbx
  _OWORD *v56; // rbp
  __int64 v57; // rdi
  __int64 v58; // rax
  size_t v59; // rdi
  size_t v60; // r15
  RBX::ArrayDynamic<unsigned char> *p_tempUInt8Buffer2; // r13
  unsigned __int8 *v62; // rax
  unsigned __int8 *v63; // rbp
  unsigned __int8 *v64; // rsi
  size_t v65; // rdx
  __int64 v66; // rax
  size_t v67; // rdi
  void **v68; // rbx
  unsigned __int64 v69; // rdx
  unsigned __int64 v70; // rax
  int *v71; // rcx
  unsigned __int64 v72; // rdx
  __int64 v73; // rax
  size_t v74; // rdi
  __int64 v75; // rsi
  __int64 v76; // rdi
  __int64 v77; // rbp
  int *v78; // rdi
  __int64 v79; // rsi
  size_t v80; // rdx
  size_t v81; // rbx
  unsigned int *v82; // rcx
  unsigned __int64 v83; // rdx
  __int64 v84; // rsi
  __int64 v85; // rdi
  size_t v86; // rbp
  unsigned int *v87; // rdi
  __int64 v88; // rsi
  size_t v89; // rbx
  RBX::Solver::Islandizer *v90; // r8
  size_t v91; // rax
  void **v92; // r9
  size_t i; // rdx
  unsigned __int8 *v94; // rcx
  RBX::ArrayDynamic<RBX::Solver::SolverRigidBody *> *islandSimBodies; // rbx
  RBX::Solver::SolverRigidBody **v96; // rbp
  size_t v97; // rax
  size_t v98; // rcx
  size_t v99; // r14
  bool v100; // zf
  size_t v101; // rax
  __int64 v102; // rcx
  size_t v103; // rsi
  RBX::Solver::SolverRigidBody **v104; // rcx
  size_t v105; // rax
  size_t v106; // rcx
  size_t v107; // rax
  __int64 v108; // rdx
  __int64 v109; // rcx
  size_t v110; // rsi
  int *v111; // rcx
  size_t v112; // rax
  __int64 v113; // rcx
  int v114; // ecx
  __int64 v115; // r15
  __int64 v116; // r13
  RBX::Solver::BodyPairIndices *v117; // rsi
  __int64 first; // rbx
  RBX::ArrayDynamic<RBX::Solver::SolverRigidBody *> *v119; // r12
  RBX::Solver::SolverRigidBody **v120; // rdx
  size_t v121; // rax
  size_t v122; // rcx
  RBX::Solver::BodyPairIndices *v123; // rbp
  size_t v124; // rax
  __int64 v125; // rdx
  __int64 v126; // rcx
  size_t v127; // rsi
  size_t v128; // rax
  size_t v129; // rcx
  RBX::Solver::BodyPairIndices *v130; // rbp
  size_t v131; // rax
  __int64 v132; // rdx
  __int64 v133; // rcx
  size_t v134; // rsi
  __int64 second; // r12
  RBX::ArrayDynamic<RBX::Solver::SolverRigidBody *> *v136; // rbx
  RBX::Solver::SolverRigidBody **v137; // rdx
  size_t v138; // rax
  size_t v139; // rcx
  RBX::Solver::BodyPairIndices *v140; // rbp
  size_t v141; // rax
  __int64 v142; // rdx
  __int64 v143; // rcx
  size_t v144; // rsi
  size_t v145; // rax
  size_t v146; // rcx
  RBX::Solver::BodyPairIndices *v147; // rbx
  size_t v148; // rax
  __int64 v149; // rdx
  __int64 v150; // rcx
  size_t v151; // rsi
  RBX::ArrayDynamic<RBX::Solver::ConstraintDescription> *islandConstraints; // r14
  RBX::Solver::Constraint *v153; // rbp
  int v154; // esi
  size_t v155; // rax
  __int64 v156; // rdx
  unsigned __int64 v157; // rbx
  RBX::Solver::ConstraintDescription *v158; // rax
  RBX::Solver::ConstraintDescription *v159; // rbp
  RBX::Solver::ConstraintDescription *v160; // rax
  __int64 v161; // rcx
  size_t v162; // rdx
  unsigned int *v163; // rsi
  int *v164; // rax
  size_t v165; // rbp
  unsigned int *v166; // rcx
  __int64 v167; // rdi
  unsigned int *v168; // rdx
  int v169; // r13d
  uint32_t islandBodyCount; // esi
  int v171; // r14d
  uint32_t islandConstraintCount; // r10d
  int v173; // r12d
  uint32_t islandAnchoredBodyCount; // r15d
  RBX::ArrayDynamic<RBX::Solver::IslandDescription> *v175; // rbp
  size_t v176; // rax
  __int64 v177; // rdx
  unsigned __int64 v178; // rbx
  RBX::Solver::IslandDescription *v179; // rax
  RBX::Solver::IslandDescription *v180; // rsi
  size_t v181; // rdx
  RBX::Solver::IslandDescription *v182; // rax
  __int64 v183; // rcx
  RBX::Solver::Islandizer *v184; // rbx
  void **v186; // [rsp+8h] [rbp-1F0h]
  uint32_t v188; // [rsp+1Ch] [rbp-1DCh]
  RBX::Solver::SolverRigidBody **v189; // [rsp+20h] [rbp-1D8h]
  RBX::Solver::SolverRigidBody **v190; // [rsp+20h] [rbp-1D8h]
  RBX::Solver::Constraint *v191; // [rsp+20h] [rbp-1D8h]
  uint32_t v192; // [rsp+20h] [rbp-1D8h]
  RBX::ArrayDynamic<int> *p_tempInt32Buffer; // [rsp+28h] [rbp-1D0h]
  RBX::ArrayDynamic<unsigned char> *p_tempUInt8Buffer; // [rsp+30h] [rbp-1C8h]
  RBX::ArrayDynamic<unsigned int> *p_tempUInt32Buffer; // [rsp+40h] [rbp-1B8h]
  RBX::Solver::IslandBuilder v197; // [rsp+48h] [rbp-1B0h] BYREF
  uint64_t enterTimestamp; // [rsp+90h] [rbp-168h]
  RBX::Profiler::Token token; // [rsp+98h] [rbp-160h]
  RBX::ArrayDynamic<RBX::Solver::SolverRigidBody *> *v200; // [rsp+A0h] [rbp-158h]
  size_t v201; // [rsp+A8h] [rbp-150h]
  RBX::Solver::IslandDescription *v202; // [rsp+B0h] [rbp-148h]
  RBX::ArrayDynamic<RBX::Solver::SolverRigidBody *> *v203; // [rsp+B8h] [rbp-140h]
  RBX::Solver::MultiIndexListOptimized<std::pair<RBX::Solver::SolverRigidBody *,int> > v204; // [rsp+C0h] [rbp-138h] BYREF
  RBX::Solver::ConstraintGraph v205; // [rsp+140h] [rbp-B8h] BYREF
  std::pair<RBX::Solver::SolverRigidBody *,int> v206; // 0:rdx.12

  v203 = _islandAnchoredBodies;
  v200 = _islandSimBodies;
  if ( !(_BYTE)byte_2A36F40 && __cxa_guard_acquire(&byte_2A36F40) )
  {
    qword_2A36F38 = RBX::Profiler::getToken("Physics", "breakIntoIslands", -1);
    __cxa_guard_release(&byte_2A36F40);
  }
  token = qword_2A36F38;
  enterTimestamp = RBX::Profiler::enterRegion(qword_2A36F38);
  size = _simBodies->table_.size_;
  if ( size < _constraints->mSize )
    size = _constraints->mSize;
  RBX::Solver::MultiIndexListOptimized<std::pair<RBX::Solver::SolverRigidBody *,int>>::MultiIndexListOptimized(
    &v204,
    2 * size,
    2 * size);
  v9 = this;
  if ( !stru_2A11048.value )
  {
    mCapacity = this->tempSimBodyPtrBuffer3.mCapacity;
    if ( (mCapacity & 3) == 0 )
    {
      v11 = mCapacity >> 2;
      if ( mCapacity >> 2 )
      {
        mData = this->tempSimBodyPtrBuffer3.mData;
        if ( mCapacity >= 0x20 )
        {
          v13 = v11 & 0xFFFFFFFFFFFFFFF8LL;
          v14 = ((unsigned __int8)(((v11 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 7;
          if ( (v11 & 0xFFFFFFFFFFFFFFF8LL) - 8 >= 0x38 )
          {
            v16 = v14 - ((((v11 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1);
            v15 = 0;
            do
            {
              *(_OWORD *)&mData[v15] = xmmword_3EA0C0;
              *(_OWORD *)&mData[v15 + 2] = xmmword_3EA0C0;
              *(_OWORD *)&mData[v15 + 4] = xmmword_3EA0C0;
              *(_OWORD *)&mData[v15 + 6] = xmmword_3EA0C0;
              *(_OWORD *)&mData[v15 + 8] = xmmword_3EA0C0;
              *(_OWORD *)&mData[v15 + 10] = xmmword_3EA0C0;
              *(_OWORD *)&mData[v15 + 12] = xmmword_3EA0C0;
              *(_OWORD *)&mData[v15 + 14] = xmmword_3EA0C0;
              *(_OWORD *)&mData[v15 + 16] = xmmword_3EA0C0;
              *(_OWORD *)&mData[v15 + 18] = xmmword_3EA0C0;
              *(_OWORD *)&mData[v15 + 20] = xmmword_3EA0C0;
              *(_OWORD *)&mData[v15 + 22] = xmmword_3EA0C0;
              *(_OWORD *)&mData[v15 + 24] = xmmword_3EA0C0;
              *(_OWORD *)&mData[v15 + 26] = xmmword_3EA0C0;
              *(_OWORD *)&mData[v15 + 28] = xmmword_3EA0C0;
              *(_OWORD *)&mData[v15 + 30] = xmmword_3EA0C0;
              v15 += 32;
              v16 += 8LL;
            }
            while ( v16 );
            if ( (((unsigned __int8)(((v11 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 7) == 0 )
              goto LABEL_21;
          }
          else
          {
            v15 = 0;
            if ( (((unsigned __int8)(((v11 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 7) == 0 )
              goto LABEL_21;
          }
          v17 = &mData[v15 + 2];
          v18 = -v14;
          do
          {
            *((_OWORD *)v17 - 1) = xmmword_3EA0C0;
            *(_OWORD *)v17 = xmmword_3EA0C0;
            v17 += 4;
            ++v18;
          }
          while ( v18 );
          goto LABEL_21;
        }
        v13 = 0;
        do
        {
          *((_DWORD *)mData + v13++) = 2141192192;
LABEL_21:
          ;
        }
        while ( v11 != v13 );
      }
    }
  }
  v19 = _simBodies->table_.size_;
  if ( this->tempSimBodyPtrBuffer3.mSize >= v19
    || this->tempSimBodyPtrBuffer3.mCapacity >= v19
    || (RBX::ArrayDynamic<RBX::Solver::SolverRigidBody *>::reserve(
          &this->tempSimBodyPtrBuffer3,
          _simBodies->table_.size_),
        v9 = this,
        this->tempSimBodyPtrBuffer3.mCapacity >= v19) )
  {
    v9->tempSimBodyPtrBuffer3.mSize = v19;
  }
  if ( _simBodies->table_.size_ )
  {
    next = _simBodies->table_.buckets_[_simBodies->table_.bucket_count_].next_;
    if ( next )
    {
      v21 = 0;
      do
      {
        v22 = (RBX::Solver::SolverRigidBody *)next[2].next_;
        v206.first = v22;
        v206.second = v21;
        RBX::Solver::MultiIndexListOptimized<std::pair<RBX::Solver::SolverRigidBody *,int>>::addToList(
          &v204,
          (unsigned int)(0x9DDFEA08EB382D69LL
                       * ((0x9DDFEA08EB382D69LL
                         * (((0x9DDFEA08EB382D69LL
                            * (((unsigned __int64)v22 >> 32) ^ (8LL * ((unsigned int)v22 & 0x1FFFFFFF) + 8))) >> 47)
                          ^ ((unsigned __int64)v22 >> 32)
                          ^ (0x9DDFEA08EB382D69LL
                           * (((unsigned __int64)v22 >> 32) ^ (8LL * ((unsigned int)v22 & 0x1FFFFFFF) + 8)))))
                        ^ ((0x9DDFEA08EB382D69LL
                          * (((0x9DDFEA08EB382D69LL
                             * (((unsigned __int64)v22 >> 32) ^ (8LL * ((unsigned int)v22 & 0x1FFFFFFF) + 8))) >> 47)
                           ^ ((unsigned __int64)v22 >> 32)
                           ^ (0x9DDFEA08EB382D69LL
                            * (((unsigned __int64)v22 >> 32) ^ (8LL * ((unsigned int)v22 & 0x1FFFFFFF) + 8))))) >> 47))
                       % v204.first.mSize),
          v206);
        v9 = this;
        this->tempSimBodyPtrBuffer3.mData[v21++] = v22;
        next = next->next_;
      }
      while ( next );
    }
  }
  RBX::Solver::ConstraintGraph::ConstraintGraph(
    &v205,
    &v9->bodyIndexPairsBuffer,
    &v9->tempSimBodyPtrBuffer3,
    _constraints,
    (const RBX::Solver::WriteOnlyDenseHashMap<RBX::Solver::SolverRigidBody *,int> *)&v204);
  v23 = _simBodies;
  RBX::ArrayDynamic<RBX::Solver::SolverRigidBody *>::reserve(v200, _simBodies->table_.size_);
  mSize = _constraints->mSize;
  v25 = _islandDescriptions;
  if ( _islandConstraints->mCapacity < mSize )
  {
    if ( 24 * mSize )
    {
      Aligned = (RBX::Solver::ConstraintDescription *)RBX::Memory::allocateAligned(
                                                        24 * mSize,
                                                        _islandConstraints->mAlignment);
      v25 = _islandDescriptions;
      if ( Aligned )
      {
        memcpy(Aligned, _islandConstraints->mData, 24 * _islandConstraints->mSize);
        v27 = _islandConstraints;
        if ( _islandConstraints->mCapacity )
        {
          RBX::Memory::deallocateAligned(_islandConstraints->mData);
          v27 = _islandConstraints;
        }
        v27->mData = Aligned;
        v27->mCapacity = mSize;
        v25 = _islandDescriptions;
      }
    }
  }
  v28 = _simBodies->table_.size_;
  if ( v25->mCapacity < v28 )
  {
    if ( 24 * v28 )
    {
      v29 = (RBX::Solver::IslandDescription *)RBX::Memory::allocateAligned(24 * v28, v25->mAlignment);
      if ( v29 )
      {
        memcpy(v29, _islandDescriptions->mData, 24 * _islandDescriptions->mSize);
        v30 = _islandDescriptions;
        if ( _islandDescriptions->mCapacity )
        {
          RBX::Memory::deallocateAligned(_islandDescriptions->mData);
          v30 = _islandDescriptions;
        }
        v30->mData = v29;
        v30->mCapacity = v28;
      }
    }
  }
  v31 = this;
  p_tempUInt8Buffer = &this->tempUInt8Buffer;
  v32 = this->tempUInt8Buffer.mCapacity;
  if ( !stru_2A11048.value && (v32 & 3) == 0 )
  {
    v33 = v32 >> 2;
    if ( v32 >> 2 )
    {
      v34 = p_tempUInt8Buffer->mData;
      if ( v32 >= 0x20 )
      {
        v35 = v33 & 0xFFFFFFFFFFFFFFF8LL;
        v36 = ((unsigned __int8)(((v33 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 7;
        if ( (v33 & 0xFFFFFFFFFFFFFFF8LL) - 8 >= 0x38 )
        {
          v38 = v36 - ((((v33 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1);
          v37 = 0;
          do
          {
            *(_OWORD *)&v34[4 * v37] = xmmword_3EA0C0;
            *(_OWORD *)&v34[4 * v37 + 16] = xmmword_3EA0C0;
            *(_OWORD *)&v34[4 * v37 + 32] = xmmword_3EA0C0;
            *(_OWORD *)&v34[4 * v37 + 48] = xmmword_3EA0C0;
            *(_OWORD *)&v34[4 * v37 + 64] = xmmword_3EA0C0;
            *(_OWORD *)&v34[4 * v37 + 80] = xmmword_3EA0C0;
            *(_OWORD *)&v34[4 * v37 + 96] = xmmword_3EA0C0;
            *(_OWORD *)&v34[4 * v37 + 112] = xmmword_3EA0C0;
            *(_OWORD *)&v34[4 * v37 + 128] = xmmword_3EA0C0;
            *(_OWORD *)&v34[4 * v37 + 144] = xmmword_3EA0C0;
            *(_OWORD *)&v34[4 * v37 + 160] = xmmword_3EA0C0;
            *(_OWORD *)&v34[4 * v37 + 176] = xmmword_3EA0C0;
            *(_OWORD *)&v34[4 * v37 + 192] = xmmword_3EA0C0;
            *(_OWORD *)&v34[4 * v37 + 208] = xmmword_3EA0C0;
            *(_OWORD *)&v34[4 * v37 + 224] = xmmword_3EA0C0;
            *(_OWORD *)&v34[4 * v37 + 240] = xmmword_3EA0C0;
            v37 += 64;
            v38 += 8LL;
          }
          while ( v38 );
          if ( (((unsigned __int8)(((v33 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 7) == 0 )
            goto LABEL_57;
        }
        else
        {
          v37 = 0;
          if ( (((unsigned __int8)(((v33 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 7) == 0 )
            goto LABEL_57;
        }
        v39 = &v34[4 * v37 + 16];
        v40 = -v36;
        do
        {
          *((_OWORD *)v39 - 1) = xmmword_3EA0C0;
          *(_OWORD *)v39 = xmmword_3EA0C0;
          v39 += 32;
          ++v40;
        }
        while ( v40 );
        goto LABEL_57;
      }
      v35 = 0;
      do
      {
        *(_DWORD *)&v34[4 * v35++] = 2141192192;
LABEL_57:
        ;
      }
      while ( v33 != v35 );
    }
  }
  v41 = _simBodies->table_.size_;
  this->tempUInt8Buffer.mSize = 0;
  if ( v32 < v41 )
  {
    v42 = (unsigned __int8 *)RBX::Memory::allocateAligned(v41, this->tempUInt8Buffer.mAlignment);
    v43 = v42;
    if ( !v42 )
    {
LABEL_75:
      memset(p_tempUInt8Buffer->mData, 0, v41);
      v31 = this;
      goto LABEL_76;
    }
    v31 = this;
    v44 = this->tempUInt8Buffer.mData;
    v45 = this->tempUInt8Buffer.mSize;
    if ( this->tempUInt8Buffer.mNoInit )
    {
      if ( v45 <= 0x10 )
      {
        if ( v45 )
        {
          v46 = 0;
          if ( (v45 & 3) != 0 )
          {
            v47 = -(this->tempUInt8Buffer.mSize & 3);
            do
            {
              v43[v46] = v44[v46];
              ++v46;
              ++v47;
            }
            while ( v47 );
          }
          if ( v45 - 1 >= 3 )
          {
            do
            {
              v43[v46] = v44[v46];
              v43[v46 + 1] = v44[v46 + 1];
              v43[v46 + 2] = v44[v46 + 2];
              v43[v46 + 3] = v44[v46 + 3];
              v46 += 4;
            }
            while ( v45 != v46 );
          }
        }
        goto LABEL_71;
      }
    }
    else if ( v45 <= 0x10 )
    {
      if ( v45 )
      {
        v58 = 0;
        if ( (v45 & 3) != 0 )
        {
          v59 = -(this->tempUInt8Buffer.mSize & 3);
          do
          {
            v43[v58] = v44[v58];
            ++v58;
            ++v59;
          }
          while ( v59 );
        }
        if ( v45 - 1 >= 3 )
        {
          do
          {
            v43[v58] = v44[v58];
            v43[v58 + 1] = v44[v58 + 1];
            v43[v58 + 2] = v44[v58 + 2];
            v43[v58 + 3] = v44[v58 + 3];
            v58 += 4;
          }
          while ( v45 != v58 );
        }
      }
      goto LABEL_71;
    }
    memcpy(v42, v44, v45);
    v31 = this;
LABEL_71:
    if ( v31->tempUInt8Buffer.mCapacity )
    {
      RBX::Memory::deallocateAligned(p_tempUInt8Buffer->mData);
      v31 = this;
    }
    v31->tempUInt8Buffer.mData = v43;
    v31->tempUInt8Buffer.mCapacity = v41;
  }
  if ( v41 )
    goto LABEL_75;
LABEL_76:
  v31->tempUInt8Buffer.mSize = v41;
  p_mData = (void **)&v31->tempUInt8Buffer2.mData;
  v49 = v31->tempUInt8Buffer2.mCapacity;
  if ( !stru_2A11048.value && (v49 & 3) == 0 )
  {
    v50 = v49 >> 2;
    if ( v49 >> 2 )
    {
      v51 = *p_mData;
      if ( v49 >= 0x20 )
      {
        v52 = v50 & 0xFFFFFFFFFFFFFFF8LL;
        v53 = ((unsigned __int8)(((v50 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 7;
        if ( (v50 & 0xFFFFFFFFFFFFFFF8LL) - 8 >= 0x38 )
        {
          v55 = v53 - ((((v50 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1);
          v54 = 0;
          do
          {
            *(_OWORD *)&v51[v54] = xmmword_3EA0C0;
            *(_OWORD *)&v51[v54 + 4] = xmmword_3EA0C0;
            *(_OWORD *)&v51[v54 + 8] = xmmword_3EA0C0;
            *(_OWORD *)&v51[v54 + 12] = xmmword_3EA0C0;
            *(_OWORD *)&v51[v54 + 16] = xmmword_3EA0C0;
            *(_OWORD *)&v51[v54 + 20] = xmmword_3EA0C0;
            *(_OWORD *)&v51[v54 + 24] = xmmword_3EA0C0;
            *(_OWORD *)&v51[v54 + 28] = xmmword_3EA0C0;
            *(_OWORD *)&v51[v54 + 32] = xmmword_3EA0C0;
            *(_OWORD *)&v51[v54 + 36] = xmmword_3EA0C0;
            *(_OWORD *)&v51[v54 + 40] = xmmword_3EA0C0;
            *(_OWORD *)&v51[v54 + 44] = xmmword_3EA0C0;
            *(_OWORD *)&v51[v54 + 48] = xmmword_3EA0C0;
            *(_OWORD *)&v51[v54 + 52] = xmmword_3EA0C0;
            *(_OWORD *)&v51[v54 + 56] = xmmword_3EA0C0;
            *(_OWORD *)&v51[v54 + 60] = xmmword_3EA0C0;
            v54 += 64;
            v55 += 8;
          }
          while ( v55 );
          if ( (((unsigned __int8)(((v50 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 7) == 0 )
            goto LABEL_98;
        }
        else
        {
          v54 = 0;
          if ( (((unsigned __int8)(((v50 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 7) == 0 )
            goto LABEL_98;
        }
        v56 = &v51[v54 + 4];
        v57 = -v53;
        do
        {
          *(v56 - 1) = xmmword_3EA0C0;
          *v56 = xmmword_3EA0C0;
          v56 += 2;
          ++v57;
        }
        while ( v57 );
        goto LABEL_98;
      }
      v52 = 0;
      do
      {
        v51[v52++] = 2141192192;
LABEL_98:
        ;
      }
      while ( v50 != v52 );
    }
  }
  v60 = _constraints->mSize;
  v31->tempUInt8Buffer2.mSize = 0;
  if ( v49 < v60 )
  {
    p_tempUInt8Buffer2 = &v31->tempUInt8Buffer2;
    v62 = (unsigned __int8 *)RBX::Memory::allocateAligned(v60, v31->tempUInt8Buffer2.mAlignment);
    v63 = v62;
    if ( !v62 )
    {
      p_mData = (void **)&p_tempUInt8Buffer2->mData;
LABEL_117:
      v68 = p_mData;
      memset(*p_mData, 0, v60);
      p_mData = v68;
      v31 = this;
      goto LABEL_118;
    }
    v31 = this;
    v64 = this->tempUInt8Buffer2.mData;
    v65 = this->tempUInt8Buffer2.mSize;
    if ( this->tempUInt8Buffer2.mNoInit )
    {
      if ( v65 <= 0x10 )
      {
        p_mData = (void **)&p_tempUInt8Buffer2->mData;
        if ( v65 )
        {
          v66 = 0;
          if ( (v65 & 3) != 0 )
          {
            v67 = -(this->tempUInt8Buffer2.mSize & 3);
            do
            {
              v63[v66] = v64[v66];
              ++v66;
              ++v67;
            }
            while ( v67 );
          }
          if ( v65 - 1 >= 3 )
          {
            do
            {
              v63[v66] = v64[v66];
              v63[v66 + 1] = v64[v66 + 1];
              v63[v66 + 2] = v64[v66 + 2];
              v63[v66 + 3] = v64[v66 + 3];
              v66 += 4;
            }
            while ( v65 != v66 );
          }
        }
        goto LABEL_113;
      }
    }
    else if ( v65 <= 0x10 )
    {
      p_mData = (void **)&p_tempUInt8Buffer2->mData;
      if ( v65 )
      {
        v73 = 0;
        if ( (v65 & 3) != 0 )
        {
          v74 = -(this->tempUInt8Buffer2.mSize & 3);
          do
          {
            v63[v73] = v64[v73];
            ++v73;
            ++v74;
          }
          while ( v74 );
        }
        if ( v65 - 1 >= 3 )
        {
          do
          {
            v63[v73] = v64[v73];
            v63[v73 + 1] = v64[v73 + 1];
            v63[v73 + 2] = v64[v73 + 2];
            v63[v73 + 3] = v64[v73 + 3];
            v73 += 4;
          }
          while ( v65 != v73 );
        }
      }
      goto LABEL_113;
    }
    memcpy(v62, v64, v65);
    v31 = this;
    p_mData = (void **)&p_tempUInt8Buffer2->mData;
LABEL_113:
    if ( v31->tempUInt8Buffer2.mCapacity )
    {
      RBX::Memory::deallocateAligned(*p_mData);
      p_mData = (void **)&p_tempUInt8Buffer2->mData;
      v31 = this;
    }
    v31->tempUInt8Buffer2.mData = v63;
    v31->tempUInt8Buffer2.mCapacity = v60;
  }
  if ( v60 )
    goto LABEL_117;
LABEL_118:
  v31->tempUInt8Buffer2.mSize = v60;
  p_tempInt32Buffer = &v31->tempInt32Buffer;
  if ( !stru_2A11048.value )
  {
    v69 = v31->tempInt32Buffer.mCapacity;
    if ( (v69 & 3) == 0 )
    {
      v70 = v69 >> 2;
      if ( v69 >> 2 )
      {
        v71 = p_tempInt32Buffer->mData;
        if ( v69 >= 0x20 )
        {
          v72 = v70 & 0xFFFFFFFFFFFFFFF8LL;
          v75 = ((unsigned __int8)(((v70 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 7;
          if ( (v70 & 0xFFFFFFFFFFFFFFF8LL) - 8 >= 0x38 )
          {
            v77 = v75 - ((((v70 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1);
            v76 = 0;
            do
            {
              *(_OWORD *)&v71[v76] = xmmword_3EA0C0;
              *(_OWORD *)&v71[v76 + 4] = xmmword_3EA0C0;
              *(_OWORD *)&v71[v76 + 8] = xmmword_3EA0C0;
              *(_OWORD *)&v71[v76 + 12] = xmmword_3EA0C0;
              *(_OWORD *)&v71[v76 + 16] = xmmword_3EA0C0;
              *(_OWORD *)&v71[v76 + 20] = xmmword_3EA0C0;
              *(_OWORD *)&v71[v76 + 24] = xmmword_3EA0C0;
              *(_OWORD *)&v71[v76 + 28] = xmmword_3EA0C0;
              *(_OWORD *)&v71[v76 + 32] = xmmword_3EA0C0;
              *(_OWORD *)&v71[v76 + 36] = xmmword_3EA0C0;
              *(_OWORD *)&v71[v76 + 40] = xmmword_3EA0C0;
              *(_OWORD *)&v71[v76 + 44] = xmmword_3EA0C0;
              *(_OWORD *)&v71[v76 + 48] = xmmword_3EA0C0;
              *(_OWORD *)&v71[v76 + 52] = xmmword_3EA0C0;
              *(_OWORD *)&v71[v76 + 56] = xmmword_3EA0C0;
              *(_OWORD *)&v71[v76 + 60] = xmmword_3EA0C0;
              v76 += 64;
              v77 += 8;
            }
            while ( v77 );
            if ( (((unsigned __int8)(((v70 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 7) == 0 )
              goto LABEL_140;
          }
          else
          {
            v76 = 0;
            if ( (((unsigned __int8)(((v70 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 7) == 0 )
              goto LABEL_140;
          }
          v78 = &v71[v76 + 4];
          v79 = -v75;
          do
          {
            *((_OWORD *)v78 - 1) = xmmword_3EA0C0;
            *(_OWORD *)v78 = xmmword_3EA0C0;
            v78 += 8;
            ++v79;
          }
          while ( v79 );
          goto LABEL_140;
        }
        v72 = 0;
        do
        {
          v71[v72++] = 2141192192;
LABEL_140:
          ;
        }
        while ( v70 != v72 );
      }
    }
  }
  v186 = p_mData;
  RBX::ArrayDynamic<int>::reserve(p_tempInt32Buffer, v23->table_.size_);
  p_tempUInt32Buffer = &this->tempUInt32Buffer;
  if ( !stru_2A11048.value )
  {
    v80 = this->tempUInt32Buffer.mCapacity;
    if ( (v80 & 3) == 0 )
    {
      v81 = v80 >> 2;
      if ( v80 >> 2 )
      {
        v82 = p_tempUInt32Buffer->mData;
        if ( v80 >= 0x20 )
        {
          v83 = v81 & 0xFFFFFFFFFFFFFFF8LL;
          v84 = ((unsigned __int8)(((v81 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 7;
          if ( (v81 & 0xFFFFFFFFFFFFFFF8LL) - 8 >= 0x38 )
          {
            v86 = v84 - ((((v81 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1);
            v85 = 0;
            do
            {
              *(_OWORD *)&v82[v85] = xmmword_3EA0C0;
              *(_OWORD *)&v82[v85 + 4] = xmmword_3EA0C0;
              *(_OWORD *)&v82[v85 + 8] = xmmword_3EA0C0;
              *(_OWORD *)&v82[v85 + 12] = xmmword_3EA0C0;
              *(_OWORD *)&v82[v85 + 16] = xmmword_3EA0C0;
              *(_OWORD *)&v82[v85 + 20] = xmmword_3EA0C0;
              *(_OWORD *)&v82[v85 + 24] = xmmword_3EA0C0;
              *(_OWORD *)&v82[v85 + 28] = xmmword_3EA0C0;
              *(_OWORD *)&v82[v85 + 32] = xmmword_3EA0C0;
              *(_OWORD *)&v82[v85 + 36] = xmmword_3EA0C0;
              *(_OWORD *)&v82[v85 + 40] = xmmword_3EA0C0;
              *(_OWORD *)&v82[v85 + 44] = xmmword_3EA0C0;
              *(_OWORD *)&v82[v85 + 48] = xmmword_3EA0C0;
              *(_OWORD *)&v82[v85 + 52] = xmmword_3EA0C0;
              *(_OWORD *)&v82[v85 + 56] = xmmword_3EA0C0;
              *(_OWORD *)&v82[v85 + 60] = xmmword_3EA0C0;
              v85 += 64;
              v86 += 8LL;
            }
            while ( v86 );
            if ( (((unsigned __int8)(((v81 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 7) == 0 )
              goto LABEL_156;
          }
          else
          {
            v85 = 0;
            if ( (((unsigned __int8)(((v81 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 7) == 0 )
              goto LABEL_156;
          }
          v87 = &v82[v85 + 4];
          v88 = -v84;
          do
          {
            *((_OWORD *)v87 - 1) = xmmword_3EA0C0;
            *(_OWORD *)v87 = xmmword_3EA0C0;
            v87 += 8;
            ++v88;
          }
          while ( v88 );
          goto LABEL_156;
        }
        v83 = 0;
        do
        {
          v82[v83++] = 2141192192;
LABEL_156:
          ;
        }
        while ( v81 != v83 );
      }
    }
  }
  v89 = v23->table_.size_;
  this->tempUInt32Buffer.mSize = 0;
  RBX::ArrayDynamic<unsigned int>::reserve(p_tempUInt32Buffer, v89);
  if ( v89 )
    memset(p_tempUInt32Buffer->mData, 255, 4 * v89);
  v90 = this;
  this->tempUInt32Buffer.mSize = v89;
  v91 = this->tempSimBodyPtrBuffer3.mSize;
  v92 = v186;
  if ( v91 )
  {
    for ( i = 0; i < v91; i = (unsigned int)(i + 1) )
    {
      v94 = p_tempUInt8Buffer->mData;
      if ( !p_tempUInt8Buffer->mData[i] )
      {
        v197.islandBodyCount = 0;
        v197.islandSimBodies = v200;
        v197.islandAnchoredBodyCount = 0;
        v197.islandAnchoredBodies = v203;
        v197.islandConstraintCount = 0;
        v197.islandConstraints = _islandConstraints;
        v197.simBodies = &v90->tempSimBodyPtrBuffer3;
        v197.constraints = _constraints;
        v197.bodyReindexation = &this->tempUInt32Buffer;
        v94[(int)i] = 1;
        v197.bodyReindexation->mData[i] = v197.islandBodyCount++;
        islandSimBodies = v197.islandSimBodies;
        v96 = v197.simBodies->mData;
        v97 = v197.islandSimBodies->mSize;
        v98 = v197.islandSimBodies->mCapacity;
        if ( v98 == v97 )
        {
          v99 = i;
          v100 = v98 == 0;
          v101 = v98 + 1;
          v102 = 2 * v98;
          if ( v100 )
            v102 = 2;
          do
          {
            v103 = v102;
            v102 *= 2;
          }
          while ( v103 < v101 );
          RBX::ArrayDynamic<RBX::Solver::SolverRigidBody *>::reserve(v197.islandSimBodies, v103);
          v97 = islandSimBodies->mSize;
          v90 = this;
          v92 = v186;
          i = v99;
        }
        v104 = islandSimBodies->mData;
        v201 = i;
        v104[v97] = v96[i];
        islandSimBodies->mSize = v97 + 1;
        v105 = v90->tempInt32Buffer.mSize;
        v106 = v90->tempInt32Buffer.mCapacity;
        if ( v106 == v105 )
        {
          v100 = v106 == 0;
          v107 = v106 + 1;
          v108 = 2 * v106;
          v109 = 2;
          if ( !v100 )
            v109 = v108;
          do
          {
            v110 = v109;
            v109 *= 2;
          }
          while ( v110 < v107 );
          RBX::ArrayDynamic<int>::reserve(p_tempInt32Buffer, v110);
          v90 = this;
          v105 = this->tempInt32Buffer.mSize;
          v92 = v186;
        }
        v111 = v90->tempInt32Buffer.mData;
        v111[v105] = v201;
        v100 = v105 == -1;
        v112 = v105 + 1;
        v90->tempInt32Buffer.mSize = v112;
        if ( !v100 )
        {
          while ( 1 )
          {
            v113 = v111[--v112];
            v90->tempInt32Buffer.mSize = v112;
            v114 = v205.adjacencyLists.first.mData[v113];
            if ( v114 != -1 )
            {
              do
              {
                v115 = v114;
                v116 = v205.adjacencyLists.storage.mData[v114];
                if ( !*((_BYTE *)*v92 + v116) )
                {
                  *((_BYTE *)*v92 + v116) = 1;
                  v117 = v205.bodyIndexPairs.bufferRef->mData;
                  first = v205.bodyIndexPairs.bufferRef->mData[v116].first;
                  if ( first != -1 && !p_tempUInt8Buffer->mData[first] )
                  {
                    p_tempUInt8Buffer->mData[first] = 1;
                    v197.bodyReindexation->mData[(unsigned int)first] = v197.islandBodyCount++;
                    v119 = v197.islandSimBodies;
                    v120 = v197.simBodies->mData;
                    v121 = v197.islandSimBodies->mSize;
                    v122 = v197.islandSimBodies->mCapacity;
                    if ( v122 == v121 )
                    {
                      v189 = v197.simBodies->mData;
                      v123 = v117;
                      v100 = v122 == 0;
                      v124 = v122 + 1;
                      v125 = 2 * v122;
                      v126 = 2;
                      if ( !v100 )
                        v126 = v125;
                      do
                      {
                        v127 = v126;
                        v126 *= 2;
                      }
                      while ( v127 < v124 );
                      RBX::ArrayDynamic<RBX::Solver::SolverRigidBody *>::reserve(v197.islandSimBodies, v127);
                      v121 = v119->mSize;
                      v90 = this;
                      v92 = v186;
                      v117 = v123;
                      v120 = v189;
                    }
                    v119->mData[v121] = v120[(unsigned int)first];
                    v119->mSize = v121 + 1;
                    v128 = v90->tempInt32Buffer.mSize;
                    v129 = v90->tempInt32Buffer.mCapacity;
                    if ( v129 == v128 )
                    {
                      v130 = v117;
                      v100 = v129 == 0;
                      v131 = v129 + 1;
                      v132 = 2 * v129;
                      v133 = 2;
                      if ( !v100 )
                        v133 = v132;
                      do
                      {
                        v134 = v133;
                        v133 *= 2;
                      }
                      while ( v134 < v131 );
                      RBX::ArrayDynamic<int>::reserve(p_tempInt32Buffer, v134);
                      v90 = this;
                      v128 = this->tempInt32Buffer.mSize;
                      v92 = v186;
                      v117 = v130;
                    }
                    v90->tempInt32Buffer.mData[v128] = first;
                    v90->tempInt32Buffer.mSize = v128 + 1;
                  }
                  second = v117[v116].second;
                  if ( second == -1 )
                  {
                    LODWORD(second) = -1;
                  }
                  else if ( !p_tempUInt8Buffer->mData[second] )
                  {
                    p_tempUInt8Buffer->mData[second] = 1;
                    v197.bodyReindexation->mData[(unsigned int)second] = v197.islandBodyCount++;
                    v136 = v197.islandSimBodies;
                    v137 = v197.simBodies->mData;
                    v138 = v197.islandSimBodies->mSize;
                    v139 = v197.islandSimBodies->mCapacity;
                    if ( v139 == v138 )
                    {
                      v190 = v197.simBodies->mData;
                      v140 = v117;
                      v100 = v139 == 0;
                      v141 = v139 + 1;
                      v142 = 2 * v139;
                      v143 = 2;
                      if ( !v100 )
                        v143 = v142;
                      do
                      {
                        v144 = v143;
                        v143 *= 2;
                      }
                      while ( v144 < v141 );
                      RBX::ArrayDynamic<RBX::Solver::SolverRigidBody *>::reserve(v197.islandSimBodies, v144);
                      v138 = v136->mSize;
                      v90 = this;
                      v92 = v186;
                      v117 = v140;
                      v137 = v190;
                    }
                    v136->mData[v138] = v137[(unsigned int)second];
                    v136->mSize = v138 + 1;
                    v145 = v90->tempInt32Buffer.mSize;
                    v146 = v90->tempInt32Buffer.mCapacity;
                    if ( v146 == v145 )
                    {
                      v147 = v117;
                      v100 = v146 == 0;
                      v148 = v146 + 1;
                      v149 = 2 * v146;
                      v150 = 2;
                      if ( !v100 )
                        v150 = v149;
                      do
                      {
                        v151 = v150;
                        v150 *= 2;
                      }
                      while ( v151 < v148 );
                      RBX::ArrayDynamic<int>::reserve(p_tempInt32Buffer, v151);
                      v90 = this;
                      v145 = this->tempInt32Buffer.mSize;
                      v92 = v186;
                      v117 = v147;
                    }
                    v90->tempInt32Buffer.mData[v145] = second;
                    v90->tempInt32Buffer.mSize = v145 + 1;
                    LODWORD(second) = v117[v116].second;
                  }
                  ++v197.islandConstraintCount;
                  islandConstraints = v197.islandConstraints;
                  v153 = v197.constraints->mData[v116];
                  v154 = v117[v116].first;
                  v155 = v197.islandConstraints->mCapacity;
                  if ( v155 == v197.islandConstraints->mSize )
                  {
                    v156 = 2;
                    if ( v155 )
                      v156 = 2 * v155;
                    do
                    {
                      v157 = v156;
                      v156 *= 2;
                    }
                    while ( v157 < v155 + 1 );
                    if ( v155 < v157 )
                    {
                      if ( 24 * v157 )
                      {
                        v191 = v197.constraints->mData[v116];
                        v158 = (RBX::Solver::ConstraintDescription *)RBX::Memory::allocateAligned(
                                                                       24 * v157,
                                                                       v197.islandConstraints->mAlignment);
                        v90 = this;
                        v92 = v186;
                        if ( v158 )
                        {
                          v159 = v158;
                          memcpy(v158, islandConstraints->mData, 24 * islandConstraints->mSize);
                          if ( islandConstraints->mCapacity )
                            RBX::Memory::deallocateAligned(islandConstraints->mData);
                          islandConstraints->mData = v159;
                          islandConstraints->mCapacity = v157;
                          v90 = this;
                          v92 = v186;
                          v153 = v191;
                        }
                      }
                    }
                  }
                  v160 = islandConstraints->mData;
                  v161 = islandConstraints->mSize;
                  v160[v161].constraint = v153;
                  v160[v161].pair.first = v154;
                  v160[v161].pair.second = second;
                  v160[v161].originalIndex = v116;
                  ++islandConstraints->mSize;
                }
                v114 = v205.adjacencyLists.next.mData[v115];
              }
              while ( v114 != -1 );
              v112 = v90->tempInt32Buffer.mSize;
            }
            if ( !v112 )
              break;
            v111 = p_tempInt32Buffer->mData;
          }
        }
        v162 = v204.nonEmptyLists.mSize;
        if ( v204.nonEmptyLists.mSize )
        {
          v163 = v204.nonEmptyLists.mData;
          v164 = v204.first.mData;
          v165 = 4 * v204.nonEmptyLists.mSize - 4;
          v166 = v204.nonEmptyLists.mData;
          if ( (((unsigned __int8)((unsigned int)(4 * LODWORD(v204.nonEmptyLists.mSize) - 4) >> 2) + 1) & 7) != 0 )
          {
            v167 = -(__int64)(((unsigned __int8)((unsigned int)(4 * LODWORD(v204.nonEmptyLists.mSize) - 4) >> 2) + 1) & 7);
            v166 = v204.nonEmptyLists.mData;
            do
            {
              v164[*v166++] = -1;
              ++v167;
            }
            while ( v167 );
          }
          if ( v165 >= 0x1C )
          {
            v168 = &v163[v162];
            do
            {
              v164[*v166] = -1;
              v164[v166[1]] = -1;
              v164[v166[2]] = -1;
              v164[v166[3]] = -1;
              v164[v166[4]] = -1;
              v164[v166[5]] = -1;
              v164[v166[6]] = -1;
              v164[v166[7]] = -1;
              v166 += 8;
            }
            while ( v166 != v168 );
          }
        }
        v204.nonEmptyLists.mSize = 0;
        v204.storage.mSize = 0;
        RBX::Solver::IslandBuilder::reindexPairs<RBX::Solver::WriteOnlyDenseHashMap<RBX::Solver::SolverRigidBody *,int>>(
          &v197,
          (RBX::Solver::WriteOnlyDenseHashMap<RBX::Solver::SolverRigidBody *,int> *)&v204);
        v169 = v197.islandSimBodies->mSize;
        islandBodyCount = v197.islandBodyCount;
        v171 = v197.islandConstraints->mSize;
        islandConstraintCount = v197.islandConstraintCount;
        v173 = v197.islandAnchoredBodies->mSize;
        islandAnchoredBodyCount = v197.islandAnchoredBodyCount;
        v175 = _islandDescriptions;
        v176 = _islandDescriptions->mCapacity;
        v90 = this;
        v92 = v186;
        if ( v176 == _islandDescriptions->mSize )
        {
          v177 = 2;
          if ( v176 )
            v177 = 2 * v176;
          do
          {
            v178 = v177;
            v177 *= 2;
          }
          while ( v178 < v176 + 1 );
          v175 = _islandDescriptions;
          if ( v176 < v178 )
          {
            if ( 24 * v178 )
            {
              v188 = v197.islandBodyCount;
              v192 = v197.islandConstraintCount;
              v179 = (RBX::Solver::IslandDescription *)RBX::Memory::allocateAligned(
                                                         24 * v178,
                                                         _islandDescriptions->mAlignment);
              v90 = this;
              v175 = _islandDescriptions;
              v92 = v186;
              islandConstraintCount = v192;
              if ( v179 )
              {
                v180 = _islandDescriptions->mData;
                v181 = 24 * _islandDescriptions->mSize;
                v202 = v179;
                memcpy(v179, v180, v181);
                v175 = _islandDescriptions;
                if ( _islandDescriptions->mCapacity )
                {
                  RBX::Memory::deallocateAligned(_islandDescriptions->mData);
                  v175 = _islandDescriptions;
                }
                v175->mData = v202;
                v175->mCapacity = v178;
                v90 = this;
                v92 = v186;
                islandConstraintCount = v192;
                islandBodyCount = v188;
              }
            }
          }
        }
        v182 = v175->mData;
        v183 = v175->mSize;
        v182[v183].firstSimBody = v169 - islandBodyCount;
        v182[v183].simBodyCount = islandBodyCount;
        v182[v183].firstAnchoredBody = v173 - islandAnchoredBodyCount;
        v182[v183].anchoredBodyCount = islandAnchoredBodyCount;
        v182[v183].firstConstraint = v171 - islandConstraintCount;
        v182[v183].constraintCount = islandConstraintCount;
        ++v175->mSize;
        v91 = v90->tempSimBodyPtrBuffer3.mSize;
        LODWORD(i) = v201;
      }
    }
  }
  v90->tempUInt32Buffer.mSize = 0;
  v90->tempInt32Buffer.mSize = 0;
  v90->tempUInt8Buffer2.mSize = 0;
  v90->tempUInt8Buffer.mSize = 0;
  v205.bodyIndexPairs.bufferRef->mSize = 0;
  v184 = v90;
  RBX::Solver::MultiIndexListOptimized<unsigned int>::~MultiIndexListOptimized(&v205.adjacencyLists);
  v184->tempSimBodyPtrBuffer3.mSize = 0;
  RBX::Solver::MultiIndexListOptimized<std::pair<RBX::Solver::SolverRigidBody *,int>>::~MultiIndexListOptimized(&v204);
  RBX::Profiler::leaveRegion(token, enterTimestamp);
}


// Address: 0x16b48e0 | Name: _ZN3RBX6Solver10Islandizer17expandIslandBatchERNS_12ArrayDynamicIPNS0_15SolverRigidBodyEEES6_RNS2_IPNS0_10ConstraintEEERNS2_INS0_15BodyPairIndicesEEERNS_9ArrayBaseINS0_21ConstraintDescriptionEEERKNSE_IS4_EESK_RKNS0_11IslandBatchE
void __fastcall RBX::Solver::Islandizer::expandIslandBatch(
        RBX::Solver::Islandizer *this,
        RBX::ArrayDynamic<RBX::Solver::SolverRigidBody *> *_batchSimBodies,
        RBX::ArrayDynamic<RBX::Solver::SolverRigidBody *> *_batchAnchoredBodies,
        RBX::ArrayDynamic<RBX::Solver::Constraint *> *_batchConstraints,
        RBX::ArrayDynamic<RBX::Solver::BodyPairIndices> *_batchPairs,
        RBX::ArrayBase<RBX::Solver::ConstraintDescription> *_constraints,
        const RBX::ArrayBase<RBX::Solver::SolverRigidBody *> *_simBodies,
        const RBX::ArrayBase<RBX::Solver::SolverRigidBody *> *_anchoredBodies,
        const RBX::Solver::IslandBatch *_batch)
{
  size_t anchoredBodyCount; // r13
  size_t constraintCount; // r12
  RBX::ArrayDynamic<RBX::Solver::ConstraintDescription *> *p_constraintDescriptionPtrBuffer; // rdi
  size_t mCapacity; // rdx
  size_t v16; // r9
  RBX::Solver::ConstraintDescription **mData; // rcx
  unsigned __int64 v18; // rdx
  __int64 v19; // rsi
  __int64 v20; // rax
  size_t v21; // rbp
  RBX::Solver::ConstraintDescription **v22; // rax
  __int64 v23; // rsi
  __int64 v24; // rdx
  RBX::Solver::IslandDescription **v25; // rbx
  int v26; // r11d
  RBX::Solver::IslandDescription *v27; // r12
  uint32_t v28; // r8d
  size_t *v29; // r10
  size_t v30; // rsi
  unsigned int v31; // r14d
  int v32; // r11d
  __int64 v33; // r13
  RBX::Solver::ConstraintDescription *v34; // r15
  __int64 v35; // rax
  size_t v36; // rcx
  size_t v37; // rsi
  int v38; // eax
  int v39; // ebx
  int first; // ecx
  int second; // r9d
  int v42; // ebp
  RBX::ArrayDynamic<RBX::Solver::ConstraintDescription *> *v43; // rcx
  size_t *v44; // r9
  size_t v45; // rax
  RBX::Solver::BodyPairIndices *Aligned; // rax
  RBX::Solver::BodyPairIndices *v47; // rbp
  size_t mSize; // rdi
  size_t v49; // rdx
  __int64 v50; // r8
  __int64 v51; // rax
  size_t v52; // rdx
  RBX::Solver::ConstraintDescription *v53; // rsi
  RBX::Solver::BodyPairIndices *v54; // rdi
  RBX::Solver::ConstraintDescription *v55; // rsi
  RBX::Solver::BodyPairIndices *v56; // rdi
  RBX::Solver::ConstraintDescription *v57; // rcx
  RBX::Solver::BodyPairIndices *v58; // rdx
  size_t *p_mSize; // [rsp+0h] [rbp-98h]
  size_t *v60; // [rsp+0h] [rbp-98h]
  RBX::ArrayDynamic<RBX::Solver::ConstraintDescription *> *v61; // [rsp+8h] [rbp-90h]
  size_t islandCount; // [rsp+10h] [rbp-88h]
  int v63; // [rsp+10h] [rbp-88h]
  RBX::Solver::IslandDescription **firstIsland; // [rsp+20h] [rbp-78h]
  RBX::Solver::IslandDescription **v66; // [rsp+20h] [rbp-78h]
  size_t simBodyCount; // [rsp+28h] [rbp-70h]
  size_t _capacity; // [rsp+30h] [rbp-68h]
  RBX::ArrayDynamic<RBX::Solver::Constraint *> *v69; // [rsp+38h] [rbp-60h]
  RBX::ArrayDynamic<RBX::Solver::BodyPairIndices> *v70; // [rsp+40h] [rbp-58h]
  RBX::Solver::IslandDescription **v71; // [rsp+48h] [rbp-50h]
  RBX::ArrayDynamic<RBX::Solver::SolverRigidBody *> *v72; // [rsp+50h] [rbp-48h]

  anchoredBodyCount = _batch->anchoredBodyCount;
  constraintCount = _batch->constraintCount;
  firstIsland = _batch->firstIsland;
  islandCount = _batch->islandCount;
  simBodyCount = _batch->simBodyCount;
  RBX::ArrayDynamic<RBX::Solver::SolverRigidBody *>::reserve(_batchSimBodies, simBodyCount);
  v72 = _batchAnchoredBodies;
  RBX::ArrayDynamic<RBX::Solver::SolverRigidBody *>::reserve(_batchAnchoredBodies, anchoredBodyCount);
  p_constraintDescriptionPtrBuffer = &this->constraintDescriptionPtrBuffer;
  if ( !stru_2A11048.value )
  {
    mCapacity = this->constraintDescriptionPtrBuffer.mCapacity;
    if ( (mCapacity & 3) == 0 )
    {
      v16 = mCapacity >> 2;
      if ( mCapacity >> 2 )
      {
        mData = p_constraintDescriptionPtrBuffer->mData;
        if ( mCapacity >= 0x20 )
        {
          v18 = v16 & 0xFFFFFFFFFFFFFFF8LL;
          v19 = ((unsigned __int8)(((v16 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 7;
          if ( (v16 & 0xFFFFFFFFFFFFFFF8LL) - 8 >= 0x38 )
          {
            v21 = v19 - ((((v16 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1);
            v20 = 0;
            do
            {
              *(_OWORD *)&mData[v20] = xmmword_3EA0C0;
              *(_OWORD *)&mData[v20 + 2] = xmmword_3EA0C0;
              *(_OWORD *)&mData[v20 + 4] = xmmword_3EA0C0;
              *(_OWORD *)&mData[v20 + 6] = xmmword_3EA0C0;
              *(_OWORD *)&mData[v20 + 8] = xmmword_3EA0C0;
              *(_OWORD *)&mData[v20 + 10] = xmmword_3EA0C0;
              *(_OWORD *)&mData[v20 + 12] = xmmword_3EA0C0;
              *(_OWORD *)&mData[v20 + 14] = xmmword_3EA0C0;
              *(_OWORD *)&mData[v20 + 16] = xmmword_3EA0C0;
              *(_OWORD *)&mData[v20 + 18] = xmmword_3EA0C0;
              *(_OWORD *)&mData[v20 + 20] = xmmword_3EA0C0;
              *(_OWORD *)&mData[v20 + 22] = xmmword_3EA0C0;
              *(_OWORD *)&mData[v20 + 24] = xmmword_3EA0C0;
              *(_OWORD *)&mData[v20 + 26] = xmmword_3EA0C0;
              *(_OWORD *)&mData[v20 + 28] = xmmword_3EA0C0;
              *(_OWORD *)&mData[v20 + 30] = xmmword_3EA0C0;
              v20 += 32;
              v21 += 8LL;
            }
            while ( v21 );
            if ( (((unsigned __int8)(((v16 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 7) == 0 )
              goto LABEL_16;
          }
          else
          {
            v20 = 0;
            if ( (((unsigned __int8)(((v16 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 7) == 0 )
              goto LABEL_16;
          }
          v22 = &mData[v20 + 2];
          v23 = -v19;
          do
          {
            *((_OWORD *)v22 - 1) = xmmword_3EA0C0;
            *(_OWORD *)v22 = xmmword_3EA0C0;
            v22 += 4;
            ++v23;
          }
          while ( v23 );
          goto LABEL_16;
        }
        v18 = 0;
        do
        {
          *((_DWORD *)mData + v18++) = 2141192192;
LABEL_16:
          ;
        }
        while ( v16 != v18 );
      }
    }
  }
  v61 = p_constraintDescriptionPtrBuffer;
  RBX::ArrayDynamic<RBX::Solver::ConstraintDescription *>::reserve(p_constraintDescriptionPtrBuffer, constraintCount);
  if ( islandCount )
  {
    _capacity = constraintCount;
    v69 = _batchConstraints;
    v70 = _batchPairs;
    v25 = firstIsland;
    v71 = &firstIsland[islandCount];
    v26 = 0;
    p_mSize = &this->constraintDescriptionPtrBuffer.mSize;
    do
    {
      v63 = v26;
      v27 = *v25;
      RBX::ArrayDynamic<RBX::Solver::SolverRigidBody *>::insert_count<RBX::Solver::SolverRigidBody * const*>(
        _batchSimBodies,
        &_batchSimBodies->mData[_batchSimBodies->mSize],
        &_simBodies->mData[(*v25)->firstSimBody],
        (*v25)->simBodyCount);
      RBX::ArrayDynamic<RBX::Solver::SolverRigidBody *>::insert_count<RBX::Solver::SolverRigidBody * const*>(
        v72,
        &v72->mData[v72->mSize],
        &_anchoredBodies->mData[v27->firstAnchoredBody],
        v27->anchoredBodyCount);
      v66 = v25;
      v28 = v27->constraintCount;
      p_constraintDescriptionPtrBuffer = v61;
      if ( v28 )
      {
        v29 = &this->constraintDescriptionPtrBuffer.mSize;
        v30 = *p_mSize;
        v31 = 0;
        v32 = v63;
        do
        {
          v33 = v31 + v27->firstConstraint;
          v34 = _constraints->mData;
          if ( this->constraintDescriptionPtrBuffer.mCapacity == v30 )
          {
            v35 = 2 * v30;
            v36 = v30 + 1;
            if ( !v30 )
              v35 = 2;
            do
            {
              v37 = v35;
              v35 *= 2;
            }
            while ( v37 < v36 );
            RBX::ArrayDynamic<RBX::Solver::ConstraintDescription *>::reserve(p_constraintDescriptionPtrBuffer, v37);
            v29 = &this->constraintDescriptionPtrBuffer.mSize;
            v30 = *p_mSize;
            v28 = v27->constraintCount;
            p_constraintDescriptionPtrBuffer = v61;
            v32 = v63;
          }
          v24 = 3 * v33;
          p_constraintDescriptionPtrBuffer->mData[v30++] = &v34[v33];
          *v29 = v30;
          v38 = v27->simBodyCount;
          v39 = simBodyCount - v38;
          first = v34[v33].pair.first;
          second = v34[v33].pair.second;
          v42 = simBodyCount - v38;
          if ( first < v38 )
            v42 = v32;
          v34[v33].pair.first = first + v42;
          if ( second < v38 )
            v39 = v32;
          v34[v33].pair.second = second + v39;
          ++v31;
        }
        while ( v31 < v28 );
      }
      else
      {
        v38 = v27->simBodyCount;
        v29 = &this->constraintDescriptionPtrBuffer.mSize;
        v32 = v63;
      }
      v26 = v38 + v32;
      LODWORD(simBodyCount) = v27->anchoredBodyCount + simBodyCount;
      v25 = v66 + 1;
    }
    while ( v66 + 1 != v71 );
    _batchPairs = v70;
    _batchConstraints = v69;
    constraintCount = _capacity;
  }
  else
  {
    v29 = &this->constraintDescriptionPtrBuffer.mSize;
  }
  v60 = v29;
  std::__sort<RBX::Solver::Islandizer::expandIslandBatch(RBX::ArrayDynamic<RBX::Solver::SolverRigidBody *> &,RBX::ArrayDynamic<RBX::Solver::SolverRigidBody *> &,RBX::ArrayDynamic<RBX::Solver::Constraint *> &,RBX::ArrayDynamic<RBX::Solver::BodyPairIndices> &,RBX::ArrayBase<RBX::Solver::ConstraintDescription> &,RBX::ArrayBase<RBX::Solver::SolverRigidBody *> const&,RBX::ArrayBase<RBX::Solver::SolverRigidBody *> const&,RBX::Solver::IslandBatch const&)::$_0 &,RBX::Solver::ConstraintDescription**>(
    p_constraintDescriptionPtrBuffer->mData,
    &p_constraintDescriptionPtrBuffer->mData[*v29],
    (struct {_BYTE gap0;} *)v24);
  if ( _batchConstraints->mSize >= constraintCount
    || _batchConstraints->mCapacity >= constraintCount
    || (RBX::ArrayDynamic<RBX::Solver::Constraint *>::reserve(_batchConstraints, constraintCount),
        _batchConstraints->mCapacity >= constraintCount) )
  {
    _batchConstraints->mSize = constraintCount;
  }
  v43 = v61;
  v44 = v60;
  if ( _batchPairs->mSize >= constraintCount )
    goto LABEL_53;
  v45 = _batchPairs->mCapacity;
  if ( v45 < constraintCount )
  {
    if ( 8 * constraintCount )
    {
      Aligned = (RBX::Solver::BodyPairIndices *)RBX::Memory::allocateAligned(
                                                  8 * constraintCount,
                                                  _batchPairs->mAlignment);
      v47 = Aligned;
      if ( Aligned )
      {
        memcpy(Aligned, _batchPairs->mData, 8 * _batchPairs->mSize);
        if ( _batchPairs->mCapacity )
          RBX::Memory::deallocateAligned(_batchPairs->mData);
        _batchPairs->mData = v47;
        _batchPairs->mCapacity = constraintCount;
        v43 = v61;
        v44 = v60;
        if ( _batchPairs->mNoInit )
          goto LABEL_53;
        goto LABEL_51;
      }
      v45 = _batchPairs->mCapacity;
      v43 = v61;
      v44 = v60;
    }
    if ( v45 < constraintCount )
      goto LABEL_54;
  }
  if ( !_batchPairs->mNoInit )
  {
LABEL_51:
    mSize = _batchPairs->mSize;
    if ( constraintCount != mSize )
    {
      memset(&_batchPairs->mData[mSize], 0, 8 * (constraintCount - mSize));
      v44 = v60;
      v43 = v61;
    }
  }
LABEL_53:
  _batchPairs->mSize = constraintCount;
LABEL_54:
  v49 = *v44;
  if ( *v44 )
  {
    v50 = *v44 & 1;
    if ( v49 == 1 )
    {
      v51 = 0;
      if ( !v50 )
        goto LABEL_62;
      goto LABEL_61;
    }
    v52 = v49 - v50;
    v51 = 0;
    do
    {
      v53 = v43->mData[v51];
      _batchConstraints->mData[v51] = v53->constraint;
      v54 = _batchPairs->mData;
      v54[v51].first = v53->pair.first;
      v54[v51].second = v53->pair.second;
      v55 = v43->mData[v51 + 1];
      _batchConstraints->mData[v51 + 1] = v55->constraint;
      v56 = _batchPairs->mData;
      v56[v51 + 1].first = v55->pair.first;
      v56[v51 + 1].second = v55->pair.second;
      v51 += 2;
    }
    while ( v52 != v51 );
    if ( v50 )
    {
LABEL_61:
      v57 = v43->mData[v51];
      _batchConstraints->mData[v51] = v57->constraint;
      v58 = _batchPairs->mData;
      v58[v51].first = v57->pair.first;
      v58[v51].second = v57->pair.second;
    }
  }
LABEL_62:
  *v44 = 0;
}


// Address: 0x16b5810 | Name: _ZN3RBX6Solver15ConstraintGraphC2ERNS_12ArrayDynamicINS0_15BodyPairIndicesEEERNS_9ArrayBaseIPNS0_15SolverRigidBodyEEERKNS6_IPNS0_10ConstraintEEERKNS0_21WriteOnlyDenseHashMapIS8_iEE
void __fastcall RBX::Solver::ConstraintGraph::ConstraintGraph(
        RBX::Solver::ConstraintGraph *this,
        RBX::ArrayDynamic<RBX::Solver::BodyPairIndices> *_pairBuffer,
        RBX::ArrayBase<RBX::Solver::SolverRigidBody *> *_simBodies,
        const RBX::ArrayBase<RBX::Solver::Constraint *> *_constraints,
        const RBX::Solver::WriteOnlyDenseHashMap<RBX::Solver::SolverRigidBody *,int> *_bodyIndexation)
{
  size_t mCapacity; // rdx
  size_t v6; // rax
  RBX::Solver::BodyPairIndices *mData; // rcx
  unsigned __int64 v8; // rdx
  __int64 v9; // rsi
  __int64 v10; // rdi
  size_t v11; // rbp
  RBX::Solver::BodyPairIndices *v12; // rdi
  __int64 v13; // rsi
  RBX::Profiler::Token v14; // r15
  uint64_t v15; // r13
  const RBX::ArrayBase<RBX::Solver::Constraint *> *v16; // r8
  size_t mSize; // r12
  RBX::ArrayDynamic<RBX::Solver::BodyPairIndices> *bufferRef; // rbp
  const RBX::Solver::WriteOnlyDenseHashMap<RBX::Solver::SolverRigidBody *,int> *v19; // rbx
  size_t v20; // rax
  RBX::Solver::BodyPairIndices *Aligned; // rax
  RBX::Solver::BodyPairIndices *v22; // r14
  size_t v23; // rdi
  unsigned __int64 v24; // rbp
  RBX::Solver::Constraint *v25; // r15
  unsigned __int64 v26; // rax
  int v27; // esi
  int v28; // r12d
  int second; // r14d
  std::pair<RBX::Solver::SolverRigidBody *,int> *v30; // rax
  __int64 v31; // rdi
  RBX::Body *bodyB; // rax
  RBX::Solver::SolverRigidBody *rigidBody; // rcx
  unsigned __int64 v34; // rax
  int v35; // esi
  std::pair<RBX::Solver::SolverRigidBody *,int> *v36; // rax
  __int64 v37; // rdi
  RBX::Solver::BodyPairIndices *v38; // rax
  RBX::Profiler::Token token; // [rsp+20h] [rbp-38h]

  RBX::Solver::MultiIndexListOptimized<unsigned int>::MultiIndexListOptimized(
    &this->adjacencyLists,
    _simBodies->mSize,
    2 * _constraints->mSize);
  this->bodyIndexPairs.bufferRef = _pairBuffer;
  if ( !stru_2A11048.value )
  {
    mCapacity = _pairBuffer->mCapacity;
    if ( (mCapacity & 3) == 0 )
    {
      v6 = mCapacity >> 2;
      if ( mCapacity >> 2 )
      {
        mData = _pairBuffer->mData;
        if ( mCapacity >= 0x20 )
        {
          v8 = v6 & 0xFFFFFFFFFFFFFFF8LL;
          v9 = ((unsigned __int8)(((v6 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 7;
          if ( (v6 & 0xFFFFFFFFFFFFFFF8LL) - 8 >= 0x38 )
          {
            v11 = v9 - ((((v6 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1);
            v10 = 0;
            do
            {
              *(_OWORD *)&mData[v10].first = xmmword_3EA0C0;
              *(_OWORD *)&mData[v10 + 2].first = xmmword_3EA0C0;
              *(_OWORD *)&mData[v10 + 4].first = xmmword_3EA0C0;
              *(_OWORD *)&mData[v10 + 6].first = xmmword_3EA0C0;
              *(_OWORD *)&mData[v10 + 8].first = xmmword_3EA0C0;
              *(_OWORD *)&mData[v10 + 10].first = xmmword_3EA0C0;
              *(_OWORD *)&mData[v10 + 12].first = xmmword_3EA0C0;
              *(_OWORD *)&mData[v10 + 14].first = xmmword_3EA0C0;
              *(_OWORD *)&mData[v10 + 16].first = xmmword_3EA0C0;
              *(_OWORD *)&mData[v10 + 18].first = xmmword_3EA0C0;
              *(_OWORD *)&mData[v10 + 20].first = xmmword_3EA0C0;
              *(_OWORD *)&mData[v10 + 22].first = xmmword_3EA0C0;
              *(_OWORD *)&mData[v10 + 24].first = xmmword_3EA0C0;
              *(_OWORD *)&mData[v10 + 26].first = xmmword_3EA0C0;
              *(_OWORD *)&mData[v10 + 28].first = xmmword_3EA0C0;
              *(_OWORD *)&mData[v10 + 30].first = xmmword_3EA0C0;
              v10 += 32;
              v11 += 8LL;
            }
            while ( v11 );
            if ( (((unsigned __int8)(((v6 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 7) == 0 )
              goto LABEL_16;
          }
          else
          {
            v10 = 0;
            if ( (((unsigned __int8)(((v6 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 7) == 0 )
              goto LABEL_16;
          }
          v12 = &mData[v10 + 2];
          v13 = -v9;
          do
          {
            *(_OWORD *)&v12[-2].first = xmmword_3EA0C0;
            *(_OWORD *)&v12->first = xmmword_3EA0C0;
            v12 += 4;
            ++v13;
          }
          while ( v13 );
          goto LABEL_16;
        }
        v8 = 0;
        do
        {
          *(&mData->first + v8++) = 2141192192;
LABEL_16:
          ;
        }
        while ( v6 != v8 );
      }
    }
  }
  if ( !(_BYTE)byte_2A36F50 && __cxa_guard_acquire(&byte_2A36F50) )
  {
    qword_2A36F48 = RBX::Profiler::getToken("Physics", "Constraint Graph", -1);
    __cxa_guard_release(&byte_2A36F50);
  }
  v14 = qword_2A36F48;
  v15 = RBX::Profiler::enterRegion(qword_2A36F48);
  v16 = _constraints;
  mSize = _constraints->mSize;
  bufferRef = this->bodyIndexPairs.bufferRef;
  v19 = _bodyIndexation;
  if ( bufferRef->mSize >= mSize )
    goto LABEL_31;
  v20 = bufferRef->mCapacity;
  if ( v20 < mSize )
  {
    if ( 8 * mSize )
    {
      Aligned = (RBX::Solver::BodyPairIndices *)RBX::Memory::allocateAligned(8 * mSize, bufferRef->mAlignment);
      v22 = Aligned;
      if ( Aligned )
      {
        memcpy(Aligned, bufferRef->mData, 8 * bufferRef->mSize);
        if ( bufferRef->mCapacity )
          RBX::Memory::deallocateAligned(bufferRef->mData);
        bufferRef->mData = v22;
        bufferRef->mCapacity = mSize;
        v16 = _constraints;
        v19 = _bodyIndexation;
        if ( bufferRef->mNoInit )
          goto LABEL_31;
        goto LABEL_29;
      }
      v20 = bufferRef->mCapacity;
      v16 = _constraints;
      v19 = _bodyIndexation;
    }
    if ( v20 < mSize )
      goto LABEL_32;
  }
  if ( !bufferRef->mNoInit )
  {
LABEL_29:
    v23 = bufferRef->mSize;
    if ( mSize != v23 )
    {
      memset(&bufferRef->mData[v23], 0, 8 * (mSize - v23));
      v19 = _bodyIndexation;
      v16 = _constraints;
    }
  }
LABEL_31:
  bufferRef->mSize = mSize;
LABEL_32:
  token = v14;
  if ( LODWORD(v16->mSize) )
  {
    v24 = 0;
    do
    {
      v25 = v16->mData[v24];
      v26 = (unsigned __int64)v25->bodyA->root->rigidBody >> 32;
      v27 = v19->list.first.mData[(unsigned int)(0x9DDFEA08EB382D69LL
                                               * ((0x9DDFEA08EB382D69LL
                                                 * (((0x9DDFEA08EB382D69LL
                                                    * (v26
                                                     ^ (8 * ((__int64)v25->bodyA->root->rigidBody & 0x1FFFFFFF) + 8))) >> 47)
                                                  ^ v26
                                                  ^ (0x9DDFEA08EB382D69LL
                                                   * (v26 ^ (8 * ((__int64)v25->bodyA->root->rigidBody & 0x1FFFFFFF) + 8)))))
                                                ^ ((0x9DDFEA08EB382D69LL
                                                  * (((0x9DDFEA08EB382D69LL
                                                     * (v26
                                                      ^ (8 * ((__int64)v25->bodyA->root->rigidBody & 0x1FFFFFFF) + 8))) >> 47)
                                                   ^ v26
                                                   ^ (0x9DDFEA08EB382D69LL
                                                    * (v26
                                                     ^ (8 * ((__int64)v25->bodyA->root->rigidBody & 0x1FFFFFFF) + 8))))) >> 47))
                                               % v19->list.first.mSize)];
      v28 = -1;
      second = -1;
      if ( v27 != -1 )
      {
        v30 = v19->list.storage.mData;
        while ( 1 )
        {
          v31 = v27;
          if ( v30[v31].first == v25->bodyA->root->rigidBody )
            break;
          v27 = v19->list.next.mData[v27];
          if ( v27 == -1 )
          {
            second = -1;
            goto LABEL_40;
          }
        }
        second = v30[v31].second;
        RBX::Solver::MultiIndexListOptimized<unsigned int>::addToList(&this->adjacencyLists, second, v24);
        v19 = _bodyIndexation;
        v16 = _constraints;
      }
LABEL_40:
      bodyB = v25->bodyB;
      if ( bodyB )
      {
        if ( (*((_BYTE *)v25 + 36) & 2) == 0 )
        {
          rigidBody = bodyB->root->rigidBody;
          v34 = (unsigned __int64)rigidBody >> 32;
          v35 = v19->list.first.mData[(unsigned int)(0x9DDFEA08EB382D69LL
                                                   * ((0x9DDFEA08EB382D69LL
                                                     * (((0x9DDFEA08EB382D69LL
                                                        * (v34 ^ (8LL * ((unsigned int)rigidBody & 0x1FFFFFFF) + 8))) >> 47)
                                                      ^ v34
                                                      ^ (0x9DDFEA08EB382D69LL
                                                       * (v34 ^ (8LL * ((unsigned int)rigidBody & 0x1FFFFFFF) + 8)))))
                                                    ^ ((0x9DDFEA08EB382D69LL
                                                      * (((0x9DDFEA08EB382D69LL
                                                         * (v34 ^ (8LL * ((unsigned int)rigidBody & 0x1FFFFFFF) + 8))) >> 47)
                                                       ^ v34
                                                       ^ (0x9DDFEA08EB382D69LL
                                                        * (v34 ^ (8LL * ((unsigned int)rigidBody & 0x1FFFFFFF) + 8))))) >> 47))
                                                   % v19->list.first.mSize)];
          if ( v35 != -1 )
          {
            v36 = v19->list.storage.mData;
            while ( 1 )
            {
              v37 = v35;
              if ( v36[v37].first == rigidBody )
                break;
              v35 = v19->list.next.mData[v35];
              if ( v35 == -1 )
                goto LABEL_48;
            }
            v28 = v36[v37].second;
            RBX::Solver::MultiIndexListOptimized<unsigned int>::addToList(&this->adjacencyLists, v28, v24);
            v19 = _bodyIndexation;
            v16 = _constraints;
          }
        }
      }
LABEL_48:
      v38 = this->bodyIndexPairs.bufferRef->mData;
      v38[v24].first = second;
      v38[v24++].second = v28;
    }
    while ( v24 < LODWORD(v16->mSize) );
  }
  RBX::Profiler::leaveRegion(token, v15);
}


// Address: 0x16b6090 | Name: _ZN3RBX6Solver13IslandBuilder12reindexPairsINS0_21WriteOnlyDenseHashMapIPNS0_15SolverRigidBodyEiEEEEvRT_
void __fastcall RBX::Solver::IslandBuilder::reindexPairs<RBX::Solver::WriteOnlyDenseHashMap<RBX::Solver::SolverRigidBody *,int>>(
        RBX::Solver::IslandBuilder *this,
        RBX::Solver::WriteOnlyDenseHashMap<RBX::Solver::SolverRigidBody *,int> *anchoredBodyIndexation)
{
  RBX::ArrayDynamic<RBX::Solver::ConstraintDescription> *islandConstraints; // rax
  size_t v3; // r13
  RBX::Solver::WriteOnlyDenseHashMap<RBX::Solver::SolverRigidBody *,int> *v4; // r8
  unsigned int second; // eax
  unsigned int v6; // eax
  RBX::Solver::ConstraintDescription *mData; // r15
  int *v8; // r9
  __int64 v9; // rax
  RBX::Solver::SolverRigidBody *v10; // rbx
  unsigned __int64 v11; // rax
  unsigned __int64 v12; // r12
  size_t v13; // rsi
  int v14; // edx
  std::pair<RBX::Solver::SolverRigidBody *,int> *v15; // rax
  __int64 v16; // rbp
  __int64 v17; // rdx
  uint32_t islandAnchoredBodyCount; // eax
  RBX::ArrayDynamic<RBX::Solver::SolverRigidBody *> *islandAnchoredBodies; // rbp
  size_t mSize; // rdi
  size_t mCapacity; // rdx
  __int64 v22; // rcx
  size_t v23; // rsi
  int *v24; // rbx
  int *p_second; // r10
  __int64 v26; // rax
  __int64 v27; // rax
  RBX::Solver::SolverRigidBody *v28; // rbx
  unsigned __int64 v29; // r12
  size_t v30; // rsi
  int v31; // edx
  std::pair<RBX::Solver::SolverRigidBody *,int> *v32; // rax
  __int64 v33; // rbp
  __int64 v34; // rdx
  uint32_t v35; // eax
  RBX::ArrayDynamic<RBX::Solver::SolverRigidBody *> *v36; // rbp
  size_t v37; // rdi
  size_t v38; // rdx
  bool v39; // zf
  size_t v40; // rax
  __int64 v41; // rdx
  __int64 v42; // rcx
  size_t v43; // rsi
  RBX::Solver::IslandBuilder *v45; // [rsp+8h] [rbp-40h]
  int *v46; // [rsp+10h] [rbp-38h]
  std::pair<RBX::Solver::SolverRigidBody *,int> v47; // 0:rdx.12
  std::pair<RBX::Solver::SolverRigidBody *,int> v48; // 0:rdx.12

  islandConstraints = this->islandConstraints;
  v3 = islandConstraints->mSize - this->islandConstraintCount;
  if ( v3 < islandConstraints->mSize )
  {
    v4 = anchoredBodyIndexation;
    v45 = this;
    while ( 1 )
    {
      mData = islandConstraints->mData;
      v8 = (int *)&islandConstraints->mData[v3];
      v9 = v8[2];
      if ( v9 != -1 )
        break;
      v10 = *(RBX::Solver::SolverRigidBody **)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)v8 + 8LL) + 48LL) + 64LL);
      v11 = (unsigned __int64)v10 >> 32;
      v12 = 0x9DDFEA08EB382D69LL
          * ((0x9DDFEA08EB382D69LL
            * (((0x9DDFEA08EB382D69LL * (v11 ^ (8LL * ((unsigned int)v10 & 0x1FFFFFFF) + 8))) >> 47)
             ^ v11
             ^ (0x9DDFEA08EB382D69LL * (v11 ^ (8LL * ((unsigned int)v10 & 0x1FFFFFFF) + 8)))))
           ^ ((0x9DDFEA08EB382D69LL
             * (((0x9DDFEA08EB382D69LL * (v11 ^ (8LL * ((unsigned int)v10 & 0x1FFFFFFF) + 8))) >> 47)
              ^ v11
              ^ (0x9DDFEA08EB382D69LL * (v11 ^ (8LL * ((unsigned int)v10 & 0x1FFFFFFF) + 8))))) >> 47));
      v13 = (unsigned int)(v12 % v4->list.first.mSize);
      v14 = v4->list.first.mData[v13];
      if ( v14 != -1 )
      {
        v15 = v4->list.storage.mData;
        while ( 1 )
        {
          v16 = v14;
          v17 = v14;
          if ( v15[v17].first == v10 )
            break;
          v14 = v4->list.next.mData[v16];
          if ( v14 == -1 )
            goto LABEL_12;
        }
        second = v15[v17].second;
        goto LABEL_7;
      }
LABEL_12:
      islandAnchoredBodyCount = this->islandAnchoredBodyCount;
      v47.second = islandAnchoredBodyCount + this->islandBodyCount;
      v8[2] = v47.second;
      this->islandAnchoredBodyCount = islandAnchoredBodyCount + 1;
      islandAnchoredBodies = this->islandAnchoredBodies;
      mSize = islandAnchoredBodies->mSize;
      mCapacity = islandAnchoredBodies->mCapacity;
      if ( mCapacity == mSize )
      {
        v46 = v8;
        v22 = 2 * mCapacity;
        if ( !mCapacity )
          v22 = 2;
        do
        {
          v23 = v22;
          v22 *= 2;
        }
        while ( v23 < mCapacity + 1 );
        RBX::ArrayDynamic<RBX::Solver::SolverRigidBody *>::reserve(islandAnchoredBodies, v23);
        mSize = islandAnchoredBodies->mSize;
        v8 = v46;
        v47.second = v46[2];
        v4 = anchoredBodyIndexation;
        v13 = (unsigned int)(v12 % anchoredBodyIndexation->list.first.mSize);
      }
      islandAnchoredBodies->mData[mSize] = v10;
      islandAnchoredBodies->mSize = mSize + 1;
      v47.first = v10;
      v24 = v8;
      RBX::Solver::MultiIndexListOptimized<std::pair<RBX::Solver::SolverRigidBody *,int>>::addToList(
        &v4->list,
        v13,
        v47);
      v8 = v24;
      v4 = anchoredBodyIndexation;
      this = v45;
LABEL_18:
      p_second = &mData[v3].pair.second;
      v26 = *p_second;
      if ( v26 == -1 )
      {
        v27 = *(_QWORD *)(*(_QWORD *)v8 + 16LL);
        if ( !v27 || (*(_BYTE *)(*(_QWORD *)v8 + 36LL) & 2) != 0 )
          v28 = 0;
        else
          v28 = *(RBX::Solver::SolverRigidBody **)(*(_QWORD *)(v27 + 48) + 64LL);
        v29 = 0x9DDFEA08EB382D69LL
            * ((0x9DDFEA08EB382D69LL
              * (((0x9DDFEA08EB382D69LL * (((unsigned __int64)v28 >> 32) ^ (8LL * ((unsigned int)v28 & 0x1FFFFFFF) + 8))) >> 47)
               ^ ((unsigned __int64)v28 >> 32)
               ^ (0x9DDFEA08EB382D69LL * (((unsigned __int64)v28 >> 32) ^ (8LL * ((unsigned int)v28 & 0x1FFFFFFF) + 8)))))
             ^ ((0x9DDFEA08EB382D69LL
               * (((0x9DDFEA08EB382D69LL * (((unsigned __int64)v28 >> 32) ^ (8LL * ((unsigned int)v28 & 0x1FFFFFFF) + 8))) >> 47)
                ^ ((unsigned __int64)v28 >> 32)
                ^ (0x9DDFEA08EB382D69LL * (((unsigned __int64)v28 >> 32) ^ (8LL * ((unsigned int)v28 & 0x1FFFFFFF) + 8))))) >> 47));
        v30 = (unsigned int)(v29 % v4->list.first.mSize);
        v31 = v4->list.first.mData[v30];
        if ( v31 == -1 )
        {
LABEL_29:
          v35 = this->islandAnchoredBodyCount;
          v48.second = v35 + this->islandBodyCount;
          *p_second = v48.second;
          this->islandAnchoredBodyCount = v35 + 1;
          v36 = this->islandAnchoredBodies;
          v37 = v36->mSize;
          v38 = v36->mCapacity;
          if ( v38 == v37 )
          {
            v39 = v38 == 0;
            v40 = v38 + 1;
            v41 = 2 * v38;
            v42 = 2;
            if ( !v39 )
              v42 = v41;
            do
            {
              v43 = v42;
              v42 *= 2;
            }
            while ( v43 < v40 );
            RBX::ArrayDynamic<RBX::Solver::SolverRigidBody *>::reserve(v36, v43);
            v37 = v36->mSize;
            v48.second = mData[v3].pair.second;
            v4 = anchoredBodyIndexation;
            v30 = (unsigned int)(v29 % anchoredBodyIndexation->list.first.mSize);
          }
          v36->mData[v37] = v28;
          v36->mSize = v37 + 1;
          v48.first = v28;
          RBX::Solver::MultiIndexListOptimized<std::pair<RBX::Solver::SolverRigidBody *,int>>::addToList(
            &v4->list,
            v30,
            v48);
          v4 = anchoredBodyIndexation;
          this = v45;
          goto LABEL_35;
        }
        v32 = v4->list.storage.mData;
        while ( 1 )
        {
          v33 = v31;
          v34 = v31;
          if ( v32[v34].first == v28 )
            break;
          v31 = v4->list.next.mData[v33];
          if ( v31 == -1 )
            goto LABEL_29;
        }
        v6 = v32[v34].second;
      }
      else
      {
        v6 = this->bodyReindexation->mData[v26];
      }
      *p_second = v6;
LABEL_35:
      ++v3;
      islandConstraints = this->islandConstraints;
      if ( v3 >= islandConstraints->mSize )
        return;
    }
    second = this->bodyReindexation->mData[v9];
LABEL_7:
    v8[2] = second;
    goto LABEL_18;
  }
}


// Address: 0x16b6d20 | Name: _ZN3RBX6Solver23MultiIndexListOptimizedIjEC2Emm
void __fastcall RBX::Solver::MultiIndexListOptimized<unsigned int>::MultiIndexListOptimized(
        RBX::Solver::MultiIndexListOptimized<unsigned int> *this,
        size_t listCount,
        size_t storageSize)
{
  this->first.RBX::ArrayBase<int> = 0;
  this->first.mCapacity = 0;
  this->first.mNoInit = 1;
  this->first.mAlignment = 16;
  this->first.mSize = 0;
  this->next.RBX::ArrayBase<int> = 0;
  this->next.mCapacity = 0;
  this->next.mNoInit = 1;
  this->next.mAlignment = 16;
  RBX::ArrayDynamic<int>::reserve(&this->next, storageSize);
  this->next.mSize = storageSize;
  this->nonEmptyLists.RBX::ArrayBase<unsigned int> = 0;
  this->nonEmptyLists.mCapacity = 0;
  this->nonEmptyLists.mNoInit = 1;
  this->nonEmptyLists.mAlignment = 16;
  this->nonEmptyLists.mSize = 0;
  this->storage.RBX::ArrayBase<unsigned int> = 0;
  this->storage.mCapacity = 0;
  this->storage.mNoInit = 1;
  this->storage.mAlignment = 16;
  this->storage.mSize = 0;
  this->first.mSize = 0;
  RBX::ArrayDynamic<int>::reserve(&this->first, listCount);
  if ( listCount )
    memset(this->first.mData, 255, 4 * listCount);
  this->first.mSize = listCount;
  RBX::ArrayDynamic<unsigned int>::reserve(&this->storage, storageSize);
  RBX::ArrayDynamic<unsigned int>::reserve(&this->nonEmptyLists, listCount);
}


// Address: 0x16b6ef0 | Name: _ZN3RBX6Solver23MultiIndexListOptimizedIjE9addToListEmj
void __fastcall RBX::Solver::MultiIndexListOptimized<unsigned int>::addToList(
        RBX::Solver::MultiIndexListOptimized<unsigned int> *this,
        size_t list,
        unsigned int value)
{
  size_t mSize; // rbp
  size_t v7; // rax
  RBX::ArrayDynamic<unsigned int> *p_storage; // rdi
  __int64 v9; // rcx
  size_t v10; // rsi
  int *v11; // rax
  int v12; // ecx
  size_t v13; // rcx
  size_t mCapacity; // rdx
  bool v15; // zf
  size_t v16; // rax
  __int64 v17; // rdx
  __int64 v18; // rcx
  size_t v19; // rsi

  mSize = this->storage.mSize;
  v7 = mSize;
  if ( this->storage.mCapacity == mSize )
  {
    p_storage = &this->storage;
    v9 = 2;
    if ( mSize )
      v9 = 2 * mSize;
    do
    {
      v10 = v9;
      v9 *= 2;
    }
    while ( v10 < mSize + 1 );
    RBX::ArrayDynamic<unsigned int>::reserve(p_storage, v10);
    v7 = this->storage.mSize;
  }
  this->storage.mData[v7] = value;
  this->storage.mSize = v7 + 1;
  v11 = &this->first.mData[list];
  v12 = *v11;
  if ( *v11 == -1 )
  {
    v13 = this->nonEmptyLists.mSize;
    mCapacity = this->nonEmptyLists.mCapacity;
    if ( mCapacity == v13 )
    {
      v15 = mCapacity == 0;
      v16 = mCapacity + 1;
      v17 = 2 * mCapacity;
      v18 = 2;
      if ( !v15 )
        v18 = v17;
      do
      {
        v19 = v18;
        v18 *= 2;
      }
      while ( v19 < v16 );
      RBX::ArrayDynamic<unsigned int>::reserve(&this->nonEmptyLists, v19);
      v13 = this->nonEmptyLists.mSize;
      v11 = &this->first.mData[list];
    }
    this->nonEmptyLists.mData[v13] = list;
    this->nonEmptyLists.mSize = v13 + 1;
    v12 = *v11;
  }
  this->next.mData[(int)mSize] = v12;
  *v11 = mSize;
}


// Address: 0x16b6fe0 | Name: _ZN3RBX6Solver23MultiIndexListOptimizedIjED2Ev
void __fastcall RBX::Solver::MultiIndexListOptimized<unsigned int>::~MultiIndexListOptimized(
        RBX::Solver::MultiIndexListOptimized<unsigned int> *this)
{
  this->storage.mSize = 0;
  if ( this->storage.mCapacity )
  {
    RBX::Memory::deallocateAligned(this->storage.mData);
    this->storage.mCapacity = 0;
    this->storage.mData = 0;
  }
  this->nonEmptyLists.mSize = 0;
  if ( this->nonEmptyLists.mCapacity )
  {
    RBX::Memory::deallocateAligned(this->nonEmptyLists.mData);
    this->nonEmptyLists.mCapacity = 0;
    this->nonEmptyLists.mData = 0;
  }
  this->next.mSize = 0;
  if ( this->next.mCapacity )
  {
    RBX::Memory::deallocateAligned(this->next.mData);
    this->next.mCapacity = 0;
    this->next.mData = 0;
  }
  this->first.mSize = 0;
  if ( this->first.mCapacity )
  {
    RBX::Memory::deallocateAligned(this->first.mData);
    this->first.mCapacity = 0;
    this->first.mData = 0;
  }
}


// Address: 0x16b70b0 | Name: _ZN3RBX6Solver23MultiIndexListOptimizedINSt3__14pairIPNS0_15SolverRigidBodyEiEEED2Ev
void __fastcall RBX::Solver::MultiIndexListOptimized<std::pair<RBX::Solver::SolverRigidBody *,int>>::~MultiIndexListOptimized(
        RBX::Solver::MultiIndexListOptimized<std::pair<RBX::Solver::SolverRigidBody *,int> > *this)
{
  this->storage.mSize = 0;
  if ( this->storage.mCapacity )
  {
    RBX::Memory::deallocateAligned(this->storage.mData);
    this->storage.mCapacity = 0;
    this->storage.mData = 0;
  }
  this->nonEmptyLists.mSize = 0;
  if ( this->nonEmptyLists.mCapacity )
  {
    RBX::Memory::deallocateAligned(this->nonEmptyLists.mData);
    this->nonEmptyLists.mCapacity = 0;
    this->nonEmptyLists.mData = 0;
  }
  this->next.mSize = 0;
  if ( this->next.mCapacity )
  {
    RBX::Memory::deallocateAligned(this->next.mData);
    this->next.mCapacity = 0;
    this->next.mData = 0;
  }
  this->first.mSize = 0;
  if ( this->first.mCapacity )
  {
    RBX::Memory::deallocateAligned(this->first.mData);
    this->first.mCapacity = 0;
    this->first.mData = 0;
  }
}


// Address: 0x16b7500 | Name: _ZN3RBX6Solver23MultiIndexListOptimizedINSt3__14pairIPNS0_15SolverRigidBodyEiEEEC2Emm
void __fastcall RBX::Solver::MultiIndexListOptimized<std::pair<RBX::Solver::SolverRigidBody *,int>>::MultiIndexListOptimized(
        RBX::Solver::MultiIndexListOptimized<std::pair<RBX::Solver::SolverRigidBody *,int> > *this,
        size_t listCount,
        size_t storageSize)
{
  std::pair<RBX::Solver::SolverRigidBody *,int> *Aligned; // rax
  std::pair<RBX::Solver::SolverRigidBody *,int> *v5; // r15
  RBX::ArrayDynamic<std::pair<RBX::Solver::SolverRigidBody *,int> > *p_storage; // [rsp+0h] [rbp-48h]

  this->first.RBX::ArrayBase<int> = 0;
  this->first.mCapacity = 0;
  this->first.mNoInit = 1;
  this->first.mAlignment = 16;
  this->first.mSize = 0;
  this->next.RBX::ArrayBase<int> = 0;
  this->next.mCapacity = 0;
  this->next.mNoInit = 1;
  this->next.mAlignment = 16;
  RBX::ArrayDynamic<int>::reserve(&this->next, storageSize);
  this->next.mSize = storageSize;
  this->nonEmptyLists.RBX::ArrayBase<unsigned int> = 0;
  this->nonEmptyLists.mCapacity = 0;
  this->nonEmptyLists.mNoInit = 1;
  this->nonEmptyLists.mAlignment = 16;
  this->nonEmptyLists.mSize = 0;
  this->storage.RBX::ArrayBase<std::pair<RBX::Solver::SolverRigidBody *,int> > = 0;
  this->storage.mCapacity = 0;
  this->storage.mNoInit = 1;
  this->storage.mAlignment = 16;
  this->storage.mSize = 0;
  this->first.mSize = 0;
  p_storage = &this->storage;
  RBX::ArrayDynamic<int>::reserve(&this->first, listCount);
  if ( listCount )
    memset(this->first.mData, 255, 4 * listCount);
  this->first.mSize = listCount;
  if ( this->storage.mCapacity < storageSize )
  {
    if ( 16 * storageSize )
    {
      Aligned = (std::pair<RBX::Solver::SolverRigidBody *,int> *)RBX::Memory::allocateAligned(
                                                                   16 * storageSize,
                                                                   this->storage.mAlignment);
      v5 = Aligned;
      if ( Aligned )
      {
        memcpy(Aligned, this->storage.mData, 16 * this->storage.mSize);
        if ( this->storage.mCapacity )
          RBX::Memory::deallocateAligned(p_storage->mData);
        p_storage->mData = v5;
        this->storage.mCapacity = storageSize;
      }
    }
  }
  RBX::ArrayDynamic<unsigned int>::reserve(&this->nonEmptyLists, listCount);
}


// Address: 0x16b7750 | Name: _ZN3RBX6Solver23MultiIndexListOptimizedINSt3__14pairIPNS0_15SolverRigidBodyEiEEE9addToListEmS6_
void __fastcall RBX::Solver::MultiIndexListOptimized<std::pair<RBX::Solver::SolverRigidBody *,int>>::addToList(
        RBX::Solver::MultiIndexListOptimized<std::pair<RBX::Solver::SolverRigidBody *,int> > *this,
        size_t list,
        __int128 value)
{
  int v3; // r15d
  RBX::Solver::SolverRigidBody *v4; // r13
  size_t mSize; // rbp
  __int64 v7; // rcx
  size_t v8; // r12
  std::pair<RBX::Solver::SolverRigidBody *,int> *Aligned; // rax
  std::pair<RBX::Solver::SolverRigidBody *,int> *mData; // rax
  size_t v11; // rcx
  int *v12; // rax
  int v13; // ecx
  size_t v14; // rcx
  size_t mCapacity; // rdx
  bool v16; // zf
  size_t v17; // rax
  __int64 v18; // rdx
  __int64 v19; // rcx
  size_t v20; // rsi
  std::pair<RBX::Solver::SolverRigidBody *,int> *v21; // [rsp+0h] [rbp-38h]

  v3 = DWORD2(value);
  v4 = (RBX::Solver::SolverRigidBody *)value;
  mSize = this->storage.mSize;
  if ( this->storage.mCapacity == mSize )
  {
    v7 = 2;
    if ( mSize )
      v7 = 2 * mSize;
    do
    {
      v8 = v7;
      v7 *= 2;
    }
    while ( v8 < mSize + 1 );
    if ( mSize < v8 )
    {
      if ( 16 * v8 )
      {
        Aligned = (std::pair<RBX::Solver::SolverRigidBody *,int> *)RBX::Memory::allocateAligned(
                                                                     16 * v8,
                                                                     this->storage.mAlignment);
        if ( Aligned )
        {
          v21 = Aligned;
          memcpy(Aligned, this->storage.mData, 16 * this->storage.mSize);
          if ( this->storage.mCapacity )
            RBX::Memory::deallocateAligned(this->storage.mData);
          this->storage.mData = v21;
          this->storage.mCapacity = v8;
        }
      }
    }
  }
  mData = this->storage.mData;
  v11 = this->storage.mSize;
  mData[v11].first = v4;
  mData[v11].second = v3;
  ++this->storage.mSize;
  v12 = &this->first.mData[list];
  v13 = *v12;
  if ( *v12 == -1 )
  {
    v14 = this->nonEmptyLists.mSize;
    mCapacity = this->nonEmptyLists.mCapacity;
    if ( mCapacity == v14 )
    {
      v16 = mCapacity == 0;
      v17 = mCapacity + 1;
      v18 = 2 * mCapacity;
      v19 = 2;
      if ( !v16 )
        v19 = v18;
      do
      {
        v20 = v19;
        v19 *= 2;
      }
      while ( v20 < v17 );
      RBX::ArrayDynamic<unsigned int>::reserve(&this->nonEmptyLists, v20);
      v14 = this->nonEmptyLists.mSize;
      v12 = &this->first.mData[list];
    }
    this->nonEmptyLists.mData[v14] = list;
    this->nonEmptyLists.mSize = v14 + 1;
    v13 = *v12;
  }
  this->next.mData[(int)mSize] = v13;
  *v12 = mSize;
}


// Address: 0x16b78a0 | Name: _GLOBAL__sub_I_Islandizer.cpp
void __cdecl GLOBAL__sub_I_Islandizer_cpp()
{
  qword_2A36F20 = (__int64)boost::system::generic_category();
  qword_2A36F28 = (__int64)boost::system::generic_category();
  qword_2A36F30 = (__int64)boost::system::system_category();
}


