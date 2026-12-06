// Address: 0x1d73de0 | Name: _ZN21btCollisionDispatcherC2EP24btCollisionConfiguration
void __fastcall btCollisionDispatcher::btCollisionDispatcher(
        btCollisionDispatcher *this,
        btCollisionConfiguration *collisionConfiguration)
{
  btCollisionAlgorithmCreateFunc **v2; // r12
  unsigned __int64 i; // r15
  unsigned __int64 j; // rbx

  this->_vptr$btDispatcher = (int (**)(void))off_299A8D8;
  *((_OWORD *)&this->rbxMemoryPoolMutex.__m_.__align + 1) = 0;
  *(_OWORD *)&this->rbxMemoryPoolMutex.__m_.__data.__lock = 0;
  this->rbxMemoryPoolMutex.__m_.__data.__list.__next = 0;
  this->m_dispatcherFlags = 2;
  this->m_manifoldsPtr.m_ownsMemory = 1;
  this->m_manifoldsPtr.m_data = 0;
  *(_QWORD *)&this->m_manifoldsPtr.m_size = 0;
  this->m_defaultManifoldResult._vptr$Result = (int (**)(void))&off_299AC68;
  this->m_collisionConfiguration = collisionConfiguration;
  this->m_nearCallback = btCollisionDispatcher::defaultNearCallback;
  this->m_collisionAlgorithmPoolAllocator = (btPoolAllocator *)(*((__int64 (__fastcall **)(btCollisionConfiguration *))collisionConfiguration->_vptr$btCollisionConfiguration
                                                                + 3))(collisionConfiguration);
  this->m_persistentManifoldPoolAllocator = (btPoolAllocator *)(*((__int64 (__fastcall **)(btCollisionConfiguration *))collisionConfiguration->_vptr$btCollisionConfiguration
                                                                + 2))(collisionConfiguration);
  v2 = this->m_doubleDispatch[0];
  for ( i = 0; i < 0x24; ++i )
  {
    for ( j = 0; j < 0x24; ++j )
      v2[j] = (btCollisionAlgorithmCreateFunc *)(*((__int64 (__fastcall **)(btCollisionConfiguration *, _QWORD, _QWORD))this->m_collisionConfiguration->_vptr$btCollisionConfiguration
                                                 + 4))(
                                                  this->m_collisionConfiguration,
                                                  (unsigned int)i,
                                                  (unsigned int)j);
    v2 += 36;
  }
}


// Address: 0x1d73f20 | Name: _ZN21btCollisionDispatcher19defaultNearCallbackER16btBroadphasePairRS_RK16btDispatcherInfo
void __fastcall btCollisionDispatcher::defaultNearCallback(
        btBroadphasePair *collisionPair,
        btCollisionDispatcher *dispatcher,
        const btDispatcherInfo *dispatchInfo)
{
  _QWORD *m_clientObject; // r12
  _QWORD *v6; // r15
  __int64 v7; // r9
  __int64 v8; // rax
  __int64 v9; // rax
  btCollisionAlgorithm *m_algorithm; // rdi
  float v11; // xmm0_4
  __int64 v12; // [rsp+0h] [rbp-D8h] BYREF
  __int64 v13; // [rsp+8h] [rbp-D0h]
  _QWORD *v14; // [rsp+10h] [rbp-C8h]
  __int64 v15; // [rsp+18h] [rbp-C0h]
  char *v16; // [rsp+20h] [rbp-B8h]
  __int64 v17; // [rsp+28h] [rbp-B0h]
  __int128 v18; // [rsp+30h] [rbp-A8h]
  __int64 v19; // [rsp+40h] [rbp-98h] BYREF
  __int64 v20; // [rsp+48h] [rbp-90h]
  _QWORD *v21; // [rsp+50h] [rbp-88h]
  __int64 v22; // [rsp+58h] [rbp-80h]
  char *v23; // [rsp+60h] [rbp-78h]
  __int64 v24; // [rsp+68h] [rbp-70h]
  __int128 v25; // [rsp+70h] [rbp-68h]
  _QWORD v26[11]; // [rsp+80h] [rbp-58h] BYREF

  m_clientObject = collisionPair->m_pProxy0->m_clientObject;
  v6 = collisionPair->m_pProxy1->m_clientObject;
  if ( (*((unsigned __int8 (__fastcall **)(btCollisionDispatcher *, _QWORD *, _QWORD *))dispatcher->_vptr$btDispatcher
        + 7))(
         dispatcher,
         m_clientObject,
         v6) )
  {
    v8 = m_clientObject[25];
    v19 = 0;
    v20 = v8;
    v21 = m_clientObject;
    v22 = 0;
    v23 = (char *)(m_clientObject + 1);
    v24 = -1;
    v25 = 0;
    v9 = v6[25];
    v12 = 0;
    v13 = v9;
    v14 = v6;
    v15 = 0;
    v16 = (char *)(v6 + 1);
    v17 = -1;
    v18 = 0;
    m_algorithm = collisionPair->m_algorithm;
    if ( m_algorithm
      || (m_algorithm = (btCollisionAlgorithm *)(*((__int64 (__fastcall **)(btCollisionDispatcher *, __int64 *, __int64 *, _QWORD))dispatcher->_vptr$btDispatcher
                                                 + 2))(
                                                  dispatcher,
                                                  &v19,
                                                  &v12,
                                                  0),
          (collisionPair->m_algorithm = m_algorithm) != 0) )
    {
      v26[0] = &off_299AC68;
      v26[1] = 0;
      v26[2] = &v19;
      v26[3] = &v12;
      if ( dispatchInfo->m_dispatchFunc == 1 )
      {
        (*((void (__fastcall **)(btCollisionAlgorithm *, __int64 *, __int64 *, const btDispatcherInfo *, _QWORD *))m_algorithm->_vptr$btCollisionAlgorithm
         + 3))(
          m_algorithm,
          &v19,
          &v12,
          dispatchInfo,
          v26);
      }
      else
      {
        v11 = (*((float (__fastcall **)(btCollisionAlgorithm *, _QWORD *, _QWORD *, const btDispatcherInfo *, _QWORD *, __int64, __int64, __int64, _QWORD *, __int64, char *, __int64, _QWORD, _QWORD, __int64, __int64, _QWORD *, __int64, char *, __int64, _QWORD, _QWORD))m_algorithm->_vptr$btCollisionAlgorithm
               + 4))(
                m_algorithm,
                m_clientObject,
                v6,
                dispatchInfo,
                v26,
                v7,
                v12,
                v13,
                v14,
                v15,
                v16,
                v17,
                v18,
                *((_QWORD *)&v18 + 1),
                v19,
                v20,
                v21,
                v22,
                v23,
                v24,
                v25,
                *((_QWORD *)&v25 + 1));
        if ( dispatchInfo->m_timeOfImpact > v11 )
          dispatchInfo->m_timeOfImpact = v11;
      }
    }
  }
}


// Address: 0x1d740a0 | Name: _ZN21btCollisionDispatcher27registerCollisionCreateFuncEiiP30btCollisionAlgorithmCreateFunc
void __fastcall btCollisionDispatcher::registerCollisionCreateFunc(
        btCollisionDispatcher *this,
        int proxyType0,
        int proxyType1,
        btCollisionAlgorithmCreateFunc *createFunc)
{
  this->m_doubleDispatch[proxyType0][proxyType1] = createFunc;
}


// Address: 0x1d740c0 | Name: _ZN21btCollisionDispatcherD2Ev
void __fastcall btCollisionDispatcher::~btCollisionDispatcher(btCollisionDispatcher *this)
{
  btPersistentManifold **m_data; // rdi

  this->_vptr$btDispatcher = (int (**)(void))off_299A8D8;
  m_data = this->m_manifoldsPtr.m_data;
  if ( m_data )
  {
    if ( this->m_manifoldsPtr.m_ownsMemory )
    {
      ++gNumAlignedFree;
      sAlignedFreeFunc(m_data);
    }
    this->m_manifoldsPtr.m_data = 0;
  }
  this->m_manifoldsPtr.m_ownsMemory = 1;
  this->m_manifoldsPtr.m_data = 0;
  *(_QWORD *)&this->m_manifoldsPtr.m_size = 0;
  std::mutex::~mutex(&this->rbxMemoryPoolMutex);
}


// Address: 0x1d74120 | Name: _ZN21btCollisionDispatcherD0Ev
void __fastcall btCollisionDispatcher::~btCollisionDispatcher(btCollisionDispatcher *this)
{
  btPersistentManifold **m_data; // rdi

  this->_vptr$btDispatcher = (int (**)(void))off_299A8D8;
  m_data = this->m_manifoldsPtr.m_data;
  if ( m_data )
  {
    if ( this->m_manifoldsPtr.m_ownsMemory )
    {
      ++gNumAlignedFree;
      sAlignedFreeFunc(m_data);
    }
    this->m_manifoldsPtr.m_data = 0;
  }
  this->m_manifoldsPtr.m_ownsMemory = 1;
  this->m_manifoldsPtr.m_data = 0;
  *(_QWORD *)&this->m_manifoldsPtr.m_size = 0;
  std::mutex::~mutex(&this->rbxMemoryPoolMutex);
  operator delete(this);
}


// Address: 0x1d74180 | Name: _ZN21btCollisionDispatcher14getNewManifoldEPK17btCollisionObjectS2_RK9btVector3S5_
btPersistentManifold *__fastcall btCollisionDispatcher::getNewManifold(
        btCollisionDispatcher *this,
        const btCollisionObject *body0,
        const btCollisionObject *body1,
        const btVector3 *scale0,
        const btVector3 *scale1)
{
  float v9; // xmm0_4
  double v10; // xmm4_8
  float v11; // xmm0_4
  float v12; // xmm0_4
  float v13; // xmm1_4
  float v14; // xmm1_4
  float v15; // xmm2_4
  btPoolAllocator *m_persistentManifoldPoolAllocator; // rax
  int m_freeCount; // ecx
  char *m_firstFree; // rbx
  float v19; // xmm1_4
  int m_size; // eax
  int v21; // ebp
  btPersistentManifold **v22; // r12
  float v23; // xmm2_4
  btPoolAllocator *v24; // rax
  int v25; // ecx
  int v26; // eax
  int v27; // ebp
  btPersistentManifold **v28; // r15
  __int64 v29; // rcx
  __int64 v30; // rdx
  __int64 v31; // rcx
  btPersistentManifold **m_data; // rdi
  __int64 v33; // rcx
  __int64 v34; // rdx
  __int64 v35; // rcx
  btPersistentManifold **v36; // rdi
  float v38; // [rsp+4h] [rbp-44h]
  float v39; // [rsp+4h] [rbp-44h]
  double v40; // [rsp+8h] [rbp-40h]
  float v41; // [rsp+14h] [rbp-34h]

  if ( rbxBtParallelCollisionDetection )
  {
    std::mutex::lock(&this->rbxMemoryPoolMutex);
    ++gNumManifold;
    v9 = scale0->m_floats[1];
    if ( scale0->m_floats[0] == 0.0 && v9 == 0.0 && scale0->m_floats[2] == 0.0 )
      v10 = 1.0;
    else
      v10 = fsqrt(
              (float)(scale0->m_floats[2] * scale0->m_floats[2])
            + (float)((float)(v9 * v9) + (float)(scale0->m_floats[0] * scale0->m_floats[0])));
    v11 = scale1->m_floats[1];
    if ( scale1->m_floats[0] == 0.0 && v11 == 0.0 && scale1->m_floats[2] == 0.0 )
    {
      v12 = 1.0;
      if ( (this->m_dispatcherFlags & 2) != 0 )
      {
LABEL_11:
        v41 = v12;
        v40 = v10;
        v38 = (*((float (__fastcall **)(btCollisionShape *, btScalar))body0->m_collisionShape->_vptr$btCollisionShape + 6))(
                body0->m_collisionShape,
                gContactBreakingThreshold);
        v13 = v40;
        v14 = fminf(
                v38 * v13,
                (*((float (__fastcall **)(btCollisionShape *, btScalar))body1->m_collisionShape->_vptr$btCollisionShape
                 + 6))(
                  body1->m_collisionShape,
                  gContactBreakingThreshold)
              * v41);
        goto LABEL_14;
      }
    }
    else
    {
      v12 = fsqrt(
              (float)(scale1->m_floats[2] * scale1->m_floats[2])
            + (float)((float)(v11 * v11) + (float)(scale1->m_floats[0] * scale1->m_floats[0])));
      if ( (this->m_dispatcherFlags & 2) != 0 )
        goto LABEL_11;
    }
    v14 = gContactBreakingThreshold;
LABEL_14:
    v15 = fminf(body0->m_contactProcessingThreshold, body1->m_contactProcessingThreshold);
    m_persistentManifoldPoolAllocator = this->m_persistentManifoldPoolAllocator;
    m_freeCount = m_persistentManifoldPoolAllocator->m_freeCount;
    if ( m_freeCount )
    {
      m_firstFree = (char *)m_persistentManifoldPoolAllocator->m_firstFree;
      m_persistentManifoldPoolAllocator->m_firstFree = *(void **)m_firstFree;
      m_persistentManifoldPoolAllocator->m_freeCount = m_freeCount - 1;
    }
    else
    {
      if ( (this->m_dispatcherFlags & 4) != 0 )
      {
        m_firstFree = 0;
LABEL_56:
        std::mutex::unlock(&this->rbxMemoryPoolMutex);
        return (btPersistentManifold *)m_firstFree;
      }
      ++gNumAlignedAllocs;
      m_firstFree = (char *)sAlignedAllocFunc(0x330u, 16);
    }
    *(_DWORD *)m_firstFree = 1025;
    *((_QWORD *)m_firstFree + 15) = 0;
    m_firstFree[128] = 0;
    *(_OWORD *)(m_firstFree + 148) = 0;
    *(_OWORD *)(m_firstFree + 132) = 0;
    *((_QWORD *)m_firstFree + 39) = 0;
    m_firstFree[320] = 0;
    *(_OWORD *)(m_firstFree + 340) = 0;
    *(_OWORD *)(m_firstFree + 324) = 0;
    *((_QWORD *)m_firstFree + 63) = 0;
    m_firstFree[512] = 0;
    *(_OWORD *)(m_firstFree + 532) = 0;
    *(_OWORD *)(m_firstFree + 516) = 0;
    *((_QWORD *)m_firstFree + 87) = 0;
    m_firstFree[704] = 0;
    *(_OWORD *)(m_firstFree + 724) = 0;
    *(_OWORD *)(m_firstFree + 708) = 0;
    *((_QWORD *)m_firstFree + 97) = body0;
    *((_QWORD *)m_firstFree + 98) = body1;
    *((_DWORD *)m_firstFree + 198) = 0;
    *((float *)m_firstFree + 199) = v14;
    *((float *)m_firstFree + 200) = v15;
    m_size = this->m_manifoldsPtr.m_size;
    *((_DWORD *)m_firstFree + 203) = m_size;
    if ( m_size != this->m_manifoldsPtr.m_capacity )
      goto LABEL_55;
    v21 = 1;
    if ( m_size )
      v21 = 2 * m_size;
    if ( m_size >= v21 )
    {
LABEL_55:
      this->m_manifoldsPtr.m_data[m_size] = (btPersistentManifold *)m_firstFree;
      this->m_manifoldsPtr.m_size = m_size + 1;
      goto LABEL_56;
    }
    if ( v21 )
    {
      ++gNumAlignedAllocs;
      v22 = (btPersistentManifold **)sAlignedAllocFunc(8LL * v21, 16);
      m_size = this->m_manifoldsPtr.m_size;
      if ( m_size <= 0 )
        goto LABEL_50;
    }
    else
    {
      v22 = 0;
      if ( m_size <= 0 )
      {
LABEL_50:
        m_data = this->m_manifoldsPtr.m_data;
        if ( m_data )
        {
          if ( this->m_manifoldsPtr.m_ownsMemory )
          {
            ++gNumAlignedFree;
            sAlignedFreeFunc(m_data);
            m_size = this->m_manifoldsPtr.m_size;
          }
          this->m_manifoldsPtr.m_data = 0;
        }
        this->m_manifoldsPtr.m_ownsMemory = 1;
        this->m_manifoldsPtr.m_data = v22;
        this->m_manifoldsPtr.m_capacity = v21;
        goto LABEL_55;
      }
    }
    v29 = m_size & 3;
    if ( (unsigned __int64)(m_size - 1LL) >= 3 )
    {
      v30 = 0;
      do
      {
        v22[v30] = this->m_manifoldsPtr.m_data[v30];
        v22[v30 + 1] = this->m_manifoldsPtr.m_data[v30 + 1];
        v22[v30 + 2] = this->m_manifoldsPtr.m_data[v30 + 2];
        v22[v30 + 3] = this->m_manifoldsPtr.m_data[v30 + 3];
        v30 += 4;
      }
      while ( m_size - v29 != v30 );
      if ( (m_size & 3) == 0 )
        goto LABEL_50;
    }
    else
    {
      v30 = 0;
      if ( (m_size & 3) == 0 )
        goto LABEL_50;
    }
    v31 = -v29;
    do
    {
      v22[v30] = this->m_manifoldsPtr.m_data[v30];
      ++v30;
      ++v31;
    }
    while ( v31 );
    goto LABEL_50;
  }
  ++gNumManifold;
  if ( (this->m_dispatcherFlags & 2) != 0 )
  {
    v39 = (*((float (__fastcall **)(btCollisionShape *, const btCollisionObject *, const btCollisionObject *, const btVector3 *, const btVector3 *, btScalar))body0->m_collisionShape->_vptr$btCollisionShape
           + 6))(
            body0->m_collisionShape,
            body0,
            body1,
            scale0,
            scale1,
            gContactBreakingThreshold);
    v19 = fminf(
            v39,
            (*((float (__fastcall **)(btCollisionShape *, btScalar))body1->m_collisionShape->_vptr$btCollisionShape + 6))(
              body1->m_collisionShape,
              gContactBreakingThreshold));
  }
  else
  {
    v19 = gContactBreakingThreshold;
  }
  v23 = fminf(body0->m_contactProcessingThreshold, body1->m_contactProcessingThreshold);
  v24 = this->m_persistentManifoldPoolAllocator;
  v25 = v24->m_freeCount;
  if ( v25 )
  {
    m_firstFree = (char *)v24->m_firstFree;
    v24->m_firstFree = *(void **)m_firstFree;
    v24->m_freeCount = v25 - 1;
LABEL_32:
    *(_DWORD *)m_firstFree = 1025;
    *((_QWORD *)m_firstFree + 15) = 0;
    m_firstFree[128] = 0;
    *(_OWORD *)(m_firstFree + 148) = 0;
    *(_OWORD *)(m_firstFree + 132) = 0;
    *((_QWORD *)m_firstFree + 39) = 0;
    m_firstFree[320] = 0;
    *(_OWORD *)(m_firstFree + 340) = 0;
    *(_OWORD *)(m_firstFree + 324) = 0;
    *((_QWORD *)m_firstFree + 63) = 0;
    m_firstFree[512] = 0;
    *(_OWORD *)(m_firstFree + 532) = 0;
    *(_OWORD *)(m_firstFree + 516) = 0;
    *((_QWORD *)m_firstFree + 87) = 0;
    m_firstFree[704] = 0;
    *(_OWORD *)(m_firstFree + 724) = 0;
    *(_OWORD *)(m_firstFree + 708) = 0;
    *((_QWORD *)m_firstFree + 97) = body0;
    *((_QWORD *)m_firstFree + 98) = body1;
    *((_DWORD *)m_firstFree + 198) = 0;
    *((float *)m_firstFree + 199) = v19;
    *((float *)m_firstFree + 200) = v23;
    v26 = this->m_manifoldsPtr.m_size;
    *((_DWORD *)m_firstFree + 203) = v26;
    if ( v26 != this->m_manifoldsPtr.m_capacity )
      goto LABEL_71;
    v27 = 1;
    if ( v26 )
      v27 = 2 * v26;
    if ( v26 >= v27 )
      goto LABEL_71;
    if ( v27 )
    {
      ++gNumAlignedAllocs;
      v28 = (btPersistentManifold **)sAlignedAllocFunc(8LL * v27, 16);
      v26 = this->m_manifoldsPtr.m_size;
      if ( v26 <= 0 )
        goto LABEL_66;
    }
    else
    {
      v28 = 0;
      if ( v26 <= 0 )
      {
LABEL_66:
        v36 = this->m_manifoldsPtr.m_data;
        if ( v36 )
        {
          if ( this->m_manifoldsPtr.m_ownsMemory )
          {
            ++gNumAlignedFree;
            sAlignedFreeFunc(v36);
            v26 = this->m_manifoldsPtr.m_size;
          }
          this->m_manifoldsPtr.m_data = 0;
        }
        this->m_manifoldsPtr.m_ownsMemory = 1;
        this->m_manifoldsPtr.m_data = v28;
        this->m_manifoldsPtr.m_capacity = v27;
LABEL_71:
        this->m_manifoldsPtr.m_data[v26] = (btPersistentManifold *)m_firstFree;
        this->m_manifoldsPtr.m_size = v26 + 1;
        return (btPersistentManifold *)m_firstFree;
      }
    }
    v33 = v26 & 3;
    if ( (unsigned __int64)(v26 - 1LL) >= 3 )
    {
      v34 = 0;
      do
      {
        v28[v34] = this->m_manifoldsPtr.m_data[v34];
        v28[v34 + 1] = this->m_manifoldsPtr.m_data[v34 + 1];
        v28[v34 + 2] = this->m_manifoldsPtr.m_data[v34 + 2];
        v28[v34 + 3] = this->m_manifoldsPtr.m_data[v34 + 3];
        v34 += 4;
      }
      while ( v26 - v33 != v34 );
      if ( (v26 & 3) == 0 )
        goto LABEL_66;
    }
    else
    {
      v34 = 0;
      if ( (v26 & 3) == 0 )
        goto LABEL_66;
    }
    v35 = -v33;
    do
    {
      v28[v34] = this->m_manifoldsPtr.m_data[v34];
      ++v34;
      ++v35;
    }
    while ( v35 );
    goto LABEL_66;
  }
  if ( (this->m_dispatcherFlags & 4) == 0 )
  {
    ++gNumAlignedAllocs;
    m_firstFree = (char *)sAlignedAllocFunc(0x330u, 16);
    goto LABEL_32;
  }
  return 0;
}


// Address: 0x1d74860 | Name: _ZN21btCollisionDispatcher14getNewManifoldEPK17btCollisionObjectS2_
btPersistentManifold *__fastcall btCollisionDispatcher::getNewManifold(
        btCollisionDispatcher *this,
        const btCollisionObject *body0,
        const btCollisionObject *body1)
{
  float v5; // xmm1_4
  float v6; // xmm1_4
  float v7; // xmm2_4
  btPoolAllocator *m_persistentManifoldPoolAllocator; // rax
  int m_freeCount; // ecx
  char *m_firstFree; // rbx
  int m_size; // eax
  int v12; // ebp
  btPersistentManifold **v13; // r12
  float v14; // xmm2_4
  btPoolAllocator *v15; // rax
  int v16; // ecx
  int v17; // eax
  int v18; // ebp
  btPersistentManifold **v19; // r15
  __int64 v20; // rcx
  __int64 v21; // rdx
  __int64 v22; // rcx
  btPersistentManifold **m_data; // rdi
  __int64 v24; // rcx
  __int64 v25; // rdx
  __int64 v26; // rcx
  btPersistentManifold **v27; // rdi
  float v29; // [rsp+0h] [rbp-38h]
  float v30; // [rsp+0h] [rbp-38h]

  if ( rbxBtParallelCollisionDetection )
  {
    std::mutex::lock(&this->rbxMemoryPoolMutex);
    ++gNumManifold;
    if ( (this->m_dispatcherFlags & 2) != 0 )
    {
      v29 = (*((float (__fastcall **)(btCollisionShape *, btScalar))body0->m_collisionShape->_vptr$btCollisionShape + 6))(
              body0->m_collisionShape,
              gContactBreakingThreshold);
      v5 = fminf(
             v29,
             (*((float (__fastcall **)(btCollisionShape *, btScalar))body1->m_collisionShape->_vptr$btCollisionShape + 6))(
               body1->m_collisionShape,
               gContactBreakingThreshold));
    }
    else
    {
      v5 = gContactBreakingThreshold;
    }
    v7 = fminf(body0->m_contactProcessingThreshold, body1->m_contactProcessingThreshold);
    m_persistentManifoldPoolAllocator = this->m_persistentManifoldPoolAllocator;
    m_freeCount = m_persistentManifoldPoolAllocator->m_freeCount;
    if ( m_freeCount )
    {
      m_firstFree = (char *)m_persistentManifoldPoolAllocator->m_firstFree;
      m_persistentManifoldPoolAllocator->m_firstFree = *(void **)m_firstFree;
      m_persistentManifoldPoolAllocator->m_freeCount = m_freeCount - 1;
    }
    else
    {
      if ( (this->m_dispatcherFlags & 4) != 0 )
      {
        m_firstFree = 0;
LABEL_47:
        std::mutex::unlock(&this->rbxMemoryPoolMutex);
        return (btPersistentManifold *)m_firstFree;
      }
      ++gNumAlignedAllocs;
      m_firstFree = (char *)sAlignedAllocFunc(0x330u, 16);
    }
    *(_DWORD *)m_firstFree = 1025;
    *((_QWORD *)m_firstFree + 15) = 0;
    m_firstFree[128] = 0;
    *(_OWORD *)(m_firstFree + 148) = 0;
    *(_OWORD *)(m_firstFree + 132) = 0;
    *((_QWORD *)m_firstFree + 39) = 0;
    m_firstFree[320] = 0;
    *(_OWORD *)(m_firstFree + 340) = 0;
    *(_OWORD *)(m_firstFree + 324) = 0;
    *((_QWORD *)m_firstFree + 63) = 0;
    m_firstFree[512] = 0;
    *(_OWORD *)(m_firstFree + 532) = 0;
    *(_OWORD *)(m_firstFree + 516) = 0;
    *((_QWORD *)m_firstFree + 87) = 0;
    m_firstFree[704] = 0;
    *(_OWORD *)(m_firstFree + 724) = 0;
    *(_OWORD *)(m_firstFree + 708) = 0;
    *((_QWORD *)m_firstFree + 97) = body0;
    *((_QWORD *)m_firstFree + 98) = body1;
    *((_DWORD *)m_firstFree + 198) = 0;
    *((float *)m_firstFree + 199) = v5;
    *((float *)m_firstFree + 200) = v7;
    m_size = this->m_manifoldsPtr.m_size;
    *((_DWORD *)m_firstFree + 203) = m_size;
    if ( m_size != this->m_manifoldsPtr.m_capacity )
      goto LABEL_46;
    v12 = 1;
    if ( m_size )
      v12 = 2 * m_size;
    if ( m_size >= v12 )
    {
LABEL_46:
      this->m_manifoldsPtr.m_data[m_size] = (btPersistentManifold *)m_firstFree;
      this->m_manifoldsPtr.m_size = m_size + 1;
      goto LABEL_47;
    }
    if ( v12 )
    {
      ++gNumAlignedAllocs;
      v13 = (btPersistentManifold **)sAlignedAllocFunc(8LL * v12, 16);
      m_size = this->m_manifoldsPtr.m_size;
      if ( m_size <= 0 )
        goto LABEL_41;
    }
    else
    {
      v13 = 0;
      if ( m_size <= 0 )
      {
LABEL_41:
        m_data = this->m_manifoldsPtr.m_data;
        if ( m_data )
        {
          if ( this->m_manifoldsPtr.m_ownsMemory )
          {
            ++gNumAlignedFree;
            sAlignedFreeFunc(m_data);
            m_size = this->m_manifoldsPtr.m_size;
          }
          this->m_manifoldsPtr.m_data = 0;
        }
        this->m_manifoldsPtr.m_ownsMemory = 1;
        this->m_manifoldsPtr.m_data = v13;
        this->m_manifoldsPtr.m_capacity = v12;
        goto LABEL_46;
      }
    }
    v20 = m_size & 3;
    if ( (unsigned __int64)(m_size - 1LL) >= 3 )
    {
      v21 = 0;
      do
      {
        v13[v21] = this->m_manifoldsPtr.m_data[v21];
        v13[v21 + 1] = this->m_manifoldsPtr.m_data[v21 + 1];
        v13[v21 + 2] = this->m_manifoldsPtr.m_data[v21 + 2];
        v13[v21 + 3] = this->m_manifoldsPtr.m_data[v21 + 3];
        v21 += 4;
      }
      while ( m_size - v20 != v21 );
      if ( (m_size & 3) == 0 )
        goto LABEL_41;
    }
    else
    {
      v21 = 0;
      if ( (m_size & 3) == 0 )
        goto LABEL_41;
    }
    v22 = -v20;
    do
    {
      v13[v21] = this->m_manifoldsPtr.m_data[v21];
      ++v21;
      ++v22;
    }
    while ( v22 );
    goto LABEL_41;
  }
  ++gNumManifold;
  if ( (this->m_dispatcherFlags & 2) != 0 )
  {
    v30 = (*((float (__fastcall **)(btCollisionShape *, btScalar))body0->m_collisionShape->_vptr$btCollisionShape + 6))(
            body0->m_collisionShape,
            gContactBreakingThreshold);
    v6 = fminf(
           v30,
           (*((float (__fastcall **)(btCollisionShape *, btScalar))body1->m_collisionShape->_vptr$btCollisionShape + 6))(
             body1->m_collisionShape,
             gContactBreakingThreshold));
  }
  else
  {
    v6 = gContactBreakingThreshold;
  }
  v14 = fminf(body0->m_contactProcessingThreshold, body1->m_contactProcessingThreshold);
  v15 = this->m_persistentManifoldPoolAllocator;
  v16 = v15->m_freeCount;
  if ( v16 )
  {
    m_firstFree = (char *)v15->m_firstFree;
    v15->m_firstFree = *(void **)m_firstFree;
    v15->m_freeCount = v16 - 1;
LABEL_23:
    *(_DWORD *)m_firstFree = 1025;
    *((_QWORD *)m_firstFree + 15) = 0;
    m_firstFree[128] = 0;
    *(_OWORD *)(m_firstFree + 148) = 0;
    *(_OWORD *)(m_firstFree + 132) = 0;
    *((_QWORD *)m_firstFree + 39) = 0;
    m_firstFree[320] = 0;
    *(_OWORD *)(m_firstFree + 340) = 0;
    *(_OWORD *)(m_firstFree + 324) = 0;
    *((_QWORD *)m_firstFree + 63) = 0;
    m_firstFree[512] = 0;
    *(_OWORD *)(m_firstFree + 532) = 0;
    *(_OWORD *)(m_firstFree + 516) = 0;
    *((_QWORD *)m_firstFree + 87) = 0;
    m_firstFree[704] = 0;
    *(_OWORD *)(m_firstFree + 724) = 0;
    *(_OWORD *)(m_firstFree + 708) = 0;
    *((_QWORD *)m_firstFree + 97) = body0;
    *((_QWORD *)m_firstFree + 98) = body1;
    *((_DWORD *)m_firstFree + 198) = 0;
    *((float *)m_firstFree + 199) = v6;
    *((float *)m_firstFree + 200) = v14;
    v17 = this->m_manifoldsPtr.m_size;
    *((_DWORD *)m_firstFree + 203) = v17;
    if ( v17 != this->m_manifoldsPtr.m_capacity )
      goto LABEL_62;
    v18 = 1;
    if ( v17 )
      v18 = 2 * v17;
    if ( v17 >= v18 )
      goto LABEL_62;
    if ( v18 )
    {
      ++gNumAlignedAllocs;
      v19 = (btPersistentManifold **)sAlignedAllocFunc(8LL * v18, 16);
      v17 = this->m_manifoldsPtr.m_size;
      if ( v17 <= 0 )
        goto LABEL_57;
    }
    else
    {
      v19 = 0;
      if ( v17 <= 0 )
      {
LABEL_57:
        v27 = this->m_manifoldsPtr.m_data;
        if ( v27 )
        {
          if ( this->m_manifoldsPtr.m_ownsMemory )
          {
            ++gNumAlignedFree;
            sAlignedFreeFunc(v27);
            v17 = this->m_manifoldsPtr.m_size;
          }
          this->m_manifoldsPtr.m_data = 0;
        }
        this->m_manifoldsPtr.m_ownsMemory = 1;
        this->m_manifoldsPtr.m_data = v19;
        this->m_manifoldsPtr.m_capacity = v18;
LABEL_62:
        this->m_manifoldsPtr.m_data[v17] = (btPersistentManifold *)m_firstFree;
        this->m_manifoldsPtr.m_size = v17 + 1;
        return (btPersistentManifold *)m_firstFree;
      }
    }
    v24 = v17 & 3;
    if ( (unsigned __int64)(v17 - 1LL) >= 3 )
    {
      v25 = 0;
      do
      {
        v19[v25] = this->m_manifoldsPtr.m_data[v25];
        v19[v25 + 1] = this->m_manifoldsPtr.m_data[v25 + 1];
        v19[v25 + 2] = this->m_manifoldsPtr.m_data[v25 + 2];
        v19[v25 + 3] = this->m_manifoldsPtr.m_data[v25 + 3];
        v25 += 4;
      }
      while ( v17 - v24 != v25 );
      if ( (v17 & 3) == 0 )
        goto LABEL_57;
    }
    else
    {
      v25 = 0;
      if ( (v17 & 3) == 0 )
        goto LABEL_57;
    }
    v26 = -v24;
    do
    {
      v19[v25] = this->m_manifoldsPtr.m_data[v25];
      ++v25;
      ++v26;
    }
    while ( v26 );
    goto LABEL_57;
  }
  if ( (this->m_dispatcherFlags & 4) == 0 )
  {
    ++gNumAlignedAllocs;
    m_firstFree = (char *)sAlignedAllocFunc(0x330u, 16);
    goto LABEL_23;
  }
  return 0;
}


// Address: 0x1d74e40 | Name: _ZN21btCollisionDispatcher13clearManifoldEP20btPersistentManifold
void __fastcall btCollisionDispatcher::clearManifold(btCollisionDispatcher *this, btPersistentManifold *manifold)
{
  int m_cachedPoints; // eax
  void **p_m_userPersistentData; // rbx
  __int64 i; // r15

  m_cachedPoints = manifold->m_cachedPoints;
  if ( m_cachedPoints > 0 )
  {
    p_m_userPersistentData = &manifold->m_pointCache[0].m_userPersistentData;
    for ( i = 0; i < m_cachedPoints; ++i )
    {
      if ( *p_m_userPersistentData )
      {
        if ( gContactDestroyedCallback )
        {
          gContactDestroyedCallback(*p_m_userPersistentData);
          *p_m_userPersistentData = 0;
          m_cachedPoints = manifold->m_cachedPoints;
        }
        else
        {
          *p_m_userPersistentData = 0;
        }
      }
      p_m_userPersistentData += 24;
    }
  }
  manifold->m_cachedPoints = 0;
}


// Address: 0x1d74ec0 | Name: _ZN21btCollisionDispatcher15releaseManifoldEP20btPersistentManifold
void __fastcall btCollisionDispatcher::releaseManifold(btCollisionDispatcher *this, btPersistentManifold *manifold)
{
  __int64 m_index1a; // rax
  __int64 m_size; // rcx
  btPersistentManifold **m_data; // rsi
  btPersistentManifold *v7; // rdi
  btPoolAllocator *m_persistentManifoldPoolAllocator; // rax
  unsigned __int64 m_pool; // rcx
  __int64 v10; // rax
  __int64 v11; // rcx
  btPersistentManifold **v12; // rsi
  btPersistentManifold *v13; // rdi
  btPoolAllocator *v14; // rax
  unsigned __int64 v15; // rcx

  if ( rbxBtParallelCollisionDetection )
  {
    std::mutex::lock(&this->rbxMemoryPoolMutex);
    --gNumManifold;
    (*((void (__fastcall **)(btCollisionDispatcher *, btPersistentManifold *))this->_vptr$btDispatcher + 6))(
      this,
      manifold);
    m_index1a = manifold->m_index1a;
    m_size = this->m_manifoldsPtr.m_size;
    m_data = this->m_manifoldsPtr.m_data;
    v7 = m_data[m_index1a];
    m_data[m_index1a] = m_data[m_size - 1];
    this->m_manifoldsPtr.m_data[m_size - 1] = v7;
    this->m_manifoldsPtr.m_data[m_index1a]->m_index1a = m_index1a;
    this->m_manifoldsPtr.m_size = m_size - 1;
    if ( manifold )
    {
      m_persistentManifoldPoolAllocator = this->m_persistentManifoldPoolAllocator;
      m_pool = (unsigned __int64)m_persistentManifoldPoolAllocator->m_pool;
      if ( m_pool > (unsigned __int64)manifold
        || m_persistentManifoldPoolAllocator->m_maxElements * (__int64)m_persistentManifoldPoolAllocator->m_elemSize
         + m_pool <= (unsigned __int64)manifold )
      {
        ++gNumAlignedFree;
        sAlignedFreeFunc(manifold);
      }
      else
      {
        *(_QWORD *)&manifold->m_objectType = m_persistentManifoldPoolAllocator->m_firstFree;
        m_persistentManifoldPoolAllocator->m_firstFree = manifold;
        ++m_persistentManifoldPoolAllocator->m_freeCount;
      }
    }
    std::mutex::unlock(&this->rbxMemoryPoolMutex);
  }
  else
  {
    --gNumManifold;
    (*((void (__fastcall **)(btCollisionDispatcher *, btPersistentManifold *))this->_vptr$btDispatcher + 6))(
      this,
      manifold);
    v10 = manifold->m_index1a;
    v11 = this->m_manifoldsPtr.m_size;
    v12 = this->m_manifoldsPtr.m_data;
    v13 = v12[v10];
    v12[v10] = v12[v11 - 1];
    this->m_manifoldsPtr.m_data[v11 - 1] = v13;
    this->m_manifoldsPtr.m_data[v10]->m_index1a = v10;
    this->m_manifoldsPtr.m_size = v11 - 1;
    if ( manifold )
    {
      v14 = this->m_persistentManifoldPoolAllocator;
      v15 = (unsigned __int64)v14->m_pool;
      if ( v15 > (unsigned __int64)manifold
        || v14->m_maxElements * (__int64)v14->m_elemSize + v15 <= (unsigned __int64)manifold )
      {
        ++gNumAlignedFree;
        sAlignedFreeFunc(manifold);
      }
      else
      {
        *(_QWORD *)&manifold->m_objectType = v14->m_firstFree;
        v14->m_firstFree = manifold;
        ++v14->m_freeCount;
      }
    }
  }
}


// Address: 0x1d75050 | Name: _ZN21btCollisionDispatcher13findAlgorithmEPK24btCollisionObjectWrapperS2_P20btPersistentManifold
btCollisionAlgorithm *__fastcall btCollisionDispatcher::findAlgorithm(
        btCollisionDispatcher *this,
        const btCollisionObjectWrapper *body0Wrap,
        const btCollisionObjectWrapper *body1Wrap,
        btPersistentManifold *sharedManifold)
{
  btCollisionAlgorithmCreateFunc *v4; // rdi
  _QWORD v6[2]; // [rsp+8h] [rbp-10h] BYREF

  v6[0] = this;
  v6[1] = sharedManifold;
  v4 = this->m_doubleDispatch[body0Wrap->m_shape->m_shapeType][body1Wrap->m_shape->m_shapeType];
  return (*((btCollisionAlgorithm *(__fastcall **)(btCollisionAlgorithmCreateFunc *, _QWORD *, const btCollisionObjectWrapper *, const btCollisionObjectWrapper *))v4->_vptr$btCollisionAlgorithmCreateFunc
          + 2))(
           v4,
           v6,
           body0Wrap,
           body1Wrap);
}


// Address: 0x1d750d0 | Name: _ZN21btCollisionDispatcher14needsCollisionEPK17btCollisionObjectS2_
bool __fastcall btCollisionDispatcher::needsCollision(
        btCollisionDispatcher *this,
        const btCollisionObject *body0,
        const btCollisionObject *body1)
{
  int m_activationState1; // eax
  int v4; // ecx
  bool result; // al

  m_activationState1 = body0->m_activationState1;
  if ( m_activationState1 != 5 && m_activationState1 != 2 )
    return !body0->m_checkCollideWith
        || ((__int64 (__fastcall *)(const btCollisionObject *, const btCollisionObject *))*body0->_vptr$btCollisionObject)(
             body0,
             body1);
  v4 = body1->m_activationState1;
  result = 0;
  if ( v4 != 2 && v4 != 5 )
    return !body0->m_checkCollideWith
        || ((__int64 (__fastcall *)(const btCollisionObject *, const btCollisionObject *))*body0->_vptr$btCollisionObject)(
             body0,
             body1);
  return result;
}


// Address: 0x1d75120 | Name: _ZN21btCollisionDispatcher25dispatchAllCollisionPairsEP22btOverlappingPairCacheRK16btDispatcherInfoP12btDispatcher
void __fastcall btCollisionDispatcher::dispatchAllCollisionPairs(
        btCollisionDispatcher *this,
        btOverlappingPairCache *pairCache,
        const btDispatcherInfo *dispatchInfo,
        btDispatcher *dispatcher)
{
  _QWORD v4[3]; // [rsp+0h] [rbp-18h] BYREF

  v4[0] = &off_299CD08;
  v4[1] = dispatchInfo;
  v4[2] = this;
  (*(void (__fastcall **)(btOverlappingPairCache *, _QWORD *, btDispatcher *))(*(_QWORD *)pairCache + 96LL))(
    pairCache,
    v4,
    dispatcher);
}


// Address: 0x1d75160 | Name: _ZN21btCollisionDispatcher26allocateCollisionAlgorithmEi
void *__fastcall btCollisionDispatcher::allocateCollisionAlgorithm(btCollisionDispatcher *this, int size)
{
  btPoolAllocator *m_collisionAlgorithmPoolAllocator; // rax
  int m_freeCount; // ecx
  void **m_firstFree; // rbx
  btPoolAllocator *v5; // rax
  int v6; // ecx

  if ( rbxBtParallelCollisionDetection )
  {
    std::mutex::lock(&this->rbxMemoryPoolMutex);
    m_collisionAlgorithmPoolAllocator = this->m_collisionAlgorithmPoolAllocator;
    m_freeCount = m_collisionAlgorithmPoolAllocator->m_freeCount;
    if ( m_freeCount )
    {
      m_firstFree = (void **)m_collisionAlgorithmPoolAllocator->m_firstFree;
      m_collisionAlgorithmPoolAllocator->m_firstFree = *m_firstFree;
      m_collisionAlgorithmPoolAllocator->m_freeCount = m_freeCount - 1;
    }
    else
    {
      ++gNumAlignedAllocs;
      m_firstFree = (void **)sAlignedAllocFunc(size, 16);
    }
    std::mutex::unlock(&this->rbxMemoryPoolMutex);
    return m_firstFree;
  }
  v5 = this->m_collisionAlgorithmPoolAllocator;
  v6 = v5->m_freeCount;
  if ( v6 )
  {
    m_firstFree = (void **)v5->m_firstFree;
    v5->m_firstFree = *m_firstFree;
    v5->m_freeCount = v6 - 1;
    return m_firstFree;
  }
  ++gNumAlignedAllocs;
  return sAlignedAllocFunc(size, 16);
}


// Address: 0x1d75220 | Name: _ZN21btCollisionDispatcher22freeCollisionAlgorithmEPv
void __fastcall btCollisionDispatcher::freeCollisionAlgorithm(btCollisionDispatcher *this, void *ptr)
{
  btPoolAllocator *m_collisionAlgorithmPoolAllocator; // rax
  unsigned __int64 m_pool; // rcx
  btPoolAllocator *v4; // rax
  unsigned __int64 v5; // rcx

  if ( rbxBtParallelCollisionDetection )
  {
    std::mutex::lock(&this->rbxMemoryPoolMutex);
    if ( ptr )
    {
      m_collisionAlgorithmPoolAllocator = this->m_collisionAlgorithmPoolAllocator;
      m_pool = (unsigned __int64)m_collisionAlgorithmPoolAllocator->m_pool;
      if ( m_pool > (unsigned __int64)ptr
        || m_collisionAlgorithmPoolAllocator->m_maxElements * (__int64)m_collisionAlgorithmPoolAllocator->m_elemSize
         + m_pool <= (unsigned __int64)ptr )
      {
        ++gNumAlignedFree;
        sAlignedFreeFunc(ptr);
      }
      else
      {
        *(_QWORD *)ptr = m_collisionAlgorithmPoolAllocator->m_firstFree;
        m_collisionAlgorithmPoolAllocator->m_firstFree = ptr;
        ++m_collisionAlgorithmPoolAllocator->m_freeCount;
      }
    }
    std::mutex::unlock(&this->rbxMemoryPoolMutex);
  }
  else if ( ptr )
  {
    v4 = this->m_collisionAlgorithmPoolAllocator;
    v5 = (unsigned __int64)v4->m_pool;
    if ( v5 > (unsigned __int64)ptr || v4->m_maxElements * (__int64)v4->m_elemSize + v5 <= (unsigned __int64)ptr )
    {
      ++gNumAlignedFree;
      sAlignedFreeFunc(ptr);
    }
    else
    {
      *(_QWORD *)ptr = v4->m_firstFree;
      v4->m_firstFree = ptr;
      ++v4->m_freeCount;
    }
  }
}


// Address: 0x1dcb8e0 | Name: _ZN23btCollisionPairCallbackD0Ev
// Alternative name is 'j__ZdlPv_1629'
// attributes: thunk
void __fastcall btCollisionPairCallback::~btCollisionPairCallback(btCollisionPairCallback *this)
{
  operator delete(this);
}


// Address: 0x1dcb8f0 | Name: _ZN23btCollisionPairCallback14processOverlapER16btBroadphasePair
bool __fastcall btCollisionPairCallback::processOverlap(btCollisionPairCallback *this, btBroadphasePair *pair)
{
  this->m_dispatcher->m_nearCallback(pair, this->m_dispatcher, this->m_dispatchInfo);
  return 0;
}


