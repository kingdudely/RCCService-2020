// Address: 0x1d76cc0 | Name: _ZN36btCompoundCompoundCollisionAlgorithmC2ERK36btCollisionAlgorithmConstructionInfoPK24btCollisionObjectWrapperS5_b
void __fastcall btCompoundCompoundCollisionAlgorithm::btCompoundCompoundCollisionAlgorithm(
        btCompoundCompoundCollisionAlgorithm *this,
        const btCollisionAlgorithmConstructionInfo *ci,
        const btCollisionObjectWrapper *body0Wrap,
        const btCollisionObjectWrapper *body1Wrap,
        bool isSwapped)
{
  btHashedSimplePairCache *v7; // r12

  this->m_dispatcher = ci->m_dispatcher1;
  this->_vptr$btCollisionAlgorithm = (int (**)(void))off_299A9F8;
  this->m_removePairs.m_ownsMemory = 1;
  this->m_removePairs.m_data = 0;
  *(_QWORD *)&this->m_removePairs.m_size = 0;
  this->m_sharedManifold = ci->m_manifold;
  this->m_ownsManifold = 0;
  ++gNumAlignedAllocs;
  v7 = (btHashedSimplePairCache *)sAlignedAllocFunc(0x68u, 16);
  btHashedSimplePairCache::btHashedSimplePairCache(v7);
  this->m_childCollisionAlgorithmCache = v7;
  this->m_compoundShapeRevision0 = (int)body0Wrap->m_shape[4]._vptr$btCollisionShape;
  this->m_compoundShapeRevision1 = (int)body1Wrap->m_shape[4]._vptr$btCollisionShape;
}


// Address: 0x1d76da0 | Name: _ZN36btCompoundCompoundCollisionAlgorithmD2Ev
void __fastcall btCompoundCompoundCollisionAlgorithm::~btCompoundCompoundCollisionAlgorithm(
        btCompoundCompoundCollisionAlgorithm *this)
{
  btHashedSimplePairCache *m_childCollisionAlgorithmCache; // r15
  __int64 m_size; // r12
  __int64 v4; // rbx
  void (__fastcall ***v5)(_QWORD); // r13
  btHashedSimplePairCache *v6; // rdi
  btSimplePair *m_data; // rdi

  this->_vptr$btCollisionAlgorithm = (int (**)(void))off_299A9F8;
  m_childCollisionAlgorithmCache = this->m_childCollisionAlgorithmCache;
  m_size = (unsigned int)m_childCollisionAlgorithmCache->m_overlappingPairArray.m_size;
  if ( (int)m_size > 0 )
  {
    v4 = 8;
    do
    {
      v5 = *(void (__fastcall ****)(_QWORD))((char *)&m_childCollisionAlgorithmCache->m_overlappingPairArray.m_data->m_indexA
                                           + v4);
      if ( v5 )
      {
        (**v5)(v5);
        (*((void (__fastcall **)(btDispatcher *, void (__fastcall ***)(_QWORD)))this->m_dispatcher->_vptr$btDispatcher
         + 16))(
          this->m_dispatcher,
          v5);
      }
      v4 += 16;
      --m_size;
    }
    while ( m_size );
    m_childCollisionAlgorithmCache = this->m_childCollisionAlgorithmCache;
  }
  btHashedSimplePairCache::removeAllPairs(m_childCollisionAlgorithmCache);
  ((void (__fastcall *)(btHashedSimplePairCache *))*this->m_childCollisionAlgorithmCache->_vptr$btHashedSimplePairCache)(this->m_childCollisionAlgorithmCache);
  v6 = this->m_childCollisionAlgorithmCache;
  if ( v6 )
  {
    ++gNumAlignedFree;
    sAlignedFreeFunc(v6);
  }
  m_data = this->m_removePairs.m_data;
  if ( m_data )
  {
    if ( this->m_removePairs.m_ownsMemory )
    {
      ++gNumAlignedFree;
      sAlignedFreeFunc(m_data);
    }
    this->m_removePairs.m_data = 0;
  }
  this->m_removePairs.m_ownsMemory = 1;
  this->m_removePairs.m_data = 0;
  *(_QWORD *)&this->m_removePairs.m_size = 0;
}


// Address: 0x1d76e90 | Name: _ZN36btCompoundCompoundCollisionAlgorithm21removeChildAlgorithmsEv
void __fastcall btCompoundCompoundCollisionAlgorithm::removeChildAlgorithms(btCompoundCompoundCollisionAlgorithm *this)
{
  btHashedSimplePairCache *m_childCollisionAlgorithmCache; // r15
  __int64 m_size; // r12
  __int64 v3; // rbx
  void (__fastcall ***v4)(_QWORD); // r13

  m_childCollisionAlgorithmCache = this->m_childCollisionAlgorithmCache;
  m_size = (unsigned int)m_childCollisionAlgorithmCache->m_overlappingPairArray.m_size;
  if ( (int)m_size > 0 )
  {
    v3 = 8;
    do
    {
      v4 = *(void (__fastcall ****)(_QWORD))((char *)&m_childCollisionAlgorithmCache->m_overlappingPairArray.m_data->m_indexA
                                           + v3);
      if ( v4 )
      {
        (**v4)(v4);
        (*((void (__fastcall **)(btDispatcher *, void (__fastcall ***)(_QWORD)))this->m_dispatcher->_vptr$btDispatcher
         + 16))(
          this->m_dispatcher,
          v4);
      }
      v3 += 16;
      --m_size;
    }
    while ( m_size );
    m_childCollisionAlgorithmCache = this->m_childCollisionAlgorithmCache;
  }
  btHashedSimplePairCache::removeAllPairs(m_childCollisionAlgorithmCache);
}


// Address: 0x1d76f00 | Name: _ZN36btCompoundCompoundCollisionAlgorithmD0Ev
void __fastcall btCompoundCompoundCollisionAlgorithm::~btCompoundCompoundCollisionAlgorithm(
        btCompoundCompoundCollisionAlgorithm *this)
{
  btCompoundCompoundCollisionAlgorithm::~btCompoundCompoundCollisionAlgorithm(this);
  operator delete(this);
}


// Address: 0x1d76f20 | Name: _ZN36btCompoundCompoundCollisionAlgorithm22getAllContactManifoldsER20btAlignedObjectArrayIP20btPersistentManifoldE
void __fastcall btCompoundCompoundCollisionAlgorithm::getAllContactManifolds(
        btCompoundCompoundCollisionAlgorithm *this,
        btManifoldArray *manifoldArray)
{
  btHashedSimplePairCache *m_childCollisionAlgorithmCache; // r15
  int m_size; // eax
  __int64 v4; // r12
  __int64 v5; // rbx
  __int64 v6; // rdi

  m_childCollisionAlgorithmCache = this->m_childCollisionAlgorithmCache;
  m_size = m_childCollisionAlgorithmCache->m_overlappingPairArray.m_size;
  if ( m_size > 0 )
  {
    v4 = 0;
    v5 = 8;
    do
    {
      v6 = *(_QWORD *)((char *)&m_childCollisionAlgorithmCache->m_overlappingPairArray.m_data->m_indexA + v5);
      if ( v6 )
      {
        (*(void (__fastcall **)(__int64, btManifoldArray *))(*(_QWORD *)v6 + 40LL))(v6, manifoldArray);
        m_size = m_childCollisionAlgorithmCache->m_overlappingPairArray.m_size;
      }
      ++v4;
      v5 += 16;
    }
    while ( v4 < m_size );
  }
}


// Address: 0x1d77140 | Name: _ZN36btCompoundCompoundCollisionAlgorithm16processCollisionEPK24btCollisionObjectWrapperS2_RK16btDispatcherInfoP16btManifoldResult
void __fastcall btCompoundCompoundCollisionAlgorithm::processCollision(
        btCompoundCompoundCollisionAlgorithm *this,
        const btCollisionObjectWrapper *body0Wrap,
        const btCollisionObjectWrapper *body1Wrap,
        const btDispatcherInfo *dispatchInfo,
        btManifoldResult *resultOut)
{
  const btCollisionShape *m_shape; // rax
  btHashedSimplePairCache **p_m_childCollisionAlgorithmCache; // rbp
  btHashedSimplePairCache *m_childCollisionAlgorithmCache; // r15
  __int64 m_size; // r14
  __int64 v11; // rbp
  void (__fastcall ***v12)(_QWORD); // r13
  btHashedSimplePairCache *v13; // r13
  int v14; // eax
  __int64 i; // rbp
  void *m_userPointer; // rdi
  int v17; // r14d
  __int64 v18; // r15
  btPersistentManifold *v19; // rdi
  const btCollisionObject *m_body0; // rsi
  const btCollisionObject *m_collisionObject; // rdx
  __int64 v22; // rax
  __int64 v23; // rcx
  __int64 *v24; // rcx
  __int64 *v25; // rax
  unsigned __int64 *v26; // r15
  btHashedSimplePairCache *v27; // rdx
  btDispatcher *m_dispatcher; // rsi
  btPersistentManifold *m_sharedManifold; // rdi
  __int64 v30; // rbp
  __int64 v31; // r14
  float *m_worldTransform; // rax
  const btTransform *v33; // rax
  _QWORD *v34; // rbx
  __m128 v35; // xmm1
  __m128 v36; // xmm14
  float v37; // xmm12_4
  __m128 v38; // xmm6
  __m128 v39; // xmm0
  __m128 v40; // xmm11
  __m128 v41; // xmm2
  __m128 v42; // xmm2
  __m128 v43; // xmm2
  __m128 v44; // xmm0
  float v45; // xmm10_4
  __int64 v46; // rax
  __m128 v47; // xmm15
  __m128 v48; // xmm14
  float v49; // xmm8_4
  __m128 v50; // xmm13
  int v51; // r14d
  int v52; // r9d
  int v53; // r13d
  int v54; // r11d
  void *v55; // r8
  unsigned __int64 v56; // rdi
  float v57; // xmm8_4
  float v58; // xmm5_4
  int v59; // ecx
  _QWORD *v60; // rax
  __int64 v61; // rax
  __int64 v62; // rdx
  unsigned __int64 v63; // rdi
  int v64; // eax
  _QWORD *v65; // r9
  __int64 v66; // rsi
  __int64 v67; // rdx
  unsigned __int64 v68; // rcx
  _QWORD *v69; // rsi
  __int64 v70; // rax
  unsigned __int64 v71; // rdx
  __int64 v72; // r10
  __int64 v73; // rdx
  unsigned __int64 v74; // rdi
  __int64 v75; // rax
  unsigned __int64 v76; // r13
  _OWORD *v77; // rsi
  __int64 v78; // rax
  __int64 v79; // rcx
  __int64 v80; // rdx
  _OWORD *v81; // rax
  __int64 v82; // r10
  unsigned __int64 v83; // rsi
  __int64 v84; // rax
  __int64 v85; // rdx
  __int64 v86; // rax
  int v87; // r14d
  __int64 v88; // r9
  __int64 v89; // rdx
  __int64 v90; // r9
  __int64 v91; // rax
  __int64 v92; // rsi
  __int64 v93; // rax
  __int64 v94; // rax
  __int64 v95; // r10
  __int64 v96; // r10
  int v97; // r13d
  int v98; // r15d
  __int64 v99; // r15
  float *v100; // rbp
  float v101; // xmm5_4
  __m128 v102; // xmm4
  __m128 v103; // xmm3
  float v104; // xmm0_4
  __m128 v105; // xmm2
  float v106; // xmm1_4
  __m128 v107; // xmm3
  __m128 v108; // xmm4
  float v109; // xmm4_4
  __m128 v110; // xmm5
  float v111; // xmm5_4
  float v112; // xmm8_4
  float v113; // xmm6_4
  float v114; // xmm5_4
  float v115; // xmm7_4
  unsigned __int64 v116; // rbx
  __int64 v117; // r14
  __int64 v118; // rax
  __int64 v119; // rbp
  void (__fastcall ***v120)(_QWORD); // r13
  __int64 v121; // rcx
  char *v122; // rax
  float *v123; // rdx
  __m128 v124; // xmm7
  __m128 v125; // xmm5
  float v126; // xmm13_4
  float v127; // xmm15_4
  float v128; // xmm10_4
  float v129; // xmm14_4
  __m128 v130; // xmm0
  float v131; // xmm9_4
  float v132; // xmm12_4
  __m128 v133; // xmm1
  __m128 v134; // xmm1
  __m128 v135; // xmm5
  __m128 v136; // xmm11
  __m128 v137; // xmm0
  float v138; // xmm8_4
  __m128 v139; // xmm7
  __m128 v140; // xmm6
  __m128 v141; // xmm4
  float v142; // xmm2_4
  float v143; // xmm3_4
  float v144; // xmm15_4
  float v145; // xmm14_4
  float v146; // xmm12_4
  __m128 v147; // xmm0
  __m128 v148; // xmm5
  float v149; // xmm2_4
  __m128 v150; // xmm5
  __m128 v151; // xmm0
  float v152; // xmm2_4
  __m128 v153; // xmm1
  __m128 v154; // xmm0
  __int64 v155; // rdi
  char *v156; // rax
  __int64 v157; // rcx
  const btTransform *v158; // rdx
  __m128 v159; // xmm3
  __m128 v160; // xmm2
  float v161; // xmm12_4
  float v162; // xmm14_4
  float v163; // xmm9_4
  float v164; // xmm13_4
  __m128 v165; // xmm0
  float v166; // xmm15_4
  __m128 v167; // xmm7
  float v168; // xmm10_4
  __m128 v169; // xmm1
  __m128 v170; // xmm1
  __m128 v171; // xmm5
  __m128 v172; // xmm11
  __m128 v173; // xmm3
  float v174; // xmm8_4
  __m128 v175; // xmm4
  __m128 v176; // xmm6
  float v177; // xmm14_4
  float v178; // xmm13_4
  float v179; // xmm10_4
  __m128 v180; // xmm0
  __m128 v181; // xmm0
  __m128 v182; // xmm4
  __m128 v183; // xmm4
  __m128 v184; // xmm0
  __m128 v185; // xmm1
  __m128 v186; // xmm0
  __int64 v187; // rdi
  bool v188; // al
  __int64 v189; // rax
  int v190; // r13d
  int v191; // edx
  int v192; // eax
  int v193; // r15d
  btSimplePair *v194; // rbp
  __int64 v195; // rdx
  unsigned __int64 v196; // rcx
  __int64 v197; // rax
  __int64 v198; // rcx
  btSimplePair *v199; // rsi
  __int64 v200; // rdx
  __int64 v201; // rdi
  __int64 v202; // rcx
  __int64 v203; // rax
  btSimplePair *m_data; // rdi
  btSimplePair *v205; // rcx
  __int64 v206; // rax
  int *v207; // r14
  __int64 v208; // rbx
  __int64 v209; // rbp
  btSimplePair *v210; // rdi
  float v211; // [rsp+Ch] [rbp-2BCh]
  float v212; // [rsp+10h] [rbp-2B8h]
  _QWORD *v213; // [rsp+10h] [rbp-2B8h]
  float v214; // [rsp+18h] [rbp-2B0h]
  int v215; // [rsp+18h] [rbp-2B0h]
  int v216; // [rsp+18h] [rbp-2B0h]
  float v217; // [rsp+20h] [rbp-2A8h]
  __m128 v218; // [rsp+20h] [rbp-2A8h]
  float v219; // [rsp+20h] [rbp-2A8h]
  float v220; // [rsp+20h] [rbp-2A8h]
  float v221; // [rsp+30h] [rbp-298h]
  float v222; // [rsp+30h] [rbp-298h]
  float v223; // [rsp+30h] [rbp-298h]
  float v224; // [rsp+30h] [rbp-298h]
  btHashedSimplePairCache **v225; // [rsp+48h] [rbp-280h]
  int *p_m_size; // [rsp+48h] [rbp-280h]
  float v227; // [rsp+54h] [rbp-274h]
  float v228; // [rsp+54h] [rbp-274h]
  float v229; // [rsp+58h] [rbp-270h]
  _QWORD *v230; // [rsp+58h] [rbp-270h]
  float v232; // [rsp+60h] [rbp-268h]
  float v233; // [rsp+60h] [rbp-268h]
  unsigned int v234; // [rsp+60h] [rbp-268h]
  unsigned int v235; // [rsp+60h] [rbp-268h]
  int v236; // [rsp+60h] [rbp-268h]
  __int128 v237; // [rsp+70h] [rbp-258h] BYREF
  __int32 v238; // [rsp+80h] [rbp-248h]
  float v239; // [rsp+84h] [rbp-244h]
  __int32 v240; // [rsp+88h] [rbp-240h]
  int v241; // [rsp+8Ch] [rbp-23Ch]
  float v242; // [rsp+90h] [rbp-238h]
  float v243; // [rsp+94h] [rbp-234h]
  float v244; // [rsp+98h] [rbp-230h]
  int v245; // [rsp+9Ch] [rbp-22Ch]
  __m128 v246; // [rsp+A0h] [rbp-228h]
  __m128 v247; // [rsp+B0h] [rbp-218h]
  __int64 v248; // [rsp+C0h] [rbp-208h]
  _BYTE v249[12]; // [rsp+C8h] [rbp-200h] BYREF
  void *ptr; // [rsp+D8h] [rbp-1F0h]
  const btCollisionObjectWrapper *v251; // [rsp+E0h] [rbp-1E8h]
  btDispatcher *v252; // [rsp+E8h] [rbp-1E0h]
  const btDispatcherInfo *v253; // [rsp+F0h] [rbp-1D8h]
  btManifoldResult *v254; // [rsp+F8h] [rbp-1D0h]
  btHashedSimplePairCache *v255; // [rsp+100h] [rbp-1C8h]
  btPersistentManifold *v256; // [rsp+108h] [rbp-1C0h]
  __m128 v257; // [rsp+110h] [rbp-1B8h]
  __m128 v258; // [rsp+120h] [rbp-1A8h]
  __m128 v259; // [rsp+130h] [rbp-198h]
  __m128 v260; // [rsp+140h] [rbp-188h]
  __m128 v261; // [rsp+150h] [rbp-178h]
  __m128 v262; // [rsp+160h] [rbp-168h]
  const btCollisionObjectWrapper *v263; // [rsp+170h] [rbp-158h]
  btCollisionObjectWrapper *v264; // [rsp+178h] [rbp-150h]
  const btCollisionShape *v265; // [rsp+180h] [rbp-148h]
  float v266; // [rsp+18Ch] [rbp-13Ch]
  __m128 v267; // [rsp+190h] [rbp-138h]
  __m128 v268; // [rsp+1A0h] [rbp-128h]
  __m128 v269; // [rsp+1B0h] [rbp-118h]
  void *v270[2]; // [rsp+1C0h] [rbp-108h]
  const btCollisionShape *v271; // [rsp+1D8h] [rbp-F0h]
  __m128 v272; // [rsp+1E0h] [rbp-E8h]
  __m128 v273; // [rsp+1F0h] [rbp-D8h]
  __m128 v274; // [rsp+200h] [rbp-C8h]
  __m128 v275; // [rsp+210h] [rbp-B8h]
  __m128 v276; // [rsp+220h] [rbp-A8h]
  __m128 v277; // [rsp+230h] [rbp-98h]
  float v278[4]; // [rsp+240h] [rbp-88h] BYREF
  float v279[4]; // [rsp+250h] [rbp-78h] BYREF
  float v280[4]; // [rsp+260h] [rbp-68h] BYREF
  float v281[4]; // [rsp+270h] [rbp-58h] BYREF
  __m128 v282; // [rsp+280h] [rbp-48h]

  v264 = (btCollisionObjectWrapper *)body0Wrap;
  m_shape = body0Wrap->m_shape;
  v263 = body1Wrap;
  v265 = body1Wrap->m_shape;
  v271 = m_shape;
  if ( __PAIR64__(v265[4]._vptr$btCollisionShape, m_shape[4]._vptr$btCollisionShape) == *(_QWORD *)&this->m_compoundShapeRevision0 )
  {
    p_m_childCollisionAlgorithmCache = &this->m_childCollisionAlgorithmCache;
  }
  else
  {
    p_m_childCollisionAlgorithmCache = &this->m_childCollisionAlgorithmCache;
    m_childCollisionAlgorithmCache = this->m_childCollisionAlgorithmCache;
    m_size = (unsigned int)m_childCollisionAlgorithmCache->m_overlappingPairArray.m_size;
    if ( (int)m_size > 0 )
    {
      v11 = 8;
      do
      {
        v12 = *(void (__fastcall ****)(_QWORD))((char *)&m_childCollisionAlgorithmCache->m_overlappingPairArray.m_data->m_indexA
                                              + v11);
        if ( v12 )
        {
          (**v12)(v12);
          (*((void (__fastcall **)(btDispatcher *, void (__fastcall ***)(_QWORD)))this->m_dispatcher->_vptr$btDispatcher
           + 16))(
            this->m_dispatcher,
            v12);
        }
        v11 += 16;
        --m_size;
      }
      while ( m_size );
      p_m_childCollisionAlgorithmCache = &this->m_childCollisionAlgorithmCache;
      m_childCollisionAlgorithmCache = this->m_childCollisionAlgorithmCache;
    }
    btHashedSimplePairCache::removeAllPairs(m_childCollisionAlgorithmCache);
  }
  LOBYTE(v251) = 1;
  ptr = 0;
  *(_QWORD *)&v249[4] = 0;
  v225 = p_m_childCollisionAlgorithmCache;
  v13 = *p_m_childCollisionAlgorithmCache;
  v14 = (*p_m_childCollisionAlgorithmCache)->m_overlappingPairArray.m_size;
  if ( v14 > 0 )
  {
    for ( i = 0; i < v14; ++i )
    {
      m_userPointer = v13->m_overlappingPairArray.m_data[i].m_userPointer;
      if ( m_userPointer )
      {
        (*(void (__fastcall **)(void *, _BYTE *))(*(_QWORD *)m_userPointer + 40LL))(m_userPointer, v249);
        v17 = *(_DWORD *)&v249[4];
        if ( *(int *)&v249[4] > 0 )
        {
          v18 = 0;
          do
          {
            v19 = (btPersistentManifold *)*((_QWORD *)ptr + v18);
            if ( v19->m_cachedPoints )
            {
              resultOut->m_manifoldPtr = v19;
              m_body0 = v19->m_body0;
              m_collisionObject = resultOut->m_body0Wrap->m_collisionObject;
              if ( m_body0 == m_collisionObject )
                btPersistentManifold::refreshContactPoints(
                  v19,
                  &m_body0->m_worldTransform,
                  &resultOut->m_body1Wrap->m_collisionObject->m_worldTransform);
              else
                btPersistentManifold::refreshContactPoints(
                  v19,
                  &resultOut->m_body1Wrap->m_collisionObject->m_worldTransform,
                  &m_collisionObject->m_worldTransform);
              resultOut->m_manifoldPtr = 0;
              v17 = *(_DWORD *)&v249[4];
            }
            ++v18;
          }
          while ( v18 < v17 );
        }
        if ( v17 < 0 )
        {
          if ( *(int *)&v249[8] < 0 )
          {
            if ( ptr )
            {
              if ( (_BYTE)v251 )
              {
                ++gNumAlignedFree;
                sAlignedFreeFunc(ptr);
              }
              ptr = 0;
            }
            LOBYTE(v251) = 1;
            ptr = 0;
            *(_DWORD *)&v249[8] = 0;
          }
          v22 = v17;
          if ( (-v17 & 7LL) != 0 )
          {
            v23 = -(-v17 & 7LL);
            do
            {
              *((_QWORD *)ptr + v22++) = 0;
              ++v23;
            }
            while ( v23 );
          }
          if ( (unsigned int)v17 <= 0xFFFFFFF8 )
          {
            do
            {
              *((_QWORD *)ptr + v22) = 0;
              *((_QWORD *)ptr + v22 + 1) = 0;
              *((_QWORD *)ptr + v22 + 2) = 0;
              *((_QWORD *)ptr + v22 + 3) = 0;
              *((_QWORD *)ptr + v22 + 4) = 0;
              *((_QWORD *)ptr + v22 + 5) = 0;
              *((_QWORD *)ptr + v22 + 6) = 0;
              *((_QWORD *)ptr + v22 + 7) = 0;
              v22 += 8;
            }
            while ( v22 );
          }
        }
        *(_DWORD *)&v249[4] = 0;
        v14 = v13->m_overlappingPairArray.m_size;
      }
    }
    if ( ptr )
    {
      if ( (_BYTE)v251 )
      {
        ++gNumAlignedFree;
        sAlignedFreeFunc(ptr);
      }
      ptr = 0;
    }
  }
  v24 = (__int64 *)v271[3].m_userPointer;
  v25 = (__int64 *)v265[3].m_userPointer;
  v26 = (unsigned __int64 *)v225;
  v27 = *v225;
  m_dispatcher = this->m_dispatcher;
  m_sharedManifold = this->m_sharedManifold;
  *(_QWORD *)v249 = &off_299CDB8;
  *(_DWORD *)&v249[8] = 0;
  ptr = v264;
  v251 = v263;
  v252 = m_dispatcher;
  v253 = dispatchInfo;
  v254 = resultOut;
  v255 = v27;
  v256 = m_sharedManifold;
  v30 = *v24;
  if ( *v24 )
  {
    v31 = *v25;
    if ( *v25 )
    {
      m_worldTransform = (float *)v264->m_worldTransform;
      v268 = (__m128)*((unsigned int *)m_worldTransform + 4);
      v267 = (__m128)*((unsigned int *)m_worldTransform + 8);
      v262 = (__m128)*(unsigned int *)m_worldTransform;
      v221 = m_worldTransform[1];
      v276.m128_f32[0] = m_worldTransform[5];
      v211 = m_worldTransform[9];
      v259.m128_f32[0] = m_worldTransform[2];
      v277.m128_f32[0] = m_worldTransform[6];
      v227 = m_worldTransform[10];
      v232 = m_worldTransform[12];
      v260.m128_f32[0] = m_worldTransform[13];
      v261.m128_f32[0] = m_worldTransform[14];
      v33 = v263->m_worldTransform;
      v257 = (__m128)LODWORD(v33->m_basis.m_el[1].m_floats[0]);
      v275 = (__m128)LODWORD(v33->m_basis.m_el[2].m_floats[0]);
      *(_OWORD *)v270 = LODWORD(v33->m_basis.m_el[0].m_floats[0]);
      v217 = v33->m_basis.m_el[0].m_floats[1];
      v212 = v33->m_basis.m_el[1].m_floats[1];
      v274 = (__m128)LODWORD(v33->m_basis.m_el[2].m_floats[1]);
      v273 = (__m128)LODWORD(v33->m_basis.m_el[0].m_floats[2]);
      v272 = (__m128)LODWORD(v33->m_basis.m_el[1].m_floats[2]);
      v258 = (__m128)LODWORD(v33->m_basis.m_el[2].m_floats[2]);
      *(btScalar *)&v248 = v33->m_origin.m_floats[0];
      v214 = v33->m_origin.m_floats[1];
      v229 = v33->m_origin.m_floats[2];
      ++gNumAlignedAllocs;
      v34 = sAlignedAllocFunc(0x800u, 16);
      v35 = v262;
      v36 = v267;
      v35.m128_f32[0] = (float)((float)(v262.m128_f32[0] * (float)-v232) - (float)(v268.m128_f32[0] * v260.m128_f32[0]))
                      - (float)(v267.m128_f32[0] * v261.m128_f32[0]);
      v282 = v35;
      v266 = (float)((float)(v221 * (float)-v232) - (float)(v276.m128_f32[0] * v260.m128_f32[0]))
           - (float)(v211 * v261.m128_f32[0]);
      v37 = (float)((float)((float)-v232 * v259.m128_f32[0]) - (float)(v260.m128_f32[0] * v277.m128_f32[0]))
          - (float)(v261.m128_f32[0] * v227);
      v38 = v274;
      v233 = (float)(v267.m128_f32[0] * v274.m128_f32[0])
           + (float)((float)(v268.m128_f32[0] * v212) + (float)(v262.m128_f32[0] * v217));
      v39 = v275;
      v40 = _mm_add_ps(
              _mm_mul_ps(_mm_unpacklo_ps(v275, v258), _mm_shuffle_ps(v267, v267, 224)),
              _mm_add_ps(
                _mm_mul_ps(_mm_unpacklo_ps(v257, v272), _mm_shuffle_ps(v268, v268, 224)),
                _mm_mul_ps(_mm_unpacklo_ps(*(__m128 *)v270, v273), _mm_shuffle_ps(v262, v262, 224))));
      v41 = (__m128)LODWORD(v211);
      v41.m128_f32[0] = (float)(v211 * v275.m128_f32[0])
                      + (float)((float)(v276.m128_f32[0] * v257.m128_f32[0]) + (float)(v221 * *(float *)v270));
      v261 = v41;
      v42 = (__m128)LODWORD(v211);
      v42.m128_f32[0] = (float)(v211 * v274.m128_f32[0])
                      + (float)((float)(v276.m128_f32[0] * v212) + (float)(v221 * v217));
      v260 = v42;
      v43 = (__m128)LODWORD(v211);
      v43.m128_f32[0] = (float)(v211 * v258.m128_f32[0])
                      + (float)((float)(v276.m128_f32[0] * v272.m128_f32[0]) + (float)(v221 * v273.m128_f32[0]));
      v269 = v43;
      v39.m128_f32[0] = (float)(v275.m128_f32[0] * v227)
                      + (float)((float)(v257.m128_f32[0] * v277.m128_f32[0]) + (float)(*(float *)v270 * v259.m128_f32[0]));
      v275 = v39;
      v38.m128_f32[0] = (float)(v274.m128_f32[0] * v227)
                      + (float)((float)(v212 * v277.m128_f32[0]) + (float)(v217 * v259.m128_f32[0]));
      v274 = v38;
      v44 = v258;
      v44.m128_f32[0] = (float)(v258.m128_f32[0] * v227)
                      + (float)((float)(v272.m128_f32[0] * v277.m128_f32[0])
                              + (float)(v273.m128_f32[0] * v259.m128_f32[0]));
      v36.m128_f32[0] = (float)((float)(v267.m128_f32[0] * v229)
                              + (float)((float)(v268.m128_f32[0] * v214) + (float)(v262.m128_f32[0] * *(float *)&v248)))
                      + v35.m128_f32[0];
      v45 = (float)((float)(v211 * v229) + (float)((float)(v276.m128_f32[0] * v214) + (float)(v221 * *(float *)&v248)))
          + v266;
      v228 = (float)((float)(v227 * v229)
                   + (float)((float)(v277.m128_f32[0] * v214) + (float)(v259.m128_f32[0] * *(float *)&v248)))
           + v37;
      v46 = 14;
      v47 = v36;
      v48 = v44;
      do
      {
        *(_OWORD *)&v34[v46 - 14] = v237;
        *(_OWORD *)&v34[v46 - 12] = v237;
        *(_OWORD *)&v34[v46 - 10] = v237;
        *(_OWORD *)&v34[v46 - 8] = v237;
        *(_OWORD *)&v34[v46 - 6] = v237;
        *(_OWORD *)&v34[v46 - 4] = v237;
        *(_OWORD *)&v34[v46 - 2] = v237;
        *(_OWORD *)&v34[v46] = v237;
        v46 += 16;
      }
      while ( v46 != 270 );
      *v34 = v30;
      v34[1] = v31;
      v49 = fabs(v233);
      v50 = _mm_and_ps(v40, (__m128)xmmword_3E5B40);
      v259 = _mm_and_ps(v261, (__m128)xmmword_3E5B40);
      v268 = _mm_and_ps(v260, (__m128)xmmword_3E5B40);
      v262 = _mm_and_ps(v269, (__m128)xmmword_3E5B40);
      v277 = _mm_and_ps(v275, (__m128)xmmword_3E5B40);
      v276 = _mm_and_ps(v274, (__m128)xmmword_3E5B40);
      v273 = _mm_and_ps((__m128)xmmword_3E5B40, v44);
      v51 = 1;
      v52 = 124;
      v53 = 128;
      v54 = 128;
      v55 = v34;
      v230 = v34;
      v56 = (unsigned __int64)v34;
      v247 = v40;
      v222 = v49;
      v218 = v50;
      while ( 1 )
      {
        v82 = v51--;
        v99 = 16 * (v82 - 1);
        v83 = *(_QWORD *)(v56 + v99);
        v100 = *(float **)(v56 + v99 + 8);
        v101 = v100[1];
        v102 = _mm_unpacklo_ps((__m128)*((unsigned int *)v100 + 4), (__m128)*((unsigned int *)v100 + 6));
        v103 = _mm_unpacklo_ps((__m128)*(unsigned int *)v100, (__m128)*((unsigned int *)v100 + 2));
        v104 = (float)((float)(v100[5] - v101) * 0.5) + 0.0;
        v105 = _mm_add_ps(_mm_mul_ps(_mm_sub_ps(v102, v103), *(__m128 *)&stru_3EB1B0.x), (__m128)xmmword_3E5050);
        v106 = (float)(v100[5] + v101) * 0.5;
        v107 = _mm_mul_ps(_mm_add_ps(v103, v102), *(__m128 *)&stru_3EB1B0.x);
        v108 = _mm_mul_ps(v40, v107);
        v109 = (float)(_mm_shuffle_ps(v108, v108, 229).m128_f32[0] + (float)((float)(v233 * v106) + v108.m128_f32[0]))
             + v47.m128_f32[0];
        v110 = _mm_mul_ps(v50, v105);
        v111 = _mm_shuffle_ps(v110, v110, 229).m128_f32[0] + (float)((float)(v49 * v104) + v110.m128_f32[0]);
        if ( (float)(v111 + v109) >= *(float *)v83 && *(float *)(v83 + 16) >= (float)(v109 - v111) )
        {
          v112 = _mm_shuffle_ps(v107, v107, 229).m128_f32[0];
          v113 = (float)((float)(v269.m128_f32[0] * v112)
                       + (float)((float)(v260.m128_f32[0] * v106) + (float)(v261.m128_f32[0] * v107.m128_f32[0])))
               + v45;
          v114 = _mm_shuffle_ps(v105, v105, 229).m128_f32[0];
          v115 = (float)(v262.m128_f32[0] * v114)
               + (float)((float)(v268.m128_f32[0] * v104) + (float)(v259.m128_f32[0] * v105.m128_f32[0]));
          if ( (float)(v115 + v113) >= *(float *)(v83 + 4) && *(float *)(v83 + 20) >= (float)(v113 - v115) )
          {
            v57 = (float)((float)(v112 * v48.m128_f32[0])
                        + (float)((float)(v106 * v274.m128_f32[0]) + (float)(v107.m128_f32[0] * v275.m128_f32[0])))
                + v228;
            v58 = (float)(v114 * v273.m128_f32[0])
                + (float)((float)(v104 * v276.m128_f32[0]) + (float)(v105.m128_f32[0] * v277.m128_f32[0]));
            v40 = v247;
            if ( (float)(v58 + v57) >= *(float *)(v83 + 8) && *(float *)(v83 + 24) >= (float)(v57 - v58) )
            {
              v49 = v222;
              v50 = v218;
              if ( v51 > v52 )
              {
                v59 = 2 * v53;
                if ( v53 >= 2 * v53 )
                  goto LABEL_77;
                v248 = v82;
                v272.m128_u64[0] = v83;
                v215 = 2 * v53;
                if ( v54 >= v59 )
                {
                  v64 = 2 * v53;
                  v65 = v230;
                  v213 = (_QWORD *)v56;
                  goto LABEL_68;
                }
                v257.m128_u64[0] = v56;
                v267 = v47;
                v258 = v48;
                v270[0] = v55;
                if ( v53 )
                {
                  ++gNumAlignedAllocs;
                  v60 = sAlignedAllocFunc(16LL * v59, 16);
                  v50 = v218;
                  v49 = v222;
                  v40 = v247;
                  v48 = v258;
                  v47 = v267;
                  v34 = v60;
                  if ( v53 > 0 )
                  {
                    v61 = v53 & 3;
                    if ( (unsigned __int64)(v53 - 1LL) >= 3 )
                    {
                      v66 = 6;
                      v62 = 0;
                      v63 = v257.m128_u64[0];
                      do
                      {
                        *(_OWORD *)&v34[v66 - 6] = *(_OWORD *)(v63 + v66 * 8 - 48);
                        *(_OWORD *)&v34[v66 - 4] = *(_OWORD *)(v63 + v66 * 8 - 32);
                        *(_OWORD *)&v34[v66 - 2] = *(_OWORD *)(v63 + v66 * 8 - 16);
                        *(_OWORD *)&v34[v66] = *(_OWORD *)(v63 + v66 * 8);
                        v62 += 4;
                        v66 += 8;
                      }
                      while ( v53 - v61 != v62 );
                      if ( (v53 & 3) != 0 )
                        goto LABEL_64;
                    }
                    else
                    {
                      v62 = 0;
                      v63 = v257.m128_u64[0];
                      if ( (v53 & 3) == 0 )
                        goto LABEL_66;
LABEL_64:
                      v67 = 2 * v62;
                      v68 = v63 + v67 * 8;
                      v69 = &v34[v67];
                      v70 = 16 * v61;
                      v71 = 0;
                      do
                      {
                        *(_OWORD *)&v69[v71 / 8] = *(_OWORD *)(v68 + v71);
                        v71 += 16LL;
                      }
                      while ( v70 != v71 );
                    }
LABEL_66:
                    v213 = v34;
LABEL_67:
                    ++gNumAlignedFree;
                    sAlignedFreeFunc(v230);
                    v64 = 2 * v53;
                    v50 = v218;
                    v49 = v222;
                    v40 = v247;
                    v48 = v258;
                    v47 = v267;
                    v54 = 2 * v53;
                    v55 = v34;
                    v65 = v34;
LABEL_68:
                    v72 = v53;
                    v73 = v64;
                    v74 = v64 + ~(__int64)v53;
                    v75 = ((_BYTE)v64 - (_BYTE)v53) & 7;
                    if ( v75 )
                    {
                      v76 = (unsigned __int64)v213;
                      v77 = &v213[2 * v72];
                      v78 = -v75;
                      v79 = 0;
                      do
                      {
                        *v77 = v237;
                        --v79;
                        ++v77;
                      }
                      while ( v78 != v79 );
                      v72 -= v79;
                      if ( v74 < 7 )
                      {
LABEL_76:
                        v230 = v65;
                        v56 = v76;
                        v82 = v248;
                        v83 = v272.m128_u64[0];
                        v59 = v215;
LABEL_77:
                        v52 = v59 - 4;
LABEL_78:
                        v84 = *((_QWORD *)v100 + 6);
                        if ( *(_QWORD *)(v83 + 48) )
                        {
                          v85 = *(_QWORD *)(v83 + 40);
                          if ( v84 )
                          {
                            v86 = *((_QWORD *)v100 + 5);
                            *(_QWORD *)(v56 + v99) = v85;
                            *(_QWORD *)(v56 + v99 + 8) = v86;
                            v87 = v52;
                            v88 = *((_QWORD *)v100 + 5);
                            v89 = 16 * v82;
                            *(_QWORD *)(v56 + v89) = *(_QWORD *)(v83 + 48);
                            *(_QWORD *)(v56 + v89 + 8) = v88;
                            v90 = *((_QWORD *)v100 + 6);
                            *(_QWORD *)(v56 + v89 + 16) = *(_QWORD *)(v83 + 40);
                            *(_QWORD *)(v56 + v89 + 24) = v90;
                            v52 = v87;
                            v91 = *(_QWORD *)(v83 + 48);
                            v92 = *((_QWORD *)v100 + 6);
                            *(_QWORD *)(v56 + v89 + 32) = v91;
                            *(_QWORD *)(v56 + v89 + 40) = v92;
                            v51 = v82 + 3;
                          }
                          else
                          {
                            *(_QWORD *)(v56 + v99) = v85;
                            *(_QWORD *)(v56 + v99 + 8) = v100;
                            v51 = v82 + 1;
                            v96 = 16 * v82;
                            *(_QWORD *)(v56 + v96) = *(_QWORD *)(v83 + 48);
                            *(_QWORD *)(v56 + v96 + 8) = v100;
                          }
                        }
                        else if ( v84 )
                        {
                          v93 = *((_QWORD *)v100 + 5);
                          *(_QWORD *)(v56 + v99) = v83;
                          *(_QWORD *)(v56 + v99 + 8) = v93;
                          v94 = *((_QWORD *)v100 + 6);
                          v51 = v82 + 1;
                          v95 = 16 * v82;
                          *(_QWORD *)(v56 + v95) = v83;
                          *(_QWORD *)(v56 + v95 + 8) = v94;
                        }
                        else
                        {
                          v216 = v52;
                          v97 = v59;
                          v98 = v54;
                          v257.m128_u64[0] = v56;
                          v270[0] = v55;
                          v258 = v48;
                          v267 = v47;
                          (*(void (__fastcall **)(_BYTE *, unsigned __int64, float *))(*(_QWORD *)v249 + 16LL))(
                            v249,
                            v83,
                            v100);
                          v47 = v267;
                          v48 = v258;
                          v40 = v247;
                          v49 = v222;
                          v50 = v218;
                          v55 = v270[0];
                          v56 = v257.m128_u64[0];
                          v54 = v98;
                          v59 = v97;
                          v52 = v216;
                        }
                        goto LABEL_92;
                      }
                    }
                    else
                    {
                      v76 = (unsigned __int64)v213;
                      if ( v74 < 7 )
                        goto LABEL_76;
                    }
                    v80 = v73 - v72;
                    v81 = (_OWORD *)(16 * v72 + v76 + 112);
                    do
                    {
                      *(v81 - 7) = v237;
                      *(v81 - 6) = v237;
                      *(v81 - 5) = v237;
                      *(v81 - 4) = v237;
                      *(v81 - 3) = v237;
                      *(v81 - 2) = v237;
                      *(v81 - 1) = v237;
                      *v81 = v237;
                      v81 += 8;
                      v80 -= 8;
                    }
                    while ( v80 );
                    goto LABEL_76;
                  }
                  v213 = v60;
                  v56 = v257.m128_u64[0];
                  v59 = 2 * v53;
                }
                else
                {
                  v213 = 0;
                  v34 = 0;
                }
                v54 = v59;
                v55 = v34;
                v64 = v59;
                v65 = v34;
                if ( v56 )
                  goto LABEL_67;
                goto LABEL_68;
              }
              v59 = v53;
              goto LABEL_78;
            }
            v59 = v53;
          }
          else
          {
            v59 = v53;
            v40 = v247;
          }
          v49 = v222;
          v50 = v218;
        }
        else
        {
          v59 = v53;
        }
LABEL_92:
        v53 = v59;
        if ( !v51 )
        {
          v26 = (unsigned __int64 *)v225;
          if ( v56 )
          {
            ++gNumAlignedFree;
            sAlignedFreeFunc(v34);
          }
          break;
        }
      }
    }
  }
  v116 = *v26;
  if ( *(int *)(*v26 + 12) > 0 )
  {
    p_m_size = &this->m_removePairs.m_size;
    v117 = 0;
    v262.m128_u64[0] = *v26;
    while ( 1 )
    {
      v118 = *(_QWORD *)(v116 + 24);
      v119 = 16 * v117;
      v120 = *(void (__fastcall ****)(_QWORD))(v118 + 16 * v117 + 8);
      if ( !v120 )
        goto LABEL_132;
      v121 = *(int *)(v118 + 16 * v117);
      v122 = (char *)v271[1].m_userPointer;
      v121 *= 88;
      v123 = (float *)v264->m_worldTransform;
      v124 = (__m128)*(unsigned int *)v123;
      v259 = (__m128)*((unsigned int *)v123 + 1);
      v125 = (__m128)*((unsigned int *)v123 + 2);
      v219 = *(float *)&v122[v121];
      v126 = *(float *)&v122[v121 + 16];
      v127 = *(float *)&v122[v121 + 32];
      *(float *)&v234 = (float)(v125.m128_f32[0] * v127)
                      + (float)((float)(v259.m128_f32[0] * v126) + (float)(v124.m128_f32[0] * v219));
      v268.m128_i32[0] = *(_DWORD *)&v122[v121 + 4];
      v128 = *(float *)&v122[v121 + 20];
      v129 = *(float *)&v122[v121 + 36];
      v130 = v125;
      v247 = v125;
      v130.m128_f32[0] = (float)(v125.m128_f32[0] * v129)
                       + (float)((float)(v259.m128_f32[0] * v128) + (float)(v124.m128_f32[0] * v268.m128_f32[0]));
      v261 = v130;
      v223 = *(float *)&v122[v121 + 8];
      v131 = *(float *)&v122[v121 + 24];
      v132 = *(float *)&v122[v121 + 40];
      v133 = v125;
      v133.m128_f32[0] = (float)(v125.m128_f32[0] * v132)
                       + (float)((float)(v259.m128_f32[0] * v131) + (float)(v124.m128_f32[0] * v223));
      v260 = v133;
      v134 = (__m128)*((unsigned int *)v123 + 4);
      v135 = (__m128)*((unsigned int *)v123 + 5);
      v136 = (__m128)*((unsigned int *)v123 + 6);
      v137 = v136;
      v137.m128_f32[0] = (float)(v136.m128_f32[0] * v127) + (float)((float)(v123[5] * v126) + (float)(v123[4] * v219));
      v269 = v137;
      v138 = (float)(v136.m128_f32[0] * v129)
           + (float)((float)(v135.m128_f32[0] * v128) + (float)(v134.m128_f32[0] * v268.m128_f32[0]));
      v139 = _mm_unpacklo_ps(v124, v134);
      v140 = _mm_unpacklo_ps(v259, v135);
      v141 = _mm_unpacklo_ps(v247, v136);
      v136.m128_f32[0] = (float)(v136.m128_f32[0] * v132)
                       + (float)((float)(v135.m128_f32[0] * v131) + (float)(v134.m128_f32[0] * v223));
      v134.m128_f32[0] = v123[8];
      v142 = v123[9];
      v143 = v123[10];
      v144 = (float)(v127 * v143) + (float)((float)(v126 * v142) + (float)(v219 * v134.m128_f32[0]));
      v145 = (float)(v129 * v143) + (float)((float)(v128 * v142) + (float)(v268.m128_f32[0] * v134.m128_f32[0]));
      v146 = (float)(v132 * v143) + (float)((float)(v131 * v142) + (float)(v223 * v134.m128_f32[0]));
      v147 = (__m128)*(unsigned int *)&v122[v121 + 48];
      v134.m128_f32[0] = v134.m128_f32[0] * v147.m128_f32[0];
      v148 = (__m128)*(unsigned int *)&v122[v121 + 52];
      v149 = v142 * v148.m128_f32[0];
      v150 = _mm_add_ps(
               _mm_mul_ps(_mm_shuffle_ps(v148, v148, 224), v140),
               _mm_mul_ps(_mm_shuffle_ps(v147, v147, 224), v139));
      v151 = (__m128)*(unsigned int *)&v122[v121 + 56];
      v152 = (float)((float)(v149 + v134.m128_f32[0]) + (float)(v143 * v151.m128_f32[0])) + v123[14];
      v153 = 0;
      v153.m128_f32[0] = v152;
      v154 = _mm_movelh_ps(
               _mm_add_ps(
                 _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(v151, v151, 224), v141), v150),
                 (__m128)*((unsigned __int64 *)v123 + 6)),
               v153);
      v155 = *(_QWORD *)&v122[v121 + 64];
      *(_QWORD *)&v237 = __PAIR64__(v261.m128_u32[0], v234);
      *((_QWORD *)&v237 + 1) = v260.m128_u32[0];
      v238 = v269.m128_i32[0];
      v239 = v138;
      v240 = v136.m128_i32[0];
      v241 = 0;
      v242 = v144;
      v243 = v145;
      v244 = v146;
      v245 = 0;
      v246 = v154;
      (*(void (__fastcall **)(__int64, __int128 *, float *, float *))(*(_QWORD *)v155 + 24LL))(v155, &v237, v281, v280);
      v156 = (char *)v265[1].m_userPointer;
      v157 = 88LL * *(int *)(*(_QWORD *)(v116 + 24) + v119 + 4);
      v158 = v263->m_worldTransform;
      v259 = (__m128)LODWORD(v158->m_basis.m_el[0].m_floats[0]);
      v159 = (__m128)LODWORD(v158->m_basis.m_el[0].m_floats[1]);
      v160 = (__m128)LODWORD(v158->m_basis.m_el[0].m_floats[2]);
      v224 = *(float *)&v156[v157];
      v161 = *(float *)&v156[v157 + 16];
      v162 = *(float *)&v156[v157 + 32];
      *(float *)&v235 = (float)(v160.m128_f32[0] * v162)
                      + (float)((float)(v159.m128_f32[0] * v161) + (float)(v259.m128_f32[0] * v224));
      v220 = *(float *)&v156[v157 + 4];
      v163 = *(float *)&v156[v157 + 20];
      v164 = *(float *)&v156[v157 + 36];
      v165 = v160;
      v247 = v160;
      v165.m128_f32[0] = (float)(v160.m128_f32[0] * v164)
                       + (float)((float)(v159.m128_f32[0] * v163) + (float)(v259.m128_f32[0] * v220));
      v261 = v165;
      v166 = *(float *)&v156[v157 + 8];
      v165.m128_i32[0] = *(_DWORD *)&v156[v157 + 24];
      v167 = v159;
      v168 = *(float *)&v156[v157 + 40];
      v169 = v160;
      v169.m128_f32[0] = (float)(v160.m128_f32[0] * v168)
                       + (float)((float)(v159.m128_f32[0] * v165.m128_f32[0]) + (float)(v259.m128_f32[0] * v166));
      v260 = v169;
      v170 = (__m128)LODWORD(v158->m_basis.m_el[1].m_floats[0]);
      v171 = (__m128)LODWORD(v158->m_basis.m_el[1].m_floats[1]);
      v172 = (__m128)LODWORD(v158->m_basis.m_el[1].m_floats[2]);
      v173 = v172;
      v173.m128_f32[0] = (float)(v172.m128_f32[0] * v162)
                       + (float)((float)(v158->m_basis.m_el[1].m_floats[1] * v161)
                               + (float)(v158->m_basis.m_el[1].m_floats[0] * v224));
      v269 = v173;
      v174 = (float)(v172.m128_f32[0] * v164)
           + (float)((float)(v171.m128_f32[0] * v163) + (float)(v170.m128_f32[0] * v220));
      v175 = _mm_unpacklo_ps(v259, v170);
      v176 = _mm_unpacklo_ps(v160, v172);
      v172.m128_f32[0] = (float)(v172.m128_f32[0] * v168)
                       + (float)((float)(v171.m128_f32[0] * v165.m128_f32[0]) + (float)(v170.m128_f32[0] * v166));
      v170.m128_i32[0] = LODWORD(v158->m_basis.m_el[2].m_floats[0]);
      v160.m128_i32[0] = LODWORD(v158->m_basis.m_el[2].m_floats[1]);
      v173.m128_i32[0] = LODWORD(v158->m_basis.m_el[2].m_floats[2]);
      v177 = (float)(v162 * v173.m128_f32[0])
           + (float)((float)(v161 * v160.m128_f32[0]) + (float)(v224 * v170.m128_f32[0]));
      v178 = (float)(v164 * v173.m128_f32[0])
           + (float)((float)(v163 * v160.m128_f32[0]) + (float)(v220 * v170.m128_f32[0]));
      v179 = (float)(v168 * v173.m128_f32[0])
           + (float)((float)(v165.m128_f32[0] * v160.m128_f32[0]) + (float)(v166 * v170.m128_f32[0]));
      v180 = (__m128)*(unsigned int *)&v156[v157 + 48];
      v170.m128_f32[0] = v170.m128_f32[0] * v180.m128_f32[0];
      v181 = _mm_mul_ps(_mm_shuffle_ps(v180, v180, 224), v175);
      v182 = (__m128)*(unsigned int *)&v156[v157 + 52];
      v160.m128_f32[0] = v160.m128_f32[0] * v182.m128_f32[0];
      v183 = _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(v182, v182, 224), _mm_unpacklo_ps(v167, v171)), v181);
      v184 = (__m128)*(unsigned int *)&v156[v157 + 56];
      v160.m128_f32[0] = (float)((float)(v160.m128_f32[0] + v170.m128_f32[0])
                               + (float)(v173.m128_f32[0] * v184.m128_f32[0]))
                       + v158->m_origin.m_floats[2];
      v185 = 0;
      v185.m128_f32[0] = v160.m128_f32[0];
      v186 = _mm_movelh_ps(
               _mm_add_ps(
                 _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(v184, v184, 224), v176), v183),
                 (__m128)*(unsigned __int64 *)v158->m_origin.m_floats),
               v185);
      v187 = *(_QWORD *)&v156[v157 + 64];
      *(_QWORD *)&v237 = __PAIR64__(v261.m128_u32[0], v235);
      *((_QWORD *)&v237 + 1) = v260.m128_u32[0];
      v238 = v269.m128_i32[0];
      v239 = v174;
      v240 = v172.m128_i32[0];
      v241 = 0;
      v242 = v177;
      v243 = v178;
      v244 = v179;
      v245 = 0;
      v246 = v186;
      (*(void (__fastcall **)(__int64, __int128 *, float *, float *))(*(_QWORD *)v187 + 24LL))(v187, &v237, v279, v278);
      v188 = v281[0] <= v278[0] && v279[0] <= v280[0];
      if ( v281[2] > v278[2] || v279[2] > v280[2] )
        v188 = 0;
      if ( v281[1] <= v278[1] && v279[1] <= v280[1] && v188 )
        goto LABEL_132;
      (**v120)(v120);
      (*((void (__fastcall **)(btDispatcher *, void (__fastcall ***)(_QWORD)))this->m_dispatcher->_vptr$btDispatcher + 16))(
        this->m_dispatcher,
        v120);
      v189 = *(_QWORD *)(v116 + 24);
      v190 = *(_DWORD *)(v189 + 16 * v117);
      v191 = *(_DWORD *)(v189 + v119 + 4);
      v192 = this->m_removePairs.m_size;
      if ( v192 == this->m_removePairs.m_capacity )
      {
        v193 = 2 * v192;
        if ( !v192 )
          v193 = 1;
        if ( v192 < v193 )
        {
          v236 = v191;
          if ( v193 )
          {
            ++gNumAlignedAllocs;
            v194 = (btSimplePair *)sAlignedAllocFunc(16LL * v193, 16);
            v192 = *p_m_size;
            if ( *p_m_size <= 0 )
              goto LABEL_126;
          }
          else
          {
            v194 = 0;
            if ( v192 <= 0 )
            {
LABEL_126:
              m_data = this->m_removePairs.m_data;
              if ( m_data )
              {
                if ( this->m_removePairs.m_ownsMemory )
                {
                  ++gNumAlignedFree;
                  sAlignedFreeFunc(m_data);
                }
                this->m_removePairs.m_data = 0;
              }
              this->m_removePairs.m_ownsMemory = 1;
              this->m_removePairs.m_data = v194;
              this->m_removePairs.m_capacity = v193;
              v192 = this->m_removePairs.m_size;
              v116 = v262.m128_u64[0];
              v191 = v236;
              goto LABEL_131;
            }
          }
          v195 = v192;
          v196 = v192 - 1LL;
          v197 = v192 & 3;
          if ( v196 >= 3 )
          {
            v199 = v194 + 3;
            v200 = v195 - v197;
            v201 = 0;
            v198 = 0;
            do
            {
              v194[v201] = this->m_removePairs.m_data[v201];
              v199[v201 - 2] = this->m_removePairs.m_data[v201 + 1];
              v199[v201 - 1] = this->m_removePairs.m_data[v201 + 2];
              v199[v201] = this->m_removePairs.m_data[v201 + 3];
              v198 += 4;
              v201 += 4;
            }
            while ( v200 != v198 );
            if ( !v197 )
              goto LABEL_126;
          }
          else
          {
            v198 = 0;
            if ( !v197 )
              goto LABEL_126;
          }
          v202 = v198;
          v203 = -v197;
          do
          {
            v194[v202] = this->m_removePairs.m_data[v202];
            ++v202;
            ++v203;
          }
          while ( v203 );
          goto LABEL_126;
        }
        v116 = v262.m128_u64[0];
      }
LABEL_131:
      v205 = this->m_removePairs.m_data;
      v206 = v192;
      v205[v206].m_indexA = v190;
      v205[v206].m_indexB = v191;
      v205[v206].m_userPointer = 0;
      ++this->m_removePairs.m_size;
LABEL_132:
      if ( ++v117 >= *(int *)(v116 + 12) )
      {
        v207 = &this->m_removePairs.m_size;
        if ( this->m_removePairs.m_size <= 0 )
          goto LABEL_138;
        goto LABEL_136;
      }
    }
  }
  v207 = &this->m_removePairs.m_size;
  if ( this->m_removePairs.m_size <= 0 )
    goto LABEL_138;
LABEL_136:
  v208 = 0;
  v209 = 4;
  do
  {
    (*((void (__fastcall **)(btHashedSimplePairCache *, _QWORD, _QWORD))this->m_childCollisionAlgorithmCache->_vptr$btHashedSimplePairCache
     + 2))(
      this->m_childCollisionAlgorithmCache,
      *(unsigned int *)((char *)this->m_removePairs.m_data + v209 - 4),
      *(unsigned int *)((char *)&this->m_removePairs.m_data->m_indexA + v209));
    ++v208;
    v209 += 16;
  }
  while ( v208 < *v207 );
LABEL_138:
  v210 = this->m_removePairs.m_data;
  if ( v210 )
  {
    if ( this->m_removePairs.m_ownsMemory )
    {
      ++gNumAlignedFree;
      sAlignedFreeFunc(v210);
    }
    this->m_removePairs.m_data = 0;
  }
  this->m_removePairs.m_ownsMemory = 1;
  this->m_removePairs.m_data = 0;
  *(_QWORD *)&this->m_removePairs.m_size = 0;
}


// Address: 0x1d78b40 | Name: _ZN36btCompoundCompoundCollisionAlgorithm21calculateTimeOfImpactEP17btCollisionObjectS1_RK16btDispatcherInfoP16btManifoldResult
btScalar __fastcall btCompoundCompoundCollisionAlgorithm::calculateTimeOfImpact(
        btCompoundCompoundCollisionAlgorithm *this,
        btCollisionObject *body0,
        btCollisionObject *body1,
        const btDispatcherInfo *dispatchInfo,
        btManifoldResult *resultOut)
{
  return 0.0;
}


// Address: 0x1dcb950 | Name: _ZN30btCompoundCompoundLeafCallbackD0Ev
// Alternative name is 'j__ZdlPv_1631'
// attributes: thunk
void __fastcall btCompoundCompoundLeafCallback::~btCompoundCompoundLeafCallback(btCompoundCompoundLeafCallback *this)
{
  operator delete(this);
}


// Address: 0x1dcb960 | Name: _ZN30btCompoundCompoundLeafCallback7ProcessEPK10btDbvtNodeS2_
void __fastcall btCompoundCompoundLeafCallback::Process(
        btCompoundCompoundLeafCallback *this,
        const btDbvtNode *leaf0,
        const btDbvtNode *leaf1)
{
  __int64 dataAsInt; // rdi
  const btCollisionObjectWrapper *m_compound0ColObjWrap; // rax
  float *m_worldTransform; // rcx
  char *m_userPointer; // rsi
  float v8; // xmm3_4
  float v9; // xmm2_4
  float v10; // xmm6_4
  float v11; // xmm14_4
  float v12; // xmm9_4
  float v13; // xmm11_4
  float v14; // xmm15_4
  float v15; // xmm2_4
  float v16; // xmm10_4
  __m128 v17; // xmm0
  __m128 v18; // xmm8
  __m128 v19; // xmm12
  float v20; // xmm13_4
  __m128 v21; // xmm4
  __m128 v22; // xmm3
  __m128 v23; // xmm1
  float v24; // xmm5_4
  float v25; // xmm14_4
  float v26; // xmm11_4
  __int64 v27; // rax
  const btCollisionObjectWrapper *m_compound1ColObjWrap; // rbp
  const btCollisionShape *m_shape; // rdx
  const btCollisionShape *v30; // r15
  const btCollisionShape *v31; // r13
  float v32; // xmm10_4
  __m128 v33; // xmm2
  __m128 v34; // xmm2
  __m128 v35; // xmm4
  __m128 v36; // xmm4
  __m128 v37; // xmm2
  __m128 v38; // xmm2
  const btTransform *v39; // rcx
  __m128 v40; // xmm5
  char *v41; // rdx
  float v42; // xmm14_4
  float v43; // xmm11_4
  float v44; // xmm13_4
  float v45; // xmm9_4
  __m128 v46; // xmm1
  __m128 v47; // xmm8
  __m128 v48; // xmm6
  float v49; // xmm15_4
  __m128 v50; // xmm7
  __m128 v51; // xmm4
  __m128 v52; // xmm3
  float v53; // xmm10_4
  __m128 v54; // xmm2
  float v55; // xmm13_4
  __m128 v56; // xmm0
  __m128 v57; // xmm6
  __m128 v58; // xmm6
  __m128 v59; // xmm0
  __m128 v60; // xmm0
  bool v61; // al
  const btCollisionObjectWrapper *v62; // rax
  const btCollisionObject *m_collisionObject; // rcx
  const btCollisionObjectWrapper *v64; // rax
  const btCollisionObject *v65; // rcx
  btHashedSimplePairCache *m_childCollisionAlgorithmCache; // rax
  int v67; // ecx
  __int64 v68; // rcx
  int v69; // edx
  btSimplePair *m_data; // rcx
  __int64 v71; // rsi
  __int64 v72; // rdx
  __int64 v73; // rbx
  btManifoldResult *m_resultOut; // rdi
  float v75; // [rsp+8h] [rbp-200h]
  float v76; // [rsp+8h] [rbp-200h]
  float v77; // [rsp+Ch] [rbp-1FCh]
  float v78; // [rsp+Ch] [rbp-1FCh]
  float v79; // [rsp+10h] [rbp-1F8h]
  float v80; // [rsp+10h] [rbp-1F8h]
  __int128 v81; // [rsp+10h] [rbp-1F8h]
  __m128 v82; // [rsp+20h] [rbp-1E8h]
  float v83; // [rsp+40h] [rbp-1C8h]
  float v84; // [rsp+40h] [rbp-1C8h]
  float v85; // [rsp+50h] [rbp-1B8h]
  float v86; // [rsp+50h] [rbp-1B8h]
  float v87; // [rsp+60h] [rbp-1A8h]
  float v88; // [rsp+60h] [rbp-1A8h]
  unsigned int v89; // [rsp+70h] [rbp-198h]
  unsigned int v90; // [rsp+78h] [rbp-190h]
  float v91[4]; // [rsp+80h] [rbp-188h] BYREF
  float v92[4]; // [rsp+90h] [rbp-178h] BYREF
  float v93[4]; // [rsp+A0h] [rbp-168h] BYREF
  float v94[4]; // [rsp+B0h] [rbp-158h] BYREF
  _DWORD v95[12]; // [rsp+C0h] [rbp-148h] BYREF
  __m128 v96; // [rsp+F0h] [rbp-118h]
  _DWORD v97[12]; // [rsp+100h] [rbp-108h] BYREF
  __m128 v98; // [rsp+130h] [rbp-D8h]
  _QWORD v99[3]; // [rsp+140h] [rbp-C8h] BYREF
  const btGImpactQuantizedBvh *v100; // [rsp+158h] [rbp-B0h]
  _DWORD *v101; // [rsp+160h] [rbp-A8h]
  int v102; // [rsp+168h] [rbp-A0h]
  unsigned int v103; // [rsp+16Ch] [rbp-9Ch]
  btVector3 v104; // [rsp+170h] [rbp-98h]
  _QWORD v105[3]; // [rsp+180h] [rbp-88h] BYREF
  const btGImpactQuantizedBvh *m_box_set; // [rsp+198h] [rbp-70h]
  _DWORD *v107; // [rsp+1A0h] [rbp-68h]
  int v108; // [rsp+1A8h] [rbp-60h]
  unsigned int v109; // [rsp+1ACh] [rbp-5Ch]
  btVector3 m_objectScale; // [rsp+1B0h] [rbp-58h]
  __m128 v111; // [rsp+1C0h] [rbp-48h]

  ++this->m_numOverlapPairs;
  dataAsInt = leaf0->dataAsInt;
  m_compound0ColObjWrap = this->m_compound0ColObjWrap;
  m_worldTransform = (float *)m_compound0ColObjWrap->m_worldTransform;
  m_userPointer = (char *)m_compound0ColObjWrap->m_shape[1].m_userPointer;
  v90 = dataAsInt;
  dataAsInt *= 88;
  v82 = (__m128)*(unsigned int *)m_worldTransform;
  v8 = m_worldTransform[1];
  v9 = m_worldTransform[2];
  v77 = *(float *)&m_userPointer[dataAsInt];
  v10 = *(float *)&m_userPointer[dataAsInt + 16];
  v11 = *(float *)&m_userPointer[dataAsInt + 32];
  v79 = (float)(v9 * v11) + (float)((float)(v8 * v10) + (float)(v82.m128_f32[0] * v77));
  v75 = *(float *)&m_userPointer[dataAsInt + 4];
  v12 = *(float *)&m_userPointer[dataAsInt + 20];
  v13 = *(float *)&m_userPointer[dataAsInt + 36];
  v87 = (float)(v9 * v13) + (float)((float)(v8 * v12) + (float)(v82.m128_f32[0] * v75));
  v14 = *(float *)&m_userPointer[dataAsInt + 8];
  v15 = *(float *)&m_userPointer[dataAsInt + 24];
  v16 = *(float *)&m_userPointer[dataAsInt + 40];
  v85 = (float)(m_worldTransform[2] * v16) + (float)((float)(v8 * v15) + (float)(v82.m128_f32[0] * v14));
  v17 = (__m128)*((unsigned int *)m_worldTransform + 4);
  v18 = (__m128)*((unsigned int *)m_worldTransform + 5);
  v19 = (__m128)*((unsigned int *)m_worldTransform + 6);
  v83 = (float)(m_worldTransform[6] * v11)
      + (float)((float)(m_worldTransform[5] * v10) + (float)(m_worldTransform[4] * v77));
  v20 = (float)(v19.m128_f32[0] * v13) + (float)((float)(v18.m128_f32[0] * v12) + (float)(v17.m128_f32[0] * v75));
  v21 = _mm_unpacklo_ps(v82, v17);
  v22 = _mm_unpacklo_ps((__m128)*((unsigned int *)m_worldTransform + 2), v19);
  v19.m128_f32[0] = (float)(v19.m128_f32[0] * v16)
                  + (float)((float)(v18.m128_f32[0] * v15) + (float)(v17.m128_f32[0] * v14));
  v17.m128_f32[0] = m_worldTransform[8];
  v23 = (__m128)*((unsigned int *)m_worldTransform + 9);
  v24 = m_worldTransform[10];
  v25 = (float)(v11 * v24) + (float)((float)(v10 * v23.m128_f32[0]) + (float)(v77 * v17.m128_f32[0]));
  v26 = (float)(v13 * v24) + (float)((float)(v12 * v23.m128_f32[0]) + (float)(v75 * v17.m128_f32[0]));
  v27 = leaf1->dataAsInt;
  m_compound1ColObjWrap = this->m_compound1ColObjWrap;
  m_shape = m_compound1ColObjWrap->m_shape;
  v30 = *(const btCollisionShape **)&m_userPointer[dataAsInt + 64];
  v89 = v27;
  v27 *= 88;
  v31 = *(const btCollisionShape **)((char *)m_shape[1].m_userPointer + v27 + 64);
  v32 = (float)(v16 * v24) + (float)((float)(v15 * v23.m128_f32[0]) + (float)(v14 * v17.m128_f32[0]));
  v33 = (__m128)*(unsigned int *)&m_userPointer[dataAsInt + 48];
  v17.m128_f32[0] = v17.m128_f32[0] * v33.m128_f32[0];
  v34 = _mm_mul_ps(_mm_shuffle_ps(v33, v33, 224), v21);
  v35 = (__m128)*(unsigned int *)&m_userPointer[dataAsInt + 52];
  v23.m128_f32[0] = v23.m128_f32[0] * v35.m128_f32[0];
  v36 = _mm_add_ps(
          _mm_mul_ps(
            _mm_shuffle_ps(v35, v35, 224),
            _mm_unpacklo_ps((__m128)*((unsigned int *)m_worldTransform + 1), v18)),
          v34);
  v37 = (__m128)*(unsigned int *)&m_userPointer[dataAsInt + 56];
  v23.m128_f32[0] = (float)((float)(v23.m128_f32[0] + v17.m128_f32[0]) + (float)(v24 * v37.m128_f32[0]))
                  + m_worldTransform[14];
  v38 = _mm_shuffle_ps(
          _mm_add_ps(
            _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(v37, v37, 224), v22), v36),
            (__m128)*((unsigned __int64 *)m_worldTransform + 6)),
          _mm_shuffle_ps((__m128)0LL, v23, 1),
          36);
  *(float *)v97 = v79;
  *(float *)&v97[1] = v87;
  *(float *)&v97[2] = v85;
  v97[3] = 0;
  *(float *)&v97[4] = v83;
  *(float *)&v97[5] = v20;
  v97[6] = v19.m128_i32[0];
  v97[7] = 0;
  *(float *)&v97[8] = v25;
  *(float *)&v97[9] = v26;
  *(float *)&v97[10] = v32;
  v97[11] = 0;
  v98 = v38;
  v39 = m_compound1ColObjWrap->m_worldTransform;
  v111 = (__m128)LODWORD(v39->m_basis.m_el[0].m_floats[0]);
  v22.m128_i32[0] = LODWORD(v39->m_basis.m_el[0].m_floats[1]);
  v40 = (__m128)LODWORD(v39->m_basis.m_el[0].m_floats[2]);
  v41 = (char *)m_shape[1].m_userPointer;
  v78 = *(float *)&v41[v27];
  v42 = *(float *)&v41[v27 + 16];
  v76 = *(float *)&v41[v27 + 32];
  v80 = (float)(v40.m128_f32[0] * v76) + (float)((float)(v22.m128_f32[0] * v42) + (float)(v111.m128_f32[0] * v78));
  v82.m128_i32[0] = *(_DWORD *)&v41[v27 + 4];
  v43 = *(float *)&v41[v27 + 20];
  v44 = *(float *)&v41[v27 + 36];
  v88 = (float)(v40.m128_f32[0] * v44)
      + (float)((float)(v22.m128_f32[0] * v43) + (float)(v111.m128_f32[0] * v82.m128_f32[0]));
  v17.m128_i32[0] = *(_DWORD *)&v41[v27 + 8];
  v45 = *(float *)&v41[v27 + 24];
  v19.m128_i32[0] = *(_DWORD *)&v41[v27 + 40];
  v86 = (float)(v40.m128_f32[0] * v19.m128_f32[0])
      + (float)((float)(v22.m128_f32[0] * v45) + (float)(v111.m128_f32[0] * v17.m128_f32[0]));
  v46 = (__m128)LODWORD(v39->m_basis.m_el[1].m_floats[0]);
  v47 = (__m128)LODWORD(v39->m_basis.m_el[1].m_floats[1]);
  v48 = (__m128)LODWORD(v39->m_basis.m_el[1].m_floats[2]);
  v84 = (float)(v39->m_basis.m_el[1].m_floats[2] * v76)
      + (float)((float)(v39->m_basis.m_el[1].m_floats[1] * v42) + (float)(v39->m_basis.m_el[1].m_floats[0] * v78));
  v49 = (float)(v48.m128_f32[0] * v44)
      + (float)((float)(v47.m128_f32[0] * v43) + (float)(v46.m128_f32[0] * v82.m128_f32[0]));
  v50 = _mm_unpacklo_ps(v111, v46);
  v51 = _mm_unpacklo_ps((__m128)v22.m128_u32[0], v47);
  v52 = _mm_unpacklo_ps(v40, v48);
  v53 = (float)(v48.m128_f32[0] * v19.m128_f32[0])
      + (float)((float)(v47.m128_f32[0] * v45) + (float)(v46.m128_f32[0] * v17.m128_f32[0]));
  v46.m128_i32[0] = LODWORD(v39->m_basis.m_el[2].m_floats[0]);
  v54 = (__m128)LODWORD(v39->m_basis.m_el[2].m_floats[1]);
  v40.m128_i32[0] = LODWORD(v39->m_basis.m_el[2].m_floats[2]);
  v47.m128_f32[0] = (float)(v76 * v40.m128_f32[0])
                  + (float)((float)(v42 * v54.m128_f32[0]) + (float)(v78 * v46.m128_f32[0]));
  v55 = (float)(v44 * v40.m128_f32[0])
      + (float)((float)(v43 * v54.m128_f32[0]) + (float)(v82.m128_f32[0] * v46.m128_f32[0]));
  v19.m128_f32[0] = (float)(v19.m128_f32[0] * v40.m128_f32[0])
                  + (float)((float)(v45 * v54.m128_f32[0]) + (float)(v17.m128_f32[0] * v46.m128_f32[0]));
  v56 = (__m128)*(unsigned int *)&v41[v27 + 48];
  v46.m128_f32[0] = v46.m128_f32[0] * v56.m128_f32[0];
  v57 = (__m128)*(unsigned int *)&v41[v27 + 52];
  v54.m128_f32[0] = v54.m128_f32[0] * v57.m128_f32[0];
  v58 = _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(v57, v57, 224), v51), _mm_mul_ps(_mm_shuffle_ps(v56, v56, 224), v50));
  v59 = (__m128)*(unsigned int *)&v41[v27 + 56];
  v54.m128_f32[0] = (float)((float)(v54.m128_f32[0] + v46.m128_f32[0]) + (float)(v40.m128_f32[0] * v59.m128_f32[0]))
                  + v39->m_origin.m_floats[2];
  v60 = _mm_shuffle_ps(
          _mm_add_ps(
            _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(v59, v59, 224), v52), v58),
            (__m128)*(unsigned __int64 *)v39->m_origin.m_floats),
          _mm_shuffle_ps((__m128)0LL, v54, 1),
          36);
  *(float *)v95 = v80;
  *(float *)&v95[1] = v88;
  *(float *)&v95[2] = v86;
  v95[3] = 0;
  *(float *)&v95[4] = v84;
  *(float *)&v95[5] = v49;
  *(float *)&v95[6] = v53;
  v95[7] = 0;
  v95[8] = v47.m128_i32[0];
  *(float *)&v95[9] = v55;
  v95[10] = v19.m128_i32[0];
  v95[11] = 0;
  v96 = v60;
  (*((void (__fastcall **)(const btCollisionShape *, _DWORD *, float *, float *))v30->_vptr$btCollisionShape + 3))(
    v30,
    v97,
    v94,
    v93);
  (*((void (__fastcall **)(const btCollisionShape *, _DWORD *, float *, float *))v31->_vptr$btCollisionShape + 3))(
    v31,
    v95,
    v92,
    v91);
  if ( !gCompoundCompoundChildShapePairCallback || gCompoundCompoundChildShapePairCallback(v30, v31) )
  {
    v61 = v94[0] <= v91[0] && v92[0] <= v93[0];
    if ( v94[2] > v91[2] || v92[2] > v93[2] )
      v61 = 0;
    if ( v94[1] <= v91[1] && v92[1] <= v93[1] && v61 )
    {
      v62 = this->m_compound0ColObjWrap;
      m_collisionObject = v62->m_collisionObject;
      v105[0] = v62;
      v105[1] = v30;
      v105[2] = m_collisionObject;
      m_box_set = 0;
      v107 = v97;
      v108 = -1;
      v109 = v90;
      m_objectScale = 0;
      if ( v62 )
      {
        m_box_set = v62->m_box_set;
        if ( v62->m_box_set )
          m_objectScale = v62->m_objectScale;
      }
      v64 = this->m_compound1ColObjWrap;
      v65 = v64->m_collisionObject;
      v99[0] = v64;
      v99[1] = v31;
      v99[2] = v65;
      v100 = 0;
      v101 = v95;
      v102 = -1;
      v103 = v89;
      v104 = 0;
      if ( v64 )
      {
        v100 = v64->m_box_set;
        if ( v64->m_box_set )
          v104 = v64->m_objectScale;
      }
      m_childCollisionAlgorithmCache = this->m_childCollisionAlgorithmCache;
      ++gFindSimplePairs;
      v67 = ((9
            * (((v90 | (v89 << 16)) + ~((v90 | (v89 << 16)) << 15))
             ^ ((int)((v90 | (v89 << 16)) + ~((v90 | (v89 << 16)) << 15)) >> 10)))
           ^ ((int)(9
                  * (((v90 | (v89 << 16)) + ~((v90 | (v89 << 16)) << 15))
                   ^ ((int)((v90 | (v89 << 16)) + ~((v90 | (v89 << 16)) << 15)) >> 10))) >> 6))
          + ~(((9
              * (((v90 | (v89 << 16)) + ~((v90 | (v89 << 16)) << 15))
               ^ ((int)((v90 | (v89 << 16)) + ~((v90 | (v89 << 16)) << 15)) >> 10)))
             ^ ((int)(9
                    * (((v90 | (v89 << 16)) + ~((v90 | (v89 << 16)) << 15))
                     ^ ((int)((v90 | (v89 << 16)) + ~((v90 | (v89 << 16)) << 15)) >> 10))) >> 6)) << 11);
      v68 = (m_childCollisionAlgorithmCache->m_overlappingPairArray.m_capacity - 1LL) & (v67 ^ (v67 >> 16));
      if ( (int)v68 >= m_childCollisionAlgorithmCache->m_hashTable.m_size )
        goto LABEL_28;
      v69 = m_childCollisionAlgorithmCache->m_hashTable.m_data[v68];
      if ( v69 == -1 )
        goto LABEL_28;
      m_data = m_childCollisionAlgorithmCache->m_overlappingPairArray.m_data;
      while ( 1 )
      {
        v71 = v69;
        v72 = v69;
        if ( m_data[v72].m_indexA == v90 && m_data[v72].m_indexB == v89 )
          break;
        v69 = m_childCollisionAlgorithmCache->m_next.m_data[v71];
        if ( v69 == -1 )
          goto LABEL_28;
      }
      if ( !&m_data[v72] )
      {
LABEL_28:
        v73 = (*((__int64 (__fastcall **)(btDispatcher *, _QWORD *, _QWORD *, btPersistentManifold *))this->m_dispatcher->_vptr$btDispatcher
               + 2))(
                this->m_dispatcher,
                v105,
                v99,
                this->m_sharedManifold);
        *(_QWORD *)((*((__int64 (__fastcall **)(btHashedSimplePairCache *, _QWORD, _QWORD))this->m_childCollisionAlgorithmCache->_vptr$btHashedSimplePairCache
                     + 3))(
                      this->m_childCollisionAlgorithmCache,
                      v90,
                      v89)
                  + 8) = v73;
      }
      else
      {
        v73 = (__int64)m_data[v72].m_userPointer;
      }
      m_resultOut = this->m_resultOut;
      v81 = *(_OWORD *)&m_resultOut->m_body0Wrap;
      m_resultOut->m_body0Wrap = (const btCollisionObjectWrapper *)v105;
      m_resultOut->m_body1Wrap = (const btCollisionObjectWrapper *)v99;
      (*((void (__fastcall **)(btManifoldResult *, __int64, _QWORD))m_resultOut->_vptr$Result + 2))(
        m_resultOut,
        0xFFFFFFFFLL,
        v90);
      (*((void (__fastcall **)(btManifoldResult *, __int64, _QWORD))this->m_resultOut->_vptr$Result + 3))(
        this->m_resultOut,
        0xFFFFFFFFLL,
        v89);
      (*(void (__fastcall **)(__int64, _QWORD *, _QWORD *, const btDispatcherInfo *, btManifoldResult *))(*(_QWORD *)v73 + 24LL))(
        v73,
        v105,
        v99,
        this->m_dispatchInfo,
        this->m_resultOut);
      *(_OWORD *)&this->m_resultOut->m_body0Wrap = v81;
    }
  }
}


