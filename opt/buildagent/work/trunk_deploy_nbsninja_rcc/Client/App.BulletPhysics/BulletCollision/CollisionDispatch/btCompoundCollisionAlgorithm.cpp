// Address: 0x1d75730 | Name: _ZN28btCompoundCollisionAlgorithmC2ERK36btCollisionAlgorithmConstructionInfoPK24btCollisionObjectWrapperS5_b
void __fastcall btCompoundCollisionAlgorithm::btCompoundCollisionAlgorithm(
        btCompoundCollisionAlgorithm *this,
        const btCollisionAlgorithmConstructionInfo *ci,
        const btCollisionObjectWrapper *body0Wrap,
        const btCollisionObjectWrapper *body1Wrap,
        bool isSwapped)
{
  const btCollisionObjectWrapper *v5; // rax

  this->m_dispatcher = ci->m_dispatcher1;
  this->_vptr$btCollisionAlgorithm = (int (**)(void))off_299A9B8;
  this->m_childCollisionAlgorithms.m_ownsMemory = 1;
  this->m_childCollisionAlgorithms.m_data = 0;
  *(_QWORD *)&this->m_childCollisionAlgorithms.m_size = 0;
  this->m_isSwapped = isSwapped;
  this->m_sharedManifold = ci->m_manifold;
  v5 = body0Wrap;
  if ( isSwapped )
    v5 = body1Wrap;
  this->m_ownsManifold = 0;
  this->m_compoundShapeRevision = (int)v5->m_shape[4]._vptr$btCollisionShape;
  btCompoundCollisionAlgorithm::preallocateChildAlgorithms(this, body0Wrap, body1Wrap);
}


// Address: 0x1d757e0 | Name: _ZN28btCompoundCollisionAlgorithm26preallocateChildAlgorithmsEPK24btCollisionObjectWrapperS2_
void __fastcall btCompoundCollisionAlgorithm::preallocateChildAlgorithms(
        btCompoundCollisionAlgorithm *this,
        const btCollisionObjectWrapper *body0Wrap,
        const btCollisionObjectWrapper *body1Wrap)
{
  const btCollisionObjectWrapper *v4; // r12
  const btCollisionShape *m_shape; // r9
  __int64 v6; // r8
  int m_size; // r10d
  __int64 v8; // rbx
  __int64 v9; // r14
  const btCollisionShape *v10; // rbp
  char v11; // r15
  btCollisionAlgorithm **v12; // rax
  btCollisionAlgorithm **v13; // r15
  int v14; // eax
  btCollisionAlgorithm ***p_m_data; // rbp
  __int64 v16; // rdx
  unsigned __int64 v17; // rcx
  __int64 v18; // rax
  __int64 v19; // rcx
  __int64 v20; // rdx
  __int64 v21; // rax
  btCollisionAlgorithm **m_data; // rdi
  char v23; // bl
  unsigned __int64 v24; // rax
  __int64 v25; // rcx
  __int64 v26; // r14
  __int64 v27; // r15
  const btCollisionShape *v28; // rbx
  __int64 v29; // rax
  const btCollisionObject *m_collisionObject; // rcx
  const btTransform *m_worldTransform; // rdx
  const btCollisionShape *v32; // [rsp+8h] [rbp-90h]
  __int64 v33; // [rsp+10h] [rbp-88h]
  __int64 v34; // [rsp+18h] [rbp-80h]
  const btCollisionObjectWrapper *v35; // [rsp+20h] [rbp-78h]
  _QWORD v36[3]; // [rsp+28h] [rbp-70h] BYREF
  const btGImpactQuantizedBvh *m_box_set; // [rsp+40h] [rbp-58h]
  const btTransform *v38; // [rsp+48h] [rbp-50h]
  int v39; // [rsp+50h] [rbp-48h]
  int v40; // [rsp+54h] [rbp-44h]
  btVector3 m_objectScale; // [rsp+58h] [rbp-40h]

  v4 = body0Wrap;
  if ( this->m_isSwapped )
  {
    v4 = body1Wrap;
    body1Wrap = body0Wrap;
  }
  v35 = body1Wrap;
  m_shape = v4->m_shape;
  v6 = HIDWORD(m_shape[1]._vptr$btCollisionShape);
  m_size = this->m_childCollisionAlgorithms.m_size;
  v33 = v6;
  if ( m_size < (int)v6 )
  {
    v8 = (int)v6;
    v9 = m_size;
    if ( this->m_childCollisionAlgorithms.m_capacity >= (int)v6 )
    {
      p_m_data = &this->m_childCollisionAlgorithms.m_data;
LABEL_23:
      v24 = v8 + ~v9;
      if ( (((_BYTE)v8 - (_BYTE)m_size) & 7) != 0 )
      {
        v25 = -(__int64)(((_BYTE)v8 - (_BYTE)m_size) & 7);
        do
        {
          (*p_m_data)[v9++] = 0;
          ++v25;
        }
        while ( v25 );
      }
      if ( v24 >= 7 )
      {
        do
        {
          (*p_m_data)[v9] = 0;
          (*p_m_data)[v9 + 1] = 0;
          (*p_m_data)[v9 + 2] = 0;
          (*p_m_data)[v9 + 3] = 0;
          (*p_m_data)[v9 + 4] = 0;
          (*p_m_data)[v9 + 5] = 0;
          (*p_m_data)[v9 + 6] = 0;
          (*p_m_data)[v9 + 7] = 0;
          v9 += 8;
        }
        while ( v8 != v9 );
      }
      goto LABEL_28;
    }
    if ( (_DWORD)v6 )
    {
      ++gNumAlignedAllocs;
      v10 = m_shape;
      v11 = m_size;
      v12 = (btCollisionAlgorithm **)sAlignedAllocFunc(8LL * (int)v6, 16);
      LOBYTE(m_size) = v11;
      m_shape = v10;
      v6 = v33;
      v13 = v12;
    }
    else
    {
      v13 = 0;
    }
    v14 = this->m_childCollisionAlgorithms.m_size;
    p_m_data = &this->m_childCollisionAlgorithms.m_data;
    if ( v14 > 0 )
    {
      v16 = v14;
      v17 = v14 - 1LL;
      v18 = v14 & 3;
      if ( v17 >= 3 )
      {
        v20 = v16 - v18;
        v19 = 0;
        do
        {
          v13[v19] = (*p_m_data)[v19];
          v13[v19 + 1] = (*p_m_data)[v19 + 1];
          v13[v19 + 2] = (*p_m_data)[v19 + 2];
          v13[v19 + 3] = (*p_m_data)[v19 + 3];
          v19 += 4;
        }
        while ( v20 != v19 );
        if ( !v18 )
          goto LABEL_18;
      }
      else
      {
        v19 = 0;
        if ( !v18 )
          goto LABEL_18;
      }
      v21 = -v18;
      do
      {
        v13[v19] = (*p_m_data)[v19];
        ++v19;
        ++v21;
      }
      while ( v21 );
    }
LABEL_18:
    m_data = this->m_childCollisionAlgorithms.m_data;
    if ( m_data )
    {
      if ( this->m_childCollisionAlgorithms.m_ownsMemory )
      {
        ++gNumAlignedFree;
        v32 = m_shape;
        v34 = v8;
        v23 = m_size;
        sAlignedFreeFunc(m_data);
        LOBYTE(m_size) = v23;
        v8 = v34;
        m_shape = v32;
        v6 = v33;
      }
      *p_m_data = 0;
    }
    this->m_childCollisionAlgorithms.m_ownsMemory = 1;
    this->m_childCollisionAlgorithms.m_data = v13;
    this->m_childCollisionAlgorithms.m_capacity = v6;
    goto LABEL_23;
  }
LABEL_28:
  this->m_childCollisionAlgorithms.m_size = v6;
  if ( (int)v6 > 0 )
  {
    v26 = 0;
    v27 = 8;
    do
    {
      if ( m_shape[3].m_userPointer )
      {
        this->m_childCollisionAlgorithms.m_data[v26] = 0;
      }
      else
      {
        v28 = m_shape;
        v29 = *((_QWORD *)m_shape[1].m_userPointer + v27);
        m_collisionObject = v4->m_collisionObject;
        m_worldTransform = v4->m_worldTransform;
        v36[0] = v4;
        v36[1] = v29;
        v36[2] = m_collisionObject;
        m_box_set = 0;
        v38 = m_worldTransform;
        v39 = -1;
        v40 = v26;
        m_objectScale = 0;
        if ( v4 )
        {
          m_box_set = v4->m_box_set;
          if ( m_box_set )
            m_objectScale = v4->m_objectScale;
        }
        this->m_childCollisionAlgorithms.m_data[v26] = (btCollisionAlgorithm *)(*((__int64 (__fastcall **)(btDispatcher *, _QWORD *, const btCollisionObjectWrapper *, btPersistentManifold *))this->m_dispatcher->_vptr$btDispatcher
                                                                                + 2))(
                                                                                 this->m_dispatcher,
                                                                                 v36,
                                                                                 v35,
                                                                                 this->m_sharedManifold);
        v6 = v33;
        m_shape = v28;
      }
      ++v26;
      v27 += 11;
    }
    while ( v6 != v26 );
  }
}


// Address: 0x1d75b00 | Name: _ZN28btCompoundCollisionAlgorithm21removeChildAlgorithmsEv
void __fastcall btCompoundCollisionAlgorithm::removeChildAlgorithms(btCompoundCollisionAlgorithm *this)
{
  __int64 m_size; // r14
  __int64 i; // rbx
  btCollisionAlgorithm *v4; // rdi

  m_size = (unsigned int)this->m_childCollisionAlgorithms.m_size;
  if ( (int)m_size > 0 )
  {
    for ( i = 0; i != m_size; ++i )
    {
      v4 = this->m_childCollisionAlgorithms.m_data[i];
      if ( v4 )
      {
        (*(void (__fastcall **)(btCollisionAlgorithm *))v4->_vptr$btCollisionAlgorithm)(v4);
        (*((void (__fastcall **)(btDispatcher *, btCollisionAlgorithm *))this->m_dispatcher->_vptr$btDispatcher + 16))(
          this->m_dispatcher,
          this->m_childCollisionAlgorithms.m_data[i]);
      }
    }
  }
}


// Address: 0x1d75b60 | Name: _ZN28btCompoundCollisionAlgorithmD2Ev
void __fastcall btCompoundCollisionAlgorithm::~btCompoundCollisionAlgorithm(btCompoundCollisionAlgorithm *this)
{
  __int64 m_size; // r14
  __int64 i; // rbx
  btCollisionAlgorithm *v4; // rdi
  btCollisionAlgorithm **m_data; // rdi

  this->_vptr$btCollisionAlgorithm = (int (**)(void))off_299A9B8;
  m_size = (unsigned int)this->m_childCollisionAlgorithms.m_size;
  if ( (int)m_size > 0 )
  {
    for ( i = 0; i != m_size; ++i )
    {
      v4 = this->m_childCollisionAlgorithms.m_data[i];
      if ( v4 )
      {
        (*(void (__fastcall **)(btCollisionAlgorithm *))v4->_vptr$btCollisionAlgorithm)(v4);
        (*((void (__fastcall **)(btDispatcher *, btCollisionAlgorithm *))this->m_dispatcher->_vptr$btDispatcher + 16))(
          this->m_dispatcher,
          this->m_childCollisionAlgorithms.m_data[i]);
      }
    }
  }
  m_data = this->m_childCollisionAlgorithms.m_data;
  if ( m_data )
  {
    if ( this->m_childCollisionAlgorithms.m_ownsMemory )
    {
      ++gNumAlignedFree;
      sAlignedFreeFunc(m_data);
    }
    this->m_childCollisionAlgorithms.m_data = 0;
  }
  this->m_childCollisionAlgorithms.m_ownsMemory = 1;
  this->m_childCollisionAlgorithms.m_data = 0;
  *(_QWORD *)&this->m_childCollisionAlgorithms.m_size = 0;
}


// Address: 0x1d75c10 | Name: _ZN28btCompoundCollisionAlgorithmD0Ev
void __fastcall btCompoundCollisionAlgorithm::~btCompoundCollisionAlgorithm(btCompoundCollisionAlgorithm *this)
{
  btCompoundCollisionAlgorithm::~btCompoundCollisionAlgorithm(this);
  operator delete(this);
}


// Address: 0x1d75c30 | Name: _ZN28btCompoundCollisionAlgorithm16processCollisionEPK24btCollisionObjectWrapperS2_RK16btDispatcherInfoP16btManifoldResult
void __fastcall btCompoundCollisionAlgorithm::processCollision(
        btCompoundCollisionAlgorithm *this,
        const btCollisionObjectWrapper *body0Wrap,
        const btCollisionObjectWrapper *body1Wrap,
        const btDispatcherInfo *dispatchInfo,
        btManifoldResult *resultOut)
{
  const btCollisionObjectWrapper *v7; // r13
  const btCollisionObjectWrapper *v8; // rax
  __int64 m_size; // rbp
  __int64 i; // r13
  btCollisionAlgorithm *v12; // rdi
  const btDbvt *m_userPointer; // rbp
  btDispatcher *m_dispatcher; // rax
  btCollisionAlgorithm **m_data; // rdi
  btPersistentManifold *m_sharedManifold; // rdx
  int v17; // eax
  __int64 v18; // r14
  btCollisionAlgorithm *v19; // rdi
  int v20; // r15d
  __int64 v21; // rbp
  btPersistentManifold *v22; // rdi
  const btCollisionObject *m_body0; // rsi
  const btCollisionObject *m_collisionObject; // rdx
  __int64 v25; // rax
  __int64 v26; // rcx
  const btTransform *m_worldTransform; // rax
  __m128 v28; // xmm8
  __m128 v29; // xmm7
  __m128 v30; // xmm3
  float v31; // xmm9_4
  __m128i si128; // xmm0
  __m128i v33; // xmm13
  __m128i v34; // xmm1
  __m128i v35; // xmm4
  const btTransform *v36; // rax
  float v37; // xmm12_4
  float v38; // xmm15_4
  __m128i v39; // xmm2
  float v40; // xmm6_4
  __m128 v41; // xmm0
  float v42; // xmm14_4
  float v43; // xmm5_4
  __m128i v44; // xmm10
  __m128 v45; // xmm0
  float v46; // xmm11_4
  __m128 v47; // xmm0
  __m128i v48; // xmm1
  __m128i v49; // xmm10
  __m128i v50; // xmm1
  unsigned int v51; // xmm14_4
  float v52; // xmm5_4
  __m128 v53; // xmm0
  __m128 v54; // xmm1
  float v55; // xmm9_4
  __m128 v56; // xmm1
  __m128 v57; // xmm0
  __m128 v58; // xmm0
  __m128 v59; // xmm1
  __int64 v60; // r15
  __int64 v61; // rbx
  __int64 v62; // rbp
  __int64 v63; // rbx
  __int64 v64; // rbp
  float *v65; // rax
  float *v66; // rcx
  __m128 v67; // xmm7
  __m128 v68; // xmm5
  float v69; // xmm4_4
  float v70; // xmm13_4
  float v71; // xmm15_4
  __m128 v72; // xmm0
  float v73; // xmm10_4
  float v74; // xmm14_4
  __m128 v75; // xmm0
  float v76; // xmm9_4
  float v77; // xmm12_4
  __m128 v78; // xmm1
  __m128 v79; // xmm1
  __m128 v80; // xmm5
  __m128 v81; // xmm11
  __m128 v82; // xmm0
  unsigned int v83; // xmm8_4
  __m128 v84; // xmm7
  __m128 v85; // xmm6
  __m128 v86; // xmm4
  float v87; // xmm2_4
  float v88; // xmm3_4
  float v89; // xmm15_4
  float v90; // xmm14_4
  float v91; // xmm12_4
  __m128 v92; // xmm0
  __m128 v93; // xmm5
  float v94; // xmm2_4
  __m128 v95; // xmm5
  __m128 v96; // xmm0
  float v97; // xmm2_4
  __m128 v98; // xmm1
  __m128 v99; // xmm0
  __int64 v100; // rdi
  bool v101; // al
  btCollisionAlgorithm *v102; // rdi
  float v103; // [rsp+Ch] [rbp-1BCh]
  float v104; // [rsp+Ch] [rbp-1BCh]
  __int32 v105; // [rsp+10h] [rbp-1B8h] BYREF
  signed __int64 v106; // [rsp+14h] [rbp-1B4h]
  int v107; // [rsp+1Ch] [rbp-1ACh]
  void *ptr; // [rsp+20h] [rbp-1A8h]
  __int32 v109; // [rsp+28h] [rbp-1A0h]
  int v110; // [rsp+2Ch] [rbp-19Ch]
  float v111; // [rsp+30h] [rbp-198h]
  float v112; // [rsp+34h] [rbp-194h]
  float v113; // [rsp+38h] [rbp-190h]
  int v114; // [rsp+3Ch] [rbp-18Ch]
  __m128 v115; // [rsp+40h] [rbp-188h]
  __m128 v116; // [rsp+50h] [rbp-178h]
  const btCollisionObjectWrapper *v117; // [rsp+60h] [rbp-168h]
  const btCollisionShape *m_shape; // [rsp+68h] [rbp-160h]
  __m128 v119; // [rsp+70h] [rbp-158h]
  btVector3 v120; // [rsp+80h] [rbp-148h] BYREF
  btVector3 v121; // [rsp+90h] [rbp-138h] BYREF
  __m128 v122; // [rsp+A0h] [rbp-128h]
  __m128 v123; // [rsp+B0h] [rbp-118h]
  __m128i v124; // [rsp+C0h] [rbp-108h]
  __m128 v125; // [rsp+D0h] [rbp-F8h]
  __m128 v126; // [rsp+E0h] [rbp-E8h]
  __m128 v127; // [rsp+F0h] [rbp-D8h]
  float v128[4]; // [rsp+100h] [rbp-C8h] BYREF
  btDbvtVolume vol; // [rsp+110h] [rbp-B8h] BYREF
  btCompoundLeafCallback policy; // [rsp+130h] [rbp-98h] BYREF
  __m128 v131; // [rsp+170h] [rbp-58h]
  __m128 v132; // [rsp+180h] [rbp-48h]

  v7 = body0Wrap;
  if ( this->m_isSwapped )
    v7 = body1Wrap;
  v8 = body1Wrap;
  if ( this->m_isSwapped )
    v8 = body0Wrap;
  v117 = v8;
  m_shape = v7->m_shape;
  if ( LODWORD(m_shape[4]._vptr$btCollisionShape) != this->m_compoundShapeRevision )
  {
    v119.m128_u64[0] = (unsigned __int64)dispatchInfo;
    v116.m128_u64[0] = (unsigned __int64)v7;
    m_size = (unsigned int)this->m_childCollisionAlgorithms.m_size;
    if ( (int)m_size > 0 )
    {
      for ( i = 0; i != m_size; ++i )
      {
        v12 = this->m_childCollisionAlgorithms.m_data[i];
        if ( v12 )
        {
          (*(void (__fastcall **)(btCollisionAlgorithm *))v12->_vptr$btCollisionAlgorithm)(v12);
          (*((void (__fastcall **)(btDispatcher *, btCollisionAlgorithm *))this->m_dispatcher->_vptr$btDispatcher + 16))(
            this->m_dispatcher,
            this->m_childCollisionAlgorithms.m_data[i]);
        }
      }
    }
    btCompoundCollisionAlgorithm::preallocateChildAlgorithms(this, body0Wrap, body1Wrap);
    v7 = (const btCollisionObjectWrapper *)v116.m128_u64[0];
    dispatchInfo = (const btDispatcherInfo *)v119.m128_u64[0];
  }
  m_userPointer = (const btDbvt *)m_shape[3].m_userPointer;
  m_dispatcher = this->m_dispatcher;
  m_data = this->m_childCollisionAlgorithms.m_data;
  m_sharedManifold = this->m_sharedManifold;
  policy._vptr$ICollide = (int (**)(void))&off_299CD58;
  policy.m_compoundColObjWrap = v7;
  policy.m_otherObjWrap = v117;
  policy.m_dispatcher = m_dispatcher;
  policy.m_dispatchInfo = dispatchInfo;
  policy.m_resultOut = resultOut;
  policy.m_childCollisionAlgorithms = m_data;
  policy.m_sharedManifold = m_sharedManifold;
  LOBYTE(v109) = 1;
  ptr = 0;
  v106 = 0;
  v17 = this->m_childCollisionAlgorithms.m_size;
  if ( v17 > 0 )
  {
    v116.m128_u64[0] = (unsigned __int64)m_userPointer;
    v18 = 0;
    while ( 1 )
    {
      v19 = m_data[v18];
      if ( v19 )
      {
        (*((void (__fastcall **)(btCollisionAlgorithm *, __int32 *))v19->_vptr$btCollisionAlgorithm + 5))(v19, &v105);
        v20 = v106;
        if ( (int)v106 > 0 )
        {
          v21 = 0;
          do
          {
            v22 = (btPersistentManifold *)*((_QWORD *)ptr + v21);
            if ( v22->m_cachedPoints )
            {
              resultOut->m_manifoldPtr = v22;
              m_body0 = v22->m_body0;
              m_collisionObject = resultOut->m_body0Wrap->m_collisionObject;
              if ( m_body0 == m_collisionObject )
                btPersistentManifold::refreshContactPoints(
                  v22,
                  &m_body0->m_worldTransform,
                  &resultOut->m_body1Wrap->m_collisionObject->m_worldTransform);
              else
                btPersistentManifold::refreshContactPoints(
                  v22,
                  &resultOut->m_body1Wrap->m_collisionObject->m_worldTransform,
                  &m_collisionObject->m_worldTransform);
              resultOut->m_manifoldPtr = 0;
              v20 = v106;
            }
            ++v21;
          }
          while ( v21 < v20 );
        }
        if ( v20 < 0 )
        {
          if ( v106 < 0 )
          {
            if ( ptr )
            {
              if ( (_BYTE)v109 )
              {
                ++gNumAlignedFree;
                sAlignedFreeFunc(ptr);
              }
              ptr = 0;
            }
            LOBYTE(v109) = 1;
            ptr = 0;
            HIDWORD(v106) = 0;
          }
          v25 = v20;
          if ( (-v20 & 7LL) != 0 )
          {
            v26 = -(-v20 & 7LL);
            do
            {
              *((_QWORD *)ptr + v25++) = 0;
              ++v26;
            }
            while ( v26 );
          }
          if ( (unsigned int)v20 <= 0xFFFFFFF8 )
          {
            do
            {
              *((_QWORD *)ptr + v25) = 0;
              *((_QWORD *)ptr + v25 + 1) = 0;
              *((_QWORD *)ptr + v25 + 2) = 0;
              *((_QWORD *)ptr + v25 + 3) = 0;
              *((_QWORD *)ptr + v25 + 4) = 0;
              *((_QWORD *)ptr + v25 + 5) = 0;
              *((_QWORD *)ptr + v25 + 6) = 0;
              *((_QWORD *)ptr + v25 + 7) = 0;
              v25 += 8;
            }
            while ( v25 );
          }
        }
        LODWORD(v106) = 0;
        v17 = this->m_childCollisionAlgorithms.m_size;
      }
      if ( ++v18 >= v17 )
        break;
      m_data = this->m_childCollisionAlgorithms.m_data;
    }
    m_userPointer = (const btDbvt *)v116.m128_u64[0];
    if ( ptr )
    {
      if ( (_BYTE)v109 )
      {
        ++gNumAlignedFree;
        sAlignedFreeFunc(ptr);
      }
      ptr = 0;
    }
  }
  if ( m_userPointer )
  {
    m_worldTransform = v7->m_worldTransform;
    v28 = (__m128)*(unsigned __int64 *)m_worldTransform->m_basis.m_el[0].m_floats;
    v29 = (__m128)*(unsigned __int64 *)m_worldTransform->m_basis.m_el[1].m_floats;
    v30 = (__m128)*(unsigned __int64 *)m_worldTransform->m_basis.m_el[2].m_floats;
    v123.m128_i32[0] = LODWORD(m_worldTransform->m_basis.m_el[0].m_floats[2]);
    v31 = m_worldTransform->m_basis.m_el[1].m_floats[2];
    v103 = m_worldTransform->m_basis.m_el[2].m_floats[2];
    si128 = _mm_load_si128((const __m128i *)&stru_3E4970);
    v33 = _mm_xor_si128(_mm_cvtsi32_si128(LODWORD(m_worldTransform->m_origin.m_floats[0])), si128);
    v34 = _mm_cvtsi32_si128(LODWORD(m_worldTransform->m_origin.m_floats[1]));
    v35 = _mm_cvtsi32_si128(LODWORD(m_worldTransform->m_origin.m_floats[2]));
    v119 = _mm_add_ps(
             _mm_mul_ps((__m128)_mm_shuffle_epi32(_mm_xor_si128(si128, v35), 80), v30),
             _mm_add_ps(
               _mm_mul_ps((__m128)_mm_shuffle_epi32(_mm_xor_si128(v34, si128), 80), v29),
               _mm_mul_ps((__m128)_mm_shuffle_epi32(v33, 80), v28)));
    *(float *)v33.m128i_i32 = (float)((float)(*(float *)v33.m128i_i32 * v123.m128_f32[0])
                                    - (float)(*(float *)v34.m128i_i32 * v31))
                            - (float)(*(float *)v35.m128i_i32 * v103);
    v36 = v117->m_worldTransform;
    v37 = v36->m_basis.m_el[0].m_floats[0];
    v38 = v36->m_basis.m_el[0].m_floats[1];
    v39 = (__m128i)v28;
    v40 = v36->m_basis.m_el[1].m_floats[0];
    v41 = v30;
    v42 = v36->m_basis.m_el[2].m_floats[0];
    v41.m128_f32[0] = (float)(v30.m128_f32[0] * v42)
                    + (float)((float)(v29.m128_f32[0] * v40)
                            + (float)(v28.m128_f32[0] * v36->m_basis.m_el[0].m_floats[0]));
    v127 = v41;
    v131 = v28;
    v43 = v36->m_basis.m_el[1].m_floats[1];
    v44 = (__m128i)v29;
    v132 = v29;
    v116.m128_i32[0] = LODWORD(v36->m_basis.m_el[2].m_floats[1]);
    v45 = v30;
    v45.m128_f32[0] = (float)(v30.m128_f32[0] * v116.m128_f32[0])
                    + (float)((float)(v29.m128_f32[0] * v43) + (float)(v28.m128_f32[0] * v38));
    v126 = v45;
    v46 = v36->m_basis.m_el[0].m_floats[2];
    v35.m128i_i32[0] = LODWORD(v36->m_basis.m_el[1].m_floats[2]);
    v28.m128_f32[0] = (float)(v29.m128_f32[0] * *(float *)v35.m128i_i32) + (float)(v28.m128_f32[0] * v46);
    v29.m128_i32[0] = LODWORD(v36->m_basis.m_el[2].m_floats[2]);
    v47 = v30;
    v48 = (__m128i)v30;
    v122 = v30;
    v47.m128_f32[0] = (float)(v30.m128_f32[0] * v29.m128_f32[0]) + v28.m128_f32[0];
    v125 = v47;
    v30.m128_f32[0] = *(float *)_mm_shuffle_epi32(v39, 229).m128i_i32;
    v39.m128i_i32[0] = _mm_shuffle_epi32(v44, 229).m128i_i32[0];
    v49 = _mm_shuffle_epi32(v48, 229);
    v50 = v49;
    v28.m128_f32[0] = v42;
    *(float *)v50.m128i_i32 = (float)(*(float *)v49.m128i_i32 * v42)
                            + (float)((float)(*(float *)v39.m128i_i32 * v40) + (float)(v30.m128_f32[0] * v37));
    v124 = v50;
    *(float *)&v51 = (float)(*(float *)v49.m128i_i32 * v116.m128_f32[0])
                   + (float)((float)(*(float *)v39.m128i_i32 * v43) + (float)(v30.m128_f32[0] * v38));
    *(float *)v49.m128i_i32 = (float)(*(float *)v49.m128i_i32 * v29.m128_f32[0])
                            + (float)((float)(*(float *)v39.m128i_i32 * *(float *)v35.m128i_i32)
                                    + (float)(v30.m128_f32[0] * v46));
    v28.m128_f32[0] = (float)(v28.m128_f32[0] * v103) + (float)((float)(v40 * v31) + (float)(v37 * v123.m128_f32[0]));
    v52 = (float)(v116.m128_f32[0] * v103) + (float)((float)(v43 * v31) + (float)(v38 * v123.m128_f32[0]));
    v29.m128_f32[0] = (float)(v29.m128_f32[0] * v103)
                    + (float)((float)(*(float *)v35.m128i_i32 * v31) + (float)(v46 * v123.m128_f32[0]));
    v53 = (__m128)LODWORD(v36->m_origin.m_floats[0]);
    *(float *)v39.m128i_i32 = v123.m128_f32[0] * v53.m128_f32[0];
    v54 = (__m128)LODWORD(v36->m_origin.m_floats[1]);
    v55 = v31 * v54.m128_f32[0];
    v56 = _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(v54, v54, 224), v132), _mm_mul_ps(_mm_shuffle_ps(v53, v53, 224), v131));
    v57 = (__m128)LODWORD(v36->m_origin.m_floats[2]);
    v30.m128_f32[0] = v103 * v57.m128_f32[0];
    v58 = _mm_add_ps(_mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(v57, v57, 224), v122), v56), v119);
    v59 = 0;
    v59.m128_f32[0] = (float)((float)(v55 + *(float *)v39.m128i_i32) + v30.m128_f32[0]) + *(float *)v33.m128i_i32;
    v105 = v127.m128_i32[0];
    v106 = __PAIR64__(v125.m128_u32[0], v126.m128_u32[0]);
    v107 = 0;
    ptr = (void *)__PAIR64__(v51, v124.m128i_u32[0]);
    v109 = v49.m128i_i32[0];
    v110 = 0;
    v111 = v28.m128_f32[0];
    v112 = v52;
    v113 = v29.m128_f32[0];
    v114 = 0;
    v115 = _mm_movelh_ps(v58, v59);
    (*((void (__fastcall **)(const btCollisionShape *, __int32 *, btVector3 *, btVector3 *))v117->m_shape->_vptr$btCollisionShape
     + 3))(
      v117->m_shape,
      &v105,
      &v121,
      &v120);
    vol.mi = v121;
    vol.mx = v120;
    btDbvt::collideTV(m_userPointer, m_userPointer->m_root, &vol, &policy);
  }
  else
  {
    v60 = this->m_childCollisionAlgorithms.m_size;
    if ( v60 <= 0 )
      goto LABEL_48;
    v61 = 0;
    v62 = 64;
    do
    {
      btCompoundLeafCallback::ProcessChildShape(
        &policy,
        *(const btCollisionShape **)((char *)m_shape[1].m_userPointer + v62),
        v61++);
      v62 += 88;
    }
    while ( v61 < v60 );
  }
  LODWORD(v60) = this->m_childCollisionAlgorithms.m_size;
LABEL_48:
  if ( (int)v60 > 0 )
  {
    v63 = 0;
    v64 = 8;
    do
    {
      if ( this->m_childCollisionAlgorithms.m_data[v63] )
      {
        v65 = (float *)m_shape[1].m_userPointer;
        v66 = (float *)v7->m_worldTransform;
        v67 = (__m128)*(unsigned int *)v66;
        v123 = (__m128)*((unsigned int *)v66 + 1);
        v68 = (__m128)*((unsigned int *)v66 + 2);
        v69 = v65[2 * v64 - 15];
        v104 = v65[2 * v64 - 16];
        v70 = v65[2 * v64 - 12];
        v71 = v65[2 * v64 - 8];
        v72 = v68;
        v72.m128_f32[0] = (float)(v68.m128_f32[0] * v71)
                        + (float)((float)(v123.m128_f32[0] * v70) + (float)(v67.m128_f32[0] * v104));
        v116 = v72;
        v122.m128_f32[0] = v69;
        v73 = v65[2 * v64 - 11];
        v74 = v65[2 * v64 - 7];
        v75 = v68;
        v125 = v68;
        v75.m128_f32[0] = (float)(v68.m128_f32[0] * v74)
                        + (float)((float)(v123.m128_f32[0] * v73) + (float)(v67.m128_f32[0] * v69));
        v119 = v75;
        *(float *)v124.m128i_i32 = v65[2 * v64 - 14];
        v76 = v65[2 * v64 - 10];
        v77 = v65[2 * v64 - 6];
        v78 = v68;
        v78.m128_f32[0] = (float)(v68.m128_f32[0] * v77)
                        + (float)((float)(v123.m128_f32[0] * v76) + (float)(v67.m128_f32[0] * *(float *)v124.m128i_i32));
        v127 = v78;
        v79 = (__m128)*((unsigned int *)v66 + 4);
        v80 = (__m128)*((unsigned int *)v66 + 5);
        v81 = (__m128)*((unsigned int *)v66 + 6);
        v82 = v81;
        v82.m128_f32[0] = (float)(v81.m128_f32[0] * v71) + (float)((float)(v66[5] * v70) + (float)(v66[4] * v104));
        v126 = v82;
        *(float *)&v83 = (float)(v81.m128_f32[0] * v74)
                       + (float)((float)(v80.m128_f32[0] * v73) + (float)(v79.m128_f32[0] * v69));
        v84 = _mm_unpacklo_ps(v67, v79);
        v85 = _mm_unpacklo_ps(v123, v80);
        v86 = _mm_unpacklo_ps(v125, v81);
        v81.m128_f32[0] = (float)(v81.m128_f32[0] * v77)
                        + (float)((float)(v80.m128_f32[0] * v76) + (float)(v79.m128_f32[0] * *(float *)v124.m128i_i32));
        v79.m128_f32[0] = v66[8];
        v87 = v66[9];
        v88 = v66[10];
        v89 = (float)(v71 * v88) + (float)((float)(v70 * v87) + (float)(v104 * v79.m128_f32[0]));
        v90 = (float)(v74 * v88) + (float)((float)(v73 * v87) + (float)(v122.m128_f32[0] * v79.m128_f32[0]));
        v91 = (float)(v77 * v88) + (float)((float)(v76 * v87) + (float)(*(float *)v124.m128i_i32 * v79.m128_f32[0]));
        v92 = (__m128)LODWORD(v65[2 * v64 - 4]);
        v79.m128_f32[0] = v79.m128_f32[0] * v92.m128_f32[0];
        v93 = (__m128)LODWORD(v65[2 * v64 - 3]);
        v94 = v87 * v93.m128_f32[0];
        v95 = _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(v93, v93, 224), v85), _mm_mul_ps(_mm_shuffle_ps(v92, v92, 224), v84));
        v96 = (__m128)LODWORD(v65[2 * v64 - 2]);
        v97 = (float)((float)(v94 + v79.m128_f32[0]) + (float)(v88 * v96.m128_f32[0])) + v66[14];
        v98 = 0;
        v98.m128_f32[0] = v97;
        v99 = _mm_movelh_ps(
                _mm_add_ps(
                  _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(v96, v96, 224), v86), v95),
                  (__m128)*((unsigned __int64 *)v66 + 6)),
                v98);
        v100 = *(_QWORD *)&v65[2 * v64];
        v105 = v116.m128_i32[0];
        v106 = __PAIR64__(v127.m128_u32[0], v119.m128_u32[0]);
        v107 = 0;
        ptr = (void *)__PAIR64__(v83, v126.m128_u32[0]);
        v109 = v81.m128_i32[0];
        v110 = 0;
        v111 = v89;
        v112 = v90;
        v113 = v91;
        v114 = 0;
        v115 = v99;
        (*(void (__fastcall **)(__int64, __int32 *, btDbvtVolume *, btVector3 *))(*(_QWORD *)v100 + 24LL))(
          v100,
          &v105,
          &vol,
          &v121);
        (*((void (__fastcall **)(const btCollisionShape *, const btTransform *, btVector3 *, float *))v117->m_shape->_vptr$btCollisionShape
         + 3))(
          v117->m_shape,
          v117->m_worldTransform,
          &v120,
          v128);
        v101 = vol.mi.m_floats[0] <= v128[0] && v120.m_floats[0] <= v121.m_floats[0];
        if ( vol.mi.m_floats[2] > v128[2] || v120.m_floats[2] > v121.m_floats[2] )
          v101 = 0;
        if ( vol.mi.m_floats[1] > v128[1] || v120.m_floats[1] > v121.m_floats[1] || !v101 )
        {
          v102 = this->m_childCollisionAlgorithms.m_data[v63];
          (*(void (__fastcall **)(btCollisionAlgorithm *))v102->_vptr$btCollisionAlgorithm)(v102);
          (*((void (__fastcall **)(btDispatcher *, btCollisionAlgorithm *))this->m_dispatcher->_vptr$btDispatcher + 16))(
            this->m_dispatcher,
            this->m_childCollisionAlgorithms.m_data[v63]);
          this->m_childCollisionAlgorithms.m_data[v63] = 0;
        }
      }
      ++v63;
      v64 += 11;
    }
    while ( v63 < (int)v60 );
  }
}


// Address: 0x1d767f0 | Name: _ZN28btCompoundCollisionAlgorithm21calculateTimeOfImpactEP17btCollisionObjectS1_RK16btDispatcherInfoP16btManifoldResult
btScalar __fastcall btCompoundCollisionAlgorithm::calculateTimeOfImpact(
        btCompoundCollisionAlgorithm *this,
        btCollisionObject *body0,
        btCollisionObject *body1,
        const btDispatcherInfo *dispatchInfo,
        btManifoldResult *resultOut)
{
  btCollisionObject *v5; // rbx
  int m_updateRevision; // eax
  btScalar v9; // xmm1_4
  __int64 v10; // r14
  __int64 v11; // r15
  float *m_userPointer; // rsi
  float v13; // xmm5_4
  float v14; // xmm15_4
  float v15; // xmm0_4
  float v16; // xmm11_4
  float v17; // xmm6_4
  float v18; // xmm13_4
  float v19; // xmm7_4
  float v20; // xmm2_4
  float v21; // xmm8_4
  btScalar v22; // xmm10_4
  btScalar v23; // xmm9_4
  btScalar v24; // xmm1_4
  btScalar v25; // xmm11_4
  btScalar v26; // xmm13_4
  btScalar v27; // xmm8_4
  __m128 v28; // xmm2
  __m128 v29; // xmm3
  __m128 v30; // xmm0
  float v31; // xmm6_4
  __m128 v32; // xmm3
  float v33; // xmm6_4
  __m128 v34; // xmm2
  btCollisionAlgorithm *v35; // rdi
  btCollisionObject *v36; // rbp
  btScalar result; // xmm0_4
  float v38; // [rsp+4h] [rbp-154h]
  float v39; // [rsp+8h] [rbp-150h]
  float v40; // [rsp+Ch] [rbp-14Ch]
  float v41; // [rsp+10h] [rbp-148h]
  btScalar v42; // [rsp+14h] [rbp-144h]
  btScalar v43; // [rsp+18h] [rbp-140h]
  btScalar v44; // [rsp+1Ch] [rbp-13Ch]
  btScalar v45; // [rsp+20h] [rbp-138h]
  float v46; // [rsp+24h] [rbp-134h]
  __int64 m_size; // [rsp+28h] [rbp-130h]
  btCollisionShape *m_collisionShape; // [rsp+38h] [rbp-120h]
  __m128 v50; // [rsp+40h] [rbp-118h]
  __m128 v51; // [rsp+50h] [rbp-108h]
  __m128 v52; // [rsp+60h] [rbp-F8h]
  __m128 v53; // [rsp+70h] [rbp-E8h]
  __m128 v54; // [rsp+80h] [rbp-D8h]
  __m128 v55; // [rsp+90h] [rbp-C8h]
  __m128 v56; // [rsp+A0h] [rbp-B8h]
  __m128 v57; // [rsp+B0h] [rbp-A8h]
  __m128 v58; // [rsp+C0h] [rbp-98h]
  __m128 v59; // [rsp+D0h] [rbp-88h]
  unsigned __int32 v60; // [rsp+E0h] [rbp-78h]
  unsigned int v61; // [rsp+F0h] [rbp-68h]
  btScalar v62; // [rsp+100h] [rbp-58h]
  btScalar v63; // [rsp+110h] [rbp-48h]

  v5 = body0;
  if ( this->m_isSwapped )
  {
    v5 = body1;
    body1 = body0;
  }
  if ( this->m_childCollisionAlgorithms.m_size <= 0 )
    return 1.0;
  m_collisionShape = v5->m_collisionShape;
  v45 = v5->m_worldTransform.m_basis.m_el[0].m_floats[3];
  v44 = v5->m_worldTransform.m_basis.m_el[1].m_floats[3];
  v41 = v5->m_worldTransform.m_basis.m_el[2].m_floats[0];
  v40 = v5->m_worldTransform.m_basis.m_el[2].m_floats[1];
  v39 = v5->m_worldTransform.m_basis.m_el[2].m_floats[2];
  v43 = v5->m_worldTransform.m_basis.m_el[2].m_floats[3];
  v50 = (__m128)_mm_loadl_epi64((const __m128i *)&v5->m_worldTransform.m_origin);
  v60 = _mm_shuffle_epi32((__m128i)v50, 229).m128i_u32[0];
  v38 = v5->m_worldTransform.m_origin.m_floats[2];
  v42 = v5->m_worldTransform.m_origin.m_floats[3];
  m_updateRevision = v5->m_updateRevision;
  v56 = (__m128)LODWORD(v5->m_worldTransform.m_basis.m_el[0].m_floats[0]);
  v53 = (__m128)LODWORD(v5->m_worldTransform.m_basis.m_el[1].m_floats[0]);
  v59 = _mm_unpacklo_ps(v56, v53);
  v55 = (__m128)LODWORD(v5->m_worldTransform.m_basis.m_el[0].m_floats[1]);
  v52 = (__m128)LODWORD(v5->m_worldTransform.m_basis.m_el[1].m_floats[1]);
  v58 = _mm_unpacklo_ps(v55, v52);
  v54 = (__m128)LODWORD(v5->m_worldTransform.m_basis.m_el[0].m_floats[2]);
  v51 = (__m128)LODWORD(v5->m_worldTransform.m_basis.m_el[1].m_floats[2]);
  v57 = _mm_unpacklo_ps(v54, v51);
  v9 = 1.0;
  v10 = 0;
  v11 = 7;
  m_size = (unsigned int)this->m_childCollisionAlgorithms.m_size;
  do
  {
    v46 = v9;
    m_userPointer = (float *)m_collisionShape[1].m_userPointer;
    v13 = m_userPointer[2 * v11 - 14];
    v14 = m_userPointer[2 * v11 - 13];
    v15 = m_userPointer[2 * v11 - 10];
    v16 = m_userPointer[2 * v11 - 6];
    v63 = (float)(v54.m128_f32[0] * v16) + (float)((float)(v55.m128_f32[0] * v15) + (float)(v56.m128_f32[0] * v13));
    v17 = m_userPointer[2 * v11 - 9];
    v18 = m_userPointer[2 * v11 - 5];
    v62 = (float)(v54.m128_f32[0] * v18) + (float)((float)(v55.m128_f32[0] * v17) + (float)(v56.m128_f32[0] * v14));
    v19 = m_userPointer[2 * v11 - 12];
    v20 = m_userPointer[2 * v11 - 8];
    v21 = m_userPointer[2 * v11 - 4];
    *(float *)&v61 = (float)(v54.m128_f32[0] * v21)
                   + (float)((float)(v55.m128_f32[0] * v20) + (float)(v56.m128_f32[0] * v19));
    v22 = (float)(v51.m128_f32[0] * v16) + (float)((float)(v52.m128_f32[0] * v15) + (float)(v53.m128_f32[0] * v13));
    v23 = (float)(v51.m128_f32[0] * v18) + (float)((float)(v52.m128_f32[0] * v17) + (float)(v53.m128_f32[0] * v14));
    v24 = (float)(v51.m128_f32[0] * v21) + (float)((float)(v52.m128_f32[0] * v20) + (float)(v53.m128_f32[0] * v19));
    v25 = (float)(v16 * v39) + (float)((float)(v15 * v40) + (float)(v13 * v41));
    v26 = (float)(v18 * v39) + (float)((float)(v17 * v40) + (float)(v14 * v41));
    v27 = (float)(v21 * v39) + (float)((float)(v20 * v40) + (float)(v19 * v41));
    v28 = (__m128)LODWORD(m_userPointer[2 * v11 - 2]);
    v29 = (__m128)LODWORD(m_userPointer[2 * v11 - 1]);
    v30 = (__m128)LODWORD(m_userPointer[2 * v11]);
    v31 = v40 * v29.m128_f32[0];
    v32 = _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(v29, v29, 224), v58), _mm_mul_ps(_mm_shuffle_ps(v28, v28, 224), v59));
    v33 = (float)((float)(v31 + (float)(v41 * v28.m128_f32[0])) + (float)(v39 * v30.m128_f32[0])) + v38;
    v34 = 0;
    v34.m128_f32[0] = v33;
    v5->m_updateRevision = m_updateRevision + 1;
    v5->m_worldTransform.m_basis.m_el[0].m_floats[0] = v63;
    v5->m_worldTransform.m_basis.m_el[0].m_floats[1] = v62;
    *(_QWORD *)&v5->m_worldTransform.m_basis.m_el[0].m_floats[2] = v61;
    v5->m_worldTransform.m_basis.m_el[1].m_floats[0] = v22;
    v5->m_worldTransform.m_basis.m_el[1].m_floats[1] = v23;
    v5->m_worldTransform.m_basis.m_el[1].m_floats[2] = v24;
    v5->m_worldTransform.m_basis.m_el[1].m_floats[3] = 0.0;
    v5->m_worldTransform.m_basis.m_el[2].m_floats[0] = v25;
    v5->m_worldTransform.m_basis.m_el[2].m_floats[1] = v26;
    v5->m_worldTransform.m_basis.m_el[2].m_floats[2] = v27;
    v5->m_worldTransform.m_basis.m_el[2].m_floats[3] = 0.0;
    v5->m_worldTransform.m_origin = (btVector3)_mm_movelh_ps(
                                                 _mm_add_ps(
                                                   _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(v30, v30, 224), v57), v32),
                                                   v50),
                                                 v34);
    v35 = this->m_childCollisionAlgorithms.m_data[v10];
    v36 = body1;
    *(double *)v30.m128_u64 = (*((double (__fastcall **)(btCollisionAlgorithm *, btCollisionObject *, btCollisionObject *, const btDispatcherInfo *, btManifoldResult *))v35->_vptr$btCollisionAlgorithm
                               + 4))(
                                v35,
                                v5,
                                body1,
                                dispatchInfo,
                                resultOut);
    body1 = v36;
    result = fminf(v30.m128_f32[0], v46);
    m_updateRevision = v5->m_updateRevision + 1;
    v5->m_updateRevision = m_updateRevision;
    LODWORD(v5->m_worldTransform.m_basis.m_el[0].m_floats[0]) = v56.m128_i32[0];
    LODWORD(v5->m_worldTransform.m_basis.m_el[0].m_floats[1]) = v55.m128_i32[0];
    LODWORD(v5->m_worldTransform.m_basis.m_el[0].m_floats[2]) = v54.m128_i32[0];
    v5->m_worldTransform.m_basis.m_el[0].m_floats[3] = v45;
    LODWORD(v5->m_worldTransform.m_basis.m_el[1].m_floats[0]) = v53.m128_i32[0];
    LODWORD(v5->m_worldTransform.m_basis.m_el[1].m_floats[1]) = v52.m128_i32[0];
    LODWORD(v5->m_worldTransform.m_basis.m_el[1].m_floats[2]) = v51.m128_i32[0];
    v5->m_worldTransform.m_basis.m_el[1].m_floats[3] = v44;
    v5->m_worldTransform.m_basis.m_el[2].m_floats[0] = v41;
    v5->m_worldTransform.m_basis.m_el[2].m_floats[1] = v40;
    v5->m_worldTransform.m_basis.m_el[2].m_floats[2] = v39;
    v5->m_worldTransform.m_basis.m_el[2].m_floats[3] = v43;
    LODWORD(v5->m_worldTransform.m_origin.m_floats[0]) = v50.m128_i32[0];
    LODWORD(v5->m_worldTransform.m_origin.m_floats[1]) = v60;
    v5->m_worldTransform.m_origin.m_floats[2] = v38;
    v5->m_worldTransform.m_origin.m_floats[3] = v42;
    ++v10;
    v11 += 11;
    v9 = result;
  }
  while ( m_size != v10 );
  return result;
}


// Address: 0x1dc0090 | Name: _ZN22btCompoundLeafCallback17ProcessChildShapeEPK16btCollisionShapei
void __fastcall btCompoundLeafCallback::ProcessChildShape(
        btCompoundLeafCallback *this,
        const btCollisionShape *childShape,
        int index)
{
  const btCollisionObjectWrapper *m_compoundColObjWrap; // rax
  const btCollisionShape *m_shape; // rcx
  float *m_worldTransform; // rax
  __m128 v8; // xmm3
  char *m_userPointer; // rcx
  __int64 v10; // r12
  __int64 v11; // rdx
  float v12; // xmm11_4
  float v13; // xmm13_4
  __m128 v14; // xmm0
  float v15; // xmm10_4
  float v16; // xmm14_4
  __m128 v17; // xmm0
  float v18; // xmm9_4
  float v19; // xmm12_4
  __m128 v20; // xmm1
  __m128 v21; // xmm4
  __m128 v22; // xmm1
  __m128 v23; // xmm5
  __m128 v24; // xmm15
  __m128 v25; // xmm3
  float v26; // xmm8_4
  __m128 v27; // xmm7
  __m128 v28; // xmm6
  __m128 v29; // xmm4
  float v30; // xmm2_4
  float v31; // xmm13_4
  float v32; // xmm14_4
  float v33; // xmm12_4
  __m128 v34; // xmm0
  __m128 v35; // xmm5
  float v36; // xmm2_4
  __m128 v37; // xmm5
  __m128 v38; // xmm0
  float v39; // xmm2_4
  __m128 v40; // xmm1
  __m128 v41; // xmm0
  bool v42; // al
  const btCollisionObjectWrapper *v43; // rax
  const btCollisionObject *m_collisionObject; // rcx
  btManifoldResult *m_resultOut; // rdi
  const btCollisionObjectWrapper *m_body0Wrap; // rbp
  int (**v47)(void); // rax
  btCollisionAlgorithm *v48; // rdi
  float v49; // [rsp+8h] [rbp-150h]
  float v50; // [rsp+Ch] [rbp-14Ch]
  float v51[4]; // [rsp+10h] [rbp-148h] BYREF
  float v52[4]; // [rsp+20h] [rbp-138h] BYREF
  float v53[4]; // [rsp+30h] [rbp-128h] BYREF
  float v54[4]; // [rsp+40h] [rbp-118h] BYREF
  _QWORD v55[3]; // [rsp+50h] [rbp-108h] BYREF
  const btGImpactQuantizedBvh *m_box_set; // [rsp+68h] [rbp-F0h]
  _DWORD *v57; // [rsp+70h] [rbp-E8h]
  int v58; // [rsp+78h] [rbp-E0h]
  int v59; // [rsp+7Ch] [rbp-DCh]
  btVector3 m_objectScale; // [rsp+80h] [rbp-D8h]
  _DWORD v61[12]; // [rsp+90h] [rbp-C8h] BYREF
  __m128 v62; // [rsp+C0h] [rbp-98h]
  __m128 v63; // [rsp+D0h] [rbp-88h]
  __m128 v64; // [rsp+E0h] [rbp-78h]
  __m128 v65; // [rsp+F0h] [rbp-68h]
  __m128 v66; // [rsp+100h] [rbp-58h]
  __m128 v67; // [rsp+110h] [rbp-48h]
  __m128 v68; // [rsp+120h] [rbp-38h]

  m_compoundColObjWrap = this->m_compoundColObjWrap;
  m_shape = m_compoundColObjWrap->m_shape;
  m_worldTransform = (float *)m_compoundColObjWrap->m_worldTransform;
  v63 = (__m128)*(unsigned int *)m_worldTransform;
  v64 = (__m128)*((unsigned int *)m_worldTransform + 1);
  v8 = (__m128)*((unsigned int *)m_worldTransform + 2);
  m_userPointer = (char *)m_shape[1].m_userPointer;
  v10 = index;
  v11 = 88LL * index;
  v12 = *(float *)&m_userPointer[v11 + 4];
  v50 = *(float *)&m_userPointer[v11];
  v13 = *(float *)&m_userPointer[v11 + 16];
  v14 = v8;
  v49 = *(float *)&m_userPointer[v11 + 32];
  v14.m128_f32[0] = (float)(v8.m128_f32[0] * v49)
                  + (float)((float)(v64.m128_f32[0] * v13) + (float)(v63.m128_f32[0] * v50));
  v68 = v14;
  v15 = *(float *)&m_userPointer[v11 + 20];
  v16 = *(float *)&m_userPointer[v11 + 36];
  v17 = v8;
  v17.m128_f32[0] = (float)(v8.m128_f32[0] * v16)
                  + (float)((float)(v64.m128_f32[0] * v15) + (float)(v63.m128_f32[0] * v12));
  v67 = v17;
  v17.m128_i32[0] = *(_DWORD *)&m_userPointer[v11 + 8];
  v18 = *(float *)&m_userPointer[v11 + 24];
  v19 = *(float *)&m_userPointer[v11 + 40];
  v20 = v8;
  v21 = v8;
  v20.m128_f32[0] = (float)(v8.m128_f32[0] * v19)
                  + (float)((float)(v64.m128_f32[0] * v18) + (float)(v63.m128_f32[0] * v17.m128_f32[0]));
  v66 = v20;
  v22 = (__m128)*((unsigned int *)m_worldTransform + 4);
  v23 = (__m128)*((unsigned int *)m_worldTransform + 5);
  v24 = (__m128)*((unsigned int *)m_worldTransform + 6);
  v25 = v24;
  v25.m128_f32[0] = (float)(v24.m128_f32[0] * v49)
                  + (float)((float)(m_worldTransform[5] * v13) + (float)(m_worldTransform[4] * v50));
  v65 = v25;
  v26 = (float)(v24.m128_f32[0] * v16) + (float)((float)(v23.m128_f32[0] * v15) + (float)(v22.m128_f32[0] * v12));
  v27 = _mm_unpacklo_ps(v63, v22);
  v28 = _mm_unpacklo_ps(v64, v23);
  v29 = _mm_unpacklo_ps(v21, v24);
  v24.m128_f32[0] = (float)(v24.m128_f32[0] * v19)
                  + (float)((float)(v23.m128_f32[0] * v18) + (float)(v22.m128_f32[0] * v17.m128_f32[0]));
  v22.m128_f32[0] = m_worldTransform[8];
  v30 = m_worldTransform[9];
  v25.m128_f32[0] = m_worldTransform[10];
  v31 = (float)(v49 * v25.m128_f32[0]) + (float)((float)(v13 * v30) + (float)(v50 * v22.m128_f32[0]));
  v32 = (float)(v16 * v25.m128_f32[0]) + (float)((float)(v15 * v30) + (float)(v12 * v22.m128_f32[0]));
  v33 = (float)(v19 * v25.m128_f32[0]) + (float)((float)(v18 * v30) + (float)(v17.m128_f32[0] * v22.m128_f32[0]));
  v34 = (__m128)*(unsigned int *)&m_userPointer[v11 + 48];
  v22.m128_f32[0] = v22.m128_f32[0] * v34.m128_f32[0];
  v35 = (__m128)*(unsigned int *)&m_userPointer[v11 + 52];
  v36 = v30 * v35.m128_f32[0];
  v37 = _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(v35, v35, 224), v28), _mm_mul_ps(_mm_shuffle_ps(v34, v34, 224), v27));
  v38 = (__m128)*(unsigned int *)&m_userPointer[v11 + 56];
  v39 = (float)((float)(v36 + v22.m128_f32[0]) + (float)(v25.m128_f32[0] * v38.m128_f32[0])) + m_worldTransform[14];
  v40 = 0;
  v40.m128_f32[0] = v39;
  v41 = _mm_movelh_ps(
          _mm_add_ps(
            _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(v38, v38, 224), v29), v37),
            (__m128)*((unsigned __int64 *)m_worldTransform + 6)),
          v40);
  v61[0] = v68.m128_i32[0];
  v61[1] = v67.m128_i32[0];
  v61[2] = v66.m128_i32[0];
  v61[3] = 0;
  v61[4] = v65.m128_i32[0];
  *(float *)&v61[5] = v26;
  v61[6] = v24.m128_i32[0];
  v61[7] = 0;
  *(float *)&v61[8] = v31;
  *(float *)&v61[9] = v32;
  *(float *)&v61[10] = v33;
  v61[11] = 0;
  v62 = v41;
  (*((void (__fastcall **)(const btCollisionShape *, _DWORD *, float *, float *))childShape->_vptr$btCollisionShape + 3))(
    childShape,
    v61,
    v54,
    v53);
  (*((void (__fastcall **)(const btCollisionShape *, const btTransform *, float *, float *))this->m_otherObjWrap->m_shape->_vptr$btCollisionShape
   + 3))(
    this->m_otherObjWrap->m_shape,
    this->m_otherObjWrap->m_worldTransform,
    v52,
    v51);
  if ( !gCompoundChildShapePairCallback || gCompoundChildShapePairCallback(this->m_otherObjWrap->m_shape, childShape) )
  {
    v42 = v54[0] <= v51[0] && v52[0] <= v53[0];
    if ( v54[2] > v51[2] || v52[2] > v53[2] )
      v42 = 0;
    if ( v54[1] <= v51[1] && v52[1] <= v53[1] && v42 )
    {
      v43 = this->m_compoundColObjWrap;
      m_collisionObject = v43->m_collisionObject;
      v55[0] = v43;
      v55[1] = childShape;
      v55[2] = m_collisionObject;
      m_box_set = 0;
      v57 = v61;
      v58 = -1;
      v59 = index;
      m_objectScale = 0;
      if ( v43 )
      {
        m_box_set = v43->m_box_set;
        if ( v43->m_box_set )
          m_objectScale = v43->m_objectScale;
      }
      if ( !this->m_childCollisionAlgorithms[v10] )
      {
        this->m_childCollisionAlgorithms[v10] = (btCollisionAlgorithm *)(*((__int64 (__fastcall **)(btDispatcher *, _QWORD *, const btCollisionObjectWrapper *, btPersistentManifold *))this->m_dispatcher->_vptr$btDispatcher
                                                                         + 2))(
                                                                          this->m_dispatcher,
                                                                          v55,
                                                                          this->m_otherObjWrap,
                                                                          this->m_sharedManifold);
        v43 = this->m_compoundColObjWrap;
      }
      m_resultOut = this->m_resultOut;
      m_body0Wrap = m_resultOut->m_body0Wrap;
      if ( m_body0Wrap->m_collisionObject == v43->m_collisionObject )
      {
        m_resultOut->m_body0Wrap = (const btCollisionObjectWrapper *)v55;
        (*((void (__fastcall **)(btManifoldResult *, __int64, _QWORD))m_resultOut->_vptr$Result + 2))(
          m_resultOut,
          0xFFFFFFFFLL,
          (unsigned int)index);
      }
      else
      {
        v47 = m_resultOut->_vptr$Result;
        m_body0Wrap = m_resultOut->m_body1Wrap;
        m_resultOut->m_body1Wrap = (const btCollisionObjectWrapper *)v55;
        ((void (__fastcall *)(btManifoldResult *, __int64, _QWORD))v47[3])(
          m_resultOut,
          0xFFFFFFFFLL,
          (unsigned int)index);
      }
      v48 = this->m_childCollisionAlgorithms[v10];
      (*((void (__fastcall **)(btCollisionAlgorithm *, _QWORD *, const btCollisionObjectWrapper *, const btDispatcherInfo *, btManifoldResult *))v48->_vptr$btCollisionAlgorithm
       + 3))(
        v48,
        v55,
        this->m_otherObjWrap,
        this->m_dispatchInfo,
        this->m_resultOut);
      *((_QWORD *)&this->m_resultOut->m_body0Wrap
      + (this->m_resultOut->m_body0Wrap->m_collisionObject != this->m_compoundColObjWrap->m_collisionObject)) = m_body0Wrap;
    }
  }
}


// Address: 0x1dcb920 | Name: _ZN22btCompoundLeafCallbackD0Ev
// Alternative name is 'j__ZdlPv_1630'
// attributes: thunk
void __fastcall btCompoundLeafCallback::~btCompoundLeafCallback(btCompoundLeafCallback *this)
{
  operator delete(this);
}


// Address: 0x1dcb930 | Name: _ZN22btCompoundLeafCallback7ProcessEPK10btDbvtNode
void __fastcall btCompoundLeafCallback::Process(btCompoundLeafCallback *this, const btDbvtNode *leaf)
{
  btCompoundLeafCallback::ProcessChildShape(
    this,
    *((const btCollisionShape **)this->m_compoundColObjWrap->m_shape[1].m_userPointer + 11 * leaf->dataAsInt + 8),
    leaf->dataAsInt);
}


