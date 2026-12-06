// Address: 0x1d85200 | Name: _ZN29btSphereBoxCollisionAlgorithmC2EP20btPersistentManifoldRK36btCollisionAlgorithmConstructionInfoPK24btCollisionObjectWrapperS7_b
void __fastcall btSphereBoxCollisionAlgorithm::btSphereBoxCollisionAlgorithm(
        btSphereBoxCollisionAlgorithm *this,
        btPersistentManifold *mf,
        const btCollisionAlgorithmConstructionInfo *ci,
        const btCollisionObjectWrapper *col0Wrap,
        const btCollisionObjectWrapper *col1Wrap,
        bool isSwapped)
{
  btDispatcher *m_dispatcher1; // rdi
  const btCollisionObjectWrapper *v8; // r14
  const btCollisionObjectWrapper *v9; // r15

  m_dispatcher1 = ci->m_dispatcher1;
  this->m_dispatcher = ci->m_dispatcher1;
  this->_vptr$btCollisionAlgorithm = (int (**)(void))off_299ACA0;
  this->m_ownManifold = 0;
  this->m_manifoldPtr = mf;
  this->m_isSwapped = isSwapped;
  if ( !mf )
  {
    v8 = col0Wrap;
    v9 = col1Wrap;
    if ( isSwapped )
    {
      v9 = col0Wrap;
      v8 = col1Wrap;
    }
    if ( (*((unsigned __int8 (__fastcall **)(btDispatcher *, const btCollisionObject *, const btCollisionObject *))m_dispatcher1->_vptr$btDispatcher
          + 7))(
           m_dispatcher1,
           v8->m_collisionObject,
           v9->m_collisionObject) )
    {
      this->m_manifoldPtr = (btPersistentManifold *)(*((__int64 (__fastcall **)(btDispatcher *, const btCollisionObject *, const btCollisionObject *))this->m_dispatcher->_vptr$btDispatcher
                                                     + 3))(
                                                      this->m_dispatcher,
                                                      v8->m_collisionObject,
                                                      v9->m_collisionObject);
      this->m_ownManifold = 1;
    }
  }
}


// Address: 0x1d85270 | Name: _ZN29btSphereBoxCollisionAlgorithmD2Ev
void __fastcall btSphereBoxCollisionAlgorithm::~btSphereBoxCollisionAlgorithm(btSphereBoxCollisionAlgorithm *this)
{
  this->_vptr$btCollisionAlgorithm = (int (**)(void))off_299ACA0;
  if ( this->m_ownManifold )
  {
    if ( this->m_manifoldPtr )
      (*((void (__fastcall **)(btDispatcher *))this->m_dispatcher->_vptr$btDispatcher + 5))(this->m_dispatcher);
  }
}


// Address: 0x1d852a0 | Name: _ZN29btSphereBoxCollisionAlgorithmD0Ev
void __fastcall btSphereBoxCollisionAlgorithm::~btSphereBoxCollisionAlgorithm(btSphereBoxCollisionAlgorithm *this)
{
  this->_vptr$btCollisionAlgorithm = (int (**)(void))off_299ACA0;
  if ( this->m_ownManifold && this->m_manifoldPtr )
    (*((void (__fastcall **)(btDispatcher *))this->m_dispatcher->_vptr$btDispatcher + 5))(this->m_dispatcher);
  operator delete(this);
}


// Address: 0x1d852e0 | Name: _ZN29btSphereBoxCollisionAlgorithm16processCollisionEPK24btCollisionObjectWrapperS2_RK16btDispatcherInfoP16btManifoldResult
void __fastcall btSphereBoxCollisionAlgorithm::processCollision(
        btSphereBoxCollisionAlgorithm *this,
        const btCollisionObjectWrapper *body0Wrap,
        const btCollisionObjectWrapper *body1Wrap,
        const btDispatcherInfo *dispatchInfo,
        btManifoldResult *resultOut)
{
  btPersistentManifold *m_manifoldPtr; // rax
  const btCollisionObjectWrapper *v7; // rcx
  btScalar v8; // xmm0_4
  btScalar m_contactBreakingThreshold; // xmm1_4
  btPersistentManifold *v10; // rdi
  const btCollisionObject *m_body0; // rsi
  const btCollisionObject *m_collisionObject; // rdx
  btTransform *p_m_worldTransform; // rsi
  btScalar v14; // [rsp+Ch] [rbp-4Ch] BYREF
  btVector3 sphereCenter; // [rsp+10h] [rbp-48h] BYREF
  btVector3 normal; // [rsp+28h] [rbp-30h] BYREF
  btVector3 pointOnBox; // [rsp+38h] [rbp-20h] BYREF

  m_manifoldPtr = this->m_manifoldPtr;
  if ( m_manifoldPtr )
  {
    v7 = body0Wrap;
    if ( this->m_isSwapped )
    {
      v7 = body1Wrap;
      body1Wrap = body0Wrap;
    }
    sphereCenter = v7->m_worldTransform->m_origin;
    v8 = *(float *)&v7->m_shape[1].m_userPointer * *(float *)&v7->m_shape[1]._vptr$btCollisionShape;
    m_contactBreakingThreshold = m_manifoldPtr->m_contactBreakingThreshold;
    resultOut->m_manifoldPtr = m_manifoldPtr;
    if ( btSphereBoxCollisionAlgorithm::getSphereDistance(
           this,
           body1Wrap,
           &pointOnBox,
           &normal,
           &v14,
           &sphereCenter,
           v8,
           m_contactBreakingThreshold) )
    {
      (*((void (__fastcall **)(btManifoldResult *, btVector3 *, btVector3 *, btScalar))resultOut->_vptr$Result + 4))(
        resultOut,
        &normal,
        &pointOnBox,
        v14);
    }
    if ( this->m_ownManifold )
    {
      if ( this->m_manifoldPtr->m_cachedPoints )
      {
        v10 = resultOut->m_manifoldPtr;
        if ( v10->m_cachedPoints )
        {
          m_body0 = v10->m_body0;
          m_collisionObject = resultOut->m_body0Wrap->m_collisionObject;
          if ( m_body0 == m_collisionObject )
          {
            p_m_worldTransform = &m_body0->m_worldTransform;
            m_collisionObject = resultOut->m_body1Wrap->m_collisionObject;
          }
          else
          {
            p_m_worldTransform = &resultOut->m_body1Wrap->m_collisionObject->m_worldTransform;
          }
          btPersistentManifold::refreshContactPoints(v10, p_m_worldTransform, &m_collisionObject->m_worldTransform);
        }
      }
    }
  }
}


// Address: 0x1d853d0 | Name: _ZN29btSphereBoxCollisionAlgorithm17getSphereDistanceEPK24btCollisionObjectWrapperR9btVector3S4_RfRKS3_ff
char __fastcall btSphereBoxCollisionAlgorithm::getSphereDistance(
        btSphereBoxCollisionAlgorithm *this,
        const btCollisionObjectWrapper *boxObjWrap,
        __m128 *pointOnBox,
        btVector3 *normal,
        btScalar *penetrationDepth,
        const btVector3 *sphereCenter,
        __m128 fRadius,
        btScalar maxContactDistance)
{
  btCollisionShape *m_shape; // r13
  __m128 v13; // xmm7
  const btTransform *m_worldTransform; // rbp
  __m128 v15; // xmm0
  __m128 v16; // xmm3
  __m128 v17; // xmm1
  __m128 v18; // xmm3
  btVector3 v19; // xmm2
  float v20; // xmm4_4
  float v21; // xmm6_4
  __m128 v22; // xmm3
  __m128 v23; // xmm1
  __m128 v24; // xmm0
  float v25; // xmm0_4
  float v27; // xmm0_4
  __m128 v28; // xmm5
  float v29; // xmm1_4
  __m128 v30; // xmm5
  btScalar SpherePenetration; // xmm0_4
  __m128 v32; // xmm3
  __m128 v33; // xmm3
  __m128 v34; // xmm2
  __m128 v35; // xmm0
  __m128 v36; // xmm5
  __m128 v37; // xmm3
  __m128 v38; // xmm2
  __m128 v39; // xmm0
  __m128 v40; // xmm5
  float v41; // [rsp+Ch] [rbp-6Ch]
  float v42; // [rsp+Ch] [rbp-6Ch]
  btVector3 closestPoint; // [rsp+10h] [rbp-68h] BYREF
  __m128 v44; // [rsp+20h] [rbp-58h]
  btVector3 sphereRelPos; // [rsp+38h] [rbp-40h] BYREF

  v44.m128_f32[0] = maxContactDistance;
  v41 = fRadius.m128_f32[0];
  m_shape = (btCollisionShape *)boxObjWrap->m_shape;
  *(double *)fRadius.m128_u64 = (*((double (__fastcall **)(btCollisionShape *))m_shape->_vptr$btCollisionShape + 13))(m_shape);
  v13 = fRadius;
  *penetrationDepth = 1.0;
  m_worldTransform = boxObjWrap->m_worldTransform;
  v15 = (__m128)LODWORD(sphereCenter->m_floats[0]);
  v15.m128_f32[0] = v15.m128_f32[0] - m_worldTransform->m_origin.m_floats[0];
  v16 = _mm_sub_ps(
          (__m128)*(unsigned __int64 *)&sphereCenter->m_floats[1],
          (__m128)*(unsigned __int64 *)&m_worldTransform->m_origin.m_floats[1]);
  v17 = _mm_mul_ps(
          _mm_unpacklo_ps(
            (__m128)LODWORD(m_worldTransform->m_basis.m_el[1].m_floats[2]),
            (__m128)LODWORD(m_worldTransform->m_basis.m_el[2].m_floats[2])),
          v16);
  v18 = _mm_add_ps(
          _mm_mul_ps(
            _mm_shuffle_ps(v16, v16, 229),
            (__m128)*(unsigned __int64 *)m_worldTransform->m_basis.m_el[2].m_floats),
          _mm_add_ps(
            _mm_mul_ps(
              _mm_shuffle_ps(v16, v16, 224),
              (__m128)*(unsigned __int64 *)m_worldTransform->m_basis.m_el[1].m_floats),
            _mm_mul_ps(
              _mm_shuffle_ps(v15, v15, 224),
              (__m128)*(unsigned __int64 *)m_worldTransform->m_basis.m_el[0].m_floats)));
  v15.m128_f32[0] = (float)(v15.m128_f32[0] * m_worldTransform->m_basis.m_el[0].m_floats[2]) + v17.m128_f32[0];
  v23 = _mm_shuffle_ps(v17, v17, 229);
  v23.m128_f32[0] = v23.m128_f32[0] + v15.m128_f32[0];
  sphereRelPos = (btVector3)_mm_shuffle_ps(v18, _mm_shuffle_ps((__m128)0LL, v23, 1), 36);
  closestPoint = sphereRelPos;
  v19 = (btVector3)_mm_max_ps(
                     _mm_xor_ps((__m128)(unsigned __int64)m_shape[1].m_userPointer, *(__m128 *)&stru_3E4970.x),
                     _mm_min_ps((__m128)(unsigned __int64)m_shape[1].m_userPointer, (__m128)sphereRelPos));
  closestPoint.m_floats[0] = v19.m_floats[0];
  LODWORD(closestPoint.m_floats[1]) = _mm_shuffle_ps((__m128)v19, (__m128)v19, 229).m128_u32[0];
  v20 = fmaxf(
          -*(float *)&m_shape[2]._vptr$btCollisionShape,
          fminf(*(float *)&m_shape[2]._vptr$btCollisionShape, sphereRelPos.m_floats[2]));
  closestPoint.m_floats[2] = v20;
  v42 = v41 + v13.m128_f32[0];
  v21 = v44.m128_f32[0] + v42;
  v22 = _mm_sub_ps(v18, (__m128)v19);
  v23.m128_f32[0] = v23.m128_f32[0] - v20;
  *(__m128 *)normal = _mm_shuffle_ps(v22, _mm_shuffle_ps((__m128)0LL, v23, 1), 36);
  v24 = _mm_mul_ps(v22, v22);
  v25 = (float)(v23.m128_f32[0] * v23.m128_f32[0])
      + (float)(_mm_shuffle_ps(v24, v24, 229).m128_f32[0] + v24.m128_f32[0]);
  if ( v25 > (float)(v21 * v21) )
    return 0;
  if ( v25 <= 0.00000011920929 )
  {
    v44 = v13;
    SpherePenetration = btSphereBoxCollisionAlgorithm::getSpherePenetration(
                          (btSphereBoxCollisionAlgorithm *)m_shape,
                          (const btVector3 *)&m_shape[1].m_userPointer,
                          &sphereRelPos,
                          &closestPoint,
                          normal);
    v13 = v44;
    v27 = -SpherePenetration;
    v30 = (__m128)*(unsigned __int64 *)normal->m_floats;
    v29 = normal->m_floats[2];
    v19 = closestPoint;
    v20 = closestPoint.m_floats[2];
  }
  else
  {
    v27 = fsqrt(v25);
    v28 = (__m128)0x3F800000u;
    v28.m128_f32[0] = 1.0 / v27;
    v29 = v23.m128_f32[0] * (float)(1.0 / v27);
    v30 = _mm_mul_ps(_mm_shuffle_ps(v28, v28, 224), v22);
    LODWORD(normal->m_floats[0]) = v30.m128_i32[0];
    LODWORD(normal->m_floats[1]) = _mm_shuffle_ps(v30, v30, 229).m128_u32[0];
    normal->m_floats[2] = v29;
  }
  v32 = _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(v13, v13, 224), v30), (__m128)v19);
  v13.m128_f32[0] = (float)(v13.m128_f32[0] * v29) + v20;
  *pointOnBox = _mm_shuffle_ps(v32, _mm_shuffle_ps((__m128)0LL, v13, 1), 36);
  *penetrationDepth = v27 - v42;
  v33 = (__m128)pointOnBox->m128_u32[0];
  v34 = (__m128)pointOnBox->m128_u32[1];
  v35 = (__m128)pointOnBox->m128_u32[2];
  v36 = _mm_add_ps(
          _mm_mul_ps(
            _mm_shuffle_ps(v35, v35, 224),
            _mm_unpacklo_ps(
              (__m128)LODWORD(m_worldTransform->m_basis.m_el[0].m_floats[2]),
              (__m128)LODWORD(m_worldTransform->m_basis.m_el[1].m_floats[2]))),
          _mm_add_ps(
            _mm_mul_ps(
              _mm_shuffle_ps(v34, v34, 224),
              _mm_unpacklo_ps(
                (__m128)LODWORD(m_worldTransform->m_basis.m_el[0].m_floats[1]),
                (__m128)LODWORD(m_worldTransform->m_basis.m_el[1].m_floats[1]))),
            _mm_mul_ps(
              _mm_shuffle_ps(v33, v33, 224),
              _mm_unpacklo_ps(
                (__m128)LODWORD(m_worldTransform->m_basis.m_el[0].m_floats[0]),
                (__m128)LODWORD(m_worldTransform->m_basis.m_el[1].m_floats[0])))));
  v35.m128_f32[0] = (float)((float)(v35.m128_f32[0] * m_worldTransform->m_basis.m_el[2].m_floats[2])
                          + (float)((float)(v34.m128_f32[0] * m_worldTransform->m_basis.m_el[2].m_floats[1])
                                  + (float)(v33.m128_f32[0] * m_worldTransform->m_basis.m_el[2].m_floats[0])))
                  + m_worldTransform->m_origin.m_floats[2];
  _mm_storel_ps(
    (double *)pointOnBox->m128_u64,
    _mm_add_ps((__m128)*(unsigned __int64 *)m_worldTransform->m_origin.m_floats, v36));
  _mm_storel_ps((double *)&pointOnBox->m128_u64[1], _mm_shuffle_ps(_mm_shuffle_ps((__m128)0LL, v35, 1), v35, 226));
  v37 = (__m128)LODWORD(normal->m_floats[0]);
  v38 = (__m128)LODWORD(normal->m_floats[1]);
  v39 = (__m128)LODWORD(normal->m_floats[2]);
  v40 = _mm_add_ps(
          _mm_mul_ps(
            _mm_shuffle_ps(v39, v39, 224),
            _mm_unpacklo_ps(
              (__m128)LODWORD(m_worldTransform->m_basis.m_el[0].m_floats[2]),
              (__m128)LODWORD(m_worldTransform->m_basis.m_el[1].m_floats[2]))),
          _mm_add_ps(
            _mm_mul_ps(
              _mm_shuffle_ps(v38, v38, 224),
              _mm_unpacklo_ps(
                (__m128)LODWORD(m_worldTransform->m_basis.m_el[0].m_floats[1]),
                (__m128)LODWORD(m_worldTransform->m_basis.m_el[1].m_floats[1]))),
            _mm_mul_ps(
              _mm_shuffle_ps(v37, v37, 224),
              _mm_unpacklo_ps(
                (__m128)LODWORD(m_worldTransform->m_basis.m_el[0].m_floats[0]),
                (__m128)LODWORD(m_worldTransform->m_basis.m_el[1].m_floats[0])))));
  v39.m128_f32[0] = (float)(v39.m128_f32[0] * m_worldTransform->m_basis.m_el[2].m_floats[2])
                  + (float)((float)(v38.m128_f32[0] * m_worldTransform->m_basis.m_el[2].m_floats[1])
                          + (float)(v37.m128_f32[0] * m_worldTransform->m_basis.m_el[2].m_floats[0]));
  _mm_storel_ps((double *)normal->m_floats, v40);
  _mm_storel_ps((double *)&normal->m_floats[2], _mm_shuffle_ps(_mm_shuffle_ps((__m128)0LL, v39, 1), v39, 226));
  return 1;
}


// Address: 0x1d85730 | Name: _ZN29btSphereBoxCollisionAlgorithm21calculateTimeOfImpactEP17btCollisionObjectS1_RK16btDispatcherInfoP16btManifoldResult
btScalar __fastcall btSphereBoxCollisionAlgorithm::calculateTimeOfImpact(
        btSphereBoxCollisionAlgorithm *this,
        btCollisionObject *col0,
        btCollisionObject *col1,
        const btDispatcherInfo *dispatchInfo,
        btManifoldResult *resultOut)
{
  return 1.0;
}


// Address: 0x1d85740 | Name: _ZN29btSphereBoxCollisionAlgorithm20getSpherePenetrationERK9btVector3S2_RS0_S3_
btScalar __fastcall btSphereBoxCollisionAlgorithm::getSpherePenetration(
        btSphereBoxCollisionAlgorithm *this,
        const btVector3 *boxHalfExtent,
        const btVector3 *sphereRelPos,
        btVector3 *closestPoint,
        btVector3 *normal)
{
  btScalar result; // xmm0_4
  float v6; // xmm1_4
  float v7; // xmm2_4
  float v8; // xmm1_4
  float v9; // xmm3_4
  float v10; // xmm1_4
  float v11; // xmm2_4
  float v12; // xmm1_4
  float v13; // xmm3_4
  float v14; // xmm1_4

  result = boxHalfExtent->m_floats[0] - sphereRelPos->m_floats[0];
  closestPoint->m_floats[0] = boxHalfExtent->m_floats[0];
  *(__m128i *)normal = _mm_cvtsi32_si128(0x3F800000u);
  v6 = boxHalfExtent->m_floats[0] + sphereRelPos->m_floats[0];
  if ( result > v6 )
  {
    *closestPoint = *sphereRelPos;
    closestPoint->m_floats[0] = -boxHalfExtent->m_floats[0];
    *(__m128i *)normal = _mm_cvtsi32_si128(0xBF800000);
    result = v6;
  }
  v7 = boxHalfExtent->m_floats[1];
  v8 = sphereRelPos->m_floats[1];
  v9 = v7 - v8;
  if ( result > (float)(v7 - v8) )
  {
    *closestPoint = *sphereRelPos;
    closestPoint->m_floats[1] = boxHalfExtent->m_floats[1];
    *normal = *(btVector3 *)&up.x;
    v7 = boxHalfExtent->m_floats[1];
    v8 = sphereRelPos->m_floats[1];
    result = v9;
  }
  v10 = v8 + v7;
  if ( result > v10 )
  {
    *closestPoint = *sphereRelPos;
    closestPoint->m_floats[1] = -boxHalfExtent->m_floats[1];
    *normal = (btVector3)xmmword_3EA080;
    result = v10;
  }
  v11 = boxHalfExtent->m_floats[2];
  v12 = sphereRelPos->m_floats[2];
  v13 = v11 - v12;
  if ( result > (float)(v11 - v12) )
  {
    *closestPoint = *sphereRelPos;
    closestPoint->m_floats[2] = boxHalfExtent->m_floats[2];
    *normal = (btVector3)xmmword_3E4990;
    v11 = boxHalfExtent->m_floats[2];
    v12 = sphereRelPos->m_floats[2];
    result = v13;
  }
  v14 = v12 + v11;
  if ( result > v14 )
  {
    *closestPoint = *sphereRelPos;
    closestPoint->m_floats[2] = -boxHalfExtent->m_floats[2];
    *normal = (btVector3)xmmword_3E4A60;
    return v14;
  }
  return result;
}


