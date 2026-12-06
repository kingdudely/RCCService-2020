// Address: 0x1d796d0 | Name: _ZN33btConvexConcaveCollisionAlgorithmC2ERK36btCollisionAlgorithmConstructionInfoPK24btCollisionObjectWrapperS5_b
void __fastcall btConvexConcaveCollisionAlgorithm::btConvexConcaveCollisionAlgorithm(
        btConvexConcaveCollisionAlgorithm *this,
        const btCollisionAlgorithmConstructionInfo *ci,
        const btCollisionObjectWrapper *body0Wrap,
        const btCollisionObjectWrapper *body1Wrap,
        bool isSwapped)
{
  btDispatcher *m_dispatcher1; // rdi
  const btCollisionObjectWrapper *v8; // rcx
  const btCollisionObject *m_collisionObject; // rsi
  const btCollisionObject *v10; // rdx
  btPersistentManifold *v11; // rax

  m_dispatcher1 = ci->m_dispatcher1;
  this->m_dispatcher = ci->m_dispatcher1;
  this->_vptr$btCollisionAlgorithm = (int (**)(void))off_299AAA0;
  this->m_isSwapped = isSwapped;
  this->m_btConvexTriangleCallback._vptr$btTriangleCallback = (int (**)(void))off_299AAE0;
  this->m_btConvexTriangleCallback.rbxParallelSimplexSolverOverride = 0;
  this->m_btConvexTriangleCallback.m_dispatcher = m_dispatcher1;
  this->m_btConvexTriangleCallback.m_dispatchInfoPtr = 0;
  v8 = body0Wrap;
  if ( isSwapped )
    v8 = body1Wrap;
  this->m_btConvexTriangleCallback.m_convexBodyWrap = v8;
  if ( isSwapped )
    body1Wrap = body0Wrap;
  this->m_btConvexTriangleCallback.m_triBodyWrap = body1Wrap;
  m_collisionObject = v8->m_collisionObject;
  v10 = body1Wrap->m_collisionObject;
  if ( rbxScaleIndependentBtCollisionShape )
    v11 = (btPersistentManifold *)(*((__int64 (__fastcall **)(btDispatcher *, const btCollisionObject *, const btCollisionObject *, btVector3 *, btVector3 *))m_dispatcher1->_vptr$btDispatcher
                                   + 4))(
                                    m_dispatcher1,
                                    m_collisionObject,
                                    v10,
                                    &v8->m_objectScale,
                                    &body1Wrap->m_objectScale);
  else
    v11 = (btPersistentManifold *)(*((__int64 (__fastcall **)(btDispatcher *, const btCollisionObject *, const btCollisionObject *))m_dispatcher1->_vptr$btDispatcher
                                   + 3))(
                                    m_dispatcher1,
                                    m_collisionObject,
                                    v10);
  this->m_btConvexTriangleCallback.m_manifoldPtr = v11;
  (*((void (__fastcall **)(btDispatcher *, btPersistentManifold *))this->m_btConvexTriangleCallback.m_dispatcher->_vptr$btDispatcher
   + 6))(
    this->m_btConvexTriangleCallback.m_dispatcher,
    v11);
}


// Address: 0x1d79770 | Name: _ZN33btConvexConcaveCollisionAlgorithmD2Ev
void __fastcall btConvexConcaveCollisionAlgorithm::~btConvexConcaveCollisionAlgorithm(
        btConvexConcaveCollisionAlgorithm *this)
{
  this->_vptr$btCollisionAlgorithm = (int (**)(void))off_299AAA0;
  this->m_btConvexTriangleCallback._vptr$btTriangleCallback = (int (**)(void))off_299AAE0;
  (*((void (__fastcall **)(btDispatcher *, btPersistentManifold *))this->m_btConvexTriangleCallback.m_dispatcher->_vptr$btDispatcher
   + 6))(
    this->m_btConvexTriangleCallback.m_dispatcher,
    this->m_btConvexTriangleCallback.m_manifoldPtr);
  (*((void (__fastcall **)(btDispatcher *, btPersistentManifold *))this->m_btConvexTriangleCallback.m_dispatcher->_vptr$btDispatcher
   + 5))(
    this->m_btConvexTriangleCallback.m_dispatcher,
    this->m_btConvexTriangleCallback.m_manifoldPtr);
}


// Address: 0x1d797b0 | Name: _ZN33btConvexConcaveCollisionAlgorithmD0Ev
void __fastcall btConvexConcaveCollisionAlgorithm::~btConvexConcaveCollisionAlgorithm(
        btConvexConcaveCollisionAlgorithm *this)
{
  this->_vptr$btCollisionAlgorithm = (int (**)(void))off_299AAA0;
  this->m_btConvexTriangleCallback._vptr$btTriangleCallback = (int (**)(void))off_299AAE0;
  (*((void (__fastcall **)(btDispatcher *, btPersistentManifold *))this->m_btConvexTriangleCallback.m_dispatcher->_vptr$btDispatcher
   + 6))(
    this->m_btConvexTriangleCallback.m_dispatcher,
    this->m_btConvexTriangleCallback.m_manifoldPtr);
  (*((void (__fastcall **)(btDispatcher *, btPersistentManifold *))this->m_btConvexTriangleCallback.m_dispatcher->_vptr$btDispatcher
   + 5))(
    this->m_btConvexTriangleCallback.m_dispatcher,
    this->m_btConvexTriangleCallback.m_manifoldPtr);
  operator delete(this);
}


// Address: 0x1d79800 | Name: _ZN33btConvexConcaveCollisionAlgorithm22getAllContactManifoldsER20btAlignedObjectArrayIP20btPersistentManifoldE
void __fastcall btConvexConcaveCollisionAlgorithm::getAllContactManifolds(
        btConvexConcaveCollisionAlgorithm *this,
        btManifoldArray *manifoldArray)
{
  btPersistentManifold *m_manifoldPtr; // rcx
  int m_size; // eax
  int v4; // ebp
  btPersistentManifold **v6; // r15
  __int64 v7; // rcx
  __int64 v8; // rdx
  __int64 v9; // rcx
  btPersistentManifold **m_data; // rdi

  m_manifoldPtr = this->m_btConvexTriangleCallback.m_manifoldPtr;
  if ( m_manifoldPtr )
  {
    m_size = manifoldArray->m_size;
    if ( m_size != manifoldArray->m_capacity )
      goto LABEL_23;
    v4 = 1;
    if ( m_size )
      v4 = 2 * m_size;
    if ( m_size >= v4 )
      goto LABEL_23;
    if ( v4 )
    {
      ++gNumAlignedAllocs;
      v6 = (btPersistentManifold **)sAlignedAllocFunc(8LL * v4, 16);
      m_size = manifoldArray->m_size;
      if ( m_size <= 0 )
        goto LABEL_18;
    }
    else
    {
      v6 = 0;
      if ( m_size <= 0 )
      {
LABEL_18:
        m_data = manifoldArray->m_data;
        if ( m_data )
        {
          if ( manifoldArray->m_ownsMemory )
          {
            ++gNumAlignedFree;
            sAlignedFreeFunc(m_data);
            m_size = manifoldArray->m_size;
          }
          manifoldArray->m_data = 0;
        }
        manifoldArray->m_ownsMemory = 1;
        manifoldArray->m_data = v6;
        manifoldArray->m_capacity = v4;
        m_manifoldPtr = this->m_btConvexTriangleCallback.m_manifoldPtr;
LABEL_23:
        manifoldArray->m_data[m_size] = m_manifoldPtr;
        manifoldArray->m_size = m_size + 1;
        return;
      }
    }
    v7 = m_size & 3;
    if ( (unsigned __int64)(m_size - 1LL) >= 3 )
    {
      v8 = 0;
      do
      {
        v6[v8] = manifoldArray->m_data[v8];
        v6[v8 + 1] = manifoldArray->m_data[v8 + 1];
        v6[v8 + 2] = manifoldArray->m_data[v8 + 2];
        v6[v8 + 3] = manifoldArray->m_data[v8 + 3];
        v8 += 4;
      }
      while ( m_size - v7 != v8 );
      if ( (m_size & 3) == 0 )
        goto LABEL_18;
    }
    else
    {
      v8 = 0;
      if ( (m_size & 3) == 0 )
        goto LABEL_18;
    }
    v9 = -v7;
    do
    {
      v6[v8] = manifoldArray->m_data[v8];
      ++v8;
      ++v9;
    }
    while ( v9 );
    goto LABEL_18;
  }
}


// Address: 0x1d79960 | Name: _ZN24btConvexTriangleCallbackC2EP12btDispatcherPK24btCollisionObjectWrapperS4_b
void __fastcall btConvexTriangleCallback::btConvexTriangleCallback(
        btConvexTriangleCallback *this,
        btDispatcher *dispatcher,
        const btCollisionObjectWrapper *body0Wrap,
        const btCollisionObjectWrapper *body1Wrap,
        bool isSwapped)
{
  const btCollisionObjectWrapper *v6; // rcx
  const btCollisionObject *m_collisionObject; // r8
  const btCollisionObject *v8; // rdx
  btPersistentManifold *v9; // rax

  this->_vptr$btTriangleCallback = (int (**)(void))off_299AAE0;
  this->rbxParallelSimplexSolverOverride = 0;
  this->m_dispatcher = dispatcher;
  this->m_dispatchInfoPtr = 0;
  v6 = body0Wrap;
  if ( isSwapped )
    v6 = body1Wrap;
  this->m_convexBodyWrap = v6;
  if ( isSwapped )
    body1Wrap = body0Wrap;
  this->m_triBodyWrap = body1Wrap;
  m_collisionObject = v6->m_collisionObject;
  v8 = body1Wrap->m_collisionObject;
  if ( rbxScaleIndependentBtCollisionShape )
    v9 = (btPersistentManifold *)(*((__int64 (__fastcall **)(btDispatcher *, const btCollisionObject *, const btCollisionObject *, btVector3 *, btVector3 *))dispatcher->_vptr$btDispatcher
                                  + 4))(
                                   dispatcher,
                                   m_collisionObject,
                                   v8,
                                   &v6->m_objectScale,
                                   &body1Wrap->m_objectScale);
  else
    v9 = (btPersistentManifold *)(*((__int64 (__fastcall **)(btDispatcher *, const btCollisionObject *, const btCollisionObject *))dispatcher->_vptr$btDispatcher
                                  + 3))(
                                   dispatcher,
                                   m_collisionObject,
                                   v8);
  this->m_manifoldPtr = v9;
  (*((void (__fastcall **)(btDispatcher *, btPersistentManifold *))this->m_dispatcher->_vptr$btDispatcher + 6))(
    this->m_dispatcher,
    v9);
}


// Address: 0x1d799f0 | Name: _ZN24btConvexTriangleCallback10clearCacheEv
void __fastcall btConvexTriangleCallback::clearCache(btConvexTriangleCallback *this)
{
  (*((void (__fastcall **)(btDispatcher *, btPersistentManifold *))this->m_dispatcher->_vptr$btDispatcher + 6))(
    this->m_dispatcher,
    this->m_manifoldPtr);
}


// Address: 0x1d79a10 | Name: _ZN24btConvexTriangleCallbackD2Ev
void __fastcall btConvexTriangleCallback::~btConvexTriangleCallback(btConvexTriangleCallback *this)
{
  this->_vptr$btTriangleCallback = (int (**)(void))off_299AAE0;
  (*((void (__fastcall **)(btDispatcher *, btPersistentManifold *))this->m_dispatcher->_vptr$btDispatcher + 6))(
    this->m_dispatcher,
    this->m_manifoldPtr);
  (*((void (__fastcall **)(btDispatcher *, btPersistentManifold *))this->m_dispatcher->_vptr$btDispatcher + 5))(
    this->m_dispatcher,
    this->m_manifoldPtr);
}


// Address: 0x1d79a50 | Name: _ZN24btConvexTriangleCallbackD0Ev
void __fastcall btConvexTriangleCallback::~btConvexTriangleCallback(btConvexTriangleCallback *this)
{
  this->_vptr$btTriangleCallback = (int (**)(void))off_299AAE0;
  (*((void (__fastcall **)(btDispatcher *, btPersistentManifold *))this->m_dispatcher->_vptr$btDispatcher + 6))(
    this->m_dispatcher,
    this->m_manifoldPtr);
  (*((void (__fastcall **)(btDispatcher *, btPersistentManifold *))this->m_dispatcher->_vptr$btDispatcher + 5))(
    this->m_dispatcher,
    this->m_manifoldPtr);
  operator delete(this);
}


// Address: 0x1d79a90 | Name: _ZN24btConvexTriangleCallback15processTriangleEP9btVector3ii
void __fastcall btConvexTriangleCallback::processTriangle(
        btConvexTriangleCallback *this,
        btVector3 *triangle,
        int partId,
        int triangleIndex)
{
  float v4; // xmm2_4
  float v5; // xmm0_4
  __int64 v8; // rcx
  float v9; // xmm2_4
  float v10; // xmm1_4
  float *v11; // rcx
  float v12; // xmm2_4
  float v13; // xmm1_4
  float *v14; // rcx
  const btCollisionObjectWrapper *m_convexBodyWrap; // r9
  btDispatcher *m_dispatcher; // rdi
  const btCollisionObjectWrapper *m_triBodyWrap; // rcx
  const btCollisionObject *m_collisionObject; // rdx
  const btTransform *m_worldTransform; // rsi
  __int64 v21; // r12
  btManifoldResult *m_resultOut; // rdi
  const btCollisionObjectWrapper *m_body0Wrap; // r15
  int (**v24)(void); // rax
  const btCollisionObjectWrapper *v25; // rsi
  const btDispatcherInfo *m_dispatchInfoPtr; // rcx
  btManifoldResult *v27; // r8
  btDispatcher *v28; // [rsp+8h] [rbp-F0h]
  _QWORD v29[3]; // [rsp+10h] [rbp-E8h] BYREF
  const btGImpactQuantizedBvh *m_box_set; // [rsp+28h] [rbp-D0h]
  const btTransform *v31; // [rsp+30h] [rbp-C8h]
  int v32; // [rsp+38h] [rbp-C0h]
  int v33; // [rsp+3Ch] [rbp-BCh]
  btVector3 m_objectScale; // [rsp+40h] [rbp-B8h]
  void (__fastcall **v35)(btPolyhedralConvexShape *__hidden); // [rsp+50h] [rbp-A8h] BYREF
  int v36; // [rsp+58h] [rbp-A0h]
  __int64 v37; // [rsp+60h] [rbp-98h]
  __int128 v38; // [rsp+68h] [rbp-90h]
  btScalar m_collisionMarginTriangle; // [rsp+88h] [rbp-70h]
  void *ptr; // [rsp+90h] [rbp-68h]
  btVector3 v41; // [rsp+98h] [rbp-60h]
  btVector3 v42; // [rsp+A8h] [rbp-50h]
  btVector3 v43; // [rsp+B8h] [rbp-40h]

  v4 = triangle[1].m_floats[0];
  v5 = triangle[2].m_floats[0];
  if ( fminf(fminf(triangle->m_floats[0], v4), v5) <= this->m_aabbMax.m_floats[0] )
  {
    v8 = 2;
    if ( triangle[triangle->m_floats[0] <= v4].m_floats[0] > v5 )
      v8 = triangle->m_floats[0] <= v4;
    if ( this->m_aabbMin.m_floats[0] <= triangle[v8].m_floats[0] )
    {
      v9 = triangle[1].m_floats[2];
      v10 = triangle[2].m_floats[2];
      if ( fminf(fminf(triangle->m_floats[2], v9), v10) <= this->m_aabbMax.m_floats[2] )
      {
        v11 = &triangle[1].m_floats[2];
        if ( triangle->m_floats[2] > v9 )
          v11 = &triangle->m_floats[2];
        if ( *v11 <= v10 )
          v11 = &triangle[2].m_floats[2];
        if ( this->m_aabbMin.m_floats[2] <= *v11 )
        {
          v12 = triangle[1].m_floats[1];
          v13 = triangle[2].m_floats[1];
          if ( fminf(fminf(triangle->m_floats[1], v12), v13) <= this->m_aabbMax.m_floats[1] )
          {
            v14 = &triangle[1].m_floats[1];
            if ( triangle->m_floats[1] > v12 )
              v14 = &triangle->m_floats[1];
            if ( *v14 <= v13 )
              v14 = &triangle[2].m_floats[1];
            if ( this->m_aabbMin.m_floats[1] <= *v14 )
            {
              m_convexBodyWrap = this->m_convexBodyWrap;
              if ( m_convexBodyWrap->m_shape->m_shapeType <= 19 )
              {
                m_dispatcher = this->m_dispatcher;
                v37 = 0;
                v38 = xmmword_3E58F0;
                ptr = 0;
                v35 = &off_299CE60;
                v36 = 1;
                v41 = *triangle;
                v42 = triangle[1];
                v43 = triangle[2];
                m_collisionMarginTriangle = this->m_collisionMarginTriangle;
                m_triBodyWrap = this->m_triBodyWrap;
                m_collisionObject = m_triBodyWrap->m_collisionObject;
                m_worldTransform = m_triBodyWrap->m_worldTransform;
                v29[0] = m_triBodyWrap;
                v29[1] = &v35;
                v29[2] = m_collisionObject;
                m_box_set = 0;
                v31 = m_worldTransform;
                v32 = partId;
                v33 = triangleIndex;
                m_objectScale = 0;
                if ( m_triBodyWrap )
                {
                  m_box_set = m_triBodyWrap->m_box_set;
                  if ( m_triBodyWrap->m_box_set )
                    m_objectScale = m_triBodyWrap->m_objectScale;
                }
                v28 = m_dispatcher;
                v21 = (*((__int64 (__fastcall **)(btDispatcher *, const btCollisionObjectWrapper *, _QWORD *, btPersistentManifold *))m_dispatcher->_vptr$btDispatcher
                       + 2))(
                        m_dispatcher,
                        m_convexBodyWrap,
                        v29,
                        this->m_manifoldPtr);
                m_resultOut = this->m_resultOut;
                m_body0Wrap = m_resultOut->m_body0Wrap;
                if ( m_body0Wrap->m_collisionObject == this->m_triBodyWrap->m_collisionObject )
                {
                  m_resultOut->m_body0Wrap = (const btCollisionObjectWrapper *)v29;
                  (*((void (__fastcall **)(btManifoldResult *, _QWORD, _QWORD))m_resultOut->_vptr$Result + 2))(
                    m_resultOut,
                    (unsigned int)partId,
                    (unsigned int)triangleIndex);
                }
                else
                {
                  v24 = m_resultOut->_vptr$Result;
                  m_body0Wrap = m_resultOut->m_body1Wrap;
                  m_resultOut->m_body1Wrap = (const btCollisionObjectWrapper *)v29;
                  ((void (__fastcall *)(btManifoldResult *, _QWORD, _QWORD))v24[3])(
                    m_resultOut,
                    (unsigned int)partId,
                    (unsigned int)triangleIndex);
                }
                v25 = this->m_convexBodyWrap;
                m_dispatchInfoPtr = this->m_dispatchInfoPtr;
                v27 = this->m_resultOut;
                if ( this->rbxParallelSimplexSolverOverride )
                  (*(void (__fastcall **)(__int64, const btCollisionObjectWrapper *, _QWORD *, const btDispatcherInfo *, btManifoldResult *))(*(_QWORD *)v21 + 16LL))(
                    v21,
                    v25,
                    v29,
                    m_dispatchInfoPtr,
                    v27);
                else
                  (*(void (__fastcall **)(__int64, const btCollisionObjectWrapper *, _QWORD *, const btDispatcherInfo *, btManifoldResult *))(*(_QWORD *)v21 + 24LL))(
                    v21,
                    v25,
                    v29,
                    m_dispatchInfoPtr,
                    v27);
                *((_QWORD *)&this->m_resultOut->m_body0Wrap
                + (this->m_resultOut->m_body0Wrap->m_collisionObject != this->m_triBodyWrap->m_collisionObject)) = m_body0Wrap;
                (**(void (__fastcall ***)(__int64))v21)(v21);
                (*((void (__fastcall **)(btDispatcher *, __int64))v28->_vptr$btDispatcher + 16))(v28, v21);
                v35 = &off_299B650;
                if ( ptr )
                {
                  (**(void (__fastcall ***)(void *))ptr)(ptr);
                  if ( ptr )
                  {
                    ++gNumAlignedFree;
                    sAlignedFreeFunc(ptr);
                  }
                }
              }
            }
          }
        }
      }
    }
  }
}


// Address: 0x1d79de0 | Name: _ZN24btConvexTriangleCallback22setTimeStepAndCountersEfRK16btDispatcherInfoPK24btCollisionObjectWrapperS5_P16btManifoldResult
void __fastcall btConvexTriangleCallback::setTimeStepAndCounters(
        btConvexTriangleCallback *this,
        btScalar collisionMarginTriangle,
        const btDispatcherInfo *dispatchInfo,
        const btCollisionObjectWrapper *convexBodyWrap,
        const btCollisionObjectWrapper *triBodyWrap,
        btManifoldResult *resultOut,
        __int64 a7)
{
  const btTransform *m_worldTransform; // rax
  __m128 v8; // xmm8
  __m128 v9; // xmm7
  __m128 v10; // xmm3
  float v11; // xmm9_4
  __m128i si128; // xmm0
  __m128i v13; // xmm13
  __m128i v14; // xmm1
  __m128i v15; // xmm4
  const btTransform *v16; // rax
  float v17; // xmm12_4
  float v18; // xmm15_4
  __m128i v19; // xmm2
  float v20; // xmm6_4
  __m128 v21; // xmm0
  float v22; // xmm14_4
  float v23; // xmm5_4
  __m128i v24; // xmm10
  __m128 v25; // xmm0
  float v26; // xmm11_4
  __m128 v27; // xmm0
  __m128i v28; // xmm1
  __m128i v29; // xmm10
  __m128i v30; // xmm1
  float v31; // xmm14_4
  float v32; // xmm5_4
  __m128 v33; // xmm0
  __m128 v34; // xmm1
  float v35; // xmm9_4
  __m128 v36; // xmm1
  __m128 v37; // xmm0
  __m128 v38; // xmm0
  __m128 v39; // xmm1
  __int64 v40; // [rsp+0h] [rbp-D8h]
  __int64 v41; // [rsp+8h] [rbp-D0h]
  float v42; // [rsp+Ch] [rbp-CCh]
  _DWORD v43[12]; // [rsp+10h] [rbp-C8h] BYREF
  __m128 v44; // [rsp+40h] [rbp-98h]
  __m128 v45; // [rsp+50h] [rbp-88h]
  __m128 v46; // [rsp+60h] [rbp-78h]
  __m128 v47; // [rsp+70h] [rbp-68h]
  __m128i v48; // [rsp+80h] [rbp-58h]
  __m128 v49; // [rsp+90h] [rbp-48h]
  __m128 v50; // [rsp+A0h] [rbp-38h]
  __m128 v51; // [rsp+B0h] [rbp-28h]
  __m128 v52; // [rsp+C0h] [rbp-18h]

  *((btScalar *)&v41 + 1) = collisionMarginTriangle;
  this->m_convexBodyWrap = convexBodyWrap;
  this->m_triBodyWrap = triBodyWrap;
  this->m_dispatchInfoPtr = dispatchInfo;
  this->m_collisionMarginTriangle = collisionMarginTriangle;
  this->m_resultOut = resultOut;
  m_worldTransform = triBodyWrap->m_worldTransform;
  v8 = (__m128)*(unsigned __int64 *)m_worldTransform->m_basis.m_el[0].m_floats;
  v9 = (__m128)*(unsigned __int64 *)m_worldTransform->m_basis.m_el[1].m_floats;
  v10 = (__m128)*(unsigned __int64 *)m_worldTransform->m_basis.m_el[2].m_floats;
  HIDWORD(v40) = LODWORD(m_worldTransform->m_basis.m_el[0].m_floats[2]);
  v11 = m_worldTransform->m_basis.m_el[1].m_floats[2];
  *(btScalar *)&v41 = m_worldTransform->m_basis.m_el[2].m_floats[2];
  si128 = _mm_load_si128((const __m128i *)&stru_3E4970);
  v13 = _mm_xor_si128(_mm_cvtsi32_si128(LODWORD(m_worldTransform->m_origin.m_floats[0])), si128);
  v14 = _mm_cvtsi32_si128(LODWORD(m_worldTransform->m_origin.m_floats[1]));
  v15 = _mm_cvtsi32_si128(LODWORD(m_worldTransform->m_origin.m_floats[2]));
  v52 = _mm_add_ps(
          _mm_mul_ps((__m128)_mm_shuffle_epi32(_mm_xor_si128(si128, v15), 80), v10),
          _mm_add_ps(
            _mm_mul_ps((__m128)_mm_shuffle_epi32(_mm_xor_si128(v14, si128), 80), v9),
            _mm_mul_ps((__m128)_mm_shuffle_epi32(v13, 80), v8)));
  *(float *)v13.m128i_i32 = (float)((float)(*(float *)v13.m128i_i32 * *((float *)&v40 + 1))
                                  - (float)(*(float *)v14.m128i_i32 * v11))
                          - (float)(*(float *)v15.m128i_i32 * *(float *)&v41);
  v16 = convexBodyWrap->m_worldTransform;
  v17 = v16->m_basis.m_el[0].m_floats[0];
  v18 = v16->m_basis.m_el[0].m_floats[1];
  v19 = (__m128i)v8;
  v20 = v16->m_basis.m_el[1].m_floats[0];
  v21 = v10;
  v22 = v16->m_basis.m_el[2].m_floats[0];
  v21.m128_f32[0] = (float)(v10.m128_f32[0] * v22)
                  + (float)((float)(v9.m128_f32[0] * v20) + (float)(v8.m128_f32[0] * v16->m_basis.m_el[0].m_floats[0]));
  v51 = v21;
  v45 = v8;
  v23 = v16->m_basis.m_el[1].m_floats[1];
  v24 = (__m128i)v9;
  v46 = v9;
  *(btScalar *)&v40 = v16->m_basis.m_el[2].m_floats[1];
  v25 = v10;
  v25.m128_f32[0] = (float)(v10.m128_f32[0] * *(float *)&v40)
                  + (float)((float)(v9.m128_f32[0] * v23) + (float)(v8.m128_f32[0] * v18));
  v50 = v25;
  v26 = v16->m_basis.m_el[0].m_floats[2];
  v15.m128i_i32[0] = LODWORD(v16->m_basis.m_el[1].m_floats[2]);
  v8.m128_f32[0] = (float)(v9.m128_f32[0] * *(float *)v15.m128i_i32) + (float)(v8.m128_f32[0] * v26);
  v9.m128_i32[0] = LODWORD(v16->m_basis.m_el[2].m_floats[2]);
  v27 = v10;
  v28 = (__m128i)v10;
  v47 = v10;
  v27.m128_f32[0] = (float)(v10.m128_f32[0] * v9.m128_f32[0]) + v8.m128_f32[0];
  v49 = v27;
  v10.m128_f32[0] = *(float *)_mm_shuffle_epi32(v19, 229).m128i_i32;
  v19.m128i_i32[0] = _mm_shuffle_epi32(v24, 229).m128i_i32[0];
  v29 = _mm_shuffle_epi32(v28, 229);
  v30 = v29;
  v8.m128_f32[0] = v22;
  *(float *)v30.m128i_i32 = (float)(*(float *)v29.m128i_i32 * v22)
                          + (float)((float)(*(float *)v19.m128i_i32 * v20) + (float)(v10.m128_f32[0] * v17));
  v48 = v30;
  v31 = (float)(*(float *)v29.m128i_i32 * *(float *)&v40)
      + (float)((float)(*(float *)v19.m128i_i32 * v23) + (float)(v10.m128_f32[0] * v18));
  *(float *)v29.m128i_i32 = (float)(*(float *)v29.m128i_i32 * v9.m128_f32[0])
                          + (float)((float)(*(float *)v19.m128i_i32 * *(float *)v15.m128i_i32)
                                  + (float)(v10.m128_f32[0] * v26));
  v8.m128_f32[0] = (float)(v8.m128_f32[0] * *(float *)&v41)
                 + (float)((float)(v20 * v11) + (float)(v17 * *((float *)&v40 + 1)));
  v32 = (float)(*(float *)&v40 * *(float *)&v41) + (float)((float)(v23 * v11) + (float)(v18 * *((float *)&v40 + 1)));
  v9.m128_f32[0] = (float)(v9.m128_f32[0] * *(float *)&v41)
                 + (float)((float)(*(float *)v15.m128i_i32 * v11) + (float)(v26 * *((float *)&v40 + 1)));
  v33 = (__m128)LODWORD(v16->m_origin.m_floats[0]);
  *(float *)v19.m128i_i32 = *((float *)&v40 + 1) * v33.m128_f32[0];
  v34 = (__m128)LODWORD(v16->m_origin.m_floats[1]);
  v35 = v11 * v34.m128_f32[0];
  v36 = _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(v34, v34, 224), v46), _mm_mul_ps(_mm_shuffle_ps(v33, v33, 224), v45));
  v37 = (__m128)LODWORD(v16->m_origin.m_floats[2]);
  v10.m128_f32[0] = *(float *)&v41 * v37.m128_f32[0];
  v38 = _mm_add_ps(_mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(v37, v37, 224), v47), v36), v52);
  v39 = 0;
  v39.m128_f32[0] = (float)((float)(v35 + *(float *)v19.m128i_i32) + v10.m128_f32[0]) + *(float *)v13.m128i_i32;
  v43[0] = v51.m128_i32[0];
  v43[1] = v50.m128_i32[0];
  v43[2] = v49.m128_i32[0];
  v43[3] = 0;
  v43[4] = v48.m128i_i32[0];
  *(float *)&v43[5] = v31;
  v43[6] = v29.m128i_i32[0];
  v43[7] = 0;
  v43[8] = v8.m128_i32[0];
  *(float *)&v43[9] = v32;
  v43[10] = v9.m128_i32[0];
  v43[11] = 0;
  v44 = _mm_movelh_ps(v38, v39);
  (*((void (__fastcall **)(const btCollisionShape *, _DWORD *, btVector3 *, btVector3 *, btManifoldResult *, __int64, __int64, __int64))convexBodyWrap->m_shape->_vptr$btCollisionShape
   + 3))(
    convexBodyWrap->m_shape,
    v43,
    &this->m_aabbMin,
    &this->m_aabbMax,
    resultOut,
    a7,
    v40,
    v41);
  this->m_aabbMax.m_floats[0] = this->m_aabbMax.m_floats[0] + v42;
  this->m_aabbMax.m_floats[1] = this->m_aabbMax.m_floats[1] + v42;
  this->m_aabbMax.m_floats[2] = this->m_aabbMax.m_floats[2] + v42;
  v39.m128_i32[0] = LODWORD(this->m_aabbMin.m_floats[1]);
  this->m_aabbMin.m_floats[0] = this->m_aabbMin.m_floats[0] - v42;
  this->m_aabbMin.m_floats[1] = v39.m128_f32[0] - v42;
  this->m_aabbMin.m_floats[2] = this->m_aabbMin.m_floats[2] - v42;
}


// Address: 0x1d7a1a0 | Name: _ZN33btConvexConcaveCollisionAlgorithm10clearCacheEv
void __fastcall btConvexConcaveCollisionAlgorithm::clearCache(btConvexConcaveCollisionAlgorithm *this)
{
  (*((void (__fastcall **)(btDispatcher *, btPersistentManifold *))this->m_btConvexTriangleCallback.m_dispatcher->_vptr$btDispatcher
   + 6))(
    this->m_btConvexTriangleCallback.m_dispatcher,
    this->m_btConvexTriangleCallback.m_manifoldPtr);
}


// Address: 0x1d7a1d0 | Name: _ZN33btConvexConcaveCollisionAlgorithm16processCollisionEPK24btCollisionObjectWrapperS2_RK16btDispatcherInfoP16btManifoldResult
void __fastcall btConvexConcaveCollisionAlgorithm::processCollision(
        btConvexConcaveCollisionAlgorithm *this,
        const btCollisionObjectWrapper *body0Wrap,
        const btCollisionObjectWrapper *body1Wrap,
        const btDispatcherInfo *dispatchInfo,
        btManifoldResult *resultOut)
{
  const btCollisionObjectWrapper *v5; // rbx
  const btCollisionObjectWrapper *v6; // r13
  btCollisionShape *m_shape; // r12
  btScalar v11; // xmm0_4
  __int64 v12; // r9
  btPersistentManifold *m_manifoldPtr; // rax
  const btCollisionObject *m_collisionObject; // rdx
  btPersistentManifold *v15; // rdi
  const btCollisionObject *m_body0; // rsi
  const btCollisionObject *v17; // rdx
  btTransform *p_m_worldTransform; // rsi

  v5 = body1Wrap;
  v6 = body0Wrap;
  if ( this->m_isSwapped )
  {
    v6 = body1Wrap;
    v5 = body0Wrap;
  }
  m_shape = (btCollisionShape *)v5->m_shape;
  if ( (unsigned int)(m_shape->m_shapeType - 21) <= 8 && v6->m_shape->m_shapeType <= 19 )
  {
    v11 = (*((float (__fastcall **)(const btCollisionShape *))m_shape->_vptr$btCollisionShape + 13))(v5->m_shape);
    resultOut->m_manifoldPtr = this->m_btConvexTriangleCallback.m_manifoldPtr;
    btConvexTriangleCallback::setTimeStepAndCounters(
      &this->m_btConvexTriangleCallback,
      v11,
      dispatchInfo,
      v6,
      v5,
      resultOut,
      v12);
    m_manifoldPtr = this->m_btConvexTriangleCallback.m_manifoldPtr;
    m_collisionObject = v5->m_collisionObject;
    m_manifoldPtr->m_body0 = v6->m_collisionObject;
    m_manifoldPtr->m_body1 = m_collisionObject;
    (*((void (__fastcall **)(btCollisionShape *, btConvexTriangleCallback *, btVector3 *, btVector3 *))m_shape->_vptr$btCollisionShape
     + 17))(
      m_shape,
      &this->m_btConvexTriangleCallback,
      &this->m_btConvexTriangleCallback.m_aabbMin,
      &this->m_btConvexTriangleCallback.m_aabbMax);
    v15 = resultOut->m_manifoldPtr;
    if ( v15->m_cachedPoints )
    {
      m_body0 = v15->m_body0;
      v17 = resultOut->m_body0Wrap->m_collisionObject;
      if ( m_body0 == v17 )
      {
        p_m_worldTransform = &m_body0->m_worldTransform;
        v17 = resultOut->m_body1Wrap->m_collisionObject;
      }
      else
      {
        p_m_worldTransform = &resultOut->m_body1Wrap->m_collisionObject->m_worldTransform;
      }
      btPersistentManifold::refreshContactPoints(v15, p_m_worldTransform, &v17->m_worldTransform);
    }
    *(_OWORD *)&this->m_btConvexTriangleCallback.m_convexBodyWrap = 0;
  }
}


// Address: 0x1d7a2e0 | Name: _ZN33btConvexConcaveCollisionAlgorithm21calculateTimeOfImpactEP17btCollisionObjectS1_RK16btDispatcherInfoP16btManifoldResult
btScalar __fastcall btConvexConcaveCollisionAlgorithm::calculateTimeOfImpact(
        btConvexConcaveCollisionAlgorithm *this,
        btCollisionObject *body0,
        btCollisionObject *body1,
        const btDispatcherInfo *dispatchInfo,
        btManifoldResult *resultOut)
{
  btCollisionObject *v5; // rbx
  float v6; // xmm1_4
  __m128 v7; // xmm4
  __m128 v8; // xmm4
  btScalar result; // xmm0_4
  btCollisionShape *m_collisionShape; // rdi
  __m128 v11; // xmm9
  __m128 v12; // xmm10
  __m128 v13; // xmm3
  __m128 v14; // xmm14
  __m128 v15; // xmm13
  __m128 v16; // xmm15
  float v17; // xmm0_4
  float v18; // xmm1_4
  __m128 v19; // xmm12
  __m128 v20; // xmm11
  __m128 v21; // xmm5
  __m128 v22; // xmm8
  __m128 v23; // xmm0
  __m128 v24; // xmm7
  __m128 v25; // xmm6
  __m128 v26; // xmm9
  __m128 v27; // xmm1
  __m128 v28; // xmm7
  __m128 v29; // xmm3
  __m128 v30; // xmm2
  __m128 v31; // xmm12
  __m128 v32; // xmm11
  __m128 v33; // xmm4
  __m128 v34; // xmm15
  __m128 v35; // xmm3
  __m128 v36; // xmm6
  float v37; // xmm7_4
  float v38; // xmm5_4
  float v39; // xmm13_4
  float v40; // xmm8_4
  float v41; // xmm14_4
  float v42; // xmm10_4
  float v43; // xmm1_4
  float v44; // xmm9_4
  __int32 v45; // xmm0_4
  __m128 v46; // xmm0
  __m128 v47; // xmm2
  __m128 v48; // xmm2
  __m128 v49; // xmm2
  float v50; // xmm6_4
  __m128 v51; // xmm2
  __m128 v52; // xmm2
  __m128 v53; // xmm2
  __m128 v54; // xmm8
  float v55; // xmm3_4
  __m128 v56; // xmm2
  __m128 v57; // xmm2
  __m128 v58; // xmm2
  __int64 v59; // xmm10_8
  __m128 v60; // xmm2
  __m128 v61; // xmm2
  __m128 v62; // xmm2
  __m128 v63; // xmm2
  float v64; // xmm1_4
  float v65; // xmm4_4
  __m128 v66; // xmm5
  float v67; // xmm11_4
  float v68; // xmm6_4
  float v69; // xmm10_4
  float v70; // xmm9_4
  float v71; // xmm0_4
  float v72; // xmm13_4
  float v73; // xmm14_4
  float v74; // xmm2_4
  __m128 v75; // xmm5
  __m128 v76; // xmm5
  __m128 v77; // xmm3
  __m128 v78; // xmm3
  __m128 v79; // xmm3
  __m128 v80; // xmm1
  __m128 v81; // xmm4
  __m128 v82; // xmm1
  __m128 v83; // xmm1
  float v84; // xmm8_4
  __m128 v85; // xmm1
  float v86; // xmm12_4
  __m128 v87; // xmm11
  float v88; // xmm10_4
  __m128 v89; // xmm0
  float v90; // xmm3_4
  __m128 v91; // xmm0
  float v92; // xmm5_4
  __m128 v93; // xmm14
  float v94; // xmm0_4
  float v95; // xmm1_4
  float v96; // xmm7_4
  __int64 v97; // xmm2_8
  float v98; // xmm4_4
  __m128 v99; // xmm6
  float v100; // xmm11_4
  __m128 v101; // xmm2
  float v102; // xmm12_4
  __m128 v103; // xmm2
  __m128 v104; // xmm2
  __m128 v105; // xmm2
  __m128 v106; // xmm0
  float v107; // xmm7_4
  __m128 v108; // xmm0
  __m128 v109; // xmm6
  __m128 v110; // xmm1
  float v111; // xmm5_4
  float m_ccdSweptSphereRadius; // xmm2_4
  float v113; // [rsp+Ch] [rbp-31Ch]
  float v114; // [rsp+Ch] [rbp-31Ch]
  float v115; // [rsp+10h] [rbp-318h]
  float v116; // [rsp+10h] [rbp-318h]
  float v117; // [rsp+14h] [rbp-314h]
  float v118; // [rsp+14h] [rbp-314h]
  float v119; // [rsp+18h] [rbp-310h]
  float v120; // [rsp+18h] [rbp-310h]
  float v121; // [rsp+1Ch] [rbp-30Ch]
  float v122; // [rsp+1Ch] [rbp-30Ch]
  float v123; // [rsp+20h] [rbp-308h]
  float v124; // [rsp+20h] [rbp-308h]
  float v125; // [rsp+24h] [rbp-304h]
  float v126; // [rsp+24h] [rbp-304h]
  float v127; // [rsp+28h] [rbp-300h]
  float v128; // [rsp+28h] [rbp-300h]
  float v129; // [rsp+2Ch] [rbp-2FCh]
  float v130; // [rsp+2Ch] [rbp-2FCh]
  float v131; // [rsp+30h] [rbp-2F8h]
  float v132; // [rsp+30h] [rbp-2F8h]
  float v133; // [rsp+34h] [rbp-2F4h]
  float v134; // [rsp+34h] [rbp-2F4h]
  float v135; // [rsp+38h] [rbp-2F0h]
  float v136; // [rsp+38h] [rbp-2F0h]
  float v137; // [rsp+3Ch] [rbp-2ECh]
  __m128 v138; // [rsp+40h] [rbp-2E8h]
  float v139; // [rsp+40h] [rbp-2E8h]
  float v140; // [rsp+40h] [rbp-2E8h]
  float v141; // [rsp+40h] [rbp-2E8h]
  __m128 v142; // [rsp+50h] [rbp-2D8h]
  float v143; // [rsp+50h] [rbp-2D8h]
  float v144; // [rsp+50h] [rbp-2D8h]
  float v145; // [rsp+50h] [rbp-2D8h]
  unsigned __int64 v146; // [rsp+60h] [rbp-2C8h]
  __int64 v147; // [rsp+60h] [rbp-2C8h]
  __int64 v148; // [rsp+60h] [rbp-2C8h]
  __m128 v149; // [rsp+78h] [rbp-2B0h] BYREF
  __m128 v150; // [rsp+88h] [rbp-2A0h] BYREF
  float v151; // [rsp+9Ch] [rbp-28Ch]
  float v152; // [rsp+A0h] [rbp-288h]
  float v153; // [rsp+A4h] [rbp-284h]
  float v154; // [rsp+A8h] [rbp-280h]
  float v155; // [rsp+ACh] [rbp-27Ch]
  __m128 v156; // [rsp+B0h] [rbp-278h]
  __m128 v157; // [rsp+C0h] [rbp-268h]
  __m128 v158; // [rsp+D0h] [rbp-258h]
  __m128 v159; // [rsp+E0h] [rbp-248h]
  __m128 v160; // [rsp+F0h] [rbp-238h]
  __m128 v161; // [rsp+100h] [rbp-228h]
  __m128 v162; // [rsp+110h] [rbp-218h]
  __m128 v163; // [rsp+120h] [rbp-208h]
  __m128 v164; // [rsp+130h] [rbp-1F8h]
  __m128 v165; // [rsp+140h] [rbp-1E8h]
  __m128 v166; // [rsp+150h] [rbp-1D8h]
  __m128 v167; // [rsp+160h] [rbp-1C8h]
  __m128 v168; // [rsp+170h] [rbp-1B8h]
  __m128 v169; // [rsp+180h] [rbp-1A8h]
  __m128 v170; // [rsp+190h] [rbp-198h]
  __m128 v171; // [rsp+1A0h] [rbp-188h]
  __m128 v172; // [rsp+1B0h] [rbp-178h]
  __m128 v173; // [rsp+1C0h] [rbp-168h]
  __m128 v174; // [rsp+1D0h] [rbp-158h]
  void (__fastcall **v175)(btTriangleCallback *__hidden); // [rsp+1E0h] [rbp-148h] BYREF
  float v176; // [rsp+1E8h] [rbp-140h]
  int v177; // [rsp+1ECh] [rbp-13Ch]
  float v178; // [rsp+1F0h] [rbp-138h]
  int v179; // [rsp+1F4h] [rbp-134h]
  int v180; // [rsp+1F8h] [rbp-130h]
  float v181; // [rsp+1FCh] [rbp-12Ch]
  int v182; // [rsp+200h] [rbp-128h]
  int v183; // [rsp+204h] [rbp-124h]
  float v184; // [rsp+208h] [rbp-120h]
  float v185; // [rsp+20Ch] [rbp-11Ch]
  float v186; // [rsp+210h] [rbp-118h]
  int v187; // [rsp+214h] [rbp-114h]
  __m128 v188; // [rsp+218h] [rbp-110h]
  int v189; // [rsp+228h] [rbp-100h]
  int v190; // [rsp+22Ch] [rbp-FCh]
  float v191; // [rsp+230h] [rbp-F8h]
  int v192; // [rsp+234h] [rbp-F4h]
  float v193; // [rsp+238h] [rbp-F0h]
  int v194; // [rsp+23Ch] [rbp-ECh]
  float v195; // [rsp+240h] [rbp-E8h]
  int v196; // [rsp+244h] [rbp-E4h]
  float v197; // [rsp+248h] [rbp-E0h]
  float v198; // [rsp+24Ch] [rbp-DCh]
  float v199; // [rsp+250h] [rbp-D8h]
  int v200; // [rsp+254h] [rbp-D4h]
  __m128 v201; // [rsp+258h] [rbp-D0h]
  float v202; // [rsp+2A8h] [rbp-80h]
  float m_hitFraction; // [rsp+2ACh] [rbp-7Ch]
  __m128 v204; // [rsp+2B0h] [rbp-78h]
  __m128 v205; // [rsp+2C0h] [rbp-68h]
  __m128 v206; // [rsp+2D0h] [rbp-58h]
  __m128 v207; // [rsp+2E0h] [rbp-48h]
  __m128 v208; // [rsp+2F0h] [rbp-38h]
  __m128 v209; // [rsp+300h] [rbp-28h]
  __m128 v210; // [rsp+310h] [rbp-18h]

  v5 = body0;
  if ( this->m_isSwapped )
  {
    v5 = body1;
    body1 = body0;
  }
  v6 = v5->m_interpolationWorldTransform.m_origin.m_floats[1] - v5->m_worldTransform.m_origin.m_floats[1];
  v7 = _mm_sub_ps(
         _mm_unpacklo_ps(
           (__m128)LODWORD(v5->m_interpolationWorldTransform.m_origin.m_floats[0]),
           (__m128)LODWORD(v5->m_interpolationWorldTransform.m_origin.m_floats[2])),
         _mm_unpacklo_ps(
           (__m128)LODWORD(v5->m_worldTransform.m_origin.m_floats[0]),
           (__m128)LODWORD(v5->m_worldTransform.m_origin.m_floats[2])));
  v8 = _mm_mul_ps(v7, v7);
  result = 1.0;
  if ( (float)(v5->m_ccdMotionThreshold * v5->m_ccdMotionThreshold) <= (float)(_mm_shuffle_ps(v8, v8, 229).m128_f32[0]
                                                                             + (float)((float)(v6 * v6) + v8.m128_f32[0])) )
  {
    m_collisionShape = body1->m_collisionShape;
    if ( (unsigned int)(m_collisionShape->m_shapeType - 21) <= 8 )
    {
      v11 = (__m128)LODWORD(body1->m_worldTransform.m_basis.m_el[1].m_floats[0]);
      v12 = (__m128)LODWORD(body1->m_worldTransform.m_basis.m_el[2].m_floats[0]);
      v13 = (__m128)LODWORD(body1->m_worldTransform.m_basis.m_el[0].m_floats[0]);
      v14 = (__m128)LODWORD(body1->m_worldTransform.m_basis.m_el[0].m_floats[1]);
      v163 = (__m128)LODWORD(body1->m_worldTransform.m_basis.m_el[1].m_floats[1]);
      v165 = (__m128)LODWORD(body1->m_worldTransform.m_basis.m_el[2].m_floats[1]);
      v15 = (__m128)LODWORD(body1->m_worldTransform.m_basis.m_el[0].m_floats[2]);
      v164 = (__m128)LODWORD(body1->m_worldTransform.m_basis.m_el[1].m_floats[2]);
      v166 = (__m128)LODWORD(body1->m_worldTransform.m_basis.m_el[2].m_floats[2]);
      v16 = _mm_xor_ps((__m128)LODWORD(body1->m_worldTransform.m_origin.m_floats[0]), *(__m128 *)&stru_3E4970.x);
      v17 = body1->m_worldTransform.m_origin.m_floats[1];
      v18 = body1->m_worldTransform.m_origin.m_floats[2];
      v19 = v13;
      v19.m128_f32[0] = (float)((float)(v13.m128_f32[0] * v16.m128_f32[0]) - (float)(v11.m128_f32[0] * v17))
                      - (float)(v12.m128_f32[0] * v18);
      v20 = v14;
      v20.m128_f32[0] = (float)((float)(v14.m128_f32[0] * v16.m128_f32[0]) - (float)(v163.m128_f32[0] * v17))
                      - (float)(v165.m128_f32[0] * v18);
      v16.m128_f32[0] = (float)((float)(v16.m128_f32[0] * v15.m128_f32[0]) - (float)(v17 * v164.m128_f32[0]))
                      - (float)(v18 * v166.m128_f32[0]);
      v21 = (__m128)LODWORD(v5->m_worldTransform.m_origin.m_floats[0]);
      v22 = (__m128)LODWORD(v5->m_interpolationWorldTransform.m_origin.m_floats[0]);
      v138 = v13;
      v23 = _mm_unpacklo_ps(v22, v21);
      v162 = v11;
      v24 = _mm_shuffle_ps(v11, v11, 224);
      v25 = (__m128)LODWORD(v5->m_worldTransform.m_origin.m_floats[1]);
      v26 = (__m128)LODWORD(v5->m_interpolationWorldTransform.m_origin.m_floats[1]);
      v27 = _mm_unpacklo_ps(v26, v25);
      v28 = _mm_add_ps(_mm_mul_ps(v24, v27), _mm_mul_ps(_mm_shuffle_ps(v13, v13, 224), v23));
      v173 = v12;
      v29 = (__m128)LODWORD(v5->m_worldTransform.m_origin.m_floats[2]);
      v30 = _mm_unpacklo_ps((__m128)LODWORD(v5->m_interpolationWorldTransform.m_origin.m_floats[2]), v29);
      v31 = _mm_add_ps(_mm_shuffle_ps(v19, v19, 224), _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(v12, v12, 224), v30), v28));
      v142 = v14;
      v32 = _mm_add_ps(
              _mm_shuffle_ps(v20, v20, 224),
              _mm_add_ps(
                _mm_mul_ps(
                  _mm_unpacklo_ps(v29, (__m128)LODWORD(v5->m_interpolationWorldTransform.m_origin.m_floats[2])),
                  _mm_shuffle_ps(v165, v165, 224)),
                _mm_add_ps(
                  _mm_mul_ps(_mm_unpacklo_ps(v25, v26), _mm_shuffle_ps(v163, v163, 224)),
                  _mm_mul_ps(_mm_unpacklo_ps(v21, v22), _mm_shuffle_ps(v14, v14, 224)))));
      v146 = v15.m128_u64[0];
      v33 = _mm_shuffle_ps(v31, v31, 229);
      v34 = _mm_add_ps(
              _mm_shuffle_ps(v16, v16, 224),
              _mm_add_ps(
                _mm_mul_ps(_mm_shuffle_ps(v166, v166, 224), v30),
                _mm_add_ps(
                  _mm_mul_ps(_mm_shuffle_ps(v164, v164, 224), v27),
                  _mm_mul_ps(_mm_shuffle_ps(v15, v15, 224), v23))));
      v35 = _mm_shuffle_ps(v34, v34, 229);
      v36 = _mm_shuffle_ps(v32, v32, 229);
      v37 = v5->m_worldTransform.m_basis.m_el[0].m_floats[0];
      v38 = v5->m_worldTransform.m_basis.m_el[0].m_floats[1];
      v39 = v5->m_worldTransform.m_basis.m_el[1].m_floats[0];
      v117 = v5->m_worldTransform.m_basis.m_el[2].m_floats[0];
      v40 = v5->m_worldTransform.m_basis.m_el[1].m_floats[1];
      v119 = v5->m_worldTransform.m_basis.m_el[2].m_floats[1];
      v41 = v5->m_worldTransform.m_basis.m_el[0].m_floats[2];
      v42 = v5->m_worldTransform.m_basis.m_el[1].m_floats[2];
      v121 = v5->m_worldTransform.m_basis.m_el[2].m_floats[2];
      v43 = v5->m_interpolationWorldTransform.m_basis.m_el[0].m_floats[0];
      v167.m128_i32[0] = LODWORD(v5->m_interpolationWorldTransform.m_basis.m_el[1].m_floats[0]);
      v123 = v5->m_interpolationWorldTransform.m_basis.m_el[2].m_floats[0];
      v44 = v5->m_interpolationWorldTransform.m_basis.m_el[0].m_floats[1];
      v115 = v5->m_interpolationWorldTransform.m_basis.m_el[1].m_floats[1];
      v125 = v5->m_interpolationWorldTransform.m_basis.m_el[2].m_floats[1];
      v113 = v5->m_interpolationWorldTransform.m_basis.m_el[0].m_floats[2];
      v151 = v5->m_interpolationWorldTransform.m_basis.m_el[1].m_floats[2];
      v152 = v5->m_interpolationWorldTransform.m_basis.m_el[2].m_floats[2];
      v174 = _mm_movelh_ps(
               _mm_shuffle_ps(_mm_shuffle_ps(v32, v31, 16), v31, 226),
               _mm_shuffle_ps(_mm_shuffle_ps((__m128)0LL, v34, 17), v34, 226));
      v150 = v174;
      v137 = v32.m128_f32[0];
      v168 = v33;
      if ( v33.m128_f32[0] > v31.m128_f32[0] )
      {
        v150.m128_i32[0] = v31.m128_i32[0];
        v33.m128_i32[0] = v31.m128_i32[0];
      }
      v155 = v33.m128_f32[0];
      v45 = v32.m128_i32[0];
      if ( v32.m128_f32[0] > v36.m128_f32[0] )
      {
        v150.m128_i32[1] = v36.m128_i32[0];
        v45 = v36.m128_i32[0];
      }
      v208 = v36;
      v154 = *(float *)&v45;
      v209 = v35;
      if ( v35.m128_f32[0] > v34.m128_f32[0] )
      {
        v150.m128_i32[2] = v34.m128_i32[0];
        v35.m128_i32[0] = v34.m128_i32[0];
      }
      v153 = v35.m128_f32[0];
      v210 = v32;
      v46 = v138;
      v46.m128_f32[0] = v138.m128_f32[0] * v37;
      v172 = v46;
      v47 = v162;
      v47.m128_f32[0] = v162.m128_f32[0] * v39;
      v206 = v47;
      v48 = v138;
      v48.m128_f32[0] = v138.m128_f32[0] * v38;
      v161 = v48;
      v49 = v162;
      v50 = v40;
      v49.m128_f32[0] = v162.m128_f32[0] * v40;
      v207 = v49;
      v51 = v138;
      v51.m128_f32[0] = v138.m128_f32[0] * v41;
      v171 = v51;
      v52 = v162;
      v52.m128_f32[0] = v162.m128_f32[0] * v42;
      v205 = v52;
      v53 = v142;
      v53.m128_f32[0] = v142.m128_f32[0] * v37;
      v160 = v53;
      v54 = v163;
      v55 = v42;
      v56 = v163;
      v56.m128_f32[0] = v163.m128_f32[0] * v39;
      v204 = v56;
      v57 = v142;
      v57.m128_f32[0] = v142.m128_f32[0] * v38;
      v170 = v57;
      v58 = v142;
      v58.m128_f32[0] = v142.m128_f32[0] * v41;
      v159 = v58;
      HIDWORD(v59) = HIDWORD(v146);
      v129 = v37 * *(float *)&v146;
      v131 = v38 * *(float *)&v146;
      v127 = v41 * *(float *)&v146;
      v60 = v138;
      v60.m128_f32[0] = v138.m128_f32[0] * v43;
      v158 = v60;
      v61 = v138;
      v61.m128_f32[0] = v138.m128_f32[0] * v44;
      v157 = v61;
      v139 = v138.m128_f32[0] * v113;
      v62 = v142;
      v62.m128_f32[0] = v142.m128_f32[0] * v43;
      v169 = v62;
      v63 = v142;
      v63.m128_f32[0] = v142.m128_f32[0] * v44;
      v156 = v63;
      v143 = v142.m128_f32[0] * v113;
      v135 = v43 * *(float *)&v146;
      v133 = v44 * *(float *)&v146;
      *(float *)&v59 = *(float *)&v146 * v113;
      v147 = v59;
      v64 = v163.m128_f32[0] * v50;
      v65 = v163.m128_f32[0] * v55;
      v66 = v164;
      v67 = v39 * v164.m128_f32[0];
      v68 = v50 * v164.m128_f32[0];
      v114 = v55 * v164.m128_f32[0];
      v69 = v162.m128_f32[0] * v167.m128_f32[0];
      v70 = v162.m128_f32[0] * v115;
      v71 = v162.m128_f32[0] * v151;
      v72 = v163.m128_f32[0] * v167.m128_f32[0];
      v73 = v163.m128_f32[0] * v115;
      v54.m128_f32[0] = v163.m128_f32[0] * v151;
      v163 = v54;
      v74 = v167.m128_f32[0] * v164.m128_f32[0];
      v116 = v115 * v164.m128_f32[0];
      v66.m128_f32[0] = v164.m128_f32[0] * v151;
      v164 = v66;
      v149 = v174;
      if ( v31.m128_f32[0] > v168.m128_f32[0] )
      {
        v149.m128_i32[0] = v31.m128_i32[0];
        v168 = v31;
      }
      v75 = v172;
      v75.m128_f32[0] = v172.m128_f32[0] + v206.m128_f32[0];
      v172 = v75;
      v76 = v161;
      v76.m128_f32[0] = v161.m128_f32[0] + v207.m128_f32[0];
      v161 = v76;
      v77 = v171;
      v77.m128_f32[0] = v171.m128_f32[0] + v205.m128_f32[0];
      v171 = v77;
      v78 = v160;
      v78.m128_f32[0] = v160.m128_f32[0] + v204.m128_f32[0];
      v160 = v78;
      v79 = v170;
      v79.m128_f32[0] = v170.m128_f32[0] + v64;
      v170 = v79;
      v80 = v159;
      v80.m128_f32[0] = v159.m128_f32[0] + v65;
      v159 = v80;
      v130 = v129 + v67;
      v132 = v131 + v68;
      v128 = v127 + v114;
      v81 = v173;
      v82 = v173;
      v82.m128_f32[0] = v173.m128_f32[0] * v117;
      v167 = v82;
      v83 = v158;
      v83.m128_f32[0] = v158.m128_f32[0] + v69;
      v158 = v83;
      v84 = v173.m128_f32[0] * v119;
      v85 = v157;
      v85.m128_f32[0] = v157.m128_f32[0] + v70;
      v157 = v85;
      v162 = v31;
      v86 = v173.m128_f32[0] * v121;
      v140 = v139 + v71;
      v87 = v165;
      v88 = v165.m128_f32[0] * v117;
      v89 = v169;
      v89.m128_f32[0] = v169.m128_f32[0] + v72;
      v169 = v89;
      v90 = v165.m128_f32[0] * v119;
      v91 = v156;
      v91.m128_f32[0] = v156.m128_f32[0] + v73;
      v156 = v91;
      v92 = v165.m128_f32[0] * v121;
      v93 = v166;
      v118 = v117 * v166.m128_f32[0];
      v120 = v119 * v166.m128_f32[0];
      v122 = v121 * v166.m128_f32[0];
      v144 = v143 + v163.m128_f32[0];
      v94 = v173.m128_f32[0] * v123;
      v136 = v135 + v74;
      v95 = v173.m128_f32[0] * v125;
      v81.m128_f32[0] = v173.m128_f32[0] * v152;
      v173 = v81;
      v134 = v133 + v116;
      v96 = v165.m128_f32[0] * v123;
      HIDWORD(v97) = HIDWORD(v147);
      *(float *)&v97 = *(float *)&v147 + v164.m128_f32[0];
      v148 = v97;
      v98 = v165.m128_f32[0] * v125;
      v87.m128_f32[0] = v165.m128_f32[0] * v152;
      v165 = v87;
      v124 = v123 * v166.m128_f32[0];
      v126 = v125 * v166.m128_f32[0];
      v93.m128_f32[0] = v166.m128_f32[0] * v152;
      v166 = v93;
      v99 = _mm_shuffle_ps(v210, v162, 1);
      v100 = v137;
      if ( v208.m128_f32[0] > v137 )
      {
        v149.m128_i32[1] = v208.m128_i32[0];
        v100 = v208.m128_f32[0];
      }
      v101 = v161;
      v101.m128_f32[0] = v161.m128_f32[0] + v84;
      v161 = v101;
      v102 = v171.m128_f32[0] + v86;
      v103 = v160;
      v103.m128_f32[0] = v160.m128_f32[0] + v88;
      v160 = v103;
      v104 = v159;
      v104.m128_f32[0] = v159.m128_f32[0] + v92;
      v159 = v104;
      v105 = v158;
      v105.m128_f32[0] = v158.m128_f32[0] + v94;
      v158 = v105;
      v106 = v157;
      v106.m128_f32[0] = v157.m128_f32[0] + v95;
      v157 = v106;
      v141 = v140 + v173.m128_f32[0];
      v107 = v169.m128_f32[0] + v96;
      v108 = v156;
      v108.m128_f32[0] = v156.m128_f32[0] + v98;
      v156 = v108;
      v145 = v144 + v165.m128_f32[0];
      v108.m128_i32[1] = HIDWORD(v148);
      v109 = _mm_shuffle_ps(v99, v162, 226);
      v110 = _mm_unpacklo_ps(v34, (__m128)xmmword_3E5050);
      v111 = v209.m128_f32[0];
      if ( v34.m128_f32[0] > v209.m128_f32[0] )
      {
        v149.m128_i32[2] = v34.m128_i32[0];
        v111 = v34.m128_f32[0];
      }
      m_ccdSweptSphereRadius = v5->m_ccdSweptSphereRadius;
      v150.m128_f32[0] = v155 - m_ccdSweptSphereRadius;
      v150.m128_f32[1] = v154 - m_ccdSweptSphereRadius;
      v150.m128_f32[2] = v153 - m_ccdSweptSphereRadius;
      v149.m128_f32[0] = v168.m128_f32[0] + m_ccdSweptSphereRadius;
      v149.m128_f32[1] = v100 + m_ccdSweptSphereRadius;
      v149.m128_f32[2] = v111 + m_ccdSweptSphereRadius;
      v175 = &off_299CA88;
      v176 = v172.m128_f32[0] + v167.m128_f32[0];
      v177 = v161.m128_i32[0];
      v178 = v102;
      v179 = 0;
      v180 = v160.m128_i32[0];
      v181 = v170.m128_f32[0] + v90;
      v182 = v159.m128_i32[0];
      v183 = 0;
      v184 = v130 + v118;
      v185 = v132 + v120;
      v186 = v128 + v122;
      v187 = 0;
      v188 = v174;
      v189 = v158.m128_i32[0];
      v190 = v157.m128_i32[0];
      v191 = v141;
      v192 = 0;
      v193 = v107;
      v194 = v156.m128_i32[0];
      v195 = v145;
      v196 = 0;
      v197 = v136 + v124;
      v198 = v134 + v126;
      v199 = *(float *)&v148 + v166.m128_f32[0];
      v200 = 0;
      v201 = _mm_movelh_ps(v109, v110);
      v202 = m_ccdSweptSphereRadius;
      m_hitFraction = v5->m_hitFraction;
      if ( m_collisionShape
        && (v108.m128_f32[0] = *(float *)&v148 + v166.m128_f32[0],
            (*((void (__fastcall **)(btCollisionShape *, void (__fastcall ***)(btTriangleCallback *__hidden), __m128 *, __m128 *, btManifoldResult *, double, double, float, double, double))m_collisionShape->_vptr$btCollisionShape
             + 17))(
              m_collisionShape,
              &v175,
              &v150,
              &v149,
              resultOut,
              *(double *)v108.m128_u64,
              *(double *)v110.m128_u64,
              m_ccdSweptSphereRadius,
              COERCE_DOUBLE((unsigned __int64)LODWORD(v136)),
              COERCE_DOUBLE((unsigned __int64)LODWORD(v134))),
            result = m_hitFraction,
            v5->m_hitFraction > m_hitFraction) )
      {
        v5->m_hitFraction = m_hitFraction;
      }
      else
      {
        return 1.0;
      }
    }
  }
  return result;
}


// Address: 0x1dbdb30 | Name: _ZZN33btConvexConcaveCollisionAlgorithm21calculateTimeOfImpactEP17btCollisionObjectS1_RK16btDispatcherInfoP16btManifoldResultEN31LocalTriangleSphereCastCallbackD0Ev
// Alternative name is 'j__ZdlPv_1633'
// attributes: thunk
void __fastcall btConvexConcaveCollisionAlgorithm::calculateTimeOfImpact(btCollisionObject *,btCollisionObject *,btDispatcherInfo const&,btManifoldResult *)::LocalTriangleSphereCastCallback::~LocalTriangleSphereCastCallback(
        btConvexConcaveCollisionAlgorithm::calculateTimeOfImpact::LocalTriangleSphereCastCallback *this)
{
  operator delete(this);
}


// Address: 0x1dbdb40 | Name: _ZZN33btConvexConcaveCollisionAlgorithm21calculateTimeOfImpactEP17btCollisionObjectS1_RK16btDispatcherInfoP16btManifoldResultEN31LocalTriangleSphereCastCallback15processTriangleEP9btVector3ii
void __fastcall btConvexConcaveCollisionAlgorithm::calculateTimeOfImpact(btCollisionObject *,btCollisionObject *,btDispatcherInfo const&,btManifoldResult *)::LocalTriangleSphereCastCallback::processTriangle(
        btConvexConcaveCollisionAlgorithm::calculateTimeOfImpact::LocalTriangleSphereCastCallback *this,
        btVector3 *triangle,
        int partId,
        int triangleIndex)
{
  btScalar m_ccdSphereRadius; // eax
  btVector3 v5; // xmm0
  btSubsimplexConvexCast v6; // [rsp+0h] [rbp-348h] BYREF
  void (__fastcall **v7)(btPolyhedralConvexShape *__hidden); // [rsp+20h] [rbp-328h] BYREF
  int v8; // [rsp+28h] [rbp-320h]
  __int64 v9; // [rsp+30h] [rbp-318h]
  __int128 v10; // [rsp+38h] [rbp-310h]
  int v11; // [rsp+58h] [rbp-2F0h]
  void *ptr; // [rsp+60h] [rbp-2E8h]
  btVector3 v13; // [rsp+68h] [rbp-2E0h]
  btVector3 v14; // [rsp+78h] [rbp-2D0h]
  btVector3 v15; // [rsp+88h] [rbp-2C0h]
  btTransform toB; // [rsp+98h] [rbp-2B0h] BYREF
  void (__fastcall **v17)(btConvexShape *__hidden); // [rsp+D8h] [rbp-270h] BYREF
  int v18; // [rsp+E0h] [rbp-268h]
  __int64 v19; // [rsp+E8h] [rbp-260h]
  __int128 v20; // [rsp+F0h] [rbp-258h]
  btScalar v21; // [rsp+100h] [rbp-248h]
  btScalar v22; // [rsp+110h] [rbp-238h]
  btConvexCast::CastResult result; // [rsp+118h] [rbp-230h] BYREF
  char v24; // [rsp+1D8h] [rbp-170h] BYREF
  int v25; // [rsp+30Ch] [rbp-3Ch]
  char v26; // [rsp+324h] [rbp-24h]

  toB.m_basis.m_el[0].m_floats[0] = 1.0;
  *(btVector3 *)((char *)toB.m_basis.m_el + 4) = 0;
  toB.m_basis.m_el[1].m_floats[1] = 1.0;
  *(btVector3 *)((char *)&toB.m_basis.m_el[1] + 8) = 0;
  toB.m_basis.m_el[2].m_floats[2] = 1.0;
  memset(&toB.m_basis.m_el[2].m_floats[3], 0, 20);
  result._vptr$CastResult = (int (**)(void))&off_299CE18;
  result.m_debugDrawer = 0;
  result.m_allowedPenetration = 0.0;
  result.m_fraction = this->m_hitFraction;
  m_ccdSphereRadius = this->m_ccdSphereRadius;
  v19 = 0;
  v20 = xmmword_3E58F0;
  v17 = &off_299BEE8;
  v18 = 8;
  v21 = m_ccdSphereRadius;
  v22 = m_ccdSphereRadius;
  v9 = 0;
  v10 = xmmword_3E58F0;
  v11 = 1025758986;
  ptr = 0;
  v7 = &off_299CE60;
  v8 = 1;
  v13 = *triangle;
  v14 = triangle[1];
  v5 = triangle[2];
  v25 = 953267991;
  v26 &= 0xF0u;
  v15 = v5;
  v6._vptr$btConvexCast = (int (**)(void))&off_299BAD8;
  v6.m_simplexSolver = (btVoronoiSimplexSolver *)&v24;
  v6.m_convexA = (const btConvexShape *)&v17;
  v6.m_convexB = (const btConvexShape *)&v7;
  if ( btSubsimplexConvexCast::calcTimeOfImpact(
         &v6,
         &this->m_ccdSphereFromTrans,
         &this->m_ccdSphereToTrans,
         &toB,
         &toB,
         &result)
    && this->m_hitFraction > result.m_fraction )
  {
    this->m_hitFraction = result.m_fraction;
  }
  v7 = &off_299B650;
  if ( ptr )
  {
    (**(void (__fastcall ***)(void *))ptr)(ptr);
    if ( ptr )
    {
      ++gNumAlignedFree;
      sAlignedFreeFunc(ptr);
    }
  }
}


