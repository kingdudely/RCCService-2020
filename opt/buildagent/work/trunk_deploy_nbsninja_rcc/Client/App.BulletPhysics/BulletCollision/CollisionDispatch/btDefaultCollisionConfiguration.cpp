// Address: 0x1d80960 | Name: _ZN31btDefaultCollisionConfigurationC2ERK34btDefaultCollisionConstructionInfo
void __fastcall btDefaultCollisionConfiguration::btDefaultCollisionConfiguration(
        btDefaultCollisionConfiguration *this,
        const btDefaultCollisionConstructionInfo *constructionInfo)
{
  const btDefaultCollisionConstructionInfo *v2; // r14
  btVoronoiSimplexSolver *v4; // rax
  void (__fastcall **v5)(btConvexPenetrationDepthSolver *__hidden); // rbx
  btConvexPenetrationDepthSolver *v6; // rax
  __m128i *v7; // rax
  __m128i v8; // xmm0
  btCollisionAlgorithmCreateFunc *v9; // rax
  btCollisionAlgorithmCreateFunc *v10; // rax
  btCollisionAlgorithmCreateFunc *v11; // rax
  btCollisionAlgorithmCreateFunc *v12; // rax
  btCollisionAlgorithmCreateFunc *v13; // rax
  btCollisionAlgorithmCreateFunc *v14; // rax
  btCollisionAlgorithmCreateFunc *v15; // rax
  btCollisionAlgorithmCreateFunc *v16; // rax
  btCollisionAlgorithmCreateFunc *v17; // rax
  btCollisionAlgorithmCreateFunc *v18; // rax
  char *v19; // rax
  char *v20; // rax
  int m_customCollisionAlgorithmMaxElementSize; // ebx
  btPoolAllocator *m_persistentManifoldPool; // rax
  btPoolAllocator *v23; // rbp
  int m_defaultMaxPersistentManifoldPoolSize; // eax
  unsigned __int8 *v25; // rax
  int m_maxElements; // esi
  int v27; // edx
  __int64 m_elemSize; // rcx
  __int64 v29; // r8
  int v30; // esi
  int v31; // edx
  unsigned __int8 *v32; // r14
  _QWORD *v33; // rdi
  btPoolAllocator *m_collisionAlgorithmPool; // rax
  btPoolAllocator *v35; // r15
  int m_defaultMaxCollisionAlgorithmPoolSize; // edi
  unsigned __int8 *v37; // rax
  int v38; // esi
  int v39; // edx
  __int64 v40; // rcx
  __int64 v41; // r9
  int v42; // esi
  int v43; // edx
  unsigned __int8 *v44; // rbp
  _QWORD *v45; // rdi
  const btDefaultCollisionConstructionInfo *v46; // [rsp+10h] [rbp-48h]

  v2 = constructionInfo;
  this->_vptr$btCollisionConfiguration = (int (**)(void))off_299ABB0;
  ++gNumAlignedAllocs;
  v4 = (btVoronoiSimplexSolver *)sAlignedAllocFunc(0x168u, 16);
  v4->m_equalVertexThreshold = 0.000099999997;
  *(_BYTE *)&v4->m_cachedBC.m_usedVertices &= 0xF0u;
  this->m_simplexSolver = v4;
  v5 = &off_299BE78;
  if ( !constructionInfo->m_useEpaPenetrationAlgorithm )
    v5 = &off_299C168;
  ++gNumAlignedAllocs;
  v6 = (btConvexPenetrationDepthSolver *)sAlignedAllocFunc(8u, 16);
  v6->_vptr$btConvexPenetrationDepthSolver = (int (**)(void))v5;
  this->m_pdSolver = v6;
  ++gNumAlignedAllocs;
  v7 = (__m128i *)sAlignedAllocFunc(0x28u, 16);
  v8 = _mm_shuffle_epi32(_mm_loadu_si128((const __m128i *)&this->m_simplexSolver), 78);
  v7->m128i_i8[8] = 0;
  v7->m128i_i64[0] = (__int64)off_299AB08;
  v7[2].m128i_i64[0] = 0x300000000LL;
  v7[1] = v8;
  this->m_convexConvexCreateFunc = (btCollisionAlgorithmCreateFunc *)v7;
  ++gNumAlignedAllocs;
  v9 = (btCollisionAlgorithmCreateFunc *)sAlignedAllocFunc(0x10u, 16);
  v9->m_swapped = 0;
  v9->_vptr$btCollisionAlgorithmCreateFunc = (int (**)(void))&off_299CFE8;
  this->m_convexConcaveCreateFunc = v9;
  ++gNumAlignedAllocs;
  v10 = (btCollisionAlgorithmCreateFunc *)sAlignedAllocFunc(0x10u, 16);
  v10->m_swapped = 0;
  v10->_vptr$btCollisionAlgorithmCreateFunc = (int (**)(void))&off_299D028;
  this->m_swappedConvexConcaveCreateFunc = v10;
  ++gNumAlignedAllocs;
  v11 = (btCollisionAlgorithmCreateFunc *)sAlignedAllocFunc(0x10u, 16);
  v11->m_swapped = 0;
  v11->_vptr$btCollisionAlgorithmCreateFunc = (int (**)(void))&off_299D068;
  this->m_compoundCreateFunc = v11;
  ++gNumAlignedAllocs;
  v12 = (btCollisionAlgorithmCreateFunc *)sAlignedAllocFunc(0x10u, 16);
  v12->m_swapped = 0;
  v12->_vptr$btCollisionAlgorithmCreateFunc = (int (**)(void))&off_299D0A8;
  this->m_compoundCompoundCreateFunc = v12;
  ++gNumAlignedAllocs;
  v13 = (btCollisionAlgorithmCreateFunc *)sAlignedAllocFunc(0x10u, 16);
  v13->m_swapped = 0;
  v13->_vptr$btCollisionAlgorithmCreateFunc = (int (**)(void))&off_299D0E8;
  this->m_swappedCompoundCreateFunc = v13;
  ++gNumAlignedAllocs;
  v14 = (btCollisionAlgorithmCreateFunc *)sAlignedAllocFunc(0x10u, 16);
  v14->m_swapped = 0;
  v14->_vptr$btCollisionAlgorithmCreateFunc = (int (**)(void))&off_299D128;
  this->m_emptyCreateFunc = v14;
  ++gNumAlignedAllocs;
  v15 = (btCollisionAlgorithmCreateFunc *)sAlignedAllocFunc(0x10u, 16);
  v15->m_swapped = 0;
  v15->_vptr$btCollisionAlgorithmCreateFunc = (int (**)(void))&off_299D168;
  this->m_sphereSphereCF = v15;
  ++gNumAlignedAllocs;
  v16 = (btCollisionAlgorithmCreateFunc *)sAlignedAllocFunc(0x10u, 16);
  v16->m_swapped = 0;
  v16->_vptr$btCollisionAlgorithmCreateFunc = (int (**)(void))&off_299D1A8;
  this->m_sphereTriangleCF = v16;
  ++gNumAlignedAllocs;
  v17 = (btCollisionAlgorithmCreateFunc *)sAlignedAllocFunc(0x10u, 16);
  v17->_vptr$btCollisionAlgorithmCreateFunc = (int (**)(void))&off_299D1A8;
  this->m_triangleSphereCF = v17;
  v17->m_swapped = 1;
  ++gNumAlignedAllocs;
  v18 = (btCollisionAlgorithmCreateFunc *)sAlignedAllocFunc(0x10u, 16);
  v18->m_swapped = 0;
  v18->_vptr$btCollisionAlgorithmCreateFunc = (int (**)(void))&off_299D1E8;
  this->m_boxBoxCF = v18;
  ++gNumAlignedAllocs;
  v19 = (char *)sAlignedAllocFunc(0x18u, 16);
  v19[8] = 0;
  *(_QWORD *)v19 = &off_299D228;
  *(_QWORD *)(v19 + 12) = 1;
  this->m_convexPlaneCF = (btCollisionAlgorithmCreateFunc *)v19;
  ++gNumAlignedAllocs;
  v20 = (char *)sAlignedAllocFunc(0x18u, 16);
  *(_QWORD *)v20 = &off_299D228;
  *(_QWORD *)(v20 + 12) = 1;
  this->m_planeConvexCF = (btCollisionAlgorithmCreateFunc *)v20;
  v20[8] = 1;
  m_customCollisionAlgorithmMaxElementSize = 224;
  if ( constructionInfo->m_customCollisionAlgorithmMaxElementSize > 223 )
    m_customCollisionAlgorithmMaxElementSize = constructionInfo->m_customCollisionAlgorithmMaxElementSize;
  m_persistentManifoldPool = constructionInfo->m_persistentManifoldPool;
  if ( constructionInfo->m_persistentManifoldPool )
  {
    this->m_ownsPersistentManifoldPool = 0;
    this->m_persistentManifoldPool = m_persistentManifoldPool;
  }
  else
  {
    this->m_ownsPersistentManifoldPool = 1;
    ++gNumAlignedAllocs;
    v23 = (btPoolAllocator *)sAlignedAllocFunc(0x20u, 16);
    m_defaultMaxPersistentManifoldPoolSize = constructionInfo->m_defaultMaxPersistentManifoldPoolSize;
    v23->m_elemSize = 816;
    v23->m_maxElements = m_defaultMaxPersistentManifoldPoolSize;
    ++gNumAlignedAllocs;
    v25 = (unsigned __int8 *)sAlignedAllocFunc((unsigned int)(816 * m_defaultMaxPersistentManifoldPoolSize), 16);
    v23->m_pool = v25;
    v23->m_firstFree = v25;
    m_maxElements = v23->m_maxElements;
    v23->m_freeCount = m_maxElements;
    v27 = m_maxElements - 1;
    if ( m_maxElements != 1 )
    {
      v46 = v2;
      m_elemSize = v23->m_elemSize;
      v29 = (unsigned int)(m_maxElements - 2);
      v30 = m_maxElements - 1;
      if ( (v30 & 7) != 0 )
      {
        v31 = 0;
        v32 = v25;
        do
        {
          v33 = v32;
          v32 += m_elemSize;
          *v33 = v32;
          ++v31;
        }
        while ( (v30 & 7) != v31 );
        v27 = v30 - v31;
      }
      else
      {
        v32 = v25;
      }
      if ( (unsigned int)v29 >= 7 )
      {
        do
        {
          *(_QWORD *)v32 = &v32[m_elemSize];
          *(_QWORD *)&v32[m_elemSize] = &v32[2 * m_elemSize];
          *(_QWORD *)&v32[2 * m_elemSize] = &v32[3 * m_elemSize];
          *(_QWORD *)&v32[3 * m_elemSize] = &v32[4 * m_elemSize];
          *(_QWORD *)&v32[4 * m_elemSize] = &v32[5 * m_elemSize];
          *(_QWORD *)&v32[5 * m_elemSize] = &v32[6 * m_elemSize];
          *(_QWORD *)&v32[6 * m_elemSize] = &v32[7 * m_elemSize];
          *(_QWORD *)&v32[7 * m_elemSize] = &v32[8 * m_elemSize];
          v32 += m_elemSize + m_elemSize + m_elemSize + m_elemSize + m_elemSize + m_elemSize + m_elemSize + m_elemSize;
          v27 -= 8;
        }
        while ( v27 );
      }
      v25 += m_elemSize * (v29 + 1);
      v2 = v46;
    }
    *(_QWORD *)v25 = 0;
    this->m_persistentManifoldPool = v23;
  }
  m_collisionAlgorithmPool = v2->m_collisionAlgorithmPool;
  if ( m_collisionAlgorithmPool )
  {
    this->m_ownsCollisionAlgorithmPool = 0;
    this->m_collisionAlgorithmPool = m_collisionAlgorithmPool;
  }
  else
  {
    this->m_ownsCollisionAlgorithmPool = 1;
    ++gNumAlignedAllocs;
    v35 = (btPoolAllocator *)sAlignedAllocFunc(0x20u, 16);
    m_defaultMaxCollisionAlgorithmPoolSize = v2->m_defaultMaxCollisionAlgorithmPoolSize;
    v35->m_elemSize = m_customCollisionAlgorithmMaxElementSize;
    v35->m_maxElements = m_defaultMaxCollisionAlgorithmPoolSize;
    ++gNumAlignedAllocs;
    v37 = (unsigned __int8 *)sAlignedAllocFunc(
                               (unsigned int)(m_customCollisionAlgorithmMaxElementSize
                                            * m_defaultMaxCollisionAlgorithmPoolSize),
                               16);
    v35->m_pool = v37;
    v35->m_firstFree = v37;
    v38 = v35->m_maxElements;
    v35->m_freeCount = v38;
    v39 = v38 - 1;
    if ( v38 != 1 )
    {
      v40 = v35->m_elemSize;
      v41 = (unsigned int)(v38 - 2);
      v42 = v38 - 1;
      if ( (v42 & 7) != 0 )
      {
        v43 = 0;
        v44 = v37;
        do
        {
          v45 = v44;
          v44 += v40;
          *v45 = v44;
          ++v43;
        }
        while ( (v42 & 7) != v43 );
        v39 = v42 - v43;
      }
      else
      {
        v44 = v37;
      }
      if ( (unsigned int)v41 >= 7 )
      {
        do
        {
          *(_QWORD *)v44 = &v44[v40];
          *(_QWORD *)&v44[v40] = &v44[2 * v40];
          *(_QWORD *)&v44[2 * v40] = &v44[3 * v40];
          *(_QWORD *)&v44[3 * v40] = &v44[4 * v40];
          *(_QWORD *)&v44[4 * v40] = &v44[5 * v40];
          *(_QWORD *)&v44[5 * v40] = &v44[6 * v40];
          *(_QWORD *)&v44[6 * v40] = &v44[7 * v40];
          *(_QWORD *)&v44[7 * v40] = &v44[8 * v40];
          v44 += v40 + v40 + v40 + v40 + v40 + v40 + v40 + v40;
          v39 -= 8;
        }
        while ( v39 );
      }
      v37 += v40 * (v41 + 1);
    }
    *(_QWORD *)v37 = 0;
    this->m_collisionAlgorithmPool = v35;
  }
}


// Address: 0x1d80f30 | Name: _ZN31btDefaultCollisionConfigurationD2Ev
void __fastcall btDefaultCollisionConfiguration::~btDefaultCollisionConfiguration(
        btDefaultCollisionConfiguration *this)
{
  btPoolAllocator *m_collisionAlgorithmPool; // rdi
  unsigned __int8 *m_pool; // rax
  btPoolAllocator *m_persistentManifoldPool; // rdi
  unsigned __int8 *v5; // rax
  btCollisionAlgorithmCreateFunc *m_convexConvexCreateFunc; // rdi
  btCollisionAlgorithmCreateFunc *m_convexConcaveCreateFunc; // rdi
  btCollisionAlgorithmCreateFunc *m_swappedConvexConcaveCreateFunc; // rdi
  btCollisionAlgorithmCreateFunc *m_compoundCreateFunc; // rdi
  btCollisionAlgorithmCreateFunc *m_compoundCompoundCreateFunc; // rdi
  btCollisionAlgorithmCreateFunc *m_swappedCompoundCreateFunc; // rdi
  btCollisionAlgorithmCreateFunc *m_emptyCreateFunc; // rdi
  btCollisionAlgorithmCreateFunc *m_sphereSphereCF; // rdi
  btCollisionAlgorithmCreateFunc *m_sphereTriangleCF; // rdi
  btCollisionAlgorithmCreateFunc *m_triangleSphereCF; // rdi
  btCollisionAlgorithmCreateFunc *m_boxBoxCF; // rdi
  btCollisionAlgorithmCreateFunc *m_convexPlaneCF; // rdi
  btCollisionAlgorithmCreateFunc *m_planeConvexCF; // rdi
  btVoronoiSimplexSolver *m_simplexSolver; // rdi
  btConvexPenetrationDepthSolver *m_pdSolver; // rdi

  this->_vptr$btCollisionConfiguration = (int (**)(void))off_299ABB0;
  if ( this->m_ownsCollisionAlgorithmPool )
  {
    m_collisionAlgorithmPool = this->m_collisionAlgorithmPool;
    m_pool = m_collisionAlgorithmPool->m_pool;
    if ( m_pool )
    {
      ++gNumAlignedFree;
      sAlignedFreeFunc(m_pool);
      m_collisionAlgorithmPool = this->m_collisionAlgorithmPool;
    }
    if ( m_collisionAlgorithmPool )
    {
      ++gNumAlignedFree;
      sAlignedFreeFunc(m_collisionAlgorithmPool);
    }
  }
  if ( this->m_ownsPersistentManifoldPool )
  {
    m_persistentManifoldPool = this->m_persistentManifoldPool;
    v5 = m_persistentManifoldPool->m_pool;
    if ( v5 )
    {
      ++gNumAlignedFree;
      sAlignedFreeFunc(v5);
      m_persistentManifoldPool = this->m_persistentManifoldPool;
    }
    if ( m_persistentManifoldPool )
    {
      ++gNumAlignedFree;
      sAlignedFreeFunc(m_persistentManifoldPool);
    }
  }
  ((void (__fastcall *)(btCollisionAlgorithmCreateFunc *))*this->m_convexConvexCreateFunc->_vptr$btCollisionAlgorithmCreateFunc)(this->m_convexConvexCreateFunc);
  m_convexConvexCreateFunc = this->m_convexConvexCreateFunc;
  if ( m_convexConvexCreateFunc )
  {
    ++gNumAlignedFree;
    sAlignedFreeFunc(m_convexConvexCreateFunc);
  }
  ((void (__fastcall *)(btCollisionAlgorithmCreateFunc *))*this->m_convexConcaveCreateFunc->_vptr$btCollisionAlgorithmCreateFunc)(this->m_convexConcaveCreateFunc);
  m_convexConcaveCreateFunc = this->m_convexConcaveCreateFunc;
  if ( m_convexConcaveCreateFunc )
  {
    ++gNumAlignedFree;
    sAlignedFreeFunc(m_convexConcaveCreateFunc);
  }
  ((void (__fastcall *)(btCollisionAlgorithmCreateFunc *))*this->m_swappedConvexConcaveCreateFunc->_vptr$btCollisionAlgorithmCreateFunc)(this->m_swappedConvexConcaveCreateFunc);
  m_swappedConvexConcaveCreateFunc = this->m_swappedConvexConcaveCreateFunc;
  if ( m_swappedConvexConcaveCreateFunc )
  {
    ++gNumAlignedFree;
    sAlignedFreeFunc(m_swappedConvexConcaveCreateFunc);
  }
  ((void (__fastcall *)(btCollisionAlgorithmCreateFunc *))*this->m_compoundCreateFunc->_vptr$btCollisionAlgorithmCreateFunc)(this->m_compoundCreateFunc);
  m_compoundCreateFunc = this->m_compoundCreateFunc;
  if ( m_compoundCreateFunc )
  {
    ++gNumAlignedFree;
    sAlignedFreeFunc(m_compoundCreateFunc);
  }
  ((void (__fastcall *)(btCollisionAlgorithmCreateFunc *))*this->m_compoundCompoundCreateFunc->_vptr$btCollisionAlgorithmCreateFunc)(this->m_compoundCompoundCreateFunc);
  m_compoundCompoundCreateFunc = this->m_compoundCompoundCreateFunc;
  if ( m_compoundCompoundCreateFunc )
  {
    ++gNumAlignedFree;
    sAlignedFreeFunc(m_compoundCompoundCreateFunc);
  }
  ((void (__fastcall *)(btCollisionAlgorithmCreateFunc *))*this->m_swappedCompoundCreateFunc->_vptr$btCollisionAlgorithmCreateFunc)(this->m_swappedCompoundCreateFunc);
  m_swappedCompoundCreateFunc = this->m_swappedCompoundCreateFunc;
  if ( m_swappedCompoundCreateFunc )
  {
    ++gNumAlignedFree;
    sAlignedFreeFunc(m_swappedCompoundCreateFunc);
  }
  ((void (__fastcall *)(btCollisionAlgorithmCreateFunc *))*this->m_emptyCreateFunc->_vptr$btCollisionAlgorithmCreateFunc)(this->m_emptyCreateFunc);
  m_emptyCreateFunc = this->m_emptyCreateFunc;
  if ( m_emptyCreateFunc )
  {
    ++gNumAlignedFree;
    sAlignedFreeFunc(m_emptyCreateFunc);
  }
  ((void (__fastcall *)(btCollisionAlgorithmCreateFunc *))*this->m_sphereSphereCF->_vptr$btCollisionAlgorithmCreateFunc)(this->m_sphereSphereCF);
  m_sphereSphereCF = this->m_sphereSphereCF;
  if ( m_sphereSphereCF )
  {
    ++gNumAlignedFree;
    sAlignedFreeFunc(m_sphereSphereCF);
  }
  ((void (__fastcall *)(btCollisionAlgorithmCreateFunc *))*this->m_sphereTriangleCF->_vptr$btCollisionAlgorithmCreateFunc)(this->m_sphereTriangleCF);
  m_sphereTriangleCF = this->m_sphereTriangleCF;
  if ( m_sphereTriangleCF )
  {
    ++gNumAlignedFree;
    sAlignedFreeFunc(m_sphereTriangleCF);
  }
  ((void (__fastcall *)(btCollisionAlgorithmCreateFunc *))*this->m_triangleSphereCF->_vptr$btCollisionAlgorithmCreateFunc)(this->m_triangleSphereCF);
  m_triangleSphereCF = this->m_triangleSphereCF;
  if ( m_triangleSphereCF )
  {
    ++gNumAlignedFree;
    sAlignedFreeFunc(m_triangleSphereCF);
  }
  ((void (__fastcall *)(btCollisionAlgorithmCreateFunc *))*this->m_boxBoxCF->_vptr$btCollisionAlgorithmCreateFunc)(this->m_boxBoxCF);
  m_boxBoxCF = this->m_boxBoxCF;
  if ( m_boxBoxCF )
  {
    ++gNumAlignedFree;
    sAlignedFreeFunc(m_boxBoxCF);
  }
  ((void (__fastcall *)(btCollisionAlgorithmCreateFunc *))*this->m_convexPlaneCF->_vptr$btCollisionAlgorithmCreateFunc)(this->m_convexPlaneCF);
  m_convexPlaneCF = this->m_convexPlaneCF;
  if ( m_convexPlaneCF )
  {
    ++gNumAlignedFree;
    sAlignedFreeFunc(m_convexPlaneCF);
  }
  ((void (__fastcall *)(btCollisionAlgorithmCreateFunc *))*this->m_planeConvexCF->_vptr$btCollisionAlgorithmCreateFunc)(this->m_planeConvexCF);
  m_planeConvexCF = this->m_planeConvexCF;
  if ( m_planeConvexCF )
  {
    ++gNumAlignedFree;
    sAlignedFreeFunc(m_planeConvexCF);
  }
  m_simplexSolver = this->m_simplexSolver;
  if ( m_simplexSolver )
  {
    ++gNumAlignedFree;
    sAlignedFreeFunc(m_simplexSolver);
  }
  ((void (__fastcall *)(btConvexPenetrationDepthSolver *))*this->m_pdSolver->_vptr$btConvexPenetrationDepthSolver)(this->m_pdSolver);
  m_pdSolver = this->m_pdSolver;
  if ( m_pdSolver )
  {
    ++gNumAlignedFree;
    sAlignedFreeFunc(m_pdSolver);
  }
}


// Address: 0x1d811b0 | Name: _ZN31btDefaultCollisionConfigurationD0Ev
void __fastcall btDefaultCollisionConfiguration::~btDefaultCollisionConfiguration(
        btDefaultCollisionConfiguration *this)
{
  btDefaultCollisionConfiguration::~btDefaultCollisionConfiguration(this);
  operator delete(this);
}


// Address: 0x1d811d0 | Name: _ZN31btDefaultCollisionConfiguration31getCollisionAlgorithmCreateFuncEii
btCollisionAlgorithmCreateFunc *__fastcall btDefaultCollisionConfiguration::getCollisionAlgorithmCreateFunc(
        btDefaultCollisionConfiguration *this,
        int proxyType0,
        int proxyType1)
{
  btCollisionAlgorithmCreateFunc **p_m_compoundCompoundCreateFunc; // rdi
  btCollisionAlgorithmCreateFunc **p_m_swappedCompoundCreateFunc; // rdi

  if ( proxyType0 == 8 && proxyType1 == 8 )
    return this->m_sphereSphereCF;
  if ( proxyType0 == 8 && proxyType1 == 1 )
    return this->m_sphereTriangleCF;
  if ( proxyType0 == 1 && proxyType1 == 8 )
    return this->m_triangleSphereCF;
  if ( !(proxyType0 | proxyType1) )
    return this->m_boxBoxCF;
  if ( proxyType0 <= 19 && proxyType1 == 28 )
    return this->m_convexPlaneCF;
  if ( proxyType0 == 28 && proxyType1 <= 19 )
    return this->m_planeConvexCF;
  if ( proxyType0 <= 19 )
  {
    if ( proxyType1 <= 19 )
      return this->m_convexConvexCreateFunc;
    if ( (unsigned int)(proxyType1 - 21) <= 8 )
      return this->m_convexConcaveCreateFunc;
    goto LABEL_30;
  }
  if ( proxyType1 <= 19 && (unsigned int)(proxyType0 - 21) <= 8 )
    return this->m_swappedConvexConcaveCreateFunc;
  if ( proxyType0 != 31 )
  {
LABEL_30:
    if ( proxyType1 == 31 )
      p_m_swappedCompoundCreateFunc = &this->m_swappedCompoundCreateFunc;
    else
      p_m_swappedCompoundCreateFunc = &this->m_emptyCreateFunc;
    return *p_m_swappedCompoundCreateFunc;
  }
  if ( proxyType1 == 31 )
    p_m_compoundCompoundCreateFunc = &this->m_compoundCompoundCreateFunc;
  else
    p_m_compoundCompoundCreateFunc = &this->m_compoundCreateFunc;
  return *p_m_compoundCompoundCreateFunc;
}


// Address: 0x1d812b0 | Name: _ZN31btDefaultCollisionConfiguration35setConvexConvexMultipointIterationsEii
void __fastcall btDefaultCollisionConfiguration::setConvexConvexMultipointIterations(
        btDefaultCollisionConfiguration *this,
        int numPerturbationIterations,
        int minimumPointsPerturbationThreshold)
{
  btCollisionAlgorithmCreateFunc *m_convexConvexCreateFunc; // rax

  m_convexConvexCreateFunc = this->m_convexConvexCreateFunc;
  LODWORD(m_convexConvexCreateFunc[2]._vptr$btCollisionAlgorithmCreateFunc) = numPerturbationIterations;
  HIDWORD(m_convexConvexCreateFunc[2]._vptr$btCollisionAlgorithmCreateFunc) = minimumPointsPerturbationThreshold;
}


// Address: 0x1d812c0 | Name: _ZN31btDefaultCollisionConfiguration34setPlaneConvexMultipointIterationsEii
void __fastcall btDefaultCollisionConfiguration::setPlaneConvexMultipointIterations(
        btDefaultCollisionConfiguration *this,
        int numPerturbationIterations,
        int minimumPointsPerturbationThreshold)
{
  btCollisionAlgorithmCreateFunc *m_convexPlaneCF; // rax
  btCollisionAlgorithmCreateFunc *m_planeConvexCF; // rax

  m_convexPlaneCF = this->m_convexPlaneCF;
  *((_DWORD *)&m_convexPlaneCF->m_swapped + 1) = numPerturbationIterations;
  LODWORD(m_convexPlaneCF[1]._vptr$btCollisionAlgorithmCreateFunc) = minimumPointsPerturbationThreshold;
  m_planeConvexCF = this->m_planeConvexCF;
  *((_DWORD *)&m_planeConvexCF->m_swapped + 1) = numPerturbationIterations;
  LODWORD(m_planeConvexCF[1]._vptr$btCollisionAlgorithmCreateFunc) = minimumPointsPerturbationThreshold;
}


