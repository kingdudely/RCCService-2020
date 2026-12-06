// Address: 0x167be70 | Name: _ZN3RBX6Solver12LDLComponent29buildLDLComponents_deprecatedERNS_12ArrayDynamicIPS1_EERKNS_9ArrayBaseIjEERKNS6_ImEERKNS6_IhEERKNS6_INS0_15BodyPairIndicesEEEm
void __fastcall RBX::Solver::LDLComponent::buildLDLComponents_deprecated(
        RBX::ArrayDynamic<RBX::Solver::LDLComponent *> *_components,
        const RBX::ArrayBase<unsigned int> *_newConstraints,
        const RBX::ArrayBase<unsigned long> *_constraintUIDs,
        const RBX::ArrayBase<unsigned char> *_dimensions,
        const RBX::ArrayBase<RBX::Solver::BodyPairIndices> *_pairs,
        size_t _simBodyCount)
{
  const RBX::ArrayBase<RBX::Solver::BodyPairIndices> *v6; // r13
  size_t v7; // rbp
  size_t mSize; // r12
  RBX::ArrayNoInit v9; // cl
  uint32_t v10; // r15d
  int *Aligned; // rbx
  char v12; // r14
  RBX::ArrayBase<unsigned int> v13; // xmm0
  unsigned __int64 v14; // rbp
  std::pair<unsigned int,unsigned int> *v15; // rax
  std::pair<unsigned int,unsigned int> *v16; // rbx
  unsigned int *v17; // rax
  unsigned int *v18; // rbx
  unsigned int *mData; // rsi
  size_t v20; // rdx
  __int64 v21; // rax
  unsigned __int64 v22; // rcx
  __int64 v23; // rdi
  char *v24; // rsi
  size_t v25; // rbx
  __int128 v26; // xmm0
  void *v27; // rax
  void *v28; // rbp
  _BYTE *v29; // rax
  _BYTE *v30; // r14
  __int64 v31; // rsi
  __int64 v32; // rdx
  __int64 v33; // rax
  __int64 v34; // rdi
  _DWORD *v35; // rax
  _DWORD *v36; // r14
  __int64 v37; // rsi
  __int64 v38; // rdx
  __int64 v39; // rax
  unsigned __int64 v40; // rcx
  __int64 v41; // rdi
  __int64 v42; // rax
  unsigned int *v43; // rdx
  __int64 v44; // rdi
  char *v45; // rbp
  uint32_t v46; // r12d
  RBX::ArrayDynamic<RBX::Solver::LDLComponent *> *v47; // r8
  size_t v48; // rax
  unsigned __int64 v49; // rcx
  __int64 v50; // rdx
  size_t v51; // rax
  __int64 v52; // rcx
  __int64 v53; // rdx
  __int64 v54; // rcx
  __int64 v55; // rdx
  size_t v56; // rsi
  __int128 v57; // xmm1
  __int128 v58; // xmm1
  __int128 v59; // xmm1
  __int128 v60; // xmm1
  __int64 v61; // rsi
  __int64 v62; // rdx
  __int64 v63; // rcx
  __int64 v64; // rbp
  __int128 v65; // xmm1
  size_t v66; // rsi
  __int128 v67; // xmm1
  __int128 v68; // xmm1
  __int128 v69; // xmm1
  __int128 v70; // xmm1
  __int64 v71; // rsi
  __int64 v72; // rdx
  __int64 v73; // rcx
  __int64 v74; // rbp
  __int128 v75; // xmm1
  __int64 v76; // rcx
  char *v77; // r14
  size_t v78; // rbx
  unsigned int v79; // ebp
  size_t v80; // rax
  char *v81; // r8
  unsigned int *v82; // rcx
  unsigned __int64 v83; // rax
  size_t v84; // r9
  unsigned __int64 v85; // r10
  char *v86; // r11
  RBX::Solver::BodyPairIndices *v87; // rbp
  __int64 v88; // rdx
  unsigned __int64 v89; // rbx
  size_t v90; // r15
  unsigned __int64 v91; // r12
  char *v92; // r13
  void *v93; // rax
  void *v94; // r14
  __int64 v95; // r15
  unsigned __int8 *v96; // r13
  __int64 v97; // rcx
  __int64 v98; // rdx
  size_t v99; // rbx
  char *v100; // r15
  size_t v101; // r12
  unsigned __int64 v102; // r14
  _BYTE *v103; // rax
  _BYTE *v104; // rbp
  __int64 v105; // rsi
  __int64 v106; // rdx
  __int64 v107; // rax
  __int64 v108; // rdi
  unsigned __int64 *v109; // r14
  __int64 v110; // rcx
  unsigned __int64 v111; // rbp
  char *v112; // rbx
  unsigned __int64 v113; // r12
  char *v114; // r15
  char *v115; // rax
  char *v116; // r13
  __int64 v117; // rcx
  __int64 v118; // rdx
  unsigned __int64 v119; // r14
  size_t v120; // r12
  _DWORD *v121; // rax
  _DWORD *v122; // rbx
  __int64 v123; // rsi
  __int64 v124; // rdx
  __int64 v125; // rax
  unsigned __int64 v126; // r8
  __int64 v127; // rdi
  unsigned __int64 v128; // rax
  unsigned __int64 v129; // rcx
  __int64 v130; // rdx
  uint32_t v131; // edx
  __int64 v132; // rax
  __int64 v133; // rdi
  __int64 v134; // rax
  unsigned __int64 v135; // r8
  __int64 v136; // rdi
  __int64 v137; // rcx
  __int64 v138; // rdx
  __int64 v139; // r8
  __int64 v140; // rdi
  __int64 v141; // rsi
  __int128 v142; // xmm1
  __int128 v143; // xmm1
  __int128 v144; // xmm1
  __int128 v145; // xmm1
  __int64 v146; // rsi
  char *v147; // rdx
  __int64 v148; // rcx
  __int64 v149; // rdi
  __int128 v150; // xmm1
  __int64 v151; // r8
  __int64 v152; // rdi
  __int64 v153; // rcx
  __int128 v154; // xmm1
  __int128 v155; // xmm1
  __int128 v156; // xmm1
  __int128 v157; // xmm1
  __int64 v158; // r9
  __int64 v159; // rdi
  __int64 v160; // r8
  __int64 v161; // rcx
  __int128 v162; // xmm1
  __int64 v163; // rcx
  __int128 v164; // xmm1
  __int128 v165; // xmm1
  __int128 v166; // xmm1
  __int128 v167; // xmm1
  __int64 v168; // r9
  __int64 v169; // rdi
  __int64 v170; // r8
  __int64 v171; // rcx
  __int128 v172; // xmm1
  size_t v173; // r15
  uint32_t v174; // ebx
  RBX::Solver::LDLProgram_0 *v175; // r13
  RBX::Solver::LDLMxVProgram_0 *v176; // rbx
  _OWORD *v177; // rbp
  char *v178; // r12
  char *v179; // rdi
  size_t v180; // r9
  unsigned __int64 v181; // rcx
  __int64 v182; // rdx
  size_t v183; // rax
  size_t mCapacity; // rcx
  bool v185; // zf
  size_t v186; // rax
  __int64 v187; // rcx
  size_t v188; // rsi
  __int64 v189; // rax
  __int64 v190; // rdi
  __int64 v191; // rax
  unsigned __int64 v192; // rcx
  __int64 v193; // rdi
  __int64 v194; // rax
  unsigned __int64 v195; // rcx
  __int64 v196; // rdi
  __int64 v197; // rcx
  __int64 v198; // rdi
  __int64 v199; // rcx
  __int64 v200; // rdi
  __int64 v201; // rcx
  __int64 v202; // rdi
  __int64 v203; // rcx
  __int64 v204; // rdi
  size_t v205; // rbp
  __int128 v206; // xmm1
  __int128 v207; // xmm1
  __int128 v208; // xmm1
  __int128 v209; // xmm1
  __int64 v210; // rdi
  __int64 v211; // rcx
  __int128 v212; // xmm1
  __int64 v213; // rbp
  __int128 v214; // xmm1
  __int128 v215; // xmm1
  __int128 v216; // xmm1
  __int128 v217; // xmm1
  __int64 v218; // rdi
  __int64 v219; // rcx
  __int128 v220; // xmm1
  size_t v221; // rbp
  __int128 v222; // xmm1
  __int128 v223; // xmm1
  __int128 v224; // xmm1
  __int128 v225; // xmm1
  __int64 v226; // rdi
  __int64 v227; // rcx
  __int128 v228; // xmm1
  __int64 v229; // rbp
  __int128 v230; // xmm1
  __int128 v231; // xmm1
  __int128 v232; // xmm1
  __int128 v233; // xmm1
  __int64 v234; // rdi
  __int64 v235; // rcx
  __int128 v236; // xmm1
  char *v237; // [rsp+10h] [rbp-2D8h]
  char *v238; // [rsp+10h] [rbp-2D8h]
  char *v239; // [rsp+10h] [rbp-2D8h]
  char *v240; // [rsp+10h] [rbp-2D8h]
  void *v241; // [rsp+10h] [rbp-2D8h]
  char *v242; // [rsp+10h] [rbp-2D8h]
  unsigned __int64 v243; // [rsp+18h] [rbp-2D0h]
  __int64 v244; // [rsp+18h] [rbp-2D0h]
  _BYTE src[25]; // [rsp+20h] [rbp-2C8h] BYREF
  unsigned int v246; // [rsp+3Ch] [rbp-2ACh]
  _BYTE v247[25]; // [rsp+40h] [rbp-2A8h] BYREF
  unsigned int v248; // [rsp+5Ch] [rbp-28Ch]
  _BYTE v249[25]; // [rsp+60h] [rbp-288h] BYREF
  unsigned int align; // [rsp+7Ch] [rbp-26Ch]
  RBX::ArrayDynamic<int> align_4; // [rsp+80h] [rbp-268h] BYREF
  RBX::ArrayDynamic<unsigned int> _connectedConstraints; // [rsp+A0h] [rbp-248h] BYREF
  RBX::ArrayDynamic<std::pair<unsigned int,unsigned int> > ptr; // [rsp+C0h] [rbp-228h] BYREF
  RBX::ArrayDynamic<RBX::Solver::LDLComponent *> *v254; // [rsp+E0h] [rbp-208h]
  const RBX::ArrayBase<RBX::Solver::BodyPairIndices> *v255; // [rsp+E8h] [rbp-200h]
  uint32_t _totalDim[2]; // [rsp+F0h] [rbp-1F8h]
  RBX::ArrayBase<unsigned char> *_weights; // [rsp+F8h] [rbp-1F0h]
  uint64_t enterTimestamp; // [rsp+100h] [rbp-1E8h]
  RBX::Profiler::Token token; // [rsp+108h] [rbp-1E0h]
  size_t v260; // [rsp+110h] [rbp-1D8h]
  RBX::Solver::GraphElimination_Deprecated _elimination; // [rsp+118h] [rbp-1D0h] BYREF
  __int64 v262; // [rsp+180h] [rbp-168h]
  unsigned int *v263; // [rsp+188h] [rbp-160h]
  const RBX::ArrayBase<unsigned long> *v264; // [rsp+190h] [rbp-158h]
  unsigned int *v265; // [rsp+198h] [rbp-150h]
  unsigned int *v266; // [rsp+1A0h] [rbp-148h]
  RBX::Solver::ArrayLists<unsigned int> _constraintsPerBody; // [rsp+1A8h] [rbp-140h] BYREF
  RBX::Solver::GraphAdjacencyLists _graph; // [rsp+228h] [rbp-C0h] BYREF

  _weights = (RBX::ArrayBase<unsigned char> *)_dimensions;
  v264 = _constraintUIDs;
  if ( !_newConstraints->mSize )
    return;
  v6 = _pairs;
  v254 = _components;
  v260 = _simBodyCount;
  v255 = _pairs;
  v7 = _simBodyCount;
  if ( !(_BYTE)byte_2A36B70 && __cxa_guard_acquire(&byte_2A36B70) )
  {
    qword_2A36B68 = RBX::Profiler::getToken("Physics", &dataStoreService.waitOnYieldingRequestsMutex.m.__size[19], -1);
    __cxa_guard_release(&byte_2A36B70);
    v7 = v260;
    v6 = v255;
  }
  token = qword_2A36B68;
  enterTimestamp = RBX::Profiler::enterRegion(qword_2A36B68);
  mSize = v6->mSize;
  RBX::Solver::ArrayLists<unsigned int>::ArrayLists(&_constraintsPerBody, v7, 2 * mSize, v9);
  v10 = v7;
  RBX::Solver::constructBodyAdjacencies(&_constraintsPerBody, mSize, v7, v6);
  *(_QWORD *)_totalDim = _newConstraints;
  memset(&align_4, 0, 25);
  align_4.mAlignment = 16;
  if ( mSize )
  {
    if ( 4 * mSize )
    {
      Aligned = (int *)RBX::Memory::allocateAligned(4 * mSize, 0x10u);
      if ( Aligned )
      {
        if ( align_4.mCapacity )
          RBX::Memory::deallocateAligned(align_4.mData);
        align_4.mData = Aligned;
        align_4.mCapacity = mSize;
      }
      else
      {
        Aligned = align_4.mData;
      }
    }
    else
    {
      Aligned = 0;
    }
    memset(Aligned, 255, 4 * mSize);
    v12 = 0;
  }
  else
  {
    v12 = 1;
  }
  align_4.mSize = mSize;
  v13 = 0;
  memset(&ptr, 0, 25);
  ptr.mAlignment = 16;
  v14 = (mSize * (mSize - 1)) >> 1;
  if ( v14 )
  {
    if ( 8 * v14 )
    {
      v15 = (std::pair<unsigned int,unsigned int> *)RBX::Memory::allocateAligned(8 * v14, 0x10u);
      v16 = v15;
      v13 = 0;
      if ( v15 )
      {
        memcpy(v15, ptr.mData, 8 * ptr.mSize);
        if ( ptr.mCapacity )
          RBX::Memory::deallocateAligned(ptr.mData);
        ptr.mData = v16;
        ptr.mCapacity = (mSize * (mSize - 1)) >> 1;
        v13 = 0;
      }
    }
  }
  *(RBX::ArrayBase<unsigned int> *)((char *)&_connectedConstraints.mSize + 1) = v13;
  _connectedConstraints.RBX::ArrayBase<unsigned int> = v13;
  _connectedConstraints.mAlignment = 16;
  if ( mSize )
  {
    if ( 4 * mSize )
    {
      v17 = (unsigned int *)RBX::Memory::allocateAligned(4 * mSize, 0x10u);
      v18 = v17;
      if ( v17 )
      {
        mData = _connectedConstraints.mData;
        v20 = _connectedConstraints.mSize;
        if ( _connectedConstraints.mNoInit )
        {
          if ( _connectedConstraints.mSize <= 0x10 )
          {
            if ( !_connectedConstraints.mSize )
              goto LABEL_38;
            if ( _connectedConstraints.mSize <= 7
              || v17 < &_connectedConstraints.mData[_connectedConstraints.mSize]
              && &v17[_connectedConstraints.mSize] > _connectedConstraints.mData )
            {
              v21 = 0;
LABEL_30:
              v22 = v20 + ~v21;
              if ( (v20 & 3) != 0 )
              {
                v23 = -(__int64)(v20 & 3);
                do
                {
                  v18[v21] = mData[v21];
                  ++v21;
                  ++v23;
                }
                while ( v23 );
              }
              if ( v22 >= 3 )
              {
                do
                {
                  v18[v21] = mData[v21];
                  v18[v21 + 1] = mData[v21 + 1];
                  v18[v21 + 2] = mData[v21 + 2];
                  v18[v21 + 3] = mData[v21 + 3];
                  v21 += 4;
                }
                while ( v20 != v21 );
              }
              goto LABEL_38;
            }
            v21 = _connectedConstraints.mSize & 0x18;
            v197 = ((unsigned __int8)(((_connectedConstraints.mSize & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3;
            if ( (_connectedConstraints.mSize & 0xFFFFFFFFFFFFFFF8LL) - 8 >= 0x18 )
            {
              v205 = v197 - ((((_connectedConstraints.mSize & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1);
              v198 = 0;
              do
              {
                v206 = *(_OWORD *)&mData[v198 + 4];
                *(_OWORD *)&v18[v198] = *(_OWORD *)&mData[v198];
                *(_OWORD *)&v18[v198 + 4] = v206;
                v207 = *(_OWORD *)&mData[v198 + 12];
                *(_OWORD *)&v18[v198 + 8] = *(_OWORD *)&mData[v198 + 8];
                *(_OWORD *)&v18[v198 + 12] = v207;
                v208 = *(_OWORD *)&mData[v198 + 20];
                *(_OWORD *)&v18[v198 + 16] = *(_OWORD *)&mData[v198 + 16];
                *(_OWORD *)&v18[v198 + 20] = v208;
                v209 = *(_OWORD *)&mData[v198 + 28];
                *(_OWORD *)&v18[v198 + 24] = *(_OWORD *)&mData[v198 + 24];
                *(_OWORD *)&v18[v198 + 28] = v209;
                v198 += 32;
                v205 += 4LL;
              }
              while ( v205 );
              if ( (((unsigned __int8)(((v20 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3) == 0 )
              {
LABEL_356:
                if ( v20 != v21 )
                  goto LABEL_30;
LABEL_38:
                if ( _connectedConstraints.mCapacity )
                  RBX::Memory::deallocateAligned(_connectedConstraints.mData);
                _connectedConstraints.mData = v18;
                _connectedConstraints.mCapacity = mSize;
                goto LABEL_41;
              }
            }
            else
            {
              v198 = 0;
              if ( (((unsigned __int8)(((_connectedConstraints.mSize & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3) == 0 )
                goto LABEL_356;
            }
            v210 = 4 * v198 + 16;
            v211 = -v197;
            do
            {
              v212 = *(_OWORD *)((char *)mData + v210);
              *(_OWORD *)((char *)v18 + v210 - 16) = *(_OWORD *)((char *)mData + v210 - 16);
              *(_OWORD *)((char *)v18 + v210) = v212;
              v210 += 32;
              ++v211;
            }
            while ( v211 );
            goto LABEL_356;
          }
LABEL_37:
          memcpy(v17, _connectedConstraints.mData, 4 * _connectedConstraints.mSize);
          goto LABEL_38;
        }
        if ( _connectedConstraints.mSize > 0x10 )
          goto LABEL_37;
        if ( !_connectedConstraints.mSize )
          goto LABEL_38;
        if ( _connectedConstraints.mSize <= 7
          || v17 < &_connectedConstraints.mData[_connectedConstraints.mSize]
          && &v17[_connectedConstraints.mSize] > _connectedConstraints.mData )
        {
          v191 = 0;
          goto LABEL_322;
        }
        v191 = _connectedConstraints.mSize & 0x18;
        v201 = ((unsigned __int8)(((_connectedConstraints.mSize & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3;
        if ( (_connectedConstraints.mSize & 0xFFFFFFFFFFFFFFF8LL) - 8 >= 0x18 )
        {
          v221 = v201 - ((((_connectedConstraints.mSize & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1);
          v202 = 0;
          do
          {
            v222 = *(_OWORD *)&mData[v202 + 4];
            *(_OWORD *)&v18[v202] = *(_OWORD *)&mData[v202];
            *(_OWORD *)&v18[v202 + 4] = v222;
            v223 = *(_OWORD *)&mData[v202 + 12];
            *(_OWORD *)&v18[v202 + 8] = *(_OWORD *)&mData[v202 + 8];
            *(_OWORD *)&v18[v202 + 12] = v223;
            v224 = *(_OWORD *)&mData[v202 + 20];
            *(_OWORD *)&v18[v202 + 16] = *(_OWORD *)&mData[v202 + 16];
            *(_OWORD *)&v18[v202 + 20] = v224;
            v225 = *(_OWORD *)&mData[v202 + 28];
            *(_OWORD *)&v18[v202 + 24] = *(_OWORD *)&mData[v202 + 24];
            *(_OWORD *)&v18[v202 + 28] = v225;
            v202 += 32;
            v221 += 4LL;
          }
          while ( v221 );
          if ( (((unsigned __int8)(((v20 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3) == 0 )
          {
LABEL_370:
            if ( v20 == v191 )
              goto LABEL_38;
LABEL_322:
            v192 = v20 + ~v191;
            if ( (v20 & 3) != 0 )
            {
              v193 = -(__int64)(v20 & 3);
              do
              {
                v18[v191] = mData[v191];
                ++v191;
                ++v193;
              }
              while ( v193 );
            }
            if ( v192 >= 3 )
            {
              do
              {
                v18[v191] = mData[v191];
                v18[v191 + 1] = mData[v191 + 1];
                v18[v191 + 2] = mData[v191 + 2];
                v18[v191 + 3] = mData[v191 + 3];
                v191 += 4;
              }
              while ( v20 != v191 );
            }
            goto LABEL_38;
          }
        }
        else
        {
          v202 = 0;
          if ( (((unsigned __int8)(((_connectedConstraints.mSize & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3) == 0 )
            goto LABEL_370;
        }
        v226 = 4 * v202 + 16;
        v227 = -v201;
        do
        {
          v228 = *(_OWORD *)((char *)mData + v226);
          *(_OWORD *)((char *)v18 + v226 - 16) = *(_OWORD *)((char *)mData + v226 - 16);
          *(_OWORD *)((char *)v18 + v226) = v228;
          v226 += 32;
          ++v227;
        }
        while ( v227 );
        goto LABEL_370;
      }
    }
  }
LABEL_41:
  if ( v12 || !(8 * mSize) )
  {
    v24 = 0;
    v25 = 0;
  }
  else
  {
    v24 = (char *)RBX::Memory::allocateAligned(8 * mSize, 0x10u);
    v25 = (size_t)v24;
    if ( v24 )
      v25 = mSize;
  }
  v26 = 0;
  memset(v249, 0, sizeof(v249));
  align = 16;
  v237 = v24;
  if ( mSize )
  {
    if ( 8 * mSize )
    {
      v27 = RBX::Memory::allocateAligned(8 * mSize, 0x10u);
      v28 = v27;
      v26 = 0;
      if ( v27 )
      {
        memcpy(v27, *(const void **)v249, 8LL * *(_QWORD *)&v249[8]);
        if ( *(_QWORD *)&v249[16] )
          RBX::Memory::deallocateAligned(*(void **)v249);
        *(_QWORD *)v249 = v28;
        *(_QWORD *)&v249[16] = mSize;
        v26 = 0;
      }
    }
  }
  *(_OWORD *)&v247[9] = v26;
  *(_OWORD *)v247 = v26;
  v248 = 16;
  if ( mSize )
  {
    v29 = RBX::Memory::allocateAligned(mSize, 0x10u);
    v30 = v29;
    if ( v29 )
    {
      v31 = *(_QWORD *)v247;
      v32 = *(_QWORD *)&v247[8];
      if ( v247[24] )
      {
        if ( *(_QWORD *)&v247[8] <= 0x10u )
        {
          if ( *(_QWORD *)&v247[8] )
          {
            v33 = 0;
            if ( (v247[8] & 3) != 0 )
            {
              v34 = -(__int64)(v247[8] & 3);
              do
              {
                v30[v33] = *(_BYTE *)(v31 + v33);
                ++v33;
                ++v34;
              }
              while ( v34 );
            }
            if ( (unsigned __int64)(v32 - 1) >= 3 )
            {
              do
              {
                v30[v33] = *(_BYTE *)(v31 + v33);
                v30[v33 + 1] = *(_BYTE *)(v31 + v33 + 1);
                v30[v33 + 2] = *(_BYTE *)(v31 + v33 + 2);
                v30[v33 + 3] = *(_BYTE *)(v31 + v33 + 3);
                v33 += 4;
              }
              while ( v32 != v33 );
            }
          }
          goto LABEL_66;
        }
      }
      else if ( *(_QWORD *)&v247[8] <= 0x10u )
      {
        if ( *(_QWORD *)&v247[8] )
        {
          v189 = 0;
          if ( (v247[8] & 3) != 0 )
          {
            v190 = -(__int64)(v247[8] & 3);
            do
            {
              v30[v189] = *(_BYTE *)(v31 + v189);
              ++v189;
              ++v190;
            }
            while ( v190 );
          }
          if ( (unsigned __int64)(v32 - 1) >= 3 )
          {
            do
            {
              v30[v189] = *(_BYTE *)(v31 + v189);
              v30[v189 + 1] = *(_BYTE *)(v31 + v189 + 1);
              v30[v189 + 2] = *(_BYTE *)(v31 + v189 + 2);
              v30[v189 + 3] = *(_BYTE *)(v31 + v189 + 3);
              v189 += 4;
            }
            while ( v32 != v189 );
          }
        }
        goto LABEL_66;
      }
      memcpy(v29, *(const void **)v247, *(size_t *)&v247[8]);
LABEL_66:
      if ( *(_QWORD *)&v247[16] )
        RBX::Memory::deallocateAligned(*(void **)v247);
      *(_QWORD *)v247 = v30;
      *(_QWORD *)&v247[16] = mSize;
      v24 = v237;
    }
  }
  memset(src, 0, sizeof(src));
  v246 = 16;
  if ( mSize )
  {
    if ( 4 * mSize )
    {
      v35 = RBX::Memory::allocateAligned(4 * mSize, 0x10u);
      v36 = v35;
      v24 = v237;
      if ( v35 )
      {
        v37 = *(_QWORD *)src;
        v38 = *(_QWORD *)&src[8];
        if ( src[24] )
        {
          if ( *(_QWORD *)&src[8] <= 0x10u )
          {
            if ( !*(_QWORD *)&src[8] )
              goto LABEL_87;
            if ( *(_QWORD *)&src[8] <= 7u
              || (unsigned __int64)v35 < *(_QWORD *)src + 4LL * *(_QWORD *)&src[8]
              && (unsigned __int64)&v35[*(_QWORD *)&src[8]] > *(_QWORD *)src )
            {
              v39 = 0;
LABEL_79:
              v40 = v38 + ~v39;
              if ( (v38 & 3) != 0 )
              {
                v41 = -(v38 & 3);
                do
                {
                  v36[v39] = *(_DWORD *)(v37 + 4 * v39);
                  ++v39;
                  ++v41;
                }
                while ( v41 );
              }
              if ( v40 >= 3 )
              {
                do
                {
                  v36[v39] = *(_DWORD *)(v37 + 4 * v39);
                  v36[v39 + 1] = *(_DWORD *)(v37 + 4 * v39 + 4);
                  v36[v39 + 2] = *(_DWORD *)(v37 + 4 * v39 + 8);
                  v36[v39 + 3] = *(_DWORD *)(v37 + 4 * v39 + 12);
                  v39 += 4;
                }
                while ( v38 != v39 );
              }
              goto LABEL_87;
            }
            v39 = src[8] & 0x18;
            v199 = ((unsigned __int8)(((*(_QWORD *)&src[8] & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3;
            if ( (*(_QWORD *)&src[8] & 0xFFFFFFFFFFFFFFF8LL) - 8 >= 0x18 )
            {
              v213 = v199 - ((((*(_QWORD *)&src[8] & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1);
              v200 = 0;
              do
              {
                v214 = *(_OWORD *)(v37 + 4 * v200 + 16);
                *(_OWORD *)&v36[v200] = *(_OWORD *)(v37 + 4 * v200);
                *(_OWORD *)&v36[v200 + 4] = v214;
                v215 = *(_OWORD *)(v37 + 4 * v200 + 48);
                *(_OWORD *)&v36[v200 + 8] = *(_OWORD *)(v37 + 4 * v200 + 32);
                *(_OWORD *)&v36[v200 + 12] = v215;
                v216 = *(_OWORD *)(v37 + 4 * v200 + 80);
                *(_OWORD *)&v36[v200 + 16] = *(_OWORD *)(v37 + 4 * v200 + 64);
                *(_OWORD *)&v36[v200 + 20] = v216;
                v217 = *(_OWORD *)(v37 + 4 * v200 + 112);
                *(_OWORD *)&v36[v200 + 24] = *(_OWORD *)(v37 + 4 * v200 + 96);
                *(_OWORD *)&v36[v200 + 28] = v217;
                v200 += 32;
                v213 += 4;
              }
              while ( v213 );
              if ( (((unsigned __int8)(((v38 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3) == 0 )
              {
LABEL_363:
                if ( v38 != v39 )
                  goto LABEL_79;
LABEL_87:
                if ( *(_QWORD *)&src[16] )
                  RBX::Memory::deallocateAligned(*(void **)src);
                *(_QWORD *)src = v36;
                *(_QWORD *)&src[16] = mSize;
                v24 = v237;
                goto LABEL_90;
              }
            }
            else
            {
              v200 = 0;
              if ( (((unsigned __int8)(((*(_QWORD *)&src[8] & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3) == 0 )
                goto LABEL_363;
            }
            v218 = 4 * v200 + 16;
            v219 = -v199;
            do
            {
              v220 = *(_OWORD *)(v37 + v218);
              *(_OWORD *)((char *)v36 + v218 - 16) = *(_OWORD *)(v37 + v218 - 16);
              *(_OWORD *)((char *)v36 + v218) = v220;
              v218 += 32;
              ++v219;
            }
            while ( v219 );
            goto LABEL_363;
          }
LABEL_86:
          memcpy(v35, *(const void **)src, 4LL * *(_QWORD *)&src[8]);
          goto LABEL_87;
        }
        if ( *(_QWORD *)&src[8] > 0x10u )
          goto LABEL_86;
        if ( !*(_QWORD *)&src[8] )
          goto LABEL_87;
        if ( *(_QWORD *)&src[8] <= 7u
          || (unsigned __int64)v35 < *(_QWORD *)src + 4LL * *(_QWORD *)&src[8]
          && (unsigned __int64)&v35[*(_QWORD *)&src[8]] > *(_QWORD *)src )
        {
          v194 = 0;
          goto LABEL_333;
        }
        v194 = src[8] & 0x18;
        v203 = ((unsigned __int8)(((*(_QWORD *)&src[8] & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3;
        if ( (*(_QWORD *)&src[8] & 0xFFFFFFFFFFFFFFF8LL) - 8 >= 0x18 )
        {
          v229 = v203 - ((((*(_QWORD *)&src[8] & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1);
          v204 = 0;
          do
          {
            v230 = *(_OWORD *)(v37 + 4 * v204 + 16);
            *(_OWORD *)&v36[v204] = *(_OWORD *)(v37 + 4 * v204);
            *(_OWORD *)&v36[v204 + 4] = v230;
            v231 = *(_OWORD *)(v37 + 4 * v204 + 48);
            *(_OWORD *)&v36[v204 + 8] = *(_OWORD *)(v37 + 4 * v204 + 32);
            *(_OWORD *)&v36[v204 + 12] = v231;
            v232 = *(_OWORD *)(v37 + 4 * v204 + 80);
            *(_OWORD *)&v36[v204 + 16] = *(_OWORD *)(v37 + 4 * v204 + 64);
            *(_OWORD *)&v36[v204 + 20] = v232;
            v233 = *(_OWORD *)(v37 + 4 * v204 + 112);
            *(_OWORD *)&v36[v204 + 24] = *(_OWORD *)(v37 + 4 * v204 + 96);
            *(_OWORD *)&v36[v204 + 28] = v233;
            v204 += 32;
            v229 += 4;
          }
          while ( v229 );
          if ( (((unsigned __int8)(((v38 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3) == 0 )
          {
LABEL_377:
            if ( v38 == v194 )
              goto LABEL_87;
LABEL_333:
            v195 = v38 + ~v194;
            if ( (v38 & 3) != 0 )
            {
              v196 = -(v38 & 3);
              do
              {
                v36[v194] = *(_DWORD *)(v37 + 4 * v194);
                ++v194;
                ++v196;
              }
              while ( v196 );
            }
            if ( v195 >= 3 )
            {
              do
              {
                v36[v194] = *(_DWORD *)(v37 + 4 * v194);
                v36[v194 + 1] = *(_DWORD *)(v37 + 4 * v194 + 4);
                v36[v194 + 2] = *(_DWORD *)(v37 + 4 * v194 + 8);
                v36[v194 + 3] = *(_DWORD *)(v37 + 4 * v194 + 12);
                v194 += 4;
              }
              while ( v38 != v194 );
            }
            goto LABEL_87;
          }
        }
        else
        {
          v204 = 0;
          if ( (((unsigned __int8)(((*(_QWORD *)&src[8] & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3) == 0 )
            goto LABEL_377;
        }
        v234 = 4 * v204 + 16;
        v235 = -v203;
        do
        {
          v236 = *(_OWORD *)(v37 + v234);
          *(_OWORD *)((char *)v36 + v234 - 16) = *(_OWORD *)(v37 + v234 - 16);
          *(_OWORD *)((char *)v36 + v234) = v236;
          v234 += 32;
          ++v235;
        }
        while ( v235 );
        goto LABEL_377;
      }
    }
  }
LABEL_90:
  v42 = *(_QWORD *)(*(_QWORD *)_totalDim + 8LL);
  if ( !v42 )
    goto LABEL_294;
  v43 = **(unsigned int ***)_totalDim;
  v44 = **(_QWORD **)_totalDim + 4 * v42;
  v45 = v24;
  v46 = v10;
  v262 = v44;
  do
  {
    v76 = *v43;
    if ( align_4.mData[v76] != -1 )
      goto LABEL_293;
    v238 = v45;
    v263 = v43;
    v243 = v25;
    v77 = v24;
    ptr.mSize = 0;
    _connectedConstraints.mSize = 0;
    RBX::Solver::constructConnectedConstraintGraphEdges(
      &ptr,
      &_connectedConstraints,
      &align_4,
      v76,
      v46,
      &_constraintsPerBody,
      v6);
    v78 = _connectedConstraints.mSize;
    RBX::Solver::GraphAdjacencyLists::GraphAdjacencyLists(
      &_graph,
      _connectedConstraints.mSize,
      _connectedConstraints.mSize * _connectedConstraints.mSize);
    if ( ptr.mSize )
    {
      v79 = 1;
      v80 = 0;
      do
      {
        RBX::Solver::GraphAdjacencyLists::addEdge(
          &_graph,
          (RBX::Solver::GraphAdjacencyLists::Node)align_4.mData[ptr.mData[v80].first],
          (RBX::Solver::GraphAdjacencyLists::Node)align_4.mData[ptr.mData[v80].second]);
        v80 = v79++;
      }
      while ( ptr.mSize > v80 );
    }
    RBX::Solver::GraphElimination_Deprecated::GraphElimination_Deprecated(&_elimination, v78, (v78 * (v78 - 1)) >> 1);
    v81 = v24;
    if ( !_elimination.failedToAllocate )
    {
      _elimination.failedToAllocate = !RBX::Solver::GraphElimination_Deprecated::createMinimumDegreeElimination(
                                         &_elimination,
                                         &_graph,
                                         _weights);
      v81 = v24;
    }
    *(_QWORD *)&v249[8] = 0;
    *(_QWORD *)&v247[8] = 0;
    *(_QWORD *)&src[8] = 0;
    if ( !_connectedConstraints.mSize )
    {
      v173 = 0;
      v174 = 0;
      goto LABEL_263;
    }
    v82 = _connectedConstraints.mData;
    v265 = &_connectedConstraints.mData[_connectedConstraints.mSize];
    v83 = 0;
    _totalDim[0] = 0;
    v84 = 0;
    v85 = v243;
    v86 = v238;
    while ( 1 )
    {
      v266 = v82;
      v244 = *v82;
      v87 = v6->mData;
      if ( *(_QWORD *)&v249[16] == v83 )
      {
        v88 = 2;
        if ( v83 )
          v88 = 2 * v83;
        do
        {
          v89 = v88;
          v88 *= 2;
        }
        while ( v89 < v83 + 1 );
        if ( v83 < v89 )
        {
          if ( 8 * v89 )
          {
            v239 = v86;
            v90 = v84;
            v91 = v85;
            v92 = v81;
            v93 = RBX::Memory::allocateAligned(8 * v89, align);
            v94 = v93;
            v81 = v92;
            v85 = v91;
            v84 = v90;
            v86 = v239;
            if ( v93 )
            {
              memcpy(v93, *(const void **)v249, 8LL * *(_QWORD *)&v249[8]);
              if ( *(_QWORD *)&v249[16] )
                RBX::Memory::deallocateAligned(*(void **)v249);
              *(_QWORD *)v249 = v94;
              *(_QWORD *)&v249[16] = v89;
              v81 = v92;
              v85 = v91;
              v84 = v90;
              v86 = v239;
            }
          }
        }
      }
      v95 = v244;
      *(RBX::Solver::BodyPairIndices *)(*(_QWORD *)v249 + 8LL * (*(_QWORD *)&v249[8])++) = v87[v244];
      v96 = _weights->mData;
      v97 = *(_QWORD *)&v247[8];
      if ( *(_QWORD *)&v247[16] == *(_QWORD *)&v247[8] )
      {
        v98 = 2;
        if ( *(_QWORD *)&v247[16] )
          v98 = 2LL * *(_QWORD *)&v247[16];
        do
        {
          v99 = v98;
          v98 *= 2;
        }
        while ( v99 < *(_QWORD *)&v247[16] + 1LL );
        if ( *(_QWORD *)&v247[16] >= v99 )
          goto LABEL_162;
        v100 = v86;
        v101 = v84;
        v102 = v85;
        v240 = v81;
        v103 = RBX::Memory::allocateAligned(v99, v248);
        v104 = v103;
        v81 = v240;
        v85 = v102;
        v84 = v101;
        v86 = v100;
        if ( !v103 )
          goto LABEL_162;
        v105 = *(_QWORD *)v247;
        v106 = *(_QWORD *)&v247[8];
        if ( v247[24] )
        {
          if ( *(_QWORD *)&v247[8] <= 0x10u )
          {
            if ( *(_QWORD *)&v247[8] )
            {
              v107 = 0;
              if ( (v247[8] & 3) != 0 )
              {
                v108 = -(__int64)(v247[8] & 3);
                do
                {
                  v104[v107] = *(_BYTE *)(v105 + v107);
                  ++v107;
                  ++v108;
                }
                while ( v108 );
              }
              if ( (unsigned __int64)(v106 - 1) >= 3 )
              {
                do
                {
                  v104[v107] = *(_BYTE *)(v105 + v107);
                  v104[v107 + 1] = *(_BYTE *)(v105 + v107 + 1);
                  v104[v107 + 2] = *(_BYTE *)(v105 + v107 + 2);
                  v104[v107 + 3] = *(_BYTE *)(v105 + v107 + 3);
                  v107 += 4;
                }
                while ( v106 != v107 );
              }
            }
            goto LABEL_159;
          }
        }
        else if ( *(_QWORD *)&v247[8] <= 0x10u )
        {
          if ( *(_QWORD *)&v247[8] )
          {
            v132 = 0;
            if ( (v247[8] & 3) != 0 )
            {
              v133 = -(__int64)(v247[8] & 3);
              do
              {
                v104[v132] = *(_BYTE *)(v105 + v132);
                ++v132;
                ++v133;
              }
              while ( v133 );
            }
            if ( (unsigned __int64)(v106 - 1) >= 3 )
            {
              do
              {
                v104[v132] = *(_BYTE *)(v105 + v132);
                v104[v132 + 1] = *(_BYTE *)(v105 + v132 + 1);
                v104[v132 + 2] = *(_BYTE *)(v105 + v132 + 2);
                v104[v132 + 3] = *(_BYTE *)(v105 + v132 + 3);
                v132 += 4;
              }
              while ( v106 != v132 );
            }
          }
          goto LABEL_159;
        }
        memcpy(v103, *(const void **)v247, *(size_t *)&v247[8]);
        v86 = v100;
        v84 = v101;
        v85 = v102;
LABEL_159:
        if ( *(_QWORD *)&v247[16] )
        {
          RBX::Memory::deallocateAligned(*(void **)v247);
          v86 = v100;
          v84 = v101;
          v85 = v102;
        }
        *(_QWORD *)v247 = v104;
        *(_QWORD *)&v247[16] = v99;
        v81 = v240;
LABEL_162:
        v97 = *(_QWORD *)&v247[8];
        v95 = v244;
      }
      *(_BYTE *)(*(_QWORD *)v247 + v97) = v96[v95];
      ++*(_QWORD *)&v247[8];
      v109 = v264->mData;
      if ( v85 != v84 )
        goto LABEL_172;
      v110 = 2;
      if ( v85 )
        v110 = 2 * v85;
      do
      {
        v111 = v110;
        v110 *= 2;
      }
      while ( v111 < v85 + 1 );
      if ( v85 >= v111 || !(8 * v111) )
      {
LABEL_172:
        v116 = v86;
        v111 = v85;
        goto LABEL_173;
      }
      v112 = v86;
      v241 = (void *)v84;
      v113 = v85;
      v114 = v81;
      v115 = (char *)RBX::Memory::allocateAligned(8 * v111, 0x10u);
      v116 = v115;
      v81 = v114;
      if ( !v115 )
      {
        v116 = v112;
        v111 = v113;
        v84 = (size_t)v241;
        v95 = v244;
        goto LABEL_173;
      }
      if ( v113 > 0x10 )
      {
        memcpy(v115, v114, 8 * v113);
        v81 = v114;
        v95 = v244;
LABEL_243:
        RBX::Memory::deallocateAligned(v81);
        goto LABEL_244;
      }
      v95 = v244;
      if ( v113 )
      {
        if ( v113 <= 3 || v115 < &v81[8 * v113] && v81 < &v115[8 * v113] )
        {
          v128 = 0;
          goto LABEL_199;
        }
        v128 = v113 & 0x1C;
        v137 = ((unsigned __int8)(((v113 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3;
        if ( (v113 & 0xFFFFFFFFFFFFFFFCLL) - 4 >= 0xC )
        {
          v141 = v137 - ((((v113 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1);
          v138 = 0;
          do
          {
            v142 = *(_OWORD *)&v81[8 * v138 + 16];
            *(_OWORD *)&v116[8 * v138] = *(_OWORD *)&v81[8 * v138];
            *(_OWORD *)&v116[8 * v138 + 16] = v142;
            v143 = *(_OWORD *)&v81[8 * v138 + 48];
            *(_OWORD *)&v116[8 * v138 + 32] = *(_OWORD *)&v81[8 * v138 + 32];
            *(_OWORD *)&v116[8 * v138 + 48] = v143;
            v144 = *(_OWORD *)&v81[8 * v138 + 80];
            *(_OWORD *)&v116[8 * v138 + 64] = *(_OWORD *)&v81[8 * v138 + 64];
            *(_OWORD *)&v116[8 * v138 + 80] = v144;
            v145 = *(_OWORD *)&v81[8 * v138 + 112];
            *(_OWORD *)&v116[8 * v138 + 96] = *(_OWORD *)&v81[8 * v138 + 96];
            *(_OWORD *)&v116[8 * v138 + 112] = v145;
            v138 += 16;
            v141 += 4;
          }
          while ( v141 );
          if ( (((unsigned __int8)(((v113 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3) != 0 )
            goto LABEL_240;
        }
        else
        {
          v138 = 0;
          if ( (((unsigned __int8)(((v113 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3) == 0 )
            goto LABEL_242;
LABEL_240:
          v146 = (__int64)&v81[8 * v138 + 16];
          v147 = &v116[8 * v138 + 16];
          v148 = 32 * v137;
          v149 = 0;
          do
          {
            v150 = *(_OWORD *)(v146 + v149);
            *(_OWORD *)&v147[v149 - 16] = *(_OWORD *)(v146 + v149 - 16);
            *(_OWORD *)&v147[v149] = v150;
            v149 += 32;
          }
          while ( v148 != v149 );
        }
LABEL_242:
        if ( v113 == v128 )
          goto LABEL_243;
LABEL_199:
        v129 = v113 + ~v128;
        if ( (v113 & 3) != 0 )
        {
          v130 = -(__int64)(v113 & 3);
          do
          {
            *(_QWORD *)&v116[8 * v128] = *(_QWORD *)&v81[8 * v128];
            ++v128;
            ++v130;
          }
          while ( v130 );
        }
        if ( v129 >= 3 )
        {
          do
          {
            *(_QWORD *)&v116[8 * v128] = *(_QWORD *)&v81[8 * v128];
            *(_QWORD *)&v116[8 * v128 + 8] = *(_QWORD *)&v81[8 * v128 + 8];
            *(_QWORD *)&v116[8 * v128 + 16] = *(_QWORD *)&v81[8 * v128 + 16];
            *(_QWORD *)&v116[8 * v128 + 24] = *(_QWORD *)&v81[8 * v128 + 24];
            v128 += 4LL;
          }
          while ( v113 != v128 );
        }
        goto LABEL_243;
      }
LABEL_244:
      v81 = v116;
      v84 = (size_t)v241;
LABEL_173:
      *(_QWORD *)&v81[8 * v84] = v109[v95];
      v117 = *(_QWORD *)&src[8];
      if ( *(_QWORD *)&src[16] != *(_QWORD *)&src[8] )
        goto LABEL_211;
      v118 = 2;
      if ( *(_QWORD *)&src[16] )
        v118 = 2LL * *(_QWORD *)&src[16];
      do
      {
        v119 = v118;
        v118 *= 2;
      }
      while ( v119 < *(_QWORD *)&src[16] + 1LL );
      if ( *(_QWORD *)&src[16] < v119 )
      {
        if ( 4 * v119 )
        {
          v120 = v84;
          v242 = v81;
          v121 = RBX::Memory::allocateAligned(4 * v119, v246);
          v122 = v121;
          v81 = v242;
          v84 = v120;
          if ( v121 )
          {
            v123 = *(_QWORD *)src;
            v124 = *(_QWORD *)&src[8];
            if ( src[24] )
            {
              if ( *(_QWORD *)&src[8] <= 0x10u )
              {
                if ( !*(_QWORD *)&src[8] )
                  goto LABEL_207;
                if ( *(_QWORD *)&src[8] <= 7u
                  || (unsigned __int64)v121 < *(_QWORD *)src + 4LL * *(_QWORD *)&src[8]
                  && (unsigned __int64)&v121[*(_QWORD *)&src[8]] > *(_QWORD *)src )
                {
                  v125 = 0;
                  goto LABEL_187;
                }
                v125 = src[8] & 0x18;
                v139 = ((unsigned __int8)(((*(_QWORD *)&src[8] & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3;
                if ( (*(_QWORD *)&src[8] & 0xFFFFFFFFFFFFFFF8LL) - 8 >= 0x18 )
                {
                  v153 = v139 - ((((*(_QWORD *)&src[8] & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1);
                  v140 = 0;
                  do
                  {
                    v154 = *(_OWORD *)(v123 + 4 * v140 + 16);
                    *(_OWORD *)&v122[v140] = *(_OWORD *)(v123 + 4 * v140);
                    *(_OWORD *)&v122[v140 + 4] = v154;
                    v155 = *(_OWORD *)(v123 + 4 * v140 + 48);
                    *(_OWORD *)&v122[v140 + 8] = *(_OWORD *)(v123 + 4 * v140 + 32);
                    *(_OWORD *)&v122[v140 + 12] = v155;
                    v156 = *(_OWORD *)(v123 + 4 * v140 + 80);
                    *(_OWORD *)&v122[v140 + 16] = *(_OWORD *)(v123 + 4 * v140 + 64);
                    *(_OWORD *)&v122[v140 + 20] = v156;
                    v157 = *(_OWORD *)(v123 + 4 * v140 + 112);
                    *(_OWORD *)&v122[v140 + 24] = *(_OWORD *)(v123 + 4 * v140 + 96);
                    *(_OWORD *)&v122[v140 + 28] = v157;
                    v140 += 32;
                    v153 += 4;
                  }
                  while ( v153 );
                  if ( (((unsigned __int8)(((v124 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3) == 0 )
                    goto LABEL_253;
                }
                else
                {
                  v140 = 0;
                  if ( (((unsigned __int8)(((*(_QWORD *)&src[8] & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3) == 0 )
                  {
LABEL_253:
                    v84 = v120;
                    if ( v124 != v125 )
                    {
LABEL_187:
                      v126 = v124 + ~v125;
                      if ( (v124 & 3) != 0 )
                      {
                        v127 = -(v124 & 3);
                        do
                        {
                          v122[v125] = *(_DWORD *)(v123 + 4 * v125);
                          ++v125;
                          ++v127;
                        }
                        while ( v127 );
                      }
                      if ( v126 >= 3 )
                      {
                        do
                        {
                          v122[v125] = *(_DWORD *)(v123 + 4 * v125);
                          v122[v125 + 1] = *(_DWORD *)(v123 + 4 * v125 + 4);
                          v122[v125 + 2] = *(_DWORD *)(v123 + 4 * v125 + 8);
                          v122[v125 + 3] = *(_DWORD *)(v123 + 4 * v125 + 12);
                          v125 += 4;
                        }
                        while ( v124 != v125 );
                      }
                    }
LABEL_207:
                    if ( *(_QWORD *)&src[16] )
                    {
                      RBX::Memory::deallocateAligned(*(void **)src);
                      v84 = v120;
                    }
                    *(_QWORD *)src = v122;
                    *(_QWORD *)&src[16] = v119;
                    v81 = v242;
                    goto LABEL_210;
                  }
                }
                v158 = v123 + 4 * v140 + 16;
                v159 = (__int64)&v122[v140 + 4];
                v160 = 32 * v139;
                v161 = 0;
                do
                {
                  v162 = *(_OWORD *)(v158 + v161);
                  *(_OWORD *)(v159 + v161 - 16) = *(_OWORD *)(v158 + v161 - 16);
                  *(_OWORD *)(v159 + v161) = v162;
                  v161 += 32;
                }
                while ( v160 != v161 );
                goto LABEL_253;
              }
LABEL_206:
              memcpy(v121, *(const void **)src, 4LL * *(_QWORD *)&src[8]);
              v84 = v120;
              goto LABEL_207;
            }
            if ( *(_QWORD *)&src[8] > 0x10u )
              goto LABEL_206;
            if ( !*(_QWORD *)&src[8] )
              goto LABEL_207;
            if ( *(_QWORD *)&src[8] <= 7u
              || (unsigned __int64)v121 < *(_QWORD *)src + 4LL * *(_QWORD *)&src[8]
              && (unsigned __int64)&v121[*(_QWORD *)&src[8]] > *(_QWORD *)src )
            {
              v134 = 0;
              goto LABEL_225;
            }
            v134 = src[8] & 0x18;
            v151 = ((unsigned __int8)(((*(_QWORD *)&src[8] & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3;
            if ( (*(_QWORD *)&src[8] & 0xFFFFFFFFFFFFFFF8LL) - 8 >= 0x18 )
            {
              v163 = v151 - ((((*(_QWORD *)&src[8] & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1);
              v152 = 0;
              do
              {
                v164 = *(_OWORD *)(v123 + 4 * v152 + 16);
                *(_OWORD *)&v122[v152] = *(_OWORD *)(v123 + 4 * v152);
                *(_OWORD *)&v122[v152 + 4] = v164;
                v165 = *(_OWORD *)(v123 + 4 * v152 + 48);
                *(_OWORD *)&v122[v152 + 8] = *(_OWORD *)(v123 + 4 * v152 + 32);
                *(_OWORD *)&v122[v152 + 12] = v165;
                v166 = *(_OWORD *)(v123 + 4 * v152 + 80);
                *(_OWORD *)&v122[v152 + 16] = *(_OWORD *)(v123 + 4 * v152 + 64);
                *(_OWORD *)&v122[v152 + 20] = v166;
                v167 = *(_OWORD *)(v123 + 4 * v152 + 112);
                *(_OWORD *)&v122[v152 + 24] = *(_OWORD *)(v123 + 4 * v152 + 96);
                *(_OWORD *)&v122[v152 + 28] = v167;
                v152 += 32;
                v163 += 4;
              }
              while ( v163 );
              if ( (((unsigned __int8)(((v124 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3) != 0 )
                goto LABEL_258;
            }
            else
            {
              v152 = 0;
              if ( (((unsigned __int8)(((*(_QWORD *)&src[8] & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3) == 0 )
                goto LABEL_260;
LABEL_258:
              v168 = v123 + 4 * v152 + 16;
              v169 = (__int64)&v122[v152 + 4];
              v170 = 32 * v151;
              v171 = 0;
              do
              {
                v172 = *(_OWORD *)(v168 + v171);
                *(_OWORD *)(v169 + v171 - 16) = *(_OWORD *)(v168 + v171 - 16);
                *(_OWORD *)(v169 + v171) = v172;
                v171 += 32;
              }
              while ( v170 != v171 );
            }
LABEL_260:
            v84 = v120;
            if ( v124 == v134 )
              goto LABEL_207;
LABEL_225:
            v135 = v124 + ~v134;
            if ( (v124 & 3) != 0 )
            {
              v136 = -(v124 & 3);
              do
              {
                v122[v134] = *(_DWORD *)(v123 + 4 * v134);
                ++v134;
                ++v136;
              }
              while ( v136 );
            }
            if ( v135 >= 3 )
            {
              do
              {
                v122[v134] = *(_DWORD *)(v123 + 4 * v134);
                v122[v134 + 1] = *(_DWORD *)(v123 + 4 * v134 + 4);
                v122[v134 + 2] = *(_DWORD *)(v123 + 4 * v134 + 8);
                v122[v134 + 3] = *(_DWORD *)(v123 + 4 * v134 + 12);
                v134 += 4;
              }
              while ( v124 != v134 );
            }
            goto LABEL_207;
          }
        }
      }
LABEL_210:
      v117 = *(_QWORD *)&src[8];
LABEL_211:
      ++v84;
      v131 = _totalDim[0];
      *(_DWORD *)(*(_QWORD *)src + 4 * v117) = _totalDim[0];
      *(_QWORD *)&src[8] = v117 + 1;
      _totalDim[0] = _weights->mData[v95] + v131;
      v82 = v266 + 1;
      if ( v266 + 1 == v265 )
        break;
      v83 = *(_QWORD *)&v249[8];
      v85 = v111;
      v86 = v116;
      v6 = v255;
    }
    v173 = v84;
    v77 = v81;
    v238 = v116;
    v243 = v111;
    v174 = _totalDim[0];
LABEL_263:
    v175 = (RBX::Solver::LDLProgram_0 *)operator new(0x138u);
    RBX::Solver::LDLProgram::LDLProgram(
      v175,
      &_elimination,
      (const RBX::ArrayBase<unsigned char> *)v247,
      (const RBX::ArrayBase<unsigned int> *)src,
      (const RBX::ArrayBase<RBX::Solver::BodyPairIndices> *)v249,
      v174,
      _elimination.failedToAllocate);
    if ( !_elimination.failedToAllocate && v175->failed )
    {
      RBX::Solver::LDLProgram::~LDLProgram(v175);
      operator delete(v175);
      v175 = (RBX::Solver::LDLProgram_0 *)operator new(0x138u);
      RBX::Solver::LDLProgram::LDLProgram(
        v175,
        &_elimination,
        (const RBX::ArrayBase<unsigned char> *)v247,
        (const RBX::ArrayBase<unsigned int> *)src,
        (const RBX::ArrayBase<RBX::Solver::BodyPairIndices> *)v249,
        v174,
        1);
    }
    v176 = (RBX::Solver::LDLMxVProgram_0 *)operator new(0xC8u);
    RBX::Solver::LDLMxVProgram::LDLMxVProgram(v176, v175);
    v177 = operator new(0x40u);
    v177[1] = 0;
    v177[3] = 0;
    v177[2] = 0;
    *v177 = 0;
    *((_DWORD *)v177 + 7) = 16;
    *(_OWORD *)((char *)v177 + 41) = 0;
    *((_DWORD *)v177 + 15) = 16;
    v178 = (char *)operator new(0x70u);
    *(_QWORD *)v178 = v175;
    *((_QWORD *)v178 + 1) = v176;
    *((_QWORD *)v178 + 2) = v177;
    *(_OWORD *)(v178 + 33) = 0;
    *(_OWORD *)(v178 + 24) = 0;
    *((_DWORD *)v178 + 13) = 16;
    RBX::ArrayDynamic<unsigned long>::reserve((RBX::ArrayDynamic<unsigned long> *)(v178 + 24), v173);
    v179 = (char *)*((_QWORD *)v178 + 3);
    v180 = v173;
    if ( !v178[48] )
    {
      v6 = v255;
      if ( v173 > 0x10 )
      {
LABEL_280:
        memcpy(v179, v77, 8 * v173);
        v180 = v173;
        v47 = v254;
        goto LABEL_281;
      }
      v47 = v254;
      if ( !v173 )
        goto LABEL_281;
      if ( v173 <= 3 || v179 < &v77[8 * v173] && v77 < &v179[8 * v173] )
      {
        v48 = 0;
LABEL_97:
        v49 = v173 + ~v48;
        if ( (v173 & 3) != 0 )
        {
          v50 = -(__int64)(v173 & 3);
          do
          {
            *(_QWORD *)&v179[8 * v48] = *(_QWORD *)&v77[8 * v48];
            ++v48;
            ++v50;
          }
          while ( v50 );
        }
        if ( v49 >= 3 )
        {
          do
          {
            *(_QWORD *)&v179[8 * v48] = *(_QWORD *)&v77[8 * v48];
            *(_QWORD *)&v179[8 * v48 + 8] = *(_QWORD *)&v77[8 * v48 + 8];
            *(_QWORD *)&v179[8 * v48 + 16] = *(_QWORD *)&v77[8 * v48 + 16];
            *(_QWORD *)&v179[8 * v48 + 24] = *(_QWORD *)&v77[8 * v48 + 24];
            v48 += 4LL;
          }
          while ( v173 != v48 );
        }
        goto LABEL_281;
      }
      v48 = v173 & 0x1C;
      v54 = ((unsigned __int8)(((v173 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3;
      if ( (v173 & 0xFFFFFFFFFFFFFFFCLL) - 4 >= 0xC )
      {
        v66 = v54 - ((((v173 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1);
        v55 = 0;
        do
        {
          v67 = *(_OWORD *)&v77[8 * v55 + 16];
          *(_OWORD *)&v179[8 * v55] = *(_OWORD *)&v77[8 * v55];
          *(_OWORD *)&v179[8 * v55 + 16] = v67;
          v68 = *(_OWORD *)&v77[8 * v55 + 48];
          *(_OWORD *)&v179[8 * v55 + 32] = *(_OWORD *)&v77[8 * v55 + 32];
          *(_OWORD *)&v179[8 * v55 + 48] = v68;
          v69 = *(_OWORD *)&v77[8 * v55 + 80];
          *(_OWORD *)&v179[8 * v55 + 64] = *(_OWORD *)&v77[8 * v55 + 64];
          *(_OWORD *)&v179[8 * v55 + 80] = v69;
          v70 = *(_OWORD *)&v77[8 * v55 + 112];
          *(_OWORD *)&v179[8 * v55 + 96] = *(_OWORD *)&v77[8 * v55 + 96];
          *(_OWORD *)&v179[8 * v55 + 112] = v70;
          v55 += 16;
          v66 += 4LL;
        }
        while ( v66 );
        if ( (((unsigned __int8)(((v173 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3) == 0 )
        {
LABEL_121:
          if ( v173 == v48 )
            goto LABEL_281;
          goto LABEL_97;
        }
      }
      else
      {
        v55 = 0;
        if ( (((unsigned __int8)(((v173 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3) == 0 )
          goto LABEL_121;
      }
      v71 = (__int64)&v77[8 * v55 + 16];
      v72 = (__int64)&v179[8 * v55 + 16];
      v73 = 32 * v54;
      v74 = 0;
      do
      {
        v75 = *(_OWORD *)(v71 + v74);
        *(_OWORD *)(v72 + v74 - 16) = *(_OWORD *)(v71 + v74 - 16);
        *(_OWORD *)(v72 + v74) = v75;
        v74 += 32;
      }
      while ( v73 != v74 );
      goto LABEL_121;
    }
    v6 = v255;
    if ( v173 > 0x10 )
      goto LABEL_280;
    v47 = v254;
    if ( !v173 )
      goto LABEL_281;
    if ( v173 > 3 && (v179 >= &v77[8 * v173] || v77 >= &v179[8 * v173]) )
    {
      v51 = v173 & 0x1C;
      v52 = ((unsigned __int8)(((v173 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3;
      if ( (v173 & 0xFFFFFFFFFFFFFFFCLL) - 4 >= 0xC )
      {
        v56 = v52 - ((((v173 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1);
        v53 = 0;
        do
        {
          v57 = *(_OWORD *)&v77[8 * v53 + 16];
          *(_OWORD *)&v179[8 * v53] = *(_OWORD *)&v77[8 * v53];
          *(_OWORD *)&v179[8 * v53 + 16] = v57;
          v58 = *(_OWORD *)&v77[8 * v53 + 48];
          *(_OWORD *)&v179[8 * v53 + 32] = *(_OWORD *)&v77[8 * v53 + 32];
          *(_OWORD *)&v179[8 * v53 + 48] = v58;
          v59 = *(_OWORD *)&v77[8 * v53 + 80];
          *(_OWORD *)&v179[8 * v53 + 64] = *(_OWORD *)&v77[8 * v53 + 64];
          *(_OWORD *)&v179[8 * v53 + 80] = v59;
          v60 = *(_OWORD *)&v77[8 * v53 + 112];
          *(_OWORD *)&v179[8 * v53 + 96] = *(_OWORD *)&v77[8 * v53 + 96];
          *(_OWORD *)&v179[8 * v53 + 112] = v60;
          v53 += 16;
          v56 += 4LL;
        }
        while ( v56 );
        if ( (((unsigned __int8)(((v173 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3) != 0 )
          goto LABEL_112;
      }
      else
      {
        v53 = 0;
        if ( (((unsigned __int8)(((v173 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3) == 0 )
          goto LABEL_114;
LABEL_112:
        v61 = (__int64)&v77[8 * v53 + 16];
        v62 = (__int64)&v179[8 * v53 + 16];
        v63 = 32 * v52;
        v64 = 0;
        do
        {
          v65 = *(_OWORD *)(v61 + v64);
          *(_OWORD *)(v62 + v64 - 16) = *(_OWORD *)(v61 + v64 - 16);
          *(_OWORD *)(v62 + v64) = v65;
          v64 += 32;
        }
        while ( v63 != v64 );
      }
LABEL_114:
      if ( v173 != v51 )
        goto LABEL_273;
      goto LABEL_281;
    }
    v51 = 0;
LABEL_273:
    v181 = v173 + ~v51;
    if ( (v173 & 3) != 0 )
    {
      v182 = -(__int64)(v173 & 3);
      do
      {
        *(_QWORD *)&v179[8 * v51] = *(_QWORD *)&v77[8 * v51];
        ++v51;
        ++v182;
      }
      while ( v182 );
    }
    if ( v181 >= 3 )
    {
      do
      {
        *(_QWORD *)&v179[8 * v51] = *(_QWORD *)&v77[8 * v51];
        *(_QWORD *)&v179[8 * v51 + 8] = *(_QWORD *)&v77[8 * v51 + 8];
        *(_QWORD *)&v179[8 * v51 + 16] = *(_QWORD *)&v77[8 * v51 + 16];
        *(_QWORD *)&v179[8 * v51 + 24] = *(_QWORD *)&v77[8 * v51 + 24];
        v51 += 4LL;
      }
      while ( v173 != v51 );
    }
LABEL_281:
    *((_QWORD *)v178 + 4) = v180;
    *(_OWORD *)(v178 + 65) = 0;
    *(_OWORD *)(v178 + 56) = 0;
    *((_DWORD *)v178 + 21) = 16;
    v178[96] = 0;
    *((_QWORD *)v178 + 13) = 0;
    v183 = v47->mSize;
    mCapacity = v47->mCapacity;
    if ( mCapacity == v183 )
    {
      v185 = mCapacity == 0;
      v186 = mCapacity + 1;
      v187 = 2 * mCapacity;
      if ( v185 )
        v187 = 2;
      do
      {
        v188 = v187;
        v187 *= 2;
      }
      while ( v188 < v186 );
      RBX::ArrayDynamic<RBX::Solver::LDLComponent *>::reserve(v47, v188);
      v47 = v254;
      v183 = v254->mSize;
      v6 = v255;
    }
    v47->mData[v183] = (RBX::Solver::LDLComponent *)v178;
    v47->mSize = v183 + 1;
    _elimination.edgeReductions.mSize = 0;
    v46 = v260;
    if ( _elimination.edgeReductions.mCapacity )
    {
      RBX::Memory::deallocateAligned(_elimination.edgeReductions.mData);
      _elimination.edgeReductions.mCapacity = 0;
      _elimination.edgeReductions.mData = 0;
    }
    _elimination.edgeEliminations.mSize = 0;
    if ( _elimination.edgeEliminations.mCapacity )
    {
      RBX::Memory::deallocateAligned(_elimination.edgeEliminations.mData);
      _elimination.edgeEliminations.mCapacity = 0;
      _elimination.edgeEliminations.mData = 0;
    }
    _elimination.pivots.mSize = 0;
    if ( _elimination.pivots.mCapacity )
    {
      RBX::Memory::deallocateAligned(_elimination.pivots.mData);
      _elimination.pivots.mCapacity = 0;
      _elimination.pivots.mData = 0;
    }
    RBX::Solver::GraphAdjacencyLists::~GraphAdjacencyLists(&_graph);
    v24 = v77;
    v25 = v243;
    v43 = v263;
    v44 = v262;
    v45 = v238;
LABEL_293:
    ++v43;
  }
  while ( v43 != (unsigned int *)v44 );
LABEL_294:
  *(_QWORD *)&src[8] = 0;
  if ( *(_QWORD *)&src[16] )
  {
    RBX::Memory::deallocateAligned(*(void **)src);
    *(_QWORD *)&src[16] = 0;
    *(_QWORD *)src = 0;
  }
  *(_QWORD *)&v247[8] = 0;
  if ( *(_QWORD *)&v247[16] )
  {
    RBX::Memory::deallocateAligned(*(void **)v247);
    *(_QWORD *)&v247[16] = 0;
    *(_QWORD *)v247 = 0;
  }
  *(_QWORD *)&v249[8] = 0;
  if ( *(_QWORD *)&v249[16] )
  {
    RBX::Memory::deallocateAligned(*(void **)v249);
    *(_QWORD *)&v249[16] = 0;
    *(_QWORD *)v249 = 0;
  }
  if ( v25 )
    RBX::Memory::deallocateAligned(v24);
  _connectedConstraints.mSize = 0;
  if ( _connectedConstraints.mCapacity )
  {
    RBX::Memory::deallocateAligned(_connectedConstraints.mData);
    _connectedConstraints.mCapacity = 0;
    _connectedConstraints.mData = 0;
  }
  ptr.mSize = 0;
  if ( ptr.mCapacity )
  {
    RBX::Memory::deallocateAligned(ptr.mData);
    ptr.mCapacity = 0;
    ptr.mData = 0;
  }
  align_4.mSize = 0;
  if ( align_4.mCapacity )
  {
    RBX::Memory::deallocateAligned(align_4.mData);
    align_4.mCapacity = 0;
    align_4.mData = 0;
  }
  RBX::Solver::ArrayLists<unsigned int>::~ArrayLists(&_constraintsPerBody);
  RBX::Profiler::leaveRegion(token, enterTimestamp);
}


// Address: 0x167ea70 | Name: _ZNK3RBX6Solver18ConnectedComponent10gatherUIDsERNS_12ArrayDynamicImEES4_RKNS_9ArrayBaseINS0_26SolverBodyStaticPropertiesEEERKNS0_17ConstraintBundlesE
void __fastcall RBX::Solver::ConnectedComponent::gatherUIDs(
        const RBX::Solver::ConnectedComponent *this,
        RBX::ArrayDynamic<unsigned long> *_constraintsUIDs,
        RBX::ArrayDynamic<unsigned long> *_bodyUIDs,
        const RBX::ArrayBase<RBX::Solver::SolverBodyStaticProperties> *_bodyStaticData,
        const RBX::Solver::ConstraintBundles *_bundles)
{
  size_t mSize; // rax
  unsigned int *mData; // r14
  unsigned int *v10; // r15
  size_t v11; // rax
  RBX::Solver::SolverBodyStaticProperties *v12; // rbp
  __int64 v13; // rcx
  bool v14; // zf
  size_t v15; // rax
  size_t v16; // rsi
  size_t v17; // rdx
  unsigned int *v18; // rax
  unsigned int *v19; // rcx
  __int64 v20; // r8
  size_t v21; // rsi
  size_t v22; // rdi
  __int64 v23; // rdi
  size_t v24; // rax
  unsigned int *v25; // r15
  __int64 v26; // rcx
  unsigned __int64 *v27; // rbp
  unsigned __int64 *v28; // r14
  size_t v29; // rax
  unsigned __int64 v30; // r12
  __int64 v31; // rcx
  size_t v32; // rax
  size_t v33; // rsi
  unsigned int *v35; // [rsp+8h] [rbp-40h]

  RBX::ArrayDynamic<unsigned long>::reserve(_bodyUIDs, this->bodyList.mSize);
  mSize = this->bodyList.mSize;
  if ( mSize )
  {
    mData = this->bodyList.mData;
    v10 = &mData[mSize];
    v11 = _bodyUIDs->mSize;
    do
    {
      v12 = &_bodyStaticData->mData[*mData];
      if ( _bodyUIDs->mCapacity == v11 )
      {
        v13 = 2 * v11;
        v14 = v11 == 0;
        v15 = v11 + 1;
        if ( v14 )
          v13 = 2;
        do
        {
          v16 = v13;
          v13 *= 2;
        }
        while ( v16 < v15 );
        RBX::ArrayDynamic<unsigned long>::reserve(_bodyUIDs, v16);
        v11 = _bodyUIDs->mSize;
      }
      _bodyUIDs->mData[v11] = v12->bodyUID;
      v11 = _bodyUIDs->mSize + 1;
      _bodyUIDs->mSize = v11;
      ++mData;
    }
    while ( mData != v10 );
  }
  v17 = this->bundleList.mSize;
  if ( !v17 )
  {
    v21 = 0;
    goto LABEL_19;
  }
  v18 = this->bundleList.mData;
  v19 = _bundles->constraintUIDs.partitionSize.mData;
  v20 = ((unsigned __int8)((4 * v17 - 4) >> 2) + 1) & 7;
  if ( 4 * v17 - 4 < 0x1C )
  {
    v21 = 0;
    if ( (((unsigned __int8)((4 * v17 - 4) >> 2) + 1) & 7) == 0 )
      goto LABEL_19;
    goto LABEL_17;
  }
  v22 = v20 - (((4 * v17 - 4) >> 2) + 1);
  v21 = 0;
  do
  {
    v21 += v19[*v18]
         + (unsigned __int64)v19[v18[1]]
         + v19[v18[2]]
         + v19[v18[3]]
         + v19[v18[4]]
         + v19[v18[5]]
         + v19[v18[6]]
         + v19[v18[7]];
    v18 += 8;
    v22 += 8LL;
  }
  while ( v22 );
  if ( (((unsigned __int8)((4 * v17 - 4) >> 2) + 1) & 7) != 0 )
  {
LABEL_17:
    v23 = 0;
    do
      v21 += v19[v18[v23++]];
    while ( v20 != v23 );
  }
LABEL_19:
  RBX::ArrayDynamic<unsigned long>::reserve(_constraintsUIDs, v21);
  v24 = this->bundleList.mSize;
  if ( v24 )
  {
    v25 = this->bundleList.mData;
    v35 = &this->bundleList.mData[v24];
    do
    {
      v26 = *v25;
      if ( _bundles->constraintUIDs.partitionSize.mData[v26] )
      {
        v27 = &_bundles->constraintUIDs.data.mData[_bundles->constraintUIDs.partitionFirst.mData[v26]];
        v28 = &v27[_bundles->constraintUIDs.partitionSize.mData[v26]];
        v29 = _constraintsUIDs->mSize;
        do
        {
          v30 = *v27;
          if ( _constraintsUIDs->mCapacity == v29 )
          {
            v31 = 2 * v29;
            v14 = v29 == 0;
            v32 = v29 + 1;
            if ( v14 )
              v31 = 2;
            do
            {
              v33 = v31;
              v31 *= 2;
            }
            while ( v33 < v32 );
            RBX::ArrayDynamic<unsigned long>::reserve(_constraintsUIDs, v33);
            v29 = _constraintsUIDs->mSize;
          }
          _constraintsUIDs->mData[v29] = v30;
          v29 = _constraintsUIDs->mSize + 1;
          _constraintsUIDs->mSize = v29;
          ++v27;
        }
        while ( v27 != v28 );
      }
      ++v25;
    }
    while ( v25 != v35 );
  }
}


// Address: 0x167ecf0 | Name: _ZN3RBX6Solver18ConnectedComponentC2ERNS_9ArrayBaseIiEES4_jRKNS0_17BodyIncidenceSetsERKNS0_17ConstraintBundlesE
void __fastcall RBX::Solver::ConnectedComponent::ConnectedComponent(
        RBX::Solver::ConnectedComponent *this,
        RBX::ArrayBase<int> *_bundleIndexInComponent,
        RBX::ArrayBase<int> *_bodyIndexInComponent,
        uint32_t _seedBundleIndex,
        const RBX::Solver::BodyIncidenceSets *_bodyIncidenceSets,
        const RBX::Solver::ConstraintBundles *_bundles)
{
  size_t mSize; // rbx
  size_t v10; // rax
  const RBX::Solver::ConstraintBundles *v11; // r8
  size_t v12; // rdi
  __int64 v13; // rcx
  __int64 v14; // rax
  __int64 first; // r15
  __int64 second; // rbp
  size_t v17; // rax
  __int64 v18; // rdx
  bool v19; // zf
  size_t v20; // rax
  __int64 v21; // rcx
  size_t v22; // rsi
  size_t v23; // rax
  __int64 v24; // rcx
  size_t v25; // rax
  size_t v26; // rsi
  int j; // ecx
  __int64 v28; // rbp
  __int64 v29; // rbx
  size_t v30; // rax
  __int64 v31; // rdx
  size_t v32; // rax
  __int64 v33; // rcx
  size_t v34; // rsi
  int *i; // rax
  int v36; // ecx
  __int64 v37; // rbx
  size_t v38; // rax
  __int64 v39; // rdx
  size_t v40; // rax
  __int64 v41; // rcx
  size_t v42; // rsi
  int k; // eax
  __int64 v44; // rbp
  __int64 v45; // r12
  size_t v46; // rax
  __int64 v47; // rdx
  size_t v48; // rax
  __int64 v49; // rcx
  size_t v50; // rsi
  unsigned __int64 v51; // rbp
  size_t v52; // r12
  RBX::Solver::BodyPairIndices *Aligned; // rax
  RBX::Solver::BodyPairIndices *v54; // rbx
  __int64 v55; // rdx
  size_t v56; // rax
  __int64 v57; // rcx
  size_t v58; // rsi
  size_t v59; // rax
  size_t v60; // rbx
  unsigned __int8 *v61; // rax
  unsigned __int8 *v62; // r13
  unsigned __int8 *mData; // rsi
  size_t v64; // rdx
  __int64 v65; // rax
  size_t v66; // rdi
  size_t v67; // rbp
  const RBX::Solver::ConstraintBundles *v68; // r10
  __int64 v69; // rcx
  __int64 v70; // rax
  size_t v71; // rdi
  __int64 v72; // r13
  int v73; // r15d
  __int64 v74; // rbp
  size_t mCapacity; // rax
  __int64 v76; // rdx
  unsigned __int64 v77; // r12
  RBX::Solver::BodyPairIndices *v78; // rax
  RBX::Solver::BodyPairIndices *v79; // rbx
  RBX::ArrayDynamic<RBX::Solver::BodyPairIndices> *v80; // rcx
  unsigned __int8 v81; // r15
  size_t v82; // rcx
  size_t v83; // rax
  __int64 v84; // rdx
  size_t v85; // rbp
  unsigned __int8 *v86; // rax
  unsigned __int8 *v87; // rbx
  unsigned __int8 *v88; // rsi
  size_t v89; // rdx
  __int64 v90; // rax
  size_t v91; // rdi
  unsigned int *v92; // rax
  uint32_t maxDimension; // ecx
  uint32_t v94; // eax
  unsigned int v95; // ebx
  size_t v96; // rcx
  size_t v97; // rax
  size_t v98; // rax
  __int64 v99; // rdx
  __int64 v100; // rcx
  size_t v101; // rsi
  size_t v102; // rax
  size_t v103; // rcx
  size_t v104; // rax
  __int64 v105; // rdx
  __int64 v106; // rcx
  size_t v107; // rsi
  unsigned int *v108; // rsi
  const unsigned __int64 *v109; // rdx
  size_t v110; // rcx
  __int64 v111; // rax
  size_t v112; // rdi
  RBX::ArrayBase<int> *v114; // [rsp+10h] [rbp-98h]
  __int64 v115; // [rsp+10h] [rbp-98h]
  __int64 v116; // [rsp+18h] [rbp-90h]
  size_t *p_mCapacity; // [rsp+18h] [rbp-90h]
  RBX::ArrayDynamic<RBX::Solver::BodyPairIndices> *p_pairs; // [rsp+20h] [rbp-88h]
  RBX::ArrayDynamic<unsigned int> *p_bodyList; // [rsp+28h] [rbp-80h]
  int v121; // [rsp+38h] [rbp-70h]
  RBX::ArrayDynamic<unsigned char> *p_dimensions; // [rsp+40h] [rbp-68h]
  RBX::ArrayDynamic<unsigned int> *p_partitionSize; // [rsp+48h] [rbp-60h]
  RBX::Solver::PartitionedConstraintList *p_constraintLists; // [rsp+50h] [rbp-58h]
  RBX::ArrayDynamic<unsigned long> *p_data; // [rsp+58h] [rbp-50h]
  uint64_t enterTimestamp; // [rsp+60h] [rbp-48h]
  RBX::Profiler::Token token; // [rsp+68h] [rbp-40h]
  __int64 v128; // [rsp+70h] [rbp-38h]

  v114 = _bundleIndexInComponent;
  *(_OWORD *)((char *)&this->bundleList.mSize + 1) = 0;
  this->bundleList.RBX::ArrayBase<unsigned int> = 0;
  this->bundleList.mAlignment = 16;
  p_bodyList = &this->bodyList;
  *(_OWORD *)((char *)&this->bodyList.mSize + 1) = 0;
  this->bodyList.RBX::ArrayBase<unsigned int> = 0;
  this->bodyList.mAlignment = 16;
  p_dimensions = &this->dimensions;
  *(_OWORD *)((char *)&this->dimensions.mSize + 1) = 0;
  this->dimensions.RBX::ArrayBase<unsigned char> = 0;
  this->dimensions.mAlignment = 16;
  p_pairs = &this->pairs;
  *(_OWORD *)((char *)&this->pairs.mSize + 1) = 0;
  this->pairs.RBX::ArrayBase<RBX::Solver::BodyPairIndices> = 0;
  this->pairs.mAlignment = 16;
  p_constraintLists = &this->constraintLists;
  *(_OWORD *)((char *)&this->constraintLists.partitionFirst.mSize + 1) = 0;
  this->constraintLists.partitionFirst.RBX::ArrayBase<unsigned int> = 0;
  this->constraintLists.partitionFirst.mAlignment = 16;
  p_partitionSize = &this->constraintLists.partitionSize;
  *(_OWORD *)((char *)&this->constraintLists.partitionSize.mSize + 1) = 0;
  this->constraintLists.partitionSize.RBX::ArrayBase<unsigned int> = 0;
  this->constraintLists.partitionSize.mAlignment = 16;
  p_data = &this->constraintLists.data;
  *(_OWORD *)((char *)&this->constraintLists.data.mSize + 1) = 0;
  this->constraintLists.data.RBX::ArrayBase<unsigned long> = 0;
  this->constraintLists.data.mAlignment = 16;
  if ( !(_BYTE)byte_2A36B80 && __cxa_guard_acquire(&byte_2A36B80) )
  {
    qword_2A36B78 = RBX::Profiler::getToken("Physics", "ConstructConnectedComponent", -1);
    __cxa_guard_release(&byte_2A36B80);
  }
  token = qword_2A36B78;
  enterTimestamp = RBX::Profiler::enterRegion(qword_2A36B78);
  mSize = _bodyIncidenceSets->incidence.first.mSize;
  RBX::ArrayDynamic<unsigned int>::reserve(&this->bundleList, _bundles->bundleBodyPairs.mSize);
  RBX::ArrayDynamic<unsigned int>::reserve(p_bodyList, mSize);
  v121 = mSize;
  v10 = this->bundleList.mSize;
  v11 = _bundles;
  if ( _bundleIndexInComponent->mData[_seedBundleIndex] == -1 )
  {
    _bundleIndexInComponent->mData[_seedBundleIndex] = v10;
    if ( this->bundleList.mCapacity == v10 )
    {
      v55 = 2 * v10;
      v19 = v10 == 0;
      v56 = v10 + 1;
      v57 = 2;
      if ( !v19 )
        v57 = v55;
      do
      {
        v58 = v57;
        v57 *= 2;
      }
      while ( v58 < v56 );
      RBX::ArrayDynamic<unsigned int>::reserve(&this->bundleList, v58);
      v10 = this->bundleList.mSize;
      v11 = _bundles;
      _bundleIndexInComponent = v114;
    }
    this->bundleList.mData[v10] = _seedBundleIndex;
    v59 = v10 + 1;
    this->bundleList.mSize = v59;
    v12 = v11->constraintUIDs.partitionSize.mData[_seedBundleIndex];
    if ( v59 )
      goto LABEL_4;
LABEL_69:
    v52 = v12;
    p_mCapacity = &this->pairs.mCapacity;
    goto LABEL_70;
  }
  v12 = 0;
  if ( !v10 )
    goto LABEL_69;
LABEL_4:
  v13 = 0;
  do
  {
    v116 = v13;
    v14 = this->bundleList.mData[v13];
    first = (unsigned int)v11->bundleBodyPairs.mData[v14].first;
    second = (unsigned int)v11->bundleBodyPairs.mData[v14].second;
    if ( (int)first < v121 && _bodyIndexInComponent->mData[(int)first] == -1 )
    {
      v23 = this->bodyList.mSize;
      _bodyIndexInComponent->mData[(int)first] = v23;
      if ( this->bodyList.mCapacity == v23 )
      {
        v24 = 2 * v23;
        v19 = v23 == 0;
        v25 = v23 + 1;
        if ( v19 )
          v24 = 2;
        do
        {
          v26 = v24;
          v24 *= 2;
        }
        while ( v26 < v25 );
        RBX::ArrayDynamic<unsigned int>::reserve(p_bodyList, v26);
        v23 = this->bodyList.mSize;
        v11 = _bundles;
        _bundleIndexInComponent = v114;
      }
      this->bodyList.mData[v23] = first;
      this->bodyList.mSize = v23 + 1;
      if ( (int)second >= v121 )
      {
LABEL_22:
        if ( (int)first >= v121 )
          goto LABEL_33;
        goto LABEL_23;
      }
    }
    else if ( (int)second >= v121 )
    {
      goto LABEL_22;
    }
    if ( _bodyIndexInComponent->mData[(int)second] != -1 )
      goto LABEL_22;
    v17 = this->bodyList.mSize;
    _bodyIndexInComponent->mData[(int)second] = v17;
    if ( this->bodyList.mCapacity == v17 )
    {
      v18 = 2 * v17;
      v19 = v17 == 0;
      v20 = v17 + 1;
      v21 = 2;
      if ( !v19 )
        v21 = v18;
      do
      {
        v22 = v21;
        v21 *= 2;
      }
      while ( v22 < v20 );
      RBX::ArrayDynamic<unsigned int>::reserve(p_bodyList, v22);
      v17 = this->bodyList.mSize;
      v11 = _bundles;
      _bundleIndexInComponent = v114;
    }
    this->bodyList.mData[v17] = second;
    this->bodyList.mSize = v17 + 1;
    if ( (int)first >= v121 )
    {
LABEL_33:
      for ( i = _bodyIncidenceSets->incidence.first.mData; ; i = _bodyIncidenceSets->incidence.next.mData )
      {
        v36 = i[second];
        if ( v36 == -1 )
          break;
        second = v36;
        v37 = _bodyIncidenceSets->incidence.storage.mData[v36];
        if ( _bundleIndexInComponent->mData[v37] == -1 )
        {
          v38 = this->bundleList.mSize;
          _bundleIndexInComponent->mData[v37] = v38;
          if ( this->bundleList.mCapacity == v38 )
          {
            v39 = 2 * v38;
            v19 = v38 == 0;
            v40 = v38 + 1;
            v41 = 2;
            if ( !v19 )
              v41 = v39;
            do
            {
              v42 = v41;
              v41 *= 2;
            }
            while ( v42 < v40 );
            RBX::ArrayDynamic<unsigned int>::reserve(&this->bundleList, v42);
            v38 = this->bundleList.mSize;
            v11 = _bundles;
            _bundleIndexInComponent = v114;
          }
          this->bundleList.mData[v38] = v37;
          this->bundleList.mSize = v38 + 1;
          v12 += v11->constraintUIDs.partitionSize.mData[v37];
        }
      }
      goto LABEL_56;
    }
LABEL_23:
    v128 = second;
    for ( j = _bodyIncidenceSets->incidence.first.mData[first]; j != -1; j = _bodyIncidenceSets->incidence.next.mData[v28] )
    {
      v28 = j;
      v29 = _bodyIncidenceSets->incidence.storage.mData[j];
      if ( _bundleIndexInComponent->mData[v29] == -1 )
      {
        v30 = this->bundleList.mSize;
        _bundleIndexInComponent->mData[v29] = v30;
        if ( this->bundleList.mCapacity == v30 )
        {
          v31 = 2 * v30;
          v19 = v30 == 0;
          v32 = v30 + 1;
          v33 = 2;
          if ( !v19 )
            v33 = v31;
          do
          {
            v34 = v33;
            v33 *= 2;
          }
          while ( v34 < v32 );
          RBX::ArrayDynamic<unsigned int>::reserve(&this->bundleList, v34);
          v30 = this->bundleList.mSize;
          v11 = _bundles;
          _bundleIndexInComponent = v114;
        }
        this->bundleList.mData[v30] = v29;
        this->bundleList.mSize = v30 + 1;
        v12 += v11->constraintUIDs.partitionSize.mData[v29];
      }
    }
    if ( (int)v128 < v121 )
    {
      for ( k = _bodyIncidenceSets->incidence.first.mData[v128]; k != -1; k = _bodyIncidenceSets->incidence.next.mData[v44] )
      {
        v44 = k;
        v45 = _bodyIncidenceSets->incidence.storage.mData[k];
        if ( v11->bundleBodyPairs.mData[v45].first != (_DWORD)first
          && v11->bundleBodyPairs.mData[v45].second != (_DWORD)first
          && _bundleIndexInComponent->mData[v45] == -1 )
        {
          v46 = this->bundleList.mSize;
          _bundleIndexInComponent->mData[v45] = v46;
          if ( this->bundleList.mCapacity == v46 )
          {
            v47 = 2 * v46;
            v19 = v46 == 0;
            v48 = v46 + 1;
            v49 = 2;
            if ( !v19 )
              v49 = v47;
            do
            {
              v50 = v49;
              v49 *= 2;
            }
            while ( v50 < v48 );
            RBX::ArrayDynamic<unsigned int>::reserve(&this->bundleList, v50);
            v46 = this->bundleList.mSize;
            v11 = _bundles;
            _bundleIndexInComponent = v114;
          }
          this->bundleList.mData[v46] = v45;
          this->bundleList.mSize = v46 + 1;
          v12 += v11->constraintUIDs.partitionSize.mData[v45];
        }
      }
    }
LABEL_56:
    v13 = v116 + 1;
    v51 = this->bundleList.mSize;
  }
  while ( v116 + 1 < v51 );
  v52 = v12;
  p_mCapacity = &this->pairs.mCapacity;
  if ( this->pairs.mCapacity < v51 )
  {
    if ( 8 * v51 )
    {
      Aligned = (RBX::Solver::BodyPairIndices *)RBX::Memory::allocateAligned(8 * v51, this->pairs.mAlignment);
      v54 = Aligned;
      if ( Aligned )
      {
        memcpy(Aligned, this->pairs.mData, 8 * this->pairs.mSize);
        if ( this->pairs.mCapacity )
          RBX::Memory::deallocateAligned(p_pairs->mData);
        p_pairs->mData = v54;
        *p_mCapacity = v51;
      }
    }
  }
LABEL_70:
  v60 = this->bundleList.mSize;
  if ( this->dimensions.mCapacity < v60 )
  {
    v61 = (unsigned __int8 *)RBX::Memory::allocateAligned(this->bundleList.mSize, this->dimensions.mAlignment);
    v62 = v61;
    if ( v61 )
    {
      mData = this->dimensions.mData;
      v64 = this->dimensions.mSize;
      if ( this->dimensions.mNoInit )
      {
        if ( v64 <= 0x10 )
        {
          if ( v64 )
          {
            v65 = 0;
            if ( (v64 & 3) != 0 )
            {
              v66 = -(this->dimensions.mSize & 3);
              do
              {
                v62[v65] = mData[v65];
                ++v65;
                ++v66;
              }
              while ( v66 );
            }
            if ( v64 - 1 >= 3 )
            {
              do
              {
                v62[v65] = mData[v65];
                v62[v65 + 1] = mData[v65 + 1];
                v62[v65 + 2] = mData[v65 + 2];
                v62[v65 + 3] = mData[v65 + 3];
                v65 += 4;
              }
              while ( v64 != v65 );
            }
          }
          goto LABEL_83;
        }
LABEL_82:
        memcpy(v61, mData, v64);
        goto LABEL_83;
      }
      if ( v64 > 0x10 )
        goto LABEL_82;
      if ( v64 )
      {
        v111 = 0;
        if ( (v64 & 3) != 0 )
        {
          v112 = -(this->dimensions.mSize & 3);
          do
          {
            v62[v111] = mData[v111];
            ++v111;
            ++v112;
          }
          while ( v112 );
        }
        if ( v64 - 1 >= 3 )
        {
          do
          {
            v62[v111] = mData[v111];
            v62[v111 + 1] = mData[v111 + 1];
            v62[v111 + 2] = mData[v111 + 2];
            v62[v111 + 3] = mData[v111 + 3];
            v111 += 4;
          }
          while ( v64 != v111 );
        }
      }
LABEL_83:
      if ( this->dimensions.mCapacity )
        RBX::Memory::deallocateAligned(p_dimensions->mData);
      this->dimensions.mData = v62;
      this->dimensions.mCapacity = v60;
    }
  }
  v67 = this->bundleList.mSize;
  RBX::ArrayDynamic<unsigned int>::reserve(&p_constraintLists->partitionFirst, v67);
  RBX::ArrayDynamic<unsigned int>::reserve(p_partitionSize, v67);
  RBX::ArrayDynamic<unsigned long>::reserve(p_data, v52);
  *(_QWORD *)&this->totalDimension = 0;
  v68 = _bundles;
  if ( this->bundleList.mSize )
  {
    v69 = 0;
    while ( 2 )
    {
      v72 = this->bundleList.mData[v69];
      v73 = v68->bundleBodyPairs.mData[v72].first;
      v74 = (unsigned int)v68->bundleBodyPairs.mData[v72].second;
      v115 = v69;
      if ( v73 < v121 )
        v73 = _bodyIndexInComponent->mData[v73];
      if ( (int)v74 < v121 )
        v74 = (unsigned int)_bodyIndexInComponent->mData[(int)v74];
      mCapacity = this->pairs.mCapacity;
      if ( mCapacity == this->pairs.mSize )
      {
        v76 = 2 * mCapacity;
        if ( !mCapacity )
          v76 = 2;
        do
        {
          v77 = v76;
          v76 *= 2;
        }
        while ( v77 < mCapacity + 1 );
        if ( mCapacity < v77 )
        {
          if ( 8 * v77 )
          {
            v78 = (RBX::Solver::BodyPairIndices *)RBX::Memory::allocateAligned(8 * v77, this->pairs.mAlignment);
            v79 = v78;
            v68 = _bundles;
            if ( v78 )
            {
              memcpy(v78, this->pairs.mData, 8 * this->pairs.mSize);
              v80 = p_pairs;
              if ( this->pairs.mCapacity )
              {
                RBX::Memory::deallocateAligned(p_pairs->mData);
                v80 = p_pairs;
              }
              v80->mData = v79;
              *p_mCapacity = v77;
              v68 = _bundles;
            }
          }
        }
      }
      this->pairs.mData[this->pairs.mSize++] = (RBX::Solver::BodyPairIndices)((v74 << 32) | (unsigned int)v73);
      v81 = v68->bundleDimensions.mData[v72];
      v82 = this->dimensions.mSize;
      v83 = this->dimensions.mCapacity;
      if ( v83 != v82 )
        goto LABEL_130;
      v84 = 2;
      if ( v83 )
        v84 = 2 * v83;
      do
      {
        v85 = v84;
        v84 *= 2;
      }
      while ( v85 < v83 + 1 );
      if ( v83 < v85 )
      {
        v86 = (unsigned __int8 *)RBX::Memory::allocateAligned(v85, this->dimensions.mAlignment);
        v87 = v86;
        v68 = _bundles;
        if ( v86 )
        {
          v88 = this->dimensions.mData;
          v89 = this->dimensions.mSize;
          if ( this->dimensions.mNoInit )
          {
            if ( v89 <= 0x10 )
            {
              if ( v89 )
              {
                v90 = 0;
                if ( (v89 & 3) != 0 )
                {
                  v91 = -(this->dimensions.mSize & 3);
                  do
                  {
                    v87[v90] = v88[v90];
                    ++v90;
                    ++v91;
                  }
                  while ( v91 );
                }
                if ( v89 - 1 >= 3 )
                {
                  do
                  {
                    v87[v90] = v88[v90];
                    v87[v90 + 1] = v88[v90 + 1];
                    v87[v90 + 2] = v88[v90 + 2];
                    v87[v90 + 3] = v88[v90 + 3];
                    v90 += 4;
                  }
                  while ( v89 != v90 );
                }
              }
              goto LABEL_126;
            }
LABEL_125:
            memcpy(v86, v88, v89);
            v68 = _bundles;
            goto LABEL_126;
          }
          if ( v89 > 0x10 )
            goto LABEL_125;
          if ( v89 )
          {
            v70 = 0;
            if ( (v89 & 3) != 0 )
            {
              v71 = -(this->dimensions.mSize & 3);
              do
              {
                v87[v70] = v88[v70];
                ++v70;
                ++v71;
              }
              while ( v71 );
            }
            if ( v89 - 1 >= 3 )
            {
              do
              {
                v87[v70] = v88[v70];
                v87[v70 + 1] = v88[v70 + 1];
                v87[v70 + 2] = v88[v70 + 2];
                v87[v70 + 3] = v88[v70 + 3];
                v70 += 4;
              }
              while ( v89 != v70 );
            }
          }
LABEL_126:
          if ( this->dimensions.mCapacity )
          {
            RBX::Memory::deallocateAligned(p_dimensions->mData);
            v68 = _bundles;
          }
          this->dimensions.mData = v87;
          this->dimensions.mCapacity = v85;
        }
      }
      v82 = this->dimensions.mSize;
LABEL_130:
      this->dimensions.mData[v82] = v81;
      ++this->dimensions.mSize;
      v92 = v68->bundleDimensions.mData;
      this->totalDimension += v92[v72];
      maxDimension = this->maxDimension;
      v94 = v92[v72];
      if ( maxDimension < v94 )
        maxDimension = v94;
      this->maxDimension = maxDimension;
      v95 = this->constraintLists.data.mSize;
      v96 = this->constraintLists.partitionFirst.mCapacity;
      v97 = this->constraintLists.partitionFirst.mSize;
      if ( v96 == v97 )
      {
        v19 = v96 == 0;
        v98 = v96 + 1;
        v99 = 2 * v96;
        v100 = 2;
        if ( !v19 )
          v100 = v99;
        do
        {
          v101 = v100;
          v100 *= 2;
        }
        while ( v101 < v98 );
        RBX::ArrayDynamic<unsigned int>::reserve(&p_constraintLists->partitionFirst, v101);
        v97 = this->constraintLists.partitionFirst.mSize;
        v68 = _bundles;
      }
      this->constraintLists.partitionFirst.mData[v97] = v95;
      this->constraintLists.partitionFirst.mSize = v97 + 1;
      v102 = this->constraintLists.partitionSize.mSize;
      v103 = this->constraintLists.partitionSize.mCapacity;
      if ( v103 == v102 )
      {
        v19 = v103 == 0;
        v104 = v103 + 1;
        v105 = 2 * v103;
        v106 = 2;
        if ( !v19 )
          v106 = v105;
        do
        {
          v107 = v106;
          v106 *= 2;
        }
        while ( v107 < v104 );
        RBX::ArrayDynamic<unsigned int>::reserve(p_partitionSize, v107);
        v102 = this->constraintLists.partitionSize.mSize;
        v68 = _bundles;
      }
      v108 = this->constraintLists.partitionSize.mData;
      v108[v102] = 0;
      this->constraintLists.partitionSize.mSize = v102 + 1;
      v109 = &v68->constraintUIDs.data.mData[v68->constraintUIDs.partitionFirst.mData[v72]];
      v110 = v68->constraintUIDs.partitionSize.mData[v72];
      v108[v102] = v110;
      RBX::ArrayDynamic<unsigned long>::insert_count<unsigned long const*>(
        p_data,
        &this->constraintLists.data.mData[this->constraintLists.data.mSize],
        v109,
        v110);
      v69 = v115 + 1;
      v68 = _bundles;
      if ( v115 + 1 >= this->bundleList.mSize )
        break;
      continue;
    }
  }
  RBX::Profiler::leaveRegion(token, enterTimestamp);
}


// Address: 0x167ff50 | Name: _ZN3RBX6Solver27ConnectedComponentGeneratorC2EmRKNS0_17ConstraintBundlesE
void __fastcall RBX::Solver::ConnectedComponentGenerator::ConnectedComponentGenerator(
        RBX::Solver::ConnectedComponentGenerator *this,
        size_t simBodyCount,
        const RBX::Solver::ConstraintBundles *bundles)
{
  RBX::ArrayDynamic<int> *p_bodyIndexInComponent; // r15
  size_t mSize; // rbp

  this->seedBundleIndex = 0;
  *(_OWORD *)((char *)&this->bundleIndexInComponent.mSize + 1) = 0;
  this->bundleIndexInComponent.RBX::ArrayBase<int> = 0;
  this->bundleIndexInComponent.mAlignment = 16;
  p_bodyIndexInComponent = &this->bodyIndexInComponent;
  *(_OWORD *)((char *)&this->bodyIndexInComponent.mSize + 1) = 0;
  this->bodyIndexInComponent.RBX::ArrayBase<int> = 0;
  this->bodyIndexInComponent.mAlignment = 16;
  RBX::Solver::BodyIncidenceSets::BodyIncidenceSets(
    (RBX::Solver::BodyIncidenceSets *)&this->bodyIncidenceSets,
    simBodyCount,
    &bundles->bundleBodyPairs);
  this->bundles = bundles;
  mSize = bundles->bundleBodyPairs.mSize;
  this->bundleIndexInComponent.mSize = 0;
  RBX::ArrayDynamic<int>::reserve(&this->bundleIndexInComponent, mSize);
  if ( mSize )
    memset(this->bundleIndexInComponent.mData, 255, 4 * mSize);
  this->bundleIndexInComponent.mSize = mSize;
  this->bodyIndexInComponent.mSize = 0;
  RBX::ArrayDynamic<int>::reserve(p_bodyIndexInComponent, simBodyCount);
  if ( simBodyCount )
    memset(p_bodyIndexInComponent->mData, 255, 4 * simBodyCount);
  this->bodyIndexInComponent.mSize = simBodyCount;
}


// Address: 0x16800e0 | Name: _ZN3RBX6Solver27ConnectedComponentGenerator26generateConnectedComponentEv
RBX::Solver::ConnectedComponent *__fastcall RBX::Solver::ConnectedComponentGenerator::generateConnectedComponent(
        RBX::Solver::ConnectedComponent *__return_ptr retstr,
        RBX::Solver::ConnectedComponentGenerator *this)
{
  const RBX::Solver::ConstraintBundles *bundles; // r9
  size_t seedBundleIndex; // rcx
  size_t mSize; // rdx
  RBX::ArrayDynamic<int> *p_bundleIndexInComponent; // rsi
  int *mData; // rdi

  bundles = this->bundles;
  seedBundleIndex = this->seedBundleIndex;
  mSize = bundles->bundleBodyPairs.mSize;
  if ( mSize <= seedBundleIndex )
  {
LABEL_5:
    *(_OWORD *)((char *)&retstr->bundleList.mSize + 1) = 0;
    retstr->bundleList.RBX::ArrayBase<unsigned int> = 0;
    retstr->bundleList.mAlignment = 16;
    *(_OWORD *)((char *)&retstr->bodyList.mSize + 1) = 0;
    retstr->bodyList.RBX::ArrayBase<unsigned int> = 0;
    retstr->bodyList.mAlignment = 16;
    *(_OWORD *)((char *)&retstr->dimensions.mSize + 1) = 0;
    retstr->dimensions.RBX::ArrayBase<unsigned char> = 0;
    retstr->dimensions.mAlignment = 16;
    *(_OWORD *)((char *)&retstr->pairs.mSize + 1) = 0;
    retstr->pairs.RBX::ArrayBase<RBX::Solver::BodyPairIndices> = 0;
    retstr->pairs.mAlignment = 16;
    *(_OWORD *)((char *)&retstr->constraintLists.partitionFirst.mSize + 1) = 0;
    retstr->constraintLists.partitionFirst.RBX::ArrayBase<unsigned int> = 0;
    retstr->constraintLists.partitionFirst.mAlignment = 16;
    *(_OWORD *)((char *)&retstr->constraintLists.partitionSize.mSize + 1) = 0;
    retstr->constraintLists.partitionSize.RBX::ArrayBase<unsigned int> = 0;
    retstr->constraintLists.partitionSize.mAlignment = 16;
    *(_OWORD *)((char *)&retstr->constraintLists.data.mSize + 1) = 0;
    retstr->constraintLists.data.RBX::ArrayBase<unsigned long> = 0;
    retstr->constraintLists.data.mAlignment = 16;
  }
  else
  {
    p_bundleIndexInComponent = &this->bundleIndexInComponent;
    mData = this->bundleIndexInComponent.mData;
    while ( mData[seedBundleIndex] != -1 )
    {
      seedBundleIndex = (unsigned int)(seedBundleIndex + 1);
      this->seedBundleIndex = seedBundleIndex;
      if ( mSize <= seedBundleIndex )
        goto LABEL_5;
    }
    RBX::Solver::ConnectedComponent::ConnectedComponent(
      retstr,
      p_bundleIndexInComponent,
      &this->bodyIndexInComponent,
      seedBundleIndex,
      &this->bodyIncidenceSets,
      bundles);
  }
  return retstr;
}


// Address: 0x16801d0 | Name: _ZN3RBX6Solver12LDLComponent18buildLDLComponentsERNS_12ArrayDynamicINSt3__110shared_ptrIS1_EEEERKNS0_17ConstraintBundlesERKNS_9ArrayBaseINS0_26SolverBodyStaticPropertiesEEERKNS0_17LDLComponentCacheEm
void __fastcall RBX::Solver::LDLComponent::buildLDLComponents(
        RBX::ArrayDynamic<std::shared_ptr<RBX::Solver::LDLComponent> > *_newComponents,
        const RBX::Solver::ConstraintBundles *_bundles,
        const RBX::ArrayBase<RBX::Solver::SolverBodyStaticProperties> *_bodyStaticData,
        const RBX::Solver::LDLComponentCache *_componentCache,
        size_t _simBodyCount)
{
  const RBX::Solver::ConstraintBundles *v6; // rbp
  RBX::ArrayDynamic<std::shared_ptr<RBX::Solver::LDLComponent> > *v7; // r15
  std::shared_ptr<RBX::Solver::LDLComponent>::element_type *v8; // rbx
  size_t v9; // rax
  size_t v10; // rcx
  bool v11; // zf
  size_t v12; // rax
  __int64 v13; // rdx
  __int64 v14; // rcx
  size_t v15; // rsi
  std::shared_ptr<RBX::Solver::LDLComponent> *v16; // rcx
  __int64 v17; // rdx
  volatile signed __int64 *category; // rbx
  int v19; // ebp
  RBX::Solver::LDLProgram *v20; // r13
  RBX::Solver::LDLMxVProgram_0 *v21; // rbp
  _OWORD *v22; // r15
  RBX::Solver::LDLComponent *v23; // rbx
  char *v24; // rax
  std::__shared_weak_count *v25; // rbp
  size_t v26; // rax
  size_t mCapacity; // rcx
  size_t v28; // rax
  __int64 v29; // rcx
  size_t v30; // rsi
  RBX::ArrayDynamic<std::shared_ptr<RBX::Solver::LDLComponent> > *v31; // r13
  std::shared_ptr<RBX::Solver::LDLComponent> *mData; // rcx
  __int64 v33; // rdx
  size_t seedBundleIndex; // rcx
  size_t mSize; // rax
  RBX::ArrayDynamic<unsigned long> _constraintsUIDs; // [rsp+10h] [rbp-2A8h] BYREF
  RBX::ArrayDynamic<unsigned long> _bodyUIDs; // [rsp+30h] [rbp-288h] BYREF
  RBX::ArrayDynamic<std::shared_ptr<RBX::Solver::LDLComponent> > *v38; // [rsp+50h] [rbp-268h]
  uint64_t enterTimestamp; // [rsp+58h] [rbp-260h]
  RBX::Profiler::Token token; // [rsp+60h] [rbp-258h]
  RBX::Solver::ConstraintBundles *v41; // [rsp+68h] [rbp-250h]
  RBX::Solver::SimpleTimeReporter v42; // [rsp+70h] [rbp-248h] BYREF
  RBX::Solver::LDLComponentCache *v43; // [rsp+90h] [rbp-228h]
  RBX::ArrayBase<RBX::Solver::SolverBodyStaticProperties> *v44; // [rsp+98h] [rbp-220h]
  RBX::Solver::ConnectedComponent v45; // [rsp+A0h] [rbp-218h] BYREF
  RBX::Solver::ConnectedComponentGenerator v46; // [rsp+190h] [rbp-128h] BYREF

  v43 = (RBX::Solver::LDLComponentCache *)_componentCache;
  v44 = (RBX::ArrayBase<RBX::Solver::SolverBodyStaticProperties> *)_bodyStaticData;
  v6 = _bundles;
  v7 = _newComponents;
  v41 = (RBX::Solver::ConstraintBundles *)_bundles;
  v38 = _newComponents;
  if ( !(_BYTE)byte_2A36B90 && __cxa_guard_acquire(&byte_2A36B90) )
  {
    qword_2A36B88 = RBX::Profiler::getToken("Physics", "buildLDLComponents", -1);
    __cxa_guard_release(&byte_2A36B90);
    v6 = v41;
    v7 = v38;
  }
  token = qword_2A36B88;
  enterTimestamp = RBX::Profiler::enterRegion(qword_2A36B88);
  RBX::Solver::ConnectedComponentGenerator::ConnectedComponentGenerator(&v46, _simBodyCount, v6);
  do
  {
    seedBundleIndex = v46.seedBundleIndex;
    mSize = v46.bundles->bundleBodyPairs.mSize;
    if ( mSize <= v46.seedBundleIndex )
    {
LABEL_37:
      memset(&v45, 0, 25);
      v45.bundleList.mAlignment = 16;
      memset(&v45.bodyList, 0, 25);
      v45.bodyList.mAlignment = 16;
      memset(&v45.dimensions, 0, 25);
      v45.dimensions.mAlignment = 16;
      memset(&v45.pairs, 0, 25);
      v45.pairs.mAlignment = 16;
      memset(&v45.constraintLists, 0, 25);
      v45.constraintLists.partitionFirst.mAlignment = 16;
      memset(&v45.constraintLists.partitionSize, 0, 25);
      v45.constraintLists.partitionSize.mAlignment = 16;
      memset(&v45.constraintLists.data, 0, 25);
      v45.constraintLists.data.mAlignment = 16;
LABEL_38:
      v19 = 2;
      goto LABEL_39;
    }
    while ( v46.bundleIndexInComponent.mData[seedBundleIndex] != -1 )
    {
      seedBundleIndex = (unsigned int)(seedBundleIndex + 1);
      v46.seedBundleIndex = seedBundleIndex;
      if ( mSize <= seedBundleIndex )
        goto LABEL_37;
    }
    RBX::Solver::ConnectedComponent::ConnectedComponent(
      &v45,
      &v46.bundleIndexInComponent,
      &v46.bodyIndexInComponent,
      seedBundleIndex,
      &v46.bodyIncidenceSets,
      v46.bundles);
    if ( !v45.bundleList.mSize )
      goto LABEL_38;
    memset(&_constraintsUIDs, 0, 25);
    _constraintsUIDs.mAlignment = 16;
    memset(&_bodyUIDs, 0, 25);
    _bodyUIDs.mAlignment = 16;
    RBX::Solver::ConnectedComponent::gatherUIDs(&v45, &_constraintsUIDs, &_bodyUIDs, v44, v41);
    if ( !stru_2A36B30.value )
    {
LABEL_19:
      if ( v45.maxDimension <= dword_285E500 )
      {
        v42.enabled = stru_2A36B50.value;
        v42.category = "BuildLDLProgram";
        v42.rate = (double)dword_285E518 * 0.000000001;
        v42.startTime.sec = 0.0;
        if ( stru_2A36B50.value )
          v42.startTime = RBX::Time::now<(RBX::Time::SampleMethod)2>();
        v20 = (RBX::Solver::LDLProgram *)RBX::Solver::buildLDLProgram(
                                           &_constraintsUIDs,
                                           LODWORD(v45.bodyList.mSize),
                                           &v45.pairs,
                                           &v45.dimensions,
                                           &v45.constraintLists);
        RBX::Solver::SimpleTimeReporter::~SimpleTimeReporter(&v42);
      }
      else
      {
        v20 = (RBX::Solver::LDLProgram *)operator new(0x138u);
        RBX::Solver::LDLProgram::LDLProgram(v20);
      }
      v21 = (RBX::Solver::LDLMxVProgram_0 *)operator new(0xC8u);
      RBX::Solver::LDLMxVProgram::LDLMxVProgram(v21, v20);
      v22 = operator new(0x40u);
      v22[1] = 0;
      v22[3] = 0;
      v22[2] = 0;
      *v22 = 0;
      *((_DWORD *)v22 + 7) = 16;
      *(_OWORD *)((char *)v22 + 41) = 0;
      *((_DWORD *)v22 + 15) = 16;
      v23 = (RBX::Solver::LDLComponent *)operator new(0x70u);
      RBX::Solver::LDLComponent::LDLComponent(
        v23,
        v20,
        v21,
        (RBX::Solver::LDLDecompositionData *)v22,
        &_constraintsUIDs,
        &_bodyUIDs,
        v45.totalDimension);
      v24 = (char *)operator new(0x20u);
      v7 = v38;
      v25 = (std::__shared_weak_count *)v24;
      *(_OWORD *)(v24 + 8) = 0;
      *(_QWORD *)v24 = &off_28D3158;
      *((_QWORD *)v24 + 3) = v23;
      v26 = v7->mSize;
      mCapacity = v7->mCapacity;
      if ( mCapacity == v26 )
      {
        v11 = mCapacity == 0;
        v28 = mCapacity + 1;
        v29 = 2 * mCapacity;
        if ( v11 )
          v29 = 2;
        do
        {
          v30 = v29;
          v29 *= 2;
        }
        while ( v30 < v28 );
        v31 = v38;
        RBX::ArrayDynamic<std::shared_ptr<RBX::Solver::LDLComponent>>::reserve(v38, v30);
        v26 = v31->mSize;
        v7 = v31;
      }
      mData = v7->mData;
      v33 = v26;
      mData[v33].__ptr_ = v23;
      mData[v33].__cntrl_ = v25;
      v7->mSize = v26 + 1;
      v19 = 0;
      goto LABEL_30;
    }
    RBX::Solver::LDLComponentCache::searchComponentsInStasis(v43, &_constraintsUIDs, &_bodyUIDs);
    v8 = *(std::shared_ptr<RBX::Solver::LDLComponent>::element_type **)&v42.enabled;
    if ( !*(_QWORD *)&v42.enabled )
    {
      v19 = 0;
      category = (volatile signed __int64 *)v42.category;
      if ( !v42.category )
        goto LABEL_18;
LABEL_16:
      if ( !_InterlockedExchangeAdd64(category + 1, 0xFFFFFFFFFFFFFFFFLL) )
      {
        (*(void (__fastcall **)(volatile signed __int64 *))(*category + 16))(category);
        std::__shared_weak_count::__release_weak((std::__shared_weak_count *)category);
      }
      goto LABEL_18;
    }
    *(_BYTE *)(*(_QWORD *)&v42.enabled + 96LL) = 0;
    v9 = v7->mSize;
    v10 = v7->mCapacity;
    if ( v10 == v9 )
    {
      v11 = v10 == 0;
      v12 = v10 + 1;
      v13 = 2 * v10;
      v14 = 2;
      if ( !v11 )
        v14 = v13;
      do
      {
        v15 = v14;
        v14 *= 2;
      }
      while ( v15 < v12 );
      RBX::ArrayDynamic<std::shared_ptr<RBX::Solver::LDLComponent>>::reserve(v7, v15);
      v9 = v7->mSize;
    }
    v16 = v7->mData;
    v17 = v9;
    v16[v17].__ptr_ = v8;
    category = (volatile signed __int64 *)v42.category;
    v16[v17].__cntrl_ = (std::__shared_weak_count *)v42.category;
    if ( category )
    {
      _InterlockedAdd64(category + 1, 1u);
      v9 = v7->mSize;
    }
    v7->mSize = v9 + 1;
    v19 = 3;
    if ( category )
      goto LABEL_16;
LABEL_18:
    if ( !v19 )
      goto LABEL_19;
LABEL_30:
    _bodyUIDs.mSize = 0;
    if ( _bodyUIDs.mCapacity )
    {
      RBX::Memory::deallocateAligned(_bodyUIDs.mData);
      _bodyUIDs.mCapacity = 0;
      _bodyUIDs.mData = 0;
    }
    _constraintsUIDs.mSize = 0;
    if ( _constraintsUIDs.mCapacity )
    {
      RBX::Memory::deallocateAligned(_constraintsUIDs.mData);
      _constraintsUIDs.mCapacity = 0;
      _constraintsUIDs.mData = 0;
    }
LABEL_39:
    RBX::Solver::ConnectedComponent::~ConnectedComponent(&v45);
  }
  while ( v19 != 2 );
  RBX::Solver::ConnectedComponentGenerator::~ConnectedComponentGenerator(&v46);
  RBX::Profiler::leaveRegion(token, enterTimestamp);
}


// Address: 0x1680920 | Name: _ZNK3RBX6Solver17LDLComponentCache24searchComponentsInStasisERKNS_9ArrayBaseImEES5_
std::__hash_node_base<std::__hash_node<std::__hash_value_type<RBX::Solver::LDLComponentCache::MapKey,std::shared_ptr<RBX::Solver::LDLComponent> >,void *> *>::__next_pointer *__fastcall RBX::Solver::LDLComponentCache::searchComponentsInStasis(
        std::__hash_node_base<std::__hash_node<std::__hash_value_type<RBX::Solver::LDLComponentCache::MapKey,std::shared_ptr<RBX::Solver::LDLComponent> >,void *> *>::__next_pointer *a1,
        const RBX::Solver::LDLComponentCache *this,
        const RBX::ArrayBase<unsigned long> *_constraintUIDs,
        const RBX::ArrayBase<unsigned long> *_bodyUIDs)
{
  std::__hash_table<std::__hash_value_type<RBX::Solver::LDLComponentCache::MapKey,std::shared_ptr<RBX::Solver::LDLComponent> >,std::__unordered_map_hasher<RBX::Solver::LDLComponentCache::MapKey,std::__hash_value_type<RBX::Solver::LDLComponentCache::MapKey,std::shared_ptr<RBX::Solver::LDLComponent> >,RBX::Solver::LDLComponentCache::MapKeyHasher,true>,std::__unordered_map_equal<RBX::Solver::LDLComponentCache::MapKey,std::__hash_value_type<RBX::Solver::LDLComponentCache::MapKey,std::shared_ptr<RBX::Solver::LDLComponent> >,std::equal_to<RBX::Solver::LDLComponentCache::MapKey>,true>,std::allocator<std::__hash_value_type<RBX::Solver::LDLComponentCache::MapKey,std::shared_ptr<RBX::Solver::LDLComponent> > > >::const_iterator v4; // rax
  std::__hash_node_base<std::__hash_node<std::__hash_value_type<RBX::Solver::LDLComponentCache::MapKey,std::shared_ptr<RBX::Solver::LDLComponent> >,void *> *>::__next_pointer next; // rax
  RBX::Solver::LDLComponentCache::MapKey __k; // [rsp+8h] [rbp-60h] BYREF

  RBX::Solver::LDLComponentCache::MapKey::MapKey(&__k, _constraintUIDs, _bodyUIDs);
  v4.__node_ = std::__hash_table<std::__hash_value_type<RBX::Solver::LDLComponentCache::MapKey,std::shared_ptr<RBX::Solver::LDLComponent>>,std::__unordered_map_hasher<RBX::Solver::LDLComponentCache::MapKey,std::__hash_value_type<RBX::Solver::LDLComponentCache::MapKey,std::shared_ptr<RBX::Solver::LDLComponent>>,RBX::Solver::LDLComponentCache::MapKeyHasher,true>,std::__unordered_map_equal<RBX::Solver::LDLComponentCache::MapKey,std::__hash_value_type<RBX::Solver::LDLComponentCache::MapKey,std::shared_ptr<RBX::Solver::LDLComponent>>,std::equal_to<RBX::Solver::LDLComponentCache::MapKey>,true>,std::allocator<std::__hash_value_type<RBX::Solver::LDLComponentCache::MapKey,std::shared_ptr<RBX::Solver::LDLComponent>>>>::find<RBX::Solver::LDLComponentCache::MapKey>(
                 &this->stasis.__table_,
                 &__k).__node_;
  if ( v4.__node_ )
  {
    *a1 = v4.__node_[11].__next_;
    next = v4.__node_[12].__next_;
    a1[1] = next;
    if ( next )
      _InterlockedAdd64((volatile signed __int64 *)&next[1], 1u);
  }
  else
  {
    *(_OWORD *)a1 = 0;
  }
  __k.bodyUIDs.mSize = 0;
  if ( __k.bodyUIDs.mCapacity )
  {
    RBX::Memory::deallocateAligned(__k.bodyUIDs.mData);
    __k.bodyUIDs.mCapacity = 0;
    __k.bodyUIDs.mData = 0;
  }
  __k.constraintUIDs.mSize = 0;
  if ( __k.constraintUIDs.mCapacity )
  {
    RBX::Memory::deallocateAligned(__k.constraintUIDs.mData);
    __k.constraintUIDs.mCapacity = 0;
    __k.constraintUIDs.mData = 0;
  }
  return a1;
}


// Address: 0x1680a70 | Name: _ZN3RBX6Solver12LDLComponentC2EPKNS0_10LDLProgramEPKNS0_13LDLMxVProgramEPNS0_20LDLDecompositionDataERKNS_9ArrayBaseImEE
void __fastcall RBX::Solver::LDLComponent::LDLComponent(
        RBX::Solver::LDLComponent *this,
        const RBX::Solver::LDLProgram *_program,
        const RBX::Solver::LDLMxVProgram_0 *_mxvProgram,
        RBX::Solver::LDLDecompositionData *_decomposition,
        const RBX::ArrayBase<unsigned long> *_uids)
{
  unsigned __int64 *mData; // rdi
  unsigned __int64 *v8; // rsi
  size_t mSize; // rdx
  size_t v10; // rax
  unsigned __int64 v11; // r8
  __int64 v12; // rbx
  size_t v13; // rax
  unsigned __int64 v14; // r8
  __int64 v15; // rbx
  __int64 v16; // r8
  __int64 v17; // rbx
  __int64 v18; // r8
  __int64 v19; // rbx
  size_t v20; // rcx
  __int128 v21; // xmm1
  __int128 v22; // xmm1
  __int128 v23; // xmm1
  __int128 v24; // xmm1
  __int64 v25; // rcx
  __int64 v26; // r8
  __int128 v27; // xmm1
  size_t v28; // rcx
  __int128 v29; // xmm1
  __int128 v30; // xmm1
  __int128 v31; // xmm1
  __int128 v32; // xmm1
  __int64 v33; // rcx
  __int64 v34; // r8
  __int128 v35; // xmm1

  this->program = _program;
  this->mxvProgram = _mxvProgram;
  this->decomposition = _decomposition;
  *(_OWORD *)((char *)&this->constraintUIDs.mSize + 1) = 0;
  this->constraintUIDs.RBX::ArrayBase<unsigned long> = 0;
  this->constraintUIDs.mAlignment = 16;
  RBX::ArrayDynamic<unsigned long>::reserve(&this->constraintUIDs, _uids->mSize);
  mData = this->constraintUIDs.mData;
  v8 = _uids->mData;
  mSize = _uids->mSize;
  if ( this->constraintUIDs.mNoInit )
  {
    if ( mSize <= 0x10 )
    {
      if ( !mSize )
        goto LABEL_16;
      if ( mSize <= 3 || mData < &v8[mSize] && &mData[mSize] > v8 )
      {
        v10 = 0;
LABEL_8:
        v11 = mSize + ~v10;
        if ( (mSize & 3) != 0 )
        {
          v12 = -(__int64)(mSize & 3);
          do
          {
            mData[v10] = v8[v10];
            ++v10;
            ++v12;
          }
          while ( v12 );
        }
        if ( v11 >= 3 )
        {
          do
          {
            mData[v10] = v8[v10];
            mData[v10 + 1] = v8[v10 + 1];
            mData[v10 + 2] = v8[v10 + 2];
            mData[v10 + 3] = v8[v10 + 3];
            v10 += 4LL;
          }
          while ( mSize != v10 );
        }
        goto LABEL_16;
      }
      v10 = _uids->mSize & 0x1C;
      v16 = ((unsigned __int8)(((mSize & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3;
      if ( (mSize & 0xFFFFFFFFFFFFFFFCLL) - 4 >= 0xC )
      {
        v20 = v16 - ((((mSize & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1);
        v17 = 0;
        do
        {
          v21 = *(_OWORD *)&v8[v17 + 2];
          *(_OWORD *)&mData[v17] = *(_OWORD *)&v8[v17];
          *(_OWORD *)&mData[v17 + 2] = v21;
          v22 = *(_OWORD *)&v8[v17 + 6];
          *(_OWORD *)&mData[v17 + 4] = *(_OWORD *)&v8[v17 + 4];
          *(_OWORD *)&mData[v17 + 6] = v22;
          v23 = *(_OWORD *)&v8[v17 + 10];
          *(_OWORD *)&mData[v17 + 8] = *(_OWORD *)&v8[v17 + 8];
          *(_OWORD *)&mData[v17 + 10] = v23;
          v24 = *(_OWORD *)&v8[v17 + 14];
          *(_OWORD *)&mData[v17 + 12] = *(_OWORD *)&v8[v17 + 12];
          *(_OWORD *)&mData[v17 + 14] = v24;
          v17 += 16;
          v20 += 4LL;
        }
        while ( v20 );
        if ( (((unsigned __int8)(((mSize & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3) == 0 )
        {
LABEL_39:
          if ( mSize == v10 )
            goto LABEL_16;
          goto LABEL_8;
        }
      }
      else
      {
        v17 = 0;
        if ( (((unsigned __int8)(((mSize & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3) == 0 )
          goto LABEL_39;
      }
      v25 = 8 * v17 + 16;
      v26 = -v16;
      do
      {
        v27 = *(_OWORD *)((char *)v8 + v25);
        *(_OWORD *)((char *)mData + v25 - 16) = *(_OWORD *)((char *)v8 + v25 - 16);
        *(_OWORD *)((char *)mData + v25) = v27;
        v25 += 32;
        ++v26;
      }
      while ( v26 );
      goto LABEL_39;
    }
LABEL_15:
    memcpy(mData, v8, 8 * mSize);
    goto LABEL_16;
  }
  if ( mSize > 0x10 )
    goto LABEL_15;
  if ( !mSize )
    goto LABEL_16;
  if ( mSize > 3 && (mData >= &v8[mSize] || &mData[mSize] <= v8) )
  {
    v13 = _uids->mSize & 0x1C;
    v18 = ((unsigned __int8)(((mSize & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3;
    if ( (mSize & 0xFFFFFFFFFFFFFFFCLL) - 4 >= 0xC )
    {
      v28 = v18 - ((((mSize & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1);
      v19 = 0;
      do
      {
        v29 = *(_OWORD *)&v8[v19 + 2];
        *(_OWORD *)&mData[v19] = *(_OWORD *)&v8[v19];
        *(_OWORD *)&mData[v19 + 2] = v29;
        v30 = *(_OWORD *)&v8[v19 + 6];
        *(_OWORD *)&mData[v19 + 4] = *(_OWORD *)&v8[v19 + 4];
        *(_OWORD *)&mData[v19 + 6] = v30;
        v31 = *(_OWORD *)&v8[v19 + 10];
        *(_OWORD *)&mData[v19 + 8] = *(_OWORD *)&v8[v19 + 8];
        *(_OWORD *)&mData[v19 + 10] = v31;
        v32 = *(_OWORD *)&v8[v19 + 14];
        *(_OWORD *)&mData[v19 + 12] = *(_OWORD *)&v8[v19 + 12];
        *(_OWORD *)&mData[v19 + 14] = v32;
        v19 += 16;
        v28 += 4LL;
      }
      while ( v28 );
      if ( (((unsigned __int8)(((mSize & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3) == 0 )
      {
LABEL_46:
        if ( mSize == v13 )
          goto LABEL_16;
        goto LABEL_22;
      }
    }
    else
    {
      v19 = 0;
      if ( (((unsigned __int8)(((mSize & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3) == 0 )
        goto LABEL_46;
    }
    v33 = 8 * v19 + 16;
    v34 = -v18;
    do
    {
      v35 = *(_OWORD *)((char *)v8 + v33);
      *(_OWORD *)((char *)mData + v33 - 16) = *(_OWORD *)((char *)v8 + v33 - 16);
      *(_OWORD *)((char *)mData + v33) = v35;
      v33 += 32;
      ++v34;
    }
    while ( v34 );
    goto LABEL_46;
  }
  v13 = 0;
LABEL_22:
  v14 = mSize + ~v13;
  if ( (mSize & 3) != 0 )
  {
    v15 = -(__int64)(mSize & 3);
    do
    {
      mData[v13] = v8[v13];
      ++v13;
      ++v15;
    }
    while ( v15 );
  }
  if ( v14 >= 3 )
  {
    do
    {
      mData[v13] = v8[v13];
      mData[v13 + 1] = v8[v13 + 1];
      mData[v13 + 2] = v8[v13 + 2];
      mData[v13 + 3] = v8[v13 + 3];
      v13 += 4LL;
    }
    while ( mSize != v13 );
  }
LABEL_16:
  this->constraintUIDs.mSize = _uids->mSize;
  *(_OWORD *)((char *)&this->bodyUIDs.mSize + 1) = 0;
  this->bodyUIDs.RBX::ArrayBase<unsigned long> = 0;
  this->bodyUIDs.mAlignment = 16;
  this->inStasis = 0;
  this->generation = 0;
}


// Address: 0x1680e00 | Name: _ZN3RBX6Solver12LDLComponentC2EPKNS0_10LDLProgramEPKNS0_13LDLMxVProgramEPNS0_20LDLDecompositionDataERKNS_9ArrayBaseImEESD_m
void __fastcall RBX::Solver::LDLComponent::LDLComponent(
        RBX::Solver::LDLComponent *this,
        const RBX::Solver::LDLProgram *_program,
        const RBX::Solver::LDLMxVProgram_0 *_mxvProgram,
        RBX::Solver::LDLDecompositionData *_decomposition,
        const RBX::ArrayBase<unsigned long> *_constraintUIDs,
        const RBX::ArrayBase<unsigned long> *_bodyUIDs,
        size_t _totalGenuineDimension)
{
  unsigned __int64 *mData; // rdi
  unsigned __int64 *v11; // rsi
  size_t mSize; // rdx
  size_t v13; // rax
  unsigned __int64 v14; // r8
  __int64 v15; // rbx
  unsigned __int64 *v16; // rdi
  unsigned __int64 *v17; // rsi
  size_t v18; // rdx
  size_t v19; // rax
  unsigned __int64 v20; // r8
  __int64 v21; // rbx
  size_t v22; // rax
  unsigned __int64 v23; // r8
  __int64 v24; // rbx
  size_t v25; // rax
  unsigned __int64 v26; // r8
  __int64 v27; // rbx
  __int64 v28; // r8
  __int64 v29; // rbx
  __int64 v30; // r8
  __int64 v31; // rbx
  __int64 v32; // r8
  __int64 v33; // rbx
  __int64 v34; // r8
  __int64 v35; // rbx
  size_t v36; // rcx
  __int128 v37; // xmm1
  __int128 v38; // xmm1
  __int128 v39; // xmm1
  __int128 v40; // xmm1
  __int64 v41; // rcx
  __int64 v42; // r8
  __int128 v43; // xmm1
  size_t v44; // rcx
  __int128 v45; // xmm1
  __int128 v46; // xmm1
  __int128 v47; // xmm1
  __int128 v48; // xmm1
  __int64 v49; // rcx
  __int64 v50; // r8
  __int128 v51; // xmm1
  size_t v52; // rcx
  __int128 v53; // xmm1
  __int128 v54; // xmm1
  __int128 v55; // xmm1
  __int128 v56; // xmm1
  __int64 v57; // rcx
  __int64 v58; // r8
  __int128 v59; // xmm1
  size_t v60; // rcx
  __int128 v61; // xmm1
  __int128 v62; // xmm1
  __int128 v63; // xmm1
  __int128 v64; // xmm1
  __int64 v65; // rcx
  __int64 v66; // r8
  __int128 v67; // xmm1

  this->program = _program;
  this->mxvProgram = _mxvProgram;
  this->decomposition = _decomposition;
  *(_OWORD *)((char *)&this->constraintUIDs.mSize + 1) = 0;
  this->constraintUIDs.RBX::ArrayBase<unsigned long> = 0;
  this->constraintUIDs.mAlignment = 16;
  RBX::ArrayDynamic<unsigned long>::reserve(&this->constraintUIDs, _constraintUIDs->mSize);
  mData = this->constraintUIDs.mData;
  v11 = _constraintUIDs->mData;
  mSize = _constraintUIDs->mSize;
  if ( this->constraintUIDs.mNoInit )
  {
    if ( mSize <= 0x10 )
    {
      if ( !mSize )
        goto LABEL_16;
      if ( mSize <= 3 || mData < &v11[mSize] && &mData[mSize] > v11 )
      {
        v13 = 0;
LABEL_8:
        v14 = mSize + ~v13;
        if ( (mSize & 3) != 0 )
        {
          v15 = -(__int64)(mSize & 3);
          do
          {
            mData[v13] = v11[v13];
            ++v13;
            ++v15;
          }
          while ( v15 );
        }
        if ( v14 >= 3 )
        {
          do
          {
            mData[v13] = v11[v13];
            mData[v13 + 1] = v11[v13 + 1];
            mData[v13 + 2] = v11[v13 + 2];
            mData[v13 + 3] = v11[v13 + 3];
            v13 += 4LL;
          }
          while ( mSize != v13 );
        }
        goto LABEL_16;
      }
      v13 = _constraintUIDs->mSize & 0x1C;
      v28 = ((unsigned __int8)(((mSize & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3;
      if ( (mSize & 0xFFFFFFFFFFFFFFFCLL) - 4 >= 0xC )
      {
        v36 = v28 - ((((mSize & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1);
        v29 = 0;
        do
        {
          v37 = *(_OWORD *)&v11[v29 + 2];
          *(_OWORD *)&mData[v29] = *(_OWORD *)&v11[v29];
          *(_OWORD *)&mData[v29 + 2] = v37;
          v38 = *(_OWORD *)&v11[v29 + 6];
          *(_OWORD *)&mData[v29 + 4] = *(_OWORD *)&v11[v29 + 4];
          *(_OWORD *)&mData[v29 + 6] = v38;
          v39 = *(_OWORD *)&v11[v29 + 10];
          *(_OWORD *)&mData[v29 + 8] = *(_OWORD *)&v11[v29 + 8];
          *(_OWORD *)&mData[v29 + 10] = v39;
          v40 = *(_OWORD *)&v11[v29 + 14];
          *(_OWORD *)&mData[v29 + 12] = *(_OWORD *)&v11[v29 + 12];
          *(_OWORD *)&mData[v29 + 14] = v40;
          v29 += 16;
          v36 += 4LL;
        }
        while ( v36 );
        if ( (((unsigned __int8)(((mSize & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3) == 0 )
        {
LABEL_71:
          if ( mSize == v13 )
            goto LABEL_16;
          goto LABEL_8;
        }
      }
      else
      {
        v29 = 0;
        if ( (((unsigned __int8)(((mSize & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3) == 0 )
          goto LABEL_71;
      }
      v41 = 8 * v29 + 16;
      v42 = -v28;
      do
      {
        v43 = *(_OWORD *)((char *)v11 + v41);
        *(_OWORD *)((char *)mData + v41 - 16) = *(_OWORD *)((char *)v11 + v41 - 16);
        *(_OWORD *)((char *)mData + v41) = v43;
        v41 += 32;
        ++v42;
      }
      while ( v42 );
      goto LABEL_71;
    }
LABEL_15:
    memcpy(mData, v11, 8 * mSize);
    goto LABEL_16;
  }
  if ( mSize > 0x10 )
    goto LABEL_15;
  if ( !mSize )
    goto LABEL_16;
  if ( mSize > 3 && (mData >= &v11[mSize] || &mData[mSize] <= v11) )
  {
    v22 = _constraintUIDs->mSize & 0x1C;
    v32 = ((unsigned __int8)(((mSize & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3;
    if ( (mSize & 0xFFFFFFFFFFFFFFFCLL) - 4 >= 0xC )
    {
      v52 = v32 - ((((mSize & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1);
      v33 = 0;
      do
      {
        v53 = *(_OWORD *)&v11[v33 + 2];
        *(_OWORD *)&mData[v33] = *(_OWORD *)&v11[v33];
        *(_OWORD *)&mData[v33 + 2] = v53;
        v54 = *(_OWORD *)&v11[v33 + 6];
        *(_OWORD *)&mData[v33 + 4] = *(_OWORD *)&v11[v33 + 4];
        *(_OWORD *)&mData[v33 + 6] = v54;
        v55 = *(_OWORD *)&v11[v33 + 10];
        *(_OWORD *)&mData[v33 + 8] = *(_OWORD *)&v11[v33 + 8];
        *(_OWORD *)&mData[v33 + 10] = v55;
        v56 = *(_OWORD *)&v11[v33 + 14];
        *(_OWORD *)&mData[v33 + 12] = *(_OWORD *)&v11[v33 + 12];
        *(_OWORD *)&mData[v33 + 14] = v56;
        v33 += 16;
        v52 += 4LL;
      }
      while ( v52 );
      if ( (((unsigned __int8)(((mSize & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3) == 0 )
      {
LABEL_85:
        if ( mSize == v22 )
          goto LABEL_16;
        goto LABEL_37;
      }
    }
    else
    {
      v33 = 0;
      if ( (((unsigned __int8)(((mSize & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3) == 0 )
        goto LABEL_85;
    }
    v57 = 8 * v33 + 16;
    v58 = -v32;
    do
    {
      v59 = *(_OWORD *)((char *)v11 + v57);
      *(_OWORD *)((char *)mData + v57 - 16) = *(_OWORD *)((char *)v11 + v57 - 16);
      *(_OWORD *)((char *)mData + v57) = v59;
      v57 += 32;
      ++v58;
    }
    while ( v58 );
    goto LABEL_85;
  }
  v22 = 0;
LABEL_37:
  v23 = mSize + ~v22;
  if ( (mSize & 3) != 0 )
  {
    v24 = -(__int64)(mSize & 3);
    do
    {
      mData[v22] = v11[v22];
      ++v22;
      ++v24;
    }
    while ( v24 );
  }
  if ( v23 >= 3 )
  {
    do
    {
      mData[v22] = v11[v22];
      mData[v22 + 1] = v11[v22 + 1];
      mData[v22 + 2] = v11[v22 + 2];
      mData[v22 + 3] = v11[v22 + 3];
      v22 += 4LL;
    }
    while ( mSize != v22 );
  }
LABEL_16:
  this->constraintUIDs.mSize = _constraintUIDs->mSize;
  *(_OWORD *)((char *)&this->bodyUIDs.mSize + 1) = 0;
  this->bodyUIDs.RBX::ArrayBase<unsigned long> = 0;
  this->bodyUIDs.mAlignment = 16;
  RBX::ArrayDynamic<unsigned long>::reserve(&this->bodyUIDs, _bodyUIDs->mSize);
  v16 = this->bodyUIDs.mData;
  v17 = _bodyUIDs->mData;
  v18 = _bodyUIDs->mSize;
  if ( this->bodyUIDs.mNoInit )
  {
    if ( v18 <= 0x10 )
    {
      if ( !v18 )
        goto LABEL_31;
      if ( v18 <= 3 || v16 < &v17[v18] && &v16[v18] > v17 )
      {
        v19 = 0;
LABEL_23:
        v20 = v18 + ~v19;
        if ( (v18 & 3) != 0 )
        {
          v21 = -(__int64)(v18 & 3);
          do
          {
            v16[v19] = v17[v19];
            ++v19;
            ++v21;
          }
          while ( v21 );
        }
        if ( v20 >= 3 )
        {
          do
          {
            v16[v19] = v17[v19];
            v16[v19 + 1] = v17[v19 + 1];
            v16[v19 + 2] = v17[v19 + 2];
            v16[v19 + 3] = v17[v19 + 3];
            v19 += 4LL;
          }
          while ( v18 != v19 );
        }
        goto LABEL_31;
      }
      v19 = _bodyUIDs->mSize & 0x1C;
      v30 = ((unsigned __int8)(((v18 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3;
      if ( (v18 & 0xFFFFFFFFFFFFFFFCLL) - 4 >= 0xC )
      {
        v44 = v30 - ((((v18 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1);
        v31 = 0;
        do
        {
          v45 = *(_OWORD *)&v17[v31 + 2];
          *(_OWORD *)&v16[v31] = *(_OWORD *)&v17[v31];
          *(_OWORD *)&v16[v31 + 2] = v45;
          v46 = *(_OWORD *)&v17[v31 + 6];
          *(_OWORD *)&v16[v31 + 4] = *(_OWORD *)&v17[v31 + 4];
          *(_OWORD *)&v16[v31 + 6] = v46;
          v47 = *(_OWORD *)&v17[v31 + 10];
          *(_OWORD *)&v16[v31 + 8] = *(_OWORD *)&v17[v31 + 8];
          *(_OWORD *)&v16[v31 + 10] = v47;
          v48 = *(_OWORD *)&v17[v31 + 14];
          *(_OWORD *)&v16[v31 + 12] = *(_OWORD *)&v17[v31 + 12];
          *(_OWORD *)&v16[v31 + 14] = v48;
          v31 += 16;
          v44 += 4LL;
        }
        while ( v44 );
        if ( (((unsigned __int8)(((v18 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3) == 0 )
        {
LABEL_78:
          if ( v18 == v19 )
            goto LABEL_31;
          goto LABEL_23;
        }
      }
      else
      {
        v31 = 0;
        if ( (((unsigned __int8)(((v18 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3) == 0 )
          goto LABEL_78;
      }
      v49 = 8 * v31 + 16;
      v50 = -v30;
      do
      {
        v51 = *(_OWORD *)((char *)v17 + v49);
        *(_OWORD *)((char *)v16 + v49 - 16) = *(_OWORD *)((char *)v17 + v49 - 16);
        *(_OWORD *)((char *)v16 + v49) = v51;
        v49 += 32;
        ++v50;
      }
      while ( v50 );
      goto LABEL_78;
    }
LABEL_30:
    memcpy(v16, v17, 8 * v18);
    goto LABEL_31;
  }
  if ( v18 > 0x10 )
    goto LABEL_30;
  if ( !v18 )
    goto LABEL_31;
  if ( v18 > 3 && (v16 >= &v17[v18] || &v16[v18] <= v17) )
  {
    v25 = _bodyUIDs->mSize & 0x1C;
    v34 = ((unsigned __int8)(((v18 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3;
    if ( (v18 & 0xFFFFFFFFFFFFFFFCLL) - 4 >= 0xC )
    {
      v60 = v34 - ((((v18 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1);
      v35 = 0;
      do
      {
        v61 = *(_OWORD *)&v17[v35 + 2];
        *(_OWORD *)&v16[v35] = *(_OWORD *)&v17[v35];
        *(_OWORD *)&v16[v35 + 2] = v61;
        v62 = *(_OWORD *)&v17[v35 + 6];
        *(_OWORD *)&v16[v35 + 4] = *(_OWORD *)&v17[v35 + 4];
        *(_OWORD *)&v16[v35 + 6] = v62;
        v63 = *(_OWORD *)&v17[v35 + 10];
        *(_OWORD *)&v16[v35 + 8] = *(_OWORD *)&v17[v35 + 8];
        *(_OWORD *)&v16[v35 + 10] = v63;
        v64 = *(_OWORD *)&v17[v35 + 14];
        *(_OWORD *)&v16[v35 + 12] = *(_OWORD *)&v17[v35 + 12];
        *(_OWORD *)&v16[v35 + 14] = v64;
        v35 += 16;
        v60 += 4LL;
      }
      while ( v60 );
      if ( (((unsigned __int8)(((v18 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3) == 0 )
      {
LABEL_92:
        if ( v18 == v25 )
          goto LABEL_31;
        goto LABEL_48;
      }
    }
    else
    {
      v35 = 0;
      if ( (((unsigned __int8)(((v18 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3) == 0 )
        goto LABEL_92;
    }
    v65 = 8 * v35 + 16;
    v66 = -v34;
    do
    {
      v67 = *(_OWORD *)((char *)v17 + v65);
      *(_OWORD *)((char *)v16 + v65 - 16) = *(_OWORD *)((char *)v17 + v65 - 16);
      *(_OWORD *)((char *)v16 + v65) = v67;
      v65 += 32;
      ++v66;
    }
    while ( v66 );
    goto LABEL_92;
  }
  v25 = 0;
LABEL_48:
  v26 = v18 + ~v25;
  if ( (v18 & 3) != 0 )
  {
    v27 = -(__int64)(v18 & 3);
    do
    {
      v16[v25] = v17[v25];
      ++v25;
      ++v27;
    }
    while ( v27 );
  }
  if ( v26 >= 3 )
  {
    do
    {
      v16[v25] = v17[v25];
      v16[v25 + 1] = v17[v25 + 1];
      v16[v25 + 2] = v17[v25 + 2];
      v16[v25 + 3] = v17[v25 + 3];
      v25 += 4LL;
    }
    while ( v18 != v25 );
  }
LABEL_31:
  this->bodyUIDs.mSize = _bodyUIDs->mSize;
  this->totalGenuineDimension = _totalGenuineDimension;
  this->inStasis = 0;
  this->generation = 0;
}


// Address: 0x1681560 | Name: _ZN3RBX6Solver12LDLComponentD2Ev
void __fastcall RBX::Solver::LDLComponent::~LDLComponent(RBX::Solver::LDLComponent *this)
{
  RBX::Solver::LDLProgram *program; // r14
  RBX::Solver::LDLDecompositionData *decomposition; // r14
  RBX::Solver::LDLMxVProgram *mxvProgram; // r14

  if ( stru_2A36B18.value )
  {
    program = (RBX::Solver::LDLProgram *)this->program;
    if ( this->program )
    {
      RBX::Solver::LDLProgram::~LDLProgram((RBX::Solver::LDLProgram_2 *)this->program);
      operator delete(program);
    }
    this->program = 0;
    decomposition = this->decomposition;
    if ( decomposition )
    {
      decomposition->dMatrices.mSize = 0;
      if ( decomposition->dMatrices.mCapacity )
      {
        RBX::Memory::deallocateAligned(decomposition->dMatrices.mData);
        decomposition->dMatrices.mCapacity = 0;
        decomposition->dMatrices.mData = 0;
      }
      decomposition->lMatrices.mSize = 0;
      if ( decomposition->lMatrices.mCapacity )
        RBX::Memory::deallocateAligned(decomposition->lMatrices.mData);
      operator delete(decomposition);
    }
    this->decomposition = 0;
    mxvProgram = (RBX::Solver::LDLMxVProgram *)this->mxvProgram;
    if ( mxvProgram )
    {
      RBX::Solver::LDLMxVProgram::~LDLMxVProgram((RBX::Solver::LDLMxVProgram_0 *)this->mxvProgram);
      operator delete(mxvProgram);
    }
    this->mxvProgram = 0;
  }
  else
  {
    RBX::Solver::LDLComponent::invalidate_deprecated(this);
  }
  this->bodyUIDs.mSize = 0;
  if ( this->bodyUIDs.mCapacity )
  {
    RBX::Memory::deallocateAligned(this->bodyUIDs.mData);
    this->bodyUIDs.mCapacity = 0;
    this->bodyUIDs.mData = 0;
  }
  this->constraintUIDs.mSize = 0;
  if ( this->constraintUIDs.mCapacity )
  {
    RBX::Memory::deallocateAligned(this->constraintUIDs.mData);
    this->constraintUIDs.mCapacity = 0;
    this->constraintUIDs.mData = 0;
  }
}


// Address: 0x1681690 | Name: _ZN3RBX6Solver12LDLComponent21invalidate_deprecatedEv
void __fastcall RBX::Solver::LDLComponent::invalidate_deprecated(RBX::Solver::LDLComponent *this)
{
  RBX::Solver::LDLProgram *program; // rbx
  RBX::Solver::LDLDecompositionData *decomposition; // rbx
  RBX::Solver::LDLMxVProgram *mxvProgram; // rbx

  program = (RBX::Solver::LDLProgram *)this->program;
  if ( this->program )
  {
    RBX::Solver::LDLProgram::~LDLProgram((RBX::Solver::LDLProgram_2 *)this->program);
    operator delete(program);
  }
  this->program = 0;
  decomposition = this->decomposition;
  if ( decomposition )
  {
    decomposition->dMatrices.mSize = 0;
    if ( decomposition->dMatrices.mCapacity )
    {
      RBX::Memory::deallocateAligned(decomposition->dMatrices.mData);
      decomposition->dMatrices.mCapacity = 0;
      decomposition->dMatrices.mData = 0;
    }
    decomposition->lMatrices.mSize = 0;
    if ( decomposition->lMatrices.mCapacity )
      RBX::Memory::deallocateAligned(decomposition->lMatrices.mData);
    operator delete(decomposition);
  }
  this->decomposition = 0;
  mxvProgram = (RBX::Solver::LDLMxVProgram *)this->mxvProgram;
  if ( mxvProgram )
  {
    RBX::Solver::LDLMxVProgram::~LDLMxVProgram((RBX::Solver::LDLMxVProgram_0 *)this->mxvProgram);
    operator delete(mxvProgram);
  }
  this->mxvProgram = 0;
}


// Address: 0x1681750 | Name: _ZN3RBX6Solver19LDLComponentContext25generateComponentContextsERNS_12ArrayDynamicIS1_EERKNS_9ArrayBaseIPNS0_12LDLComponentEEE
void __fastcall RBX::Solver::LDLComponentContext::generateComponentContexts(
        RBX::ArrayDynamic<RBX::Solver::LDLComponentContext> *_componentContexts,
        const RBX::ArrayBase<RBX::Solver::LDLComponent *> *_ldlComponents)
{
  size_t mSize; // rbx
  RBX::Solver::LDLComponentContext *Aligned; // rax
  RBX::Solver::LDLComponentContext *v4; // r15
  RBX::Solver::LDLComponent **mData; // rcx
  size_t v6; // rax
  size_t v7; // rbx
  size_t v8; // rbp
  size_t v9; // r13
  RBX::Solver::LDLComponent *v10; // rcx
  __int128 v11; // xmm0
  RBX::Solver::LDLDecompositionData *decomposition; // r14
  size_t totalGenuineDimension_low; // r9
  size_t v14; // r10
  __int64 v15; // rdx
  size_t v16; // r15
  RBX::Solver::LDLComponentContext *v17; // rax
  RBX::Solver::LDLComponentContext *v18; // rax
  size_t v19; // rcx
  RBX::Solver::LDLComponent *v20; // rdx
  RBX::Solver::LDLComponent **v21; // rcx
  size_t v22; // rax
  size_t v23; // rbx
  __int128 v24; // xmm1
  size_t v25; // rbp
  RBX::Solver::LDLComponent *v26; // rcx
  __int128 v27; // xmm0
  RBX::Solver::LDLDecompositionData *v28; // r14
  __int64 v29; // rdx
  size_t v30; // r13
  RBX::Solver::LDLComponentContext *v31; // rax
  RBX::Solver::LDLComponentContext *v32; // r15
  RBX::Solver::LDLComponentContext *v33; // rax
  size_t v34; // rcx
  const RBX::ArrayBase<RBX::Solver::LDLComponent *> *v35; // [rsp+8h] [rbp-80h]
  size_t v36; // [rsp+10h] [rbp-78h]
  size_t v37; // [rsp+20h] [rbp-68h]
  RBX::Solver::LDLComponentContext *v38; // [rsp+28h] [rbp-60h]
  __int128 v39; // [rsp+40h] [rbp-48h]

  mSize = _ldlComponents->mSize;
  v35 = _ldlComponents;
  if ( _componentContexts->mCapacity < mSize )
  {
    if ( 56 * mSize )
    {
      Aligned = (RBX::Solver::LDLComponentContext *)RBX::Memory::allocateAligned(
                                                      56 * mSize,
                                                      _componentContexts->mAlignment);
      v4 = Aligned;
      if ( Aligned )
      {
        memcpy(Aligned, _componentContexts->mData, 56 * _componentContexts->mSize);
        if ( _componentContexts->mCapacity )
          RBX::Memory::deallocateAligned(_componentContexts->mData);
        _componentContexts->mData = v4;
        _componentContexts->mCapacity = mSize;
      }
    }
    mSize = _ldlComponents->mSize;
  }
  if ( stru_2A36B18.value )
  {
    if ( mSize )
    {
      mData = _ldlComponents->mData;
      v6 = _componentContexts->mSize;
      v7 = 0;
      v8 = 0;
      v9 = 0;
      do
      {
        v10 = mData[v7];
        v11 = *(_OWORD *)&v10->program;
        decomposition = v10->decomposition;
        totalGenuineDimension_low = LODWORD(v10->totalGenuineDimension);
        v14 = v10->constraintUIDs.mSize;
        if ( _componentContexts->mCapacity == v6 )
        {
          v15 = 2 * v6;
          if ( !v6 )
            v15 = 2;
          do
          {
            v16 = v15;
            v15 *= 2;
          }
          while ( v16 < v6 + 1 );
          if ( v6 < v16 )
          {
            if ( 56 * v16 )
            {
              v37 = v10->constraintUIDs.mSize;
              v36 = LODWORD(v10->totalGenuineDimension);
              v17 = (RBX::Solver::LDLComponentContext *)RBX::Memory::allocateAligned(
                                                          56 * v16,
                                                          _componentContexts->mAlignment);
              _ldlComponents = v35;
              totalGenuineDimension_low = v36;
              v14 = v37;
              if ( v17 )
              {
                v38 = v17;
                memcpy(v17, _componentContexts->mData, 56 * _componentContexts->mSize);
                if ( _componentContexts->mCapacity )
                  RBX::Memory::deallocateAligned(_componentContexts->mData);
                _componentContexts->mData = v38;
                _componentContexts->mCapacity = v16;
                _ldlComponents = v35;
                totalGenuineDimension_low = v36;
                v14 = v37;
              }
            }
          }
        }
        v18 = _componentContexts->mData;
        v19 = _componentContexts->mSize;
        *(_OWORD *)&v18[v19].program = v11;
        v18[v19].decomposition = decomposition;
        v18[v19].streamPosition = v9;
        v18[v19].constraintListPosition = v8;
        v18[v19].totalGenuineDimension = totalGenuineDimension_low;
        v18[v19].genuineConstraintCount = v14;
        v6 = _componentContexts->mSize + 1;
        _componentContexts->mSize = v6;
        mData = _ldlComponents->mData;
        v20 = _ldlComponents->mData[v7];
        v8 += v20->constraintUIDs.mSize;
        v9 += LODWORD(v20->totalGenuineDimension);
        ++v7;
      }
      while ( v7 < _ldlComponents->mSize );
    }
  }
  else if ( mSize )
  {
    v21 = _ldlComponents->mData;
    v22 = _componentContexts->mSize;
    v23 = 0;
    v24 = 0;
    v25 = 0;
    do
    {
      v26 = v21[v23];
      v27 = *(_OWORD *)&v26->program;
      v28 = v26->decomposition;
      v39 = v24;
      if ( _componentContexts->mCapacity == v22 )
      {
        v29 = 2 * v22;
        if ( !v22 )
          v29 = 2;
        do
        {
          v30 = v29;
          v29 *= 2;
        }
        while ( v30 < v22 + 1 );
        if ( v22 < v30 )
        {
          if ( 56 * v30 )
          {
            v31 = (RBX::Solver::LDLComponentContext *)RBX::Memory::allocateAligned(
                                                        56 * v30,
                                                        _componentContexts->mAlignment);
            v32 = v31;
            _ldlComponents = v35;
            v24 = 0;
            if ( v31 )
            {
              memcpy(v31, _componentContexts->mData, 56 * _componentContexts->mSize);
              if ( _componentContexts->mCapacity )
                RBX::Memory::deallocateAligned(_componentContexts->mData);
              _componentContexts->mData = v32;
              _componentContexts->mCapacity = v30;
              _ldlComponents = v35;
              v24 = 0;
            }
          }
        }
      }
      v33 = _componentContexts->mData;
      v34 = _componentContexts->mSize;
      *(_OWORD *)&v33[v34].program = v27;
      v33[v34].decomposition = v28;
      v33[v34].streamPosition = v25;
      *(_OWORD *)&v33[v34].constraintListPosition = v39;
      v22 = _componentContexts->mSize + 1;
      _componentContexts->mSize = v22;
      v21 = _ldlComponents->mData;
      v25 += _ldlComponents->mData[v23++]->program->totalExtendedDimension;
    }
    while ( v23 < _ldlComponents->mSize );
  }
}


// Address: 0x1681aa0 | Name: _ZN3RBX6Solver17LDLComponentCache6MapKeyC2ERKNS_9ArrayBaseImEES6_
void __fastcall RBX::Solver::LDLComponentCache::MapKey::MapKey(
        RBX::Solver::LDLComponentCache::MapKey *this,
        const RBX::ArrayBase<unsigned long> *_constraintUIDs,
        const RBX::ArrayBase<unsigned long> *_bodyUIDs)
{
  unsigned __int64 *mData; // rdi
  unsigned __int64 *v7; // rsi
  size_t mSize; // rdx
  size_t v9; // rax
  unsigned __int64 v10; // r8
  __int64 v11; // rcx
  unsigned __int64 *v12; // rdi
  unsigned __int64 *v13; // rsi
  size_t v14; // rdx
  size_t v15; // rax
  unsigned __int64 v16; // r8
  __int64 v17; // rcx
  size_t v18; // rcx
  unsigned __int64 *v19; // rax
  unsigned __int64 v20; // rsi
  __int64 v21; // rcx
  __int64 v22; // rdx
  size_t v23; // rcx
  __int64 v24; // rsi
  size_t v25; // rcx
  size_t v26; // rcx
  size_t v27; // rcx
  size_t v28; // rcx
  size_t v29; // rcx
  size_t v30; // rcx
  size_t v31; // rcx
  __int64 i; // rsi
  size_t v33; // rax
  unsigned __int64 *v34; // r8
  unsigned __int64 v35; // rdx
  __int64 v36; // rdi
  unsigned __int64 *v37; // rsi
  unsigned __int64 *v38; // rax
  size_t v39; // rcx
  size_t v40; // rcx
  size_t v41; // rcx
  size_t v42; // rcx
  size_t v43; // rcx
  size_t v44; // rcx
  size_t v45; // rcx
  size_t v46; // rax
  unsigned __int64 v47; // r8
  __int64 v48; // rcx
  size_t v49; // rax
  unsigned __int64 v50; // r8
  __int64 v51; // rcx
  __int64 v52; // r8
  __int64 v53; // rcx
  __int64 v54; // r8
  __int64 v55; // rcx
  __int64 v56; // r8
  __int64 v57; // rcx
  __int64 v58; // r8
  __int64 v59; // rcx
  size_t v60; // r9
  __int128 v61; // xmm1
  __int128 v62; // xmm1
  __int128 v63; // xmm1
  __int128 v64; // xmm1
  __int64 v65; // rcx
  __int64 v66; // r8
  __int128 v67; // xmm1
  size_t v68; // r9
  __int128 v69; // xmm1
  __int128 v70; // xmm1
  __int128 v71; // xmm1
  __int128 v72; // xmm1
  __int64 v73; // rcx
  __int64 v74; // r8
  __int128 v75; // xmm1
  size_t v76; // r9
  __int128 v77; // xmm1
  __int128 v78; // xmm1
  __int128 v79; // xmm1
  __int128 v80; // xmm1
  __int64 v81; // rcx
  __int64 v82; // r8
  __int128 v83; // xmm1
  size_t v84; // r9
  __int128 v85; // xmm1
  __int128 v86; // xmm1
  __int128 v87; // xmm1
  __int128 v88; // xmm1
  __int64 v89; // rcx
  __int64 v90; // r8
  __int128 v91; // xmm1
  __int64 v92; // [rsp+0h] [rbp-38h] BYREF
  char v93[48]; // [rsp+8h] [rbp-30h] BYREF

  *(_OWORD *)((char *)&this->constraintUIDs.mSize + 1) = 0;
  this->constraintUIDs.RBX::ArrayBase<unsigned long> = 0;
  this->constraintUIDs.mAlignment = 16;
  RBX::ArrayDynamic<unsigned long>::reserve(&this->constraintUIDs, _constraintUIDs->mSize);
  mData = this->constraintUIDs.mData;
  v7 = _constraintUIDs->mData;
  mSize = _constraintUIDs->mSize;
  if ( this->constraintUIDs.mNoInit )
  {
    if ( mSize <= 0x10 )
    {
      if ( !mSize )
        goto LABEL_16;
      if ( mSize <= 3 || mData < &v7[mSize] && &mData[mSize] > v7 )
      {
        v9 = 0;
LABEL_8:
        v10 = mSize + ~v9;
        if ( (mSize & 3) != 0 )
        {
          v11 = -(__int64)(mSize & 3);
          do
          {
            mData[v9] = v7[v9];
            ++v9;
            ++v11;
          }
          while ( v11 );
        }
        if ( v10 >= 3 )
        {
          do
          {
            mData[v9] = v7[v9];
            mData[v9 + 1] = v7[v9 + 1];
            mData[v9 + 2] = v7[v9 + 2];
            mData[v9 + 3] = v7[v9 + 3];
            v9 += 4LL;
          }
          while ( mSize != v9 );
        }
        goto LABEL_16;
      }
      v9 = _constraintUIDs->mSize & 0x1C;
      v52 = ((unsigned __int8)(((mSize & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3;
      if ( (mSize & 0xFFFFFFFFFFFFFFFCLL) - 4 >= 0xC )
      {
        v60 = v52 - ((((mSize & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1);
        v53 = 0;
        do
        {
          v61 = *(_OWORD *)&v7[v53 + 2];
          *(_OWORD *)&mData[v53] = *(_OWORD *)&v7[v53];
          *(_OWORD *)&mData[v53 + 2] = v61;
          v62 = *(_OWORD *)&v7[v53 + 6];
          *(_OWORD *)&mData[v53 + 4] = *(_OWORD *)&v7[v53 + 4];
          *(_OWORD *)&mData[v53 + 6] = v62;
          v63 = *(_OWORD *)&v7[v53 + 10];
          *(_OWORD *)&mData[v53 + 8] = *(_OWORD *)&v7[v53 + 8];
          *(_OWORD *)&mData[v53 + 10] = v63;
          v64 = *(_OWORD *)&v7[v53 + 14];
          *(_OWORD *)&mData[v53 + 12] = *(_OWORD *)&v7[v53 + 12];
          *(_OWORD *)&mData[v53 + 14] = v64;
          v53 += 16;
          v60 += 4LL;
        }
        while ( v60 );
        if ( (((unsigned __int8)(((mSize & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3) == 0 )
        {
LABEL_90:
          if ( mSize == v9 )
            goto LABEL_16;
          goto LABEL_8;
        }
      }
      else
      {
        v53 = 0;
        if ( (((unsigned __int8)(((mSize & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3) == 0 )
          goto LABEL_90;
      }
      v65 = 8 * v53 + 16;
      v66 = -v52;
      do
      {
        v67 = *(_OWORD *)((char *)v7 + v65);
        *(_OWORD *)((char *)mData + v65 - 16) = *(_OWORD *)((char *)v7 + v65 - 16);
        *(_OWORD *)((char *)mData + v65) = v67;
        v65 += 32;
        ++v66;
      }
      while ( v66 );
      goto LABEL_90;
    }
LABEL_15:
    memcpy(mData, v7, 8 * mSize);
    goto LABEL_16;
  }
  if ( mSize > 0x10 )
    goto LABEL_15;
  if ( !mSize )
    goto LABEL_16;
  if ( mSize > 3 && (mData >= &v7[mSize] || &mData[mSize] <= v7) )
  {
    v46 = _constraintUIDs->mSize & 0x1C;
    v56 = ((unsigned __int8)(((mSize & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3;
    if ( (mSize & 0xFFFFFFFFFFFFFFFCLL) - 4 >= 0xC )
    {
      v76 = v56 - ((((mSize & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1);
      v57 = 0;
      do
      {
        v77 = *(_OWORD *)&v7[v57 + 2];
        *(_OWORD *)&mData[v57] = *(_OWORD *)&v7[v57];
        *(_OWORD *)&mData[v57 + 2] = v77;
        v78 = *(_OWORD *)&v7[v57 + 6];
        *(_OWORD *)&mData[v57 + 4] = *(_OWORD *)&v7[v57 + 4];
        *(_OWORD *)&mData[v57 + 6] = v78;
        v79 = *(_OWORD *)&v7[v57 + 10];
        *(_OWORD *)&mData[v57 + 8] = *(_OWORD *)&v7[v57 + 8];
        *(_OWORD *)&mData[v57 + 10] = v79;
        v80 = *(_OWORD *)&v7[v57 + 14];
        *(_OWORD *)&mData[v57 + 12] = *(_OWORD *)&v7[v57 + 12];
        *(_OWORD *)&mData[v57 + 14] = v80;
        v57 += 16;
        v76 += 4LL;
      }
      while ( v76 );
      if ( (((unsigned __int8)(((mSize & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3) == 0 )
      {
LABEL_104:
        if ( mSize == v46 )
          goto LABEL_16;
        goto LABEL_56;
      }
    }
    else
    {
      v57 = 0;
      if ( (((unsigned __int8)(((mSize & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3) == 0 )
        goto LABEL_104;
    }
    v81 = 8 * v57 + 16;
    v82 = -v56;
    do
    {
      v83 = *(_OWORD *)((char *)v7 + v81);
      *(_OWORD *)((char *)mData + v81 - 16) = *(_OWORD *)((char *)v7 + v81 - 16);
      *(_OWORD *)((char *)mData + v81) = v83;
      v81 += 32;
      ++v82;
    }
    while ( v82 );
    goto LABEL_104;
  }
  v46 = 0;
LABEL_56:
  v47 = mSize + ~v46;
  if ( (mSize & 3) != 0 )
  {
    v48 = -(__int64)(mSize & 3);
    do
    {
      mData[v46] = v7[v46];
      ++v46;
      ++v48;
    }
    while ( v48 );
  }
  if ( v47 >= 3 )
  {
    do
    {
      mData[v46] = v7[v46];
      mData[v46 + 1] = v7[v46 + 1];
      mData[v46 + 2] = v7[v46 + 2];
      mData[v46 + 3] = v7[v46 + 3];
      v46 += 4LL;
    }
    while ( mSize != v46 );
  }
LABEL_16:
  this->constraintUIDs.mSize = _constraintUIDs->mSize;
  *(_OWORD *)((char *)&this->bodyUIDs.mSize + 1) = 0;
  this->bodyUIDs.RBX::ArrayBase<unsigned long> = 0;
  this->bodyUIDs.mAlignment = 16;
  RBX::ArrayDynamic<unsigned long>::reserve(&this->bodyUIDs, _bodyUIDs->mSize);
  v12 = this->bodyUIDs.mData;
  v13 = _bodyUIDs->mData;
  v14 = _bodyUIDs->mSize;
  if ( this->bodyUIDs.mNoInit )
  {
    if ( v14 <= 0x10 )
    {
      if ( !v14 )
        goto LABEL_31;
      if ( v14 <= 3 || v12 < &v13[v14] && &v12[v14] > v13 )
      {
        v15 = 0;
LABEL_23:
        v16 = v14 + ~v15;
        if ( (v14 & 3) != 0 )
        {
          v17 = -(__int64)(v14 & 3);
          do
          {
            v12[v15] = v13[v15];
            ++v15;
            ++v17;
          }
          while ( v17 );
        }
        if ( v16 >= 3 )
        {
          do
          {
            v12[v15] = v13[v15];
            v12[v15 + 1] = v13[v15 + 1];
            v12[v15 + 2] = v13[v15 + 2];
            v12[v15 + 3] = v13[v15 + 3];
            v15 += 4LL;
          }
          while ( v14 != v15 );
        }
        goto LABEL_31;
      }
      v15 = _bodyUIDs->mSize & 0x1C;
      v54 = ((unsigned __int8)(((v14 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3;
      if ( (v14 & 0xFFFFFFFFFFFFFFFCLL) - 4 >= 0xC )
      {
        v68 = v54 - ((((v14 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1);
        v55 = 0;
        do
        {
          v69 = *(_OWORD *)&v13[v55 + 2];
          *(_OWORD *)&v12[v55] = *(_OWORD *)&v13[v55];
          *(_OWORD *)&v12[v55 + 2] = v69;
          v70 = *(_OWORD *)&v13[v55 + 6];
          *(_OWORD *)&v12[v55 + 4] = *(_OWORD *)&v13[v55 + 4];
          *(_OWORD *)&v12[v55 + 6] = v70;
          v71 = *(_OWORD *)&v13[v55 + 10];
          *(_OWORD *)&v12[v55 + 8] = *(_OWORD *)&v13[v55 + 8];
          *(_OWORD *)&v12[v55 + 10] = v71;
          v72 = *(_OWORD *)&v13[v55 + 14];
          *(_OWORD *)&v12[v55 + 12] = *(_OWORD *)&v13[v55 + 12];
          *(_OWORD *)&v12[v55 + 14] = v72;
          v55 += 16;
          v68 += 4LL;
        }
        while ( v68 );
        if ( (((unsigned __int8)(((v14 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3) == 0 )
        {
LABEL_97:
          if ( v14 == v15 )
            goto LABEL_31;
          goto LABEL_23;
        }
      }
      else
      {
        v55 = 0;
        if ( (((unsigned __int8)(((v14 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3) == 0 )
          goto LABEL_97;
      }
      v73 = 8 * v55 + 16;
      v74 = -v54;
      do
      {
        v75 = *(_OWORD *)((char *)v13 + v73);
        *(_OWORD *)((char *)v12 + v73 - 16) = *(_OWORD *)((char *)v13 + v73 - 16);
        *(_OWORD *)((char *)v12 + v73) = v75;
        v73 += 32;
        ++v74;
      }
      while ( v74 );
      goto LABEL_97;
    }
LABEL_30:
    memcpy(v12, v13, 8 * v14);
    goto LABEL_31;
  }
  if ( v14 > 0x10 )
    goto LABEL_30;
  if ( !v14 )
    goto LABEL_31;
  if ( v14 > 3 && (v12 >= &v13[v14] || &v12[v14] <= v13) )
  {
    v49 = _bodyUIDs->mSize & 0x1C;
    v58 = ((unsigned __int8)(((v14 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3;
    if ( (v14 & 0xFFFFFFFFFFFFFFFCLL) - 4 >= 0xC )
    {
      v84 = v58 - ((((v14 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1);
      v59 = 0;
      do
      {
        v85 = *(_OWORD *)&v13[v59 + 2];
        *(_OWORD *)&v12[v59] = *(_OWORD *)&v13[v59];
        *(_OWORD *)&v12[v59 + 2] = v85;
        v86 = *(_OWORD *)&v13[v59 + 6];
        *(_OWORD *)&v12[v59 + 4] = *(_OWORD *)&v13[v59 + 4];
        *(_OWORD *)&v12[v59 + 6] = v86;
        v87 = *(_OWORD *)&v13[v59 + 10];
        *(_OWORD *)&v12[v59 + 8] = *(_OWORD *)&v13[v59 + 8];
        *(_OWORD *)&v12[v59 + 10] = v87;
        v88 = *(_OWORD *)&v13[v59 + 14];
        *(_OWORD *)&v12[v59 + 12] = *(_OWORD *)&v13[v59 + 12];
        *(_OWORD *)&v12[v59 + 14] = v88;
        v59 += 16;
        v84 += 4LL;
      }
      while ( v84 );
      if ( (((unsigned __int8)(((v14 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3) == 0 )
      {
LABEL_111:
        if ( v14 == v49 )
          goto LABEL_31;
        goto LABEL_67;
      }
    }
    else
    {
      v59 = 0;
      if ( (((unsigned __int8)(((v14 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3) == 0 )
        goto LABEL_111;
    }
    v89 = 8 * v59 + 16;
    v90 = -v58;
    do
    {
      v91 = *(_OWORD *)((char *)v13 + v89);
      *(_OWORD *)((char *)v12 + v89 - 16) = *(_OWORD *)((char *)v13 + v89 - 16);
      *(_OWORD *)((char *)v12 + v89) = v91;
      v89 += 32;
      ++v90;
    }
    while ( v90 );
    goto LABEL_111;
  }
  v49 = 0;
LABEL_67:
  v50 = v14 + ~v49;
  if ( (v14 & 3) != 0 )
  {
    v51 = -(__int64)(v14 & 3);
    do
    {
      v12[v49] = v13[v49];
      ++v49;
      ++v51;
    }
    while ( v51 );
  }
  if ( v50 >= 3 )
  {
    do
    {
      v12[v49] = v13[v49];
      v12[v49 + 1] = v13[v49 + 1];
      v12[v49 + 2] = v13[v49 + 2];
      v12[v49 + 3] = v13[v49 + 3];
      v49 += 4LL;
    }
    while ( v14 != v49 );
  }
LABEL_31:
  this->bodyUIDs.mSize = _bodyUIDs->mSize;
  std::__sort<std::__less<unsigned long,unsigned long> &,unsigned long *>(
    this->constraintUIDs.mData,
    &this->constraintUIDs.mData[this->constraintUIDs.mSize],
    &v92);
  std::__sort<std::__less<unsigned long,unsigned long> &,unsigned long *>(
    this->bodyUIDs.mData,
    &this->bodyUIDs.mData[this->bodyUIDs.mSize],
    v93);
  this->hash = 0;
  v18 = this->constraintUIDs.mSize;
  if ( !v18 )
  {
    v23 = 0;
    goto LABEL_41;
  }
  v19 = this->constraintUIDs.mData;
  v20 = 8 * v18 - 8;
  v21 = (v20 >> 3) + 1;
  v22 = v21 & 7;
  if ( v20 < 0x38 )
  {
    v23 = 0;
    if ( !v22 )
      goto LABEL_41;
    goto LABEL_39;
  }
  v24 = v22 - v21;
  v23 = 0;
  do
  {
    v25 = *v19 ^ v23;
    this->hash = v25;
    v26 = v19[1] ^ v25;
    this->hash = v26;
    v27 = v19[2] ^ v26;
    this->hash = v27;
    v28 = v19[3] ^ v27;
    this->hash = v28;
    v29 = v19[4] ^ v28;
    this->hash = v29;
    v30 = v19[5] ^ v29;
    this->hash = v30;
    v31 = v19[6] ^ v30;
    this->hash = v31;
    v23 = v19[7] ^ v31;
    this->hash = v23;
    v19 += 8;
    v24 += 8;
  }
  while ( v24 );
  if ( v22 )
  {
LABEL_39:
    for ( i = 0; i != v22; ++i )
    {
      v23 ^= v19[i];
      this->hash = v23;
    }
  }
LABEL_41:
  v33 = this->bodyUIDs.mSize;
  if ( !v33 )
    return;
  v34 = this->bodyUIDs.mData;
  v35 = 8 * v33 - 8;
  if ( (((unsigned __int8)((unsigned int)(8 * v33 - 8) >> 3) + 1) & 7) == 0 )
  {
    v37 = this->bodyUIDs.mData;
    if ( v35 < 0x38 )
      return;
    goto LABEL_48;
  }
  v36 = -(__int64)(((unsigned __int8)((unsigned int)(8 * v33 - 8) >> 3) + 1) & 7);
  v37 = this->bodyUIDs.mData;
  do
  {
    v23 ^= *v37;
    this->hash = v23;
    ++v37;
    ++v36;
  }
  while ( v36 );
  if ( v35 >= 0x38 )
  {
LABEL_48:
    v38 = &v34[v33];
    do
    {
      v39 = *v37 ^ v23;
      this->hash = v39;
      v40 = v37[1] ^ v39;
      this->hash = v40;
      v41 = v37[2] ^ v40;
      this->hash = v41;
      v42 = v37[3] ^ v41;
      this->hash = v42;
      v43 = v37[4] ^ v42;
      this->hash = v43;
      v44 = v37[5] ^ v43;
      this->hash = v44;
      v45 = v37[6] ^ v44;
      this->hash = v45;
      v23 = v37[7] ^ v45;
      this->hash = v23;
      v37 += 8;
    }
    while ( v37 != v38 );
  }
}


// Address: 0x16823a0 | Name: _ZN3RBX6Solver17LDLComponentCache16storeInLiveCacheERNSt3__110shared_ptrINS0_12LDLComponentEEE
void __fastcall RBX::Solver::LDLComponentCache::storeInLiveCache(
        RBX::Solver::LDLComponentCache *this,
        std::shared_ptr<RBX::Solver::LDLComponent> *component)
{
  unsigned __int64 v2; // rdx
  unsigned __int64 v3; // r12
  std::shared_ptr<RBX::Solver::LDLComponent>::element_type *ptr; // r8
  size_t mSize; // rax
  unsigned __int64 *mData; // r14
  unsigned __int64 v7; // rbx
  volatile signed __int64 *cntrl; // r13
  unsigned __int64 value; // r15
  unsigned __int64 v10; // r9
  std::__hash_node_base<std::__hash_node<std::__hash_value_type<unsigned long,std::shared_ptr<RBX::Solver::LDLComponent> >,void *> *> *v11; // rcx
  unsigned __int64 next; // rax
  unsigned __int64 *v13; // rbp
  std::shared_ptr<RBX::Solver::LDLComponent>::element_type *v14; // r14
  std::__hash_node_base<std::__hash_node<std::__hash_value_type<unsigned long,std::shared_ptr<RBX::Solver::LDLComponent> >,void *> *> *v15; // rsi
  __int64 v16; // rax
  float v17; // xmm0_4
  float v18; // xmm2_4
  float v19; // xmm1_4
  _BOOL8 v20; // rbp
  unsigned __int64 v21; // rbp
  float v22; // xmm0_4
  std::__hash_table<std::__hash_value_type<unsigned long,std::shared_ptr<RBX::Solver::LDLComponent> >,std::__unordered_map_hasher<unsigned long,std::__hash_value_type<unsigned long,std::shared_ptr<RBX::Solver::LDLComponent> >,std::hash<unsigned long>,true>,std::__unordered_map_equal<unsigned long,std::__hash_value_type<unsigned long,std::shared_ptr<RBX::Solver::LDLComponent> >,std::equal_to<unsigned long>,true>,std::allocator<std::__hash_value_type<unsigned long,std::shared_ptr<RBX::Solver::LDLComponent> > > >::size_type v23; // rsi
  std::__hash_node_base<std::__hash_node<std::__hash_value_type<unsigned long,std::shared_ptr<RBX::Solver::LDLComponent> >,void *> *> **v24; // rcx
  std::__hash_node_base<std::__hash_node<std::__hash_value_type<unsigned long,std::shared_ptr<RBX::Solver::LDLComponent> >,void *> *> *v25; // rax
  unsigned __int64 v26; // rax
  std::__hash_table<std::__hash_value_type<RBX::Solver::LDLComponentCache::MapKey,std::shared_ptr<RBX::Solver::LDLComponent> >,std::__unordered_map_hasher<RBX::Solver::LDLComponentCache::MapKey,std::__hash_value_type<RBX::Solver::LDLComponentCache::MapKey,std::shared_ptr<RBX::Solver::LDLComponent> >,RBX::Solver::LDLComponentCache::MapKeyHasher,true>,std::__unordered_map_equal<RBX::Solver::LDLComponentCache::MapKey,std::__hash_value_type<RBX::Solver::LDLComponentCache::MapKey,std::shared_ptr<RBX::Solver::LDLComponent> >,std::equal_to<RBX::Solver::LDLComponentCache::MapKey>,true>,std::allocator<std::__hash_value_type<RBX::Solver::LDLComponentCache::MapKey,std::shared_ptr<RBX::Solver::LDLComponent> > > >::iterator v27; // rax
  RBX::Solver::LDLComponentCache *v28; // [rsp+0h] [rbp-98h]
  RBX::Solver::LDLComponentCache::MapKey __k; // [rsp+8h] [rbp-90h] BYREF
  std::__compressed_pair<std::__hash_node_base<std::__hash_node<std::__hash_value_type<unsigned long,std::shared_ptr<RBX::Solver::LDLComponent> >,void *> *>> *p_p1; // [rsp+50h] [rbp-48h]
  std::shared_ptr<RBX::Solver::LDLComponent> *v31; // [rsp+58h] [rbp-40h]
  unsigned __int64 *v32; // [rsp+60h] [rbp-38h]

  ptr = component->__ptr_;
  mSize = component->__ptr_->constraintUIDs.mSize;
  if ( mSize )
  {
    mData = ptr->constraintUIDs.mData;
    v32 = &mData[mSize];
    p_p1 = &this->liveCache.__table_.__p1_;
    v28 = this;
    v31 = component;
    while ( 1 )
    {
      v7 = *mData;
      cntrl = (volatile signed __int64 *)component->__cntrl_;
      if ( cntrl )
        _InterlockedAdd64(cntrl + 1, 1u);
      value = this->liveCache.__table_.__bucket_list_.__ptr_.__value_.__data_.__value_;
      if ( value )
      {
        v10 = value - 1;
        if ( (value & (value - 1)) != 0 )
        {
          v3 = v7;
          if ( v7 >= value )
          {
            v2 = v7 % value;
            v3 = v7 % value;
          }
        }
        else
        {
          v3 = v7 & v10;
        }
        v11 = this->liveCache.__table_.__bucket_list_.__ptr_.__value_[v3];
        if ( v11 )
        {
          while ( 1 )
          {
            v11 = v11->__next_;
            if ( !v11 )
              break;
            next = (unsigned __int64)v11[1].__next_;
            if ( next != v7 )
            {
              if ( (value & v10) == 0 )
              {
                next &= v10;
LABEL_19:
                if ( next != v3 )
                  break;
                goto LABEL_20;
              }
              if ( next < value )
                goto LABEL_19;
              v2 = next % value;
              if ( next % value != v3 )
                break;
            }
LABEL_20:
            if ( v11[2].__next_ == (std::__hash_node_base<std::__hash_node<std::__hash_value_type<unsigned long,std::shared_ptr<RBX::Solver::LDLComponent> >,void *> *>::__next_pointer)v7 )
            {
              if ( cntrl && !_InterlockedExchangeAdd64(cntrl + 1, 0xFFFFFFFFFFFFFFFFLL) )
              {
                (*(void (__fastcall **)(volatile signed __int64 *, std::shared_ptr<RBX::Solver::LDLComponent> *, unsigned __int64, std::__hash_node_base<std::__hash_node<std::__hash_value_type<unsigned long,std::shared_ptr<RBX::Solver::LDLComponent> >,void *> *> *, std::shared_ptr<RBX::Solver::LDLComponent>::element_type *))(*cntrl + 16))(
                  cntrl,
                  component,
                  v2,
                  v11,
                  ptr);
                std::__shared_weak_count::__release_weak((std::__shared_weak_count *)cntrl);
                this = v28;
              }
              goto LABEL_54;
            }
          }
        }
      }
      v13 = mData;
      v14 = ptr;
      v15 = (std::__hash_node_base<std::__hash_node<std::__hash_value_type<unsigned long,std::shared_ptr<RBX::Solver::LDLComponent> >,void *> *> *)operator new(0x28u);
      v15[2].__next_ = (std::__hash_node_base<std::__hash_node<std::__hash_value_type<unsigned long,std::shared_ptr<RBX::Solver::LDLComponent> >,void *> *>::__next_pointer)v7;
      v15[3].__next_ = (std::__hash_node_base<std::__hash_node<std::__hash_value_type<unsigned long,std::shared_ptr<RBX::Solver::LDLComponent> >,void *> *>::__next_pointer)v14;
      v15[4].__next_ = (std::__hash_node_base<std::__hash_node<std::__hash_value_type<unsigned long,std::shared_ptr<RBX::Solver::LDLComponent> >,void *> *>::__next_pointer)cntrl;
      v15[1].__next_ = (std::__hash_node_base<std::__hash_node<std::__hash_value_type<unsigned long,std::shared_ptr<RBX::Solver::LDLComponent> >,void *> *>::__next_pointer)v7;
      v15->__next_ = 0;
      this = v28;
      v16 = v28->liveCache.__table_.__p2_.__value_ + 1;
      if ( v16 < 0 )
        v17 = (float)(int)(((unsigned __int64)v16 >> 1) | v16 & 1)
            + (float)(int)(((unsigned __int64)v16 >> 1) | v16 & 1);
      else
        v17 = (float)(int)v16;
      mData = v13;
      if ( (value & 0x8000000000000000LL) != 0LL )
      {
        v18 = (float)(int)((value >> 1) | value & 1) + (float)(int)((value >> 1) | value & 1);
        v19 = v28->liveCache.__table_.__p3_.__value_;
      }
      else
      {
        v18 = (float)(int)value;
        v19 = v28->liveCache.__table_.__p3_.__value_;
        if ( !value )
          goto LABEL_33;
      }
      if ( v17 <= (float)(v18 * v19) )
      {
        v7 = v3;
        goto LABEL_44;
      }
LABEL_33:
      v3 = (unsigned __int64)v15;
      v20 = value < 3 || (value & (value - 1)) != 0;
      v21 = (2 * value) | v20;
      v22 = ceilf(v17 / v19);
      v23 = (unsigned int)(int)v22;
      if ( v22 >= 9.223372e18 )
        v23 = (unsigned int)(int)(float)(v22 - 9.223372e18) ^ 0x8000000000000000LL;
      if ( v21 >= v23 )
        v23 = v21;
      std::__hash_table<std::__hash_value_type<unsigned long,std::shared_ptr<RBX::Solver::LDLComponent>>,std::__unordered_map_hasher<unsigned long,std::__hash_value_type<unsigned long,std::shared_ptr<RBX::Solver::LDLComponent>>,std::hash<unsigned long>,true>,std::__unordered_map_equal<unsigned long,std::__hash_value_type<unsigned long,std::shared_ptr<RBX::Solver::LDLComponent>>,std::equal_to<unsigned long>,true>,std::allocator<std::__hash_value_type<unsigned long,std::shared_ptr<RBX::Solver::LDLComponent>>>>::rehash(
        &v28->liveCache.__table_,
        v23);
      value = v28->liveCache.__table_.__bucket_list_.__ptr_.__value_.__data_.__value_;
      this = v28;
      if ( (value & (value - 1)) != 0 )
      {
        v15 = (std::__hash_node_base<std::__hash_node<std::__hash_value_type<unsigned long,std::shared_ptr<RBX::Solver::LDLComponent> >,void *> *> *)v3;
        if ( v7 >= value )
        {
          v2 = v7 % value;
          v7 %= value;
        }
      }
      else
      {
        v7 &= value - 1;
        v15 = (std::__hash_node_base<std::__hash_node<std::__hash_value_type<unsigned long,std::shared_ptr<RBX::Solver::LDLComponent> >,void *> *> *)v3;
      }
LABEL_44:
      v24 = this->liveCache.__table_.__bucket_list_.__ptr_.__value_;
      v25 = this->liveCache.__table_.__bucket_list_.__ptr_.__value_[v7];
      if ( v25 )
      {
        v15->__next_ = v25->__next_;
LABEL_52:
        v25->__next_ = v15;
        goto LABEL_53;
      }
      v2 = (unsigned __int64)p_p1;
      v15->__next_ = (std::__hash_node_base<std::__hash_node<std::__hash_value_type<unsigned long,std::shared_ptr<RBX::Solver::LDLComponent> >,void *> *>::__next_pointer)p_p1->__value_;
      *(_QWORD *)v2 = v15;
      v24[v7] = (std::__hash_node_base<std::__hash_node<std::__hash_value_type<unsigned long,std::shared_ptr<RBX::Solver::LDLComponent> >,void *> *> *)v2;
      if ( v15->__next_ )
      {
        v26 = (unsigned __int64)v15->__next_[1].__next_;
        if ( (value & (value - 1)) != 0 )
        {
          if ( v26 >= value )
          {
            v2 = v26 % value;
            v26 %= value;
          }
        }
        else
        {
          v26 &= value - 1;
        }
        v25 = (std::__hash_node_base<std::__hash_node<std::__hash_value_type<unsigned long,std::shared_ptr<RBX::Solver::LDLComponent> >,void *> *> *)&this->liveCache.__table_.__bucket_list_.__ptr_.__value_[v26];
        goto LABEL_52;
      }
LABEL_53:
      ++this->liveCache.__table_.__p2_.__value_;
      component = v31;
LABEL_54:
      if ( ++mData == v32 )
        break;
      ptr = component->__ptr_;
    }
  }
  if ( stru_2A36B30.value )
  {
    RBX::Solver::LDLComponentCache::MapKey::MapKey(
      &__k,
      &component->__ptr_->constraintUIDs,
      &component->__ptr_->bodyUIDs);
    v27.__node_ = std::__hash_table<std::__hash_value_type<RBX::Solver::LDLComponentCache::MapKey,std::shared_ptr<RBX::Solver::LDLComponent>>,std::__unordered_map_hasher<RBX::Solver::LDLComponentCache::MapKey,std::__hash_value_type<RBX::Solver::LDLComponentCache::MapKey,std::shared_ptr<RBX::Solver::LDLComponent>>,RBX::Solver::LDLComponentCache::MapKeyHasher,true>,std::__unordered_map_equal<RBX::Solver::LDLComponentCache::MapKey,std::__hash_value_type<RBX::Solver::LDLComponentCache::MapKey,std::shared_ptr<RBX::Solver::LDLComponent>>,std::equal_to<RBX::Solver::LDLComponentCache::MapKey>,true>,std::allocator<std::__hash_value_type<RBX::Solver::LDLComponentCache::MapKey,std::shared_ptr<RBX::Solver::LDLComponent>>>>::find<RBX::Solver::LDLComponentCache::MapKey>(
                    &this->stasis.__table_,
                    &__k).__node_;
    if ( v27.__node_ )
      std::__hash_table<std::__hash_value_type<RBX::Solver::LDLComponentCache::MapKey,std::shared_ptr<RBX::Solver::LDLComponent>>,std::__unordered_map_hasher<RBX::Solver::LDLComponentCache::MapKey,std::__hash_value_type<RBX::Solver::LDLComponentCache::MapKey,std::shared_ptr<RBX::Solver::LDLComponent>>,RBX::Solver::LDLComponentCache::MapKeyHasher,true>,std::__unordered_map_equal<RBX::Solver::LDLComponentCache::MapKey,std::__hash_value_type<RBX::Solver::LDLComponentCache::MapKey,std::shared_ptr<RBX::Solver::LDLComponent>>,std::equal_to<RBX::Solver::LDLComponentCache::MapKey>,true>,std::allocator<std::__hash_value_type<RBX::Solver::LDLComponentCache::MapKey,std::shared_ptr<RBX::Solver::LDLComponent>>>>::erase(
        &this->stasis.__table_,
        (std::__hash_table<std::__hash_value_type<RBX::Solver::LDLComponentCache::MapKey,std::shared_ptr<RBX::Solver::LDLComponent> >,std::__unordered_map_hasher<RBX::Solver::LDLComponentCache::MapKey,std::__hash_value_type<RBX::Solver::LDLComponentCache::MapKey,std::shared_ptr<RBX::Solver::LDLComponent> >,RBX::Solver::LDLComponentCache::MapKeyHasher,true>,std::__unordered_map_equal<RBX::Solver::LDLComponentCache::MapKey,std::__hash_value_type<RBX::Solver::LDLComponentCache::MapKey,std::shared_ptr<RBX::Solver::LDLComponent> >,std::equal_to<RBX::Solver::LDLComponentCache::MapKey>,true>,std::allocator<std::__hash_value_type<RBX::Solver::LDLComponentCache::MapKey,std::shared_ptr<RBX::Solver::LDLComponent> > > >::const_iterator)v27.__node_);
    __k.bodyUIDs.mSize = 0;
    if ( __k.bodyUIDs.mCapacity )
    {
      RBX::Memory::deallocateAligned(__k.bodyUIDs.mData);
      __k.bodyUIDs.mCapacity = 0;
      __k.bodyUIDs.mData = 0;
    }
    __k.constraintUIDs.mSize = 0;
    if ( __k.constraintUIDs.mCapacity )
      RBX::Memory::deallocateAligned(__k.constraintUIDs.mData);
  }
}


// Address: 0x1682860 | Name: _ZN3RBX6Solver17LDLComponentCache33moveAssociatedComponentIntoStasisEm
void __fastcall RBX::Solver::LDLComponentCache::moveAssociatedComponentIntoStasis(
        RBX::Solver::LDLComponentCache *this,
        uint64_t _constraintUID)
{
  size_t v2; // r14
  uint64_t value; // rdi
  uint64_t v5; // rbp
  uint64_t v6; // rcx
  std::__hash_node_base<std::__hash_node<std::__hash_value_type<unsigned long,std::shared_ptr<RBX::Solver::LDLComponent> >,void *> *> *v7; // rax
  _QWORD *p_next; // rbx
  uint64_t v9; // rax
  __int64 v10; // rax
  volatile signed __int64 *v11; // r12
  __int64 v12; // rax
  unsigned __int64 *v13; // r15
  unsigned __int64 v14; // rdi
  unsigned __int64 v15; // rcx
  unsigned __int64 v16; // rbx
  unsigned __int64 v17; // rsi
  std::__hash_node_base<std::__hash_node<std::__hash_value_type<unsigned long,std::shared_ptr<RBX::Solver::LDLComponent> >,void *> *> *v18; // rax
  _QWORD *v19; // rbp
  unsigned __int64 v20; // rax
  _QWORD *hash; // rbp
  volatile signed __int64 *v22; // r12
  unsigned __int64 v23; // rbx
  uint64_t generationCounter; // rax
  std::__hash_table<std::__hash_value_type<RBX::Solver::LDLComponentCache::MapKey,std::shared_ptr<RBX::Solver::LDLComponent> >,std::__unordered_map_hasher<RBX::Solver::LDLComponentCache::MapKey,std::__hash_value_type<RBX::Solver::LDLComponentCache::MapKey,std::shared_ptr<RBX::Solver::LDLComponent> >,RBX::Solver::LDLComponentCache::MapKeyHasher,true>,std::__unordered_map_equal<RBX::Solver::LDLComponentCache::MapKey,std::__hash_value_type<RBX::Solver::LDLComponentCache::MapKey,std::shared_ptr<RBX::Solver::LDLComponent> >,std::equal_to<RBX::Solver::LDLComponentCache::MapKey>,true>,std::allocator<std::__hash_value_type<RBX::Solver::LDLComponentCache::MapKey,std::shared_ptr<RBX::Solver::LDLComponent> > > >::size_type p_other; // rsi
  size_t next; // rdx
  size_t v27; // r12
  size_t v28; // r15
  size_t v29; // r8
  std::__hash_table<std::__hash_value_type<RBX::Solver::LDLComponentCache::MapKey,std::shared_ptr<RBX::Solver::LDLComponent> >,std::__unordered_map_hasher<RBX::Solver::LDLComponentCache::MapKey,std::__hash_value_type<RBX::Solver::LDLComponentCache::MapKey,std::shared_ptr<RBX::Solver::LDLComponent> >,RBX::Solver::LDLComponentCache::MapKeyHasher,true>,std::__unordered_map_equal<RBX::Solver::LDLComponentCache::MapKey,std::__hash_value_type<RBX::Solver::LDLComponentCache::MapKey,std::shared_ptr<RBX::Solver::LDLComponent> >,std::equal_to<RBX::Solver::LDLComponentCache::MapKey>,true>,std::allocator<std::__hash_value_type<RBX::Solver::LDLComponentCache::MapKey,std::shared_ptr<RBX::Solver::LDLComponent> > > >::size_type *v30; // rax
  unsigned __int64 *mData; // r9
  size_t mSize; // rcx
  size_t v33; // rax
  char *v34; // rbp
  unsigned __int64 v35; // rax
  float v36; // xmm0_4
  float v37; // xmm2_4
  float v38; // xmm1_4
  _BOOL8 v39; // rbx
  unsigned __int64 v40; // rbx
  float v41; // xmm0_4
  size_t *v42; // rax
  size_t v43; // rax
  std::__shared_weak_count *v44; // rbp
  unsigned __int64 v45; // rbx
  uint64_t v46; // rcx
  std::__hash_node_base<std::__hash_node<std::__hash_value_type<RBX::Solver::LDLComponentCache::MapKey,std::shared_ptr<RBX::Solver::LDLComponent> >,void *> *>::__next_pointer node; // rax
  uint64_t v48; // rbx
  std::__hash_table<std::__hash_value_type<RBX::Solver::LDLComponentCache::MapKey,std::shared_ptr<RBX::Solver::LDLComponent> >,std::__unordered_map_hasher<RBX::Solver::LDLComponentCache::MapKey,std::__hash_value_type<RBX::Solver::LDLComponentCache::MapKey,std::shared_ptr<RBX::Solver::LDLComponent> >,RBX::Solver::LDLComponentCache::MapKeyHasher,true>,std::__unordered_map_equal<RBX::Solver::LDLComponentCache::MapKey,std::__hash_value_type<RBX::Solver::LDLComponentCache::MapKey,std::shared_ptr<RBX::Solver::LDLComponent> >,std::equal_to<RBX::Solver::LDLComponentCache::MapKey>,true>,std::allocator<std::__hash_value_type<RBX::Solver::LDLComponentCache::MapKey,std::shared_ptr<RBX::Solver::LDLComponent> > > > *v49; // [rsp+0h] [rbp-E8h]
  std::unordered_map<RBX::Solver::LDLComponentCache::MapKey,std::shared_ptr<RBX::Solver::LDLComponent>,RBX::Solver::LDLComponentCache::MapKeyHasher,std::equal_to<RBX::Solver::LDLComponentCache::MapKey>,std::allocator<std::pair<const RBX::Solver::LDLComponentCache::MapKey,std::shared_ptr<RBX::Solver::LDLComponent> > > > *p_stasis; // [rsp+0h] [rbp-E8h]
  std::__shared_weak_count *v51; // [rsp+8h] [rbp-E0h]
  RBX::Solver::LDLComponentCache::MapKey v52; // [rsp+10h] [rbp-D8h] BYREF
  std::__shared_weak_count *v53[2]; // [rsp+58h] [rbp-90h]
  RBX::Solver::LDLComponentCache::MapKey other; // [rsp+68h] [rbp-80h] BYREF
  unsigned __int64 v55; // [rsp+B0h] [rbp-38h]

  value = this->liveCache.__table_.__bucket_list_.__ptr_.__value_.__data_.__value_;
  if ( value )
  {
    v5 = value - 1;
    if ( (value & (value - 1)) != 0 )
    {
      v6 = _constraintUID;
      if ( value <= _constraintUID )
        v6 = _constraintUID % value;
    }
    else
    {
      v6 = _constraintUID & v5;
    }
    v7 = this->liveCache.__table_.__bucket_list_.__ptr_.__value_[v6];
    if ( v7 )
    {
      p_next = &v7->__next_->__next_;
      if ( v7->__next_ )
      {
        do
        {
          v9 = p_next[1];
          if ( v9 == _constraintUID )
          {
            if ( p_next[2] == _constraintUID )
            {
              v10 = p_next[3];
              v11 = (volatile signed __int64 *)p_next[4];
              if ( v11 )
                _InterlockedAdd64(v11 + 1, 1u);
              v49 = (std::__hash_table<std::__hash_value_type<RBX::Solver::LDLComponentCache::MapKey,std::shared_ptr<RBX::Solver::LDLComponent> >,std::__unordered_map_hasher<RBX::Solver::LDLComponentCache::MapKey,std::__hash_value_type<RBX::Solver::LDLComponentCache::MapKey,std::shared_ptr<RBX::Solver::LDLComponent> >,RBX::Solver::LDLComponentCache::MapKeyHasher,true>,std::__unordered_map_equal<RBX::Solver::LDLComponentCache::MapKey,std::__hash_value_type<RBX::Solver::LDLComponentCache::MapKey,std::shared_ptr<RBX::Solver::LDLComponent> >,std::equal_to<RBX::Solver::LDLComponentCache::MapKey>,true>,std::allocator<std::__hash_value_type<RBX::Solver::LDLComponentCache::MapKey,std::shared_ptr<RBX::Solver::LDLComponent> > > > *)v10;
              v12 = *(_QWORD *)(v10 + 32);
              v51 = (std::__shared_weak_count *)v11;
              if ( v12 )
              {
                v13 = (unsigned __int64 *)v49->__p2_.__value_;
                v2 = (size_t)&v13[v12];
                do
                {
                  v14 = this->liveCache.__table_.__bucket_list_.__ptr_.__value_.__data_.__value_;
                  if ( v14 )
                  {
                    v15 = *v13;
                    v16 = v14 - 1;
                    if ( (v14 & (v14 - 1)) != 0 )
                    {
                      v17 = *v13;
                      if ( v15 >= v14 )
                        v17 = v15 % v14;
                    }
                    else
                    {
                      v17 = v15 & v16;
                    }
                    v18 = this->liveCache.__table_.__bucket_list_.__ptr_.__value_[v17];
                    if ( v18 )
                    {
                      v19 = &v18->__next_->__next_;
                      if ( v18->__next_ )
                      {
                        do
                        {
                          v20 = v19[1];
                          if ( v20 == v15 )
                          {
                            if ( v19[2] == v15 )
                            {
                              std::__hash_table<std::__hash_value_type<unsigned long,std::shared_ptr<RBX::Solver::LDLComponent>>,std::__unordered_map_hasher<unsigned long,std::__hash_value_type<unsigned long,std::shared_ptr<RBX::Solver::LDLComponent>>,std::hash<unsigned long>,true>,std::__unordered_map_equal<unsigned long,std::__hash_value_type<unsigned long,std::shared_ptr<RBX::Solver::LDLComponent>>,std::equal_to<unsigned long>,true>,std::allocator<std::__hash_value_type<unsigned long,std::shared_ptr<RBX::Solver::LDLComponent>>>>::remove(
                                (std::__hash_table<std::__hash_value_type<unsigned long,std::shared_ptr<RBX::Solver::LDLComponent> >,std::__unordered_map_hasher<unsigned long,std::__hash_value_type<unsigned long,std::shared_ptr<RBX::Solver::LDLComponent> >,std::hash<unsigned long>,true>,std::__unordered_map_equal<unsigned long,std::__hash_value_type<unsigned long,std::shared_ptr<RBX::Solver::LDLComponent> >,std::equal_to<unsigned long>,true>,std::allocator<std::__hash_value_type<unsigned long,std::shared_ptr<RBX::Solver::LDLComponent> > > >::__node_holder *)&v52,
                                &this->liveCache.__table_,
                                (std::__hash_table<std::__hash_value_type<unsigned long,std::shared_ptr<RBX::Solver::LDLComponent> >,std::__unordered_map_hasher<unsigned long,std::__hash_value_type<unsigned long,std::shared_ptr<RBX::Solver::LDLComponent> >,std::hash<unsigned long>,true>,std::__unordered_map_equal<unsigned long,std::__hash_value_type<unsigned long,std::shared_ptr<RBX::Solver::LDLComponent> >,std::equal_to<unsigned long>,true>,std::allocator<std::__hash_value_type<unsigned long,std::shared_ptr<RBX::Solver::LDLComponent> > > >::const_iterator)v19);
                              hash = (_QWORD *)v52.hash;
                              v52.hash = 0;
                              if ( hash )
                              {
                                if ( LOBYTE(v52.constraintUIDs.mSize) )
                                {
                                  v22 = (volatile signed __int64 *)hash[4];
                                  if ( v22 )
                                  {
                                    if ( !_InterlockedExchangeAdd64(v22 + 1, 0xFFFFFFFFFFFFFFFFLL) )
                                    {
                                      (*(void (__fastcall **)(volatile signed __int64 *))(*v22 + 16))(v22);
                                      std::__shared_weak_count::__release_weak((std::__shared_weak_count *)v22);
                                    }
                                  }
                                }
                                operator delete(hash);
                                v11 = (volatile signed __int64 *)v51;
                              }
                              break;
                            }
                          }
                          else
                          {
                            if ( (v14 & v16) != 0 )
                            {
                              if ( v20 >= v14 )
                                v20 %= v14;
                            }
                            else
                            {
                              v20 &= v16;
                            }
                            if ( v20 != v17 )
                              break;
                          }
                          v19 = (_QWORD *)*v19;
                        }
                        while ( v19 );
                      }
                    }
                  }
                  ++v13;
                }
                while ( v13 != (unsigned __int64 *)v2 );
              }
              if ( stru_2A36B30.value )
              {
                LOBYTE(v49[2].__p1_.__value_.__next_) = 1;
                v23 = v49[2].__p2_.__value_;
                generationCounter = this->generationCounter;
                if ( !v23 )
                  this->generationCounter = ++generationCounter;
                v49[2].__p2_.__value_ = generationCounter;
                RBX::Solver::LDLComponentCache::MapKey::MapKey(
                  &other,
                  (const RBX::ArrayBase<unsigned long> *)&v49->__p2_,
                  (const RBX::ArrayBase<unsigned long> *)&v49[1].__p1_);
                p_other = (std::__hash_table<std::__hash_value_type<RBX::Solver::LDLComponentCache::MapKey,std::shared_ptr<RBX::Solver::LDLComponent> >,std::__unordered_map_hasher<RBX::Solver::LDLComponentCache::MapKey,std::__hash_value_type<RBX::Solver::LDLComponentCache::MapKey,std::shared_ptr<RBX::Solver::LDLComponent> >,RBX::Solver::LDLComponentCache::MapKeyHasher,true>,std::__unordered_map_equal<RBX::Solver::LDLComponentCache::MapKey,std::__hash_value_type<RBX::Solver::LDLComponentCache::MapKey,std::shared_ptr<RBX::Solver::LDLComponent> >,std::equal_to<RBX::Solver::LDLComponentCache::MapKey>,true>,std::allocator<std::__hash_value_type<RBX::Solver::LDLComponentCache::MapKey,std::shared_ptr<RBX::Solver::LDLComponent> > > >::size_type)&other;
                RBX::Solver::LDLComponentCache::MapKey::MapKey(&v52, &other);
                v53[0] = (std::__shared_weak_count *)v49;
                v53[1] = (std::__shared_weak_count *)v11;
                if ( v11 )
                  _InterlockedAdd64(v11 + 1, 1u);
                p_stasis = &this->stasis;
                v27 = v52.hash;
                v28 = this->stasis.__table_.__bucket_list_.__ptr_.__value_.__data_.__value_;
                v55 = v23;
                if ( v28 )
                {
                  v29 = v28 - 1;
                  if ( (v28 & (v28 - 1)) != 0 )
                  {
                    v2 = v52.hash;
                    if ( v52.hash >= v28 )
                    {
                      next = v52.hash % v28;
                      v2 = v52.hash % v28;
                    }
                  }
                  else
                  {
                    v2 = v52.hash & v29;
                  }
                  v30 = (std::__hash_table<std::__hash_value_type<RBX::Solver::LDLComponentCache::MapKey,std::shared_ptr<RBX::Solver::LDLComponent> >,std::__unordered_map_hasher<RBX::Solver::LDLComponentCache::MapKey,std::__hash_value_type<RBX::Solver::LDLComponentCache::MapKey,std::shared_ptr<RBX::Solver::LDLComponent> >,RBX::Solver::LDLComponentCache::MapKeyHasher,true>,std::__unordered_map_equal<RBX::Solver::LDLComponentCache::MapKey,std::__hash_value_type<RBX::Solver::LDLComponentCache::MapKey,std::shared_ptr<RBX::Solver::LDLComponent> >,std::equal_to<RBX::Solver::LDLComponentCache::MapKey>,true>,std::allocator<std::__hash_value_type<RBX::Solver::LDLComponentCache::MapKey,std::shared_ptr<RBX::Solver::LDLComponent> > > >::size_type *)p_stasis->__table_.__bucket_list_.__ptr_.__value_[v2];
                  if ( v30 )
                  {
                    p_other = *v30;
                    if ( *v30 )
                    {
                      mData = v52.constraintUIDs.mData;
                      mSize = v52.bodyUIDs.mSize;
                      do
                      {
                        v33 = *(_QWORD *)(p_other + 8);
                        if ( v33 != v52.hash )
                        {
                          if ( (v28 & v29) == 0 )
                          {
                            v33 &= v29;
LABEL_69:
                            if ( v33 != v2 )
                              break;
                            goto LABEL_70;
                          }
                          if ( v33 < v28 )
                            goto LABEL_69;
                          next = v33 % v28;
                          if ( v33 % v28 != v2 )
                            break;
                        }
LABEL_70:
                        if ( *(_QWORD *)(p_other + 16) == v52.hash
                          && *(_QWORD *)(p_other + 32) == v52.constraintUIDs.mSize
                          && *(_QWORD *)(p_other + 64) == v52.bodyUIDs.mSize )
                        {
                          if ( v52.constraintUIDs.mSize )
                          {
                            next = 0;
                            while ( *(_QWORD *)(*(_QWORD *)(p_other + 24) + 8 * next) == v52.constraintUIDs.mData[next] )
                            {
                              if ( ++next >= v52.constraintUIDs.mSize )
                                goto LABEL_77;
                            }
                          }
                          else
                          {
LABEL_77:
                            if ( !v52.bodyUIDs.mSize )
                              goto LABEL_113;
                            next = 0;
                            while ( *(_QWORD *)(*(_QWORD *)(p_other + 56) + 8 * next) == v52.bodyUIDs.mData[next] )
                            {
                              if ( ++next >= v52.bodyUIDs.mSize )
                                goto LABEL_113;
                            }
                          }
                        }
                        p_other = *(_QWORD *)p_other;
                      }
                      while ( p_other );
                    }
                  }
                }
                v34 = (char *)operator new(0x68u);
                *((_QWORD *)v34 + 2) = v27;
                *(RBX::ArrayDynamic<unsigned long> *)(v34 + 24) = v52.constraintUIDs;
                memset(&v52.constraintUIDs, 0, 24);
                *(RBX::ArrayDynamic<unsigned long> *)(v34 + 56) = v52.bodyUIDs;
                memset(&v52.bodyUIDs, 0, 24);
                *(_OWORD *)(v34 + 88) = *(_OWORD *)v53;
                *(_OWORD *)v53 = 0;
                *((_QWORD *)v34 + 1) = v27;
                *(_QWORD *)v34 = 0;
                v35 = this->stasis.__table_.__p2_.__value_ + 1;
                if ( (v35 & 0x8000000000000000LL) != 0LL )
                  v36 = (float)(int)((v35 >> 1) | v35 & 1) + (float)(int)((v35 >> 1) | v35 & 1);
                else
                  v36 = (float)(int)v35;
                if ( (v28 & 0x8000000000000000LL) != 0LL )
                {
                  v37 = (float)(int)((v28 >> 1) | v28 & 1) + (float)(int)((v28 >> 1) | v28 & 1);
                  v38 = this->stasis.__table_.__p3_.__value_;
                }
                else
                {
                  v37 = (float)(int)v28;
                  v38 = this->stasis.__table_.__p3_.__value_;
                  if ( !v28 )
                  {
LABEL_92:
                    v39 = v28 < 3 || (v28 & (v28 - 1)) != 0;
                    v40 = (2 * v28) | v39;
                    v41 = ceilf(v36 / v38);
                    p_other = (unsigned int)(int)v41;
                    if ( v41 >= 9.223372e18 )
                      p_other = (unsigned int)(int)(float)(v41 - 9.223372e18) ^ 0x8000000000000000LL;
                    if ( v40 >= p_other )
                      p_other = v40;
                    std::__hash_table<std::__hash_value_type<RBX::Solver::LDLComponentCache::MapKey,std::shared_ptr<RBX::Solver::LDLComponent>>,std::__unordered_map_hasher<RBX::Solver::LDLComponentCache::MapKey,std::__hash_value_type<RBX::Solver::LDLComponentCache::MapKey,std::shared_ptr<RBX::Solver::LDLComponent>>,RBX::Solver::LDLComponentCache::MapKeyHasher,true>,std::__unordered_map_equal<RBX::Solver::LDLComponentCache::MapKey,std::__hash_value_type<RBX::Solver::LDLComponentCache::MapKey,std::shared_ptr<RBX::Solver::LDLComponent>>,std::equal_to<RBX::Solver::LDLComponentCache::MapKey>,true>,std::allocator<std::__hash_value_type<RBX::Solver::LDLComponentCache::MapKey,std::shared_ptr<RBX::Solver::LDLComponent>>>>::rehash(
                      &p_stasis->__table_,
                      p_other);
                    v28 = this->stasis.__table_.__bucket_list_.__ptr_.__value_.__data_.__value_;
                    if ( (v28 & (v28 - 1)) != 0 )
                    {
                      if ( v27 >= v28 )
                      {
                        next = v27 % v28;
                        v27 %= v28;
                      }
                    }
                    else
                    {
                      v27 &= v28 - 1;
                    }
                    goto LABEL_103;
                  }
                }
                if ( v36 > (float)(v37 * v38) )
                  goto LABEL_92;
                v27 = v2;
LABEL_103:
                mSize = (size_t)p_stasis->__table_.__bucket_list_.__ptr_.__value_;
                v42 = (size_t *)p_stasis->__table_.__bucket_list_.__ptr_.__value_[v27];
                if ( v42 )
                {
                  mSize = *v42;
                  *(_QWORD *)v34 = *v42;
                  goto LABEL_111;
                }
                next = (size_t)this->stasis.__table_.__p1_.__value_.__next_;
                *(_QWORD *)v34 = next;
                this->stasis.__table_.__p1_.__value_.__next_ = (std::__hash_node_base<std::__hash_node<std::__hash_value_type<RBX::Solver::LDLComponentCache::MapKey,std::shared_ptr<RBX::Solver::LDLComponent> >,void *> *>::__next_pointer)v34;
                *(_QWORD *)(mSize + 8 * v27) = &this->stasis.__table_.__p1_;
                if ( *(_QWORD *)v34 )
                {
                  v43 = *(_QWORD *)(*(_QWORD *)v34 + 8LL);
                  if ( (v28 & (v28 - 1)) != 0 )
                  {
                    if ( v43 >= v28 )
                    {
                      next = v43 % v28;
                      v43 %= v28;
                    }
                  }
                  else
                  {
                    v43 &= v28 - 1;
                  }
                  mSize = (size_t)&this->stasis;
                  v42 = (size_t *)&p_stasis->__table_.__bucket_list_.__ptr_.__value_[v43];
LABEL_111:
                  *v42 = (size_t)v34;
                }
                ++this->stasis.__table_.__p2_.__value_;
LABEL_113:
                v44 = v53[1];
                if ( v53[1] && !_InterlockedExchangeAdd64((volatile signed __int64 *)v53[1] + 1, 0xFFFFFFFFFFFFFFFFLL) )
                {
                  (*(void (__fastcall **)(std::__shared_weak_count *, std::__hash_table<std::__hash_value_type<RBX::Solver::LDLComponentCache::MapKey,std::shared_ptr<RBX::Solver::LDLComponent> >,std::__unordered_map_hasher<RBX::Solver::LDLComponentCache::MapKey,std::__hash_value_type<RBX::Solver::LDLComponentCache::MapKey,std::shared_ptr<RBX::Solver::LDLComponent> >,RBX::Solver::LDLComponentCache::MapKeyHasher,true>,std::__unordered_map_equal<RBX::Solver::LDLComponentCache::MapKey,std::__hash_value_type<RBX::Solver::LDLComponentCache::MapKey,std::shared_ptr<RBX::Solver::LDLComponent> >,std::equal_to<RBX::Solver::LDLComponentCache::MapKey>,true>,std::allocator<std::__hash_value_type<RBX::Solver::LDLComponentCache::MapKey,std::shared_ptr<RBX::Solver::LDLComponent> > > >::size_type, size_t, size_t, size_t, unsigned __int64 *))(*(_QWORD *)v44 + 16LL))(
                    v44,
                    p_other,
                    next,
                    mSize,
                    v29,
                    mData);
                  std::__shared_weak_count::__release_weak(v44);
                }
                v52.bodyUIDs.mSize = 0;
                v11 = (volatile signed __int64 *)v51;
                v45 = v55;
                if ( v52.bodyUIDs.mCapacity )
                {
                  RBX::Memory::deallocateAligned(v52.bodyUIDs.mData);
                  v52.bodyUIDs.mCapacity = 0;
                  v52.bodyUIDs.mData = 0;
                }
                v52.constraintUIDs.mSize = 0;
                if ( v52.constraintUIDs.mCapacity )
                {
                  RBX::Memory::deallocateAligned(v52.constraintUIDs.mData);
                  v52.constraintUIDs.mCapacity = 0;
                  v52.constraintUIDs.mData = 0;
                }
                if ( !v45 )
                {
                  v46 = this->generationCounter;
                  if ( !(v46 % dword_285E4F0) )
                  {
                    node = this->stasis.__table_.__p1_.__value_.__next_;
                    if ( node )
                    {
                      v48 = dword_285E4E0;
                      while ( 1 )
                      {
                        if ( v46 - (unsigned __int64)node[11].__next_[13].__next_ <= v48 )
                        {
                          node = node->__next_;
                          if ( !node )
                            break;
                        }
                        else
                        {
                          node = std::__hash_table<std::__hash_value_type<RBX::Solver::LDLComponentCache::MapKey,std::shared_ptr<RBX::Solver::LDLComponent>>,std::__unordered_map_hasher<RBX::Solver::LDLComponentCache::MapKey,std::__hash_value_type<RBX::Solver::LDLComponentCache::MapKey,std::shared_ptr<RBX::Solver::LDLComponent>>,RBX::Solver::LDLComponentCache::MapKeyHasher,true>,std::__unordered_map_equal<RBX::Solver::LDLComponentCache::MapKey,std::__hash_value_type<RBX::Solver::LDLComponentCache::MapKey,std::shared_ptr<RBX::Solver::LDLComponent>>,std::equal_to<RBX::Solver::LDLComponentCache::MapKey>,true>,std::allocator<std::__hash_value_type<RBX::Solver::LDLComponentCache::MapKey,std::shared_ptr<RBX::Solver::LDLComponent>>>>::erase(
                                   &p_stasis->__table_,
                                   (std::__hash_table<std::__hash_value_type<RBX::Solver::LDLComponentCache::MapKey,std::shared_ptr<RBX::Solver::LDLComponent> >,std::__unordered_map_hasher<RBX::Solver::LDLComponentCache::MapKey,std::__hash_value_type<RBX::Solver::LDLComponentCache::MapKey,std::shared_ptr<RBX::Solver::LDLComponent> >,RBX::Solver::LDLComponentCache::MapKeyHasher,true>,std::__unordered_map_equal<RBX::Solver::LDLComponentCache::MapKey,std::__hash_value_type<RBX::Solver::LDLComponentCache::MapKey,std::shared_ptr<RBX::Solver::LDLComponent> >,std::equal_to<RBX::Solver::LDLComponentCache::MapKey>,true>,std::allocator<std::__hash_value_type<RBX::Solver::LDLComponentCache::MapKey,std::shared_ptr<RBX::Solver::LDLComponent> > > >::const_iterator)node).__node_;
                          if ( !node )
                            break;
                        }
                        v46 = this->generationCounter;
                      }
                    }
                  }
                }
                other.bodyUIDs.mSize = 0;
                if ( other.bodyUIDs.mCapacity )
                {
                  RBX::Memory::deallocateAligned(other.bodyUIDs.mData);
                  other.bodyUIDs.mCapacity = 0;
                  other.bodyUIDs.mData = 0;
                }
                other.constraintUIDs.mSize = 0;
                if ( other.constraintUIDs.mCapacity )
                {
                  RBX::Memory::deallocateAligned(other.constraintUIDs.mData);
                  other.constraintUIDs.mCapacity = 0;
                  other.constraintUIDs.mData = 0;
                }
              }
              if ( v11 )
              {
                if ( !_InterlockedExchangeAdd64(v11 + 1, 0xFFFFFFFFFFFFFFFFLL) )
                {
                  (*(void (__fastcall **)(volatile signed __int64 *))(*v11 + 16))(v11);
                  std::__shared_weak_count::__release_weak((std::__shared_weak_count *)v11);
                }
              }
              return;
            }
          }
          else if ( (value & v5) != 0 )
          {
            if ( v9 >= value )
              v9 %= value;
            if ( v9 != v6 )
              return;
          }
          else if ( (v5 & v9) != v6 )
          {
            return;
          }
          p_next = (_QWORD *)*p_next;
        }
        while ( p_next );
      }
    }
  }
}


// Address: 0x1683230 | Name: _ZNK3RBX6Solver17LDLComponentCache18getMemoryAllocatedEv
size_t __fastcall RBX::Solver::LDLComponentCache::getMemoryAllocated(const RBX::Solver::LDLComponentCache *this)
{
  std::__hash_node_base<std::__hash_node<std::__hash_value_type<unsigned long,std::shared_ptr<RBX::Solver::LDLComponent> >,void *> *>::__next_pointer next; // r15
  size_t result; // rax
  std::__hash_node_base<std::__hash_node<std::__hash_value_type<unsigned long,std::shared_ptr<RBX::Solver::LDLComponent> >,void *> *>::__next_pointer v3; // rbp
  volatile signed __int64 *v4; // r12
  size_t MemoryAllocated; // rbx
  size_t v6; // r13
  size_t v7; // rax
  char *v8; // r14
  size_t v9; // rbx
  std::__hash_node_base<std::__hash_node<std::__hash_value_type<RBX::Solver::LDLComponentCache::MapKey,std::shared_ptr<RBX::Solver::LDLComponent> >,void *> *>::__next_pointer i; // r14
  std::__hash_node_base<std::__hash_node<std::__hash_value_type<RBX::Solver::LDLComponentCache::MapKey,std::shared_ptr<RBX::Solver::LDLComponent> >,void *> *>::__next_pointer v11; // rbp
  volatile signed __int64 *v12; // rax
  size_t v13; // rbx
  size_t v14; // r12
  size_t v15; // r13
  __int64 v16; // r15
  std::__shared_weak_count *v17; // rbp
  size_t v18; // [rsp+0h] [rbp-98h]
  size_t v19; // [rsp+0h] [rbp-98h]
  RBX::Solver::LDLComponentCache::MapKey v20; // [rsp+8h] [rbp-90h] BYREF
  std::__hash_node_base<std::__hash_node<std::__hash_value_type<RBX::Solver::LDLComponentCache::MapKey,std::shared_ptr<RBX::Solver::LDLComponent> >,void *> *> *v21; // [rsp+50h] [rbp-48h]
  std::__shared_weak_count *v22; // [rsp+58h] [rbp-40h]
  const RBX::Solver::LDLComponentCache *v23; // [rsp+60h] [rbp-38h]

  v23 = this;
  next = this->liveCache.__table_.__p1_.__value_.__next_;
  for ( result = 0; next; next = next->__next_ )
  {
    v18 = result;
    v3 = next[3].__next_;
    v4 = (volatile signed __int64 *)next[4].__next_;
    if ( v4 )
      _InterlockedAdd64(v4 + 1, 1u);
    MemoryAllocated = RBX::Solver::LDLProgram::getMemoryAllocated((const RBX::Solver::LDLProgram_2 *)v3->__next_);
    v6 = RBX::Solver::LDLMxVProgram::getMemoryAllocated((const RBX::Solver::LDLMxVProgram_0 *)v3[1].__next_);
    v7 = RBX::Solver::LDLDecompositionData::getMemoryAllocated((const RBX::Solver::LDLDecompositionData *)v3[2].__next_);
    v8 = (char *)v3[5].__next_ + (unsigned __int64)v3[9].__next_;
    v9 = v7 + v6 + v18 + MemoryAllocated;
    if ( v4 && !_InterlockedExchangeAdd64(v4 + 1, 0xFFFFFFFFFFFFFFFFLL) )
    {
      (*(void (__fastcall **)(volatile signed __int64 *))(*v4 + 16))(v4);
      std::__shared_weak_count::__release_weak((std::__shared_weak_count *)v4);
    }
    result = v9 + 8LL * (_QWORD)v8;
  }
  for ( i = v23->stasis.__table_.__p1_.__value_.__next_; i; i = i->__next_ )
  {
    v19 = result;
    RBX::Solver::LDLComponentCache::MapKey::MapKey(&v20, (const RBX::Solver::LDLComponentCache::MapKey *)&i[2]);
    v11 = i[11].__next_;
    v21 = v11;
    v12 = (volatile signed __int64 *)i[12].__next_;
    v22 = (std::__shared_weak_count *)v12;
    if ( v12 )
    {
      _InterlockedAdd64(v12 + 1, 1u);
      v11 = v21;
    }
    v13 = RBX::Solver::LDLProgram::getMemoryAllocated((const RBX::Solver::LDLProgram_2 *)v11->__next_);
    v14 = RBX::Solver::LDLMxVProgram::getMemoryAllocated((const RBX::Solver::LDLMxVProgram_0 *)v11[1].__next_);
    v15 = RBX::Solver::LDLDecompositionData::getMemoryAllocated((const RBX::Solver::LDLDecompositionData *)v11[2].__next_);
    v16 = (__int64)v11[5].__next_ + (unsigned __int64)v11[9].__next_;
    v17 = v22;
    if ( v22 && !_InterlockedExchangeAdd64((volatile signed __int64 *)v22 + 1, 0xFFFFFFFFFFFFFFFFLL) )
    {
      (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v17 + 16LL))(v17);
      std::__shared_weak_count::__release_weak(v17);
    }
    v20.bodyUIDs.mSize = 0;
    if ( v20.bodyUIDs.mCapacity )
    {
      RBX::Memory::deallocateAligned(v20.bodyUIDs.mData);
      v20.bodyUIDs.mCapacity = 0;
      v20.bodyUIDs.mData = 0;
    }
    v20.constraintUIDs.mSize = 0;
    if ( v20.constraintUIDs.mCapacity )
    {
      RBX::Memory::deallocateAligned(v20.constraintUIDs.mData);
      v20.constraintUIDs.mCapacity = 0;
      v20.constraintUIDs.mData = 0;
    }
    result = v15 + v14 + v19 + v13 + 8 * v16;
  }
  return result;
}


// Address: 0x1683510 | Name: _ZNK3RBX6Solver12LDLComponent18getMemoryAllocatedEv
size_t __fastcall RBX::Solver::LDLComponent::getMemoryAllocated(const RBX::Solver::LDLComponent *this)
{
  size_t MemoryAllocated; // r14
  size_t v2; // rbx

  MemoryAllocated = RBX::Solver::LDLProgram::getMemoryAllocated(this->program);
  v2 = RBX::Solver::LDLMxVProgram::getMemoryAllocated(this->mxvProgram);
  return RBX::Solver::LDLDecompositionData::getMemoryAllocated(this->decomposition)
       + MemoryAllocated
       + v2
       + 8 * (this->constraintUIDs.mCapacity + this->bodyUIDs.mCapacity);
}


// Address: 0x1683550 | Name: _ZNK3RBX6Solver12LDLComponent8getFlopsEv
size_t __fastcall RBX::Solver::LDLComponent::getFlops(const RBX::Solver::LDLComponent *this)
{
  return this->program->decompositionFlops;
}


// Address: 0x1683560 | Name: _ZNK3RBX6Solver12LDLComponent7isBuiltEv
bool __fastcall RBX::Solver::LDLComponent::isBuilt(const RBX::Solver::LDLComponent *this)
{
  return !this->program->failed;
}


// Address: 0x1683f10 | Name: _ZN3RBX6Solver18ConnectedComponentD2Ev
void __fastcall RBX::Solver::ConnectedComponent::~ConnectedComponent(RBX::Solver::ConnectedComponent *this)
{
  this->constraintLists.data.mSize = 0;
  if ( this->constraintLists.data.mCapacity )
  {
    RBX::Memory::deallocateAligned(this->constraintLists.data.mData);
    this->constraintLists.data.mCapacity = 0;
    this->constraintLists.data.mData = 0;
  }
  this->constraintLists.partitionSize.mSize = 0;
  if ( this->constraintLists.partitionSize.mCapacity )
  {
    RBX::Memory::deallocateAligned(this->constraintLists.partitionSize.mData);
    this->constraintLists.partitionSize.mCapacity = 0;
    this->constraintLists.partitionSize.mData = 0;
  }
  this->constraintLists.partitionFirst.mSize = 0;
  if ( this->constraintLists.partitionFirst.mCapacity )
  {
    RBX::Memory::deallocateAligned(this->constraintLists.partitionFirst.mData);
    this->constraintLists.partitionFirst.mCapacity = 0;
    this->constraintLists.partitionFirst.mData = 0;
  }
  this->pairs.mSize = 0;
  if ( this->pairs.mCapacity )
  {
    RBX::Memory::deallocateAligned(this->pairs.mData);
    this->pairs.mCapacity = 0;
    this->pairs.mData = 0;
  }
  this->dimensions.mSize = 0;
  if ( this->dimensions.mCapacity )
  {
    RBX::Memory::deallocateAligned(this->dimensions.mData);
    this->dimensions.mCapacity = 0;
    this->dimensions.mData = 0;
  }
  this->bodyList.mSize = 0;
  if ( this->bodyList.mCapacity )
  {
    RBX::Memory::deallocateAligned(this->bodyList.mData);
    this->bodyList.mCapacity = 0;
    this->bodyList.mData = 0;
  }
  this->bundleList.mSize = 0;
  if ( this->bundleList.mCapacity )
  {
    RBX::Memory::deallocateAligned(this->bundleList.mData);
    this->bundleList.mCapacity = 0;
    this->bundleList.mData = 0;
  }
}


// Address: 0x1684270 | Name: _ZN3RBX6Solver27ConnectedComponentGeneratorD2Ev
void __fastcall RBX::Solver::ConnectedComponentGenerator::~ConnectedComponentGenerator(
        RBX::Solver::ConnectedComponentGenerator *this)
{
  this->bodyIncidenceSets.incidenceCounts.mSize = 0;
  if ( this->bodyIncidenceSets.incidenceCounts.mCapacity )
  {
    RBX::Memory::deallocateAligned(this->bodyIncidenceSets.incidenceCounts.mData);
    this->bodyIncidenceSets.incidenceCounts.mCapacity = 0;
    this->bodyIncidenceSets.incidenceCounts.mData = 0;
  }
  RBX::Solver::ArrayLists<unsigned int>::~ArrayLists(&this->bodyIncidenceSets.incidence);
  this->bodyIndexInComponent.mSize = 0;
  if ( this->bodyIndexInComponent.mCapacity )
  {
    RBX::Memory::deallocateAligned(this->bodyIndexInComponent.mData);
    this->bodyIndexInComponent.mCapacity = 0;
    this->bodyIndexInComponent.mData = 0;
  }
  this->bundleIndexInComponent.mSize = 0;
  if ( this->bundleIndexInComponent.mCapacity )
  {
    RBX::Memory::deallocateAligned(this->bundleIndexInComponent.mData);
    this->bundleIndexInComponent.mCapacity = 0;
    this->bundleIndexInComponent.mData = 0;
  }
}


// Address: 0x1686b00 | Name: _GLOBAL__sub_I_LDLComponent.cpp
void __cdecl GLOBAL__sub_I_LDLComponent_cpp()
{
  qword_2A36B00 = (__int64)boost::system::generic_category();
  qword_2A36B08 = (__int64)boost::system::generic_category();
  qword_2A36B10 = (__int64)boost::system::system_category();
  stru_2A36B18.value = 0;
  stru_2A36B18.name = "LDLAkisMethodEnabled";
  dword_2A36B28 = FLog::RegisterFlag("LDLAkisMethodEnabled", &stru_2A36B18, FastVarType::FASTVARTYPE_STATIC);
  stru_2A36B30.value = 0;
  stru_2A36B30.name = "LDLUseStasisCache";
  dword_2A36B40 = FLog::RegisterFlag("LDLUseStasisCache", &stru_2A36B30, FastVarType::FASTVARTYPE_STATIC);
  dword_2A36B44 = FLog::RegisterInt("LDLStasisCacheMaxAge", &dword_285E4E0, FastVarType::FASTVARTYPE_STATIC);
  dword_2A36B48 = FLog::RegisterInt("LDLStasisCachePurgeRate", &dword_285E4F0, FastVarType::FASTVARTYPE_STATIC);
  dword_2A36B4C = FLog::RegisterInt("LDLMaxBundleDimension", &dword_285E500, FastVarType::FASTVARTYPE_STATIC);
  stru_2A36B50.value = 0;
  stru_2A36B50.name = "LDLBuildProgramTimeReportEnabled";
  dword_2A36B60 = FLog::RegisterFlag(
                    "LDLBuildProgramTimeReportEnabled",
                    &stru_2A36B50,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2A36B64 = FLog::RegisterInt("LDLBuildProgramTimeReportRate", &dword_285E518, FastVarType::FASTVARTYPE_DYNAMIC);
}


