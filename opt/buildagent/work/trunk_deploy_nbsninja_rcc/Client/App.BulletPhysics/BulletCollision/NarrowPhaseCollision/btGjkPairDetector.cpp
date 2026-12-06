// Address: 0x1d78e60 | Name: j__ZN17btGjkPairDetector26getClosestPointsNonVirtualERKN36btDiscreteCollisionDetectorInterface17ClosestPointInputERNS0_6ResultEP12btIDebugDraw
// attributes: thunk
void __fastcall btGjkPairDetector::getClosestPointsNonVirtual(
        btGjkPairDetector *this,
        const btDiscreteCollisionDetectorInterface::ClosestPointInput *input,
        btDiscreteCollisionDetectorInterface::Result *output,
        btIDebugDraw *debugDraw,
        bool swapResults)
{
  _ZN17btGjkPairDetector26getClosestPointsNonVirtualERKN36btDiscreteCollisionDetectorInterface17ClosestPointInputERNS0_6ResultEP12btIDebugDraw(
    this,
    input,
    output,
    debugDraw);
}


// Address: 0x1da1540 | Name: _ZN17btGjkPairDetectorC2EPK13btConvexShapeS2_P22btVoronoiSimplexSolverP30btConvexPenetrationDepthSolver
void __fastcall btGjkPairDetector::btGjkPairDetector(
        btGjkPairDetector *this,
        const btConvexShape *objectA,
        const btConvexShape *objectB,
        btVoronoiSimplexSolver *simplexSolver,
        btConvexPenetrationDepthSolver *penetrationDepthSolver)
{
  this->_vptr$btDiscreteCollisionDetectorInterface = (int (**)(void))&off_299BA50;
  this->m_cachedSeparatingAxis = *(btVector3 *)&up.x;
  this->m_penetrationDepthSolver = penetrationDepthSolver;
  this->m_simplexSolver = simplexSolver;
  this->m_minkowskiA = objectA;
  this->m_minkowskiB = objectB;
  this->m_shapeTypeA = objectA->m_shapeType;
  this->m_shapeTypeB = objectB->m_shapeType;
  this->m_marginA = (*((float (__fastcall **)(const btConvexShape *))objectA->_vptr$btCollisionShape + 13))(objectA);
  this->m_marginB = (*((float (__fastcall **)(const btConvexShape *))objectB->_vptr$btCollisionShape + 13))(objectB);
  this->hasScale = 0;
  this->m_ignoreMargin = 0;
  *(_OWORD *)&this->rbxCachedDelta = 0;
  this->rbxCachedDeltaQuat.m_floats[3] = 0.0;
}


// Address: 0x1da15c0 | Name: _ZN17btGjkPairDetectorC2EPK13btConvexShapeS2_P22btVoronoiSimplexSolverP30btConvexPenetrationDepthSolverRK9btVector3S9_
void __fastcall btGjkPairDetector::btGjkPairDetector(
        btGjkPairDetector *this,
        const btConvexShape *objectA,
        const btConvexShape *objectB,
        btVoronoiSimplexSolver *simplexSolver,
        btConvexPenetrationDepthSolver *penetrationDepthSolver,
        const btVector3 *objectAScale,
        const btVector3 *objectBScale)
{
  _BOOL4 v9; // eax
  __m128 v10; // rt1

  this->_vptr$btDiscreteCollisionDetectorInterface = (int (**)(void))&off_299BA50;
  this->m_cachedSeparatingAxis = *(btVector3 *)&up.x;
  this->m_penetrationDepthSolver = penetrationDepthSolver;
  this->m_simplexSolver = simplexSolver;
  this->m_minkowskiA = objectA;
  this->m_minkowskiB = objectB;
  this->m_shapeTypeA = objectA->m_shapeType;
  this->m_shapeTypeB = objectB->m_shapeType;
  this->m_marginA = (*((float (__fastcall **)(const btConvexShape *))objectA->_vptr$btCollisionShape + 13))(objectA);
  this->m_marginB = (*((float (__fastcall **)(const btConvexShape *))objectB->_vptr$btCollisionShape + 13))(objectB);
  LOBYTE(v9) = 1;
  if ( objectAScale->m_floats[0] == 0.0
    && objectAScale->m_floats[1] == 0.0
    && objectAScale->m_floats[2] == 0.0
    && objectBScale->m_floats[0] == 0.0
    && objectBScale->m_floats[1] == 0.0 )
  {
    v10.m128_i32[0] = LODWORD(objectBScale->m_floats[2]);
    v9 = _mm_cvtsi128_si32((__m128i)_mm_cmpneq_ss((__m128)0LL, v10)) & 1;
  }
  this->hasScale = v9;
  this->m_scaleA = *objectAScale;
  this->m_scaleB = *objectBScale;
  this->m_ignoreMargin = 0;
  *(_OWORD *)&this->rbxCachedDelta = 0;
  this->rbxCachedDeltaQuat.m_floats[3] = 0.0;
}


// Address: 0x1da16c0 | Name: _ZN17btGjkPairDetectorC2EPK13btConvexShapeS2_iiffP22btVoronoiSimplexSolverP30btConvexPenetrationDepthSolver
void __fastcall btGjkPairDetector::btGjkPairDetector(
        btGjkPairDetector *this,
        const btConvexShape *objectA,
        const btConvexShape *objectB,
        int shapeTypeA,
        int shapeTypeB,
        btScalar marginA,
        btScalar marginB,
        btVoronoiSimplexSolver *simplexSolver,
        btConvexPenetrationDepthSolver *penetrationDepthSolver)
{
  this->_vptr$btDiscreteCollisionDetectorInterface = (int (**)(void))&off_299BA50;
  this->m_cachedSeparatingAxis = *(btVector3 *)&up.x;
  this->m_penetrationDepthSolver = penetrationDepthSolver;
  this->m_simplexSolver = simplexSolver;
  this->m_minkowskiA = objectA;
  this->m_minkowskiB = objectB;
  this->m_shapeTypeA = shapeTypeA;
  this->m_shapeTypeB = shapeTypeB;
  this->m_marginA = marginA;
  this->m_marginB = marginB;
  this->hasScale = 0;
  this->m_ignoreMargin = 0;
  *(_OWORD *)&this->m_cachedSeparatingDistance = 0;
  *(_QWORD *)&this->rbxCachedDeltaQuat.m_floats[2] = 0;
}


// Address: 0x1da1720 | Name: _ZN17btGjkPairDetector26getClosestPointsNonVirtualERKN36btDiscreteCollisionDetectorInterface17ClosestPointInputERNS0_6ResultEP12btIDebugDraw
void __fastcall btGjkPairDetector::getClosestPointsNonVirtual(
        btGjkPairDetector *this,
        const btDiscreteCollisionDetectorInterface::ClosestPointInput *input,
        btDiscreteCollisionDetectorInterface::Result *output,
        btIDebugDraw *debugDraw)
{
  bool v6; // al
  __m128 v7; // xmm0
  btVector3 v8; // xmm1
  __int128 v9; // xmm7
  __m128 v10; // xmm6
  float v11; // xmm4_4
  bool v12; // r12
  __m128 m_marginB_low; // xmm1
  bool m_ignoreMargin; // cl
  btVoronoiSimplexSolver *m_simplexSolver; // rax
  btVector3 *p_m_scaleA; // rbp
  __m128 v17; // xmm1
  __m128 v18; // xmm0
  __m128 v19; // xmm2
  int v20; // r13d
  __m128i si128; // xmm6
  __m128i v22; // xmm3
  __m128 v23; // xmm4
  __m128 v24; // xmm4
  __m128 v25; // xmm0
  const btConvexShape *m_minkowskiA; // rdi
  btVector3 SupportVertexWithoutMarginNonVirtual; // kr00_16
  btVector3 v28; // kr10_16
  const btConvexShape *m_minkowskiB; // rdi
  __int64 m_numVertices; // rcx
  btVector3 v31; // kr20_16
  btVector3 v32; // kr30_16
  __m128 v33; // xmm9
  __m128 v34; // xmm13
  __m128 v35; // xmm8
  __m128 v36; // xmm6
  __m128 v37; // xmm10
  __m128 v38; // xmm3
  __m128 v39; // xmm7
  float v40; // xmm4_4
  __m128 v41; // xmm12
  __m128 v42; // xmm11
  __m128 v43; // xmm5
  __m128 v44; // xmm13
  float v45; // xmm1_4
  float v46; // xmm0_4
  float v47; // xmm9_4
  float v48; // xmm3_4
  bool *v49; // rax
  float v50; // xmm4_4
  char v51; // al
  __m128i v52; // xmm0
  __m128 v53; // xmm1
  __m128 v54; // xmm3
  float v55; // xmm10_4
  __m128i v56; // xmm0
  __m128 v57; // xmm11
  __m128i v58; // xmm5
  __m128 v59; // xmm12
  __m128 v60; // xmm7
  __m128 v61; // xmm9
  __m128 v62; // xmm8
  __m128 v63; // xmm5
  __m128 v64; // xmm6
  __m128 v65; // xmm1
  __m128 v66; // xmm0
  __m128 v67; // xmm0
  __m128 v68; // xmm2
  float v69; // xmm2_4
  __m128 v70; // xmm4
  __m128 v71; // xmm3
  float v72; // xmm0_4
  __m128 v73; // xmm0
  __m128 v74; // xmm0
  __m128 v75; // xmm0
  btVoronoiSimplexSolver *v76; // rax
  float *v77; // rdx
  char v78; // si
  __int64 v79; // rdi
  __m128 v80; // xmm3
  __m128 v81; // xmm3
  char v82; // si
  char v83; // dl
  int v84; // edi
  __m128 v85; // xmm6
  btVoronoiSimplexSolver *v86; // r14
  bool updated; // al
  btScalar v88; // eax
  __m128 v89; // xmm3
  float v90; // xmm3_4
  int m_curIter; // eax
  int v92; // eax
  unsigned __int64 *v93; // r14
  char v94; // al
  double v95; // xmm7_8
  char v96; // r12
  __m128 *v97; // r12
  btVector3 *v98; // r14
  btVoronoiSimplexSolver *v99; // rbp
  __m128 v100; // xmm0
  __m128 v101; // xmm1
  float v102; // xmm2_4
  float v103; // xmm3_4
  float v104; // xmm3_4
  __m128 v105; // xmm4
  btConvexPenetrationDepthSolver *m_penetrationDepthSolver; // rdi
  bool v107; // al
  bool v108; // zf
  btVoronoiSimplexSolver *v109; // rsi
  const btConvexShape *v110; // rdx
  const btConvexShape *v111; // rcx
  int (**v112)(void); // rax
  __m128i v113; // xmm0
  __m128 v114; // xmm7
  __m128 v115; // xmm2
  __m128 v116; // xmm3
  __m128 v117; // xmm1
  __m128 v118; // xmm5
  float v119; // xmm5_4
  __m128 v120; // xmm2
  __m128 v121; // xmm4
  __m128 v122; // xmm3
  __m128 v123; // xmm3
  __int64 v124; // xmm7_8
  double v125; // xmm1_8
  float v126; // xmm1_4
  __m128 v127; // xmm5
  __m128 v128; // xmm0
  __m128 v129; // xmm2
  float v130; // xmm9_4
  __m128 v131; // xmm4
  float v132; // xmm6_4
  __m128 v133; // xmm3
  __m128 v134; // xmm3
  float v135; // xmm5_4
  const btConvexShape *v136; // rax
  __m128 v137; // xmm1
  __m128 m_userPointer_low; // xmm0
  __m128 v139; // xmm4
  __m128 v140; // xmm2
  __m128 v141; // xmm3
  __m128 v142; // xmm4
  __m128 v143; // xmm6
  __m128 v144; // xmm1
  __m128 v145; // xmm4
  __m128 v146; // xmm3
  __m128 v147; // xmm2
  __m128 v148; // xmm1
  __m128 v149; // xmm3
  __m128 v150; // xmm3
  __m128 v151; // xmm1
  float *v152; // rax
  float v153; // xmm1_4
  float v154; // xmm3_4
  float v155; // xmm2_4
  float v156; // xmm4_4
  float v157; // xmm5_4
  float v158; // xmm6_4
  float v159; // xmm1_4
  float v160; // xmm3_4
  float v161; // xmm5_4
  float v162; // xmm0_4
  float v163; // xmm6_4
  float v164; // xmm4_4
  float v165; // xmm0_4
  float v166; // xmm1_4
  __m128 v167; // xmm2
  __m128 v168; // xmm0
  btVector3 *v169; // [rsp-8h] [rbp-280h]
  float v170; // [rsp+8h] [rbp-270h]
  float v171; // [rsp+8h] [rbp-270h]
  float m_marginA; // [rsp+Ch] [rbp-26Ch]
  float v173; // [rsp+Ch] [rbp-26Ch]
  __m128 v174; // [rsp+10h] [rbp-268h] BYREF
  float v175; // [rsp+28h] [rbp-250h]
  int v176; // [rsp+2Ch] [rbp-24Ch]
  btQuaternion q; // [rsp+30h] [rbp-248h] BYREF
  __m128i v178; // [rsp+40h] [rbp-238h]
  __m128i v179; // [rsp+50h] [rbp-228h]
  btVector3 localDir; // [rsp+60h] [rbp-218h] BYREF
  btIDebugDraw *v181; // [rsp+70h] [rbp-208h]
  btScalar *v182; // [rsp+78h] [rbp-200h]
  btScalar *v183; // [rsp+80h] [rbp-1F8h]
  float *v184; // [rsp+88h] [rbp-1F0h]
  btVector3 *p_m_cachedSeparatingAxis; // [rsp+90h] [rbp-1E8h]
  btVector3 *scale; // [rsp+98h] [rbp-1E0h]
  btTransform m_transformB; // [rsp+A0h] [rbp-1D8h] BYREF
  btVector3 v188; // [rsp+E0h] [rbp-198h] BYREF
  btVector3 v189; // [rsp+F0h] [rbp-188h]
  btVector3 v190; // [rsp+100h] [rbp-178h]
  __m128 m_origin; // [rsp+110h] [rbp-168h]
  __m128 v192; // [rsp+120h] [rbp-158h]
  __m128 v193; // [rsp+130h] [rbp-148h]
  __m128 v194; // [rsp+140h] [rbp-138h]
  __m128 v195; // [rsp+150h] [rbp-128h]
  __m128 v196; // [rsp+160h] [rbp-118h]
  __m128 v197; // [rsp+170h] [rbp-108h]
  __m128 v198; // [rsp+180h] [rbp-F8h]
  btVector3 v199; // [rsp+190h] [rbp-E8h] BYREF
  __m128i v200; // [rsp+1A0h] [rbp-D8h]
  __m128 v201; // [rsp+1B0h] [rbp-C8h] BYREF
  __m128 v202; // [rsp+1C0h] [rbp-B8h] BYREF
  __m128 v203; // [rsp+1D0h] [rbp-A8h] BYREF
  __m128i v204; // [rsp+1E0h] [rbp-98h]
  btMatrix3x3 *p_m_basis; // [rsp+1F0h] [rbp-88h]
  btDiscreteCollisionDetectorInterface::Result *v206; // [rsp+1F8h] [rbp-80h]
  __m128 v207; // [rsp+200h] [rbp-78h]
  __int128 v208; // [rsp+210h] [rbp-68h]
  __m128 v209; // [rsp+220h] [rbp-58h]
  __int128 v210; // [rsp+230h] [rbp-48h] BYREF

  v181 = debugDraw;
  v206 = output;
  v6 = rbxBtParallelCollisionDetection;
  if ( !rbxBtParallelCollisionDetection )
    this->m_cachedSeparatingDistance = 0.0;
  v174 = 0;
  v188 = input->m_transformA.m_basis.m_el[0];
  v189 = input->m_transformA.m_basis.m_el[1];
  v190 = input->m_transformA.m_basis.m_el[2];
  m_origin = (__m128)input->m_transformA.m_origin;
  m_transformB = input->m_transformB;
  v7 = m_origin;
  v8 = m_transformB.m_origin;
  v9 = m_origin.m128_u32[2];
  v10 = _mm_mul_ps(_mm_add_ps(m_origin, (__m128)m_transformB.m_origin), *(__m128 *)&stru_3EB1B0.x);
  v11 = _mm_shuffle_ps(v10, v10, 229).m128_f32[0];
  *(float *)&v9 = (float)(m_origin.m128_f32[2] + m_transformB.m_origin.m_floats[2]) * 0.5;
  m_origin.m128_f32[0] = m_origin.m128_f32[0] - v10.m128_f32[0];
  m_origin.m128_f32[1] = _mm_shuffle_ps(v7, v7, 229).m128_f32[0] - v11;
  m_origin.m128_f32[2] = m_origin.m128_f32[2] - *(float *)&v9;
  v209 = v10;
  m_transformB.m_origin.m_floats[0] = m_transformB.m_origin.m_floats[0] - v10.m128_f32[0];
  m_transformB.m_origin.m_floats[1] = _mm_shuffle_ps((__m128)v8, (__m128)v8, 229).m128_f32[0] - v11;
  v208 = v9;
  m_transformB.m_origin.m_floats[2] = m_transformB.m_origin.m_floats[2] - *(float *)&v9;
  v12 = (unsigned int)(this->m_minkowskiA->m_shapeType - 17) <= 1
     && (unsigned int)(this->m_minkowskiB->m_shapeType - 17) < 2;
  m_marginA = this->m_marginA;
  m_marginB_low = (__m128)LODWORD(this->m_marginB);
  ++gNumGjkChecks;
  m_ignoreMargin = this->m_ignoreMargin;
  this->m_curIter = 0;
  if ( !v6 )
    this->m_cachedSeparatingAxis = *(btVector3 *)&up.x;
  v184 = &this->m_cachedSeparatingAxis.m_floats[1];
  v183 = &this->m_cachedSeparatingAxis.m_floats[2];
  v182 = &this->m_cachedSeparatingAxis.m_floats[3];
  p_m_basis = &input->m_transformB.m_basis;
  p_m_cachedSeparatingAxis = &this->m_cachedSeparatingAxis;
  if ( m_ignoreMargin )
  {
    m_marginA = 0.0;
    m_marginB_low = 0;
  }
  m_simplexSolver = this->m_simplexSolver;
  m_simplexSolver->m_cachedValidClosest = 0;
  m_simplexSolver->m_numVertices = 0;
  m_simplexSolver->m_needsUpdate = 1;
  m_simplexSolver->m_lastW = (btVector3)xmmword_3E7300;
  *(_OWORD *)m_simplexSolver->m_cachedBC.m_barycentricCoords = 0;
  m_simplexSolver->m_cachedBC.m_degenerate = 0;
  *(_BYTE *)&m_simplexSolver->m_cachedBC.m_usedVertices &= 0xF0u;
  v207 = m_marginB_low;
  v173 = m_marginA + m_marginB_low.m128_f32[0];
  p_m_scaleA = &this->m_scaleA;
  scale = &this->m_scaleB;
  v17 = (__m128)_mm_cvtsi32_si128(LODWORD(this->m_cachedSeparatingAxis.m_floats[0]));
  v18 = (__m128)_mm_cvtsi32_si128(LODWORD(this->m_cachedSeparatingAxis.m_floats[1]));
  v19 = (__m128)_mm_cvtsi32_si128(LODWORD(this->m_cachedSeparatingAxis.m_floats[2]));
  v20 = 0;
  v170 = 9.9999998e17;
  v176 = 0;
  while ( 1 )
  {
    si128 = _mm_load_si128((const __m128i *)&stru_3E4970);
    v22 = _mm_xor_si128((__m128i)v17, si128);
    v23 = (__m128)LODWORD(input->m_transformA.m_basis.m_el[0].m_floats[2]);
    v23.m128_f32[0] = (float)((float)(v23.m128_f32[0] * *(float *)v22.m128i_i32)
                            - (float)(input->m_transformA.m_basis.m_el[1].m_floats[2] * v18.m128_f32[0]))
                    - (float)(input->m_transformA.m_basis.m_el[2].m_floats[2] * v19.m128_f32[0]);
    localDir = (btVector3)_mm_shuffle_ps(
                            _mm_add_ps(
                              _mm_mul_ps(
                                (__m128)_mm_shuffle_epi32(_mm_xor_si128((__m128i)v19, si128), 80),
                                (__m128)*(unsigned __int64 *)input->m_transformA.m_basis.m_el[2].m_floats),
                              _mm_add_ps(
                                _mm_mul_ps(
                                  (__m128)_mm_shuffle_epi32(_mm_xor_si128((__m128i)v18, si128), 80),
                                  (__m128)*(unsigned __int64 *)input->m_transformA.m_basis.m_el[1].m_floats),
                                _mm_mul_ps(
                                  (__m128)_mm_shuffle_epi32(v22, 80),
                                  (__m128)*(unsigned __int64 *)input->m_transformA.m_basis.m_el[0].m_floats))),
                            _mm_shuffle_ps((__m128)0LL, v23, 1),
                            36);
    v24 = _mm_add_ps(
            _mm_mul_ps(
              _mm_shuffle_ps(v19, v19, 224),
              (__m128)*(unsigned __int64 *)input->m_transformB.m_basis.m_el[2].m_floats),
            _mm_add_ps(
              _mm_mul_ps(
                _mm_shuffle_ps(v18, v18, 224),
                (__m128)*(unsigned __int64 *)input->m_transformB.m_basis.m_el[1].m_floats),
              _mm_mul_ps(
                _mm_shuffle_ps(v17, v17, 224),
                (__m128)*(unsigned __int64 *)input->m_transformB.m_basis.m_el[0].m_floats)));
    v19.m128_f32[0] = (float)(v19.m128_f32[0] * input->m_transformB.m_basis.m_el[2].m_floats[2])
                    + (float)((float)(v18.m128_f32[0] * input->m_transformB.m_basis.m_el[1].m_floats[2])
                            + (float)(v17.m128_f32[0] * input->m_transformB.m_basis.m_el[0].m_floats[2]));
    v25 = _mm_shuffle_ps((__m128)0LL, v19, 1);
    v199 = (btVector3)_mm_shuffle_ps(v24, v25, 36);
    m_minkowskiA = this->m_minkowskiA;
    if ( this->hasScale )
    {
      SupportVertexWithoutMarginNonVirtual = btConvexShape::localGetSupportVertexWithoutMarginNonVirtual(
                                               m_minkowskiA,
                                               &localDir,
                                               p_m_scaleA);
      v17.m128_u64[0] = *(_QWORD *)&SupportVertexWithoutMarginNonVirtual.m_floats[2];
      v25.m128_u64[0] = *(_QWORD *)SupportVertexWithoutMarginNonVirtual.m_floats;
    }
    else
    {
      v28 = btConvexShape::localGetSupportVertexWithoutMarginNonVirtual(m_minkowskiA, &localDir);
      v17.m128_u64[0] = *(_QWORD *)&v28.m_floats[2];
      v25.m128_u64[0] = *(_QWORD *)v28.m_floats;
    }
    v179 = (__m128i)v25;
    v178 = (__m128i)v17;
    m_minkowskiB = this->m_minkowskiB;
    if ( this->hasScale )
    {
      v31 = btConvexShape::localGetSupportVertexWithoutMarginNonVirtual(m_minkowskiB, &v199, scale);
      v17.m128_u64[0] = *(_QWORD *)&v31.m_floats[2];
      v25.m128_u64[0] = *(_QWORD *)v31.m_floats;
    }
    else
    {
      v32 = btConvexShape::localGetSupportVertexWithoutMarginNonVirtual(m_minkowskiB, &v199);
      v17.m128_u64[0] = *(_QWORD *)&v32.m_floats[2];
      v25.m128_u64[0] = *(_QWORD *)v32.m_floats;
    }
    v33 = _mm_shuffle_ps((__m128)v179, (__m128)v179, 229);
    v34 = (__m128)v178;
    v35 = _mm_add_ps(
            _mm_add_ps(
              _mm_mul_ps(
                _mm_shuffle_ps((__m128)v178, (__m128)v178, 224),
                _mm_unpacklo_ps((__m128)LODWORD(v188.m_floats[2]), (__m128)LODWORD(v189.m_floats[2]))),
              _mm_add_ps(
                _mm_mul_ps(_mm_unpacklo_ps((__m128)LODWORD(v188.m_floats[1]), (__m128)LODWORD(v189.m_floats[1])), v33),
                _mm_mul_ps(
                  _mm_shuffle_ps((__m128)v179, (__m128)v179, 224),
                  _mm_unpacklo_ps((__m128)LODWORD(v188.m_floats[0]), (__m128)LODWORD(v189.m_floats[0]))))),
            m_origin);
    v36 = _mm_shuffle_ps(v35, v35, 229);
    v37 = 0;
    v38 = _mm_shuffle_ps(v25, v25, 229);
    v39 = _mm_add_ps(
            _mm_add_ps(
              _mm_mul_ps(
                _mm_shuffle_ps(v17, v17, 224),
                _mm_unpacklo_ps(
                  (__m128)LODWORD(m_transformB.m_basis.m_el[0].m_floats[2]),
                  (__m128)LODWORD(m_transformB.m_basis.m_el[1].m_floats[2]))),
              _mm_add_ps(
                _mm_mul_ps(
                  _mm_unpacklo_ps(
                    (__m128)LODWORD(m_transformB.m_basis.m_el[0].m_floats[1]),
                    (__m128)LODWORD(m_transformB.m_basis.m_el[1].m_floats[1])),
                  v38),
                _mm_mul_ps(
                  _mm_shuffle_ps(v25, v25, 224),
                  _mm_unpacklo_ps(
                    (__m128)LODWORD(m_transformB.m_basis.m_el[0].m_floats[0]),
                    (__m128)LODWORD(m_transformB.m_basis.m_el[1].m_floats[0]))))),
            (__m128)m_transformB.m_origin);
    LODWORD(v40) = _mm_shuffle_ps(v39, v39, 229).m128_u32[0];
    v41 = 0;
    v42 = 0;
    if ( !v12 )
    {
      v34.m128_f32[0] = (float)((float)(*(float *)v178.m128i_i32 * v190.m_floats[2])
                              + (float)((float)(v33.m128_f32[0] * v190.m_floats[1])
                                      + (float)(*(float *)v179.m128i_i32 * v190.m_floats[0])))
                      + m_origin.m128_f32[2];
      v17.m128_f32[0] = (float)((float)(v17.m128_f32[0] * m_transformB.m_basis.m_el[2].m_floats[2])
                              + (float)((float)(v38.m128_f32[0] * m_transformB.m_basis.m_el[2].m_floats[1])
                                      + (float)(v25.m128_f32[0] * m_transformB.m_basis.m_el[2].m_floats[0])))
                      + m_transformB.m_origin.m_floats[2];
      v42 = _mm_shuffle_ps(_mm_shuffle_ps((__m128)0LL, v34, 1), v34, 226);
      v41 = _mm_shuffle_ps(_mm_shuffle_ps((__m128)0LL, v17, 1), v17, 226);
    }
    v36.m128_f32[0] = v36.m128_f32[0] - v40;
    v43 = _mm_sub_ps(_mm_unpacklo_ps(v35, v42), _mm_unpacklo_ps(v39, v41));
    v44 = _mm_shuffle_ps(v43, v43, 229);
    v45 = this->m_cachedSeparatingAxis.m_floats[0];
    v46 = this->m_cachedSeparatingAxis.m_floats[1];
    v47 = (float)(this->m_cachedSeparatingAxis.m_floats[2] * v44.m128_f32[0])
        + (float)((float)(v36.m128_f32[0] * v46) + (float)(v43.m128_f32[0] * v45));
    if ( rbxBtGimpactCacheBodyPairAlgorithms )
    {
      v48 = (float)(this->m_cachedSeparatingAxis.m_floats[2] * this->m_cachedSeparatingAxis.m_floats[2])
          + (float)((float)(v46 * v46) + (float)(v45 * v45));
      if ( v48 > 0.0 )
        break;
    }
LABEL_36:
    if ( v47 > 0.0 && (float)(v47 * v47) > (float)(input->m_maximumDistanceSquared * v170) )
    {
      v83 = 1;
      v84 = 10;
      goto LABEL_73;
    }
    v76 = this->m_simplexSolver;
    m_numVertices = (unsigned int)v76->m_numVertices;
    if ( (int)m_numVertices <= 0 )
    {
      v82 = 0;
    }
    else
    {
      v77 = &v76->m_simplexVectorW[0].m_floats[2];
      v78 = 0;
      v79 = (unsigned int)v76->m_numVertices;
      do
      {
        v80 = _mm_sub_ps(v43, _mm_unpacklo_ps((__m128)*((unsigned int *)v77 - 2), (__m128)*(unsigned int *)v77));
        v81 = _mm_mul_ps(v80, v80);
        if ( v76->m_equalVertexThreshold >= (float)(_mm_shuffle_ps(v81, v81, 229).m128_f32[0]
                                                  + (float)((float)((float)(v36.m128_f32[0] - *(v77 - 1))
                                                                  * (float)(v36.m128_f32[0] - *(v77 - 1)))
                                                          + v81.m128_f32[0])) )
          v78 = 1;
        v77 += 4;
        --v79;
      }
      while ( v79 );
      v82 = v78 & 1;
    }
    if ( v76->m_lastW.m_floats[3] == 0.0
      && v44.m128_f32[0] == v76->m_lastW.m_floats[2]
      && v36.m128_f32[0] == v76->m_lastW.m_floats[1] )
    {
      v83 = 1;
      v84 = 1;
      if ( v82 || v43.m128_f32[0] == v76->m_lastW.m_floats[0] )
        goto LABEL_73;
    }
    else if ( v82 )
    {
      v83 = 1;
      v84 = 1;
      goto LABEL_73;
    }
    if ( (float)(v170 * 0.000001) >= (float)(v170 - v47) )
    {
      v84 = 9 * ((float)(v170 - v47) > 0.0) + 2;
      v83 = 1;
LABEL_73:
      v94 = v83;
      v20 = v84;
      v93 = (unsigned __int64 *)p_m_cachedSeparatingAxis;
      goto LABEL_74;
    }
    v85 = _mm_movelh_ps(
            _mm_shuffle_ps(_mm_shuffle_ps(v36, v43, 0), v43, 226),
            _mm_shuffle_ps(_mm_shuffle_ps(v37, v43, 17), v43, 226));
    v76->m_lastW = (btVector3)v85;
    v76->m_needsUpdate = 1;
    v76->m_simplexVectorW[(int)m_numVertices] = (btVector3)v85;
    v35 = _mm_movelh_ps(v35, v42);
    v76->m_simplexPointsP[v76->m_numVertices] = (btVector3)v35;
    v76->m_simplexPointsQ[v76->m_numVertices++] = (btVector3)_mm_movelh_ps(v39, v41);
    v86 = this->m_simplexSolver;
    updated = btVoronoiSimplexSolver::updateClosestVectorAndPoints(v86);
    v83 = 1;
    if ( !updated )
    {
      v84 = 3;
      goto LABEL_73;
    }
    v17 = (__m128)LODWORD(v86->m_cachedV.m_floats[0]);
    v18 = (__m128)*(unsigned __int64 *)&v86->m_cachedV.m_floats[1];
    v88 = v86->m_cachedV.m_floats[3];
    v89 = _mm_mul_ps(v18, v18);
    v90 = _mm_shuffle_ps(v89, v89, 229).m128_f32[0]
        + (float)((float)(v17.m128_f32[0] * v17.m128_f32[0]) + v89.m128_f32[0]);
    if ( v90 < 0.000001 )
    {
      LODWORD(this->m_cachedSeparatingAxis.m_floats[0]) = _mm_cvtsi128_si32((__m128i)v17);
      LODWORD(this->m_cachedSeparatingAxis.m_floats[1]) = _mm_cvtsi128_si32((__m128i)v18);
      LODWORD(this->m_cachedSeparatingAxis.m_floats[2]) = _mm_shuffle_ps(v18, v18, 229).m128_u32[0];
      m_numVertices = (__int64)v182;
      *v182 = v88;
      v84 = 6;
      goto LABEL_73;
    }
    if ( (float)(v170 * 0.00000011920929) >= (float)(v170 - v90) )
    {
      v84 = 12;
      v170 = v90;
      goto LABEL_73;
    }
    LODWORD(this->m_cachedSeparatingAxis.m_floats[0]) = v17.m128_i32[0];
    LODWORD(this->m_cachedSeparatingAxis.m_floats[1]) = v18.m128_i32[0];
    v19 = _mm_shuffle_ps(v18, v18, 229);
    LODWORD(this->m_cachedSeparatingAxis.m_floats[2]) = v19.m128_i32[0];
    *v182 = v88;
    m_curIter = this->m_curIter;
    m_numVertices = (unsigned int)(m_curIter + 1);
    this->m_curIter = m_numVertices;
    if ( m_curIter > 1000 )
    {
      v170 = v90;
      v84 = v20;
      v83 = v176;
      goto LABEL_73;
    }
    m_numVertices = 13;
    if ( this->m_simplexSolver->m_numVertices == 4 )
      v20 = 13;
    v51 = 2 * (this->m_simplexSolver->m_numVertices == 4);
    v170 = v90;
    if ( v51 )
      goto LABEL_64;
  }
  v49 = &rbxBtInitialContactDivideByAxisLength;
  if ( rbxBtInitialContactDivideByAxisLength
    || (v50 = (float)(this->m_cachedSeparatingAxis.m_floats[2] * v44.m128_f32[0])
            + (float)((float)(v36.m128_f32[0] * v46) + (float)(v43.m128_f32[0] * v45)),
        this->m_curIter) )
  {
    v50 = v47 / fsqrt(v48);
  }
  if ( v50 <= v173 )
  {
    if ( (_BYTE)byte_2AAEBF0 )
      goto LABEL_117;
    v198 = v35;
    v197 = v36;
    v196 = v39;
    v195 = v42;
    v194 = v41;
    v193 = v43;
    v175 = v47;
    v192 = v44;
    *(float *)v178.m128i_i32 = v50;
    v92 = __cxa_guard_acquire(&byte_2AAEBF0);
    v50 = *(float *)v178.m128i_i32;
    v44 = v192;
    v43 = v193;
    v41 = v194;
    v42 = v195;
    v39 = v196;
    v37 = 0;
    v36 = v197;
    v35 = v198;
    if ( !v92 )
    {
LABEL_117:
      if ( !this->m_curIter )
        goto LABEL_30;
    }
    else
    {
      flt_2AAEBEC = rbxGjkCachedEpsilon * rbxGjkCachedEpsilon;
      __cxa_guard_release(&byte_2AAEBF0);
      v50 = *(float *)v178.m128i_i32;
      v44 = v192;
      v47 = v175;
      v43 = v193;
      v41 = v194;
      v42 = v195;
      v39 = v196;
      v37 = 0;
      v36 = v197;
      v35 = v198;
      if ( !this->m_curIter )
      {
LABEL_30:
        v192 = v44;
        v175 = v47;
        v193 = v43;
        v194 = v41;
        v195 = v42;
        v196 = v39;
        v197 = v36;
        v198 = v35;
        *(float *)v178.m128i_i32 = v50;
        btMatrix3x3::getRotation(&input->m_transformA.m_basis, &q);
        v179 = _mm_loadl_epi64((const __m128i *)&q);
        v204 = _mm_loadl_epi64((const __m128i *)&q.m_floats[2]);
        v52 = _mm_load_si128((const __m128i *)&stru_3E4970);
        v201 = (__m128)_mm_xor_si128(v179, v52);
        v203 = (__m128)_mm_xor_si128(v204, v52);
        v200 = _mm_shuffle_epi32(v204, 229);
        v202 = (__m128)_mm_xor_si128(v200, v52);
        btMatrix3x3::getRotation(p_m_basis, &q);
        v53 = (__m128)_mm_loadl_epi64((const __m128i *)&q);
        v62 = (__m128)_mm_loadl_epi64((const __m128i *)&q.m_floats[2]);
        v54 = (__m128)_mm_shuffle_epi32((__m128i)v62, 229);
        v55 = *(float *)_mm_shuffle_epi32((__m128i)v53, 229).m128i_i32;
        v56 = _mm_load_si128((const __m128i *)&v201);
        v57 = (__m128)_mm_shuffle_epi32(v56, 229);
        v58 = _mm_load_si128((const __m128i *)&v202);
        v59 = (__m128)_mm_load_si128((const __m128i *)&v203);
        v60 = v54;
        v60.m128_f32[0] = (float)((float)((float)(v54.m128_f32[0] * v57.m128_f32[0])
                                        - (float)(*(float *)v200.m128i_i32 * v55))
                                - (float)(v53.m128_f32[0] * *(float *)v204.m128i_i32))
                        - (float)(v62.m128_f32[0] * *(float *)v56.m128i_i32);
        v50 = *(float *)v178.m128i_i32;
        v61 = _mm_sub_ps(
                _mm_sub_ps(
                  _mm_add_ps(
                    _mm_mul_ps((__m128)_mm_unpacklo_epi32((__m128i)v59, v56), v54),
                    _mm_mul_ps(
                      (__m128)_mm_shuffle_epi32(v58, 80),
                      (__m128)_mm_unpacklo_epi32((__m128i)v62, (__m128i)v53))),
                  _mm_mul_ps(_mm_shuffle_ps(_mm_shuffle_ps(v62, v53, 16), v53, 226), (__m128)v179)),
                _mm_mul_ps(_mm_shuffle_ps(_mm_shuffle_ps(v59, v57, 0), v57, 226), v53));
        v62.m128_f32[0] = (float)(v62.m128_f32[0] * *(float *)v204.m128i_i32)
                        + (float)((float)((float)(*(float *)v58.m128i_i32 * v54.m128_f32[0])
                                        - (float)(*(float *)v56.m128i_i32 * v53.m128_f32[0]))
                                - (float)(v55 * v57.m128_f32[0]));
        v63 = (__m128)LODWORD(input->m_transformB.m_origin.m_floats[1]);
        v63.m128_f32[0] = v63.m128_f32[0] - input->m_transformA.m_origin.m_floats[1];
        v64 = _mm_sub_ps(
                _mm_unpacklo_ps(
                  (__m128)LODWORD(input->m_transformB.m_origin.m_floats[0]),
                  (__m128)LODWORD(input->m_transformB.m_origin.m_floats[2])),
                _mm_unpacklo_ps(
                  (__m128)LODWORD(input->m_transformA.m_origin.m_floats[0]),
                  (__m128)LODWORD(input->m_transformA.m_origin.m_floats[2])));
        v65 = (__m128)*(unsigned __int64 *)this->rbxCachedDeltaQuat.m_floats;
        v66 = _mm_mul_ps(v65, v65);
        v54.m128_f32[0] = _mm_shuffle_ps(v66, v66, 229).m128_f32[0] + v66.m128_f32[0];
        v67 = (__m128)*(unsigned __int64 *)&this->rbxCachedDeltaQuat.m_floats[2];
        v68 = _mm_mul_ps(v67, v67);
        v69 = _mm_shuffle_ps(v68, v68, 229).m128_f32[0] + (float)(v54.m128_f32[0] + v68.m128_f32[0]);
        if ( v69 != 0.0 && rbxGjkCachedEpsilon > fabs(*(float *)v178.m128i_i32 - this->rbxCachedDelta) )
        {
          v70 = _mm_mul_ps(v61, v61);
          v202 = v63;
          v71 = _mm_mul_ps(_mm_unpacklo_ps(v67, v65), v61);
          v179 = (__m128i)v62;
          v204 = (__m128i)v61;
          v203 = v60;
          v201 = v64;
          *(btScalar *)v200.m128i_i32 = rbxGjkCachedEpsilon;
          v72 = acosf(
                  fminf(
                    1.0,
                    fmaxf(
                      -1.0,
                      (float)((float)(_mm_shuffle_ps(v67, v67, 229).m128_f32[0] * v62.m128_f32[0])
                            + (float)((float)(_mm_shuffle_ps(v71, v71, 229).m128_f32[0]
                                            + (float)(_mm_shuffle_ps(v65, v65, 229).m128_f32[0] * v60.m128_f32[0]))
                                    + v71.m128_f32[0]))
                    / fsqrt(
                        (float)((float)(v62.m128_f32[0] * v62.m128_f32[0])
                              + (float)((float)(_mm_shuffle_ps(v70, v70, 229).m128_f32[0]
                                              + (float)(v60.m128_f32[0] * v60.m128_f32[0]))
                                      + v70.m128_f32[0]))
                      * v69))));
          v64 = v201;
          v63 = v202;
          v60 = v203;
          v61 = (__m128)v204;
          v62 = (__m128)v179;
          v50 = *(float *)v178.m128i_i32;
          if ( *(float *)v200.m128i_i32 > v72 )
          {
            v73 = _mm_sub_ps(
                    _mm_unpacklo_ps(
                      (__m128)LODWORD(this->rbxCachedDeltaPos.m_floats[0]),
                      (__m128)LODWORD(this->rbxCachedDeltaPos.m_floats[2])),
                    v201);
            v74 = _mm_mul_ps(v73, v73);
            if ( flt_2AAEBEC > (float)(_mm_shuffle_ps(v74, v74, 229).m128_f32[0]
                                     + (float)((float)((float)(this->rbxCachedDeltaPos.m_floats[1] - v202.m128_f32[0])
                                                     * (float)(this->rbxCachedDeltaPos.m_floats[1] - v202.m128_f32[0]))
                                             + v74.m128_f32[0])) )
              return;
          }
        }
        v75 = _mm_shuffle_ps(v61, v61, 229);
        this->rbxCachedDeltaQuat = (btQuaternion)_mm_movelh_ps(
                                                   _mm_shuffle_ps(_mm_shuffle_ps(v60, v75, 0), v75, 226),
                                                   _mm_shuffle_ps(_mm_shuffle_ps(v62, v61, 0), v61, 226));
        this->rbxCachedDeltaPos = (btVector3)_mm_movelh_ps(
                                               _mm_shuffle_ps(_mm_shuffle_ps(v63, v64, 0), v64, 226),
                                               _mm_shuffle_ps(_mm_shuffle_ps((__m128)0LL, v64, 17), v64, 226));
        v35 = v198;
        v36 = v197;
        v37 = 0;
        v39 = v196;
        v42 = v195;
        v41 = v194;
        v43 = v193;
        v47 = v175;
        v44.m128_i32[0] = v192.m128_i32[0];
      }
    }
    this->rbxCachedDelta = v50;
    goto LABEL_36;
  }
  m_numVertices = this->m_curIter == 0;
  if ( this->m_curIter )
  {
    LOBYTE(v49) = 1;
    v176 = (int)v49;
  }
  v51 = 2 - m_numVertices;
LABEL_64:
  v93 = (unsigned __int64 *)p_m_cachedSeparatingAxis;
  if ( v51 != 2 )
    return;
  v94 = v176;
LABEL_74:
  v95 = 0.0;
  if ( (v94 & 1) != 0 )
  {
    v97 = (__m128 *)v93;
    v98 = p_m_scaleA;
    v99 = this->m_simplexSolver;
    btVoronoiSimplexSolver::updateClosestVectorAndPoints(v99);
    v35 = (__m128)*(unsigned __int64 *)v99->m_cachedP2.m_floats;
    v47 = v99->m_cachedP2.m_floats[2];
    m_numVertices = (__int64)v97;
    v174 = *v97;
    v100 = (__m128)LODWORD(this->m_cachedSeparatingAxis.m_floats[0]);
    v101 = (__m128)LODWORD(this->m_cachedSeparatingAxis.m_floats[1]);
    v102 = this->m_cachedSeparatingAxis.m_floats[2];
    v103 = (float)(v102 * v102)
         + (float)((float)(v101.m128_f32[0] * v101.m128_f32[0]) + (float)(v100.m128_f32[0] * v100.m128_f32[0]));
    if ( v103 < 0.0001 )
      v20 = 5;
    if ( v103 <= 1.4210855e-14 )
    {
      v96 = 0;
      p_m_scaleA = v98;
      v95 = 0.0;
    }
    else
    {
      v104 = fsqrt(v103);
      HIDWORD(v95) = 0;
      v174.m128_f32[0] = v174.m128_f32[0] * (float)(1.0 / v104);
      v174.m128_f32[1] = v174.m128_f32[1] * (float)(1.0 / v104);
      v174.m128_f32[2] = (float)(1.0 / v104) * v174.m128_f32[2];
      v105 = v207;
      v105.m128_f32[0] = v207.m128_f32[0] / fsqrt(v170);
      v35 = _mm_add_ps(v35, _mm_mul_ps(_mm_unpacklo_ps(v100, v101), _mm_shuffle_ps(v105, v105, 224)));
      v47 = v47 + (float)(v105.m128_f32[0] * v102);
      *(float *)&v95 = (float)(1.0 / (float)(1.0 / v104)) - v173;
      v96 = 1;
      p_m_scaleA = v98;
    }
    v93 = (unsigned __int64 *)m_numVertices;
  }
  else
  {
    v96 = 0;
  }
  m_penetrationDepthSolver = this->m_penetrationDepthSolver;
  v107 = 0;
  if ( v20 && m_penetrationDepthSolver )
    v107 = (float)(v173 + *(float *)&v95) < 0.01;
  LOBYTE(m_numVertices) = v96 == 0;
  if ( m_penetrationDepthSolver )
  {
    LOBYTE(m_numVertices) = v107 | m_numVertices;
    if ( (_BYTE)m_numVertices )
    {
      ++gNumDeepPenetrationChecks;
      *(_OWORD *)v93 = 0;
      v108 = !this->hasScale;
      v171 = *(float *)&v95;
      v178 = (__m128i)v35;
      *(float *)v179.m128i_i32 = v47;
      if ( !v108 )
      {
        v109 = this->m_simplexSolver;
        v110 = this->m_minkowskiA;
        v111 = this->m_minkowskiB;
        v112 = m_penetrationDepthSolver->_vptr$btConvexPenetrationDepthSolver;
        v169 = scale;
        goto LABEL_91;
      }
      v109 = this->m_simplexSolver;
      v110 = this->m_minkowskiA;
      v111 = this->m_minkowskiB;
      if ( rbxScaleIndependentBtCollisionShape )
      {
        v199 = 0;
        v210 = 0;
        v112 = m_penetrationDepthSolver->_vptr$btConvexPenetrationDepthSolver;
        v169 = (btVector3 *)&v210;
        p_m_scaleA = &v199;
LABEL_91:
        if ( ((unsigned __int8 (__fastcall *)(btConvexPenetrationDepthSolver *, btVoronoiSimplexSolver *, const btConvexShape *, const btConvexShape *, btVector3 *, btTransform *, unsigned __int64 *, btQuaternion *, btVector3 *, btIDebugDraw *, btVector3 *, btVector3 *))v112[3])(
               m_penetrationDepthSolver,
               v109,
               v110,
               v111,
               &v188,
               &m_transformB,
               v93,
               &q,
               &localDir,
               v181,
               p_m_scaleA,
               v169) )
        {
LABEL_92:
          v113 = _mm_loadl_epi64((const __m128i *)&localDir);
          v114 = (__m128)_mm_shuffle_epi32(v113, 229);
          v115 = (__m128)v113;
          v115.m128_f32[0] = *(float *)v113.m128i_i32 - q.m_floats[0];
          v47 = localDir.m_floats[2];
          v116 = (__m128)*(unsigned __int64 *)&q.m_floats[1];
          v117 = _mm_sub_ps(
                   _mm_shuffle_ps(_mm_shuffle_ps((__m128)LODWORD(localDir.m_floats[2]), v114, 0), v114, 226),
                   (__m128)*(unsigned __int64 *)&q.m_floats[1]);
          v118 = _mm_mul_ps(v117, v117);
          v119 = _mm_shuffle_ps(v118, v118, 229).m128_f32[0]
               + (float)((float)(v115.m128_f32[0] * v115.m128_f32[0]) + v118.m128_f32[0]);
          if ( v119 > 1.4210855e-14 )
          {
            v120 = _mm_unpacklo_ps(v115, v117);
            v121 = _mm_shuffle_ps(_mm_shuffle_ps((__m128)0LL, v117, 17), v117, 226);
LABEL_95:
            v116.m128_f32[0] = q.m_floats[0];
            v122 = _mm_sub_ps(v116, (__m128)_mm_unpacklo_epi32(v113, (__m128i)LODWORD(localDir.m_floats[2])));
            v123 = _mm_mul_ps(v122, v122);
            HIDWORD(v124) = 0;
            *(float *)&v124 = fsqrt(
                                _mm_shuffle_ps(v123, v123, 229).m128_f32[0]
                              + (float)((float)((float)(q.m_floats[1] - v114.m128_f32[0])
                                              * (float)(q.m_floats[1] - v114.m128_f32[0]))
                                      + v123.m128_f32[0]));
            *(_QWORD *)&v95 = v124 ^ 0x8000000080000000LL;
            v108 = v96 == 0;
            v96 = 1;
            *(_QWORD *)&v125 = LODWORD(v171);
            if ( v108 || v171 > *(float *)&v95 )
            {
              v126 = fsqrt(v119);
              v127 = (__m128)0x3F800000u;
              v127.m128_f32[0] = 1.0 / v126;
              v121.m128_f32[0] = v121.m128_f32[0] * (float)(1.0 / v126);
              v174 = _mm_movelh_ps(_mm_mul_ps(v120, _mm_shuffle_ps(v127, v127, 224)), v121);
              goto LABEL_105;
            }
LABEL_102:
            v47 = *(float *)v179.m128i_i32;
            v95 = v125;
            v113 = v178;
            goto LABEL_105;
          }
          v120 = (__m128)*v93;
          v121 = (__m128)*(unsigned __int64 *)v183;
          v119 = (float)(v121.m128_f32[0] * v121.m128_f32[0])
               + (float)((float)(*v184 * *v184) + (float)(v120.m128_f32[0] * v120.m128_f32[0]));
          if ( v119 > 1.4210855e-14 )
            goto LABEL_95;
LABEL_103:
          v47 = *(float *)v179.m128i_i32;
          *(_QWORD *)&v95 = LODWORD(v171);
          v113 = v178;
          goto LABEL_105;
        }
      }
      else if ( (*((unsigned __int8 (__fastcall **)(btConvexPenetrationDepthSolver *, btVoronoiSimplexSolver *, const btConvexShape *, const btConvexShape *, btVector3 *, btTransform *, unsigned __int64 *, btQuaternion *, btVector3 *, btIDebugDraw *))m_penetrationDepthSolver->_vptr$btConvexPenetrationDepthSolver
                 + 2))(
                  m_penetrationDepthSolver,
                  v109,
                  v110,
                  v111,
                  &v188,
                  &m_transformB,
                  v93,
                  &q,
                  &localDir,
                  v181) )
      {
        goto LABEL_92;
      }
      v128 = (__m128)LODWORD(this->m_cachedSeparatingAxis.m_floats[0]);
      v129 = (__m128)LODWORD(this->m_cachedSeparatingAxis.m_floats[1]);
      v130 = this->m_cachedSeparatingAxis.m_floats[2];
      if ( (float)((float)(v130 * v130)
                 + (float)((float)(v129.m128_f32[0] * v129.m128_f32[0]) + (float)(v128.m128_f32[0] * v128.m128_f32[0]))) <= 0.0 )
        goto LABEL_103;
      v131 = (__m128)_mm_loadl_epi64((const __m128i *)&localDir);
      v132 = q.m_floats[1] - *(float *)_mm_shuffle_epi32((__m128i)v131, 229).m128i_i32;
      v133 = _mm_sub_ps(
               _mm_unpacklo_ps((__m128)LODWORD(q.m_floats[0]), (__m128)LODWORD(q.m_floats[2])),
               _mm_shuffle_ps(_mm_shuffle_ps((__m128)LODWORD(localDir.m_floats[2]), v131, 0), v131, 226));
      v134 = _mm_mul_ps(v133, v133);
      *(float *)&v95 = fsqrt(_mm_shuffle_ps(v134, v134, 229).m128_f32[0] + (float)((float)(v132 * v132)
                                                                                 + v134.m128_f32[0]))
                     - v173;
      v108 = v96 == 0;
      v96 = 1;
      *(_QWORD *)&v125 = LODWORD(v171);
      if ( !v108 && v171 <= *(float *)&v95 )
        goto LABEL_102;
      v113 = (__m128i)_mm_add_ps(_mm_mul_ps(_mm_unpacklo_ps(v128, v129), _mm_shuffle_ps(v207, v207, 224)), v131);
      v47 = (float)(v130 * v207.m128_f32[0]) + localDir.m_floats[2];
      v174 = *(__m128 *)v93;
      v135 = fsqrt(
               (float)(v174.m128_f32[2] * v174.m128_f32[2])
             + (float)((float)(v174.m128_f32[1] * v174.m128_f32[1]) + (float)(v174.m128_f32[0] * v174.m128_f32[0])));
      v174.m128_f32[0] = v174.m128_f32[0] * (float)(1.0 / v135);
      v174.m128_f32[1] = v174.m128_f32[1] * (float)(1.0 / v135);
      v174.m128_f32[2] = (float)(1.0 / v135) * v174.m128_f32[2];
LABEL_105:
      v35 = (__m128)v113;
    }
  }
  if ( v96 && (*(float *)&v95 < 0.0 || input->m_maximumDistanceSquared > (float)(*(float *)&v95 * *(float *)&v95)) )
  {
    *(__m128 *)v93 = v174;
    this->m_cachedSeparatingDistance = *(btScalar *)&v95;
    if ( gUseTriangleNormalForConvexTriangle )
    {
      if ( this->m_shapeTypeA == 1 )
      {
        v136 = this->m_minkowskiA;
        v137 = (__m128)LODWORD(v136[3]._vptr$btCollisionShape);
        m_userPointer_low = (__m128)LODWORD(v136[3].m_userPointer);
        m_userPointer_low.m128_f32[0] = m_userPointer_low.m128_f32[0] - v137.m128_f32[0];
        v139 = (__m128)*(unsigned __int64 *)((char *)&v136[3]._vptr$btCollisionShape + 4);
        v140 = _mm_sub_ps((__m128)*(unsigned __int64 *)((char *)&v136[3].m_userPointer + 4), v139);
        v141 = (__m128)*((unsigned int *)&v136[4].m_shapeType + 1);
        v141.m128_f32[0] = v141.m128_f32[0] - v139.m128_f32[0];
        v142 = (__m128)_mm_shuffle_epi32((__m128i)v139, 229);
        v143 = _mm_sub_ps(
                 _mm_unpacklo_ps((__m128)LODWORD(v136[4].m_userPointer), (__m128)(unsigned int)v136[4].m_shapeType),
                 _mm_shuffle_ps(_mm_shuffle_ps(v137, v142, 0), v142, 226));
        v144 = _mm_mul_ps(v140, v143);
        v145 = m_userPointer_low;
        m_userPointer_low.m128_f32[0] = m_userPointer_low.m128_f32[0] * v141.m128_f32[0];
        v146 = _mm_unpacklo_ps(v141, v143);
        v143.m128_f32[0] = _mm_shuffle_ps(v143, v143, 229).m128_f32[0] * v140.m128_f32[0];
        v147 = _mm_shuffle_ps(v140, v140, 229);
        v148 = _mm_sub_ps(v144, _mm_mul_ps(v146, _mm_shuffle_ps(_mm_shuffle_ps(v145, v147, 0), v147, 226)));
        m_userPointer_low.m128_f32[0] = m_userPointer_low.m128_f32[0] - v143.m128_f32[0];
        v146.m128_f32[0] = _mm_shuffle_ps(v148, v148, 229).m128_f32[0];
        v147.m128_f32[0] = fsqrt(
                             (float)(m_userPointer_low.m128_f32[0] * m_userPointer_low.m128_f32[0])
                           + (float)((float)(v146.m128_f32[0] * v146.m128_f32[0])
                                   + (float)(v148.m128_f32[0] * v148.m128_f32[0])));
        v149 = (__m128)0x3F800000u;
        v149.m128_f32[0] = 1.0 / v147.m128_f32[0];
        v150 = _mm_xor_ps(_mm_mul_ps(_mm_shuffle_ps(v149, v149, 224), v148), *(__m128 *)&stru_3E4970.x);
        v151 = 0;
        v151.m128_f32[0] = -(float)(m_userPointer_low.m128_f32[0] * (float)(1.0 / v147.m128_f32[0]));
        v174 = _mm_movelh_ps(v150, v151);
      }
      else if ( this->m_shapeTypeB == 1 )
      {
        v152 = (float *)this->m_minkowskiB;
        v153 = v152[18];
        v154 = v152[19];
        v155 = v152[22] - v153;
        v156 = v152[23] - v154;
        v157 = v152[20];
        v158 = v152[26] - v153;
        v159 = v152[27] - v154;
        v160 = v152[28] - v157;
        v161 = v152[24] - v157;
        v162 = v161 * v158;
        v163 = v158 * v156;
        v164 = (float)(v156 * v160) - (float)(v161 * v159);
        v165 = v162 - (float)(v160 * v155);
        v166 = (float)(v159 * v155) - v163;
        v167 = 0;
        v167.m128_f32[0] = v166;
        _mm_storel_ps((double *)&v174.m128_u64[1], v167);
        v167.m128_f32[0] = fsqrt((float)(v166 * v166) + (float)((float)(v165 * v165) + (float)(v164 * v164)));
        v174.m128_f32[0] = v164 * (float)(1.0 / v167.m128_f32[0]);
        v174.m128_f32[1] = v165 * (float)(1.0 / v167.m128_f32[0]);
        v174.m128_f32[2] = (float)(1.0 / v167.m128_f32[0]) * v166;
      }
    }
    v168 = 0;
    v168.m128_f32[0] = *(float *)&v208 + v47;
    q = (btQuaternion)_mm_movelh_ps(_mm_add_ps(v209, v35), v168);
    (*((void (__fastcall **)(btDiscreteCollisionDetectorInterface::Result *, __m128 *, btQuaternion *, __int64, double))v206->_vptr$Result
     + 4))(
      v206,
      &v174,
      &q,
      m_numVertices,
      v95);
  }
}


