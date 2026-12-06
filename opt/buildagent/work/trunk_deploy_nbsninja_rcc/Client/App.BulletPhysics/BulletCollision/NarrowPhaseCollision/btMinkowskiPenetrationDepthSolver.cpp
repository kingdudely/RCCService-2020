// Address: 0x1da2e50 | Name: _ZN33btMinkowskiPenetrationDepthSolver12calcPenDepthER22btVoronoiSimplexSolverPK13btConvexShapeS4_RK11btTransformS7_R9btVector3S9_S9_P12btIDebugDraw
bool __fastcall btMinkowskiPenetrationDepthSolver::calcPenDepth(
        btMinkowskiPenetrationDepthSolver *this,
        btVoronoiSimplexSolver *simplexSolver,
        const btConvexShape *convexA,
        const btConvexShape *convexB,
        const btTransform *transA,
        const btTransform *transB,
        btVector3 *v,
        btVector3 *pa,
        btVector3 *pb,
        btIDebugDraw *debugDraw)
{
  const btConvexShape *v12; // r14
  unsigned __int64 i; // rbx
  __m128 v14; // xmm2
  __m128 v15; // xmm1
  __m128 v16; // xmm0
  __m128i si128; // xmm6
  __m128i v18; // xmm3
  __m128 v19; // xmm4
  __m128 v20; // xmm4
  const btConvexShape *v21; // rbp
  int v22; // eax
  unsigned __int64 v23; // rbx
  unsigned int j; // ebp
  __m128 v25; // xmm0
  __m128 v26; // xmm4
  __m128 v27; // xmm1
  __m128 v28; // xmm0
  __m128i v29; // xmm6
  __m128i v30; // xmm3
  __m128 v31; // xmm2
  __m128 v32; // xmm4
  __m128 v33; // xmm4
  int v34; // eax
  unsigned __int64 v35; // rdx
  unsigned __int64 v36; // rbx
  const btConvexShape *v37; // rbp
  unsigned int v38; // r13d
  int v39; // r14d
  __m128 v40; // xmm0
  __m128 v41; // xmm4
  __m128 v42; // xmm1
  __m128 v43; // xmm0
  __m128i v44; // xmm6
  __m128i v45; // xmm3
  __m128 v46; // xmm2
  __m128 v47; // xmm4
  __m128 v48; // xmm4
  unsigned int v49; // ebx
  const btConvexShape *v50; // r13
  __int64 v51; // r14
  unsigned __int64 v52; // rbp
  __m128 v53; // xmm9
  __m128 v54; // xmm10
  __m128 v55; // xmm0
  __m128 v56; // xmm6
  __m128 v57; // xmm2
  __m128 v58; // xmm11
  __m128 v59; // xmm0
  __m128 v60; // xmm7
  __m128 v61; // xmm1
  __m128 v62; // xmm4
  float v63; // xmm3_4
  __m128 v64; // xmm2
  __m128 v65; // xmm0
  float v66; // xmm11_4
  __m128 v67; // xmm0
  __m128 v68; // xmm1
  unsigned int m_shapeType; // eax
  int v70; // ecx
  unsigned int v71; // eax
  int v72; // ecx
  double v73; // xmm0_8
  float v75; // xmm1_4
  int v76; // eax
  float v77; // xmm1_4
  __m128 v78; // xmm0
  __m128 v79; // xmm0
  __m128 v80; // xmm5
  __m128 v81; // xmm1
  __m128 v82; // xmm2
  __m128 v83; // xmm1
  char v84; // al
  __m128 v85; // xmm2
  __m128 v86; // xmm1
  __m128 v87; // xmm2
  int v88; // [rsp+0h] [rbp-1188h]
  unsigned int v89; // [rsp+0h] [rbp-1188h]
  __m128 v90; // [rsp+0h] [rbp-1188h]
  __m128 v91; // [rsp+0h] [rbp-1188h]
  bool v92; // [rsp+10h] [rbp-1178h]
  btScalar v93; // [rsp+10h] [rbp-1178h]
  _QWORD *v94; // [rsp+20h] [rbp-1168h]
  __m128 v95; // [rsp+20h] [rbp-1168h]
  btVector3 *v96; // [rsp+30h] [rbp-1158h]
  __m128 v97; // [rsp+30h] [rbp-1158h]
  _BYTE *v98; // [rsp+40h] [rbp-1148h]
  btScalar v99; // [rsp+40h] [rbp-1148h]
  const btConvexShape *v101; // [rsp+60h] [rbp-1128h]
  btGjkPairDetector v102; // [rsp+70h] [rbp-1118h] BYREF
  btDiscreteCollisionDetectorInterface::Result output; // [rsp+110h] [rbp-1078h] BYREF
  btVector3 v104; // [rsp+128h] [rbp-1060h]
  float v105; // [rsp+138h] [rbp-1050h]
  char v106; // [rsp+13Ch] [rbp-104Ch]
  btDiscreteCollisionDetectorInterface::ClosestPointInput input; // [rsp+140h] [rbp-1048h] BYREF
  _QWORD v108[125]; // [rsp+1C8h] [rbp-FC0h] BYREF
  _BYTE v109[992]; // [rsp+5B0h] [rbp-BD8h] BYREF
  _DWORD v110[248]; // [rsp+990h] [rbp-7F8h] BYREF
  _DWORD v111[262]; // [rsp+D70h] [rbp-418h] BYREF

  v12 = convexB;
  v92 = (unsigned int)(convexA->m_shapeType - 17) <= 1 && (unsigned int)(convexB->m_shapeType - 17) < 2;
  for ( i = 8; i != 680; i += 16LL )
  {
    btMinkowskiPenetrationDepthSolver::getPenetrationDirections();
    v14 = (__m128)_mm_cvtsi32_si128(LODWORD(xmmword_2AAEC00[0].m_floats[i / 4 - 2]));
    v15 = (__m128)_mm_cvtsi32_si128(LODWORD(xmmword_2AAEC00[0].m_floats[i / 4 - 1]));
    v16 = (__m128)_mm_cvtsi32_si128(LODWORD(xmmword_2AAEC00[0].m_floats[i / 4]));
    si128 = _mm_load_si128((const __m128i *)&stru_3E4970);
    v18 = _mm_xor_si128((__m128i)v14, si128);
    v19 = (__m128)LODWORD(transA->m_basis.m_el[0].m_floats[2]);
    v19.m128_f32[0] = (float)((float)(v19.m128_f32[0] * *(float *)v18.m128i_i32)
                            - (float)(transA->m_basis.m_el[1].m_floats[2] * v15.m128_f32[0]))
                    - (float)(transA->m_basis.m_el[2].m_floats[2] * v16.m128_f32[0]);
    *(__m128 *)&v108[i / 8 + 124] = _mm_shuffle_ps(
                                      _mm_add_ps(
                                        _mm_mul_ps(
                                          (__m128)_mm_shuffle_epi32(_mm_xor_si128((__m128i)v16, si128), 80),
                                          (__m128)*(unsigned __int64 *)transA->m_basis.m_el[2].m_floats),
                                        _mm_add_ps(
                                          _mm_mul_ps(
                                            (__m128)_mm_shuffle_epi32(_mm_xor_si128((__m128i)v15, si128), 80),
                                            (__m128)*(unsigned __int64 *)transA->m_basis.m_el[1].m_floats),
                                          _mm_mul_ps(
                                            (__m128)_mm_shuffle_epi32(v18, 80),
                                            (__m128)*(unsigned __int64 *)transA->m_basis.m_el[0].m_floats))),
                                      _mm_shuffle_ps((__m128)0LL, v19, 1),
                                      36);
    v20 = _mm_add_ps(
            _mm_mul_ps(_mm_shuffle_ps(v16, v16, 224), (__m128)*(unsigned __int64 *)transB->m_basis.m_el[2].m_floats),
            _mm_add_ps(
              _mm_mul_ps(_mm_shuffle_ps(v15, v15, 224), (__m128)*(unsigned __int64 *)transB->m_basis.m_el[1].m_floats),
              _mm_mul_ps(_mm_shuffle_ps(v14, v14, 224), (__m128)*(unsigned __int64 *)transB->m_basis.m_el[0].m_floats)));
    v16.m128_f32[0] = (float)(v16.m128_f32[0] * transB->m_basis.m_el[2].m_floats[2])
                    + (float)((float)(v15.m128_f32[0] * transB->m_basis.m_el[1].m_floats[2])
                            + (float)(v14.m128_f32[0] * transB->m_basis.m_el[0].m_floats[2]));
    *(__m128 *)&v108[i / 8] = _mm_shuffle_ps(v20, _mm_shuffle_ps((__m128)0LL, v16, 1), 36);
  }
  v21 = convexA;
  v22 = (*((__int64 (__fastcall **)(const btConvexShape *))convexA->_vptr$btCollisionShape + 23))(convexA);
  v101 = v12;
  if ( v22 <= 0 )
  {
    v89 = 42;
  }
  else
  {
    v88 = v22;
    v23 = 0;
    for ( j = 0; j != v88; ++j )
    {
      (*((void (__fastcall **)(const btConvexShape *, _QWORD, btGjkPairDetector *))convexA->_vptr$btCollisionShape + 24))(
        convexA,
        j,
        &v102);
      v25 = (__m128)LODWORD(v102.m_cachedSeparatingAxis.m_floats[0]);
      v26 = _mm_add_ps(
              _mm_mul_ps(
                _mm_shuffle_ps(v25, v25, 224),
                _mm_unpacklo_ps(
                  (__m128)LODWORD(transA->m_basis.m_el[0].m_floats[2]),
                  (__m128)LODWORD(transA->m_basis.m_el[1].m_floats[2]))),
              _mm_add_ps(
                _mm_mul_ps(
                  _mm_shuffle_ps(
                    (__m128)HIDWORD(v102._vptr$btDiscreteCollisionDetectorInterface),
                    (__m128)HIDWORD(v102._vptr$btDiscreteCollisionDetectorInterface),
                    224),
                  _mm_unpacklo_ps(
                    (__m128)LODWORD(transA->m_basis.m_el[0].m_floats[1]),
                    (__m128)LODWORD(transA->m_basis.m_el[1].m_floats[1]))),
                _mm_mul_ps(
                  _mm_shuffle_ps(
                    (__m128)LODWORD(v102._vptr$btDiscreteCollisionDetectorInterface),
                    (__m128)LODWORD(v102._vptr$btDiscreteCollisionDetectorInterface),
                    224),
                  _mm_unpacklo_ps(
                    (__m128)LODWORD(transA->m_basis.m_el[0].m_floats[0]),
                    (__m128)LODWORD(transA->m_basis.m_el[1].m_floats[0])))));
      v25.m128_f32[0] = (float)(v102.m_cachedSeparatingAxis.m_floats[0] * transA->m_basis.m_el[2].m_floats[2])
                      + (float)((float)(*((float *)&v102._vptr$btDiscreteCollisionDetectorInterface + 1)
                                      * transA->m_basis.m_el[2].m_floats[1])
                              + (float)(*(float *)&v102._vptr$btDiscreteCollisionDetectorInterface
                                      * transA->m_basis.m_el[2].m_floats[0]));
      _mm_storel_ps((double *)&v102, v26);
      _mm_storel_ps(
        (double *)v102.m_cachedSeparatingAxis.m_floats,
        _mm_shuffle_ps(_mm_shuffle_ps((__m128)0LL, v25, 1), v25, 226));
      btMinkowskiPenetrationDepthSolver::getPenetrationDirections();
      xmmword_2AAEC00[v23 / 2 + 42] = *(btVector3 *)&v102._vptr$btDiscreteCollisionDetectorInterface;
      v27 = (__m128)_mm_cvtsi32_si128((unsigned int)v102._vptr$btDiscreteCollisionDetectorInterface);
      v28 = (__m128)_mm_cvtsi32_si128(HIDWORD(v102._vptr$btDiscreteCollisionDetectorInterface));
      v29 = _mm_load_si128((const __m128i *)&stru_3E4970);
      v30 = _mm_xor_si128((__m128i)v27, v29);
      v31 = (__m128)_mm_cvtsi32_si128(LODWORD(v102.m_cachedSeparatingAxis.m_floats[0]));
      v32 = (__m128)LODWORD(transA->m_basis.m_el[0].m_floats[2]);
      v32.m128_f32[0] = (float)((float)(v32.m128_f32[0] * *(float *)v30.m128i_i32)
                              - (float)(transA->m_basis.m_el[1].m_floats[2] * v28.m128_f32[0]))
                      - (float)(transA->m_basis.m_el[2].m_floats[2] * v31.m128_f32[0]);
      *(__m128 *)&v109[v23 * 8 + 672] = _mm_shuffle_ps(
                                          _mm_add_ps(
                                            _mm_mul_ps(
                                              (__m128)_mm_shuffle_epi32(_mm_xor_si128((__m128i)v31, v29), 80),
                                              (__m128)*(unsigned __int64 *)transA->m_basis.m_el[2].m_floats),
                                            _mm_add_ps(
                                              _mm_mul_ps(
                                                (__m128)_mm_shuffle_epi32(_mm_xor_si128((__m128i)v28, v29), 80),
                                                (__m128)*(unsigned __int64 *)transA->m_basis.m_el[1].m_floats),
                                              _mm_mul_ps(
                                                (__m128)_mm_shuffle_epi32(v30, 80),
                                                (__m128)*(unsigned __int64 *)transA->m_basis.m_el[0].m_floats))),
                                          _mm_shuffle_ps((__m128)0LL, v32, 1),
                                          36);
      v33 = _mm_add_ps(
              _mm_mul_ps(_mm_shuffle_ps(v31, v31, 224), (__m128)*(unsigned __int64 *)transB->m_basis.m_el[2].m_floats),
              _mm_add_ps(
                _mm_mul_ps(_mm_shuffle_ps(v28, v28, 224), (__m128)*(unsigned __int64 *)transB->m_basis.m_el[1].m_floats),
                _mm_mul_ps(_mm_shuffle_ps(v27, v27, 224), (__m128)*(unsigned __int64 *)transB->m_basis.m_el[0].m_floats)));
      v31.m128_f32[0] = (float)(v31.m128_f32[0] * transB->m_basis.m_el[2].m_floats[2])
                      + (float)((float)(v28.m128_f32[0] * transB->m_basis.m_el[1].m_floats[2])
                              + (float)(v27.m128_f32[0] * transB->m_basis.m_el[0].m_floats[2]));
      *(__m128 *)&v108[v23 + 85] = _mm_shuffle_ps(v33, _mm_shuffle_ps((__m128)0LL, v31, 1), 36);
      v23 += 2LL;
    }
    v89 = v88 + 42;
    v21 = convexA;
  }
  v34 = (*((__int64 (__fastcall **)(const btConvexShape *))v12->_vptr$btCollisionShape + 23))(v12);
  if ( v34 <= 0 )
  {
    v49 = v89;
  }
  else
  {
    v35 = 16LL * v89;
    v94 = &v108[v35 / 8 + 2];
    v98 = &v109[v35 + 8];
    v96 = &xmmword_2AAEC00[v35 / 0x10];
    v36 = 0;
    v37 = v12;
    v38 = 0;
    do
    {
      v39 = v34;
      (*((void (__fastcall **)(const btConvexShape *, _QWORD, btGjkPairDetector *))v37->_vptr$btCollisionShape + 24))(
        v37,
        v38,
        &v102);
      v40 = (__m128)LODWORD(v102.m_cachedSeparatingAxis.m_floats[0]);
      v41 = _mm_add_ps(
              _mm_mul_ps(
                _mm_shuffle_ps(v40, v40, 224),
                _mm_unpacklo_ps(
                  (__m128)LODWORD(transB->m_basis.m_el[0].m_floats[2]),
                  (__m128)LODWORD(transB->m_basis.m_el[1].m_floats[2]))),
              _mm_add_ps(
                _mm_mul_ps(
                  _mm_shuffle_ps(
                    (__m128)HIDWORD(v102._vptr$btDiscreteCollisionDetectorInterface),
                    (__m128)HIDWORD(v102._vptr$btDiscreteCollisionDetectorInterface),
                    224),
                  _mm_unpacklo_ps(
                    (__m128)LODWORD(transB->m_basis.m_el[0].m_floats[1]),
                    (__m128)LODWORD(transB->m_basis.m_el[1].m_floats[1]))),
                _mm_mul_ps(
                  _mm_shuffle_ps(
                    (__m128)LODWORD(v102._vptr$btDiscreteCollisionDetectorInterface),
                    (__m128)LODWORD(v102._vptr$btDiscreteCollisionDetectorInterface),
                    224),
                  _mm_unpacklo_ps(
                    (__m128)LODWORD(transB->m_basis.m_el[0].m_floats[0]),
                    (__m128)LODWORD(transB->m_basis.m_el[1].m_floats[0])))));
      v40.m128_f32[0] = (float)(v102.m_cachedSeparatingAxis.m_floats[0] * transB->m_basis.m_el[2].m_floats[2])
                      + (float)((float)(*((float *)&v102._vptr$btDiscreteCollisionDetectorInterface + 1)
                                      * transB->m_basis.m_el[2].m_floats[1])
                              + (float)(*(float *)&v102._vptr$btDiscreteCollisionDetectorInterface
                                      * transB->m_basis.m_el[2].m_floats[0]));
      _mm_storel_ps((double *)&v102, v41);
      _mm_storel_ps(
        (double *)v102.m_cachedSeparatingAxis.m_floats,
        _mm_shuffle_ps(_mm_shuffle_ps((__m128)0LL, v40, 1), v40, 226));
      btMinkowskiPenetrationDepthSolver::getPenetrationDirections();
      v34 = v39;
      v96[v36 / 2] = *(btVector3 *)&v102._vptr$btDiscreteCollisionDetectorInterface;
      v42 = (__m128)_mm_cvtsi32_si128((unsigned int)v102._vptr$btDiscreteCollisionDetectorInterface);
      v43 = (__m128)_mm_cvtsi32_si128(HIDWORD(v102._vptr$btDiscreteCollisionDetectorInterface));
      v44 = _mm_load_si128((const __m128i *)&stru_3E4970);
      v45 = _mm_xor_si128((__m128i)v42, v44);
      v46 = (__m128)_mm_cvtsi32_si128(LODWORD(v102.m_cachedSeparatingAxis.m_floats[0]));
      v47 = (__m128)LODWORD(transA->m_basis.m_el[0].m_floats[2]);
      v47.m128_f32[0] = (float)((float)(v47.m128_f32[0] * *(float *)v45.m128i_i32)
                              - (float)(transA->m_basis.m_el[1].m_floats[2] * v43.m128_f32[0]))
                      - (float)(transA->m_basis.m_el[2].m_floats[2] * v46.m128_f32[0]);
      *(__m128 *)&v98[v36 * 8 - 8] = _mm_shuffle_ps(
                                       _mm_add_ps(
                                         _mm_mul_ps(
                                           (__m128)_mm_shuffle_epi32(_mm_xor_si128((__m128i)v46, v44), 80),
                                           (__m128)*(unsigned __int64 *)transA->m_basis.m_el[2].m_floats),
                                         _mm_add_ps(
                                           _mm_mul_ps(
                                             (__m128)_mm_shuffle_epi32(_mm_xor_si128((__m128i)v43, v44), 80),
                                             (__m128)*(unsigned __int64 *)transA->m_basis.m_el[1].m_floats),
                                           _mm_mul_ps(
                                             (__m128)_mm_shuffle_epi32(v45, 80),
                                             (__m128)*(unsigned __int64 *)transA->m_basis.m_el[0].m_floats))),
                                       _mm_shuffle_ps((__m128)0LL, v47, 1),
                                       36);
      v48 = _mm_add_ps(
              _mm_mul_ps(_mm_shuffle_ps(v46, v46, 224), (__m128)*(unsigned __int64 *)transB->m_basis.m_el[2].m_floats),
              _mm_add_ps(
                _mm_mul_ps(_mm_shuffle_ps(v43, v43, 224), (__m128)*(unsigned __int64 *)transB->m_basis.m_el[1].m_floats),
                _mm_mul_ps(_mm_shuffle_ps(v42, v42, 224), (__m128)*(unsigned __int64 *)transB->m_basis.m_el[0].m_floats)));
      v46.m128_f32[0] = (float)(v46.m128_f32[0] * transB->m_basis.m_el[2].m_floats[2])
                      + (float)((float)(v43.m128_f32[0] * transB->m_basis.m_el[1].m_floats[2])
                              + (float)(v42.m128_f32[0] * transB->m_basis.m_el[0].m_floats[2]));
      *(__m128 *)&v94[v36 - 1] = _mm_shuffle_ps(v48, _mm_shuffle_ps((__m128)0LL, v46, 1), 36);
      ++v38;
      v36 += 2LL;
    }
    while ( v39 != v38 );
    v49 = v39 + v89;
    v12 = v37;
    v21 = convexA;
  }
  v50 = v21;
  (*((void (__fastcall **)(const btConvexShape *, _BYTE *, _DWORD *, _QWORD))v21->_vptr$btCollisionShape + 20))(
    v21,
    v109,
    v111,
    v49);
  (*((void (__fastcall **)(const btConvexShape *, _QWORD *, _DWORD *, _QWORD))v12->_vptr$btCollisionShape + 20))(
    v12,
    &v108[1],
    v110,
    v49);
  if ( (int)v49 <= 0 )
  {
    v97 = 0;
    v90 = (__m128)0x5D5E0B6Bu;
    v95 = 0;
    v99 = 0.0;
  }
  else
  {
    v51 = v49;
    v97 = 0;
    v99 = 0.0;
    v90 = (__m128)0x5D5E0B6Bu;
    v52 = 0;
    v95 = 0;
    do
    {
      btMinkowskiPenetrationDepthSolver::getPenetrationDirections();
      v53 = (__m128)xmmword_2AAEC00[v52 / 0x10];
      v54 = 0;
      if ( !v92 )
        v54 = (__m128)LODWORD(xmmword_2AAEC00[v52 / 0x10].m_floats[2]);
      v55 = _mm_mul_ps(v53, v53);
      if ( (float)((float)(v54.m128_f32[0] * v54.m128_f32[0])
                 + (float)(_mm_shuffle_ps(v55, v55, 229).m128_f32[0] + v55.m128_f32[0])) > 0.01 )
      {
        v56 = (__m128)(unsigned int)v111[v52 / 4];
        v57 = (__m128)_mm_loadl_epi64((const __m128i *)&v111[v52 / 4 + 1]);
        v58 = (__m128)(unsigned int)v110[v52 / 4];
        v59 = (__m128)_mm_loadl_epi64((const __m128i *)&v110[v52 / 4 + 1]);
        v60 = _mm_add_ps(
                (__m128)*(unsigned __int64 *)transA->m_origin.m_floats,
                _mm_add_ps(
                  _mm_mul_ps(
                    (__m128)_mm_shuffle_epi32((__m128i)v57, 229),
                    _mm_unpacklo_ps(
                      (__m128)LODWORD(transA->m_basis.m_el[0].m_floats[2]),
                      (__m128)LODWORD(transA->m_basis.m_el[1].m_floats[2]))),
                  _mm_add_ps(
                    _mm_mul_ps(
                      (__m128)_mm_shuffle_epi32((__m128i)v57, 224),
                      _mm_unpacklo_ps(
                        (__m128)LODWORD(transA->m_basis.m_el[0].m_floats[1]),
                        (__m128)LODWORD(transA->m_basis.m_el[1].m_floats[1]))),
                    _mm_mul_ps(
                      _mm_shuffle_ps(v56, v56, 224),
                      _mm_unpacklo_ps(
                        (__m128)LODWORD(transA->m_basis.m_el[0].m_floats[0]),
                        (__m128)LODWORD(transA->m_basis.m_el[1].m_floats[0]))))));
        v61 = _mm_add_ps(
                (__m128)*(unsigned __int64 *)transB->m_origin.m_floats,
                _mm_add_ps(
                  _mm_mul_ps(
                    (__m128)_mm_shuffle_epi32((__m128i)v59, 229),
                    _mm_unpacklo_ps(
                      (__m128)LODWORD(transB->m_basis.m_el[0].m_floats[2]),
                      (__m128)LODWORD(transB->m_basis.m_el[1].m_floats[2]))),
                  _mm_add_ps(
                    _mm_mul_ps(
                      (__m128)_mm_shuffle_epi32((__m128i)v59, 224),
                      _mm_unpacklo_ps(
                        (__m128)LODWORD(transB->m_basis.m_el[0].m_floats[1]),
                        (__m128)LODWORD(transB->m_basis.m_el[1].m_floats[1]))),
                    _mm_mul_ps(
                      _mm_shuffle_ps(v58, v58, 224),
                      _mm_unpacklo_ps(
                        (__m128)LODWORD(transB->m_basis.m_el[0].m_floats[0]),
                        (__m128)LODWORD(transB->m_basis.m_el[1].m_floats[0]))))));
        v62 = 0;
        v63 = 0.0;
        if ( !v92 )
        {
          v64 = _mm_mul_ps(v57, (__m128)*(unsigned __int64 *)&transA->m_basis.m_el[2].m_floats[1]);
          v65 = _mm_mul_ps(v59, (__m128)*(unsigned __int64 *)&transB->m_basis.m_el[2].m_floats[1]);
          v66 = (float)(v58.m128_f32[0] * transB->m_basis.m_el[2].m_floats[0]) + v65.m128_f32[0];
          v67 = _mm_shuffle_ps(v65, v65, 229);
          v67.m128_f32[0] = (float)(v67.m128_f32[0] + v66) + transB->m_origin.m_floats[2];
          v62 = v67;
          v63 = (float)(_mm_shuffle_ps(v64, v64, 229).m128_f32[0]
                      + (float)((float)(v56.m128_f32[0] * transA->m_basis.m_el[2].m_floats[0]) + v64.m128_f32[0]))
              + transA->m_origin.m_floats[2];
        }
        v68 = _mm_mul_ps(_mm_sub_ps(v61, v60), v53);
        v62.m128_f32[0] = (float)((float)(v62.m128_f32[0] - v63) * v54.m128_f32[0])
                        + (float)(_mm_shuffle_ps(v68, v68, 229).m128_f32[0] + v68.m128_f32[0]);
        if ( v90.m128_f32[0] > v62.m128_f32[0] )
        {
          v95 = v54;
          v99 = xmmword_2AAEC00[v52 / 0x10].m_floats[3];
          v90 = v62;
          v97 = (__m128)xmmword_2AAEC00[v52 / 0x10];
        }
      }
      v52 += 16LL;
      --v51;
    }
    while ( v51 );
  }
  m_shapeType = v50->m_shapeType;
  if ( m_shapeType > 0xD || (v70 = 11571, !_bittest(&v70, m_shapeType)) )
    (*((void (__fastcall **)(const btConvexShape *))v50->_vptr$btCollisionShape + 13))(v50);
  v71 = v101->m_shapeType;
  if ( v71 > 0xD || (v72 = 11571, !_bittest(&v72, v71)) )
    (*((void (__fastcall **)(const btConvexShape *))v101->_vptr$btCollisionShape + 13))(v101);
  LODWORD(v73) = 0;
  if ( v90.m128_f32[0] < 0.0 )
    return 0;
  switch ( v50->m_shapeType )
  {
    case 0:
    case 1:
    case 4:
    case 5:
    case 0xA:
    case 0xB:
    case 0xD:
      v75 = *(float *)&v50[2].m_shapeType;
      break;
    case 8:
      v75 = *(float *)&v50[1].m_userPointer * *(float *)&v50[1]._vptr$btCollisionShape;
      break;
    default:
      v73 = (*((double (__fastcall **)(const btConvexShape *))v50->_vptr$btCollisionShape + 13))(v50);
      v75 = *(float *)&v73;
      break;
  }
  v76 = v101->m_shapeType;
  switch ( v76 )
  {
    case 0:
      LODWORD(v73) = v101[2].m_shapeType;
      v76 = 0;
      break;
    case 1:
      LODWORD(v73) = v101[2].m_shapeType;
      v76 = 1;
      break;
    case 4:
    case 5:
      LODWORD(v73) = v101[2].m_shapeType;
      break;
    case 8:
      *(float *)&v73 = *(float *)&v101[1].m_userPointer * *(float *)&v101[1]._vptr$btCollisionShape;
      v76 = 8;
      break;
    case 10:
      LODWORD(v73) = v101[2].m_shapeType;
      v76 = 10;
      break;
    case 11:
      LODWORD(v73) = v101[2].m_shapeType;
      v76 = 11;
      break;
    case 13:
      LODWORD(v73) = v101[2].m_shapeType;
      v76 = 13;
      break;
    default:
      (*((void (__fastcall **)(const btConvexShape *))v101->_vptr$btCollisionShape + 13))(v101);
      v76 = v101->m_shapeType;
      break;
  }
  v77 = (float)(v75 + *(float *)&v73) + 0.5;
  v78 = v90;
  v78.m128_f32[0] = v90.m128_f32[0] + v77;
  v91 = v78;
  v102._vptr$btDiscreteCollisionDetectorInterface = (int (**)(void))&off_299BA50;
  *(_QWORD *)v102.m_cachedSeparatingAxis.m_floats = 0x3F80000000000000LL;
  *(btVector3 *)((char *)&v102.m_cachedSeparatingAxis + 8) = 0;
  v102.m_simplexSolver = simplexSolver;
  v102.m_minkowskiA = v50;
  v102.m_minkowskiB = v101;
  v102.m_shapeTypeA = v50->m_shapeType;
  v102.m_shapeTypeB = v76;
  v102.m_marginA = (*((float (__fastcall **)(const btConvexShape *))v50->_vptr$btCollisionShape + 13))(v50);
  v102.m_marginB = (*((float (__fastcall **)(const btConvexShape *))v101->_vptr$btCollisionShape + 13))(v101);
  v102.hasScale = 0;
  v102.m_ignoreMargin = 0;
  memset(&v102.rbxCachedDelta, 0, 20);
  v79 = v97;
  v80 = _mm_shuffle_ps(v97, v97, 229);
  v81 = v80;
  v82 = v95;
  v79.m128_f32[0] = (float)(v97.m128_f32[0] * v91.m128_f32[0]) + transA->m_origin.m_floats[0];
  v81.m128_f32[0] = (float)(v80.m128_f32[0] * v91.m128_f32[0]) + transA->m_origin.m_floats[1];
  v82.m128_f32[0] = (float)(v95.m128_f32[0] * v91.m128_f32[0]) + transA->m_origin.m_floats[2];
  input.m_transformA.m_basis = transA->m_basis;
  input.m_transformA.m_origin = (btVector3)_mm_shuffle_ps(
                                             _mm_unpacklo_ps(v79, v81),
                                             _mm_shuffle_ps((__m128)0LL, v82, 1),
                                             36);
  input.m_transformB = *transB;
  input.m_maximumDistanceSquared = 9.9999998e17;
  output._vptr$Result = (int (**)(void))&off_299CB68;
  v106 = 0;
  v93 = v80.m128_f32[0];
  v83 = 0;
  v83.m128_f32[0] = -v95.m128_f32[0];
  v102.m_cachedSeparatingAxis = (btVector3)_mm_movelh_ps(
                                             _mm_unpacklo_ps(
                                               _mm_xor_ps(v97, *(__m128 *)&stru_3E4970.x),
                                               _mm_xor_ps(v80, *(__m128 *)&stru_3E4970.x)),
                                             v83);
  btGjkPairDetector::getClosestPointsNonVirtual(&v102, &input, &output, debugDraw);
  v84 = v106;
  if ( v106 )
  {
    v85 = v91;
    v85.m128_f32[0] = v91.m128_f32[0] - v105;
    v86 = _mm_sub_ps((__m128)*(unsigned __int64 *)v104.m_floats, _mm_mul_ps(_mm_shuffle_ps(v85, v85, 224), v97));
    v87 = 0;
    v87.m128_f32[0] = v104.m_floats[2] - (float)((float)(v91.m128_f32[0] - v105) * v95.m128_f32[0]);
    *(__m128 *)pa = _mm_movelh_ps(v86, v87);
    *pb = v104;
    LODWORD(v->m_floats[0]) = v97.m128_i32[0];
    v->m_floats[1] = v93;
    LODWORD(v->m_floats[2]) = v95.m128_i32[0];
    v->m_floats[3] = v99;
  }
  return v84 != 0;
}


// Address: 0x1da3a60 | Name: _ZN33btMinkowskiPenetrationDepthSolver24getPenetrationDirectionsEv
btVector3 *__cdecl btMinkowskiPenetrationDepthSolver::getPenetrationDirections()
{
  if ( !(_BYTE)byte_2AAEFE0 && __cxa_guard_acquire(&byte_2AAEFE0) )
  {
    xmmword_2AAEC00[0] = (btVector3)xmmword_3EA8B0;
    xmmword_2AAEC10 = xmmword_3E5F50;
    xmmword_2AAEC20 = xmmword_3EA8C0;
    xmmword_2AAEC30 = xmmword_3E4A70;
    qword_2AAEC40 = 0x3F59C422BE8D82BALL;
    xmmword_2AAEC48 = xmmword_3E5BF0;
    xmmword_2AAEC58 = xmmword_3E5F60;
    xmmword_2AAEC68 = xmmword_3E5180;
    xmmword_2AAEC78 = xmmword_3E5F70;
    xmmword_2AAEC88 = xmmword_3E99C0;
    qword_2AAEC98 = 1055193572;
    xmmword_2AAECA0 = xmmword_3E76D0;
    qword_2AAECB0 = 0x80000000LL;
    xmmword_2AAECB8 = xmmword_3E5900;
    xmmword_2AAECC8 = xmmword_3E8990;
    qword_2AAECD8 = 3210331254LL;
    dword_2AAECE0 = 1049007812;
    xmmword_2AAECE4 = xmmword_3E5500;
    xmmword_2AAECF4 = xmmword_3EABD0;
    xmmword_2AAED04 = xmmword_3E7AC0;
    xmmword_2AAED14 = xmmword_3EA8D0;
    qword_2AAED24 = 0xBF0696A2BEFFFF9BLL;
    xmmword_2AAED2C = xmmword_3E5190;
    xmmword_2AAED3C = xmmword_3E99D0;
    xmmword_2AAED4C = xmmword_3E8610;
    xmmword_2AAED5C = xmmword_3E9D70;
    xmmword_2AAED6C = xmmword_3E8FF0;
    qword_2AAED7C = 0x3F16792500000000LL;
    xmmword_2AAED84 = (__int128)_mm_cvtsi32_si128(0xBF4F1BBD);
    qword_2AAED94 = 3212836864LL;
    xmmword_2AAED9C = xmmword_3EA150;
    xmmword_2AAEDAC = xmmword_3EAEA0;
    qword_2AAEDBC = 0xBF73788900000000LL;
    dword_2AAEDC4 = 1050556148;
    xmmword_2AAEDC8 = xmmword_3E6820;
    xmmword_2AAEDD8 = xmmword_3E6EE0;
    xmmword_2AAEDE8 = xmmword_3E51A0;
    xmmword_2AAEDF8 = xmmword_3E8620;
    qword_2AAEE08 = 1057396386;
    xmmword_2AAEE10 = xmmword_3E6B60;
    xmmword_2AAEE20 = xmmword_3E5910;
    xmmword_2AAEE30 = xmmword_3E7310;
    xmmword_2AAEE40 = xmmword_3E6830;
    xmmword_2AAEE50 = xmmword_3E7AD0;
    qword_2AAEE60 = 0xBEFFFF583E265ADELL;
    xmmword_2AAEE68 = xmmword_3E51B0;
    qword_2AAEE78 = 1062847606;
    xmmword_2AAEE80 = xmmword_3E5920;
    qword_2AAEE90 = 0x3EFFFF583E265ADELL;
    qword_2AAEE98 = 1062847606;
    __cxa_guard_release(&byte_2AAEFE0);
  }
  return xmmword_2AAEC00;
}


// Address: 0x1dbde60 | Name: _ZZN33btMinkowskiPenetrationDepthSolver12calcPenDepthER22btVoronoiSimplexSolverPK13btConvexShapeS4_RK11btTransformS7_R9btVector3S9_S9_P12btIDebugDrawEN20btIntermediateResultD0Ev
// Alternative name is 'j__ZdlPv_1654'
// attributes: thunk
void __fastcall btMinkowskiPenetrationDepthSolver::calcPenDepth(btVoronoiSimplexSolver &,btConvexShape const*,btConvexShape const*,btTransform const&,btTransform const&,btVector3 &,btVector3 &,btVector3 &,btIDebugDraw *)::btIntermediateResult::~btIntermediateResult(
        btMinkowskiPenetrationDepthSolver::calcPenDepth::btIntermediateResult *this)
{
  operator delete(this);
}


// Address: 0x1dbde70 | Name: _ZZN33btMinkowskiPenetrationDepthSolver12calcPenDepthER22btVoronoiSimplexSolverPK13btConvexShapeS4_RK11btTransformS7_R9btVector3S9_S9_P12btIDebugDrawEN20btIntermediateResult20setShapeIdentifiersAEii
void __fastcall btMinkowskiPenetrationDepthSolver::calcPenDepth(btVoronoiSimplexSolver &,btConvexShape const*,btConvexShape const*,btTransform const&,btTransform const&,btVector3 &,btVector3 &,btVector3 &,btIDebugDraw *)::btIntermediateResult::setShapeIdentifiersA(
        btMinkowskiPenetrationDepthSolver::calcPenDepth::btIntermediateResult *this,
        int partId0,
        int index0)
{
  ;
}


// Address: 0x1dbde80 | Name: _ZZN33btMinkowskiPenetrationDepthSolver12calcPenDepthER22btVoronoiSimplexSolverPK13btConvexShapeS4_RK11btTransformS7_R9btVector3S9_S9_P12btIDebugDrawEN20btIntermediateResult20setShapeIdentifiersBEii
void __fastcall btMinkowskiPenetrationDepthSolver::calcPenDepth(btVoronoiSimplexSolver &,btConvexShape const*,btConvexShape const*,btTransform const&,btTransform const&,btVector3 &,btVector3 &,btVector3 &,btIDebugDraw *)::btIntermediateResult::setShapeIdentifiersB(
        btMinkowskiPenetrationDepthSolver::calcPenDepth::btIntermediateResult *this,
        int partId1,
        int index1)
{
  ;
}


// Address: 0x1dbde90 | Name: _ZZN33btMinkowskiPenetrationDepthSolver12calcPenDepthER22btVoronoiSimplexSolverPK13btConvexShapeS4_RK11btTransformS7_R9btVector3S9_S9_P12btIDebugDrawEN20btIntermediateResult15addContactPointERKS8_SE_f
void __fastcall btMinkowskiPenetrationDepthSolver::calcPenDepth(btVoronoiSimplexSolver &,btConvexShape const*,btConvexShape const*,btTransform const&,btTransform const&,btVector3 &,btVector3 &,btVector3 &,btIDebugDraw *)::btIntermediateResult::addContactPoint(
        btMinkowskiPenetrationDepthSolver::calcPenDepth::btIntermediateResult *this,
        const btVector3 *normalOnBInWorld,
        const btVector3 *pointInWorld,
        btScalar depth)
{
  this->m_normalOnBInWorld = *normalOnBInWorld;
  this->m_pointInWorld = *pointInWorld;
  this->m_depth = depth;
  this->m_hasResult = 1;
}


