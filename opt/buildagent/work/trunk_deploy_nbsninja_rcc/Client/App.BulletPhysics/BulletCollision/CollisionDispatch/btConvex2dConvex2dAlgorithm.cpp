// Address: 0x1d78b70 | Name: _ZN27btConvex2dConvex2dAlgorithm10CreateFuncD2Ev
void __fastcall btConvex2dConvex2dAlgorithm::CreateFunc::~CreateFunc(btConvex2dConvex2dAlgorithm::CreateFunc *this)
{
  ;
}


// Address: 0x1d78b80 | Name: _ZN27btConvex2dConvex2dAlgorithm10CreateFuncD0Ev
// Alternative name is 'j__ZdlPv_1617'
// attributes: thunk
void __fastcall btConvex2dConvex2dAlgorithm::CreateFunc::~CreateFunc(btConvex2dConvex2dAlgorithm::CreateFunc *this)
{
  operator delete(this);
}


// Address: 0x1d78b90 | Name: _ZN27btConvex2dConvex2dAlgorithmC2EP20btPersistentManifoldRK36btCollisionAlgorithmConstructionInfoPK24btCollisionObjectWrapperS7_P22btVoronoiSimplexSolverP30btConvexPenetrationDepthSolver
void __fastcall btConvex2dConvex2dAlgorithm::btConvex2dConvex2dAlgorithm(
        btConvex2dConvex2dAlgorithm *this,
        btPersistentManifold *mf,
        const btCollisionAlgorithmConstructionInfo *ci,
        const btCollisionObjectWrapper *body0Wrap,
        const btCollisionObjectWrapper *body1Wrap,
        btVoronoiSimplexSolver *simplexSolver,
        btConvexPenetrationDepthSolver *pdSolver)
{
  this->m_dispatcher = ci->m_dispatcher1;
  this->_vptr$btCollisionAlgorithm = (int (**)(void))off_299AA60;
  this->m_simplexSolver = simplexSolver;
  this->m_pdSolver = pdSolver;
  this->m_ownManifold = 0;
  this->m_manifoldPtr = mf;
  this->m_lowLevelOfDetail = 0;
}


// Address: 0x1d78bc0 | Name: _ZN27btConvex2dConvex2dAlgorithmD2Ev
void __fastcall btConvex2dConvex2dAlgorithm::~btConvex2dConvex2dAlgorithm(btConvex2dConvex2dAlgorithm *this)
{
  this->_vptr$btCollisionAlgorithm = (int (**)(void))off_299AA60;
  if ( this->m_ownManifold )
  {
    if ( this->m_manifoldPtr )
      (*((void (__fastcall **)(btDispatcher *))this->m_dispatcher->_vptr$btDispatcher + 5))(this->m_dispatcher);
  }
}


// Address: 0x1d78bf0 | Name: _ZN27btConvex2dConvex2dAlgorithmD0Ev
void __fastcall btConvex2dConvex2dAlgorithm::~btConvex2dConvex2dAlgorithm(btConvex2dConvex2dAlgorithm *this)
{
  this->_vptr$btCollisionAlgorithm = (int (**)(void))off_299AA60;
  if ( this->m_ownManifold && this->m_manifoldPtr )
    (*((void (__fastcall **)(btDispatcher *))this->m_dispatcher->_vptr$btDispatcher + 5))(this->m_dispatcher);
  operator delete(this);
}


// Address: 0x1d78c30 | Name: _ZN27btConvex2dConvex2dAlgorithm19setLowLevelOfDetailEb
void __fastcall btConvex2dConvex2dAlgorithm::setLowLevelOfDetail(btConvex2dConvex2dAlgorithm *this, bool useLowLevel)
{
  this->m_lowLevelOfDetail = useLowLevel;
}


// Address: 0x1d78c40 | Name: _ZN27btConvex2dConvex2dAlgorithm16processCollisionEPK24btCollisionObjectWrapperS2_RK16btDispatcherInfoP16btManifoldResult
void __fastcall btConvex2dConvex2dAlgorithm::processCollision(
        btConvex2dConvex2dAlgorithm *this,
        const btCollisionObjectWrapper *body0Wrap,
        const btCollisionObjectWrapper *body1Wrap,
        const btDispatcherInfo *dispatchInfo,
        btManifoldResult *resultOut)
{
  btPersistentManifold *m_manifoldPtr; // rax
  const btConvexShape *m_shape; // r15
  const btConvexShape *v9; // rbp
  __m128i v10; // xmm0
  __m128i v11; // xmm0
  float v12; // xmm1_4
  btPersistentManifold *v13; // rdi
  const btCollisionObject *m_body0; // rsi
  const btCollisionObject *m_collisionObject; // rdx
  btTransform *p_m_worldTransform; // rsi
  btGjkPairDetector v18; // [rsp+10h] [rbp-158h] BYREF
  btDiscreteCollisionDetectorInterface::ClosestPointInput input; // [rsp+B0h] [rbp-B8h] BYREF

  m_manifoldPtr = this->m_manifoldPtr;
  if ( !m_manifoldPtr )
  {
    m_manifoldPtr = (btPersistentManifold *)(*((__int64 (__fastcall **)(btDispatcher *, const btCollisionObject *, const btCollisionObject *))this->m_dispatcher->_vptr$btDispatcher
                                             + 3))(
                                              this->m_dispatcher,
                                              body0Wrap->m_collisionObject,
                                              body1Wrap->m_collisionObject);
    this->m_manifoldPtr = m_manifoldPtr;
    this->m_ownManifold = 1;
  }
  resultOut->m_manifoldPtr = m_manifoldPtr;
  m_shape = (const btConvexShape *)body0Wrap->m_shape;
  v9 = (const btConvexShape *)body1Wrap->m_shape;
  input.m_maximumDistanceSquared = 9.9999998e17;
  v10 = _mm_shuffle_epi32(_mm_loadu_si128((const __m128i *)&this->m_simplexSolver), 78);
  v18._vptr$btDiscreteCollisionDetectorInterface = (int (**)(void))&off_299BA50;
  v18.m_cachedSeparatingAxis = *(btVector3 *)&up.x;
  *(__m128i *)&v18.m_penetrationDepthSolver = v10;
  v18.m_shapeTypeA = m_shape->m_shapeType;
  v18.m_shapeTypeB = v9->m_shapeType;
  *(double *)v10.m128i_i64 = (*((double (__fastcall **)(const btConvexShape *))m_shape->_vptr$btCollisionShape + 13))(m_shape);
  LODWORD(v18.m_marginA) = _mm_cvtsi128_si32(v10);
  *(double *)v10.m128i_i64 = (*((double (__fastcall **)(const btConvexShape *))v9->_vptr$btCollisionShape + 13))(v9);
  LODWORD(v18.m_marginB) = _mm_cvtsi128_si32(v10);
  v18.hasScale = 0;
  v18.m_ignoreMargin = 0;
  v11 = 0;
  memset(&v18.rbxCachedDelta, 0, 20);
  v18.m_minkowskiA = m_shape;
  v18.m_minkowskiB = v9;
  *(double *)v11.m128i_i64 = (*((double (__fastcall **)(const btConvexShape *))m_shape->_vptr$btCollisionShape + 13))(m_shape);
  v12 = (float)(COERCE_FLOAT(_mm_cvtsi128_si32(v11))
              + (*((float (__fastcall **)(const btConvexShape *))v9->_vptr$btCollisionShape + 13))(v9))
      + this->m_manifoldPtr->m_contactBreakingThreshold;
  input.m_maximumDistanceSquared = v12 * v12;
  input.m_transformA = *body0Wrap->m_worldTransform;
  input.m_transformB = *body1Wrap->m_worldTransform;
  btGjkPairDetector::getClosestPointsNonVirtual(&v18, &input, resultOut, dispatchInfo->m_debugDraw);
  if ( this->m_ownManifold )
  {
    v13 = resultOut->m_manifoldPtr;
    if ( v13->m_cachedPoints )
    {
      m_body0 = v13->m_body0;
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
      btPersistentManifold::refreshContactPoints(v13, p_m_worldTransform, &m_collisionObject->m_worldTransform);
    }
  }
}


// Address: 0x1d78e70 | Name: _ZN27btConvex2dConvex2dAlgorithm21calculateTimeOfImpactEP17btCollisionObjectS1_RK16btDispatcherInfoP16btManifoldResult
btScalar __fastcall btConvex2dConvex2dAlgorithm::calculateTimeOfImpact(
        btConvex2dConvex2dAlgorithm *this,
        btCollisionObject *col0,
        btCollisionObject *col1,
        const btDispatcherInfo *dispatchInfo,
        btManifoldResult *resultOut)
{
  float v6; // xmm0_4
  __m128 v7; // xmm1
  __m128 v8; // xmm1
  float v9; // xmm0_4
  __m128 v10; // xmm1
  __m128 v11; // xmm1
  btScalar v12; // xmm0_4
  const btConvexShape *m_collisionShape; // rax
  btScalar m_ccdSweptSphereRadius; // ecx
  float m_fraction; // xmm0_4
  __int128 v16; // xmm2
  float v17; // xmm1_4
  const btConvexShape *v18; // rax
  btScalar v19; // ecx
  float v20; // xmm2_4
  btGjkConvexCast v21; // [rsp+10h] [rbp-2B8h] BYREF
  void (__fastcall **v22)(btConvexShape *__hidden); // [rsp+30h] [rbp-298h] BYREF
  int v23; // [rsp+38h] [rbp-290h]
  __int64 v24; // [rsp+40h] [rbp-288h]
  __int128 v25; // [rsp+48h] [rbp-280h]
  btScalar v26; // [rsp+58h] [rbp-270h]
  btScalar v27; // [rsp+68h] [rbp-260h]
  btConvexCast::CastResult result; // [rsp+70h] [rbp-258h] BYREF
  _BYTE v29[308]; // [rsp+130h] [rbp-198h] BYREF
  int v30; // [rsp+264h] [rbp-64h]
  char v31; // [rsp+27Ch] [rbp-4Ch]

  v6 = col0->m_interpolationWorldTransform.m_origin.m_floats[1] - col0->m_worldTransform.m_origin.m_floats[1];
  v7 = _mm_sub_ps(
         _mm_unpacklo_ps(
           (__m128)LODWORD(col0->m_interpolationWorldTransform.m_origin.m_floats[0]),
           (__m128)LODWORD(col0->m_interpolationWorldTransform.m_origin.m_floats[2])),
         _mm_unpacklo_ps(
           (__m128)LODWORD(col0->m_worldTransform.m_origin.m_floats[0]),
           (__m128)LODWORD(col0->m_worldTransform.m_origin.m_floats[2])));
  v8 = _mm_mul_ps(v7, v7);
  if ( (float)(col0->m_ccdMotionThreshold * col0->m_ccdMotionThreshold) > (float)(_mm_shuffle_ps(v8, v8, 229).m128_f32[0]
                                                                                + (float)((float)(v6 * v6)
                                                                                        + v8.m128_f32[0])) )
  {
    v9 = col1->m_interpolationWorldTransform.m_origin.m_floats[1] - col1->m_worldTransform.m_origin.m_floats[1];
    v10 = _mm_sub_ps(
            _mm_unpacklo_ps(
              (__m128)LODWORD(col1->m_interpolationWorldTransform.m_origin.m_floats[0]),
              (__m128)LODWORD(col1->m_interpolationWorldTransform.m_origin.m_floats[2])),
            _mm_unpacklo_ps(
              (__m128)LODWORD(col1->m_worldTransform.m_origin.m_floats[0]),
              (__m128)LODWORD(col1->m_worldTransform.m_origin.m_floats[2])));
    v11 = _mm_mul_ps(v10, v10);
    if ( (float)(col1->m_ccdMotionThreshold * col1->m_ccdMotionThreshold) > (float)(_mm_shuffle_ps(v11, v11, 229).m128_f32[0]
                                                                                  + (float)((float)(v9 * v9)
                                                                                          + v11.m128_f32[0])) )
      return 1.0;
  }
  m_collisionShape = (const btConvexShape *)col0->m_collisionShape;
  m_ccdSweptSphereRadius = col1->m_ccdSweptSphereRadius;
  v24 = 0;
  v25 = xmmword_3E58F0;
  v22 = &off_299BEE8;
  v23 = 8;
  v26 = m_ccdSweptSphereRadius;
  v27 = m_ccdSweptSphereRadius;
  result._vptr$CastResult = (int (**)(void))&off_299CE18;
  result.m_fraction = 9.9999998e17;
  result.m_debugDrawer = 0;
  result.m_allowedPenetration = 0.0;
  v30 = 953267991;
  v31 = 0;
  v21._vptr$btConvexCast = (int (**)(void))&off_299BA28;
  v21.m_simplexSolver = (btVoronoiSimplexSolver *)v29;
  v21.m_convexA = m_collisionShape;
  v21.m_convexB = (const btConvexShape *)&v22;
  if ( btGjkConvexCast::calcTimeOfImpact(
         &v21,
         &col0->m_worldTransform,
         &col0->m_interpolationWorldTransform,
         &col1->m_worldTransform,
         &col1->m_interpolationWorldTransform,
         &result) )
  {
    m_fraction = result.m_fraction;
    if ( col0->m_hitFraction > result.m_fraction )
      col0->m_hitFraction = result.m_fraction;
    v16 = xmmword_3E58F0;
    if ( col1->m_hitFraction > m_fraction )
      col1->m_hitFraction = m_fraction;
    v17 = 1.0;
    if ( m_fraction < 1.0 )
      v17 = m_fraction;
  }
  else
  {
    v17 = 1.0;
    v16 = xmmword_3E58F0;
  }
  v18 = (const btConvexShape *)col1->m_collisionShape;
  v19 = col0->m_ccdSweptSphereRadius;
  v24 = 0;
  v25 = v16;
  v22 = &off_299BEE8;
  v23 = 8;
  v26 = v19;
  v27 = v19;
  result._vptr$CastResult = (int (**)(void))&off_299CE18;
  result.m_fraction = 9.9999998e17;
  result.m_debugDrawer = 0;
  result.m_allowedPenetration = 0.0;
  v30 = 953267991;
  v31 = 0;
  v21._vptr$btConvexCast = (int (**)(void))&off_299BA28;
  v21.m_simplexSolver = (btVoronoiSimplexSolver *)v29;
  v21.m_convexA = (const btConvexShape *)&v22;
  v21.m_convexB = v18;
  if ( !btGjkConvexCast::calcTimeOfImpact(
          &v21,
          &col0->m_worldTransform,
          &col0->m_interpolationWorldTransform,
          &col1->m_worldTransform,
          &col1->m_interpolationWorldTransform,
          &result) )
    return v17;
  v20 = result.m_fraction;
  if ( col0->m_hitFraction > result.m_fraction )
    col0->m_hitFraction = result.m_fraction;
  if ( col1->m_hitFraction > v20 )
    col1->m_hitFraction = v20;
  v12 = v17;
  if ( v17 > v20 )
    return v20;
  return v12;
}


