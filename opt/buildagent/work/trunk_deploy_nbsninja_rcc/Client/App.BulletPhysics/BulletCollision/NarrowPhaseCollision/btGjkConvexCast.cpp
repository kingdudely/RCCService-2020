// Address: 0x1d791d0 | Name: _ZN15btGjkConvexCast16calcTimeOfImpactERK11btTransformS2_S2_S2_RN12btConvexCast10CastResultE
bool __fastcall btGjkConvexCast::calcTimeOfImpact(
        btGjkConvexCast *this,
        const btTransform *fromA,
        const btTransform *toA,
        const btTransform *fromB,
        const btTransform *toB,
        btConvexCast::CastResult *result)
{
  btVoronoiSimplexSolver *m_simplexSolver; // rax
  btVoronoiSimplexSolver *v11; // rcx
  const btConvexShape *m_convexA; // rax
  const btConvexShape *m_convexB; // rbp
  float v14; // xmm1_4
  __m128i v15; // xmm0
  float v16; // eax
  int v17; // ebp
  float v18; // xmm2_4
  __m128 v19; // xmm0
  float v20; // xmm1_4
  float v21; // xmm0_4
  bool v22; // al
  btScalar v23; // xmm5_4
  btScalar v24; // xmm1_4
  __m128 v25; // xmm4
  btVector3 v26; // xmm0
  float v27; // [rsp+8h] [rbp-1F0h]
  float v28; // [rsp+8h] [rbp-1F0h]
  float v29; // [rsp+Ch] [rbp-1ECh]
  float v30; // [rsp+Ch] [rbp-1ECh]
  btDiscreteCollisionDetectorInterface::Result output; // [rsp+10h] [rbp-1E8h] BYREF
  btVector3 v32; // [rsp+18h] [rbp-1E0h] BYREF
  __m128i v33; // [rsp+28h] [rbp-1D0h] BYREF
  float v34[2]; // [rsp+38h] [rbp-1C0h] BYREF
  __m128 v35; // [rsp+40h] [rbp-1B8h]
  __m128i v36; // [rsp+50h] [rbp-1A8h] BYREF
  btDiscreteCollisionDetectorInterface::ClosestPointInput input; // [rsp+60h] [rbp-198h] BYREF
  __m128 v38; // [rsp+F0h] [rbp-108h]
  __m128 v39; // [rsp+100h] [rbp-F8h]
  __m128 v40; // [rsp+110h] [rbp-E8h]
  btGjkPairDetector v41; // [rsp+128h] [rbp-D0h] BYREF

  m_simplexSolver = this->m_simplexSolver;
  m_simplexSolver->m_cachedValidClosest = 0;
  m_simplexSolver->m_numVertices = 0;
  m_simplexSolver->m_needsUpdate = 1;
  m_simplexSolver->m_lastW = (btVector3)xmmword_3E7300;
  *(_OWORD *)m_simplexSolver->m_cachedBC.m_barycentricCoords = 0;
  m_simplexSolver->m_cachedBC.m_degenerate = 0;
  *(_BYTE *)&m_simplexSolver->m_cachedBC.m_usedVertices &= 0xF0u;
  v27 = toA->m_origin.m_floats[0] - fromA->m_origin.m_floats[0];
  v35 = (__m128)*(unsigned __int64 *)&toA->m_origin.m_floats[1];
  v39 = (__m128)*(unsigned __int64 *)&fromA->m_origin.m_floats[1];
  v29 = toB->m_origin.m_floats[0] - fromB->m_origin.m_floats[0];
  v40 = (__m128)*(unsigned __int64 *)&toB->m_origin.m_floats[1];
  v38 = (__m128)*(unsigned __int64 *)&fromB->m_origin.m_floats[1];
  output._vptr$Result = (int (**)(void))&off_299D6A8;
  strcpy((char *)v34, "k\v^]");
  v11 = this->m_simplexSolver;
  m_convexA = this->m_convexA;
  m_convexB = this->m_convexB;
  v41._vptr$btDiscreteCollisionDetectorInterface = (int (**)(void))&off_299BA50;
  *(_QWORD *)v41.m_cachedSeparatingAxis.m_floats = 0x3F80000000000000LL;
  *(btVector3 *)((char *)&v41.m_cachedSeparatingAxis + 8) = 0;
  v41.m_simplexSolver = v11;
  v41.m_minkowskiA = m_convexA;
  v41.m_minkowskiB = m_convexB;
  v41.m_shapeTypeA = m_convexA->m_shapeType;
  v41.m_shapeTypeB = m_convexB->m_shapeType;
  v41.m_marginA = (*((float (__fastcall **)(const btConvexShape *))m_convexA->_vptr$btCollisionShape + 13))(m_convexA);
  v41.m_marginB = (*((float (__fastcall **)(const btConvexShape *))m_convexB->_vptr$btCollisionShape + 13))(m_convexB);
  v41.hasScale = 0;
  v41.m_ignoreMargin = 0;
  memset(&v41.rbxCachedDelta, 0, 20);
  input.m_maximumDistanceSquared = 9.9999998e17;
  input.m_transformA = *fromA;
  input.m_transformB = *fromB;
  btGjkPairDetector::getClosestPointsNonVirtual(&v41, &input, &output, 0);
  v36 = _mm_loadu_si128(&v33);
  if ( !LOBYTE(v34[1]) )
    return 0;
  v35 = _mm_sub_ps(_mm_sub_ps(v35, v39), _mm_sub_ps(v40, v38));
  v28 = v27 - v29;
  v14 = v34[0];
  v15 = _mm_shuffle_epi32(_mm_loadl_epi64((const __m128i *)&v32.m_floats[1]), 212);
  v16 = v32.m_floats[0];
  if ( v34[0] > 0.001 )
  {
    v17 = -1;
    v18 = 0.0;
    while ( (unsigned int)++v17 <= 0x1F )
    {
      v19 = _mm_mul_ps((__m128)_mm_shuffle_epi32(v15, 232), v35);
      v20 = v14 / (float)(_mm_shuffle_ps(v19, v19, 229).m128_f32[0] + (float)((float)(v16 * v28) + v19.m128_f32[0]));
      v21 = v18 - v20;
      v22 = 0;
      if ( v18 >= (float)(v18 - v20) || v21 < 0.0 || v21 > 1.0 )
        return v22;
      v30 = v18 - v20;
      ((void (__fastcall *)(btConvexCast::CastResult *))*result->_vptr$CastResult)(result);
      input.m_transformA.m_origin.m_floats[0] = (float)(toA->m_origin.m_floats[0] * v30)
                                              + (float)(fromA->m_origin.m_floats[0] * (float)(1.0 - v30));
      input.m_transformA.m_origin.m_floats[1] = (float)(toA->m_origin.m_floats[1] * v30)
                                              + (float)(fromA->m_origin.m_floats[1] * (float)(1.0 - v30));
      input.m_transformA.m_origin.m_floats[2] = (float)(toA->m_origin.m_floats[2] * v30)
                                              + (float)(fromA->m_origin.m_floats[2] * (float)(1.0 - v30));
      input.m_transformB.m_origin.m_floats[0] = (float)(toB->m_origin.m_floats[0] * v30)
                                              + (float)(fromB->m_origin.m_floats[0] * (float)(1.0 - v30));
      input.m_transformB.m_origin.m_floats[1] = (float)(toB->m_origin.m_floats[1] * v30)
                                              + (float)(fromB->m_origin.m_floats[1] * (float)(1.0 - v30));
      input.m_transformB.m_origin.m_floats[2] = (float)(toB->m_origin.m_floats[2] * v30)
                                              + (float)((float)(1.0 - v30) * fromB->m_origin.m_floats[2]);
      btGjkPairDetector::getClosestPointsNonVirtual(&v41, &input, &output, 0);
      v18 = v18 - v20;
      if ( !LOBYTE(v34[1]) )
        return 0;
      v14 = v34[0];
      if ( v34[0] < 0.0 )
      {
        result->m_fraction = v18;
        result->m_normal = v32;
        v26 = (btVector3)_mm_loadu_si128(&v33);
        goto LABEL_17;
      }
      v36 = v33;
      v15 = _mm_shuffle_epi32(_mm_loadl_epi64((const __m128i *)&v32.m_floats[1]), 212);
      v16 = v32.m_floats[0];
      if ( v34[0] <= 0.001 )
      {
        v23 = v30;
        v24 = v32.m_floats[3];
        goto LABEL_13;
      }
    }
    return 0;
  }
  v24 = v32.m_floats[3];
  v23 = 0.0;
LABEL_13:
  v25 = _mm_mul_ps(v35, (__m128)_mm_shuffle_epi32(v15, 232));
  if ( (float)(_mm_shuffle_ps(v25, v25, 229).m128_f32[0] + (float)((float)(v28 * v16) + v25.m128_f32[0])) >= (float)-result->m_allowedPenetration )
    return 0;
  result->m_fraction = v23;
  result->m_normal.m_floats[0] = v16;
  LODWORD(result->m_normal.m_floats[1]) = _mm_cvtsi128_si32(v15);
  LODWORD(result->m_normal.m_floats[2]) = _mm_cvtsi128_si32(_mm_shuffle_epi32(v15, 78));
  result->m_normal.m_floats[3] = v24;
  v26 = (btVector3)_mm_load_si128(&v36);
LABEL_17:
  result->m_hitPoint = v26;
  return 1;
}


// Address: 0x1d9e100 | Name: _ZN15btGjkConvexCastC2EPK13btConvexShapeS2_P22btVoronoiSimplexSolver
void __fastcall btGjkConvexCast::btGjkConvexCast(
        btGjkConvexCast *this,
        const btConvexShape *convexA,
        const btConvexShape *convexB,
        btVoronoiSimplexSolver *simplexSolver)
{
  this->_vptr$btConvexCast = (int (**)(void))&off_299BA28;
  this->m_simplexSolver = simplexSolver;
  this->m_convexA = convexA;
  this->m_convexB = convexB;
}


