// Address: 0x1d85870 | Name: _ZN32btSphereSphereCollisionAlgorithmC2EP20btPersistentManifoldRK36btCollisionAlgorithmConstructionInfoPK24btCollisionObjectWrapperS7_
void __fastcall btSphereSphereCollisionAlgorithm::btSphereSphereCollisionAlgorithm(
        btSphereSphereCollisionAlgorithm *this,
        btPersistentManifold *mf,
        const btCollisionAlgorithmConstructionInfo *ci,
        const btCollisionObjectWrapper *col0Wrap,
        const btCollisionObjectWrapper *col1Wrap)
{
  btDispatcher *m_dispatcher1; // rdi

  m_dispatcher1 = ci->m_dispatcher1;
  this->m_dispatcher = ci->m_dispatcher1;
  this->_vptr$btCollisionAlgorithm = (int (**)(void))off_299ACE0;
  this->m_ownManifold = 0;
  this->m_manifoldPtr = mf;
  if ( !mf )
  {
    this->m_manifoldPtr = (btPersistentManifold *)(*((__int64 (__fastcall **)(btDispatcher *, const btCollisionObject *, const btCollisionObject *))m_dispatcher1->_vptr$btDispatcher
                                                   + 3))(
                                                    m_dispatcher1,
                                                    col0Wrap->m_collisionObject,
                                                    col1Wrap->m_collisionObject);
    this->m_ownManifold = 1;
  }
}


// Address: 0x1d858b0 | Name: _ZN32btSphereSphereCollisionAlgorithmD2Ev
void __fastcall btSphereSphereCollisionAlgorithm::~btSphereSphereCollisionAlgorithm(
        btSphereSphereCollisionAlgorithm *this)
{
  this->_vptr$btCollisionAlgorithm = (int (**)(void))off_299ACE0;
  if ( this->m_ownManifold )
  {
    if ( this->m_manifoldPtr )
      (*((void (__fastcall **)(btDispatcher *))this->m_dispatcher->_vptr$btDispatcher + 5))(this->m_dispatcher);
  }
}


// Address: 0x1d858e0 | Name: _ZN32btSphereSphereCollisionAlgorithmD0Ev
void __fastcall btSphereSphereCollisionAlgorithm::~btSphereSphereCollisionAlgorithm(
        btSphereSphereCollisionAlgorithm *this)
{
  this->_vptr$btCollisionAlgorithm = (int (**)(void))off_299ACE0;
  if ( this->m_ownManifold && this->m_manifoldPtr )
    (*((void (__fastcall **)(btDispatcher *))this->m_dispatcher->_vptr$btDispatcher + 5))(this->m_dispatcher);
  operator delete(this);
}


// Address: 0x1d85920 | Name: _ZN32btSphereSphereCollisionAlgorithm16processCollisionEPK24btCollisionObjectWrapperS2_RK16btDispatcherInfoP16btManifoldResult
void __fastcall btSphereSphereCollisionAlgorithm::processCollision(
        btSphereSphereCollisionAlgorithm *this,
        const btCollisionObjectWrapper *col0Wrap,
        const btCollisionObjectWrapper *col1Wrap,
        const btDispatcherInfo *dispatchInfo,
        btManifoldResult *resultOut)
{
  __int64 v5; // xmm7_8
  btPersistentManifold *m_manifoldPtr; // rdi
  const btCollisionShape *m_shape; // rax
  const btTransform *m_worldTransform; // rcx
  const btCollisionShape *v10; // rsi
  const btTransform *v11; // rdx
  __m128 v12; // xmm1
  __m128 v13; // xmm5
  float v14; // xmm3_4
  float v15; // xmm2_4
  __m128 v16; // xmm0
  __m128 m_userPointer_low; // xmm4
  float v18; // xmm6_4
  const btCollisionObject *v19; // rsi
  const btCollisionObject *v20; // rdx
  btTransform *v21; // rsi
  double v22; // xmm0_8
  __m128 v23; // xmm6
  float v24; // xmm2_4
  __m128 v25; // xmm5
  __m128 v26; // xmm5
  __m128 v27; // xmm1
  btPersistentManifold *v28; // rdi
  const btCollisionObject *m_body0; // rsi
  const btCollisionObject *m_collisionObject; // rdx
  btTransform *p_m_worldTransform; // rsi
  __m128 v32; // [rsp+0h] [rbp-28h] BYREF
  __m128 v33; // [rsp+10h] [rbp-18h] BYREF

  m_manifoldPtr = this->m_manifoldPtr;
  if ( m_manifoldPtr )
  {
    resultOut->m_manifoldPtr = m_manifoldPtr;
    m_shape = col0Wrap->m_shape;
    m_worldTransform = col0Wrap->m_worldTransform;
    v10 = col1Wrap->m_shape;
    v11 = col1Wrap->m_worldTransform;
    v12 = (__m128)*(unsigned __int64 *)v11->m_origin.m_floats;
    v13 = _mm_sub_ps((__m128)*(unsigned __int64 *)m_worldTransform->m_origin.m_floats, v12);
    v14 = v11->m_origin.m_floats[2];
    v15 = m_worldTransform->m_origin.m_floats[2] - v14;
    v16 = _mm_mul_ps(v13, v13);
    m_userPointer_low = (__m128)LODWORD(v10[1].m_userPointer);
    m_userPointer_low.m128_f32[0] = m_userPointer_low.m128_f32[0] * *(float *)&v10[1]._vptr$btCollisionShape;
    *(float *)&v5 = fsqrt((float)(v15 * v15) + (float)(_mm_shuffle_ps(v16, v16, 229).m128_f32[0] + v16.m128_f32[0]));
    v18 = (float)(*(float *)&m_shape[1].m_userPointer * *(float *)&m_shape[1]._vptr$btCollisionShape)
        + m_userPointer_low.m128_f32[0];
    if ( *(float *)&v5 <= v18 )
    {
      HIDWORD(v22) = HIDWORD(v5);
      *(float *)&v22 = *(float *)&v5 - v18;
      v32 = (__m128)_mm_cvtsi32_si128(0x3F800000u);
      v23 = (__m128)0x3F800000u;
      if ( *(float *)&v5 <= 0.00000011920929 )
      {
        v24 = 0.0;
      }
      else
      {
        v23.m128_f32[0] = 1.0 / *(float *)&v5;
        v24 = v15 * (float)(1.0 / *(float *)&v5);
        v23 = _mm_mul_ps(_mm_shuffle_ps(v23, v23, 224), v13);
        v25 = 0;
        v25.m128_f32[0] = v24;
        v32 = _mm_movelh_ps(v23, v25);
      }
      v26 = _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(m_userPointer_low, m_userPointer_low, 224), v23), v12);
      v27 = 0;
      v27.m128_f32[0] = (float)(v24 * m_userPointer_low.m128_f32[0]) + v14;
      v33 = _mm_movelh_ps(v26, v27);
      (*((void (__fastcall **)(btManifoldResult *, __m128 *, __m128 *, double))resultOut->_vptr$Result + 4))(
        resultOut,
        &v32,
        &v33,
        v22);
      v28 = resultOut->m_manifoldPtr;
      if ( v28->m_cachedPoints )
      {
        m_body0 = v28->m_body0;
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
        btPersistentManifold::refreshContactPoints(v28, p_m_worldTransform, &m_collisionObject->m_worldTransform);
      }
    }
    else if ( m_manifoldPtr->m_cachedPoints )
    {
      v19 = m_manifoldPtr->m_body0;
      v20 = resultOut->m_body0Wrap->m_collisionObject;
      if ( v19 == v20 )
      {
        v21 = &v19->m_worldTransform;
        v20 = resultOut->m_body1Wrap->m_collisionObject;
      }
      else
      {
        v21 = &resultOut->m_body1Wrap->m_collisionObject->m_worldTransform;
      }
      btPersistentManifold::refreshContactPoints(m_manifoldPtr, v21, &v20->m_worldTransform);
    }
  }
}


// Address: 0x1d85ac0 | Name: _ZN32btSphereSphereCollisionAlgorithm21calculateTimeOfImpactEP17btCollisionObjectS1_RK16btDispatcherInfoP16btManifoldResult
btScalar __fastcall btSphereSphereCollisionAlgorithm::calculateTimeOfImpact(
        btSphereSphereCollisionAlgorithm *this,
        btCollisionObject *col0,
        btCollisionObject *col1,
        const btDispatcherInfo *dispatchInfo,
        btManifoldResult *resultOut)
{
  return 1.0;
}


