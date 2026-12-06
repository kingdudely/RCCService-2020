// Address: 0x1d9d360 | Name: _ZN27btContinuousConvexCollisionC2EPK13btConvexShapeS2_P22btVoronoiSimplexSolverP30btConvexPenetrationDepthSolver
void __fastcall btContinuousConvexCollision::btContinuousConvexCollision(
        btContinuousConvexCollision *this,
        const btConvexShape *convexA,
        const btConvexShape *convexB,
        btVoronoiSimplexSolver *simplexSolver,
        btConvexPenetrationDepthSolver *penetrationDepthSolver)
{
  this->_vptr$btConvexCast = (int (**)(void))&off_299BA00;
  this->m_simplexSolver = simplexSolver;
  this->m_penetrationDepthSolver = penetrationDepthSolver;
  this->m_convexA = convexA;
  this->m_convexB1 = convexB;
  this->m_planeShape = 0;
}


// Address: 0x1d9d390 | Name: _ZN27btContinuousConvexCollisionC2EPK13btConvexShapePK18btStaticPlaneShape
void __fastcall btContinuousConvexCollision::btContinuousConvexCollision(
        btContinuousConvexCollision *this,
        const btConvexShape *convexA,
        const btStaticPlaneShape *plane)
{
  this->_vptr$btConvexCast = (int (**)(void))&off_299BA00;
  *(_OWORD *)&this->m_simplexSolver = 0;
  this->m_convexA = convexA;
  this->m_convexB1 = 0;
  this->m_planeShape = plane;
}


// Address: 0x1d9d3c0 | Name: _ZN27btContinuousConvexCollision20computeClosestPointsERK11btTransformS2_R16btPointCollector
void __fastcall btContinuousConvexCollision::computeClosestPoints(
        btContinuousConvexCollision *this,
        const btTransform *transA,
        const btTransform *transB,
        btPointCollector *pointCollector)
{
  btVoronoiSimplexSolver *m_simplexSolver; // rax
  const btConvexShape *m_convexA; // rbx
  const btConvexShape *m_convexB1; // rbp
  int v9; // r15d
  btScalar v10; // xmm0_4
  __m128i v11; // xmm1
  __m128 v12; // xmm5
  __m128 v13; // xmm9
  __m128 v14; // xmm10
  __m128 v15; // xmm12
  __m128 v16; // xmm15
  __m128 v17; // xmm6
  __m128 v18; // xmm11
  __m128i v19; // xmm0
  __m128 v20; // xmm2
  __m128 v21; // xmm3
  float v22; // xmm14_4
  __m128 v23; // xmm8
  __m128 v24; // xmm2
  __m128 v25; // xmm0
  __m128 v26; // xmm9
  __m128 v27; // xmm1
  __m128 v28; // xmm1
  __m128 v29; // xmm0
  __m128 v30; // xmm3
  const btStaticPlaneShape *m_planeShape; // rbx
  __m128 v32; // xmm1
  __m128i v33; // xmm0
  __m128 v34; // xmm3
  __m128 v35; // xmm4
  __m128 v36; // xmm2
  __m128 v37; // xmm0
  const btConvexShape *v38; // rdi
  __m128 v39; // xmm2
  __m128 v40; // xmm3
  __m128 v41; // xmm13
  __m128 v42; // xmm1
  __m128 v43; // xmm8
  __m128 v44; // xmm2
  __m128 v45; // xmm3
  __m128 v46; // xmm5
  __m128 v47; // xmm4
  __m128 v48; // xmm7
  __m128 v49; // xmm12
  __m128 v50; // xmm11
  __m128 v51; // xmm5
  __m128 v52; // xmm1
  btDiscreteCollisionDetectorInterface::Result *outputa[2]; // [rsp+0h] [rbp-1F8h]
  btScalar v55; // [rsp+10h] [rbp-1E8h]
  __m128 v56; // [rsp+10h] [rbp-1E8h]
  int m_shapeType; // [rsp+20h] [rbp-1D8h]
  __m128 v58; // [rsp+20h] [rbp-1D8h]
  __m128 v59; // [rsp+30h] [rbp-1C8h]
  __m128 v60; // [rsp+30h] [rbp-1C8h]
  __m128 v61; // [rsp+40h] [rbp-1B8h]
  __m128 v62; // [rsp+50h] [rbp-1A8h]
  __m128 v63; // [rsp+60h] [rbp-198h]
  __m128 v64; // [rsp+70h] [rbp-188h]
  __m128 v65; // [rsp+80h] [rbp-178h]
  __m128 v66; // [rsp+90h] [rbp-168h]
  btGjkPairDetector v67; // [rsp+A0h] [rbp-158h] BYREF
  btDiscreteCollisionDetectorInterface::ClosestPointInput input; // [rsp+140h] [rbp-B8h] BYREF

  if ( this->m_convexB1 )
  {
    m_simplexSolver = this->m_simplexSolver;
    m_simplexSolver->m_cachedValidClosest = 0;
    m_simplexSolver->m_numVertices = 0;
    m_simplexSolver->m_needsUpdate = 1;
    m_simplexSolver->m_lastW = (btVector3)xmmword_3E7300;
    *(_OWORD *)m_simplexSolver->m_cachedBC.m_barycentricCoords = 0;
    m_simplexSolver->m_cachedBC.m_degenerate = 0;
    *(_BYTE *)&m_simplexSolver->m_cachedBC.m_usedVertices &= 0xF0u;
    m_convexA = this->m_convexA;
    m_convexB1 = this->m_convexB1;
    m_shapeType = m_convexA->m_shapeType;
    v9 = m_convexB1->m_shapeType;
    v55 = (*((float (__fastcall **)(const btConvexShape *))m_convexA->_vptr$btCollisionShape + 13))(m_convexA);
    v10 = (*((float (__fastcall **)(const btConvexShape *))this->m_convexB1->_vptr$btCollisionShape + 13))(this->m_convexB1);
    v11 = _mm_shuffle_epi32(_mm_loadu_si128((const __m128i *)&this->m_simplexSolver), 78);
    v67._vptr$btDiscreteCollisionDetectorInterface = (int (**)(void))&off_299BA50;
    v67.m_cachedSeparatingAxis = *(btVector3 *)&up.x;
    *(__m128i *)&v67.m_penetrationDepthSolver = v11;
    v67.m_minkowskiA = m_convexA;
    v67.m_minkowskiB = m_convexB1;
    v67.m_shapeTypeA = m_shapeType;
    v67.m_shapeTypeB = v9;
    v67.m_marginA = v55;
    v67.m_marginB = v10;
    v67.hasScale = 0;
    v67.m_ignoreMargin = 0;
    memset(&v67.m_cachedSeparatingDistance, 0, 24);
    input.m_maximumDistanceSquared = 9.9999998e17;
    input.m_transformA = *transA;
    input.m_transformB = *transB;
    btGjkPairDetector::getClosestPointsNonVirtual(&v67, &input, pointCollector, 0);
  }
  else
  {
    v12 = (__m128)LODWORD(transB->m_basis.m_el[1].m_floats[0]);
    v13 = (__m128)LODWORD(transB->m_basis.m_el[2].m_floats[0]);
    v14 = (__m128)LODWORD(transB->m_basis.m_el[0].m_floats[0]);
    v15 = (__m128)LODWORD(transB->m_basis.m_el[0].m_floats[1]);
    v16 = (__m128)LODWORD(transB->m_basis.m_el[1].m_floats[1]);
    *(_OWORD *)outputa = LODWORD(transB->m_basis.m_el[2].m_floats[1]);
    v17 = (__m128)LODWORD(transB->m_basis.m_el[1].m_floats[2]);
    v18 = (__m128)LODWORD(transB->m_basis.m_el[2].m_floats[2]);
    v19 = (__m128i)_mm_xor_ps((__m128)LODWORD(transB->m_origin.m_floats[0]), *(__m128 *)&stru_3E4970.x);
    v20 = (__m128)LODWORD(transB->m_origin.m_floats[1]);
    v21 = (__m128)LODWORD(transB->m_origin.m_floats[2]);
    v22 = (float)((float)(v15.m128_f32[0] * *(float *)v19.m128i_i32) - (float)(v16.m128_f32[0] * v20.m128_f32[0]))
        - (float)(*(float *)outputa * v21.m128_f32[0]);
    v66 = _mm_unpacklo_ps((__m128)LODWORD(transB->m_basis.m_el[0].m_floats[2]), v14);
    v65 = _mm_unpacklo_ps(v17, v12);
    v64 = _mm_unpacklo_ps(v18, v13);
    v59 = _mm_add_ps(
            _mm_mul_ps((__m128)_mm_shuffle_epi32((__m128i)_mm_xor_ps(v21, *(__m128 *)&stru_3E4970.x), 80), v64),
            _mm_add_ps(
              _mm_mul_ps((__m128)_mm_shuffle_epi32((__m128i)_mm_xor_ps(v20, *(__m128 *)&stru_3E4970.x), 80), v65),
              _mm_mul_ps((__m128)_mm_shuffle_epi32(v19, 80), v66)));
    v23 = (__m128)*(unsigned __int64 *)transA->m_basis.m_el[0].m_floats;
    v24 = (__m128)*(unsigned __int64 *)transA->m_basis.m_el[1].m_floats;
    v25 = _mm_shuffle_ps(v13, v13, 224);
    v26 = (__m128)*(unsigned __int64 *)transA->m_basis.m_el[2].m_floats;
    v58 = _mm_add_ps(
            _mm_mul_ps(v25, v26),
            _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(v12, v12, 224), v24), _mm_mul_ps(_mm_shuffle_ps(v14, v14, 224), v23)));
    v56 = _mm_add_ps(
            _mm_mul_ps(_mm_shuffle_ps(*(__m128 *)outputa, *(__m128 *)outputa, 224), v26),
            _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(v16, v16, 224), v24), _mm_mul_ps(_mm_shuffle_ps(v15, v15, 224), v23)));
    v27 = (__m128)LODWORD(transA->m_basis.m_el[2].m_floats[2]);
    v27.m128_f32[0] = (float)(v27.m128_f32[0] * *(float *)outputa)
                    + (float)((float)(transA->m_basis.m_el[1].m_floats[2] * v16.m128_f32[0])
                            + (float)(transA->m_basis.m_el[0].m_floats[2] * v15.m128_f32[0]));
    v12.m128_i32[0] = v27.m128_i32[0];
    v61 = v27;
    v62 = _mm_add_ps(
            _mm_mul_ps(_mm_shuffle_ps(v18, v18, 224), v26),
            _mm_add_ps(
              _mm_mul_ps(_mm_shuffle_ps(v17, v17, 224), v24),
              _mm_mul_ps(
                _mm_shuffle_ps(
                  (__m128)LODWORD(transB->m_basis.m_el[0].m_floats[2]),
                  (__m128)LODWORD(transB->m_basis.m_el[0].m_floats[2]),
                  224),
                v23)));
    v28 = (__m128)LODWORD(transA->m_origin.m_floats[0]);
    v29 = (__m128)LODWORD(transA->m_origin.m_floats[1]);
    v30 = (__m128)LODWORD(transA->m_origin.m_floats[2]);
    *(float *)outputa = (float)((float)(*(float *)outputa * v30.m128_f32[0])
                              + (float)((float)(v16.m128_f32[0] * v29.m128_f32[0])
                                      + (float)(v15.m128_f32[0] * v28.m128_f32[0])))
                      + v22;
    m_planeShape = this->m_planeShape;
    v60 = _mm_add_ps(
            _mm_add_ps(
              _mm_mul_ps(_mm_shuffle_ps(v30, v30, 224), v64),
              _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(v29, v29, 224), v65), _mm_mul_ps(_mm_shuffle_ps(v28, v28, 224), v66))),
            v59);
    v32 = (__m128)*((unsigned int *)m_planeShape + 16);
    v33 = (__m128i)_mm_xor_ps((__m128)*((unsigned int *)m_planeShape + 15), *(__m128 *)&stru_3E4970.x);
    v34 = (__m128)*((unsigned int *)m_planeShape + 17);
    v35 = _mm_add_ps(
            _mm_mul_ps((__m128)_mm_shuffle_epi32((__m128i)_mm_xor_ps(*(__m128 *)&stru_3E4970.x, v34), 80), v62),
            _mm_add_ps(
              _mm_mul_ps((__m128)_mm_shuffle_epi32((__m128i)_mm_xor_ps(v32, *(__m128 *)&stru_3E4970.x), 80), v56),
              _mm_mul_ps((__m128)_mm_shuffle_epi32(v33, 80), v58)));
    v63 = _mm_add_ps(
            _mm_mul_ps(
              _mm_shuffle_ps(
                (__m128)LODWORD(transA->m_basis.m_el[2].m_floats[2]),
                (__m128)LODWORD(transA->m_basis.m_el[2].m_floats[2]),
                224),
              v64),
            _mm_add_ps(
              _mm_mul_ps(
                _mm_shuffle_ps(
                  (__m128)LODWORD(transA->m_basis.m_el[1].m_floats[2]),
                  (__m128)LODWORD(transA->m_basis.m_el[1].m_floats[2]),
                  224),
                v65),
              _mm_mul_ps(
                _mm_shuffle_ps(
                  (__m128)LODWORD(transA->m_basis.m_el[0].m_floats[2]),
                  (__m128)LODWORD(transA->m_basis.m_el[0].m_floats[2]),
                  224),
                v66)));
    v36 = _mm_shuffle_ps(v63, v63, 229);
    v32.m128_f32[0] = v32.m128_f32[0] * v12.m128_f32[0];
    v36.m128_f32[0] = (float)((float)(v36.m128_f32[0] * *(float *)v33.m128i_i32) - v32.m128_f32[0])
                    - (float)(v34.m128_f32[0] * v63.m128_f32[0]);
    v37 = _mm_shuffle_ps((__m128)0LL, v36, 1);
    v38 = this->m_convexA;
    *(__m128 *)&v67._vptr$btDiscreteCollisionDetectorInterface = _mm_shuffle_ps(v35, v37, 36);
    *(double *)v37.m128_u64 = (*((double (__fastcall **)(const btConvexShape *, btGjkPairDetector *))v38->_vptr$btCollisionShape
                               + 17))(
                                v38,
                                &v67);
    v39 = _mm_shuffle_ps(v37, v37, 229);
    v40 = v61;
    v40.m128_f32[0] = (float)((float)(v61.m128_f32[0] * v32.m128_f32[0])
                            + (float)((float)(_mm_shuffle_ps(v56, v56, 229).m128_f32[0] * v39.m128_f32[0])
                                    + (float)(v56.m128_f32[0] * v37.m128_f32[0])))
                    + *(float *)outputa;
    v41 = v40;
    v42 = _mm_add_ps(
            _mm_add_ps(
              _mm_mul_ps(_mm_shuffle_ps(v32, v32, 224), v63),
              _mm_add_ps(
                _mm_mul_ps(_mm_shuffle_ps(_mm_shuffle_ps(v58, v62, 17), v62, 226), v39),
                _mm_mul_ps(_mm_shuffle_ps(v37, v37, 224), _mm_unpacklo_ps(v62, v58)))),
            v60);
    v43 = (__m128)*((unsigned int *)m_planeShape + 15);
    v44 = (__m128)*((unsigned int *)m_planeShape + 16);
    v45 = (__m128)*((unsigned int *)m_planeShape + 17);
    v46 = _mm_mul_ps(_mm_unpacklo_ps(v45, v43), v42);
    v37.m128_f32[0] = (float)((float)(_mm_shuffle_ps(v46, v46, 229).m128_f32[0]
                                    + (float)(*((float *)m_planeShape + 16) * v41.m128_f32[0]))
                            + v46.m128_f32[0])
                    - *((float *)m_planeShape + 19);
    v47 = _mm_shuffle_ps(v42, v42, 229);
    v47.m128_f32[0] = v47.m128_f32[0] - (float)(*((float *)m_planeShape + 15) * v37.m128_f32[0]);
    v41.m128_f32[0] = v41.m128_f32[0] - (float)(*((float *)m_planeShape + 16) * v37.m128_f32[0]);
    v42.m128_f32[0] = v42.m128_f32[0] - (float)(*((float *)m_planeShape + 17) * v37.m128_f32[0]);
    v48 = _mm_unpacklo_ps(
            (__m128)LODWORD(transB->m_basis.m_el[0].m_floats[0]),
            (__m128)LODWORD(transB->m_basis.m_el[1].m_floats[0]));
    v49 = _mm_unpacklo_ps(
            (__m128)LODWORD(transB->m_basis.m_el[0].m_floats[1]),
            (__m128)LODWORD(transB->m_basis.m_el[1].m_floats[1]));
    v50 = _mm_unpacklo_ps(
            (__m128)LODWORD(transB->m_basis.m_el[0].m_floats[2]),
            (__m128)LODWORD(transB->m_basis.m_el[1].m_floats[2]));
    v51 = _mm_add_ps(
            _mm_mul_ps(_mm_shuffle_ps(v42, v42, 224), v50),
            _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(v41, v41, 224), v49), _mm_mul_ps(_mm_shuffle_ps(v47, v47, 224), v48)));
    v26.m128_i32[0] = LODWORD(transB->m_basis.m_el[2].m_floats[0]);
    v14.m128_i32[0] = LODWORD(transB->m_basis.m_el[2].m_floats[1]);
    v41.m128_f32[0] = (float)(v41.m128_f32[0] * v14.m128_f32[0]) + (float)(v47.m128_f32[0] * v26.m128_f32[0]);
    v47.m128_i32[0] = LODWORD(transB->m_basis.m_el[2].m_floats[2]);
    v42.m128_f32[0] = (float)((float)(v42.m128_f32[0] * v47.m128_f32[0]) + v41.m128_f32[0])
                    + transB->m_origin.m_floats[2];
    *(__m128 *)&v67._vptr$btDiscreteCollisionDetectorInterface = _mm_shuffle_ps(
                                                                   _mm_add_ps(
                                                                     (__m128)*(unsigned __int64 *)transB->m_origin.m_floats,
                                                                     v51),
                                                                   _mm_shuffle_ps((__m128)0LL, v42, 1),
                                                                   36);
    v52 = _mm_add_ps(
            _mm_mul_ps(_mm_shuffle_ps(v45, v45, 224), v50),
            _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(v44, v44, 224), v49), _mm_mul_ps(_mm_shuffle_ps(v43, v43, 224), v48)));
    v45.m128_f32[0] = (float)(v45.m128_f32[0] * v47.m128_f32[0])
                    + (float)((float)(v44.m128_f32[0] * v14.m128_f32[0]) + (float)(v43.m128_f32[0] * v26.m128_f32[0]));
    input.m_transformA.m_basis.m_el[0] = (btVector3)_mm_shuffle_ps(v52, _mm_shuffle_ps((__m128)0LL, v45, 1), 36);
    (*((void (__fastcall **)(btPointCollector *, btDiscreteCollisionDetectorInterface::ClosestPointInput *, btGjkPairDetector *))pointCollector->_vptr$Result
     + 4))(
      pointCollector,
      &input,
      &v67);
  }
}


// Address: 0x1d9da90 | Name: _ZN27btContinuousConvexCollision16calcTimeOfImpactERK11btTransformS2_S2_S2_RN12btConvexCast10CastResultE
bool __fastcall btContinuousConvexCollision::calcTimeOfImpact(
        btContinuousConvexCollision *this,
        const btTransform *fromA,
        const btTransform *toA,
        const btTransform *fromB,
        const btTransform *toB,
        btConvexCast::CastResult *result)
{
  __m128 v10; // xmm1
  __m128 v11; // xmm1
  __m128 v12; // xmm2
  __m128 v13; // xmm1
  __m128 v14; // xmm1
  __m128 v15; // xmm3
  __m128 v16; // xmm2
  btVector3 v17; // xmm0
  double v18; // xmm4_8
  __m128 v19; // xmm6
  const btConvexShape *m_convexB1; // rdi
  __m128 v21; // xmm1
  __m128 v22; // xmm7
  __m128 v23; // xmm4
  double v24; // xmm2_8
  __m128 v25; // xmm3
  __m128 v26; // xmm6
  unsigned __int64 v27; // xmm4_8
  __m128 v28; // xmm3
  __m128 v29; // xmm1
  bool v30; // al
  double v31; // xmm4_8
  float v32; // r13d
  __m128i si128; // xmm6
  float v34; // xmm0_4
  __m128 v35; // xmm1
  __int64 m_distance_low; // xmm5_8
  unsigned int v37; // r12d
  float v38; // xmm7_4
  btIDebugDraw *m_debugDrawer; // rdi
  __m128 v40; // xmm0
  float v41; // xmm0_4
  double v42; // xmm1_8
  btIDebugDraw *v43; // rdi
  float m_allowedPenetration; // xmm0_4
  btScalar v45; // xmm0_4
  int v46; // ecx
  __m128i v47; // xmm1
  int v48; // eax
  __m128 timeStep; // [rsp+0h] [rbp-1F8h]
  unsigned int timeStepb; // [rsp+0h] [rbp-1F8h]
  float timeStepa; // [rsp+0h] [rbp-1F8h]
  double v52; // [rsp+10h] [rbp-1E8h]
  double v53; // [rsp+10h] [rbp-1E8h]
  __m128 v54; // [rsp+30h] [rbp-1C8h]
  btConvexCast::CastResult *v55; // [rsp+30h] [rbp-1C8h]
  __m128 v56; // [rsp+40h] [rbp-1B8h]
  double v57; // [rsp+40h] [rbp-1B8h]
  __m128 v58; // [rsp+50h] [rbp-1A8h]
  __m128 v59; // [rsp+50h] [rbp-1A8h]
  btVector3 v60; // [rsp+60h] [rbp-198h] BYREF
  btVector3 angvel; // [rsp+70h] [rbp-188h] BYREF
  __m128 v62; // [rsp+80h] [rbp-178h] BYREF
  btVector3 m_pointInWorld; // [rsp+90h] [rbp-168h] BYREF
  btContinuousConvexCollision *v64; // [rsp+A8h] [rbp-150h]
  btPointCollector v65; // [rsp+B0h] [rbp-148h] BYREF
  btVector3 v66; // [rsp+E0h] [rbp-118h] BYREF
  btVector3 linvel; // [rsp+F0h] [rbp-108h] BYREF
  btPointCollector pointCollector; // [rsp+100h] [rbp-F8h] BYREF
  btTransform axis; // [rsp+130h] [rbp-C8h] BYREF
  __m128i v70; // [rsp+170h] [rbp-88h]
  btTransform angle; // [rsp+188h] [rbp-70h] BYREF

  v10 = (__m128)LODWORD(toA->m_origin.m_floats[2]);
  v10.m128_f32[0] = v10.m128_f32[0] - fromA->m_origin.m_floats[2];
  linvel = (btVector3)_mm_shuffle_ps(
                        _mm_sub_ps(
                          (__m128)*(unsigned __int64 *)toA->m_origin.m_floats,
                          (__m128)*(unsigned __int64 *)fromA->m_origin.m_floats),
                        _mm_shuffle_ps((__m128)0LL, v10, 1),
                        36);
  btTransformUtil::calculateDiffAxisAngle(fromA, toA, axis.m_basis.m_el, (btScalar *)&angle);
  v11 = (__m128)LODWORD(angle.m_basis.m_el[0].m_floats[0]);
  v12 = _mm_shuffle_ps(v11, v11, 224);
  v11.m128_f32[0] = angle.m_basis.m_el[0].m_floats[0] * axis.m_basis.m_el[0].m_floats[2];
  timeStep = v11;
  v54 = _mm_mul_ps(v12, (__m128)*(unsigned __int64 *)axis.m_basis.m_el[0].m_floats);
  angvel = (btVector3)_mm_shuffle_ps(v54, _mm_shuffle_ps((__m128)0LL, v11, 1), 36);
  v13 = (__m128)LODWORD(toB->m_origin.m_floats[0]);
  v13.m128_f32[0] = v13.m128_f32[0] - fromB->m_origin.m_floats[0];
  v52 = *(double *)v13.m128_u64;
  v58 = _mm_sub_ps(
          (__m128)*(unsigned __int64 *)&toB->m_origin.m_floats[1],
          (__m128)*(unsigned __int64 *)&fromB->m_origin.m_floats[1]);
  v66 = (btVector3)_mm_shuffle_ps(_mm_unpacklo_ps(v13, v58), _mm_shuffle_ps((__m128)0LL, v58, 17), 36);
  btTransformUtil::calculateDiffAxisAngle(fromB, toB, axis.m_basis.m_el, (btScalar *)&angle);
  v15 = (__m128)LODWORD(angle.m_basis.m_el[0].m_floats[0]);
  v14 = _mm_mul_ps(_mm_shuffle_ps(v15, v15, 224), (__m128)*(unsigned __int64 *)axis.m_basis.m_el[0].m_floats);
  v15.m128_f32[0] = angle.m_basis.m_el[0].m_floats[0] * axis.m_basis.m_el[0].m_floats[2];
  v62 = v15;
  v16 = _mm_shuffle_ps((__m128)0LL, v15, 1);
  v56 = v14;
  v17 = (btVector3)_mm_shuffle_ps(v14, v16, 36);
  v60 = v17;
  *(double *)v17.m_floats = (*((double (__fastcall **)(const btConvexShape *))this->m_convexA->_vptr$btCollisionShape + 5))(this->m_convexA);
  v19 = (__m128)v17;
  m_convexB1 = this->m_convexB1;
  if ( m_convexB1 )
  {
    (*((void (__fastcall **)(const btConvexShape *, double, double, double, float, double, double))m_convexB1->_vptr$btCollisionShape
     + 5))(
      m_convexB1,
      *(double *)v17.m_floats,
      *(double *)v14.m128_u64,
      *(double *)v16.m128_u64,
      v15.m128_f32[0],
      v18,
      0.0);
    v19 = (__m128)v17;
    v21 = _mm_unpacklo_ps((__m128)LODWORD(angvel.m_floats[0]), (__m128)LODWORD(v60.m_floats[0]));
    v22 = _mm_unpacklo_ps((__m128)LODWORD(angvel.m_floats[1]), (__m128)LODWORD(v60.m_floats[1]));
    v23 = _mm_unpacklo_ps((__m128)LODWORD(angvel.m_floats[2]), (__m128)LODWORD(v60.m_floats[2]));
    *(_QWORD *)&v24 = LODWORD(v66.m_floats[0]);
    v25 = (__m128)*(unsigned __int64 *)&v66.m_floats[1];
  }
  else
  {
    v21 = _mm_unpacklo_ps(v54, v14);
    v22 = _mm_shuffle_ps(_mm_shuffle_ps(v56, v54, 17), v54, 226);
    v23 = _mm_unpacklo_ps(timeStep, v62);
    v17 = 0;
    v24 = v52;
    v25 = v58;
  }
  v26 = _mm_mul_ps(
          _mm_unpacklo_ps(v19, (__m128)v17),
          _mm_sqrt_ps(_mm_add_ps(_mm_mul_ps(v23, v23), _mm_add_ps(_mm_mul_ps(v22, v22), _mm_mul_ps(v21, v21)))));
  v27 = _mm_shuffle_ps(v26, v26, 229).m128_u64[0];
  *(float *)&v24 = *(float *)&v24 - linvel.m_floats[0];
  *(float *)&v27 = *(float *)&v27 + v26.m128_f32[0];
  v28 = _mm_sub_ps(v25, (__m128)*(unsigned __int64 *)&linvel.m_floats[1]);
  v29 = _mm_mul_ps(v28, v28);
  if ( (float)(fsqrt(
                 _mm_shuffle_ps(v29, v29, 229).m128_f32[0]
               + (float)((float)(*(float *)&v24 * *(float *)&v24) + v29.m128_f32[0]))
             + *(float *)&v27) == 0.0 )
    return 0;
  v57 = *(double *)&v27;
  v59 = v28;
  v53 = v24;
  pointCollector._vptr$Result = (int (**)(void))&off_299D6A8;
  strcpy((char *)&pointCollector.m_distance, "k\v^]");
  btContinuousConvexCollision::computeClosestPoints(this, fromA, fromB, &pointCollector);
  m_pointInWorld = pointCollector.m_pointInWorld;
  v31 = v57;
  if ( !pointCollector.m_hasResult )
    return 0;
  v55 = result;
  v32 = pointCollector.m_normalOnBInWorld.m_floats[0];
  si128 = _mm_shuffle_epi32(_mm_loadl_epi64((const __m128i *)&pointCollector.m_normalOnBInWorld.m_floats[1]), 212);
  v35 = _mm_mul_ps((__m128)_mm_shuffle_epi32(si128, 232), v28);
  v34 = (float)(pointCollector.m_normalOnBInWorld.m_floats[0] * *(float *)&v24) + v35.m128_f32[0];
  v35.m128_u64[0] = _mm_shuffle_ps(v35, v35, 229).m128_u64[0];
  v35.m128_f32[0] = (float)(v35.m128_f32[0] + v34) + *(float *)&v57;
  if ( v35.m128_f32[0] <= 0.00000011920929 )
    return 0;
  m_distance_low = LODWORD(pointCollector.m_distance);
  *(float *)&m_distance_low = pointCollector.m_distance + result->m_allowedPenetration;
  if ( *(float *)&m_distance_low > 0.001 )
  {
    v64 = this;
    v37 = 0;
    v70 = _mm_cvtsi32_si128(0x3F800000u);
    v38 = 0.0;
    while ( 1 )
    {
      m_debugDrawer = v55->m_debugDrawer;
      if ( m_debugDrawer )
      {
        v62 = (__m128)si128;
        timeStepb = m_distance_low;
        axis.m_basis.m_el[0] = (btVector3)xmmword_3E58F0;
        (*(void (__fastcall **)(btIDebugDraw *, btVector3 *, btTransform *, double, double, double, double, double))(*(_QWORD *)m_debugDrawer + 40LL))(
          m_debugDrawer,
          &m_pointInWorld,
          &axis,
          *(double *)_mm_cvtsi32_si128(0x3E4CCCCDu).m128i_i64,
          *(double *)v35.m128_u64,
          v24,
          *(double *)v28.m128_u64,
          v31);
        LODWORD(v24) = LODWORD(v53);
        v28 = v59;
        LODWORD(v31) = LODWORD(v57);
        m_distance_low = timeStepb;
        si128 = _mm_load_si128((const __m128i *)&v62);
      }
      v40 = _mm_mul_ps((__m128)_mm_shuffle_epi32(si128, 232), v28);
      v41 = (float)(_mm_shuffle_ps(v40, v40, 229).m128_f32[0] + (float)((float)(v32 * *(float *)&v24) + v40.m128_f32[0]))
          + *(float *)&v31;
      if ( v41 <= 0.00000011920929 )
        return 0;
      *(float *)&m_distance_low = *(float *)&m_distance_low / v41;
      HIDWORD(v42) = HIDWORD(m_distance_low);
      *(float *)&v42 = *(float *)&m_distance_low + v38;
      v30 = 0;
      if ( v38 >= (float)(*(float *)&m_distance_low + v38) || *(float *)&v42 < 0.0 || *(float *)&v42 > 1.0 )
        return v30;
      timeStepa = *(float *)&m_distance_low + v38;
      btTransformUtil::integrateTransform(fromA, &linvel, &angvel, *(btScalar *)&v42, &axis);
      btTransformUtil::integrateTransform(fromB, &v66, &v60, timeStepa, &angle);
      v43 = v55->m_debugDrawer;
      if ( v43 )
      {
        *(__m128i *)&v65._vptr$Result = v70;
        (*(void (__fastcall **)(btIDebugDraw *, btVector3 *, btPointCollector *, float))(*(_QWORD *)v43 + 40LL))(
          v43,
          &axis.m_origin,
          &v65,
          0.2);
      }
      (*(void (__fastcall **)(btConvexCast::CastResult *, float))v55->_vptr$CastResult)(v55, timeStepa);
      v65._vptr$Result = (int (**)(void))&off_299D6A8;
      strcpy((char *)&v65.m_distance, "k\v^]");
      btContinuousConvexCollision::computeClosestPoints(v64, &axis, &angle, &v65);
      v24 = v53;
      v28 = v59;
      v31 = v57;
      if ( !v65.m_hasResult )
      {
        (*((void (__fastcall **)(btConvexCast::CastResult *, __int64, _QWORD, float, double, double, double, double))v55->_vptr$CastResult
         + 2))(
          v55,
          0xFFFFFFFFLL,
          v37,
          timeStepa,
          v42,
          v53,
          *(double *)v59.m128_u64,
          v57);
        return 0;
      }
      m_distance_low = LODWORD(v65.m_distance);
      m_allowedPenetration = v55->m_allowedPenetration;
      m_pointInWorld = v65.m_pointInWorld;
      if ( v37 > 0x3F )
      {
        (*((void (__fastcall **)(btConvexCast::CastResult *, __int64, _QWORD, float, double, double, double, double, btScalar))v55->_vptr$CastResult
         + 2))(
          v55,
          4294967294LL,
          v37 + 1,
          m_allowedPenetration,
          *(double *)v65.m_pointInWorld.m_floats,
          v53,
          *(double *)v59.m128_u64,
          v57,
          v65.m_distance);
        return 0;
      }
      ++v37;
      v35 = (__m128)_mm_loadl_epi64((const __m128i *)&v65.m_normalOnBInWorld.m_floats[1]);
      si128 = _mm_shuffle_epi32((__m128i)v35, 212);
      v32 = v65.m_normalOnBInWorld.m_floats[0];
      *(float *)&m_distance_low = v65.m_distance + m_allowedPenetration;
      v38 = timeStepa;
      if ( (float)(v65.m_distance + m_allowedPenetration) <= 0.001 )
      {
        v45 = v65.m_normalOnBInWorld.m_floats[3];
        v46 = _mm_cvtsi128_si32(_mm_shuffle_epi32(si128, 78));
        v47 = _mm_cvtsi32_si128(LODWORD(timeStepa));
        v48 = _mm_cvtsi128_si32(si128);
        goto LABEL_24;
      }
    }
  }
  v45 = pointCollector.m_normalOnBInWorld.m_floats[3];
  v48 = _mm_cvtsi128_si32(si128);
  v46 = _mm_cvtsi128_si32(_mm_shuffle_epi32(si128, 78));
  v47 = 0;
LABEL_24:
  LODWORD(v55->m_fraction) = _mm_cvtsi128_si32(v47);
  v55->m_normal.m_floats[0] = v32;
  LODWORD(v55->m_normal.m_floats[1]) = v48;
  LODWORD(v55->m_normal.m_floats[2]) = v46;
  v55->m_normal.m_floats[3] = v45;
  v55->m_hitPoint = m_pointInWorld;
  return 1;
}


