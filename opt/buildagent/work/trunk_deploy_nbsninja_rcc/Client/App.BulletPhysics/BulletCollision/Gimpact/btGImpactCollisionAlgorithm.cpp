// Address: 0x1d94910 | Name: _ZN27btGImpactCollisionAlgorithmD2Ev
void __fastcall btGImpactCollisionAlgorithm::~btGImpactCollisionAlgorithm(btGImpactCollisionAlgorithm *this)
{
  unsigned __int64 v1; // rdx
  unsigned __int64 v3; // rsi
  void (__fastcall ***v4)(_QWORD); // rdi
  _QWORD *v5; // rdi
  __int64 v6; // r15
  unsigned __int64 v7; // r15
  unsigned __int64 v8; // rbx
  _DWORD *v9; // rcx
  void (__fastcall ***v10)(_QWORD, unsigned __int64, unsigned __int64, _DWORD *); // r13

  *(_QWORD *)this = off_299B9C0;
  v3 = *((_QWORD *)this + 9);
  if ( v3 )
  {
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 1) + 40LL))(*((_QWORD *)this + 1));
    *((_QWORD *)this + 9) = 0;
  }
  v4 = (void (__fastcall ***)(_QWORD))*((_QWORD *)this + 8);
  if ( v4 )
  {
    (**v4)(v4);
    v3 = *((_QWORD *)this + 8);
    (*(void (__fastcall **)(_QWORD, unsigned __int64))(**((_QWORD **)this + 1) + 128LL))(*((_QWORD *)this + 1), v3);
    *((_QWORD *)this + 8) = 0;
  }
  if ( *((_QWORD *)this + 6) )
  {
    v5 = (_QWORD *)*((_QWORD *)this + 3);
    v6 = *((_QWORD *)this + 4) - (_QWORD)v5;
    if ( v6 )
    {
      v7 = v6 >> 4;
      v8 = 0;
      v9 = (_DWORD *)*((_QWORD *)this + 3);
      do
      {
        if ( *v9 != *((_DWORD *)this + 14) )
          break;
        ++v8;
        v9 += 4;
      }
      while ( v8 < v7 );
      while ( v7 != v8 )
      {
        v10 = (void (__fastcall ***)(_QWORD, unsigned __int64, unsigned __int64, _DWORD *))v5[2 * v8 + 1];
        (**v10)(v10, v3, v1, v9);
        v3 = (unsigned __int64)v10;
        (*(void (__fastcall **)(_QWORD, void (__fastcall ***)(_QWORD, unsigned __int64, unsigned __int64, _DWORD *)))(**((_QWORD **)this + 1) + 128LL))(
          *((_QWORD *)this + 1),
          v10);
        v5 = (_QWORD *)*((_QWORD *)this + 3);
        v9 = &v5[2 * v8 + 2];
        v1 = v8 + 1;
        do
        {
          v8 = v1;
          if ( v1 >= (__int64)(*((_QWORD *)this + 4) - (_QWORD)v5) >> 4 )
            break;
          v3 = (unsigned int)*v9;
          ++v1;
          v9 += 4;
        }
        while ( (_DWORD)v3 == *((_DWORD *)this + 14) );
      }
    }
    *((_QWORD *)this + 4) = v5;
    *((_QWORD *)this + 6) = 0;
  }
  else
  {
    v5 = (_QWORD *)*((_QWORD *)this + 3);
  }
  *((_OWORD *)this + 6) = -1;
  if ( v5 )
  {
    *((_QWORD *)this + 4) = v5;
    operator delete(v5);
  }
}


// Address: 0x1d94ab0 | Name: _ZN27btGImpactCollisionAlgorithmD0Ev
void __fastcall btGImpactCollisionAlgorithm::~btGImpactCollisionAlgorithm(btGImpactCollisionAlgorithm *this)
{
  btGImpactCollisionAlgorithm::~btGImpactCollisionAlgorithm(this);
  operator delete(this);
}


// Address: 0x1d94ad0 | Name: _ZN27btGImpactCollisionAlgorithm15addContactPointEPK24btCollisionObjectWrapperS2_RK9btVector3S5_f
void __fastcall btGImpactCollisionAlgorithm::addContactPoint(
        btGImpactCollisionAlgorithm *this,
        const btCollisionObjectWrapper *body0Wrap,
        const btCollisionObjectWrapper *body1Wrap,
        const btVector3 *point,
        const btVector3 *normal,
        double distance)
{
  __int64 v11; // rax
  const btCollisionObject *m_collisionObject; // rsi
  const btCollisionObject *v13; // rdx
  _QWORD *v14; // rdi

  (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(**((_QWORD **)this + 10) + 16LL))(
    *((_QWORD *)this + 10),
    *((unsigned int *)this + 25),
    *((unsigned int *)this + 24));
  (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(**((_QWORD **)this + 10) + 24LL))(
    *((_QWORD *)this + 10),
    *((unsigned int *)this + 27),
    *((unsigned int *)this + 26));
  *(_QWORD *)&distance = LODWORD(distance);
  v11 = *((_QWORD *)this + 9);
  if ( !v11 )
  {
    m_collisionObject = body0Wrap->m_collisionObject;
    v13 = body1Wrap->m_collisionObject;
    if ( rbxScaleIndependentBtCollisionShape )
      v11 = (*(__int64 (__fastcall **)(_QWORD, const btCollisionObject *, const btCollisionObject *, btVector3 *, btVector3 *, float))(**((_QWORD **)this + 1) + 32LL))(
              *((_QWORD *)this + 1),
              m_collisionObject,
              v13,
              &body0Wrap->m_objectScale,
              &body1Wrap->m_objectScale,
              *(float *)&distance);
    else
      v11 = (*(__int64 (__fastcall **)(_QWORD, const btCollisionObject *, const btCollisionObject *, float))(**((_QWORD **)this + 1) + 24LL))(
              *((_QWORD *)this + 1),
              m_collisionObject,
              v13,
              *(float *)&distance);
    *((_QWORD *)this + 9) = v11;
    *(_QWORD *)&distance = LODWORD(distance);
  }
  v14 = (_QWORD *)*((_QWORD *)this + 10);
  v14[1] = v11;
  (*(void (__fastcall **)(_QWORD *, const btVector3 *, const btVector3 *, double))(*v14 + 32LL))(
    v14,
    normal,
    point,
    distance);
}


// Address: 0x1d94b90 | Name: _ZN27btGImpactCollisionAlgorithm24shape_vs_shape_collisionEPK24btCollisionObjectWrapperS2_PK16btCollisionShapeS5_
void __fastcall btGImpactCollisionAlgorithm::shape_vs_shape_collision(
        btGImpactCollisionAlgorithm *this,
        const btCollisionObjectWrapper *body0Wrap,
        const btCollisionObjectWrapper *body1Wrap,
        const btCollisionShape *shape0,
        const btCollisionShape *shape1)
{
  const btCollisionObject *m_collisionObject; // rax
  const btTransform *m_worldTransform; // rcx
  int v11; // edx
  int v12; // esi
  const btCollisionObject *v13; // rax
  const btTransform *v14; // rcx
  int v15; // edx
  int v16; // esi
  btCollisionAlgorithm *CachingConvexAlgorithm; // rax
  __int64 v18; // rcx
  const btCollisionObject *v19; // rsi
  const btCollisionObject *v20; // rdx
  __int64 v21; // rax
  __int64 v22; // r12
  __int64 v23; // r8
  __int64 v24; // rcx
  _QWORD v25[3]; // [rsp+0h] [rbp-A8h] BYREF
  const btGImpactQuantizedBvh *v26; // [rsp+18h] [rbp-90h]
  const btTransform *v27; // [rsp+20h] [rbp-88h]
  int v28; // [rsp+28h] [rbp-80h]
  int v29; // [rsp+2Ch] [rbp-7Ch]
  btVector3 v30; // [rsp+30h] [rbp-78h]
  _QWORD v31[3]; // [rsp+40h] [rbp-68h] BYREF
  const btGImpactQuantizedBvh *m_box_set; // [rsp+58h] [rbp-50h]
  const btTransform *v33; // [rsp+60h] [rbp-48h]
  int v34; // [rsp+68h] [rbp-40h]
  int v35; // [rsp+6Ch] [rbp-3Ch]
  btVector3 m_objectScale; // [rsp+70h] [rbp-38h]

  if ( rbxBtGimpactCacheBodyPairAlgorithms && *((_QWORD *)this + 2) )
  {
    (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(**((_QWORD **)this + 10) + 16LL))(
      *((_QWORD *)this + 10),
      *((unsigned int *)this + 25),
      *((unsigned int *)this + 24));
    (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(**((_QWORD **)this + 10) + 24LL))(
      *((_QWORD *)this + 10),
      *((unsigned int *)this + 27),
      *((unsigned int *)this + 26));
    m_collisionObject = body0Wrap->m_collisionObject;
    m_worldTransform = body0Wrap->m_worldTransform;
    v11 = *((_DWORD *)this + 24);
    v12 = *((_DWORD *)this + 25);
    v31[0] = body0Wrap;
    v31[1] = shape0;
    v31[2] = m_collisionObject;
    m_box_set = 0;
    v33 = m_worldTransform;
    v34 = v12;
    v35 = v11;
    m_objectScale = 0;
    if ( body0Wrap )
    {
      m_box_set = body0Wrap->m_box_set;
      if ( m_box_set )
        m_objectScale = body0Wrap->m_objectScale;
    }
    v13 = body1Wrap->m_collisionObject;
    v14 = body1Wrap->m_worldTransform;
    v15 = *((_DWORD *)this + 26);
    v16 = *((_DWORD *)this + 27);
    v25[0] = body1Wrap;
    v25[1] = shape1;
    v25[2] = v13;
    v26 = 0;
    v27 = v14;
    v28 = v16;
    v29 = v15;
    v30 = 0;
    if ( body1Wrap )
    {
      v26 = body1Wrap->m_box_set;
      if ( v26 )
        v30 = body1Wrap->m_objectScale;
    }
    CachingConvexAlgorithm = btGImpactCollisionAlgorithm::getCachingConvexAlgorithm(this, body0Wrap, body1Wrap);
    (*((void (__fastcall **)(btCollisionAlgorithm *, _QWORD *, _QWORD *, _QWORD, _QWORD, _QWORD))CachingConvexAlgorithm->_vptr$btCollisionAlgorithm
     + 2))(
      CachingConvexAlgorithm,
      v31,
      v25,
      *((_QWORD *)this + 11),
      *((_QWORD *)this + 10),
      *((_QWORD *)this + 2));
  }
  else
  {
    v18 = *((_QWORD *)this + 9);
    if ( !v18 )
    {
      v19 = body0Wrap->m_collisionObject;
      v20 = body1Wrap->m_collisionObject;
      if ( rbxScaleIndependentBtCollisionShape )
        v21 = (*(__int64 (__fastcall **)(_QWORD, const btCollisionObject *, const btCollisionObject *, btVector3 *, btVector3 *))(**((_QWORD **)this + 1) + 32LL))(
                *((_QWORD *)this + 1),
                v19,
                v20,
                &body0Wrap->m_objectScale,
                &body1Wrap->m_objectScale);
      else
        v21 = (*(__int64 (__fastcall **)(_QWORD, const btCollisionObject *, const btCollisionObject *, _QWORD, const btCollisionShape *))(**((_QWORD **)this + 1) + 24LL))(
                *((_QWORD *)this + 1),
                v19,
                v20,
                0,
                shape1);
      v18 = v21;
      *((_QWORD *)this + 9) = v21;
    }
    *(_QWORD *)(*((_QWORD *)this + 10) + 8LL) = v18;
    v22 = (*(__int64 (__fastcall **)(_QWORD, const btCollisionObjectWrapper *, const btCollisionObjectWrapper *, __int64, const btCollisionShape *))(**((_QWORD **)this + 1) + 16LL))(
            *((_QWORD *)this + 1),
            body0Wrap,
            body1Wrap,
            v18,
            shape1);
    (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(**((_QWORD **)this + 10) + 16LL))(
      *((_QWORD *)this + 10),
      *((unsigned int *)this + 25),
      *((unsigned int *)this + 24));
    (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(**((_QWORD **)this + 10) + 24LL))(
      *((_QWORD *)this + 10),
      *((unsigned int *)this + 27),
      *((unsigned int *)this + 26));
    v23 = *((_QWORD *)this + 10);
    v24 = *((_QWORD *)this + 11);
    if ( *((_QWORD *)this + 2) )
      (*(void (__fastcall **)(__int64, const btCollisionObjectWrapper *, const btCollisionObjectWrapper *, __int64, __int64))(*(_QWORD *)v22 + 16LL))(
        v22,
        body0Wrap,
        body1Wrap,
        v24,
        v23);
    else
      (*(void (__fastcall **)(__int64, const btCollisionObjectWrapper *, const btCollisionObjectWrapper *, __int64, __int64))(*(_QWORD *)v22 + 24LL))(
        v22,
        body0Wrap,
        body1Wrap,
        v24,
        v23);
    (**(void (__fastcall ***)(__int64))v22)(v22);
    (*(void (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 1) + 128LL))(*((_QWORD *)this + 1), v22);
  }
}


// Address: 0x1d94dc0 | Name: _ZN27btGImpactCollisionAlgorithm26convex_vs_convex_collisionEPK24btCollisionObjectWrapperS2_PK16btCollisionShapeS5_
void __fastcall btGImpactCollisionAlgorithm::convex_vs_convex_collision(
        btGImpactCollisionAlgorithm *this,
        const btCollisionObjectWrapper *body0Wrap,
        const btCollisionObjectWrapper *body1Wrap,
        const btCollisionShape *shape0,
        const btCollisionShape *shape1)
{
  __int64 v10; // r9
  const btCollisionObject *m_collisionObject; // rsi
  const btTransform *m_worldTransform; // rax
  int v13; // ecx
  int v14; // edx
  const btCollisionObject *v15; // rdx
  const btTransform *v16; // rax
  int v17; // r8d
  int v18; // edi
  btCollisionAlgorithm *CachingConvexAlgorithm; // rax
  __int64 v20; // rdi
  __int64 v21; // rax
  __int64 v22; // rdi
  __int64 v23; // r8
  __int64 v24; // rcx
  const btCollisionObjectWrapper *v25; // [rsp+0h] [rbp-A8h] BYREF
  const btCollisionShape *v26; // [rsp+8h] [rbp-A0h]
  const btCollisionObject *v27; // [rsp+10h] [rbp-98h]
  const btGImpactQuantizedBvh *v28; // [rsp+18h] [rbp-90h]
  const btTransform *v29; // [rsp+20h] [rbp-88h]
  int v30; // [rsp+28h] [rbp-80h]
  int v31; // [rsp+2Ch] [rbp-7Ch]
  btVector3 m_objectScale; // [rsp+30h] [rbp-78h] BYREF
  _QWORD v33[3]; // [rsp+40h] [rbp-68h] BYREF
  const btGImpactQuantizedBvh *m_box_set; // [rsp+58h] [rbp-50h]
  const btTransform *v35; // [rsp+60h] [rbp-48h]
  int v36; // [rsp+68h] [rbp-40h]
  int v37; // [rsp+6Ch] [rbp-3Ch]
  _OWORD v38[3]; // [rsp+70h] [rbp-38h] BYREF

  (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(**((_QWORD **)this + 10) + 16LL))(
    *((_QWORD *)this + 10),
    *((unsigned int *)this + 25),
    *((unsigned int *)this + 24));
  (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(**((_QWORD **)this + 10) + 24LL))(
    *((_QWORD *)this + 10),
    *((unsigned int *)this + 27),
    *((unsigned int *)this + 26));
  m_collisionObject = body0Wrap->m_collisionObject;
  m_worldTransform = body0Wrap->m_worldTransform;
  v13 = *((_DWORD *)this + 24);
  v14 = *((_DWORD *)this + 25);
  v33[0] = body0Wrap;
  v33[1] = shape0;
  v33[2] = m_collisionObject;
  m_box_set = 0;
  v35 = m_worldTransform;
  v36 = v14;
  v37 = v13;
  v38[0] = 0;
  if ( body0Wrap )
  {
    m_box_set = body0Wrap->m_box_set;
    if ( m_box_set )
      v38[0] = body0Wrap->m_objectScale;
  }
  v15 = body1Wrap->m_collisionObject;
  v16 = body1Wrap->m_worldTransform;
  v17 = *((_DWORD *)this + 26);
  v18 = *((_DWORD *)this + 27);
  v25 = body1Wrap;
  v26 = shape1;
  v27 = v15;
  v28 = 0;
  v29 = v16;
  v30 = v18;
  v31 = v17;
  m_objectScale = 0;
  if ( body1Wrap )
  {
    v28 = body1Wrap->m_box_set;
    if ( v28 )
      m_objectScale = body1Wrap->m_objectScale;
  }
  if ( rbxBtGimpactCacheBodyPairAlgorithms && *((_QWORD *)this + 2) )
  {
    CachingConvexAlgorithm = btGImpactCollisionAlgorithm::getCachingConvexAlgorithm(this, body0Wrap, body1Wrap);
    (*((void (__fastcall **)(btCollisionAlgorithm *, _QWORD *, const btCollisionObjectWrapper **, _QWORD, _QWORD, _QWORD))CachingConvexAlgorithm->_vptr$btCollisionAlgorithm
     + 2))(
      CachingConvexAlgorithm,
      v33,
      &v25,
      *((_QWORD *)this + 11),
      *((_QWORD *)this + 10),
      *((_QWORD *)this + 2));
  }
  else
  {
    v20 = *((_QWORD *)this + 8);
    if ( !v20 )
    {
      v21 = *((_QWORD *)this + 9);
      if ( !v21 )
      {
        v22 = *((_QWORD *)this + 1);
        if ( rbxScaleIndependentBtCollisionShape )
          v21 = (*(__int64 (__fastcall **)(__int64, const btCollisionObject *, const btCollisionObject *, _OWORD *, btVector3 *, __int64, const btCollisionObjectWrapper *, const btCollisionShape *, const btCollisionObject *))(*(_QWORD *)v22 + 32LL))(
                  v22,
                  m_collisionObject,
                  v15,
                  v38,
                  &m_objectScale,
                  v10,
                  v25,
                  v26,
                  v27);
        else
          v21 = (*(__int64 (__fastcall **)(__int64, const btCollisionObject *, const btCollisionObject *, _OWORD *, btVector3 *, __int64, const btCollisionObjectWrapper *, const btCollisionShape *, const btCollisionObject *))(*(_QWORD *)v22 + 24LL))(
                  v22,
                  m_collisionObject,
                  v15,
                  v38,
                  &m_objectScale,
                  v10,
                  v25,
                  v26,
                  v27);
        *((_QWORD *)this + 9) = v21;
      }
      *(_QWORD *)(*((_QWORD *)this + 10) + 8LL) = v21;
      v20 = (*(__int64 (__fastcall **)(_QWORD, _QWORD *, const btCollisionObjectWrapper **, __int64))(**((_QWORD **)this + 1) + 16LL))(
              *((_QWORD *)this + 1),
              v33,
              &v25,
              v21);
      *((_QWORD *)this + 8) = v20;
    }
    v23 = *((_QWORD *)this + 10);
    v24 = *((_QWORD *)this + 11);
    if ( *((_QWORD *)this + 2) )
      (*(void (__fastcall **)(__int64, _QWORD *, const btCollisionObjectWrapper **, __int64, __int64))(*(_QWORD *)v20 + 16LL))(
        v20,
        v33,
        &v25,
        v24,
        v23);
    else
      (*(void (__fastcall **)(__int64, _QWORD *, const btCollisionObjectWrapper **, __int64, __int64))(*(_QWORD *)v20 + 24LL))(
        v20,
        v33,
        &v25,
        v24,
        v23);
  }
}


// Address: 0x1d94f90 | Name: _ZN27btGImpactCollisionAlgorithm29gimpact_vs_gimpact_find_pairsERK11btTransformS2_PK23btGImpactShapeInterfaceS5_R9btPairSet
void __fastcall btGImpactCollisionAlgorithm::gimpact_vs_gimpact_find_pairs(
        btGImpactCollisionAlgorithm *this,
        const btTransform *trans0,
        const btTransform *trans1,
        const btGImpactShapeInterface *shape0,
        const btGImpactShapeInterface *shape1,
        btPairSet *pairset)
{
  btGImpactBoxSet_0 *p_m_box_set; // rbx
  unsigned int v9; // eax
  unsigned int v10; // ebp
  int v11; // eax
  int v12; // r15d
  btPairSet *v13; // r9
  int m_size; // r10d
  int v15; // edx
  GIM_PAIR *v16; // rax
  GIM_PAIR *v17; // rdi
  __int64 v18; // rdx
  GIM_PAIR *m_data; // rcx
  int v22; // [rsp+24h] [rbp-D4h]
  GIM_PAIR *v23; // [rsp+30h] [rbp-C8h]
  float v24[4]; // [rsp+38h] [rbp-C0h] BYREF
  float v25[4]; // [rsp+48h] [rbp-B0h] BYREF
  BT_BOX_BOX_TRANSFORM_CACHE trans_cache_1to0; // [rsp+58h] [rbp-A0h] BYREF

  if ( shape0->m_box_set.m_box_tree.m_num_nodes && shape1->m_box_set.m_box_tree.m_num_nodes )
  {
    p_m_box_set = &shape1->m_box_set;
    BT_BOX_BOX_TRANSFORM_CACHE::calc_from_homogenic(&trans_cache_1to0, trans0, trans1);
    _find_quantized_collision_pairs_recursive(&shape0->m_box_set, p_m_box_set, pairset, &trans_cache_1to0, 0, 0, 1);
    return;
  }
  v9 = (*((__int64 (__fastcall **)(const btGImpactShapeInterface *))shape0->_vptr$btCollisionShape + 23))(shape0);
  if ( v9 )
  {
    v10 = v9;
    while ( 1 )
    {
      (*((void (__fastcall **)(const btGImpactShapeInterface *, _QWORD, const btTransform *, BT_BOX_BOX_TRANSFORM_CACHE *, btMatrix3x3 *))shape0->_vptr$btCollisionShape
       + 31))(
        shape0,
        --v10,
        trans0,
        &trans_cache_1to0,
        &trans_cache_1to0.m_R1to0);
      v11 = (*((__int64 (__fastcall **)(const btGImpactShapeInterface *))shape1->_vptr$btCollisionShape + 23))(shape1);
      if ( v11 )
        break;
LABEL_36:
      if ( !v10 )
        return;
    }
    v12 = v11;
    while ( 1 )
    {
      --v12;
      (*((void (__fastcall **)(const btGImpactShapeInterface *, _QWORD, const btTransform *, float *, float *))shape1->_vptr$btCollisionShape
       + 31))(
        shape1,
        v10,
        trans1,
        v24,
        v25);
      if ( v24[0] > trans_cache_1to0.m_R1to0.m_el[0].m_floats[0]
        || trans_cache_1to0.m_T1to0.m_floats[0] > v25[0]
        || v24[1] > trans_cache_1to0.m_R1to0.m_el[0].m_floats[1]
        || trans_cache_1to0.m_T1to0.m_floats[1] > v25[1]
        || v24[2] > trans_cache_1to0.m_R1to0.m_el[0].m_floats[2]
        || trans_cache_1to0.m_T1to0.m_floats[2] > v25[2] )
      {
        goto LABEL_35;
      }
      v13 = pairset;
      m_size = pairset->m_size;
      if ( m_size == pairset->m_capacity )
      {
        v15 = 2 * m_size;
        if ( !m_size )
          v15 = 1;
        if ( m_size < v15 )
          break;
      }
LABEL_34:
      m_data = v13->m_data;
      m_data[m_size].m_index1 = v10;
      m_data[m_size].m_index2 = v12;
      v13->m_size = m_size + 1;
LABEL_35:
      if ( !v12 )
        goto LABEL_36;
    }
    v22 = v15;
    if ( v15 )
    {
      ++gNumAlignedAllocs;
      v16 = (GIM_PAIR *)sAlignedAllocFunc(8LL * v15, 16);
      v13 = pairset;
      m_size = pairset->m_size;
    }
    else
    {
      v16 = 0;
    }
    v17 = v13->m_data;
    if ( m_size <= 0 )
    {
      if ( !v17 )
      {
LABEL_33:
        v13->m_ownsMemory = 1;
        v13->m_data = v16;
        v13->m_capacity = v22;
        goto LABEL_34;
      }
    }
    else
    {
      if ( m_size == 1 )
      {
        v18 = 0;
LABEL_29:
        v16[v18].m_index1 = v17[v18].m_index1;
        v16[v18].m_index2 = v17[v18].m_index2;
        goto LABEL_30;
      }
      v18 = 0;
      do
      {
        v16[v18].m_index1 = v17[v18].m_index1;
        v16[v18].m_index2 = v17[v18].m_index2;
        v16[v18 + 1].m_index1 = v17[v18 + 1].m_index1;
        v16[v18 + 1].m_index2 = v17[v18 + 1].m_index2;
        v18 += 2;
      }
      while ( m_size - (unsigned __int64)(m_size & 1) != v18 );
      if ( (m_size & 1) != 0 )
        goto LABEL_29;
    }
LABEL_30:
    if ( v13->m_ownsMemory )
    {
      ++gNumAlignedFree;
      v23 = v16;
      sAlignedFreeFunc(v17);
      v16 = v23;
      v13 = pairset;
      m_size = pairset->m_size;
    }
    v13->m_data = 0;
    goto LABEL_33;
  }
}


// Address: 0x1d952a0 | Name: _ZN27btGImpactCollisionAlgorithm27gimpact_vs_shape_find_pairsERK11btTransformS2_PK23btGImpactShapeInterfacePK16btCollisionShapeR20btAlignedObjectArrayIiE
void __fastcall btGImpactCollisionAlgorithm::gimpact_vs_shape_find_pairs(
        btGImpactCollisionAlgorithm *this,
        const btTransform *trans0,
        const btTransform *trans1,
        const btGImpactShapeInterface *shape0,
        const btCollisionShape *shape1,
        btAlignedObjectArray<int> *collided_primitives)
{
  float v9; // ebp
  unsigned int v10; // r14d
  float v11; // ecx
  unsigned int v12; // esi
  __int64 v13; // r9
  float v14; // r10d
  float v15; // r11d
  float v16; // xmm3_4
  float v17; // xmm4_4
  float v18; // xmm2_4
  float v19; // xmm9_4
  float v20; // xmm11_4
  float v21; // xmm8_4
  __m128i v22; // xmm10
  __m128i v23; // xmm0
  float v24; // xmm15_4
  __m128i v25; // xmm0
  float v26; // xmm3_4
  __m128 v27; // xmm2
  float v28; // xmm6_4
  float v29; // xmm4_4
  float v30; // xmm7_4
  float v31; // xmm14_4
  float v32; // xmm5_4
  float v33; // xmm8_4
  float v34; // xmm15_4
  float v35; // xmm13_4
  float v36; // xmm4_4
  float v37; // xmm11_4
  float v38; // xmm9_4
  int v39; // eax
  int v40; // ebp
  int m_size; // ecx
  int v42; // eax
  int *v43; // r14
  btAlignedObjectArray<int> *v44; // rax
  int *m_data; // rdi
  __int64 v46; // r9
  unsigned __int64 v47; // rcx
  unsigned __int64 v48; // rdx
  __int64 v49; // rsi
  __int64 v50; // r9
  __int64 v51; // rdx
  __int64 v52; // rcx
  __int64 v53; // rsi
  __int64 v54; // r8
  __int64 v55; // rsi
  __int64 v56; // rdx
  __int128 v57; // xmm1
  __int128 v58; // xmm1
  __int128 v59; // xmm1
  __int128 v60; // xmm1
  __int64 v61; // rdx
  __int64 v62; // rsi
  __int64 v63; // r8
  __int64 v64; // rax
  __int128 v65; // xmm1
  float v66; // [rsp+0h] [rbp-B8h]
  __int64 v68; // [rsp+8h] [rbp-B0h]
  int v69; // [rsp+8h] [rbp-B0h]
  float v70; // [rsp+10h] [rbp-A8h] BYREF
  float v71; // [rsp+14h] [rbp-A4h]
  float v72; // [rsp+18h] [rbp-A0h]
  int v73; // [rsp+1Ch] [rbp-9Ch]
  float v74; // [rsp+20h] [rbp-98h] BYREF
  float v75; // [rsp+24h] [rbp-94h]
  float v76; // [rsp+28h] [rbp-90h]
  int v77; // [rsp+2Ch] [rbp-8Ch]
  float v78; // [rsp+30h] [rbp-88h]
  float v79; // [rsp+34h] [rbp-84h]
  float v80; // [rsp+38h] [rbp-80h]
  int v81; // [rsp+3Ch] [rbp-7Ch]
  float v82; // [rsp+40h] [rbp-78h]
  float v83; // [rsp+44h] [rbp-74h]
  double v84; // [rsp+48h] [rbp-70h] BYREF
  float v85; // [rsp+54h] [rbp-64h]
  float v86; // [rsp+58h] [rbp-60h]
  float v87; // [rsp+5Ch] [rbp-5Ch]
  float v88; // [rsp+60h] [rbp-58h]
  float v89; // [rsp+64h] [rbp-54h]
  btAABB box; // [rsp+68h] [rbp-50h] BYREF

  if ( shape0->m_box_set.m_box_tree.m_num_nodes )
  {
    v9 = trans0->m_basis.m_el[2].m_floats[0];
    v10 = LODWORD(trans0->m_basis.m_el[0].m_floats[1]);
    v11 = trans0->m_basis.m_el[1].m_floats[1];
    v12 = LODWORD(trans0->m_basis.m_el[2].m_floats[1]);
    v13 = LODWORD(trans0->m_basis.m_el[0].m_floats[2]);
    v14 = trans0->m_basis.m_el[1].m_floats[2];
    v15 = trans0->m_basis.m_el[2].m_floats[2];
    v16 = -trans0->m_origin.m_floats[0];
    v17 = trans0->m_origin.m_floats[1];
    v18 = trans0->m_origin.m_floats[2];
    v19 = trans0->m_basis.m_el[0].m_floats[0];
    v20 = trans0->m_basis.m_el[1].m_floats[0];
    v21 = (float)((float)(trans0->m_basis.m_el[0].m_floats[0] * v16) - (float)(v20 * v17))
        - (float)(trans0->m_basis.m_el[2].m_floats[0] * v18);
    v22 = _mm_cvtsi32_si128(v10);
    v66 = COERCE_FLOAT(_mm_cvtsi128_si32(v22));
    v23 = _mm_cvtsi32_si128(v12);
    v24 = *(float *)v23.m128i_i32;
    v86 = COERCE_FLOAT(_mm_cvtsi128_si32(v23));
    *(float *)v22.m128i_i32 = (float)((float)(*(float *)v22.m128i_i32 * v16) - (float)(v11 * v17))
                            - (float)(*(float *)v23.m128i_i32 * v18);
    v25 = _mm_cvtsi32_si128(v13);
    LODWORD(v68) = _mm_cvtsi128_si32(v25);
    v88 = v14;
    v87 = v15;
    v26 = (float)((float)(v16 * *(float *)v25.m128i_i32) - (float)(v17 * v14)) - (float)(v18 * v15);
    v27 = 0;
    v27.m128_f32[0] = v26;
    v70 = v19;
    v71 = v20;
    v72 = v9;
    v73 = 0;
    v74 = *(float *)&v10;
    v75 = v11;
    v76 = *(float *)&v12;
    v77 = 0;
    v78 = *(float *)&v13;
    v79 = v14;
    v80 = v15;
    v81 = 0;
    _mm_storel_ps(&v84, v27);
    v28 = (float)((float)(trans1->m_origin.m_floats[2] * v24)
                + (float)((float)(trans1->m_origin.m_floats[1] * v11) + (float)(trans1->m_origin.m_floats[0] * v66)))
        + *(float *)v22.m128i_i32;
    v29 = (float)(trans1->m_origin.m_floats[2] * v15)
        + (float)((float)(trans1->m_origin.m_floats[1] * v14) + (float)(trans1->m_origin.m_floats[0] * *(float *)&v68));
    v82 = (float)((float)(trans1->m_origin.m_floats[2] * v9)
                + (float)((float)(trans1->m_origin.m_floats[1] * v20) + (float)(trans1->m_origin.m_floats[0] * v19)))
        + v21;
    v83 = v28;
    *(float *)&v84 = v29 + v26;
    v22.m128i_i32[0] = LODWORD(trans1->m_basis.m_el[0].m_floats[0]);
    HIDWORD(v68) = LODWORD(trans1->m_basis.m_el[0].m_floats[1]);
    v30 = trans1->m_basis.m_el[1].m_floats[0];
    v31 = trans1->m_basis.m_el[2].m_floats[0];
    v89 = (float)(v31 * v9) + (float)((float)(v30 * v20) + (float)(trans1->m_basis.m_el[0].m_floats[0] * v19));
    v32 = trans1->m_basis.m_el[1].m_floats[1];
    v33 = trans1->m_basis.m_el[2].m_floats[1];
    v34 = (float)(v33 * v9) + (float)((float)(v32 * v20) + (float)(*((float *)&v68 + 1) * v19));
    v35 = trans1->m_basis.m_el[0].m_floats[2];
    v36 = trans1->m_basis.m_el[1].m_floats[2];
    v37 = (float)(v20 * v36) + (float)(v19 * v35);
    v38 = trans1->m_basis.m_el[2].m_floats[2];
    v85 = (float)(v9 * v38) + v37;
    v70 = v89;
    v71 = v34;
    v72 = v85;
    v73 = 0;
    v74 = (float)(v31 * v86) + (float)((float)(v30 * v11) + (float)(*(float *)v22.m128i_i32 * v66));
    v75 = (float)(v33 * v86) + (float)((float)(v32 * v11) + (float)(*((float *)&v68 + 1) * v66));
    v76 = (float)(v86 * v38) + (float)((float)(v11 * v36) + (float)(v66 * v35));
    v77 = 0;
    v78 = (float)(v31 * v87) + (float)((float)(v30 * v88) + (float)(*(float *)v22.m128i_i32 * *(float *)&v68));
    v79 = (float)(v33 * v87) + (float)((float)(v32 * v88) + (float)(*((float *)&v68 + 1) * *(float *)&v68));
    v80 = (float)(v38 * v87) + (float)((float)(v36 * v88) + (float)(v35 * *(float *)&v68));
    v81 = 0;
    (*((void (__fastcall **)(const btCollisionShape *, float *, btAABB *, btVector3 *, const btCollisionShape *, __int64, float, __int64))shape1->_vptr$btCollisionShape
     + 3))(
      shape1,
      &v70,
      &box,
      &box.m_max,
      shape1,
      v13,
      COERCE_FLOAT(LODWORD(v66)),
      v68);
    btGImpactQuantizedBvh::boxQuery(&shape0->m_box_set, &box, collided_primitives);
    return;
  }
  (*((void (__fastcall **)(const btCollisionShape *, const btTransform *, btAABB *, btVector3 *))shape1->_vptr$btCollisionShape
   + 3))(
    shape1,
    trans1,
    &box,
    &box.m_max);
  v39 = (*((__int64 (__fastcall **)(const btGImpactShapeInterface *))shape0->_vptr$btCollisionShape + 23))(shape0);
  if ( v39 )
  {
    v40 = v39;
    while ( 1 )
    {
      (*((void (__fastcall **)(const btGImpactShapeInterface *, _QWORD, const btTransform *, float *, float *))shape0->_vptr$btCollisionShape
       + 31))(
        shape0,
        (unsigned int)--v40,
        trans0,
        &v70,
        &v74);
      if ( box.m_min.m_floats[0] > v74
        || v70 > box.m_max.m_floats[0]
        || box.m_min.m_floats[1] > v75
        || v71 > box.m_max.m_floats[1]
        || box.m_min.m_floats[2] > v76
        || v72 > box.m_max.m_floats[2] )
      {
        goto LABEL_46;
      }
      m_size = collided_primitives->m_size;
      if ( m_size == collided_primitives->m_capacity )
      {
        v42 = 2 * m_size;
        if ( !m_size )
          v42 = 1;
        if ( m_size < v42 )
          break;
      }
LABEL_45:
      collided_primitives->m_data[m_size] = v40;
      ++collided_primitives->m_size;
LABEL_46:
      if ( !v40 )
        return;
    }
    v69 = v42;
    if ( v42 )
    {
      ++gNumAlignedAllocs;
      v43 = (int *)sAlignedAllocFunc(4LL * v42, 16);
      v44 = collided_primitives;
      m_size = collided_primitives->m_size;
    }
    else
    {
      v43 = 0;
      v44 = collided_primitives;
    }
    m_data = v44->m_data;
    if ( m_size <= 0 )
    {
      if ( !m_data )
      {
LABEL_44:
        collided_primitives->m_ownsMemory = 1;
        collided_primitives->m_data = v43;
        collided_primitives->m_capacity = v69;
        goto LABEL_45;
      }
      goto LABEL_41;
    }
    v46 = m_size;
    if ( (unsigned int)m_size < 8 || v43 < &m_data[m_size] && &v43[m_size] > m_data )
    {
      v47 = 0;
LABEL_23:
      v48 = v46 + ~v47;
      if ( (v46 & 3) != 0 )
      {
        v49 = -(v46 & 3);
        do
        {
          v43[v47] = m_data[v47];
          ++v47;
          ++v49;
        }
        while ( v49 );
      }
      if ( v48 >= 3 )
      {
        v50 = v46 - v47;
        v51 = (__int64)&m_data[v47 + 3];
        v52 = (__int64)&v43[v47 + 3];
        v53 = 0;
        do
        {
          *(_DWORD *)(v52 + 4 * v53 - 12) = *(_DWORD *)(v51 + 4 * v53 - 12);
          *(_DWORD *)(v52 + 4 * v53 - 8) = *(_DWORD *)(v51 + 4 * v53 - 8);
          *(_DWORD *)(v52 + 4 * v53 - 4) = *(_DWORD *)(v51 + 4 * v53 - 4);
          *(_DWORD *)(v52 + 4 * v53) = *(_DWORD *)(v51 + 4 * v53);
          v53 += 4;
        }
        while ( v50 != v53 );
      }
      goto LABEL_41;
    }
    v47 = m_size & 0xFFFFFFFFFFFFFFF8LL;
    v54 = ((unsigned __int8)(((v46 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3;
    if ( (v46 & 0xFFFFFFFFFFFFFFF8LL) - 8 >= 0x18 )
    {
      v56 = v54 - ((((v46 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1);
      v55 = 0;
      do
      {
        v57 = *(_OWORD *)&m_data[v55 + 4];
        *(_OWORD *)&v43[v55] = *(_OWORD *)&m_data[v55];
        *(_OWORD *)&v43[v55 + 4] = v57;
        v58 = *(_OWORD *)&m_data[v55 + 12];
        *(_OWORD *)&v43[v55 + 8] = *(_OWORD *)&m_data[v55 + 8];
        *(_OWORD *)&v43[v55 + 12] = v58;
        v59 = *(_OWORD *)&m_data[v55 + 20];
        *(_OWORD *)&v43[v55 + 16] = *(_OWORD *)&m_data[v55 + 16];
        *(_OWORD *)&v43[v55 + 20] = v59;
        v60 = *(_OWORD *)&m_data[v55 + 28];
        *(_OWORD *)&v43[v55 + 24] = *(_OWORD *)&m_data[v55 + 24];
        *(_OWORD *)&v43[v55 + 28] = v60;
        v55 += 32;
        v56 += 4;
      }
      while ( v56 );
      if ( (((unsigned __int8)(((v46 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3) == 0 )
      {
LABEL_40:
        if ( v47 != v46 )
          goto LABEL_23;
LABEL_41:
        if ( collided_primitives->m_ownsMemory )
        {
          ++gNumAlignedFree;
          sAlignedFreeFunc(m_data);
        }
        collided_primitives->m_data = 0;
        m_size = collided_primitives->m_size;
        goto LABEL_44;
      }
    }
    else
    {
      v55 = 0;
      if ( (((unsigned __int8)(((v46 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3) == 0 )
        goto LABEL_40;
    }
    v61 = (__int64)&m_data[v55 + 4];
    v62 = (__int64)&v43[v55 + 4];
    v63 = 32 * v54;
    v64 = 0;
    do
    {
      v65 = *(_OWORD *)(v61 + v64);
      *(_OWORD *)(v62 + v64 - 16) = *(_OWORD *)(v61 + v64 - 16);
      *(_OWORD *)(v62 + v64) = v65;
      v64 += 32;
    }
    while ( v63 != v64 );
    goto LABEL_40;
  }
}


// Address: 0x1d95e60 | Name: _ZN27btGImpactCollisionAlgorithm21collide_gjk_trianglesEPK24btCollisionObjectWrapperS2_PK22btGImpactMeshShapePartS5_PKii
void __fastcall btGImpactCollisionAlgorithm::collide_gjk_triangles(
        btGImpactCollisionAlgorithm *this,
        const btCollisionObjectWrapper *body0Wrap,
        const btCollisionObjectWrapper *body1Wrap,
        const btGImpactMeshShapePart *shape0,
        const btGImpactMeshShapePart *shape1,
        const int *pairs,
        int pair_count)
{
  __int64 v10; // r12
  __int64 v11; // rsi
  btTriangleShapeEx v14; // [rsp+18h] [rbp-120h] BYREF
  btTriangleShapeEx other; // [rsp+90h] [rbp-A8h] BYREF

  v14.m_userPointer = 0;
  v14.m_localScaling = (btVector3)xmmword_3E58F0;
  v14.m_collisionMargin = 0.039999999;
  memset(&v14.m_polyhedron, 0, 56);
  v14.m_shapeType = 1;
  v14._vptr$btCollisionShape = (int (**)(void))&off_299D2E8;
  other.m_userPointer = 0;
  other.m_localScaling = (btVector3)xmmword_3E58F0;
  other.m_collisionMargin = 0.039999999;
  memset(&other.m_polyhedron, 0, 56);
  other.m_shapeType = 1;
  other._vptr$btCollisionShape = (int (**)(void))&off_299D2E8;
  (*(void (__fastcall **)(const btGImpactMeshShapePart *))(*(_QWORD *)shape0 + 232LL))(shape0);
  (*(void (__fastcall **)(const btGImpactMeshShapePart *))(*(_QWORD *)shape1 + 232LL))(shape1);
  if ( pair_count )
  {
    v10 = 0;
    do
    {
      v11 = (unsigned int)pairs[2 * v10];
      *((_DWORD *)this + 24) = v11;
      *((_DWORD *)this + 26) = pairs[2 * v10 + 1];
      (*(void (__fastcall **)(const btGImpactMeshShapePart *, __int64, btTriangleShapeEx *))(*(_QWORD *)shape0 + 216LL))(
        shape0,
        v11,
        &v14);
      (*(void (__fastcall **)(const btGImpactMeshShapePart *, _QWORD, btTriangleShapeEx *))(*(_QWORD *)shape1 + 216LL))(
        shape1,
        *((unsigned int *)this + 26),
        &other);
      if ( btTriangleShapeEx::overlap_test_conservative(&v14, &other) )
        btGImpactCollisionAlgorithm::convex_vs_convex_collision(this, body0Wrap, body1Wrap, &v14, &other);
      ++v10;
    }
    while ( pair_count != (_DWORD)v10 );
  }
  (*(void (__fastcall **)(const btGImpactMeshShapePart *))(*(_QWORD *)shape0 + 240LL))(shape0);
  (*(void (__fastcall **)(const btGImpactMeshShapePart *))(*(_QWORD *)shape1 + 240LL))(shape1);
  other._vptr$btCollisionShape = (int (**)(void))&off_299B650;
  if ( other.m_polyhedron )
  {
    ((void (__fastcall *)(btConvexPolyhedron *))*other.m_polyhedron->_vptr$btConvexPolyhedron)(other.m_polyhedron);
    if ( other.m_polyhedron )
    {
      ++gNumAlignedFree;
      sAlignedFreeFunc(other.m_polyhedron);
    }
  }
  v14._vptr$btCollisionShape = (int (**)(void))&off_299B650;
  if ( v14.m_polyhedron )
  {
    ((void (__fastcall *)(btConvexPolyhedron *))*v14.m_polyhedron->_vptr$btConvexPolyhedron)(v14.m_polyhedron);
    if ( v14.m_polyhedron )
    {
      ++gNumAlignedFree;
      sAlignedFreeFunc(v14.m_polyhedron);
    }
  }
}


// Address: 0x1d96440 | Name: _ZN27btGImpactCollisionAlgorithm21collide_sat_trianglesEPK24btCollisionObjectWrapperS2_PK22btGImpactMeshShapePartS5_PKii
void __fastcall btGImpactCollisionAlgorithm::collide_sat_triangles(
        btGImpactCollisionAlgorithm *this,
        const btCollisionObjectWrapper *body0Wrap,
        const btCollisionObjectWrapper *body1Wrap,
        const btGImpactMeshShapePart *shape0,
        const btGImpactMeshShapePart *shape1,
        unsigned int *pairs,
        int pair_count)
{
  int v10; // r15d
  const btTransform *m_worldTransform; // rax
  const btTransform *v12; // rax
  __int64 v13; // rax
  __int64 v14; // rax
  unsigned int v15; // ebx
  __int64 v16; // rax
  unsigned int v17; // ebx
  __int64 v18; // rax
  __m128 v19; // xmm5
  __m128 v20; // xmm4
  __m128 v21; // xmm6
  __m128 v22; // xmm7
  __m128 v23; // xmm13
  __m128 v24; // xmm4
  __m128 v25; // xmm11
  __m128 v26; // xmm12
  float v27; // xmm8_4
  __m128 v28; // xmm14
  __m128 v29; // xmm6
  __m128 v30; // xmm2
  __m128 v31; // xmm9
  __m128 v32; // xmm3
  __m128 v33; // xmm6
  __m128 v34; // xmm14
  __m128 v35; // xmm0
  __m128 v36; // xmm10
  __m128 v37; // xmm3
  __m128 v38; // xmm6
  __m128 v39; // xmm5
  float v40; // xmm8_4
  float v41; // xmm8_4
  float v42; // xmm1_4
  float v43; // xmm1_4
  float v44; // xmm1_4
  int m_point_count; // ebx
  btVector4 *v46; // r13
  double v47; // xmm0_8
  __int64 v48; // rax
  const btCollisionObject *m_collisionObject; // rsi
  const btCollisionObject *v50; // rdx
  __int64 v51; // rdi
  _QWORD *v52; // rdi
  float v53; // [rsp+0h] [rbp-308h]
  float v54; // [rsp+4h] [rbp-304h]
  float v55; // [rsp+8h] [rbp-300h]
  float v56; // [rsp+Ch] [rbp-2FCh]
  float v57; // [rsp+10h] [rbp-2F8h]
  float v58; // [rsp+14h] [rbp-2F4h]
  float v59; // [rsp+18h] [rbp-2F0h]
  float v60; // [rsp+1Ch] [rbp-2ECh]
  btPrimitiveTriangle v61; // [rsp+20h] [rbp-2E8h] BYREF
  const btGImpactMeshShapePart *v62; // [rsp+68h] [rbp-2A0h]
  const btGImpactMeshShapePart *v63; // [rsp+70h] [rbp-298h]
  const btCollisionObjectWrapper *v64; // [rsp+78h] [rbp-290h]
  const btCollisionObjectWrapper *v65; // [rsp+80h] [rbp-288h]
  btPrimitiveTriangle other; // [rsp+88h] [rbp-280h] BYREF
  __m128 v67; // [rsp+D0h] [rbp-238h]
  __m128 v68; // [rsp+E0h] [rbp-228h]
  __m128 v69; // [rsp+F0h] [rbp-218h]
  __m128 v70; // [rsp+100h] [rbp-208h]
  __m128 v71; // [rsp+110h] [rbp-1F8h]
  __m128 v72; // [rsp+120h] [rbp-1E8h]
  __m128 v73; // [rsp+130h] [rbp-1D8h]
  btVector3 *v74; // [rsp+140h] [rbp-1C8h]
  btVector3 *p_m_objectScale; // [rsp+148h] [rbp-1C0h]
  __m128 v76; // [rsp+150h] [rbp-1B8h]
  __m128 v77; // [rsp+160h] [rbp-1A8h]
  __m128 v78; // [rsp+170h] [rbp-198h]
  __m128 v79; // [rsp+180h] [rbp-188h]
  __m128 v80; // [rsp+190h] [rbp-178h]
  __m128 v81; // [rsp+1A0h] [rbp-168h]
  __m128 v82; // [rsp+1B0h] [rbp-158h]
  GIM_TRIANGLE_CONTACT contacts; // [rsp+1C0h] [rbp-148h] BYREF

  v10 = pair_count;
  v64 = body0Wrap;
  m_worldTransform = body0Wrap->m_worldTransform;
  v73 = (__m128)LODWORD(m_worldTransform->m_basis.m_el[0].m_floats[0]);
  v72 = (__m128)LODWORD(m_worldTransform->m_basis.m_el[0].m_floats[1]);
  v71 = (__m128)LODWORD(m_worldTransform->m_basis.m_el[0].m_floats[2]);
  v80 = (__m128)LODWORD(m_worldTransform->m_basis.m_el[1].m_floats[0]);
  v81 = (__m128)LODWORD(m_worldTransform->m_basis.m_el[1].m_floats[1]);
  v67 = (__m128)LODWORD(m_worldTransform->m_basis.m_el[1].m_floats[2]);
  v60 = m_worldTransform->m_basis.m_el[2].m_floats[0];
  v59 = m_worldTransform->m_basis.m_el[2].m_floats[1];
  v58 = m_worldTransform->m_basis.m_el[2].m_floats[2];
  v82 = (__m128)*(unsigned __int64 *)m_worldTransform->m_origin.m_floats;
  v57 = m_worldTransform->m_origin.m_floats[2];
  v65 = body1Wrap;
  v12 = body1Wrap->m_worldTransform;
  v70 = (__m128)LODWORD(v12->m_basis.m_el[0].m_floats[0]);
  v69 = (__m128)LODWORD(v12->m_basis.m_el[0].m_floats[1]);
  v68 = (__m128)LODWORD(v12->m_basis.m_el[0].m_floats[2]);
  v77 = (__m128)LODWORD(v12->m_basis.m_el[1].m_floats[0]);
  v78 = (__m128)LODWORD(v12->m_basis.m_el[1].m_floats[1]);
  v79 = (__m128)LODWORD(v12->m_basis.m_el[1].m_floats[2]);
  v56 = v12->m_basis.m_el[2].m_floats[0];
  v55 = v12->m_basis.m_el[2].m_floats[1];
  v54 = v12->m_basis.m_el[2].m_floats[2];
  v76 = (__m128)*(unsigned __int64 *)v12->m_origin.m_floats;
  v53 = v12->m_origin.m_floats[2];
  v61.m_margin = 0.0099999998;
  other.m_margin = 0.0099999998;
  v13 = *(_QWORD *)shape0;
  v62 = shape0;
  (*(void (__fastcall **)(const btGImpactMeshShapePart *))(v13 + 232))(shape0);
  v14 = *(_QWORD *)shape1;
  v63 = shape1;
  (*(void (__fastcall **)(const btGImpactMeshShapePart *))(v14 + 232))(shape1);
  if ( pair_count )
  {
    p_m_objectScale = &v64->m_objectScale;
    v74 = &v65->m_objectScale;
    v73 = _mm_unpacklo_ps(v73, v80);
    v72 = _mm_unpacklo_ps(v72, v81);
    v71 = _mm_unpacklo_ps(v71, v67);
    v70 = _mm_unpacklo_ps(v70, v77);
    v69 = _mm_unpacklo_ps(v69, v78);
    v68 = _mm_unpacklo_ps(v68, v79);
    do
    {
      --v10;
      v15 = *pairs;
      *((_DWORD *)this + 24) = *pairs;
      *((_DWORD *)this + 26) = pairs[1];
      v16 = (*(__int64 (__fastcall **)(const btGImpactMeshShapePart *))(*(_QWORD *)v62 + 176LL))(v62);
      (*(void (__fastcall **)(__int64, _QWORD, btPrimitiveTriangle *))(*(_QWORD *)v16 + 48LL))(v16, v15, &v61);
      v17 = *((_DWORD *)this + 26);
      v18 = (*(__int64 (__fastcall **)(const btGImpactMeshShapePart *))(*(_QWORD *)v63 + 176LL))(v63);
      (*(void (__fastcall **)(__int64, _QWORD, btPrimitiveTriangle *))(*(_QWORD *)v18 + 48LL))(v18, v17, &other);
      v19 = v73;
      v20 = (__m128)LODWORD(v59);
      v21 = v72;
      v22 = v71;
      v23 = v82;
      v20.m128_f32[0] = (float)((float)((float)(v59 * v61.m_vertices[0].m_floats[1])
                                      + (float)(v60 * v61.m_vertices[0].m_floats[0]))
                              + (float)(v58 * v61.m_vertices[0].m_floats[2]))
                      + v57;
      _mm_storel_ps(
        (double *)&v61,
        _mm_add_ps(
          _mm_add_ps(
            _mm_mul_ps(
              _mm_shuffle_ps(
                (__m128)LODWORD(v61.m_vertices[0].m_floats[2]),
                (__m128)LODWORD(v61.m_vertices[0].m_floats[2]),
                224),
              v71),
            _mm_add_ps(
              _mm_mul_ps(
                _mm_shuffle_ps(
                  (__m128)LODWORD(v61.m_vertices[0].m_floats[1]),
                  (__m128)LODWORD(v61.m_vertices[0].m_floats[1]),
                  224),
                v72),
              _mm_mul_ps(
                _mm_shuffle_ps(
                  (__m128)LODWORD(v61.m_vertices[0].m_floats[0]),
                  (__m128)LODWORD(v61.m_vertices[0].m_floats[0]),
                  224),
                v73))),
          v82));
      _mm_storel_ps(
        (double *)&v61.m_vertices[0].m_floats[2],
        _mm_shuffle_ps(_mm_shuffle_ps((__m128)0LL, v20, 1), v20, 226));
      v24 = (__m128)LODWORD(v59);
      v24.m128_f32[0] = (float)((float)((float)(v59 * v61.m_vertices[1].m_floats[1])
                                      + (float)(v60 * v61.m_vertices[1].m_floats[0]))
                              + (float)(v58 * v61.m_vertices[1].m_floats[2]))
                      + v57;
      _mm_storel_ps(
        (double *)v61.m_vertices[1].m_floats,
        _mm_add_ps(
          _mm_add_ps(
            _mm_mul_ps(
              _mm_shuffle_ps(
                (__m128)LODWORD(v61.m_vertices[1].m_floats[2]),
                (__m128)LODWORD(v61.m_vertices[1].m_floats[2]),
                224),
              v22),
            _mm_add_ps(
              _mm_mul_ps(
                _mm_shuffle_ps(
                  (__m128)LODWORD(v61.m_vertices[1].m_floats[1]),
                  (__m128)LODWORD(v61.m_vertices[1].m_floats[1]),
                  224),
                v21),
              _mm_mul_ps(
                _mm_shuffle_ps(
                  (__m128)LODWORD(v61.m_vertices[1].m_floats[0]),
                  (__m128)LODWORD(v61.m_vertices[1].m_floats[0]),
                  224),
                v19))),
          v23));
      _mm_storel_ps(
        (double *)&v61.m_vertices[1].m_floats[2],
        _mm_shuffle_ps(_mm_shuffle_ps((__m128)0LL, v24, 1), v24, 226));
      v25 = (__m128)LODWORD(v59);
      v26 = _mm_add_ps(
              _mm_add_ps(
                _mm_mul_ps(
                  _mm_shuffle_ps(
                    (__m128)LODWORD(v61.m_vertices[2].m_floats[2]),
                    (__m128)LODWORD(v61.m_vertices[2].m_floats[2]),
                    224),
                  v22),
                _mm_add_ps(
                  _mm_mul_ps(
                    _mm_shuffle_ps(
                      (__m128)LODWORD(v61.m_vertices[2].m_floats[1]),
                      (__m128)LODWORD(v61.m_vertices[2].m_floats[1]),
                      224),
                    v21),
                  _mm_mul_ps(
                    _mm_shuffle_ps(
                      (__m128)LODWORD(v61.m_vertices[2].m_floats[0]),
                      (__m128)LODWORD(v61.m_vertices[2].m_floats[0]),
                      224),
                    v19))),
              v23);
      v25.m128_f32[0] = (float)((float)((float)(v59 * v61.m_vertices[2].m_floats[1])
                                      + (float)(v60 * v61.m_vertices[2].m_floats[0]))
                              + (float)(v58 * v61.m_vertices[2].m_floats[2]))
                      + v57;
      v27 = _mm_shuffle_ps(v26, v26, 229).m128_f32[0];
      _mm_storel_ps((double *)v61.m_vertices[2].m_floats, v26);
      _mm_storel_ps(
        (double *)&v61.m_vertices[2].m_floats[2],
        _mm_shuffle_ps(_mm_shuffle_ps((__m128)0LL, v25, 1), v25, 226));
      v28 = v70;
      v29 = (__m128)LODWORD(v55);
      v30 = v69;
      v31 = v68;
      v29.m128_f32[0] = (float)((float)((float)(v55 * other.m_vertices[0].m_floats[1])
                                      + (float)(v56 * other.m_vertices[0].m_floats[0]))
                              + (float)(v54 * other.m_vertices[0].m_floats[2]))
                      + v53;
      _mm_storel_ps(
        (double *)&other,
        _mm_add_ps(
          _mm_add_ps(
            _mm_mul_ps(
              _mm_shuffle_ps(
                (__m128)LODWORD(other.m_vertices[0].m_floats[2]),
                (__m128)LODWORD(other.m_vertices[0].m_floats[2]),
                224),
              v68),
            _mm_add_ps(
              _mm_mul_ps(
                _mm_shuffle_ps(
                  (__m128)LODWORD(other.m_vertices[0].m_floats[1]),
                  (__m128)LODWORD(other.m_vertices[0].m_floats[1]),
                  224),
                v69),
              _mm_mul_ps(
                _mm_shuffle_ps(
                  (__m128)LODWORD(other.m_vertices[0].m_floats[0]),
                  (__m128)LODWORD(other.m_vertices[0].m_floats[0]),
                  224),
                v70))),
          v76));
      _mm_storel_ps(
        (double *)&other.m_vertices[0].m_floats[2],
        _mm_shuffle_ps(_mm_shuffle_ps((__m128)0LL, v29, 1), v29, 226));
      v32 = _mm_mul_ps(
              _mm_shuffle_ps(
                (__m128)LODWORD(other.m_vertices[1].m_floats[0]),
                (__m128)LODWORD(other.m_vertices[1].m_floats[0]),
                224),
              v28);
      v33 = v28;
      v34 = (__m128)LODWORD(v55);
      v35 = v76;
      v36 = _mm_add_ps(
              _mm_add_ps(
                _mm_mul_ps(
                  _mm_shuffle_ps(
                    (__m128)LODWORD(other.m_vertices[1].m_floats[2]),
                    (__m128)LODWORD(other.m_vertices[1].m_floats[2]),
                    224),
                  v31),
                _mm_add_ps(
                  _mm_mul_ps(
                    _mm_shuffle_ps(
                      (__m128)LODWORD(other.m_vertices[1].m_floats[1]),
                      (__m128)LODWORD(other.m_vertices[1].m_floats[1]),
                      224),
                    v30),
                  v32)),
              v76);
      v34.m128_f32[0] = (float)((float)((float)(v55 * other.m_vertices[1].m_floats[1])
                                      + (float)(v56 * other.m_vertices[1].m_floats[0]))
                              + (float)(v54 * other.m_vertices[1].m_floats[2]))
                      + v53;
      _mm_storel_ps((double *)other.m_vertices[1].m_floats, v36);
      _mm_storel_ps(
        (double *)&other.m_vertices[1].m_floats[2],
        _mm_shuffle_ps(_mm_shuffle_ps((__m128)0LL, v34, 1), v34, 226));
      v37 = _mm_mul_ps(
              _mm_shuffle_ps(
                (__m128)LODWORD(other.m_vertices[2].m_floats[0]),
                (__m128)LODWORD(other.m_vertices[2].m_floats[0]),
                224),
              v33);
      v38 = (__m128)LODWORD(v55);
      v39 = _mm_add_ps(
              _mm_add_ps(
                _mm_mul_ps(
                  _mm_shuffle_ps(
                    (__m128)LODWORD(other.m_vertices[2].m_floats[2]),
                    (__m128)LODWORD(other.m_vertices[2].m_floats[2]),
                    224),
                  v31),
                _mm_add_ps(
                  _mm_mul_ps(
                    _mm_shuffle_ps(
                      (__m128)LODWORD(other.m_vertices[2].m_floats[1]),
                      (__m128)LODWORD(other.m_vertices[2].m_floats[1]),
                      224),
                    v30),
                  v37)),
              v35);
      v38.m128_f32[0] = (float)((float)((float)(v55 * other.m_vertices[2].m_floats[1])
                                      + (float)(v56 * other.m_vertices[2].m_floats[0]))
                              + (float)(v54 * other.m_vertices[2].m_floats[2]))
                      + v53;
      _mm_storel_ps((double *)other.m_vertices[2].m_floats, v39);
      _mm_storel_ps(
        (double *)&other.m_vertices[2].m_floats[2],
        _mm_shuffle_ps(_mm_shuffle_ps((__m128)0LL, v38, 1), v38, 226));
      v26.m128_f32[0] = v26.m128_f32[0] - v61.m_vertices[0].m_floats[0];
      v40 = v27 - v61.m_vertices[0].m_floats[1];
      v25.m128_f32[0] = v25.m128_f32[0] - v61.m_vertices[0].m_floats[2];
      v30.m128_f32[0] = (float)((float)(v61.m_vertices[1].m_floats[1] - v61.m_vertices[0].m_floats[1]) * v25.m128_f32[0])
                      - (float)((float)(v61.m_vertices[1].m_floats[2] - v61.m_vertices[0].m_floats[2]) * v40);
      v37.m128_f32[0] = (float)((float)(v61.m_vertices[1].m_floats[2] - v61.m_vertices[0].m_floats[2]) * v26.m128_f32[0])
                      - (float)(v25.m128_f32[0] * (float)(v61.m_vertices[1].m_floats[0] - v61.m_vertices[0].m_floats[0]));
      v41 = (float)(v40 * (float)(v61.m_vertices[1].m_floats[0] - v61.m_vertices[0].m_floats[0]))
          - (float)(v26.m128_f32[0] * (float)(v61.m_vertices[1].m_floats[1] - v61.m_vertices[0].m_floats[1]));
      v42 = fsqrt(
              (float)(v41 * v41)
            + (float)((float)(v37.m128_f32[0] * v37.m128_f32[0]) + (float)(v30.m128_f32[0] * v30.m128_f32[0])));
      v22.m128_f32[0] = _mm_shuffle_ps(v39, v39, 229).m128_f32[0];
      v61.m_plane.m_floats[0] = v30.m128_f32[0] * (float)(1.0 / v42);
      v61.m_plane.m_floats[1] = v37.m128_f32[0] * (float)(1.0 / v42);
      v61.m_plane.m_floats[2] = (float)(1.0 / v42) * v41;
      v61.m_plane.m_floats[3] = (float)(v61.m_vertices[0].m_floats[2] * v61.m_plane.m_floats[2])
                              + (float)((float)(v61.m_vertices[0].m_floats[1] * v61.m_plane.m_floats[1])
                                      + (float)(v61.m_vertices[0].m_floats[0] * v61.m_plane.m_floats[0]));
      v43 = _mm_shuffle_ps(v36, v36, 229).m128_f32[0] - other.m_vertices[0].m_floats[1];
      v39.m128_f32[0] = v39.m128_f32[0] - other.m_vertices[0].m_floats[0];
      v22.m128_f32[0] = v22.m128_f32[0] - other.m_vertices[0].m_floats[1];
      v38.m128_f32[0] = v38.m128_f32[0] - other.m_vertices[0].m_floats[2];
      v35.m128_f32[0] = v34.m128_f32[0] - other.m_vertices[0].m_floats[2];
      v34.m128_f32[0] = (float)(v34.m128_f32[0] - other.m_vertices[0].m_floats[2]) * v39.m128_f32[0];
      v39.m128_f32[0] = v39.m128_f32[0] * v43;
      v44 = (float)(v43 * v38.m128_f32[0]) - (float)(v35.m128_f32[0] * v22.m128_f32[0]);
      v36.m128_f32[0] = v36.m128_f32[0] - other.m_vertices[0].m_floats[0];
      v34.m128_f32[0] = v34.m128_f32[0] - (float)(v38.m128_f32[0] * v36.m128_f32[0]);
      v22.m128_f32[0] = (float)(v22.m128_f32[0] * v36.m128_f32[0]) - v39.m128_f32[0];
      v35.m128_f32[0] = fsqrt(
                          (float)(v22.m128_f32[0] * v22.m128_f32[0])
                        + (float)((float)(v34.m128_f32[0] * v34.m128_f32[0]) + (float)(v44 * v44)));
      other.m_plane.m_floats[0] = v44 * (float)(1.0 / v35.m128_f32[0]);
      other.m_plane.m_floats[1] = v34.m128_f32[0] * (float)(1.0 / v35.m128_f32[0]);
      other.m_plane.m_floats[2] = (float)(1.0 / v35.m128_f32[0]) * v22.m128_f32[0];
      other.m_plane.m_floats[3] = (float)(other.m_vertices[0].m_floats[2] * other.m_plane.m_floats[2])
                                + (float)((float)(other.m_vertices[0].m_floats[1] * other.m_plane.m_floats[1])
                                        + (float)(other.m_vertices[0].m_floats[0] * other.m_plane.m_floats[0]));
      if ( btPrimitiveTriangle::overlap_test_conservative(&v61, &other)
        && btPrimitiveTriangle::find_triangle_collision_clip_method(&v61, &other, &contacts) )
      {
        m_point_count = contacts.m_point_count;
        if ( contacts.m_point_count )
        {
          v46 = &contacts.m_separating_normal + contacts.m_point_count;
          do
          {
            v67 = _mm_xor_ps((__m128)LODWORD(contacts.m_penetration_depth), *(__m128 *)&stru_3E4970.x);
            (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(**((_QWORD **)this + 10) + 16LL))(
              *((_QWORD *)this + 10),
              *((unsigned int *)this + 25),
              *((unsigned int *)this + 24));
            (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(**((_QWORD **)this + 10) + 24LL))(
              *((_QWORD *)this + 10),
              *((unsigned int *)this + 27),
              *((unsigned int *)this + 26));
            v47 = *(double *)v67.m128_u64;
            v48 = *((_QWORD *)this + 9);
            if ( !v48 )
            {
              m_collisionObject = v64->m_collisionObject;
              v50 = v65->m_collisionObject;
              v51 = *((_QWORD *)this + 1);
              if ( rbxScaleIndependentBtCollisionShape )
                v48 = (*(__int64 (__fastcall **)(__int64, const btCollisionObject *, const btCollisionObject *, btVector3 *, btVector3 *, double))(*(_QWORD *)v51 + 32LL))(
                        v51,
                        m_collisionObject,
                        v50,
                        p_m_objectScale,
                        v74,
                        *(double *)v67.m128_u64);
              else
                v48 = (*(__int64 (__fastcall **)(__int64, const btCollisionObject *, const btCollisionObject *, double))(*(_QWORD *)v51 + 24LL))(
                        v51,
                        m_collisionObject,
                        v50,
                        *(double *)v67.m128_u64);
              *((_QWORD *)this + 9) = v48;
              v47 = *(double *)v67.m128_u64;
            }
            v52 = (_QWORD *)*((_QWORD *)this + 10);
            v52[1] = v48;
            (*(void (__fastcall **)(_QWORD *, btVector4 *, btVector4 *, double))(*v52 + 32LL))(
              v52,
              &contacts.m_separating_normal,
              v46--,
              v47);
            --m_point_count;
          }
          while ( m_point_count );
        }
      }
      pairs += 2;
    }
    while ( v10 );
  }
  (*(void (__fastcall **)(const btGImpactMeshShapePart *))(*(_QWORD *)v62 + 240LL))(v62);
  (*(void (__fastcall **)(const btGImpactMeshShapePart *))(*(_QWORD *)v63 + 240LL))(v63);
}


// Address: 0x1d97430 | Name: _ZN27btGImpactCollisionAlgorithm18gimpact_vs_gimpactEPK24btCollisionObjectWrapperS2_PK23btGImpactShapeInterfaceS5_
void __fastcall btGImpactCollisionAlgorithm::gimpact_vs_gimpact(
        btGImpactCollisionAlgorithm *this,
        const btCollisionObjectWrapper *body0Wrap,
        const btCollisionObjectWrapper *body1Wrap,
        const btGImpactShapeInterface *shape0,
        const btGImpactShapeInterface *shape1)
{
  int i; // ecx
  int j; // ecx
  btGImpactQuantizedBvh *m_box_set; // rdi
  const btGImpactQuantizedBvh *v13; // rsi
  __m128i si128; // xmm0
  __m128i v15; // xmm5
  __m128i v16; // xmm1
  __m128i v17; // xmm3
  float v18; // xmm2_4
  float v19; // xmm4_4
  __m128 v20; // xmm1
  int (**v21)(void); // rax
  __int64 m_size; // r15
  GIM_PAIR *m_data; // rax
  const btCollisionShape *v24; // rbp
  const btCollisionShape *v25; // r14
  const btTransform *m_worldTransform; // rax
  const btTransform *v27; // rax
  __m128 v28; // xmm0
  __m128i v29; // xmm0
  __m128 v30; // xmm2
  __m128 v31; // xmm0
  __m128i v32; // xmm0
  __m128 v33; // xmm2
  const btCollisionObject *m_collisionObject; // rax
  int v35; // ecx
  int v36; // edx
  const btCollisionObject *v37; // rax
  int v38; // ecx
  int v39; // edx
  char v40; // [rsp+18h] [rbp-530h]
  char v41; // [rsp+1Ch] [rbp-52Ch]
  btPairSet collision_pairs; // [rsp+20h] [rbp-528h] BYREF
  btCollisionObjectWrapper v43; // [rsp+40h] [rbp-508h] BYREF
  btTransform trans1; // [rsp+80h] [rbp-4C8h] BYREF
  btTransform trans0; // [rsp+C0h] [rbp-488h] BYREF
  btMatrix3x3 m_basis; // [rsp+100h] [rbp-448h]
  __int128 v47; // [rsp+130h] [rbp-418h]
  __m128i v48; // [rsp+140h] [rbp-408h]
  __m128 v49; // [rsp+150h] [rbp-3F8h]
  const btGImpactShapeInterface *v50; // [rsp+160h] [rbp-3E8h]
  const btGImpactShapeInterface *v51; // [rsp+168h] [rbp-3E0h]
  btVector3 v52; // [rsp+170h] [rbp-3D8h] BYREF
  btVector3 v53; // [rsp+180h] [rbp-3C8h]
  btVector3 v54; // [rsp+190h] [rbp-3B8h]
  __m128 v55; // [rsp+1A0h] [rbp-3A8h]
  btVector3 v56; // [rsp+1B0h] [rbp-398h] BYREF
  btVector3 v57; // [rsp+1C0h] [rbp-388h]
  btVector3 v58; // [rsp+1D0h] [rbp-378h]
  __m128 m_origin; // [rsp+1E0h] [rbp-368h]
  btVector3 *v60; // [rsp+1F8h] [rbp-350h]
  btVector3 *p_m_objectScale; // [rsp+200h] [rbp-348h]
  btCollisionObjectWrapper v62; // [rsp+208h] [rbp-340h] BYREF
  GIM_ShapeRetriever trans_cache_1to0; // [rsp+248h] [rbp-300h] BYREF
  GIM_ShapeRetriever v64; // [rsp+3B0h] [rbp-198h] BYREF

  if ( (*((unsigned int (__fastcall **)(const btGImpactShapeInterface *))shape0->_vptr$btCollisionShape + 21))(shape0) == 2 )
  {
    for ( i = *(&shape0[1].m_shapeType + 1); ; i = *((_DWORD *)this + 25) )
    {
      *((_DWORD *)this + 25) = i - 1;
      if ( !i )
        break;
      btGImpactCollisionAlgorithm::gimpact_vs_gimpact(
        this,
        body0Wrap,
        body1Wrap,
        *(const btGImpactShapeInterface **)(*(_QWORD *)&shape0[1].m_collisionMargin + 8LL * (i - 1)),
        shape1);
    }
  }
  else if ( (*((unsigned int (__fastcall **)(const btGImpactShapeInterface *))shape1->_vptr$btCollisionShape + 21))(shape1) == 2 )
  {
    for ( j = *(&shape1[1].m_shapeType + 1); ; j = *((_DWORD *)this + 27) )
    {
      *((_DWORD *)this + 27) = j - 1;
      if ( !j )
        break;
      btGImpactCollisionAlgorithm::gimpact_vs_gimpact(
        this,
        body0Wrap,
        body1Wrap,
        shape0,
        *(const btGImpactShapeInterface **)(*(_QWORD *)&shape1[1].m_collisionMargin + 8LL * (j - 1)));
    }
  }
  else
  {
    trans0 = *body0Wrap->m_worldTransform;
    trans1 = *body1Wrap->m_worldTransform;
    collision_pairs.m_size = 0;
    ++gNumAlignedAllocs;
    collision_pairs.m_ownsMemory = 1;
    collision_pairs.m_data = (GIM_PAIR *)sAlignedAllocFunc(0x100u, 16);
    collision_pairs.m_capacity = 32;
    m_box_set = (btGImpactQuantizedBvh *)body0Wrap->m_box_set;
    if ( m_box_set && (v13 = body1Wrap->m_box_set) != 0 )
    {
      if ( m_box_set->m_box_tree.m_num_nodes && v13->m_box_tree.m_num_nodes )
      {
        *(btScalar *)&v47 = trans0.m_basis.m_el[0].m_floats[2];
        si128 = _mm_load_si128((const __m128i *)&stru_3E4970);
        v15 = _mm_xor_si128(_mm_cvtsi32_si128(LODWORD(trans0.m_origin.m_floats[0])), si128);
        v16 = _mm_cvtsi32_si128(LODWORD(trans0.m_origin.m_floats[1]));
        v17 = _mm_cvtsi32_si128(LODWORD(trans0.m_origin.m_floats[2]));
        v49 = _mm_add_ps(
                _mm_mul_ps((__m128)_mm_shuffle_epi32(_mm_xor_si128(si128, v17), 80), (__m128)trans0.m_basis.m_el[2]),
                _mm_add_ps(
                  _mm_mul_ps((__m128)_mm_shuffle_epi32(_mm_xor_si128(v16, si128), 80), (__m128)trans0.m_basis.m_el[1]),
                  _mm_mul_ps((__m128)_mm_shuffle_epi32(v15, 80), (__m128)trans0.m_basis.m_el[0])));
        *(float *)v15.m128i_i32 = (float)((float)(*(float *)v15.m128i_i32 * trans0.m_basis.m_el[0].m_floats[2])
                                        - (float)(*(float *)v16.m128i_i32 * trans0.m_basis.m_el[1].m_floats[2]))
                                - (float)(*(float *)v17.m128i_i32 * trans0.m_basis.m_el[2].m_floats[2]);
        v48 = v15;
        m_basis = trans0.m_basis;
        v18 = _mm_shuffle_ps((__m128)trans0.m_basis.m_el[0], (__m128)trans0.m_basis.m_el[0], 229).m128_f32[0];
        *(float *)v16.m128i_i32 = _mm_shuffle_ps((__m128)trans0.m_basis.m_el[1], (__m128)trans0.m_basis.m_el[1], 229).m128_f32[0];
        *(float *)v15.m128i_i32 = _mm_shuffle_ps((__m128)trans0.m_basis.m_el[2], (__m128)trans0.m_basis.m_el[2], 229).m128_f32[0];
        v19 = (float)(*(float *)v15.m128i_i32 * trans1.m_basis.m_el[2].m_floats[0])
            + (float)((float)(*(float *)v16.m128i_i32 * trans1.m_basis.m_el[1].m_floats[0])
                    + (float)(v18 * trans1.m_basis.m_el[0].m_floats[0]));
        *(float *)v17.m128i_i32 = (float)(*(float *)v15.m128i_i32 * trans1.m_basis.m_el[2].m_floats[1])
                                + (float)((float)(*(float *)v16.m128i_i32 * trans1.m_basis.m_el[1].m_floats[1])
                                        + (float)(v18 * trans1.m_basis.m_el[0].m_floats[1]));
        *(float *)v15.m128i_i32 = (float)(*(float *)v15.m128i_i32 * trans1.m_basis.m_el[2].m_floats[2])
                                + (float)((float)(*(float *)v16.m128i_i32 * trans1.m_basis.m_el[1].m_floats[2])
                                        + (float)(v18 * trans1.m_basis.m_el[0].m_floats[2]));
        v20 = 0;
        v20.m128_f32[0] = (float)((float)((float)(trans0.m_basis.m_el[1].m_floats[2] * trans1.m_origin.m_floats[1])
                                        + (float)(trans0.m_basis.m_el[0].m_floats[2] * trans1.m_origin.m_floats[0]))
                                + (float)(trans0.m_basis.m_el[2].m_floats[2] * trans1.m_origin.m_floats[2]))
                        + *(float *)v48.m128i_i32;
        *(__m128 *)&trans_cache_1to0.m_gim_shape = _mm_movelh_ps(
                                                     _mm_add_ps(
                                                       _mm_add_ps(
                                                         _mm_mul_ps(
                                                           _mm_shuffle_ps(
                                                             (__m128)LODWORD(trans1.m_origin.m_floats[2]),
                                                             (__m128)LODWORD(trans1.m_origin.m_floats[2]),
                                                             224),
                                                           (__m128)trans0.m_basis.m_el[2]),
                                                         _mm_add_ps(
                                                           _mm_mul_ps(
                                                             _mm_shuffle_ps(
                                                               (__m128)LODWORD(trans1.m_origin.m_floats[1]),
                                                               (__m128)LODWORD(trans1.m_origin.m_floats[1]),
                                                               224),
                                                             (__m128)trans0.m_basis.m_el[1]),
                                                           _mm_mul_ps(
                                                             _mm_shuffle_ps(
                                                               (__m128)LODWORD(trans1.m_origin.m_floats[0]),
                                                               (__m128)LODWORD(trans1.m_origin.m_floats[0]),
                                                               224),
                                                             (__m128)trans0.m_basis.m_el[0]))),
                                                       v49),
                                                     v20);
        *(float *)&trans_cache_1to0.m_trishape.m_shapeType = (float)(trans0.m_basis.m_el[2].m_floats[0]
                                                                   * trans1.m_basis.m_el[2].m_floats[0])
                                                           + (float)((float)(trans0.m_basis.m_el[1].m_floats[0]
                                                                           * trans1.m_basis.m_el[1].m_floats[0])
                                                                   + (float)(trans0.m_basis.m_el[0].m_floats[0]
                                                                           * trans1.m_basis.m_el[0].m_floats[0]));
        *((float *)&trans_cache_1to0.m_trishape.m_shapeType + 1) = (float)(trans0.m_basis.m_el[2].m_floats[0]
                                                                         * trans1.m_basis.m_el[2].m_floats[1])
                                                                 + (float)((float)(trans0.m_basis.m_el[1].m_floats[0]
                                                                                 * trans1.m_basis.m_el[1].m_floats[1])
                                                                         + (float)(trans0.m_basis.m_el[0].m_floats[0]
                                                                                 * trans1.m_basis.m_el[0].m_floats[1]));
        *(float *)&trans_cache_1to0.m_trishape.m_userPointer = (float)(trans0.m_basis.m_el[2].m_floats[0]
                                                                     * trans1.m_basis.m_el[2].m_floats[2])
                                                             + (float)((float)(trans0.m_basis.m_el[1].m_floats[0]
                                                                             * trans1.m_basis.m_el[1].m_floats[2])
                                                                     + (float)(trans0.m_basis.m_el[0].m_floats[0]
                                                                             * trans1.m_basis.m_el[0].m_floats[2]));
        HIDWORD(trans_cache_1to0.m_trishape.m_userPointer) = 0;
        trans_cache_1to0.m_trishape.m_localScaling.m_floats[0] = v19;
        LODWORD(trans_cache_1to0.m_trishape.m_localScaling.m_floats[1]) = v17.m128i_i32[0];
        LODWORD(trans_cache_1to0.m_trishape.m_localScaling.m_floats[2]) = v15.m128i_i32[0];
        trans_cache_1to0.m_trishape.m_localScaling.m_floats[3] = 0.0;
        trans_cache_1to0.m_trishape.m_implicitShapeDimensions.m_floats[0] = (float)(trans1.m_basis.m_el[2].m_floats[0]
                                                                                  * trans0.m_basis.m_el[2].m_floats[2])
                                                                          + (float)((float)(trans1.m_basis.m_el[1].m_floats[0]
                                                                                          * trans0.m_basis.m_el[1].m_floats[2])
                                                                                  + (float)(trans1.m_basis.m_el[0].m_floats[0]
                                                                                          * trans0.m_basis.m_el[0].m_floats[2]));
        trans_cache_1to0.m_trishape.m_implicitShapeDimensions.m_floats[1] = (float)(trans1.m_basis.m_el[2].m_floats[1]
                                                                                  * trans0.m_basis.m_el[2].m_floats[2])
                                                                          + (float)((float)(trans1.m_basis.m_el[1].m_floats[1]
                                                                                          * trans0.m_basis.m_el[1].m_floats[2])
                                                                                  + (float)(trans1.m_basis.m_el[0].m_floats[1]
                                                                                          * trans0.m_basis.m_el[0].m_floats[2]));
        trans_cache_1to0.m_trishape.m_implicitShapeDimensions.m_floats[2] = (float)(trans1.m_basis.m_el[2].m_floats[2]
                                                                                  * trans0.m_basis.m_el[2].m_floats[2])
                                                                          + (float)((float)(trans1.m_basis.m_el[1].m_floats[2]
                                                                                          * trans0.m_basis.m_el[1].m_floats[2])
                                                                                  + (float)(trans1.m_basis.m_el[0].m_floats[2]
                                                                                          * trans0.m_basis.m_el[0].m_floats[2]));
        trans_cache_1to0.m_trishape.m_implicitShapeDimensions.m_floats[3] = 0.0;
        trans_cache_1to0.m_trishape.m_collisionMargin = fabs(*(float *)&trans_cache_1to0.m_trishape.m_shapeType)
                                                      + 0.000001;
        trans_cache_1to0.m_trishape.m_padding = fabs(*((float *)&trans_cache_1to0.m_trishape.m_shapeType + 1))
                                              + 0.000001;
        *(float *)&trans_cache_1to0.m_trishape.m_polyhedron = fabs(*(float *)&trans_cache_1to0.m_trishape.m_userPointer)
                                                            + 0.000001;
        trans_cache_1to0.m_trishape.m_vertices1[0].m_floats[0] = fabs(v19) + 0.000001;
        trans_cache_1to0.m_trishape.m_vertices1[0].m_floats[1] = fabs(*(float *)v17.m128i_i32) + 0.000001;
        trans_cache_1to0.m_trishape.m_vertices1[0].m_floats[2] = fabs(*(float *)v15.m128i_i32) + 0.000001;
        trans_cache_1to0.m_trishape.m_vertices1[1].m_floats[0] = fabs(trans_cache_1to0.m_trishape.m_implicitShapeDimensions.m_floats[0])
                                                               + 0.000001;
        trans_cache_1to0.m_trishape.m_vertices1[1].m_floats[1] = fabs(trans_cache_1to0.m_trishape.m_implicitShapeDimensions.m_floats[1])
                                                               + 0.000001;
        trans_cache_1to0.m_trishape.m_vertices1[1].m_floats[2] = fabs(trans_cache_1to0.m_trishape.m_implicitShapeDimensions.m_floats[2])
                                                               + 0.000001;
        _find_quantized_collision_pairs_recursive(
          m_box_set,
          v13,
          &collision_pairs,
          (const BT_BOX_BOX_TRANSFORM_CACHE *)&trans_cache_1to0,
          0,
          0,
          1);
      }
    }
    else
    {
      btGImpactCollisionAlgorithm::gimpact_vs_gimpact_find_pairs(
        (btGImpactCollisionAlgorithm *)m_box_set,
        &trans0,
        &trans1,
        shape0,
        shape1,
        &collision_pairs);
    }
    if ( collision_pairs.m_size )
    {
      if ( (*((unsigned int (__fastcall **)(const btGImpactShapeInterface *))shape0->_vptr$btCollisionShape + 21))(shape0) == 1
        && (*((unsigned int (__fastcall **)(const btGImpactShapeInterface *))shape1->_vptr$btCollisionShape + 21))(shape1) == 1 )
      {
        btGImpactCollisionAlgorithm::collide_sat_triangles(
          this,
          body0Wrap,
          body1Wrap,
          (const btGImpactMeshShapePart *)shape0,
          (const btGImpactMeshShapePart *)shape1,
          (unsigned int *)collision_pairs.m_data,
          collision_pairs.m_size);
      }
      else
      {
        (*((void (__fastcall **)(const btGImpactShapeInterface *))shape0->_vptr$btCollisionShape + 29))(shape0);
        (*((void (__fastcall **)(const btGImpactShapeInterface *))shape1->_vptr$btCollisionShape + 29))(shape1);
        GIM_ShapeRetriever::GIM_ShapeRetriever(&trans_cache_1to0, shape0);
        GIM_ShapeRetriever::GIM_ShapeRetriever(&v64, shape1);
        v41 = (*((__int64 (__fastcall **)(const btGImpactShapeInterface *))shape0->_vptr$btCollisionShape + 24))(shape0);
        v51 = shape0;
        v21 = shape1->_vptr$btCollisionShape;
        v50 = shape1;
        v40 = ((__int64 (__fastcall *)(const btGImpactShapeInterface *))v21[24])(shape1);
        m_size = collision_pairs.m_size;
        if ( collision_pairs.m_size )
        {
          p_m_objectScale = &body0Wrap->m_objectScale;
          v60 = &body1Wrap->m_objectScale;
          do
          {
            m_data = collision_pairs.m_data;
            *((_DWORD *)this + 24) = collision_pairs.m_data[m_size - 1].m_index1;
            *((_DWORD *)this + 26) = m_data[m_size - 1].m_index2;
            v24 = (const btCollisionShape *)((__int64 (__fastcall *)(GIM_ShapeRetriever::ChildShapeRetriever *))*trans_cache_1to0.m_current_retriever->_vptr$ChildShapeRetriever)(trans_cache_1to0.m_current_retriever);
            v25 = (const btCollisionShape *)((__int64 (__fastcall *)(GIM_ShapeRetriever::ChildShapeRetriever *, _QWORD))*v64.m_current_retriever->_vptr$ChildShapeRetriever)(
                                              v64.m_current_retriever,
                                              *((unsigned int *)this + 26));
            m_worldTransform = body0Wrap->m_worldTransform;
            v56 = m_worldTransform->m_basis.m_el[0];
            v57 = m_worldTransform->m_basis.m_el[1];
            v58 = m_worldTransform->m_basis.m_el[2];
            m_origin = (__m128)m_worldTransform->m_origin;
            v27 = body1Wrap->m_worldTransform;
            v52 = v27->m_basis.m_el[0];
            v53 = v27->m_basis.m_el[1];
            v54 = v27->m_basis.m_el[2];
            v55 = (__m128)v27->m_origin;
            if ( v41 )
            {
              (*((void (__fastcall **)(btCollisionObjectWrapper *, const btGImpactShapeInterface *, _QWORD))v51->_vptr$btCollisionShape
               + 34))(
                &v43,
                v51,
                *((unsigned int *)this + 24));
              m_basis.m_el[2] = (btVector3)LODWORD(trans0.m_basis.m_el[0].m_floats[1]);
              m_basis.m_el[0].m_floats[0] = *(btScalar *)&v43.m_worldTransform;
              v47 = LODWORD(trans0.m_basis.m_el[0].m_floats[2]);
              v28 = (__m128)LODWORD(trans0.m_basis.m_el[0].m_floats[2]);
              v28.m128_f32[0] = (float)(trans0.m_basis.m_el[0].m_floats[2] * *((float *)&v43.m_worldTransform + 1))
                              + (float)((float)(trans0.m_basis.m_el[0].m_floats[1]
                                              * *((float *)&v43.m_collisionObject + 1))
                                      + (float)(trans0.m_basis.m_el[0].m_floats[0] * *((float *)&v43.m_parent + 1)));
              v49 = v28;
              v29 = (__m128i)LODWORD(trans0.m_basis.m_el[0].m_floats[2]);
              *(float *)v29.m128i_i32 = (float)(trans0.m_basis.m_el[0].m_floats[2] * *(float *)&v43.m_partId)
                                      + (float)((float)(trans0.m_basis.m_el[0].m_floats[1] * *(float *)&v43.m_box_set)
                                              + (float)(trans0.m_basis.m_el[0].m_floats[0] * *(float *)&v43.m_shape));
              v48 = v29;
              m_basis.m_el[1] = (btVector3)LODWORD(trans0.m_basis.m_el[1].m_floats[2]);
              v30 = 0;
              v30.m128_f32[0] = (float)((float)((float)(trans0.m_basis.m_el[2].m_floats[1]
                                                      * v43.m_objectScale.m_floats[1])
                                              + (float)(trans0.m_basis.m_el[2].m_floats[0]
                                                      * v43.m_objectScale.m_floats[0]))
                                      + (float)(trans0.m_basis.m_el[2].m_floats[2] * v43.m_objectScale.m_floats[2]))
                              + trans0.m_origin.m_floats[2];
              v56.m_floats[0] = (float)(*(float *)&v43.m_worldTransform * trans0.m_basis.m_el[0].m_floats[2])
                              + (float)((float)(*(float *)&v43.m_collisionObject * trans0.m_basis.m_el[0].m_floats[1])
                                      + (float)(*(float *)&v43.m_parent * trans0.m_basis.m_el[0].m_floats[0]));
              LODWORD(v56.m_floats[1]) = v49.m128_i32[0];
              v56.m_floats[2] = *(float *)v29.m128i_i32;
              v56.m_floats[3] = 0.0;
              v57.m_floats[0] = (float)(*(float *)&v43.m_worldTransform * trans0.m_basis.m_el[1].m_floats[2])
                              + (float)((float)(*(float *)&v43.m_collisionObject * trans0.m_basis.m_el[1].m_floats[1])
                                      + (float)(*(float *)&v43.m_parent * trans0.m_basis.m_el[1].m_floats[0]));
              v57.m_floats[1] = (float)(*((float *)&v43.m_worldTransform + 1) * trans0.m_basis.m_el[1].m_floats[2])
                              + (float)((float)(*((float *)&v43.m_collisionObject + 1)
                                              * trans0.m_basis.m_el[1].m_floats[1])
                                      + (float)(*((float *)&v43.m_parent + 1) * trans0.m_basis.m_el[1].m_floats[0]));
              v57.m_floats[2] = (float)(*(float *)&v43.m_partId * trans0.m_basis.m_el[1].m_floats[2])
                              + (float)((float)(*(float *)&v43.m_box_set * trans0.m_basis.m_el[1].m_floats[1])
                                      + (float)(*(float *)&v43.m_shape * trans0.m_basis.m_el[1].m_floats[0]));
              v57.m_floats[3] = 0.0;
              v58.m_floats[0] = (float)(*(float *)&v43.m_worldTransform * trans0.m_basis.m_el[2].m_floats[2])
                              + (float)((float)(*(float *)&v43.m_collisionObject * trans0.m_basis.m_el[2].m_floats[1])
                                      + (float)(*(float *)&v43.m_parent * trans0.m_basis.m_el[2].m_floats[0]));
              v58.m_floats[1] = (float)(*((float *)&v43.m_worldTransform + 1) * trans0.m_basis.m_el[2].m_floats[2])
                              + (float)((float)(*((float *)&v43.m_collisionObject + 1)
                                              * trans0.m_basis.m_el[2].m_floats[1])
                                      + (float)(*((float *)&v43.m_parent + 1) * trans0.m_basis.m_el[2].m_floats[0]));
              v58.m_floats[2] = (float)(*(float *)&v43.m_partId * trans0.m_basis.m_el[2].m_floats[2])
                              + (float)((float)(*(float *)&v43.m_box_set * trans0.m_basis.m_el[2].m_floats[1])
                                      + (float)(*(float *)&v43.m_shape * trans0.m_basis.m_el[2].m_floats[0]));
              v58.m_floats[3] = 0.0;
              m_origin = _mm_movelh_ps(
                           _mm_add_ps(
                             _mm_add_ps(
                               _mm_mul_ps(
                                 _mm_shuffle_ps(
                                   (__m128)LODWORD(v43.m_objectScale.m_floats[2]),
                                   (__m128)LODWORD(v43.m_objectScale.m_floats[2]),
                                   224),
                                 _mm_unpacklo_ps(
                                   (__m128)LODWORD(trans0.m_basis.m_el[0].m_floats[2]),
                                   (__m128)LODWORD(trans0.m_basis.m_el[1].m_floats[2]))),
                               _mm_add_ps(
                                 _mm_mul_ps(
                                   _mm_shuffle_ps(
                                     (__m128)LODWORD(v43.m_objectScale.m_floats[1]),
                                     (__m128)LODWORD(v43.m_objectScale.m_floats[1]),
                                     224),
                                   _mm_unpacklo_ps(
                                     (__m128)LODWORD(trans0.m_basis.m_el[0].m_floats[1]),
                                     (__m128)LODWORD(trans0.m_basis.m_el[1].m_floats[1]))),
                                 _mm_mul_ps(
                                   _mm_shuffle_ps(
                                     (__m128)LODWORD(v43.m_objectScale.m_floats[0]),
                                     (__m128)LODWORD(v43.m_objectScale.m_floats[0]),
                                     224),
                                   _mm_unpacklo_ps(
                                     (__m128)LODWORD(trans0.m_basis.m_el[0].m_floats[0]),
                                     (__m128)LODWORD(trans0.m_basis.m_el[1].m_floats[0]))))),
                             (__m128)trans0.m_origin),
                           v30);
            }
            if ( v40 )
            {
              (*((void (__fastcall **)(btCollisionObjectWrapper *, const btGImpactShapeInterface *, _QWORD))v50->_vptr$btCollisionShape
               + 34))(
                &v43,
                v50,
                *((unsigned int *)this + 26));
              m_basis.m_el[2] = (btVector3)LODWORD(trans1.m_basis.m_el[0].m_floats[1]);
              m_basis.m_el[0].m_floats[0] = *(btScalar *)&v43.m_worldTransform;
              v47 = LODWORD(trans1.m_basis.m_el[0].m_floats[2]);
              v31 = (__m128)LODWORD(trans1.m_basis.m_el[0].m_floats[2]);
              v31.m128_f32[0] = (float)(trans1.m_basis.m_el[0].m_floats[2] * *((float *)&v43.m_worldTransform + 1))
                              + (float)((float)(trans1.m_basis.m_el[0].m_floats[1]
                                              * *((float *)&v43.m_collisionObject + 1))
                                      + (float)(trans1.m_basis.m_el[0].m_floats[0] * *((float *)&v43.m_parent + 1)));
              v49 = v31;
              v32 = (__m128i)LODWORD(trans1.m_basis.m_el[0].m_floats[2]);
              *(float *)v32.m128i_i32 = (float)(trans1.m_basis.m_el[0].m_floats[2] * *(float *)&v43.m_partId)
                                      + (float)((float)(trans1.m_basis.m_el[0].m_floats[1] * *(float *)&v43.m_box_set)
                                              + (float)(trans1.m_basis.m_el[0].m_floats[0] * *(float *)&v43.m_shape));
              v48 = v32;
              m_basis.m_el[1] = (btVector3)LODWORD(trans1.m_basis.m_el[1].m_floats[2]);
              v33 = 0;
              v33.m128_f32[0] = (float)((float)((float)(trans1.m_basis.m_el[2].m_floats[1]
                                                      * v43.m_objectScale.m_floats[1])
                                              + (float)(trans1.m_basis.m_el[2].m_floats[0]
                                                      * v43.m_objectScale.m_floats[0]))
                                      + (float)(trans1.m_basis.m_el[2].m_floats[2] * v43.m_objectScale.m_floats[2]))
                              + trans1.m_origin.m_floats[2];
              v52.m_floats[0] = (float)(*(float *)&v43.m_worldTransform * trans1.m_basis.m_el[0].m_floats[2])
                              + (float)((float)(*(float *)&v43.m_collisionObject * trans1.m_basis.m_el[0].m_floats[1])
                                      + (float)(*(float *)&v43.m_parent * trans1.m_basis.m_el[0].m_floats[0]));
              LODWORD(v52.m_floats[1]) = v49.m128_i32[0];
              v52.m_floats[2] = *(float *)v32.m128i_i32;
              v52.m_floats[3] = 0.0;
              v53.m_floats[0] = (float)(*(float *)&v43.m_worldTransform * trans1.m_basis.m_el[1].m_floats[2])
                              + (float)((float)(*(float *)&v43.m_collisionObject * trans1.m_basis.m_el[1].m_floats[1])
                                      + (float)(*(float *)&v43.m_parent * trans1.m_basis.m_el[1].m_floats[0]));
              v53.m_floats[1] = (float)(*((float *)&v43.m_worldTransform + 1) * trans1.m_basis.m_el[1].m_floats[2])
                              + (float)((float)(*((float *)&v43.m_collisionObject + 1)
                                              * trans1.m_basis.m_el[1].m_floats[1])
                                      + (float)(*((float *)&v43.m_parent + 1) * trans1.m_basis.m_el[1].m_floats[0]));
              v53.m_floats[2] = (float)(*(float *)&v43.m_partId * trans1.m_basis.m_el[1].m_floats[2])
                              + (float)((float)(*(float *)&v43.m_box_set * trans1.m_basis.m_el[1].m_floats[1])
                                      + (float)(*(float *)&v43.m_shape * trans1.m_basis.m_el[1].m_floats[0]));
              v53.m_floats[3] = 0.0;
              v54.m_floats[0] = (float)(*(float *)&v43.m_worldTransform * trans1.m_basis.m_el[2].m_floats[2])
                              + (float)((float)(*(float *)&v43.m_collisionObject * trans1.m_basis.m_el[2].m_floats[1])
                                      + (float)(*(float *)&v43.m_parent * trans1.m_basis.m_el[2].m_floats[0]));
              v54.m_floats[1] = (float)(*((float *)&v43.m_worldTransform + 1) * trans1.m_basis.m_el[2].m_floats[2])
                              + (float)((float)(*((float *)&v43.m_collisionObject + 1)
                                              * trans1.m_basis.m_el[2].m_floats[1])
                                      + (float)(*((float *)&v43.m_parent + 1) * trans1.m_basis.m_el[2].m_floats[0]));
              v54.m_floats[2] = (float)(*(float *)&v43.m_partId * trans1.m_basis.m_el[2].m_floats[2])
                              + (float)((float)(*(float *)&v43.m_box_set * trans1.m_basis.m_el[2].m_floats[1])
                                      + (float)(*(float *)&v43.m_shape * trans1.m_basis.m_el[2].m_floats[0]));
              v54.m_floats[3] = 0.0;
              v55 = _mm_movelh_ps(
                      _mm_add_ps(
                        _mm_add_ps(
                          _mm_mul_ps(
                            _mm_shuffle_ps(
                              (__m128)LODWORD(v43.m_objectScale.m_floats[2]),
                              (__m128)LODWORD(v43.m_objectScale.m_floats[2]),
                              224),
                            _mm_unpacklo_ps(
                              (__m128)LODWORD(trans1.m_basis.m_el[0].m_floats[2]),
                              (__m128)LODWORD(trans1.m_basis.m_el[1].m_floats[2]))),
                          _mm_add_ps(
                            _mm_mul_ps(
                              _mm_shuffle_ps(
                                (__m128)LODWORD(v43.m_objectScale.m_floats[1]),
                                (__m128)LODWORD(v43.m_objectScale.m_floats[1]),
                                224),
                              _mm_unpacklo_ps(
                                (__m128)LODWORD(trans1.m_basis.m_el[0].m_floats[1]),
                                (__m128)LODWORD(trans1.m_basis.m_el[1].m_floats[1]))),
                            _mm_mul_ps(
                              _mm_shuffle_ps(
                                (__m128)LODWORD(v43.m_objectScale.m_floats[0]),
                                (__m128)LODWORD(v43.m_objectScale.m_floats[0]),
                                224),
                              _mm_unpacklo_ps(
                                (__m128)LODWORD(trans1.m_basis.m_el[0].m_floats[0]),
                                (__m128)LODWORD(trans1.m_basis.m_el[1].m_floats[0]))))),
                        (__m128)trans1.m_origin),
                      v33);
            }
            m_collisionObject = body0Wrap->m_collisionObject;
            v35 = *((_DWORD *)this + 24);
            v36 = *((_DWORD *)this + 25);
            v43.m_parent = body0Wrap;
            v43.m_shape = v24;
            v43.m_collisionObject = m_collisionObject;
            v43.m_worldTransform = (const btTransform *)&v56;
            v43.m_partId = v36;
            v43.m_index = v35;
            v43.m_objectScale = 0;
            v43.m_box_set = body0Wrap->m_box_set;
            if ( v43.m_box_set )
              v43.m_objectScale = *p_m_objectScale;
            v37 = body1Wrap->m_collisionObject;
            v38 = *((_DWORD *)this + 26);
            v39 = *((_DWORD *)this + 27);
            v62.m_parent = body1Wrap;
            v62.m_shape = v25;
            v62.m_collisionObject = v37;
            v62.m_worldTransform = (const btTransform *)&v52;
            v62.m_partId = v39;
            v62.m_index = v38;
            v62.m_objectScale = 0;
            v62.m_box_set = body1Wrap->m_box_set;
            if ( v62.m_box_set )
              v62.m_objectScale = *v60;
            btGImpactCollisionAlgorithm::convex_vs_convex_collision(this, &v43, &v62, v24, v25);
            --m_size;
          }
          while ( m_size );
        }
        (*((void (__fastcall **)(const btGImpactShapeInterface *))v51->_vptr$btCollisionShape + 30))(v51);
        (*((void (__fastcall **)(const btGImpactShapeInterface *))v50->_vptr$btCollisionShape + 30))(v50);
        v64.m_tetrashape._vptr$btCollisionShape = (int (**)(void))&off_299B650;
        if ( v64.m_tetrashape.m_polyhedron )
        {
          ((void (__fastcall *)(btConvexPolyhedron *))*v64.m_tetrashape.m_polyhedron->_vptr$btConvexPolyhedron)(v64.m_tetrashape.m_polyhedron);
          if ( v64.m_tetrashape.m_polyhedron )
          {
            ++gNumAlignedFree;
            sAlignedFreeFunc(v64.m_tetrashape.m_polyhedron);
          }
        }
        v64.m_trishape._vptr$btCollisionShape = (int (**)(void))&off_299B650;
        if ( v64.m_trishape.m_polyhedron )
        {
          ((void (__fastcall *)(btConvexPolyhedron *))*v64.m_trishape.m_polyhedron->_vptr$btConvexPolyhedron)(v64.m_trishape.m_polyhedron);
          if ( v64.m_trishape.m_polyhedron )
          {
            ++gNumAlignedFree;
            sAlignedFreeFunc(v64.m_trishape.m_polyhedron);
          }
        }
        trans_cache_1to0.m_tetrashape._vptr$btCollisionShape = (int (**)(void))&off_299B650;
        if ( trans_cache_1to0.m_tetrashape.m_polyhedron )
        {
          ((void (__fastcall *)(btConvexPolyhedron *))*trans_cache_1to0.m_tetrashape.m_polyhedron->_vptr$btConvexPolyhedron)(trans_cache_1to0.m_tetrashape.m_polyhedron);
          if ( trans_cache_1to0.m_tetrashape.m_polyhedron )
          {
            ++gNumAlignedFree;
            sAlignedFreeFunc(trans_cache_1to0.m_tetrashape.m_polyhedron);
          }
        }
        trans_cache_1to0.m_trishape._vptr$btCollisionShape = (int (**)(void))&off_299B650;
        if ( trans_cache_1to0.m_trishape.m_polyhedron )
        {
          ((void (__fastcall *)(btConvexPolyhedron *))*trans_cache_1to0.m_trishape.m_polyhedron->_vptr$btConvexPolyhedron)(trans_cache_1to0.m_trishape.m_polyhedron);
          if ( trans_cache_1to0.m_trishape.m_polyhedron )
          {
            ++gNumAlignedFree;
            sAlignedFreeFunc(trans_cache_1to0.m_trishape.m_polyhedron);
          }
        }
      }
    }
    if ( collision_pairs.m_data && collision_pairs.m_ownsMemory )
    {
      ++gNumAlignedFree;
      sAlignedFreeFunc(collision_pairs.m_data);
    }
  }
}


// Address: 0x1d98660 | Name: _ZN27btGImpactCollisionAlgorithm16gimpact_vs_shapeEPK24btCollisionObjectWrapperS2_PK23btGImpactShapeInterfacePK16btCollisionShapeb
void __fastcall btGImpactCollisionAlgorithm::gimpact_vs_shape(
        btGImpactCollisionAlgorithm *this,
        const btCollisionObjectWrapper *body0Wrap,
        const btCollisionObjectWrapper *body1Wrap,
        const btGImpactShapeInterface *shape0,
        const btCollisionShape *shape1,
        bool swapped)
{
  int v11; // ecx
  int v12; // eax
  __int64 v13; // rbx
  int v14; // ecx
  int v15; // eax
  int m_shapeType; // ecx
  bool v17; // zf
  __m128i v18; // xmm10
  __m128i v19; // xmm0
  float v20; // xmm15_4
  __m128i v21; // xmm0
  __m128 v22; // xmm2
  __int64 m_size; // r15
  unsigned int *v24; // rcx
  unsigned int v25; // r14d
  const btCollisionShape *v26; // rbp
  const btCollisionObjectWrapper *v27; // rdi
  const btCollisionObject *m_collisionObject; // rcx
  const btTransform *m_worldTransform; // rdx
  int v30; // esi
  bool v31; // al
  const btCollisionObjectWrapper *v32; // rbx
  __int64 v33; // rdx
  __int64 v34; // r12
  char v36; // [rsp+Ch] [rbp-2BCh]
  bool v37; // [rsp+10h] [rbp-2B8h]
  float v38; // [rsp+10h] [rbp-2B8h]
  int *m_data; // [rsp+10h] [rbp-2B8h]
  bool v40; // [rsp+1Ch] [rbp-2ACh]
  unsigned int *v41; // [rsp+20h] [rbp-2A8h]
  const btGImpactShapeInterface *v42; // [rsp+28h] [rbp-2A0h]
  _DWORD *v43; // [rsp+30h] [rbp-298h]
  float v44; // [rsp+38h] [rbp-290h]
  unsigned int *v45; // [rsp+38h] [rbp-290h]
  float v46; // [rsp+40h] [rbp-288h]
  btAlignedObjectArray<int> collided_results; // [rsp+48h] [rbp-280h] BYREF
  btCollisionShape *v48; // [rsp+68h] [rbp-260h]
  btTransform trans1; // [rsp+70h] [rbp-258h] BYREF
  btTransform trans0; // [rsp+B0h] [rbp-218h] BYREF
  btCollisionObjectWrapper box; // [rsp+F0h] [rbp-1D8h] BYREF
  GIM_ShapeRetriever v52; // [rsp+130h] [rbp-198h] BYREF

  if ( (*((unsigned int (__fastcall **)(const btGImpactShapeInterface *))shape0->_vptr$btCollisionShape + 21))(shape0) == 2 )
  {
    v11 = *(&shape0[1].m_shapeType + 1);
    v12 = v11 - 1;
    v37 = swapped;
    *((_DWORD *)this + 2 * swapped + 25) = v11 - 1;
    if ( v11 )
    {
      v13 = 8LL * swapped + 100;
      do
      {
        btGImpactCollisionAlgorithm::gimpact_vs_shape(
          this,
          body0Wrap,
          body1Wrap,
          *(const btGImpactShapeInterface **)(*(_QWORD *)&shape0[1].m_collisionMargin + 8LL * v12),
          shape1,
          v37);
        v14 = *(_DWORD *)((char *)this + v13);
        v12 = v14 - 1;
        *(_DWORD *)((char *)this + v13) = v14 - 1;
      }
      while ( v14 );
    }
  }
  else
  {
    v15 = (*((__int64 (__fastcall **)(const btGImpactShapeInterface *))shape0->_vptr$btCollisionShape + 21))(shape0);
    m_shapeType = shape1->m_shapeType;
    if ( v15 == 1 && m_shapeType == 28 )
    {
      btGImpactCollisionAlgorithm::gimpacttrimeshpart_vs_plane_collision(
        this,
        body0Wrap,
        body1Wrap,
        (const btGImpactMeshShapePart *)shape0,
        (const btStaticPlaneShape *)shape1,
        swapped);
    }
    else if ( m_shapeType == 31 )
    {
      btGImpactCollisionAlgorithm::gimpact_vs_compoundshape(
        this,
        body0Wrap,
        body1Wrap,
        shape0,
        (const btCompoundShape *)shape1,
        swapped);
    }
    else if ( (unsigned int)(m_shapeType - 21) > 8 )
    {
      trans0 = *body0Wrap->m_worldTransform;
      trans1 = *body1Wrap->m_worldTransform;
      collided_results.m_ownsMemory = 1;
      collided_results.m_data = 0;
      *(_QWORD *)&collided_results.m_size = 0;
      v17 = body0Wrap->m_box_set == 0;
      v48 = (btCollisionShape *)shape1;
      if ( v17 )
      {
        btGImpactCollisionAlgorithm::gimpact_vs_shape_find_pairs(
          (btGImpactCollisionAlgorithm *)shape0,
          &trans0,
          &trans1,
          shape0,
          shape1,
          &collided_results);
      }
      else
      {
        v18 = _mm_cvtsi32_si128(LODWORD(trans0.m_basis.m_el[0].m_floats[1]));
        v38 = COERCE_FLOAT(_mm_cvtsi128_si32(v18));
        v19 = _mm_cvtsi32_si128(LODWORD(trans0.m_basis.m_el[2].m_floats[1]));
        v20 = *(float *)v19.m128i_i32;
        v46 = COERCE_FLOAT(_mm_cvtsi128_si32(v19));
        *(float *)v18.m128i_i32 = (float)((float)(*(float *)v18.m128i_i32 * (float)-trans0.m_origin.m_floats[0])
                                        - (float)(trans0.m_basis.m_el[1].m_floats[1] * trans0.m_origin.m_floats[1]))
                                - (float)(*(float *)v19.m128i_i32 * trans0.m_origin.m_floats[2]);
        v21 = _mm_cvtsi32_si128(LODWORD(trans0.m_basis.m_el[0].m_floats[2]));
        v44 = COERCE_FLOAT(_mm_cvtsi128_si32(v21));
        v22 = 0;
        v22.m128_f32[0] = (float)((float)((float)-trans0.m_origin.m_floats[0] * *(float *)v21.m128i_i32)
                                - (float)(trans0.m_origin.m_floats[1] * trans0.m_basis.m_el[1].m_floats[2]))
                        - (float)(trans0.m_origin.m_floats[2] * trans0.m_basis.m_el[2].m_floats[2]);
        v52.m_gim_shape = (const btGImpactShapeInterface *)__PAIR64__(
                                                             LODWORD(trans0.m_basis.m_el[1].m_floats[0]),
                                                             LODWORD(trans0.m_basis.m_el[0].m_floats[0]));
        v52.m_trishape._vptr$btCollisionShape = (int (**)(void))LODWORD(trans0.m_basis.m_el[2].m_floats[0]);
        v52.m_trishape.m_shapeType = LODWORD(trans0.m_basis.m_el[0].m_floats[1]);
        *(&v52.m_trishape.m_shapeType + 1) = LODWORD(trans0.m_basis.m_el[1].m_floats[1]);
        v52.m_trishape.m_userPointer = (void *)LODWORD(trans0.m_basis.m_el[2].m_floats[1]);
        v52.m_trishape.m_localScaling.m_floats[0] = trans0.m_basis.m_el[0].m_floats[2];
        v52.m_trishape.m_localScaling.m_floats[1] = trans0.m_basis.m_el[1].m_floats[2];
        v52.m_trishape.m_localScaling.m_floats[2] = trans0.m_basis.m_el[2].m_floats[2];
        v52.m_trishape.m_localScaling.m_floats[3] = 0.0;
        _mm_storel_ps((double *)&v52.m_trishape.m_implicitShapeDimensions.m_floats[2], v22);
        v52.m_trishape.m_implicitShapeDimensions.m_floats[0] = (float)((float)(trans1.m_origin.m_floats[2]
                                                                             * trans0.m_basis.m_el[2].m_floats[0])
                                                                     + (float)((float)(trans1.m_origin.m_floats[1]
                                                                                     * trans0.m_basis.m_el[1].m_floats[0])
                                                                             + (float)(trans1.m_origin.m_floats[0]
                                                                                     * trans0.m_basis.m_el[0].m_floats[0])))
                                                             + (float)((float)((float)(trans0.m_basis.m_el[0].m_floats[0]
                                                                                     * (float)-trans0.m_origin.m_floats[0])
                                                                             - (float)(trans0.m_basis.m_el[1].m_floats[0]
                                                                                     * trans0.m_origin.m_floats[1]))
                                                                     - (float)(trans0.m_basis.m_el[2].m_floats[0]
                                                                             * trans0.m_origin.m_floats[2]));
        v52.m_trishape.m_implicitShapeDimensions.m_floats[1] = (float)((float)(trans1.m_origin.m_floats[2] * v20)
                                                                     + (float)((float)(trans1.m_origin.m_floats[1]
                                                                                     * trans0.m_basis.m_el[1].m_floats[1])
                                                                             + (float)(trans1.m_origin.m_floats[0] * v38)))
                                                             + *(float *)v18.m128i_i32;
        v52.m_trishape.m_implicitShapeDimensions.m_floats[2] = (float)((float)(trans1.m_origin.m_floats[2]
                                                                             * trans0.m_basis.m_el[2].m_floats[2])
                                                                     + (float)((float)(trans1.m_origin.m_floats[1]
                                                                                     * trans0.m_basis.m_el[1].m_floats[2])
                                                                             + (float)(trans1.m_origin.m_floats[0] * v44)))
                                                             + v22.m128_f32[0];
        *(float *)&v52.m_gim_shape = (float)(trans1.m_basis.m_el[2].m_floats[0] * trans0.m_basis.m_el[2].m_floats[0])
                                   + (float)((float)(trans1.m_basis.m_el[1].m_floats[0]
                                                   * trans0.m_basis.m_el[1].m_floats[0])
                                           + (float)(trans1.m_basis.m_el[0].m_floats[0]
                                                   * trans0.m_basis.m_el[0].m_floats[0]));
        *((float *)&v52.m_gim_shape + 1) = (float)(trans1.m_basis.m_el[2].m_floats[1]
                                                 * trans0.m_basis.m_el[2].m_floats[0])
                                         + (float)((float)(trans1.m_basis.m_el[1].m_floats[1]
                                                         * trans0.m_basis.m_el[1].m_floats[0])
                                                 + (float)(trans1.m_basis.m_el[0].m_floats[1]
                                                         * trans0.m_basis.m_el[0].m_floats[0]));
        v52.m_trishape._vptr$btCollisionShape = (int (**)(void))COERCE_UNSIGNED_INT(
                                                                  (float)(trans0.m_basis.m_el[2].m_floats[0]
                                                                        * trans1.m_basis.m_el[2].m_floats[2])
                                                                + (float)((float)(trans0.m_basis.m_el[1].m_floats[0]
                                                                                * trans1.m_basis.m_el[1].m_floats[2])
                                                                        + (float)(trans0.m_basis.m_el[0].m_floats[0]
                                                                                * trans1.m_basis.m_el[0].m_floats[2])));
        *(float *)&v52.m_trishape.m_shapeType = (float)(trans1.m_basis.m_el[2].m_floats[0] * v46)
                                              + (float)((float)(trans1.m_basis.m_el[1].m_floats[0]
                                                              * trans0.m_basis.m_el[1].m_floats[1])
                                                      + (float)(trans1.m_basis.m_el[0].m_floats[0] * v38));
        *((float *)&v52.m_trishape.m_shapeType + 1) = (float)(trans1.m_basis.m_el[2].m_floats[1] * v46)
                                                    + (float)((float)(trans1.m_basis.m_el[1].m_floats[1]
                                                                    * trans0.m_basis.m_el[1].m_floats[1])
                                                            + (float)(trans1.m_basis.m_el[0].m_floats[1] * v38));
        v52.m_trishape.m_userPointer = (void *)COERCE_UNSIGNED_INT(
                                                 (float)(v46 * trans1.m_basis.m_el[2].m_floats[2])
                                               + (float)((float)(trans0.m_basis.m_el[1].m_floats[1]
                                                               * trans1.m_basis.m_el[1].m_floats[2])
                                                       + (float)(v38 * trans1.m_basis.m_el[0].m_floats[2])));
        v52.m_trishape.m_localScaling.m_floats[0] = (float)(trans1.m_basis.m_el[2].m_floats[0]
                                                          * trans0.m_basis.m_el[2].m_floats[2])
                                                  + (float)((float)(trans1.m_basis.m_el[1].m_floats[0]
                                                                  * trans0.m_basis.m_el[1].m_floats[2])
                                                          + (float)(trans1.m_basis.m_el[0].m_floats[0] * v44));
        v52.m_trishape.m_localScaling.m_floats[1] = (float)(trans1.m_basis.m_el[2].m_floats[1]
                                                          * trans0.m_basis.m_el[2].m_floats[2])
                                                  + (float)((float)(trans1.m_basis.m_el[1].m_floats[1]
                                                                  * trans0.m_basis.m_el[1].m_floats[2])
                                                          + (float)(trans1.m_basis.m_el[0].m_floats[1] * v44));
        v52.m_trishape.m_localScaling.m_floats[2] = (float)(trans1.m_basis.m_el[2].m_floats[2]
                                                          * trans0.m_basis.m_el[2].m_floats[2])
                                                  + (float)((float)(trans1.m_basis.m_el[1].m_floats[2]
                                                                  * trans0.m_basis.m_el[1].m_floats[2])
                                                          + (float)(trans1.m_basis.m_el[0].m_floats[2] * v44));
        v52.m_trishape.m_localScaling.m_floats[3] = 0.0;
        (*((void (__fastcall **)(const btCollisionShape *, GIM_ShapeRetriever *, btCollisionObjectWrapper *, const btCollisionObject **))shape1->_vptr$btCollisionShape
         + 3))(
          shape1,
          &v52,
          &box,
          &box.m_collisionObject);
        btGImpactQuantizedBvh::boxQuery(body0Wrap->m_box_set, (const btAABB *)&box, &collided_results);
      }
      m_size = collided_results.m_size;
      if ( collided_results.m_size )
      {
        (*((void (__fastcall **)(const btGImpactShapeInterface *))shape0->_vptr$btCollisionShape + 29))(shape0);
        GIM_ShapeRetriever::GIM_ShapeRetriever(&v52, shape0);
        v42 = shape0;
        v36 = (*((__int64 (__fastcall **)(const btGImpactShapeInterface *))shape0->_vptr$btCollisionShape + 24))(shape0);
        m_data = collided_results.m_data;
        v24 = (unsigned int *)((char *)this + 96);
        v40 = swapped;
        v41 = (unsigned int *)((char *)this + 96);
        v43 = (_DWORD *)((char *)this + 104);
        if ( swapped )
          v24 = (unsigned int *)((char *)this + 104);
        v45 = v24;
        do
        {
          v25 = m_data[m_size - 1];
          *v45 = v25;
          v26 = (const btCollisionShape *)((__int64 (__fastcall *)(GIM_ShapeRetriever::ChildShapeRetriever *, _QWORD))*v52.m_current_retriever->_vptr$ChildShapeRetriever)(
                                            v52.m_current_retriever,
                                            v25);
          v27 = body0Wrap;
          if ( v36 )
          {
            (*((void (__fastcall **)(btCollisionObjectWrapper *, const btGImpactShapeInterface *, _QWORD))v42->_vptr$btCollisionShape
             + 34))(
              &box,
              v42,
              v25);
            v27 = body0Wrap;
          }
          m_collisionObject = v27->m_collisionObject;
          m_worldTransform = v27->m_worldTransform;
          v30 = *((_DWORD *)this + 25);
          v31 = rbxBtGimpactCacheBodyPairAlgorithms;
          if ( !rbxBtGimpactCacheBodyPairAlgorithms )
            v25 = *v41;
          v32 = body1Wrap;
          box.m_parent = v27;
          box.m_shape = v26;
          box.m_collisionObject = m_collisionObject;
          box.m_worldTransform = m_worldTransform;
          box.m_partId = v30;
          box.m_index = v25;
          box.m_objectScale = 0;
          box.m_box_set = v27->m_box_set;
          if ( box.m_box_set )
            box.m_objectScale = body0Wrap->m_objectScale;
          v33 = *((_QWORD *)this + 10);
          v34 = *(_QWORD *)(v33 + 16);
          *(_QWORD *)(v33 + 8LL * (*(_QWORD *)(v34 + 16) != (_QWORD)m_collisionObject) + 16) = &box;
          if ( v40 )
          {
            if ( v31 )
            {
              *v41 = v32->m_index;
              *v43 = v25;
            }
            btGImpactCollisionAlgorithm::shape_vs_shape_collision(this, v32, &box, v48, v26);
          }
          else
          {
            if ( v31 )
            {
              *v41 = v25;
              *v43 = v32->m_index;
            }
            btGImpactCollisionAlgorithm::shape_vs_shape_collision(this, &box, v32, v26, v48);
          }
          *(_QWORD *)(*((_QWORD *)this + 10) + 16LL) = v34;
          v17 = m_size-- == 1;
          body1Wrap = v32;
        }
        while ( !v17 );
        (*((void (__fastcall **)(const btGImpactShapeInterface *))v42->_vptr$btCollisionShape + 30))(v42);
        v52.m_tetrashape._vptr$btCollisionShape = (int (**)(void))&off_299B650;
        if ( v52.m_tetrashape.m_polyhedron )
        {
          ((void (__fastcall *)(btConvexPolyhedron *))*v52.m_tetrashape.m_polyhedron->_vptr$btConvexPolyhedron)(v52.m_tetrashape.m_polyhedron);
          if ( v52.m_tetrashape.m_polyhedron )
          {
            ++gNumAlignedFree;
            sAlignedFreeFunc(v52.m_tetrashape.m_polyhedron);
          }
        }
        v52.m_trishape._vptr$btCollisionShape = (int (**)(void))&off_299B650;
        if ( v52.m_trishape.m_polyhedron )
        {
          ((void (__fastcall *)(btConvexPolyhedron *))*v52.m_trishape.m_polyhedron->_vptr$btConvexPolyhedron)(v52.m_trishape.m_polyhedron);
          if ( v52.m_trishape.m_polyhedron )
          {
            ++gNumAlignedFree;
            sAlignedFreeFunc(v52.m_trishape.m_polyhedron);
          }
        }
      }
      if ( collided_results.m_data && collided_results.m_ownsMemory )
      {
        ++gNumAlignedFree;
        sAlignedFreeFunc(collided_results.m_data);
      }
    }
    else
    {
      btGImpactCollisionAlgorithm::gimpact_vs_concave(
        this,
        body0Wrap,
        body1Wrap,
        shape0,
        (const btConcaveShape *)shape1,
        swapped);
    }
  }
}


// Address: 0x1d99060 | Name: _ZN27btGImpactCollisionAlgorithm37gimpacttrimeshpart_vs_plane_collisionEPK24btCollisionObjectWrapperS2_PK22btGImpactMeshShapePartPK18btStaticPlaneShapeb
void __fastcall btGImpactCollisionAlgorithm::gimpacttrimeshpart_vs_plane_collision(
        btGImpactCollisionAlgorithm *this,
        const btCollisionObjectWrapper *body0Wrap,
        const btCollisionObjectWrapper *body1Wrap,
        const btGImpactMeshShapePart *shape0,
        const btStaticPlaneShape *shape1,
        bool swapped)
{
  const btTransform *m_worldTransform; // rax
  __m128 v13; // xmm4
  __m128 v14; // xmm1
  __m128 v15; // xmm5
  __m128 v16; // xmm8
  __m128 v17; // xmm2
  __m128 v18; // xmm7
  __m128 v19; // xmm0
  __m128 v20; // xmm2
  __m128 v21; // xmm2
  __m128 v22; // xmm3
  __m128 v23; // xmm5
  __m128 v24; // xmm3
  __m128 v25; // xmm2
  __m128 v26; // xmm11
  __m128 v27; // xmm9
  __m128 v28; // xmm8
  __m128 v29; // xmm6
  __m128 v30; // xmm10
  __m128 v31; // xmm4
  float v32; // xmm0_4
  float v33; // xmm2_4
  float v34; // xmm0_4
  int v35; // r13d
  float v36; // xmm8_4
  int v37; // r13d
  __int64 v38; // rax
  __int64 v39; // rcx
  __m128 v40; // xmm0
  __m128 v41; // xmm6
  __m128 v42; // xmm1
  __m128 v43; // xmm0
  __m128 v44; // xmm2
  __m128 v45; // xmm1
  __m128 v46; // xmm6
  float v47; // xmm3_4
  __m128 v48; // xmm1
  __m128 v49; // xmm0
  double v50; // xmm6_8
  __m128 v51; // xmm2
  double v52; // xmm0_8
  __int64 v53; // rax
  const btCollisionObject *m_collisionObject; // rsi
  const btCollisionObject *v55; // rdx
  __int64 v56; // rdi
  __int64 v57; // rax
  const btCollisionObject *v58; // rsi
  const btCollisionObject *v59; // rdx
  __int64 v60; // rdi
  __int64 *v61; // rdi
  __int64 v62; // rax
  __m128 *v63; // rsi
  float v64; // [rsp+Ch] [rbp-ECh]
  __m128 v65; // [rsp+10h] [rbp-E8h]
  __m128 v66; // [rsp+20h] [rbp-D8h] BYREF
  float v67; // [rsp+30h] [rbp-C8h] BYREF
  float v68; // [rsp+34h] [rbp-C4h]
  float v69; // [rsp+38h] [rbp-C0h]
  float v70; // [rsp+40h] [rbp-B8h] BYREF
  float v71; // [rsp+44h] [rbp-B4h]
  float v72; // [rsp+48h] [rbp-B0h]
  btVector3 *v73; // [rsp+50h] [rbp-A8h]
  btVector3 *p_m_objectScale; // [rsp+58h] [rbp-A0h]
  __m128 v75; // [rsp+60h] [rbp-98h] BYREF
  btTransform v76; // [rsp+70h] [rbp-88h] BYREF
  __m128 v77; // [rsp+B8h] [rbp-40h] BYREF

  v76 = *body0Wrap->m_worldTransform;
  m_worldTransform = body1Wrap->m_worldTransform;
  v13 = (__m128)_mm_loadl_epi64((const __m128i *)shape1 + 4);
  v14 = (__m128)_mm_shuffle_epi32((__m128i)v13, 229);
  v15 = _mm_mul_ps(
          _mm_unpacklo_ps(
            (__m128)LODWORD(m_worldTransform->m_basis.m_el[0].m_floats[2]),
            (__m128)LODWORD(m_worldTransform->m_basis.m_el[1].m_floats[2])),
          v14);
  v14.m128_f32[0] = v14.m128_f32[0] * m_worldTransform->m_basis.m_el[2].m_floats[2];
  v16 = _mm_mul_ps(
          (__m128)_mm_shuffle_epi32((__m128i)v13, 64),
          _mm_movelh_ps(
            _mm_unpacklo_ps(
              (__m128)LODWORD(m_worldTransform->m_basis.m_el[0].m_floats[1]),
              (__m128)LODWORD(m_worldTransform->m_basis.m_el[1].m_floats[1])),
            _mm_unpacklo_ps(
              (__m128)LODWORD(m_worldTransform->m_basis.m_el[2].m_floats[1]),
              (__m128)LODWORD(m_worldTransform->m_origin.m_floats[2]))));
  v17 = (__m128)*((unsigned int *)shape1 + 15);
  v18 = (__m128)LODWORD(m_worldTransform->m_origin.m_floats[0]);
  v18.m128_f32[0] = v18.m128_f32[0] * v17.m128_f32[0];
  v13.m128_f32[0] = v13.m128_f32[0] * m_worldTransform->m_origin.m_floats[1];
  v19 = _mm_movelh_ps(
          _mm_unpacklo_ps(
            (__m128)LODWORD(m_worldTransform->m_basis.m_el[0].m_floats[0]),
            (__m128)LODWORD(m_worldTransform->m_basis.m_el[1].m_floats[0])),
          _mm_unpacklo_ps((__m128)LODWORD(m_worldTransform->m_basis.m_el[2].m_floats[0]), v18));
  v20 = _mm_unpacklo_ps(v17, v13);
  v21 = _mm_shuffle_ps(v20, v20, 64);
  v22 = _mm_mul_ps(v19, v21);
  v23 = _mm_shuffle_ps(v15, _mm_shuffle_ps(v14, v15, 48), 132);
  v65 = _mm_add_ps(
          _mm_shuffle_ps(v23, _mm_shuffle_ps((__m128)*((unsigned int *)shape1 + 19), v23, 32), 36),
          _mm_add_ps(_mm_shuffle_ps(v22, _mm_shuffle_ps(_mm_add_ps(v21, v19), v22, 35), 36), v16));
  v75 = v65;
  (*(void (__fastcall **)(const btGImpactMeshShapePart *, btTransform *, float *, float *))(*(_QWORD *)shape0 + 24LL))(
    shape0,
    &v76,
    &v67,
    &v70);
  *(double *)v19.m128_u64 = (*(double (__fastcall **)(const btStaticPlaneShape *))(*(_QWORD *)shape1 + 104LL))(shape1);
  v24 = (__m128)LODWORD(v67);
  v25 = (__m128)LODWORD(v68);
  v67 = v67 - v19.m128_f32[0];
  v68 = v68 - v19.m128_f32[0];
  v26 = (__m128)LODWORD(v69);
  v69 = v69 - v19.m128_f32[0];
  v27 = (__m128)LODWORD(v70);
  v70 = v70 + v19.m128_f32[0];
  v28 = (__m128)LODWORD(v71);
  v71 = v71 + v19.m128_f32[0];
  v72 = v19.m128_f32[0] + v72;
  v24.m128_f32[0] = (float)(v67 + v70) * 0.5;
  v25.m128_f32[0] = (float)(v68 + v71) * 0.5;
  v26.m128_f32[0] = (float)(v69 + v72) * 0.5;
  v27.m128_f32[0] = v70 - v24.m128_f32[0];
  v28.m128_f32[0] = v71 - v25.m128_f32[0];
  v19.m128_f32[0] = v72 - v26.m128_f32[0];
  v29 = _mm_shuffle_ps(v65, v65, 229);
  v30 = _mm_movehl_ps(v65, v65);
  v31 = _mm_add_ps(
          _mm_mul_ps(
            _mm_shuffle_ps(_mm_shuffle_ps(_mm_and_ps((__m128)xmmword_3E5B40, v30), v30, 0), v30, 226),
            _mm_unpacklo_ps(v26, v19)),
          _mm_add_ps(
            _mm_mul_ps(
              _mm_shuffle_ps(_mm_shuffle_ps(_mm_and_ps(v29, (__m128)xmmword_3E5B40), v29, 0), v29, 226),
              _mm_unpacklo_ps(v25, v28)),
            _mm_mul_ps(
              _mm_shuffle_ps(_mm_shuffle_ps(_mm_and_ps(v65, (__m128)xmmword_3E5B40), v65, 0), v65, 226),
              _mm_unpacklo_ps(v24, v27))));
  v32 = _mm_shuffle_ps(v31, v31, 229).m128_f32[0];
  v33 = _mm_shuffle_ps(v65, v65, 231).m128_f32[0];
  if ( v33 <= (float)((float)(v31.m128_f32[0] + v32) + 0.000001)
    && (float)(v33 + 0.000001) >= (float)(v31.m128_f32[0] - v32) )
  {
    (*(void (__fastcall **)(const btGImpactMeshShapePart *))(*(_QWORD *)shape0 + 232LL))(shape0);
    v34 = (*(float (__fastcall **)(const btGImpactMeshShapePart *))(*(_QWORD *)shape0 + 104LL))(shape0);
    (*(void (__fastcall **)(const btStaticPlaneShape *))(*(_QWORD *)shape1 + 104LL))(shape1);
    v35 = *((_DWORD *)shape0 + 62);
    if ( v35 )
    {
      v36 = v34 + v34;
      p_m_objectScale = &body1Wrap->m_objectScale;
      v73 = &body0Wrap->m_objectScale;
      v37 = v35 - 1;
      v64 = v34 + v34;
      do
      {
        v38 = (unsigned int)(v37 * *((_DWORD *)shape0 + 64));
        v39 = *((_QWORD *)shape0 + 30);
        if ( *((_DWORD *)shape0 + 63) == 1 )
        {
          v40 = _mm_cvtpd_ps(
                  _mm_mul_pd(
                    _mm_cvtps_pd((__m128)_mm_shuffle_epi32(
                                           _mm_loadl_epi64((const __m128i *)((char *)shape0 + 216)),
                                           225)),
                    _mm_shuffle_pd(*(__m128d *)(v39 + v38), *(__m128d *)(v39 + v38), 1)));
          v66.m128_i32[0] = _mm_shuffle_ps(v40, v40, 229).m128_u32[0];
          v66.m128_i32[1] = v40.m128_i32[0];
          v41 = 0;
          v41.m128_f32[0] = *((float *)shape0 + 56) * *(double *)(v39 + v38 + 16);
        }
        else
        {
          v42 = (__m128)*(unsigned int *)(v39 + v38);
          v42.m128_f32[0] = v42.m128_f32[0] * *((float *)shape0 + 54);
          v66.m128_i32[0] = v42.m128_i32[0];
          v43 = (__m128)*(unsigned int *)(v39 + v38 + 4);
          v43.m128_f32[0] = v43.m128_f32[0] * *((float *)shape0 + 55);
          v66.m128_i32[1] = v43.m128_i32[0];
          v41 = (__m128)*(unsigned int *)(v39 + v38 + 8);
          v41.m128_f32[0] = v41.m128_f32[0] * *((float *)shape0 + 56);
          v40 = _mm_unpacklo_ps(v43, v42);
        }
        v44 = _mm_shuffle_ps(v40, v40, 229);
        v45 = _mm_add_ps(
                _mm_mul_ps(
                  _mm_shuffle_ps(v41, v41, 224),
                  _mm_unpacklo_ps(
                    (__m128)LODWORD(v76.m_basis.m_el[0].m_floats[2]),
                    (__m128)LODWORD(v76.m_basis.m_el[1].m_floats[2]))),
                _mm_add_ps(
                  _mm_mul_ps(
                    _mm_shuffle_ps(v40, v40, 224),
                    _mm_unpacklo_ps(
                      (__m128)LODWORD(v76.m_basis.m_el[0].m_floats[1]),
                      (__m128)LODWORD(v76.m_basis.m_el[1].m_floats[1]))),
                  _mm_mul_ps(
                    _mm_unpacklo_ps(
                      (__m128)LODWORD(v76.m_basis.m_el[0].m_floats[0]),
                      (__m128)LODWORD(v76.m_basis.m_el[1].m_floats[0])),
                    v44)));
        v46 = _mm_mul_ps(
                _mm_shuffle_ps(_mm_shuffle_ps(v41, v40, 0), v40, 226),
                (__m128)*(unsigned __int64 *)&v76.m_basis.m_el[2].m_floats[1]);
        v47 = (float)(v76.m_basis.m_el[2].m_floats[0] * v44.m128_f32[0]) + v46.m128_f32[0];
        *(_QWORD *)&v50 = _mm_shuffle_ps(v46, v46, 229).m128_u64[0];
        v48 = _mm_add_ps(v45, (__m128)v76.m_origin);
        v49 = 0;
        v49.m128_f32[0] = (float)(*(float *)&v50 + v47) + v76.m_origin.m_floats[2];
        v66 = _mm_movelh_ps(v48, v49);
        *(float *)&v50 = (float)((float)((float)(v49.m128_f32[0] * v75.m128_f32[2])
                                       + (float)((float)(_mm_shuffle_ps(v75, v75, 229).m128_f32[0]
                                                       * _mm_shuffle_ps(v48, v48, 229).m128_f32[0])
                                               + (float)(v48.m128_f32[0] * v75.m128_f32[0])))
                               - v75.m128_f32[3])
                       - v36;
        if ( *(float *)&v50 < 0.0 )
        {
          if ( swapped )
          {
            v51 = 0;
            v51.m128_f32[0] = -v75.m128_f32[2];
            v77 = _mm_movelh_ps(_mm_xor_ps(v75, *(__m128 *)&stru_3E4970.x), v51);
            (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(**((_QWORD **)this + 10) + 16LL))(
              *((_QWORD *)this + 10),
              *((unsigned int *)this + 25),
              *((unsigned int *)this + 24));
            (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(**((_QWORD **)this + 10) + 24LL))(
              *((_QWORD *)this + 10),
              *((unsigned int *)this + 27),
              *((unsigned int *)this + 26));
            v52 = v50;
            v53 = *((_QWORD *)this + 9);
            if ( !v53 )
            {
              m_collisionObject = body1Wrap->m_collisionObject;
              v55 = body0Wrap->m_collisionObject;
              v56 = *((_QWORD *)this + 1);
              if ( rbxScaleIndependentBtCollisionShape )
                v53 = (*(__int64 (__fastcall **)(__int64, const btCollisionObject *, const btCollisionObject *, btVector3 *, btVector3 *, double))(*(_QWORD *)v56 + 32LL))(
                        v56,
                        m_collisionObject,
                        v55,
                        p_m_objectScale,
                        v73,
                        v50);
              else
                v53 = (*(__int64 (__fastcall **)(__int64, const btCollisionObject *, const btCollisionObject *, double))(*(_QWORD *)v56 + 24LL))(
                        v56,
                        m_collisionObject,
                        v55,
                        v50);
              v52 = v50;
              *((_QWORD *)this + 9) = v53;
            }
            v61 = (__int64 *)*((_QWORD *)this + 10);
            v61[1] = v53;
            v62 = *v61;
            v63 = &v77;
          }
          else
          {
            (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(**((_QWORD **)this + 10) + 16LL))(
              *((_QWORD *)this + 10),
              *((unsigned int *)this + 25),
              *((unsigned int *)this + 24));
            (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(**((_QWORD **)this + 10) + 24LL))(
              *((_QWORD *)this + 10),
              *((unsigned int *)this + 27),
              *((unsigned int *)this + 26));
            v52 = v50;
            v57 = *((_QWORD *)this + 9);
            if ( !v57 )
            {
              v58 = body0Wrap->m_collisionObject;
              v59 = body1Wrap->m_collisionObject;
              v60 = *((_QWORD *)this + 1);
              if ( rbxScaleIndependentBtCollisionShape )
                v57 = (*(__int64 (__fastcall **)(__int64, const btCollisionObject *, const btCollisionObject *, btVector3 *, btVector3 *, double))(*(_QWORD *)v60 + 32LL))(
                        v60,
                        v58,
                        v59,
                        v73,
                        p_m_objectScale,
                        v50);
              else
                v57 = (*(__int64 (__fastcall **)(__int64, const btCollisionObject *, const btCollisionObject *, double))(*(_QWORD *)v60 + 24LL))(
                        v60,
                        v58,
                        v59,
                        v50);
              v52 = v50;
              *((_QWORD *)this + 9) = v57;
            }
            v61 = (__int64 *)*((_QWORD *)this + 10);
            v61[1] = v57;
            v62 = *v61;
            v63 = &v75;
          }
          (*(void (__fastcall **)(__int64 *, __m128 *, __m128 *, double))(v62 + 32))(v61, v63, &v66, v52);
          v36 = v64;
        }
        --v37;
      }
      while ( v37 != -1 );
    }
    (*(void (__fastcall **)(const btGImpactMeshShapePart *))(*(_QWORD *)shape0 + 240LL))(shape0);
  }
}


// Address: 0x1d99620 | Name: _ZN27btGImpactCollisionAlgorithm24gimpact_vs_compoundshapeEPK24btCollisionObjectWrapperS2_PK23btGImpactShapeInterfacePK15btCompoundShapeb
void __fastcall btGImpactCollisionAlgorithm::gimpact_vs_compoundshape(
        btGImpactCollisionAlgorithm *this,
        const btCollisionObjectWrapper *body0Wrap,
        const btCollisionObjectWrapper *body1Wrap,
        const btGImpactShapeInterface *shape0,
        const btCompoundShape *shape1,
        bool swapped)
{
  __int64 m_size; // r15
  const btTransform *m_worldTransform; // rax
  __m128 v9; // xmm0
  __m128 v10; // xmm1
  __m128 v11; // xmm2
  __m128 v12; // xmm3
  __m128 v13; // xmm4
  __m128 v14; // xmm5
  int v15; // r12d
  __int64 v16; // r13
  __int64 v17; // r15
  __int64 v18; // r13
  btCompoundShapeChild *m_data; // rax
  float v20; // xmm9_4
  float v21; // xmm15_4
  float v22; // xmm7_4
  __m128 v23; // xmm10
  __m128 v24; // xmm2
  float v25; // xmm6_4
  float v26; // xmm13_4
  __m128 v27; // xmm2
  float v28; // xmm8_4
  float v29; // xmm5_4
  float v30; // xmm11_4
  __m128 v31; // xmm2
  __m128 v32; // xmm3
  __m128 v33; // xmm0
  float v34; // xmm1_4
  __m128 v35; // xmm3
  float v36; // xmm1_4
  __m128 v37; // xmm2
  const btCollisionShape *v38; // r8
  const btCollisionObject *m_collisionObject; // rax
  __int64 v40; // rcx
  __int64 v41; // r14
  btCollisionObjectWrapper **v42; // rcx
  float v43; // [rsp+8h] [rbp-1C0h]
  float v44; // [rsp+Ch] [rbp-1BCh]
  float v45; // [rsp+10h] [rbp-1B8h]
  float v46; // [rsp+14h] [rbp-1B4h]
  float v48; // [rsp+1Ch] [rbp-1ACh]
  btVector3 *p_m_objectScale; // [rsp+20h] [rbp-1A8h]
  _DWORD v52[12]; // [rsp+40h] [rbp-188h] BYREF
  __m128 v53; // [rsp+70h] [rbp-158h]
  btCollisionObjectWrapper v54; // [rsp+80h] [rbp-148h] BYREF
  __m128 v55; // [rsp+C0h] [rbp-108h]
  __m128 v56; // [rsp+D0h] [rbp-F8h]
  __m128 v57; // [rsp+E0h] [rbp-E8h]
  __m128 v58; // [rsp+F0h] [rbp-D8h]
  __m128 v59; // [rsp+100h] [rbp-C8h]
  __m128 v60; // [rsp+110h] [rbp-B8h]
  __m128 v61; // [rsp+120h] [rbp-A8h]
  __m128 v62; // [rsp+130h] [rbp-98h]
  __m128 v63; // [rsp+140h] [rbp-88h]
  __m128 v64; // [rsp+150h] [rbp-78h]
  __m128 v65; // [rsp+160h] [rbp-68h]
  __m128 v66; // [rsp+170h] [rbp-58h]
  __m128 v67; // [rsp+180h] [rbp-48h]

  m_size = shape1->m_children.m_size;
  if ( shape1->m_children.m_size )
  {
    m_worldTransform = body1Wrap->m_worldTransform;
    v9 = (__m128)LODWORD(m_worldTransform->m_basis.m_el[0].m_floats[0]);
    v10 = (__m128)LODWORD(m_worldTransform->m_basis.m_el[0].m_floats[1]);
    v11 = (__m128)LODWORD(m_worldTransform->m_basis.m_el[0].m_floats[2]);
    v12 = (__m128)LODWORD(m_worldTransform->m_basis.m_el[1].m_floats[0]);
    v13 = (__m128)LODWORD(m_worldTransform->m_basis.m_el[1].m_floats[1]);
    v14 = (__m128)LODWORD(m_worldTransform->m_basis.m_el[1].m_floats[2]);
    v46 = m_worldTransform->m_basis.m_el[2].m_floats[0];
    v45 = m_worldTransform->m_basis.m_el[2].m_floats[1];
    v44 = m_worldTransform->m_basis.m_el[2].m_floats[2];
    v58 = (__m128)*(unsigned __int64 *)m_worldTransform->m_origin.m_floats;
    v43 = m_worldTransform->m_origin.m_floats[2];
    p_m_objectScale = &body1Wrap->m_objectScale;
    v64 = v9;
    v61 = v12;
    v57 = _mm_unpacklo_ps(v9, v12);
    v63 = v10;
    v60 = v13;
    v56 = _mm_unpacklo_ps(v10, v13);
    v62 = v11;
    v59 = v14;
    v55 = _mm_unpacklo_ps(v11, v14);
    v15 = m_size - 1;
    v16 = 88 * m_size;
    v17 = -m_size;
    v18 = v16 - 24;
    do
    {
      m_data = shape1->m_children.m_data;
      v20 = *(float *)((char *)m_data->m_transform.m_basis.m_el[-4].m_floats + v18);
      v21 = *(float *)((char *)&m_data->m_transform.m_basis.m_el[-3] + v18 - 12);
      v22 = *(float *)((char *)m_data->m_transform.m_basis.m_el[-3].m_floats + v18);
      v23 = v62;
      v24 = v62;
      v48 = *(float *)((char *)m_data->m_transform.m_basis.m_el[-2].m_floats + v18);
      v24.m128_f32[0] = (float)(v62.m128_f32[0] * v48)
                      + (float)((float)(v63.m128_f32[0] * v22) + (float)(v64.m128_f32[0] * v20));
      v67 = v24;
      v25 = *(float *)((char *)&m_data->m_transform.m_basis.m_el[-2] + v18 - 12);
      v26 = *(float *)((char *)&m_data->m_transform.m_basis.m_el[-1] + v18 - 12);
      v27 = v62;
      v27.m128_f32[0] = (float)(v62.m128_f32[0] * v26)
                      + (float)((float)(v63.m128_f32[0] * v25) + (float)(v64.m128_f32[0] * v21));
      v66 = v27;
      v28 = *(float *)((char *)&m_data->m_transform.m_basis.m_el[-3] + v18 - 8);
      v29 = *(float *)((char *)&m_data->m_transform.m_basis.m_el[-2] + v18 - 8);
      v30 = *(float *)((char *)&m_data->m_transform.m_basis.m_el[-1] + v18 - 8);
      v23.m128_f32[0] = (float)(v62.m128_f32[0] * v30)
                      + (float)((float)(v63.m128_f32[0] * v29) + (float)(v64.m128_f32[0] * v28));
      v65 = v23;
      v31 = (__m128)*(unsigned int *)((char *)m_data->m_transform.m_basis.m_el[-1].m_floats + v18);
      v32 = (__m128)*(unsigned int *)((char *)&m_data->m_transform.m_basis.m_el[0].m_floats[-3] + v18);
      v33 = (__m128)*(unsigned int *)((char *)&m_data->m_transform.m_basis.m_el[0].m_floats[-2] + v18);
      v34 = v45 * v32.m128_f32[0];
      v35 = _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(v32, v32, 224), v56), _mm_mul_ps(_mm_shuffle_ps(v31, v31, 224), v57));
      v36 = (float)((float)(v34 + (float)(v46 * v31.m128_f32[0])) + (float)(v44 * v33.m128_f32[0])) + v43;
      v37 = 0;
      v37.m128_f32[0] = v36;
      v38 = *(const btCollisionShape **)((char *)m_data->m_transform.m_basis.m_el[0].m_floats + v18);
      v52[0] = v67.m128_i32[0];
      v52[1] = v66.m128_i32[0];
      *(float *)&v52[2] = v23.m128_f32[0];
      v52[3] = 0;
      *(float *)&v52[4] = (float)(v59.m128_f32[0] * v48)
                        + (float)((float)(v60.m128_f32[0] * v22) + (float)(v61.m128_f32[0] * v20));
      *(float *)&v52[5] = (float)(v59.m128_f32[0] * v26)
                        + (float)((float)(v60.m128_f32[0] * v25) + (float)(v61.m128_f32[0] * v21));
      *(float *)&v52[6] = (float)(v59.m128_f32[0] * v30)
                        + (float)((float)(v60.m128_f32[0] * v29) + (float)(v61.m128_f32[0] * v28));
      v52[7] = 0;
      *(float *)&v52[8] = (float)(v48 * v44) + (float)((float)(v22 * v45) + (float)(v20 * v46));
      *(float *)&v52[9] = (float)(v26 * v44) + (float)((float)(v25 * v45) + (float)(v21 * v46));
      *(float *)&v52[10] = (float)(v30 * v44) + (float)((float)(v29 * v45) + (float)(v28 * v46));
      v52[11] = 0;
      v53 = _mm_movelh_ps(_mm_add_ps(_mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(v33, v33, 224), v55), v35), v58), v37);
      m_collisionObject = body1Wrap->m_collisionObject;
      v54.m_parent = body1Wrap;
      v54.m_shape = v38;
      v54.m_collisionObject = m_collisionObject;
      v54.m_box_set = 0;
      v54.m_worldTransform = (const btTransform *)v52;
      v54.m_partId = -1;
      v54.m_index = v15;
      v54.m_objectScale = 0;
      v54.m_box_set = body1Wrap->m_box_set;
      if ( v54.m_box_set )
        v54.m_objectScale = *p_m_objectScale;
      v40 = *((_QWORD *)this + 10);
      v41 = *(_QWORD *)(v40 + 16);
      if ( *(const btCollisionObject **)(v41 + 16) == m_collisionObject )
      {
        v42 = (btCollisionObjectWrapper **)(v40 + 16);
      }
      else
      {
        v41 = *(_QWORD *)(v40 + 24);
        v42 = (btCollisionObjectWrapper **)(v40 + 24);
      }
      *v42 = &v54;
      btGImpactCollisionAlgorithm::gimpact_vs_shape(this, body0Wrap, &v54, shape0, v38, swapped);
      *(_QWORD *)(*((_QWORD *)this + 10)
                + 8LL
                * (*(const btCollisionObject **)(*(_QWORD *)(*((_QWORD *)this + 10) + 16LL) + 16LL) != v54.m_collisionObject)
                + 16) = v41;
      --v15;
      v18 -= 88;
      ++v17;
    }
    while ( v17 );
  }
}


// Address: 0x1d99ad0 | Name: _ZN27btGImpactCollisionAlgorithm18gimpact_vs_concaveEPK24btCollisionObjectWrapperS2_PK23btGImpactShapeInterfacePK14btConcaveShapeb
void __fastcall btGImpactCollisionAlgorithm::gimpact_vs_concave(
        btGImpactCollisionAlgorithm *this,
        const btCollisionObjectWrapper *body0Wrap,
        const btCollisionObjectWrapper *body1Wrap,
        const btGImpactShapeInterface *shape0,
        const btConcaveShape *shape1,
        bool swapped)
{
  const btTransform *m_worldTransform; // rax
  __m128 v10; // xmm9
  __m128 v11; // xmm10
  __m128 v12; // xmm1
  __m128i si128; // xmm0
  __m128i v14; // xmm7
  __m128i v15; // xmm4
  __m128i v16; // xmm8
  __m128 v17; // xmm13
  unsigned int *v18; // rax
  __m128 v19; // xmm6
  __m128 v20; // xmm12
  __m128 v21; // xmm15
  __m128 v22; // xmm4
  __m128 v23; // xmm2
  __m128 v24; // xmm11
  __m128 v25; // xmm0
  __m128 v26; // xmm10
  __m128 v27; // xmm9
  __m128 v28; // xmm13
  __m128 v29; // xmm3
  __m128 v30; // xmm14
  __m128 v31; // xmm5
  __m128 v32; // xmm0
  __m128 v33; // xmm4
  __m128 v34; // xmm13
  __m128 v35; // xmm13
  float v36; // xmm12_4
  float v37; // xmm8_4
  __m128 v38; // xmm0
  __m128 v39; // xmm9
  const btGImpactQuantizedBvh *m_box_set; // rax
  unsigned __int16 *m_quantizedAabbMin; // rcx
  float v42; // xmm3_4
  float v43; // xmm2_4
  __m128 v44; // xmm0
  __m128 v45; // xmm3
  float v46; // xmm7_4
  float v47; // xmm6_4
  float v48; // xmm4_4
  __m128 v49; // xmm7
  float v50; // xmm15_4
  float v51; // xmm4_4
  float v52; // xmm2_4
  float v53; // xmm4_4
  float v54; // xmm6_4
  float v55; // xmm4_4
  float v56; // xmm2_4
  float v57; // xmm6_4
  float v58; // xmm15_4
  __m128 v59; // xmm1
  __m128 v60; // xmm9
  __m128 v61; // xmm4
  __m128 v62; // xmm5
  float v63; // xmm2_4
  __m128 v64; // xmm7
  __m128 v65; // xmm0
  __m128 v66; // [rsp+0h] [rbp-128h]
  __m128 v67; // [rsp+10h] [rbp-118h]
  float v68; // [rsp+10h] [rbp-118h]
  __m128 v69; // [rsp+20h] [rbp-108h]
  float v70; // [rsp+30h] [rbp-F8h]
  float v71; // [rsp+30h] [rbp-F8h]
  float v72; // [rsp+40h] [rbp-E8h]
  __m128 v73; // [rsp+40h] [rbp-E8h]
  _DWORD v74[12]; // [rsp+50h] [rbp-D8h] BYREF
  __m128 v75; // [rsp+80h] [rbp-A8h]
  __m128 v76; // [rsp+90h] [rbp-98h] BYREF
  __m128 v77; // [rsp+A0h] [rbp-88h] BYREF
  _QWORD v78[5]; // [rsp+B0h] [rbp-78h] BYREF
  bool v79; // [rsp+D8h] [rbp-50h]
  float v80; // [rsp+DCh] [rbp-4Ch]
  __m128 v81; // [rsp+E0h] [rbp-48h]
  __m128 v82; // [rsp+F0h] [rbp-38h]

  v78[0] = &off_299D628;
  v78[1] = this;
  v78[2] = body0Wrap;
  v78[3] = body1Wrap;
  v78[4] = shape0;
  v79 = swapped;
  v80 = (*((float (__fastcall **)(const btConcaveShape *))shape1->_vptr$btCollisionShape + 13))(shape1);
  m_worldTransform = body1Wrap->m_worldTransform;
  v10 = (__m128)*(unsigned __int64 *)m_worldTransform->m_basis.m_el[0].m_floats;
  v11 = (__m128)*(unsigned __int64 *)m_worldTransform->m_basis.m_el[1].m_floats;
  v72 = m_worldTransform->m_basis.m_el[0].m_floats[2];
  v12 = (__m128)LODWORD(m_worldTransform->m_basis.m_el[1].m_floats[2]);
  v70 = m_worldTransform->m_basis.m_el[2].m_floats[2];
  si128 = _mm_load_si128((const __m128i *)&stru_3E4970);
  v14 = _mm_xor_si128(_mm_cvtsi32_si128(LODWORD(m_worldTransform->m_origin.m_floats[0])), si128);
  v15 = _mm_cvtsi32_si128(LODWORD(m_worldTransform->m_origin.m_floats[1]));
  v16 = _mm_cvtsi32_si128(LODWORD(m_worldTransform->m_origin.m_floats[2]));
  v17 = (__m128)*(unsigned __int64 *)m_worldTransform->m_basis.m_el[2].m_floats;
  v66 = _mm_add_ps(
          _mm_mul_ps((__m128)_mm_shuffle_epi32(_mm_xor_si128(si128, v16), 80), v17),
          _mm_add_ps(
            _mm_mul_ps((__m128)_mm_shuffle_epi32(_mm_xor_si128(v15, si128), 80), v11),
            _mm_mul_ps((__m128)_mm_shuffle_epi32(v14, 80), v10)));
  *(float *)v14.m128i_i32 = (float)((float)(*(float *)v14.m128i_i32 * v72)
                                  - (float)(*(float *)v15.m128i_i32 * v12.m128_f32[0]))
                          - (float)(*(float *)v16.m128i_i32 * v70);
  v18 = (unsigned int *)body0Wrap->m_worldTransform;
  v19 = (__m128)v18[4];
  v20 = (__m128)v18[8];
  v21 = (__m128)*v18;
  v81 = (__m128)v18[1];
  v22 = (__m128)v18[5];
  v23 = v11;
  v24 = _mm_add_ps(
          _mm_mul_ps(_mm_shuffle_ps(v20, v20, 224), v17),
          _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(v19, v19, 224), v11), _mm_mul_ps(_mm_shuffle_ps(v21, v21, 224), v10)));
  v82 = v10;
  v67 = v11;
  v31 = (__m128)v18[9];
  v25 = v17;
  v69 = v17;
  v26 = _mm_add_ps(
          _mm_mul_ps(_mm_shuffle_ps(v31, v31, 224), v17),
          _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(v22, v22, 224), v11), _mm_mul_ps(_mm_shuffle_ps(v81, v81, 224), v10)));
  v27 = (__m128)v18[2];
  v28 = (__m128)v18[6];
  v29 = (__m128)v18[10];
  v30 = _mm_add_ps(
          _mm_mul_ps(_mm_shuffle_ps(v29, v29, 224), v25),
          _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(v28, v28, 224), v23), _mm_mul_ps(_mm_shuffle_ps(v27, v27, 224), v82)));
  v31.m128_f32[0] = (float)(v31.m128_f32[0] * v70)
                  + (float)((float)(v22.m128_f32[0] * v12.m128_f32[0]) + (float)(v81.m128_f32[0] * v72));
  v29.m128_f32[0] = (float)(v29.m128_f32[0] * v70)
                  + (float)((float)(v28.m128_f32[0] * v12.m128_f32[0]) + (float)(v27.m128_f32[0] * v72));
  v21.m128_f32[0] = (float)(v20.m128_f32[0] * v70)
                  + (float)((float)(v19.m128_f32[0] * v12.m128_f32[0]) + (float)(v21.m128_f32[0] * v72));
  v32 = (__m128)v18[12];
  v33 = (__m128)v18[13];
  v34 = (__m128)v18[14];
  v19.m128_f32[0] = v70 * v34.m128_f32[0];
  v35 = _mm_add_ps(
          _mm_add_ps(
            _mm_mul_ps(_mm_shuffle_ps(v34, v34, 224), v69),
            _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(v33, v33, 224), v67), _mm_mul_ps(_mm_shuffle_ps(v32, v32, 224), v82))),
          v66);
  LODWORD(v36) = _mm_shuffle_ps(v24, v24, 229).m128_u32[0];
  LODWORD(v37) = _mm_shuffle_ps(v26, v26, 229).m128_u32[0];
  v12.m128_f32[0] = (float)((float)((float)(v12.m128_f32[0] * v33.m128_f32[0]) + (float)(v72 * v32.m128_f32[0]))
                          + v19.m128_f32[0])
                  + *(float *)v14.m128i_i32;
  v38 = 0;
  v73 = v12;
  v38.m128_f32[0] = v12.m128_f32[0];
  v39 = _mm_shuffle_ps(v30, v30, 229);
  v74[0] = v24.m128_i32[0];
  v74[1] = v26.m128_i32[0];
  v74[2] = v30.m128_i32[0];
  v74[3] = 0;
  *(float *)&v74[4] = v36;
  *(float *)&v74[5] = v37;
  v74[6] = v39.m128_i32[0];
  v74[7] = 0;
  v71 = v21.m128_f32[0];
  v74[8] = v21.m128_i32[0];
  v74[9] = v31.m128_i32[0];
  v68 = v29.m128_f32[0];
  v74[10] = v29.m128_i32[0];
  v74[11] = 0;
  v75 = _mm_movelh_ps(v35, v38);
  m_box_set = body0Wrap->m_box_set;
  if ( m_box_set )
  {
    m_quantizedAabbMin = m_box_set->m_box_tree.m_node_array.m_data->m_quantizedAabbMin;
    v42 = m_box_set->m_box_tree.m_bvhQuantization.m_floats[0];
    v43 = (float)*m_quantizedAabbMin / v42;
    v44 = 0;
    v44.m128_f32[0] = (float)m_quantizedAabbMin[3] / v42;
    v45 = 0;
    v46 = m_box_set->m_box_tree.m_bvhQuantization.m_floats[1];
    v47 = (float)m_quantizedAabbMin[1] / v46;
    v45.m128_f32[0] = (float)m_quantizedAabbMin[4] / v46;
    v48 = m_box_set->m_box_tree.m_bvhQuantization.m_floats[2];
    v49 = 0;
    v50 = (float)m_quantizedAabbMin[2] / v48;
    v49.m128_f32[0] = (float)m_quantizedAabbMin[5] / v48;
    v51 = m_box_set->m_box_tree.m_global_bound.m_min.m_floats[0];
    v52 = v43 + v51;
    v44.m128_f32[0] = v44.m128_f32[0] + v51;
    v53 = m_box_set->m_box_tree.m_global_bound.m_min.m_floats[1];
    v54 = v47 + v53;
    v45.m128_f32[0] = v45.m128_f32[0] + v53;
    v55 = m_box_set->m_box_tree.m_global_bound.m_min.m_floats[2];
    v49.m128_f32[0] = v49.m128_f32[0] + v55;
    v56 = (float)(v52 + v44.m128_f32[0]) * 0.5;
    v57 = (float)(v54 + v45.m128_f32[0]) * 0.5;
    v58 = (float)((float)(v50 + v55) + v49.m128_f32[0]) * 0.5;
    v39.m128_f32[0] = (float)(v39.m128_f32[0] * v58) + (float)((float)(v37 * v57) + (float)(v36 * v56));
    v44.m128_f32[0] = v44.m128_f32[0] - v56;
    v45.m128_f32[0] = v45.m128_f32[0] - v57;
    v49.m128_f32[0] = v49.m128_f32[0] - v58;
    v59 = v35;
    v59.m128_f32[0] = (float)(v30.m128_f32[0] * v58)
                    + (float)((float)(v26.m128_f32[0] * v57) + (float)(v24.m128_f32[0] * v56));
    v60 = _mm_add_ps(_mm_shuffle_ps(_mm_shuffle_ps(v39, v35, 0), v35, 226), v59);
    v61 = v73;
    v61.m128_f32[0] = v73.m128_f32[0]
                    + (float)((float)(v58 * v68) + (float)((float)(v57 * v31.m128_f32[0]) + (float)(v56 * v71)));
    v62 = _mm_and_ps(v31, (__m128)xmmword_3E5B40);
    v63 = fabs(v68) * v49.m128_f32[0];
    v64 = _mm_add_ps(
            _mm_mul_ps(_mm_shuffle_ps(v49, v49, 224), _mm_and_ps(v30, (__m128)xmmword_3E5B40)),
            _mm_add_ps(
              _mm_mul_ps(_mm_shuffle_ps(v45, v45, 224), _mm_and_ps(v26, (__m128)xmmword_3E5B40)),
              _mm_mul_ps(_mm_shuffle_ps(v44, v44, 224), _mm_and_ps(v24, (__m128)xmmword_3E5B40))));
    v62.m128_f32[0] = (float)((float)(v62.m128_f32[0] * v45.m128_f32[0]) + (float)(fabs(v71) * v44.m128_f32[0])) + v63;
    v65 = v61;
    v65.m128_f32[0] = v61.m128_f32[0] - v62.m128_f32[0];
    v62.m128_f32[0] = v62.m128_f32[0] + v61.m128_f32[0];
    v77 = _mm_shuffle_ps(_mm_sub_ps(v60, v64), _mm_shuffle_ps((__m128)0LL, v65, 1), 36);
    v76 = _mm_shuffle_ps(_mm_add_ps(v64, v60), _mm_shuffle_ps((__m128)0LL, v62, 1), 36);
  }
  else
  {
    (*((void (__fastcall **)(const btGImpactShapeInterface *, _DWORD *, __m128 *, __m128 *))shape0->_vptr$btCollisionShape
     + 3))(
      shape0,
      v74,
      &v77,
      &v76);
  }
  (*((void (__fastcall **)(const btConcaveShape *, _QWORD *, __m128 *, __m128 *))shape1->_vptr$btCollisionShape + 17))(
    shape1,
    v78,
    &v77,
    &v76);
}


// Address: 0x1d9a060 | Name: _ZN27btGImpactCollisionAlgorithm24processCollisionParallelEPK24btCollisionObjectWrapperS2_RK16btDispatcherInfoP16btManifoldResultP22btVoronoiSimplexSolver
void __fastcall btGImpactCollisionAlgorithm::processCollisionParallel(
        btGImpactCollisionAlgorithm *this,
        const btCollisionObjectWrapper *body0Wrap,
        const btCollisionObjectWrapper *body1Wrap,
        const btDispatcherInfo *dispatchInfo,
        btManifoldResult *resultOut,
        btVoronoiSimplexSolver *simplexSolver)
{
  *((_QWORD *)this + 2) = simplexSolver;
  (*(void (__fastcall **)(btGImpactCollisionAlgorithm *, const btCollisionObjectWrapper *, const btCollisionObjectWrapper *, const btDispatcherInfo *, btManifoldResult *))(*(_QWORD *)this + 24LL))(
    this,
    body0Wrap,
    body1Wrap,
    dispatchInfo,
    resultOut);
}


// Address: 0x1d9a070 | Name: _ZN27btGImpactCollisionAlgorithm16processCollisionEPK24btCollisionObjectWrapperS2_RK16btDispatcherInfoP16btManifoldResult
void __fastcall btGImpactCollisionAlgorithm::processCollision(
        btGImpactCollisionAlgorithm *this,
        const btCollisionObjectWrapper *body0Wrap,
        const btCollisionObjectWrapper *body1Wrap,
        const btDispatcherInfo *dispatchInfo,
        btManifoldResult *resultOut)
{
  const btCollisionShape *m_shape; // rax
  const btGImpactShapeInterface *v6; // r8
  const btGImpactShapeInterface *v7; // rcx

  *((_QWORD *)this + 10) = resultOut;
  *((_QWORD *)this + 11) = dispatchInfo;
  m_shape = body0Wrap->m_shape;
  if ( m_shape->m_shapeType == 25 )
  {
    v6 = (const btGImpactShapeInterface *)body1Wrap->m_shape;
    if ( v6->m_shapeType == 25 )
      btGImpactCollisionAlgorithm::gimpact_vs_gimpact(
        this,
        body0Wrap,
        body1Wrap,
        (const btGImpactShapeInterface *)body0Wrap->m_shape,
        v6);
    else
      btGImpactCollisionAlgorithm::gimpact_vs_shape(
        this,
        body0Wrap,
        body1Wrap,
        (const btGImpactShapeInterface *)body0Wrap->m_shape,
        v6,
        0);
  }
  else
  {
    v7 = (const btGImpactShapeInterface *)body1Wrap->m_shape;
    if ( v7->m_shapeType == 25 )
      btGImpactCollisionAlgorithm::gimpact_vs_shape(this, body1Wrap, body0Wrap, v7, m_shape, 1);
  }
}


// Address: 0x1d9a0d0 | Name: _ZN27btGImpactCollisionAlgorithm21calculateTimeOfImpactEP17btCollisionObjectS1_RK16btDispatcherInfoP16btManifoldResult
btScalar __fastcall btGImpactCollisionAlgorithm::calculateTimeOfImpact(
        btGImpactCollisionAlgorithm *this,
        btCollisionObject *body0,
        btCollisionObject *body1,
        const btDispatcherInfo *dispatchInfo,
        btManifoldResult *resultOut)
{
  return 1.0;
}


// Address: 0x1d9a0e0 | Name: _ZN27btGImpactCollisionAlgorithm17registerAlgorithmEP21btCollisionDispatcher
void __fastcall btGImpactCollisionAlgorithm::registerAlgorithm(btCollisionDispatcher *dispatcher)
{
  __m128i v1; // xmm0

  if ( !(_BYTE)byte_2AAEBD8 && __cxa_guard_acquire(&byte_2AAEBD8) )
  {
    stru_2AAEBC8.m_swapped = 0;
    stru_2AAEBC8._vptr$btCollisionAlgorithmCreateFunc = (int (**)(void))&off_299D668;
    __cxa_guard_release(&byte_2AAEBD8);
  }
  v1 = _mm_shuffle_epi32((__m128i)(unsigned __int64)&stru_2AAEBC8, 68);
  *(__m128i *)&dispatcher->m_doubleDispatch[25][0] = v1;
  *(__m128i *)&dispatcher->m_doubleDispatch[25][2] = v1;
  *(__m128i *)&dispatcher->m_doubleDispatch[25][4] = v1;
  *(__m128i *)&dispatcher->m_doubleDispatch[25][6] = v1;
  *(__m128i *)&dispatcher->m_doubleDispatch[25][8] = v1;
  *(__m128i *)&dispatcher->m_doubleDispatch[25][10] = v1;
  *(__m128i *)&dispatcher->m_doubleDispatch[25][12] = v1;
  *(__m128i *)&dispatcher->m_doubleDispatch[25][14] = v1;
  *(__m128i *)&dispatcher->m_doubleDispatch[25][16] = v1;
  *(__m128i *)&dispatcher->m_doubleDispatch[25][18] = v1;
  *(__m128i *)&dispatcher->m_doubleDispatch[25][20] = v1;
  *(__m128i *)&dispatcher->m_doubleDispatch[25][22] = v1;
  dispatcher->m_doubleDispatch[25][24] = &stru_2AAEBC8;
  *(__m128i *)&dispatcher->m_doubleDispatch[25][26] = v1;
  *(__m128i *)&dispatcher->m_doubleDispatch[25][28] = v1;
  *(__m128i *)&dispatcher->m_doubleDispatch[25][30] = v1;
  dispatcher->m_doubleDispatch[25][32] = &stru_2AAEBC8;
  *(__m128i *)&dispatcher->m_doubleDispatch[25][33] = v1;
  dispatcher->m_doubleDispatch[25][35] = &stru_2AAEBC8;
  dispatcher->m_doubleDispatch[0][25] = &stru_2AAEBC8;
  dispatcher->m_doubleDispatch[1][25] = &stru_2AAEBC8;
  dispatcher->m_doubleDispatch[2][25] = &stru_2AAEBC8;
  dispatcher->m_doubleDispatch[3][25] = &stru_2AAEBC8;
  dispatcher->m_doubleDispatch[4][25] = &stru_2AAEBC8;
  dispatcher->m_doubleDispatch[5][25] = &stru_2AAEBC8;
  dispatcher->m_doubleDispatch[6][25] = &stru_2AAEBC8;
  dispatcher->m_doubleDispatch[7][25] = &stru_2AAEBC8;
  dispatcher->m_doubleDispatch[8][25] = &stru_2AAEBC8;
  dispatcher->m_doubleDispatch[9][25] = &stru_2AAEBC8;
  dispatcher->m_doubleDispatch[10][25] = &stru_2AAEBC8;
  dispatcher->m_doubleDispatch[11][25] = &stru_2AAEBC8;
  dispatcher->m_doubleDispatch[12][25] = &stru_2AAEBC8;
  dispatcher->m_doubleDispatch[13][25] = &stru_2AAEBC8;
  dispatcher->m_doubleDispatch[14][25] = &stru_2AAEBC8;
  dispatcher->m_doubleDispatch[15][25] = &stru_2AAEBC8;
  dispatcher->m_doubleDispatch[16][25] = &stru_2AAEBC8;
  dispatcher->m_doubleDispatch[17][25] = &stru_2AAEBC8;
  dispatcher->m_doubleDispatch[18][25] = &stru_2AAEBC8;
  dispatcher->m_doubleDispatch[19][25] = &stru_2AAEBC8;
  dispatcher->m_doubleDispatch[20][25] = &stru_2AAEBC8;
  dispatcher->m_doubleDispatch[21][25] = &stru_2AAEBC8;
  dispatcher->m_doubleDispatch[22][25] = &stru_2AAEBC8;
  dispatcher->m_doubleDispatch[23][25] = &stru_2AAEBC8;
  dispatcher->m_doubleDispatch[24][25] = &stru_2AAEBC8;
  dispatcher->m_doubleDispatch[25][25] = &stru_2AAEBC8;
  dispatcher->m_doubleDispatch[26][25] = &stru_2AAEBC8;
  dispatcher->m_doubleDispatch[27][25] = &stru_2AAEBC8;
  dispatcher->m_doubleDispatch[28][25] = &stru_2AAEBC8;
  dispatcher->m_doubleDispatch[29][25] = &stru_2AAEBC8;
  dispatcher->m_doubleDispatch[30][25] = &stru_2AAEBC8;
  dispatcher->m_doubleDispatch[31][25] = &stru_2AAEBC8;
  dispatcher->m_doubleDispatch[32][25] = &stru_2AAEBC8;
  dispatcher->m_doubleDispatch[33][25] = &stru_2AAEBC8;
  dispatcher->m_doubleDispatch[34][25] = &stru_2AAEBC8;
  dispatcher->m_doubleDispatch[35][25] = &stru_2AAEBC8;
}


// Address: 0x1dc2c80 | Name: _ZN18GIM_ShapeRetrieverC2EPK23btGImpactShapeInterface
void __fastcall GIM_ShapeRetriever::GIM_ShapeRetriever(
        GIM_ShapeRetriever *this,
        const btGImpactShapeInterface *gim_shape)
{
  GIM_ShapeRetriever::ChildShapeRetriever *p_m_tri_retriever; // rcx
  char v3; // al

  this->m_trishape.m_userPointer = 0;
  this->m_trishape.m_localScaling = (btVector3)xmmword_3E58F0;
  this->m_trishape.m_collisionMargin = 0.039999999;
  this->m_trishape.m_polyhedron = 0;
  this->m_trishape.m_shapeType = 1;
  this->m_trishape.m_vertices1[2] = 0;
  this->m_trishape.m_vertices1[1] = 0;
  this->m_trishape.m_vertices1[0] = 0;
  this->m_trishape._vptr$btCollisionShape = (int (**)(void))&off_299D2E8;
  this->m_tetrashape.m_userPointer = 0;
  this->m_tetrashape.m_localScaling = (btVector3)xmmword_3E58F0;
  this->m_tetrashape.m_collisionMargin = 0.039999999;
  this->m_tetrashape.m_polyhedron = 0;
  *(_QWORD *)this->m_tetrashape.m_localAabbMin.m_floats = 0x3F8000003F800000LL;
  *(_QWORD *)&this->m_tetrashape.m_localAabbMin.m_floats[2] = 1065353216;
  *(_QWORD *)this->m_tetrashape.m_localAabbMax.m_floats = 0xBF800000BF800000LL;
  this->m_tetrashape.m_localAabbMax.m_floats[2] = -1.0;
  this->m_tetrashape.m_localAabbMax.m_floats[3] = 0.0;
  this->m_tetrashape.m_isLocalAabbValid = 0;
  this->m_tetrashape.m_shapeType = 2;
  this->m_tetrashape._vptr$btCollisionShape = (int (**)(void))&off_299D428;
  this->m_tetrashape.m_numVertices = 4;
  this->m_child_retriever._vptr$ChildShapeRetriever = (int (**)(void))&off_299D568;
  this->m_tri_retriever._vptr$ChildShapeRetriever = (int (**)(void))&off_299D5A0;
  this->m_tetra_retriever._vptr$ChildShapeRetriever = (int (**)(void))&off_299D5E8;
  this->m_gim_shape = gim_shape;
  if ( (*((unsigned __int8 (__fastcall **)(const btGImpactShapeInterface *))gim_shape->_vptr$btCollisionShape + 25))(gim_shape) )
  {
    p_m_tri_retriever = &this->m_tri_retriever;
  }
  else
  {
    v3 = (*((__int64 (__fastcall **)(const btGImpactShapeInterface *))this->m_gim_shape->_vptr$btCollisionShape + 26))(this->m_gim_shape);
    p_m_tri_retriever = &this->m_child_retriever;
    if ( v3 )
      p_m_tri_retriever = &this->m_tetra_retriever;
  }
  this->m_current_retriever = p_m_tri_retriever;
  p_m_tri_retriever->m_parent = this;
}


// Address: 0x1dcffb0 | Name: _ZN18GIM_ShapeRetriever19ChildShapeRetrieverD2Ev
void __fastcall GIM_ShapeRetriever::ChildShapeRetriever::~ChildShapeRetriever(
        GIM_ShapeRetriever::ChildShapeRetriever *this)
{
  ;
}


// Address: 0x1dd0020 | Name: _ZN18GIM_ShapeRetriever19ChildShapeRetriever13getChildShapeEi
const btCollisionShape *__fastcall GIM_ShapeRetriever::ChildShapeRetriever::getChildShape(
        GIM_ShapeRetriever::ChildShapeRetriever *this,
        int index)
{
  return (*((const btCollisionShape *(__fastcall **)(const btGImpactShapeInterface *, int))this->m_parent->m_gim_shape->_vptr$btCollisionShape
          + 33))(
           this->m_parent->m_gim_shape,
           index);
}


// Address: 0x1dd0040 | Name: _ZN18GIM_ShapeRetriever19ChildShapeRetrieverD0Ev
// Alternative name is 'j__ZdlPv_1648'
// attributes: thunk
void __fastcall GIM_ShapeRetriever::ChildShapeRetriever::~ChildShapeRetriever(
        GIM_ShapeRetriever::ChildShapeRetriever *this)
{
  operator delete(this);
}


// Address: 0x1dd0050 | Name: _ZN18GIM_ShapeRetriever22TriangleShapeRetriever13getChildShapeEi
btCollisionShape *__fastcall GIM_ShapeRetriever::TriangleShapeRetriever::getChildShape(
        GIM_ShapeRetriever::TriangleShapeRetriever *this,
        int index)
{
  (*((void (__fastcall **)(const btGImpactShapeInterface *, int, btTriangleShapeEx *))this->m_parent->m_gim_shape->_vptr$btCollisionShape
   + 27))(
    this->m_parent->m_gim_shape,
    index,
    &this->m_parent->m_trishape);
  return &this->m_parent->m_trishape;
}


// Address: 0x1dd0080 | Name: _ZN18GIM_ShapeRetriever22TriangleShapeRetrieverD0Ev
// Alternative name is 'j__ZdlPv_1649'
// attributes: thunk
void __fastcall GIM_ShapeRetriever::TriangleShapeRetriever::~TriangleShapeRetriever(
        GIM_ShapeRetriever::TriangleShapeRetriever *this)
{
  operator delete(this);
}


// Address: 0x1dd0090 | Name: _ZN18GIM_ShapeRetriever19TetraShapeRetriever13getChildShapeEi
btCollisionShape *__fastcall GIM_ShapeRetriever::TetraShapeRetriever::getChildShape(
        GIM_ShapeRetriever::TetraShapeRetriever *this,
        int index)
{
  (*((void (__fastcall **)(const btGImpactShapeInterface *, int, btTetrahedronShapeEx *))this->m_parent->m_gim_shape->_vptr$btCollisionShape
   + 28))(
    this->m_parent->m_gim_shape,
    index,
    &this->m_parent->m_tetrashape);
  return &this->m_parent->m_tetrashape;
}


// Address: 0x1dd00c0 | Name: _ZN18GIM_ShapeRetriever19TetraShapeRetrieverD0Ev
// Alternative name is 'j__ZdlPv_1650'
// attributes: thunk
void __fastcall GIM_ShapeRetriever::TetraShapeRetriever::~TetraShapeRetriever(
        GIM_ShapeRetriever::TetraShapeRetriever *this)
{
  operator delete(this);
}


// Address: 0x1dd00d0 | Name: _ZN25btGImpactTriangleCallbackD0Ev
// Alternative name is 'j__ZdlPv_1651'
// attributes: thunk
void __fastcall btGImpactTriangleCallback::~btGImpactTriangleCallback(btGImpactTriangleCallback *this)
{
  operator delete(this);
}


// Address: 0x1dd00e0 | Name: _ZN25btGImpactTriangleCallback15processTriangleEP9btVector3ii
void __fastcall btGImpactTriangleCallback::processTriangle(
        btGImpactTriangleCallback *this,
        btVector3 *triangle,
        int partId,
        int triangleIndex)
{
  bool swapped; // r8
  btGImpactCollisionAlgorithm *algorithm; // rdi
  int *v7; // rax
  const btCollisionObjectWrapper *body1Wrap; // rax
  const btCollisionObject *m_collisionObject; // r9
  const btTransform *m_worldTransform; // r10
  __int64 v11; // rax
  __int64 v12; // r14
  _QWORD *v13; // rax
  btCollisionObjectWrapper v14; // [rsp+0h] [rbp-C8h] BYREF
  btCollisionShape shape1; // [rsp+40h] [rbp-88h] BYREF
  __int128 v16; // [rsp+58h] [rbp-70h]
  btScalar margin; // [rsp+78h] [rbp-50h]
  void *ptr; // [rsp+80h] [rbp-48h]
  btVector3 v19; // [rsp+88h] [rbp-40h]
  btVector3 v20; // [rsp+98h] [rbp-30h]
  btVector3 v21; // [rsp+A8h] [rbp-20h]

  shape1.m_userPointer = 0;
  v16 = xmmword_3E58F0;
  ptr = 0;
  shape1.m_shapeType = 1;
  v19 = *triangle;
  v20 = triangle[1];
  v21 = triangle[2];
  shape1._vptr$btCollisionShape = (int (**)(void))&off_299D2E8;
  margin = this->margin;
  swapped = this->swapped;
  algorithm = this->algorithm;
  if ( swapped )
  {
    *((_DWORD *)algorithm + 25) = partId;
    v7 = (int *)((char *)algorithm + 96);
  }
  else
  {
    *((_DWORD *)algorithm + 27) = partId;
    v7 = (int *)((char *)algorithm + 104);
  }
  *v7 = triangleIndex;
  body1Wrap = this->body1Wrap;
  m_collisionObject = body1Wrap->m_collisionObject;
  m_worldTransform = body1Wrap->m_worldTransform;
  v14.m_parent = body1Wrap;
  v14.m_shape = &shape1;
  v14.m_collisionObject = m_collisionObject;
  v14.m_box_set = 0;
  v14.m_worldTransform = m_worldTransform;
  v14.m_partId = partId;
  v14.m_index = triangleIndex;
  v14.m_objectScale = 0;
  if ( body1Wrap )
  {
    v14.m_box_set = body1Wrap->m_box_set;
    if ( body1Wrap->m_box_set )
      v14.m_objectScale = body1Wrap->m_objectScale;
  }
  v11 = *((_QWORD *)algorithm + 10);
  v12 = *(_QWORD *)(v11 + 16);
  if ( *(const btCollisionObject **)(v12 + 16) == m_collisionObject )
  {
    v13 = (_QWORD *)(v11 + 16);
  }
  else
  {
    v12 = *(_QWORD *)(v11 + 24);
    v13 = (_QWORD *)(v11 + 24);
  }
  *v13 = &v14;
  btGImpactCollisionAlgorithm::gimpact_vs_shape(algorithm, this->body0Wrap, &v14, this->gimpactshape0, &shape1, swapped);
  *(_QWORD *)(*((_QWORD *)this->algorithm + 10)
            + 8LL
            * (*(const btCollisionObject **)(*(_QWORD *)(*((_QWORD *)this->algorithm + 10) + 16LL) + 16LL) != v14.m_collisionObject)
            + 16) = v12;
  shape1._vptr$btCollisionShape = (int (**)(void))&off_299B650;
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


