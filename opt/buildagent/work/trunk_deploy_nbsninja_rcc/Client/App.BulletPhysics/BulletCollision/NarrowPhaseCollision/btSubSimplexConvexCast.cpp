// Address: 0x1da6030 | Name: _ZN22btSubsimplexConvexCastC2EPK13btConvexShapeS2_P22btVoronoiSimplexSolver
void __fastcall btSubsimplexConvexCast::btSubsimplexConvexCast(
        btSubsimplexConvexCast *this,
        const btConvexShape *convexA,
        const btConvexShape *convexB,
        btVoronoiSimplexSolver *simplexSolver)
{
  this->_vptr$btConvexCast = (int (**)(void))&off_299BAD8;
  this->m_simplexSolver = simplexSolver;
  this->m_convexA = convexA;
  this->m_convexB = convexB;
}


// Address: 0x1da6050 | Name: _ZN22btSubsimplexConvexCast16calcTimeOfImpactERK11btTransformS2_S2_S2_RN12btConvexCast10CastResultE
bool __fastcall btSubsimplexConvexCast::calcTimeOfImpact(
        btSubsimplexConvexCast *this,
        const btTransform *fromA,
        const btTransform *toA,
        const btTransform *fromB,
        const btTransform *toB,
        btConvexCast::CastResult *result)
{
  btVoronoiSimplexSolver *m_simplexSolver; // rax
  __m128 v10; // xmm7
  __m128 v11; // xmm3
  float v12; // xmm0_4
  __m128 v13; // xmm1
  __m128 v14; // xmm2
  __m128 v15; // xmm3
  __m128 v16; // xmm8
  __m128 v17; // xmm5
  __m128 v18; // xmm9
  __m128 v19; // xmm1
  __m128 v20; // xmm0
  float v21; // xmm6_4
  __m128 v22; // xmm2
  __m128 v23; // xmm1
  const btConvexShape *m_convexA; // rdi
  __m128 v25; // xmm0
  __m128 v26; // xmm2
  __m128 v27; // xmm3
  __m128 v28; // xmm5
  __m128 v29; // xmm0
  const btConvexShape *m_convexB; // rdi
  __m128 v31; // xmm1
  __m128 v32; // xmm0
  __m128 v33; // xmm3
  __m128 v34; // xmm6
  __m128 v35; // xmm2
  float v36; // xmm2_4
  __m128 v37; // xmm0
  __m128 v38; // xmm4
  __m128 v39; // xmm5
  __m128 v40; // xmm0
  __m128 v41; // xmm0
  int v42; // r15d
  const btConvexShape *v43; // rdi
  __m128 v44; // xmm0
  __m128 v45; // xmm2
  float v46; // xmm4_4
  __m128 v47; // xmm2
  __m128 v48; // xmm1
  int (**v49)(void); // rax
  const btConvexShape *v50; // rdi
  __m128 v51; // xmm1
  __m128 v52; // xmm0
  __m128 v53; // xmm3
  __m128 v54; // xmm10
  __m128 v55; // xmm9
  __m128 v56; // xmm13
  __m128 v57; // xmm4
  __m128 v58; // xmm11
  __m128 v59; // xmm12
  __m128 v60; // xmm15
  __m128 v61; // xmm1
  __m128 v62; // xmm0
  __m128 v63; // xmm4
  float v64; // xmm8_4
  float v65; // xmm6_4
  float v66; // xmm7_4
  __m128 v67; // xmm13
  __m128 v68; // xmm6
  __m128 v69; // xmm5
  __m128 v70; // xmm2
  btVoronoiSimplexSolver *v71; // r14
  __int64 m_numVertices; // rax
  float *v73; // rdx
  char v74; // cl
  __int64 v75; // rsi
  __m128 v76; // xmm7
  __m128 v77; // xmm7
  float v78; // xmm2_4
  __m128 v79; // xmm9
  __m128 v80; // xmm0
  __m128 v81; // xmm6
  __m128 v82; // xmm0
  btConvexCast::CastResult *v83; // rbp
  float v84; // xmm1_4
  float v85; // xmm0_4
  __m128 v86; // xmm0
  __m128 v87; // xmm1
  float v88; // xmm1_4
  __m128 v89; // xmm0
  float v90; // xmm2_4
  __m128 v91; // xmm1
  btVoronoiSimplexSolver *v92; // rbx
  float v94; // [rsp+8h] [rbp-280h]
  float v95; // [rsp+Ch] [rbp-27Ch]
  __m128 v96; // [rsp+10h] [rbp-278h]
  __m128 v97; // [rsp+20h] [rbp-268h] BYREF
  __m128 v98; // [rsp+30h] [rbp-258h]
  __m128 v99; // [rsp+40h] [rbp-248h]
  __m128 v100; // [rsp+50h] [rbp-238h]
  __m128 v101; // [rsp+60h] [rbp-228h]
  __m128 v102; // [rsp+70h] [rbp-218h]
  __m128 v103; // [rsp+80h] [rbp-208h]
  __m128 v104; // [rsp+90h] [rbp-1F8h]
  __m128 v105; // [rsp+A0h] [rbp-1E8h]
  __m128 v106; // [rsp+B0h] [rbp-1D8h]
  __m128 v107; // [rsp+C0h] [rbp-1C8h]
  __m128 v108; // [rsp+D0h] [rbp-1B8h]
  __m128 v109; // [rsp+E0h] [rbp-1A8h]
  __m128 v110; // [rsp+F0h] [rbp-198h]
  __m128 v111; // [rsp+100h] [rbp-188h]
  __m128 v112; // [rsp+110h] [rbp-178h]
  btConvexCast::CastResult *v113; // [rsp+128h] [rbp-160h]
  unsigned int *v114; // [rsp+130h] [rbp-158h]
  unsigned int *v115; // [rsp+138h] [rbp-150h]
  __m128 v116; // [rsp+140h] [rbp-148h]
  __m128 v117; // [rsp+150h] [rbp-138h]
  __m128 v118; // [rsp+160h] [rbp-128h]
  __m128 v119; // [rsp+170h] [rbp-118h]
  __m128 v120; // [rsp+180h] [rbp-108h]
  __m128 v121; // [rsp+190h] [rbp-F8h]
  __m128 v122; // [rsp+1A0h] [rbp-E8h]
  __m128 v123; // [rsp+1B0h] [rbp-D8h]
  __m128 v124; // [rsp+1C0h] [rbp-C8h]
  __m128 v125; // [rsp+1D0h] [rbp-B8h]
  __m128 v126; // [rsp+1E0h] [rbp-A8h]
  __m128 v127; // [rsp+1F0h] [rbp-98h]
  __m128 v128; // [rsp+200h] [rbp-88h]
  __m128 v129; // [rsp+210h] [rbp-78h]
  __m128 v130; // [rsp+220h] [rbp-68h]
  __m128 v131; // [rsp+230h] [rbp-58h]
  __m128 v132; // [rsp+240h] [rbp-48h]

  m_simplexSolver = this->m_simplexSolver;
  m_simplexSolver->m_cachedValidClosest = 0;
  m_simplexSolver->m_numVertices = 0;
  m_simplexSolver->m_needsUpdate = 1;
  m_simplexSolver->m_lastW = (btVector3)xmmword_3E7300;
  *(_OWORD *)m_simplexSolver->m_cachedBC.m_barycentricCoords = 0;
  m_simplexSolver->m_cachedBC.m_degenerate = 0;
  *(_BYTE *)&m_simplexSolver->m_cachedBC.m_usedVertices &= 0xF0u;
  v113 = result;
  v10 = (__m128)LODWORD(toA->m_origin.m_floats[0]);
  v102 = (__m128)LODWORD(fromA->m_origin.m_floats[0]);
  v10.m128_f32[0] = v10.m128_f32[0] - v102.m128_f32[0];
  v114 = (unsigned int *)toA;
  v11 = (__m128)*(unsigned __int64 *)&toA->m_origin.m_floats[1];
  v110 = (__m128)*(unsigned __int64 *)&fromA->m_origin.m_floats[1];
  v12 = toB->m_origin.m_floats[0];
  v108 = (__m128)LODWORD(fromB->m_origin.m_floats[0]);
  v115 = (unsigned int *)toB;
  v13 = (__m128)*(unsigned __int64 *)&toB->m_origin.m_floats[1];
  v109 = (__m128)*(unsigned __int64 *)&fromB->m_origin.m_floats[1];
  v14 = _mm_sub_ps(_mm_sub_ps(v11, v110), _mm_sub_ps(v13, v109));
  v15 = (__m128)*(unsigned __int64 *)fromA->m_basis.m_el[0].m_floats;
  v16 = (__m128)LODWORD(fromA->m_basis.m_el[0].m_floats[2]);
  v17 = (__m128)*(unsigned __int64 *)fromA->m_basis.m_el[1].m_floats;
  v18 = (__m128)*(unsigned __int64 *)fromA->m_basis.m_el[2].m_floats;
  v19 = v10;
  v19.m128_f32[0] = v10.m128_f32[0] - (float)(v12 - v108.m128_f32[0]);
  v106 = v19;
  v116 = _mm_shuffle_ps(v14, v14, 229);
  v20 = _mm_xor_ps(v19, *(__m128 *)&stru_3E4970.x);
  v21 = v14.m128_f32[0];
  v107 = v14;
  v124 = v15;
  v112 = v17;
  v122 = v18;
  v22 = _mm_add_ps(
          _mm_mul_ps((__m128)_mm_shuffle_epi32((__m128i)_mm_xor_ps(v116, *(__m128 *)&stru_3E4970.x), 80), v18),
          _mm_add_ps(
            _mm_mul_ps((__m128)_mm_shuffle_epi32((__m128i)_mm_xor_ps(v14, *(__m128 *)&stru_3E4970.x), 80), v17),
            _mm_mul_ps((__m128)_mm_shuffle_epi32((__m128i)v20, 80), v15)));
  v19.m128_i32[0] = LODWORD(fromA->m_basis.m_el[1].m_floats[2]);
  v123 = v16;
  v95 = v19.m128_f32[0];
  v121 = (__m128)LODWORD(fromA->m_basis.m_el[2].m_floats[2]);
  v20.m128_f32[0] = (float)((float)(v20.m128_f32[0] * v16.m128_f32[0]) - (float)(v19.m128_f32[0] * v21))
                  - (float)(v121.m128_f32[0] * v116.m128_f32[0]);
  v23 = _mm_shuffle_ps((__m128)0LL, v20, 1);
  m_convexA = this->m_convexA;
  v120 = (__m128)*(unsigned __int64 *)fromB->m_basis.m_el[0].m_floats;
  v119 = (__m128)LODWORD(fromB->m_basis.m_el[0].m_floats[2]);
  v94 = fromB->m_basis.m_el[1].m_floats[2];
  v111 = (__m128)*(unsigned __int64 *)fromB->m_basis.m_el[1].m_floats;
  v118 = (__m128)*(unsigned __int64 *)fromB->m_basis.m_el[2].m_floats;
  v25 = (__m128)LODWORD(fromB->m_basis.m_el[2].m_floats[2]);
  v117 = v25;
  v97 = _mm_shuffle_ps(v22, v23, 36);
  *(double *)v25.m128_u64 = (*((double (__fastcall **)(const btConvexShape *, __m128 *))m_convexA->_vptr$btCollisionShape
                             + 17))(
                              m_convexA,
                              &v97);
  v101 = v25;
  v99 = v23;
  v26 = (__m128)LODWORD(fromA->m_basis.m_el[0].m_floats[2]);
  v27 = _mm_mul_ps(
          _mm_shuffle_ps(v25, v25, 224),
          _mm_unpacklo_ps(
            (__m128)LODWORD(fromA->m_basis.m_el[0].m_floats[0]),
            (__m128)LODWORD(fromA->m_basis.m_el[1].m_floats[0])));
  v28 = _mm_unpacklo_ps(
          (__m128)LODWORD(fromA->m_basis.m_el[0].m_floats[1]),
          (__m128)LODWORD(fromA->m_basis.m_el[1].m_floats[1]));
  v100 = _mm_shuffle_ps(v25, v25, 229);
  v29 = _mm_add_ps(
          _mm_mul_ps(
            _mm_shuffle_ps(v23, v23, 224),
            _mm_unpacklo_ps(v26, (__m128)LODWORD(fromA->m_basis.m_el[1].m_floats[2]))),
          _mm_add_ps(_mm_mul_ps(v28, v100), v27));
  v103 = (__m128)LODWORD(fromA->m_basis.m_el[2].m_floats[0]);
  v98 = (__m128)LODWORD(fromA->m_basis.m_el[2].m_floats[1]);
  v96 = (__m128)LODWORD(fromA->m_basis.m_el[2].m_floats[2]);
  v105 = _mm_add_ps((__m128)*(unsigned __int64 *)fromA->m_origin.m_floats, v29);
  v104 = (__m128)LODWORD(fromA->m_origin.m_floats[2]);
  m_convexB = this->m_convexB;
  v31 = (__m128)LODWORD(fromB->m_basis.m_el[2].m_floats[2]);
  v31.m128_f32[0] = (float)(v31.m128_f32[0] * v116.m128_f32[0])
                  + (float)((float)(fromB->m_basis.m_el[1].m_floats[2] * v107.m128_f32[0])
                          + (float)(fromB->m_basis.m_el[0].m_floats[2] * v106.m128_f32[0]));
  v32 = _mm_shuffle_ps(
          _mm_add_ps(
            _mm_mul_ps((__m128)*(unsigned __int64 *)fromB->m_basis.m_el[2].m_floats, v116),
            _mm_add_ps(
              _mm_mul_ps(_mm_shuffle_ps(v107, v107, 224), (__m128)*(unsigned __int64 *)fromB->m_basis.m_el[1].m_floats),
              _mm_mul_ps(_mm_shuffle_ps(v106, v106, 224), (__m128)*(unsigned __int64 *)fromB->m_basis.m_el[0].m_floats))),
          _mm_shuffle_ps((__m128)0LL, v31, 1),
          36);
  v97 = v32;
  *(double *)v32.m128_u64 = (*((double (__fastcall **)(const btConvexShape *, __m128 *))m_convexB->_vptr$btCollisionShape
                             + 17))(
                              m_convexB,
                              &v97);
  v33 = 0;
  v34 = _mm_sub_ps(
          v105,
          _mm_add_ps(
            (__m128)*(unsigned __int64 *)fromB->m_origin.m_floats,
            _mm_add_ps(
              _mm_mul_ps(
                _mm_shuffle_ps(v31, v31, 224),
                _mm_unpacklo_ps(
                  (__m128)LODWORD(fromB->m_basis.m_el[0].m_floats[2]),
                  (__m128)LODWORD(fromB->m_basis.m_el[1].m_floats[2]))),
              _mm_add_ps(
                _mm_mul_ps(
                  _mm_shuffle_ps(v32, v32, 229),
                  _mm_unpacklo_ps(
                    (__m128)LODWORD(fromB->m_basis.m_el[0].m_floats[1]),
                    (__m128)LODWORD(fromB->m_basis.m_el[1].m_floats[1]))),
                _mm_mul_ps(
                  _mm_shuffle_ps(v32, v32, 224),
                  _mm_unpacklo_ps(
                    (__m128)LODWORD(fromB->m_basis.m_el[0].m_floats[0]),
                    (__m128)LODWORD(fromB->m_basis.m_el[1].m_floats[0])))))));
  v35 = _mm_add_ps(
          _mm_unpacklo_ps(v104, (__m128)LODWORD(fromB->m_origin.m_floats[2])),
          _mm_add_ps(
            _mm_mul_ps(
              _mm_unpacklo_ps(v99, v31),
              _mm_unpacklo_ps(v96, (__m128)LODWORD(fromB->m_basis.m_el[2].m_floats[2]))),
            _mm_add_ps(
              _mm_mul_ps(
                _mm_shuffle_ps(_mm_shuffle_ps(v32, v100, 1), v100, 226),
                _mm_unpacklo_ps(v98, (__m128)LODWORD(fromB->m_basis.m_el[2].m_floats[1]))),
              _mm_mul_ps(
                _mm_unpacklo_ps(v101, v32),
                _mm_unpacklo_ps(v103, (__m128)LODWORD(fromB->m_basis.m_el[2].m_floats[0]))))));
  v36 = v35.m128_f32[0] - _mm_shuffle_ps(v35, v35, 229).m128_f32[0];
  v37 = _mm_mul_ps(v34, v34);
  v96.m128_i32[0] = 0;
  v38 = 0;
  if ( (float)((float)(v36 * v36) + (float)(_mm_shuffle_ps(v37, v37, 229).m128_f32[0] + v37.m128_f32[0])) > 0.000099999997 )
  {
    v38 = 0;
    v39 = 0;
    v39.m128_f32[0] = v36;
    v40 = v110;
    v40.m128_f32[0] = v102.m128_f32[0];
    v103 = v40;
    v41 = v109;
    v41.m128_f32[0] = v108.m128_f32[0];
    v102 = v41;
    v132 = _mm_unpacklo_ps(v123, v121);
    v131 = _mm_unpacklo_ps(v119, v117);
    v130 = _mm_shuffle_ps(v112, v112, 229);
    v129 = _mm_unpacklo_ps(v124, v122);
    v128 = _mm_shuffle_ps(_mm_shuffle_ps(v122, v124, 17), v124, 226);
    v127 = _mm_shuffle_ps(v111, v111, 229);
    v126 = _mm_unpacklo_ps(v120, v118);
    v125 = _mm_shuffle_ps(_mm_shuffle_ps(v118, v120, 17), v120, 226);
    v42 = 32;
    v96 = 0;
    v33 = 0;
    while ( 1 )
    {
      if ( !v42 )
        goto LABEL_27;
      v98 = v38;
      v99 = v33;
      v43 = this->m_convexA;
      v44 = _mm_xor_ps(v34, *(__m128 *)&stru_3E4970.x);
      v45 = _mm_shuffle_ps(v34, v34, 229);
      v46 = v45.m128_f32[0];
      v104 = v45;
      v47 = _mm_add_ps(
              _mm_mul_ps((__m128)_mm_shuffle_epi32((__m128i)_mm_xor_ps(v39, *(__m128 *)&stru_3E4970.x), 80), v122),
              _mm_add_ps(
                _mm_mul_ps((__m128)_mm_shuffle_epi32((__m128i)_mm_xor_ps(v45, *(__m128 *)&stru_3E4970.x), 80), v112),
                _mm_mul_ps((__m128)_mm_shuffle_epi32((__m128i)v44, 80), v124)));
      v44.m128_f32[0] = (float)((float)(v44.m128_f32[0] * v123.m128_f32[0]) - (float)(v95 * v46))
                      - (float)(v121.m128_f32[0] * v39.m128_f32[0]);
      v48 = _mm_shuffle_ps((__m128)0LL, v44, 1);
      v97 = _mm_shuffle_ps(v47, v48, 36);
      v49 = v43->_vptr$btCollisionShape;
      v105 = v34;
      v101 = v39;
      *(double *)v44.m128_u64 = ((double (__fastcall *)(const btConvexShape *, __m128 *))v49[17])(v43, &v97);
      v108 = v44;
      v100 = v48;
      v50 = this->m_convexB;
      v51 = v117;
      v51.m128_f32[0] = (float)(v117.m128_f32[0] * v101.m128_f32[0])
                      + (float)((float)(v94 * v104.m128_f32[0]) + (float)(v119.m128_f32[0] * v105.m128_f32[0]));
      v52 = _mm_shuffle_ps(
              _mm_add_ps(
                _mm_mul_ps(_mm_shuffle_ps(v101, v101, 224), v118),
                _mm_add_ps(_mm_mul_ps(v111, v104), _mm_mul_ps(_mm_shuffle_ps(v105, v105, 224), v120))),
              _mm_shuffle_ps((__m128)0LL, v51, 1),
              36);
      v97 = v52;
      (*((void (__fastcall **)(const btConvexShape *, __m128 *))v50->_vptr$btCollisionShape + 17))(v50, &v97);
      if ( v96.m128_f32[0] > 1.0 )
        return 0;
      v53 = _mm_shuffle_ps(v108, v108, 229);
      v55 = (__m128)LODWORD(v95);
      v54 = v110;
      v55.m128_f32[0] = (float)((float)(v95 * v100.m128_f32[0])
                              + (float)((float)(v130.m128_f32[0] * v53.m128_f32[0])
                                      + (float)(v112.m128_f32[0] * v108.m128_f32[0])))
                      + v110.m128_f32[0];
      v56 = v103;
      v100 = _mm_add_ps(
               _mm_add_ps(
                 _mm_mul_ps(_mm_shuffle_ps(v100, v100, 224), v132),
                 _mm_add_ps(_mm_mul_ps(v53, v128), _mm_mul_ps(_mm_shuffle_ps(v108, v108, 224), v129))),
               v103);
      v57 = _mm_shuffle_ps(v52, v52, 229);
      v59 = (__m128)LODWORD(v94);
      v58 = v109;
      v59.m128_f32[0] = (float)((float)(v94 * v51.m128_f32[0])
                              + (float)((float)(v127.m128_f32[0] * v57.m128_f32[0])
                                      + (float)(v111.m128_f32[0] * v52.m128_f32[0])))
                      + v109.m128_f32[0];
      v60 = v102;
      v61 = _mm_add_ps(
              _mm_add_ps(
                _mm_mul_ps(_mm_shuffle_ps(v51, v51, 224), v131),
                _mm_add_ps(_mm_mul_ps(v57, v125), _mm_mul_ps(_mm_shuffle_ps(v52, v52, 224), v126))),
              v102);
      v62 = v55;
      v62.m128_f32[0] = v55.m128_f32[0] - v59.m128_f32[0];
      v63 = _mm_sub_ps(v100, v61);
      v64 = _mm_shuffle_ps(v63, v63, 229).m128_f32[0];
      v65 = (float)(v101.m128_f32[0] * v64)
          + (float)((float)(v104.m128_f32[0] * (float)(v55.m128_f32[0] - v59.m128_f32[0]))
                  + (float)(v105.m128_f32[0] * v63.m128_f32[0]));
      if ( v65 > 0.0 )
      {
        v66 = (float)(v116.m128_f32[0] * v101.m128_f32[0])
            + (float)((float)(v104.m128_f32[0] * v107.m128_f32[0]) + (float)(v106.m128_f32[0] * v105.m128_f32[0]));
        if ( v66 >= -1.4210855e-14 )
          return 0;
        v67 = v96;
        v67.m128_f32[0] = v96.m128_f32[0] - (float)(v65 / v66);
        v68 = (__m128)0x3F800000u;
        v68.m128_f32[0] = 1.0 - v67.m128_f32[0];
        v54 = (__m128)v114[13];
        v54.m128_f32[0] = (float)(v54.m128_f32[0] * v67.m128_f32[0])
                        + (float)(fromA->m_origin.m_floats[1] * (float)(1.0 - v67.m128_f32[0]));
        v69 = _mm_shuffle_ps(v68, v68, 224);
        v70 = _mm_shuffle_ps(v67, v67, 224);
        v58 = (__m128)v115[13];
        v96 = v67;
        v58.m128_f32[0] = (float)(v58.m128_f32[0] * v67.m128_f32[0])
                        + (float)((float)(1.0 - v67.m128_f32[0]) * fromB->m_origin.m_floats[1]);
        v56 = _mm_add_ps(
                _mm_mul_ps(_mm_unpacklo_ps((__m128)v114[12], (__m128)v114[14]), v70),
                _mm_mul_ps(
                  _mm_unpacklo_ps(
                    (__m128)LODWORD(fromA->m_origin.m_floats[0]),
                    (__m128)LODWORD(fromA->m_origin.m_floats[2])),
                  v69));
        v60 = _mm_add_ps(
                _mm_mul_ps(_mm_unpacklo_ps((__m128)v115[12], (__m128)v115[14]), v70),
                _mm_mul_ps(
                  _mm_unpacklo_ps(
                    (__m128)LODWORD(fromB->m_origin.m_floats[0]),
                    (__m128)LODWORD(fromB->m_origin.m_floats[2])),
                  v69));
        v99 = v105;
        v98 = v101;
      }
      v71 = this->m_simplexSolver;
      m_numVertices = (unsigned int)v71->m_numVertices;
      v103 = v56;
      if ( (int)m_numVertices <= 0 )
      {
        v74 = 0;
      }
      else
      {
        v73 = &v71->m_simplexVectorW[0].m_floats[2];
        v74 = 0;
        v75 = m_numVertices;
        do
        {
          v76 = _mm_sub_ps(v63, _mm_unpacklo_ps((__m128)*((unsigned int *)v73 - 2), (__m128)*(unsigned int *)v73));
          v77 = _mm_mul_ps(v76, v76);
          if ( v71->m_equalVertexThreshold >= (float)(_mm_shuffle_ps(v77, v77, 229).m128_f32[0]
                                                    + (float)((float)((float)(v62.m128_f32[0] - *(v73 - 1))
                                                                    * (float)(v62.m128_f32[0] - *(v73 - 1)))
                                                            + v77.m128_f32[0])) )
            v74 = 1;
          v73 += 4;
          --v75;
        }
        while ( v75 );
      }
      v78 = v71->m_lastW.m_floats[3];
      v110 = v54;
      v109 = v58;
      v102 = v60;
      if ( v78 != 0.0 || v64 != v71->m_lastW.m_floats[2] || v62.m128_f32[0] != v71->m_lastW.m_floats[1] )
        break;
      if ( !v74 && v63.m128_f32[0] != v71->m_lastW.m_floats[0] )
        goto LABEL_22;
LABEL_23:
      if ( !btVoronoiSimplexSolver::updateClosestVectorAndPoints(v71) )
      {
        v33 = v99;
        v38 = v98;
        goto LABEL_27;
      }
      --v42;
      v34 = (__m128)*(unsigned __int64 *)v71->m_cachedV.m_floats;
      v39 = (__m128)*(unsigned __int64 *)&v71->m_cachedV.m_floats[2];
      v82 = _mm_mul_ps(v34, v34);
      v33 = v99;
      v38 = v98;
      if ( (float)((float)(v39.m128_f32[0] * v39.m128_f32[0])
                 + (float)(_mm_shuffle_ps(v82, v82, 229).m128_f32[0] + v82.m128_f32[0])) <= 0.000099999997 )
        goto LABEL_27;
    }
    if ( v74 )
      goto LABEL_23;
LABEL_22:
    v79 = _mm_movelh_ps(
            _mm_shuffle_ps(_mm_shuffle_ps(v55, v100, 0), v100, 226),
            _mm_shuffle_ps(_mm_shuffle_ps((__m128)0LL, v100, 17), v100, 226));
    v80 = _mm_shuffle_ps(_mm_shuffle_ps(v62, v63, 0), v63, 226);
    v81 = _mm_shuffle_ps(_mm_shuffle_ps((__m128)0LL, v63, 17), v63, 226);
    _mm_storel_ps((double *)v71->m_lastW.m_floats, v80);
    _mm_storel_ps((double *)&v71->m_lastW.m_floats[2], v81);
    v71->m_needsUpdate = 1;
    v71->m_simplexVectorW[(int)m_numVertices] = (btVector3)_mm_movelh_ps(v80, v81);
    v71->m_simplexPointsP[v71->m_numVertices] = (btVector3)v79;
    v71->m_simplexPointsQ[v71->m_numVertices++] = (btVector3)_mm_movelh_ps(
                                                               _mm_shuffle_ps(_mm_shuffle_ps(v59, v61, 0), v61, 226),
                                                               _mm_shuffle_ps(
                                                                 _mm_shuffle_ps((__m128)0LL, v61, 17),
                                                                 v61,
                                                                 226));
    v71 = this->m_simplexSolver;
    goto LABEL_23;
  }
LABEL_27:
  v83 = v113;
  LODWORD(v113->m_fraction) = v96.m128_i32[0];
  v84 = _mm_shuffle_ps(v33, v33, 229).m128_f32[0];
  v85 = (float)(v38.m128_f32[0] * v38.m128_f32[0])
      + (float)((float)(v84 * v84) + (float)(v33.m128_f32[0] * v33.m128_f32[0]));
  if ( v85 >= 1.4210855e-14 )
  {
    v88 = fsqrt(v85);
    v89 = (__m128)0x3F800000u;
    v89.m128_f32[0] = 1.0 / v88;
    v87 = v33;
    v87.m128_f32[0] = v33.m128_f32[0] * v89.m128_f32[0];
    v86 = _mm_mul_ps(_mm_shuffle_ps(v89, v89, 224), _mm_shuffle_ps(_mm_shuffle_ps(v38, v33, 16), v33, 226));
    v83->m_normal = (btVector3)_mm_shuffle_ps(_mm_unpacklo_ps(v87, v86), _mm_shuffle_ps(v38, v86, 17), 36);
  }
  else
  {
    v86 = 0;
    v83->m_normal = 0;
    v87.m128_i32[0] = 0;
  }
  v90 = v106.m128_f32[0] * v87.m128_f32[0];
  v91 = _mm_mul_ps(v107, v86);
  if ( (float)(_mm_shuffle_ps(v91, v91, 229).m128_f32[0] + (float)(v90 + v91.m128_f32[0])) >= (float)-v83->m_allowedPenetration )
    return 0;
  v92 = this->m_simplexSolver;
  btVoronoiSimplexSolver::updateClosestVectorAndPoints(v92);
  v83->m_hitPoint = v92->m_cachedP2;
  return 1;
}


