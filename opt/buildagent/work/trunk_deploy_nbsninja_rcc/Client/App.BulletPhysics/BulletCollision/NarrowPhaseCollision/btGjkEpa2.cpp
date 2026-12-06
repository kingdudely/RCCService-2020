// Address: 0x1d9e120 | Name: _ZN15btGjkEpaSolver220StackSizeRequirementEv
int __cdecl btGjkEpaSolver2::StackSizeRequirement()
{
  return 14944;
}


// Address: 0x1d9e130 | Name: _ZN15btGjkEpaSolver28DistanceEPK13btConvexShapeRK11btTransformRK9btVector3S2_S5_S8_S8_RNS_8sResultsE
char __fastcall btGjkEpaSolver2::Distance(
        const btConvexShape *shape0,
        const btTransform *wtrs0,
        const btVector3 *scale0,
        const btConvexShape *shape1,
        const btTransform *wtrs1,
        const btVector3 *scale1,
        const btVector3 *guess,
        btGjkEpaSolver2::sResults *results)
{
  float v11; // xmm6_4
  float v12; // xmm4_4
  float v13; // xmm12_4
  float v14; // xmm10_4
  float v15; // xmm3_4
  float v16; // xmm8_4
  btScalar v17; // xmm13_4
  float v18; // xmm11_4
  float v19; // xmm2_4
  float v20; // xmm6_4
  float v21; // xmm1_4
  btScalar v22; // xmm14_4
  float v23; // xmm5_4
  float v24; // xmm0_4
  float v25; // xmm9_4
  btScalar v26; // xmm10_4
  float v27; // xmm15_4
  __m128 v28; // xmm4
  __m128 v29; // xmm2
  float v30; // xmm5_4
  __m128 v31; // xmm12
  __m128 v32; // xmm1
  __m128 v33; // xmm1
  __m128 v34; // xmm10
  __m128 v35; // xmm10
  float v36; // xmm7_4
  __m128 v37; // xmm4
  __m128 v38; // xmm5
  float v39; // xmm6_4
  __m128 v40; // xmm3
  __m128 v41; // xmm2
  btScalar v42; // xmm13_4
  float v43; // xmm0_4
  float v44; // xmm6_4
  float v45; // xmm8_4
  btScalar v46; // xmm15_4
  btScalar v47; // xmm11_4
  __m128 v48; // xmm1
  __m128 v49; // xmm0
  gjkepa2_impl::GJK::eStatus::_ v50; // eax
  gjkepa2_impl::GJK::sSimplex *m_simplex; // rax
  unsigned __int64 v53; // rbp
  __m128 v54; // xmm6
  __m128 v55; // xmm7
  __m128 v56; // xmm0
  gjkepa2_impl::GJK::sSV *v57; // rsi
  btVector3 (*LsScaled)(const btConvexShape *, const btVector3 *, const btVector3 *); // rax
  _QWORD *v59; // rdi
  float v60; // xmm4_4
  __m128 v61; // xmm0
  gjkepa2_impl::GJK::sSV *v62; // rax
  __m128 v63; // xmm2
  __m128 v64; // xmm1
  __m128 v65; // xmm3
  btVector3 (*v66)(const btConvexShape *, const btVector3 *, const btVector3 *); // rax
  _QWORD *v67; // rdi
  __m128 v68; // xmm6
  __m128 v69; // xmm4
  __m128 v70; // xmm0
  __m128 v71; // xmm5
  __m128 v72; // xmm2
  __m128 v73; // xmm3
  __m128 v74; // xmm3
  __m128 v75; // xmm4
  float v76; // xmm8_4
  __m128 v77; // xmm5
  float v78; // xmm1_4
  __m128 v79; // xmm2
  float v80; // xmm2_4
  float v81; // xmm0_4
  float v82; // [rsp+0h] [rbp-358h]
  float v83; // [rsp+0h] [rbp-358h]
  __m128 v84; // [rsp+0h] [rbp-358h]
  btScalar v85; // [rsp+10h] [rbp-348h]
  btScalar v86; // [rsp+10h] [rbp-348h]
  __m128 v87; // [rsp+10h] [rbp-348h]
  __m128 v88; // [rsp+20h] [rbp-338h]
  float v89; // [rsp+34h] [rbp-324h]
  float v90; // [rsp+38h] [rbp-320h]
  btScalar v91; // [rsp+3Ch] [rbp-31Ch]
  float v92; // [rsp+40h] [rbp-318h]
  float v93; // [rsp+44h] [rbp-314h]
  float v94; // [rsp+48h] [rbp-310h]
  float v95; // [rsp+4Ch] [rbp-30Ch]
  gjkepa2_impl::tShape shapearg; // [rsp+50h] [rbp-308h] BYREF
  __m128 v97; // [rsp+F0h] [rbp-268h]
  __m128 v98; // [rsp+100h] [rbp-258h]
  __m128 v99; // [rsp+110h] [rbp-248h]
  __m128 v100; // [rsp+120h] [rbp-238h]
  __m128 v101; // [rsp+138h] [rbp-220h] BYREF
  gjkepa2_impl::GJK v102; // [rsp+148h] [rbp-210h] BYREF

  *(btVector3 *)((char *)results->witnesses + 12) = 0;
  *(_OWORD *)&results->status = 0;
  results->witnesses[1].m_floats[3] = 0.0;
  shapearg.m_shapes[0] = shape0;
  shapearg.m_shapes[1] = shape1;
  v82 = wtrs0->m_basis.m_el[0].m_floats[1];
  v94 = wtrs1->m_basis.m_el[0].m_floats[1];
  v11 = wtrs1->m_basis.m_el[1].m_floats[0];
  v12 = wtrs0->m_basis.m_el[1].m_floats[0];
  v13 = wtrs1->m_basis.m_el[2].m_floats[0];
  v14 = wtrs0->m_basis.m_el[2].m_floats[0];
  v85 = (float)(v13 * v14)
      + (float)((float)(v11 * v12) + (float)(wtrs1->m_basis.m_el[0].m_floats[0] * wtrs0->m_basis.m_el[0].m_floats[0]));
  v15 = wtrs0->m_basis.m_el[1].m_floats[1];
  v16 = wtrs0->m_basis.m_el[2].m_floats[1];
  v17 = (float)(v13 * v16) + (float)((float)(v11 * v15) + (float)(wtrs1->m_basis.m_el[0].m_floats[0] * v82));
  v18 = wtrs0->m_basis.m_el[0].m_floats[2];
  v19 = wtrs0->m_basis.m_el[1].m_floats[2];
  v20 = (float)(v11 * v19) + (float)(wtrs1->m_basis.m_el[0].m_floats[0] * v18);
  v21 = wtrs0->m_basis.m_el[2].m_floats[2];
  v93 = wtrs1->m_basis.m_el[1].m_floats[1];
  v92 = wtrs1->m_basis.m_el[2].m_floats[1];
  v22 = (float)(v14 * v92) + (float)((float)(v12 * v93) + (float)(wtrs0->m_basis.m_el[0].m_floats[0] * v94));
  v23 = wtrs1->m_basis.m_el[0].m_floats[2];
  v24 = wtrs1->m_basis.m_el[1].m_floats[2];
  v25 = wtrs1->m_basis.m_el[2].m_floats[2];
  v26 = (float)(v14 * v25) + (float)((float)(v12 * v24) + (float)(wtrs0->m_basis.m_el[0].m_floats[0] * v23));
  v27 = v23;
  v95 = v24;
  shapearg.m_toshape1.m_el[0].m_floats[0] = v85;
  shapearg.m_toshape1.m_el[0].m_floats[1] = v17;
  shapearg.m_toshape1.m_el[0].m_floats[2] = (float)(v13 * v21) + v20;
  shapearg.m_toshape1.m_el[0].m_floats[3] = 0.0;
  shapearg.m_toshape1.m_el[1].m_floats[0] = v22;
  shapearg.m_toshape1.m_el[1].m_floats[1] = (float)(v16 * v92) + (float)((float)(v15 * v93) + (float)(v82 * v94));
  shapearg.m_toshape1.m_el[1].m_floats[2] = (float)(v21 * v92) + (float)((float)(v19 * v93) + (float)(v18 * v94));
  shapearg.m_toshape1.m_el[1].m_floats[3] = 0.0;
  shapearg.m_toshape1.m_el[2].m_floats[0] = v26;
  shapearg.m_toshape1.m_el[2].m_floats[1] = (float)(v16 * v25) + (float)((float)(v15 * v24) + (float)(v82 * v23));
  shapearg.m_toshape1.m_el[2].m_floats[2] = (float)(v21 * v25) + (float)((float)(v19 * v24) + (float)(v18 * v23));
  shapearg.m_toshape1.m_el[2].m_floats[3] = 0.0;
  v28 = (__m128)*(unsigned __int64 *)wtrs0->m_basis.m_el[0].m_floats;
  v83 = wtrs1->m_basis.m_el[1].m_floats[0];
  v90 = wtrs1->m_basis.m_el[0].m_floats[0];
  v29 = (__m128)*(unsigned __int64 *)wtrs0->m_basis.m_el[1].m_floats;
  v30 = (float)(COERCE_FLOAT(*(_QWORD *)wtrs0->m_basis.m_el[1].m_floats) * v83)
      + (float)(v28.m128_f32[0] * wtrs1->m_basis.m_el[0].m_floats[0]);
  v97.m128_i32[0] = LODWORD(wtrs1->m_basis.m_el[2].m_floats[0]);
  v31 = (__m128)*(unsigned __int64 *)wtrs0->m_basis.m_el[2].m_floats;
  v86 = (float)(COERCE_FLOAT(*(_QWORD *)wtrs0->m_basis.m_el[2].m_floats) * v97.m128_f32[0]) + v30;
  v32 = v31;
  v32.m128_f32[0] = (float)(v31.m128_f32[0] * v92)
                  + (float)((float)(v29.m128_f32[0] * v93) + (float)(v28.m128_f32[0] * v94));
  v99 = v32;
  v89 = v27;
  v33 = v31;
  v33.m128_f32[0] = (float)(v31.m128_f32[0] * v25)
                  + (float)((float)(v29.m128_f32[0] * v24) + (float)(v28.m128_f32[0] * v27));
  v98 = v33;
  v34 = (__m128)LODWORD(wtrs1->m_origin.m_floats[0]);
  v34.m128_f32[0] = v34.m128_f32[0] - wtrs0->m_origin.m_floats[0];
  v100 = v34;
  v35 = _mm_mul_ps(_mm_shuffle_ps(v34, v34, 224), v28);
  v36 = *(float *)_mm_shuffle_epi32((__m128i)v28, 229).m128i_i32;
  v37 = (__m128)LODWORD(wtrs1->m_origin.m_floats[1]);
  v37.m128_f32[0] = v37.m128_f32[0] - wtrs0->m_origin.m_floats[1];
  v38 = _mm_mul_ps(_mm_shuffle_ps(v37, v37, 224), v29);
  v39 = *(float *)_mm_shuffle_epi32((__m128i)v29, 229).m128i_i32;
  v40 = (__m128)LODWORD(wtrs1->m_origin.m_floats[2]);
  v40.m128_f32[0] = v40.m128_f32[0] - wtrs0->m_origin.m_floats[2];
  v41 = _mm_mul_ps(_mm_shuffle_ps(v40, v40, 224), v31);
  v31.m128_f32[0] = *(float *)_mm_shuffle_epi32((__m128i)v31, 229).m128i_i32;
  v91 = (float)(v97.m128_f32[0] * v31.m128_f32[0]) + (float)((float)(v83 * v39) + (float)(v90 * v36));
  v42 = (float)(v92 * v31.m128_f32[0]) + (float)((float)(v93 * v39) + (float)(v94 * v36));
  v31.m128_f32[0] = (float)(v31.m128_f32[0] * v25) + (float)((float)(v39 * v24) + (float)(v36 * v27));
  v43 = wtrs0->m_basis.m_el[0].m_floats[2];
  v44 = wtrs0->m_basis.m_el[1].m_floats[2];
  v45 = wtrs0->m_basis.m_el[2].m_floats[2];
  v46 = (float)(v97.m128_f32[0] * v45) + (float)((float)(v83 * v44) + (float)(v90 * v43));
  v47 = (float)(v92 * v45) + (float)((float)(v93 * v44) + (float)(v94 * v43));
  v48 = (__m128)LODWORD(v25);
  v48.m128_f32[0] = (float)(v25 * v45) + (float)((float)(v95 * v44) + (float)(v89 * v43));
  v40.m128_f32[0] = (float)(v40.m128_f32[0] * v45)
                  + (float)((float)(v37.m128_f32[0] * v44) + (float)(v100.m128_f32[0] * v43));
  v49 = 0;
  v49.m128_f32[0] = v40.m128_f32[0];
  shapearg.m_toshape0.m_basis.m_el[0].m_floats[0] = v86;
  LODWORD(shapearg.m_toshape0.m_basis.m_el[0].m_floats[1]) = v99.m128_i32[0];
  LODWORD(shapearg.m_toshape0.m_basis.m_el[0].m_floats[2]) = v98.m128_i32[0];
  shapearg.m_toshape0.m_basis.m_el[0].m_floats[3] = 0.0;
  shapearg.m_toshape0.m_basis.m_el[1].m_floats[0] = v91;
  shapearg.m_toshape0.m_basis.m_el[1].m_floats[1] = v42;
  LODWORD(shapearg.m_toshape0.m_basis.m_el[1].m_floats[2]) = v31.m128_i32[0];
  shapearg.m_toshape0.m_basis.m_el[1].m_floats[3] = 0.0;
  shapearg.m_toshape0.m_basis.m_el[2].m_floats[0] = v46;
  shapearg.m_toshape0.m_basis.m_el[2].m_floats[1] = v47;
  shapearg.m_toshape0.m_basis.m_el[2].m_floats[2] = v48.m128_f32[0];
  shapearg.m_toshape0.m_basis.m_el[2].m_floats[3] = 0.0;
  shapearg.m_toshape0.m_origin = (btVector3)_mm_movelh_ps(_mm_add_ps(v41, _mm_add_ps(v38, v35)), v49);
  *(_OWORD *)&shapearg.Ls = (unsigned __int64)btConvexShape::localGetSupportVertexWithoutMarginNonVirtual;
  *(_OWORD *)&shapearg.LsScaled = (unsigned __int64)btConvexShape::localGetSupportVertexWithoutMarginNonVirtual;
  *(_QWORD *)&v102.m_nfree = 0;
  memset(&v102.m_ray, 0, 20);
  v102.m_status = gjkepa2_impl::GJK::eStatus::_::Failed;
  v50 = gjkepa2_impl::GJK::Evaluate(&v102, &shapearg, guess, scale0, scale1);
  if ( v50 )
  {
    results->status = 2 - (v50 == gjkepa2_impl::GJK::eStatus::_::Inside);
    return 0;
  }
  else
  {
    v88 = 0;
    m_simplex = v102.m_simplex;
    if ( v102.m_simplex->rank )
    {
      v88 = 0;
      v87 = 0;
      v53 = 0;
      v54 = 0;
      v55 = 0;
      do
      {
        v56 = (__m128)LODWORD(m_simplex->p[v53]);
        v84 = v56;
        v57 = m_simplex->c[v53];
        LsScaled = shapearg.LsScaled;
        v59 = (int (***)(void))((char *)&shapearg.m_shapes[0]->_vptr$btCollisionShape
                              + *((_QWORD *)&shapearg.LsScaled + 1));
        v99 = v55;
        v98 = v54;
        if ( ((__int64)shapearg.LsScaled & 1) != 0 )
          LsScaled = *(btVector3 (**)(const btConvexShape *, const btVector3 *, const btVector3 *))((char *)shapearg.LsScaled
                                                                                                  + *v59
                                                                                                  - 1);
        *(double *)v56.m128_u64 = ((double (__fastcall *)(_QWORD *, gjkepa2_impl::GJK::sSV *, const btVector3 *))LsScaled)(
                                    v59,
                                    v57,
                                    scale0);
        v60 = _mm_shuffle_ps(v56, v56, 229).m128_f32[0] * v84.m128_f32[0];
        v97 = _mm_shuffle_ps(v84, v84, 224);
        v61 = _mm_mul_ps(_mm_unpacklo_ps(v56, v48), v97);
        v62 = v102.m_simplex->c[v53];
        v63 = _mm_xor_ps((__m128)LODWORD(v62->d.m_floats[0]), *(__m128 *)&stru_3E4970.x);
        v64 = _mm_xor_ps((__m128)LODWORD(v62->d.m_floats[1]), *(__m128 *)&stru_3E4970.x);
        v65 = _mm_xor_ps((__m128)LODWORD(v62->d.m_floats[2]), *(__m128 *)&stru_3E4970.x);
        v66 = shapearg.LsScaled;
        v67 = (int (***)(void))((char *)&shapearg.m_shapes[1]->_vptr$btCollisionShape
                              + *((_QWORD *)&shapearg.LsScaled + 1));
        if ( ((__int64)shapearg.LsScaled & 1) != 0 )
          v66 = *(btVector3 (**)(const btConvexShape *, const btVector3 *, const btVector3 *))((char *)shapearg.LsScaled
                                                                                             + *v67
                                                                                             - 1);
        v68 = v87;
        v68.m128_f32[0] = v87.m128_f32[0] + v60;
        v87 = v68;
        v88 = _mm_add_ps(v88, v61);
        v69 = _mm_add_ps(
                _mm_mul_ps(
                  _mm_shuffle_ps(v65, v65, 224),
                  _mm_unpacklo_ps(
                    (__m128)LODWORD(shapearg.m_toshape1.m_el[0].m_floats[2]),
                    (__m128)LODWORD(shapearg.m_toshape1.m_el[1].m_floats[2]))),
                _mm_add_ps(
                  _mm_mul_ps(
                    _mm_shuffle_ps(v64, v64, 224),
                    _mm_unpacklo_ps(
                      (__m128)LODWORD(shapearg.m_toshape1.m_el[0].m_floats[1]),
                      (__m128)LODWORD(shapearg.m_toshape1.m_el[1].m_floats[1]))),
                  _mm_mul_ps(
                    _mm_shuffle_ps(v63, v63, 224),
                    _mm_unpacklo_ps(
                      (__m128)LODWORD(shapearg.m_toshape1.m_el[0].m_floats[0]),
                      (__m128)LODWORD(shapearg.m_toshape1.m_el[1].m_floats[0])))));
        v64.m128_f32[0] = (float)(v64.m128_f32[0] * shapearg.m_toshape1.m_el[2].m_floats[1])
                        + (float)(v63.m128_f32[0] * shapearg.m_toshape1.m_el[2].m_floats[0]);
        v70 = 0;
        v70.m128_f32[0] = (float)(v65.m128_f32[0] * shapearg.m_toshape1.m_el[2].m_floats[2]) + v64.m128_f32[0];
        v101 = _mm_movelh_ps(v69, v70);
        *(double *)v70.m128_u64 = ((double (__fastcall *)(_QWORD *, __m128 *, const btVector3 *))v66)(
                                    v67,
                                    &v101,
                                    scale1);
        v71 = _mm_shuffle_ps(v70, v70, 229);
        v54 = v98;
        v54.m128_f32[0] = v98.m128_f32[0]
                        + (float)(v84.m128_f32[0]
                                * (float)((float)((float)(shapearg.m_toshape0.m_basis.m_el[1].m_floats[2]
                                                        * v64.m128_f32[0])
                                                + (float)((float)(shapearg.m_toshape0.m_basis.m_el[1].m_floats[1]
                                                                * v71.m128_f32[0])
                                                        + (float)(shapearg.m_toshape0.m_basis.m_el[1].m_floats[0]
                                                                * v70.m128_f32[0])))
                                        + shapearg.m_toshape0.m_origin.m_floats[1]));
        v48 = _mm_mul_ps(
                v97,
                _mm_add_ps(
                  _mm_unpacklo_ps(
                    (__m128)LODWORD(shapearg.m_toshape0.m_origin.m_floats[0]),
                    (__m128)LODWORD(shapearg.m_toshape0.m_origin.m_floats[2])),
                  _mm_add_ps(
                    _mm_mul_ps(
                      _mm_shuffle_ps(v64, v64, 224),
                      _mm_unpacklo_ps(
                        (__m128)LODWORD(shapearg.m_toshape0.m_basis.m_el[0].m_floats[2]),
                        (__m128)LODWORD(shapearg.m_toshape0.m_basis.m_el[2].m_floats[2]))),
                    _mm_add_ps(
                      _mm_mul_ps(
                        _mm_unpacklo_ps(
                          (__m128)LODWORD(shapearg.m_toshape0.m_basis.m_el[0].m_floats[1]),
                          (__m128)LODWORD(shapearg.m_toshape0.m_basis.m_el[2].m_floats[1])),
                        v71),
                      _mm_mul_ps(
                        _mm_shuffle_ps(v70, v70, 224),
                        _mm_unpacklo_ps(
                          (__m128)LODWORD(shapearg.m_toshape0.m_basis.m_el[0].m_floats[0]),
                          (__m128)LODWORD(shapearg.m_toshape0.m_basis.m_el[2].m_floats[0])))))));
        v55 = _mm_add_ps(v99, v48);
        ++v53;
        m_simplex = v102.m_simplex;
      }
      while ( v53 < v102.m_simplex->rank );
    }
    else
    {
      v54 = 0;
      v87 = 0;
      v55 = 0;
    }
    v72 = _mm_shuffle_ps(v88, v88, 229);
    v73 = (__m128)LODWORD(wtrs0->m_basis.m_el[2].m_floats[2]);
    v73.m128_f32[0] = (float)((float)(v73.m128_f32[0] * v72.m128_f32[0])
                            + (float)((float)(wtrs0->m_basis.m_el[2].m_floats[1] * v87.m128_f32[0])
                                    + (float)(wtrs0->m_basis.m_el[2].m_floats[0] * v88.m128_f32[0])))
                    + wtrs0->m_origin.m_floats[2];
    results->witnesses[0] = (btVector3)_mm_shuffle_ps(
                                         _mm_add_ps(
                                           (__m128)*(unsigned __int64 *)wtrs0->m_origin.m_floats,
                                           _mm_add_ps(
                                             _mm_mul_ps(
                                               v72,
                                               _mm_unpacklo_ps(
                                                 (__m128)LODWORD(wtrs0->m_basis.m_el[0].m_floats[2]),
                                                 (__m128)LODWORD(wtrs0->m_basis.m_el[1].m_floats[2]))),
                                             _mm_add_ps(
                                               _mm_mul_ps(
                                                 _mm_shuffle_ps(v87, v87, 224),
                                                 _mm_unpacklo_ps(
                                                   (__m128)LODWORD(wtrs0->m_basis.m_el[0].m_floats[1]),
                                                   (__m128)LODWORD(wtrs0->m_basis.m_el[1].m_floats[1]))),
                                               _mm_mul_ps(
                                                 _mm_shuffle_ps(v88, v88, 224),
                                                 _mm_unpacklo_ps(
                                                   (__m128)LODWORD(wtrs0->m_basis.m_el[0].m_floats[0]),
                                                   (__m128)LODWORD(wtrs0->m_basis.m_el[1].m_floats[0])))))),
                                         _mm_shuffle_ps((__m128)0LL, v73, 1),
                                         36);
    v74 = _mm_shuffle_ps(v55, v55, 229);
    v75 = (__m128)LODWORD(wtrs0->m_basis.m_el[2].m_floats[2]);
    v76 = v87.m128_f32[0] - v54.m128_f32[0];
    v75.m128_f32[0] = (float)((float)(v75.m128_f32[0] * v74.m128_f32[0])
                            + (float)((float)(v54.m128_f32[0] * wtrs0->m_basis.m_el[2].m_floats[1])
                                    + (float)(wtrs0->m_basis.m_el[2].m_floats[0] * v55.m128_f32[0])))
                    + wtrs0->m_origin.m_floats[2];
    results->witnesses[1] = (btVector3)_mm_shuffle_ps(
                                         _mm_add_ps(
                                           (__m128)*(unsigned __int64 *)wtrs0->m_origin.m_floats,
                                           _mm_add_ps(
                                             _mm_mul_ps(
                                               v74,
                                               _mm_unpacklo_ps(
                                                 (__m128)LODWORD(wtrs0->m_basis.m_el[0].m_floats[2]),
                                                 (__m128)LODWORD(wtrs0->m_basis.m_el[1].m_floats[2]))),
                                             _mm_add_ps(
                                               _mm_mul_ps(
                                                 _mm_shuffle_ps(v54, v54, 224),
                                                 _mm_unpacklo_ps(
                                                   (__m128)LODWORD(wtrs0->m_basis.m_el[0].m_floats[1]),
                                                   (__m128)LODWORD(wtrs0->m_basis.m_el[1].m_floats[1]))),
                                               _mm_mul_ps(
                                                 _mm_shuffle_ps(v55, v55, 224),
                                                 _mm_unpacklo_ps(
                                                   (__m128)LODWORD(wtrs0->m_basis.m_el[0].m_floats[0]),
                                                   (__m128)LODWORD(wtrs0->m_basis.m_el[1].m_floats[0])))))),
                                         _mm_shuffle_ps((__m128)0LL, v75, 1),
                                         36);
    v77 = _mm_sub_ps(v88, v55);
    LODWORD(v78) = _mm_shuffle_ps(v77, v77, 229).m128_u32[0];
    _mm_storel_ps(
      (double *)&results->normal.m_floats[2],
      _mm_shuffle_ps(_mm_shuffle_ps((__m128)0LL, v77, 17), v77, 226));
    v79 = _mm_mul_ps(v77, v77);
    v80 = fsqrt(_mm_shuffle_ps(v79, v79, 229).m128_f32[0] + (float)((float)(v76 * v76) + v79.m128_f32[0]));
    results->distance = v80;
    v81 = 1.0;
    if ( v80 > 0.000099999997 )
      v81 = 1.0 / v80;
    results->normal.m_floats[0] = v77.m128_f32[0] * v81;
    results->normal.m_floats[1] = v76 * v81;
    results->normal.m_floats[2] = v78 * v81;
    return 1;
  }
}


// Address: 0x1d9eb40 | Name: _ZN15btGjkEpaSolver28DistanceEPK13btConvexShapeRK11btTransformS2_S5_RK9btVector3RNS_8sResultsE
bool __fastcall btGjkEpaSolver2::Distance(
        const btConvexShape *shape0,
        const btTransform *wtrs0,
        const btConvexShape *shape1,
        const btTransform *wtrs1,
        const btVector3 *guess,
        btGjkEpaSolver2::sResults *results)
{
  float v8; // xmm4_4
  float v9; // xmm6_4
  float v10; // xmm15_4
  float v11; // xmm10_4
  float v12; // xmm3_4
  float v13; // xmm8_4
  btScalar v14; // xmm12_4
  float v15; // xmm11_4
  float v16; // xmm1_4
  float v17; // xmm4_4
  float v18; // xmm2_4
  btScalar v19; // xmm14_4
  float v20; // xmm0_4
  float v21; // xmm9_4
  btScalar v22; // xmm10_4
  __m128 v23; // xmm15
  float v24; // xmm7_4
  __m128 v25; // xmm4
  __m128 v26; // xmm12
  float v27; // xmm14_4
  __m128 v28; // xmm1
  __m128 v29; // xmm13
  __m128 v30; // xmm13
  __m128 v31; // xmm8
  __m128 v32; // xmm9
  __m128 v33; // xmm5
  __m128 v34; // xmm3
  btScalar v35; // xmm10_4
  btScalar v36; // xmm11_4
  float v37; // xmm0_4
  btScalar v38; // xmm2_4
  btScalar v39; // xmm14_4
  __m128 v40; // xmm1
  __m128 v41; // xmm0
  gjkepa2_impl::GJK::eStatus::_ v42; // eax
  gjkepa2_impl::GJK::sSimplex *m_simplex; // rax
  unsigned __int64 v45; // rbx
  __m128 v46; // xmm6
  __m128 v47; // xmm7
  __m128 v48; // xmm0
  gjkepa2_impl::GJK::sSV *v49; // rsi
  btVector3 (*Ls)(const btConvexShape *, const btVector3 *); // rax
  _QWORD *v51; // rdi
  float v52; // xmm4_4
  __m128 v53; // xmm0
  gjkepa2_impl::GJK::sSV *v54; // rax
  __m128 v55; // xmm2
  __m128 v56; // xmm1
  __m128 v57; // xmm3
  btVector3 (*v58)(const btConvexShape *, const btVector3 *); // rax
  _QWORD *v59; // rdi
  __m128 v60; // xmm6
  __m128 v61; // xmm4
  __m128 v62; // xmm0
  __m128 v63; // xmm5
  __m128 v64; // xmm2
  __m128 v65; // xmm3
  __m128 v66; // xmm3
  __m128 v67; // xmm4
  float v68; // xmm8_4
  __m128 v69; // xmm5
  float v70; // xmm1_4
  __m128 v71; // xmm2
  float v72; // xmm2_4
  float v73; // xmm0_4
  float v74; // [rsp+0h] [rbp-348h]
  __m128 v75; // [rsp+0h] [rbp-348h]
  float v76; // [rsp+10h] [rbp-338h]
  __m128 v77; // [rsp+10h] [rbp-338h]
  float v78; // [rsp+24h] [rbp-324h]
  float v79; // [rsp+28h] [rbp-320h]
  float v80; // [rsp+2Ch] [rbp-31Ch]
  float v81; // [rsp+30h] [rbp-318h]
  btScalar v82; // [rsp+30h] [rbp-318h]
  __m128 v83; // [rsp+30h] [rbp-318h]
  btScalar v84; // [rsp+40h] [rbp-308h]
  btScalar v85; // [rsp+40h] [rbp-308h]
  __m128 v86; // [rsp+40h] [rbp-308h]
  float v87; // [rsp+50h] [rbp-2F8h]
  __m128 v88; // [rsp+50h] [rbp-2F8h]
  gjkepa2_impl::tShape shapearg; // [rsp+60h] [rbp-2E8h] BYREF
  __m128 v90; // [rsp+100h] [rbp-248h]
  __m128 v91; // [rsp+110h] [rbp-238h]
  __m128 v92; // [rsp+120h] [rbp-228h]
  __m128 v93; // [rsp+138h] [rbp-210h] BYREF
  gjkepa2_impl::GJK v94; // [rsp+148h] [rbp-200h] BYREF

  *(btVector3 *)((char *)results->witnesses + 12) = 0;
  *(_OWORD *)&results->status = 0;
  results->witnesses[1].m_floats[3] = 0.0;
  shapearg.m_shapes[0] = shape0;
  shapearg.m_shapes[1] = shape1;
  v81 = wtrs0->m_basis.m_el[0].m_floats[1];
  v80 = wtrs1->m_basis.m_el[0].m_floats[1];
  v8 = wtrs1->m_basis.m_el[1].m_floats[0];
  v9 = wtrs0->m_basis.m_el[1].m_floats[0];
  v10 = wtrs1->m_basis.m_el[2].m_floats[0];
  v11 = wtrs0->m_basis.m_el[2].m_floats[0];
  v84 = (float)(v10 * v11)
      + (float)((float)(v8 * v9) + (float)(wtrs1->m_basis.m_el[0].m_floats[0] * wtrs0->m_basis.m_el[0].m_floats[0]));
  v12 = wtrs0->m_basis.m_el[1].m_floats[1];
  v13 = wtrs0->m_basis.m_el[2].m_floats[1];
  v14 = (float)(v10 * v13) + (float)((float)(v8 * v12) + (float)(wtrs1->m_basis.m_el[0].m_floats[0] * v81));
  v15 = wtrs0->m_basis.m_el[0].m_floats[2];
  v16 = wtrs0->m_basis.m_el[1].m_floats[2];
  v17 = (float)(v8 * v16) + (float)(wtrs1->m_basis.m_el[0].m_floats[0] * v15);
  v18 = wtrs0->m_basis.m_el[2].m_floats[2];
  v79 = wtrs1->m_basis.m_el[1].m_floats[1];
  v87 = wtrs1->m_basis.m_el[2].m_floats[1];
  v19 = (float)(v11 * v87) + (float)((float)(v9 * v79) + (float)(wtrs0->m_basis.m_el[0].m_floats[0] * v80));
  v20 = wtrs1->m_basis.m_el[1].m_floats[2];
  v21 = wtrs1->m_basis.m_el[2].m_floats[2];
  v22 = (float)(v11 * v21)
      + (float)((float)(v9 * v20) + (float)(wtrs0->m_basis.m_el[0].m_floats[0] * wtrs1->m_basis.m_el[0].m_floats[2]));
  v76 = wtrs1->m_basis.m_el[0].m_floats[2];
  v74 = v20;
  v90.m128_f32[0] = v21;
  shapearg.m_toshape1.m_el[0].m_floats[0] = v84;
  shapearg.m_toshape1.m_el[0].m_floats[1] = v14;
  shapearg.m_toshape1.m_el[0].m_floats[2] = (float)(v10 * v18) + v17;
  shapearg.m_toshape1.m_el[0].m_floats[3] = 0.0;
  shapearg.m_toshape1.m_el[1].m_floats[0] = v19;
  shapearg.m_toshape1.m_el[1].m_floats[1] = (float)(v13 * v87) + (float)((float)(v12 * v79) + (float)(v81 * v80));
  shapearg.m_toshape1.m_el[1].m_floats[2] = (float)(v18 * v87) + (float)((float)(v16 * v79) + (float)(v15 * v80));
  shapearg.m_toshape1.m_el[1].m_floats[3] = 0.0;
  shapearg.m_toshape1.m_el[2].m_floats[0] = v22;
  shapearg.m_toshape1.m_el[2].m_floats[1] = (float)(v13 * v21) + (float)((float)(v12 * v20) + (float)(v81 * v76));
  shapearg.m_toshape1.m_el[2].m_floats[2] = (float)(v18 * v21) + (float)((float)(v16 * v20) + (float)(v15 * v76));
  shapearg.m_toshape1.m_el[2].m_floats[3] = 0.0;
  v23 = (__m128)*(unsigned __int64 *)wtrs0->m_basis.m_el[0].m_floats;
  v24 = wtrs1->m_basis.m_el[1].m_floats[0];
  v78 = wtrs1->m_basis.m_el[0].m_floats[0];
  v25 = (__m128)*(unsigned __int64 *)wtrs0->m_basis.m_el[1].m_floats;
  v26 = (__m128)*(unsigned __int64 *)wtrs0->m_basis.m_el[2].m_floats;
  v27 = wtrs1->m_basis.m_el[2].m_floats[0];
  v82 = (float)(COERCE_FLOAT(*(_QWORD *)wtrs0->m_basis.m_el[2].m_floats) * v27)
      + (float)((float)(COERCE_FLOAT(*(_QWORD *)wtrs0->m_basis.m_el[1].m_floats) * v24)
              + (float)(COERCE_FLOAT(*(_QWORD *)wtrs0->m_basis.m_el[0].m_floats) * wtrs1->m_basis.m_el[0].m_floats[0]));
  v85 = (float)(v26.m128_f32[0] * v87) + (float)((float)(v25.m128_f32[0] * v79) + (float)(v23.m128_f32[0] * v80));
  v28 = v26;
  v28.m128_f32[0] = (float)(v26.m128_f32[0] * v21)
                  + (float)((float)(v25.m128_f32[0] * v20) + (float)(v23.m128_f32[0] * v76));
  v92 = v28;
  v29 = (__m128)LODWORD(wtrs1->m_origin.m_floats[0]);
  v29.m128_f32[0] = v29.m128_f32[0] - wtrs0->m_origin.m_floats[0];
  v91 = v29;
  v30 = _mm_mul_ps(_mm_shuffle_ps(v29, v29, 224), v23);
  v31 = (__m128)LODWORD(wtrs1->m_origin.m_floats[1]);
  v31.m128_f32[0] = v31.m128_f32[0] - wtrs0->m_origin.m_floats[1];
  v23.m128_f32[0] = *(float *)_mm_shuffle_epi32((__m128i)v23, 229).m128i_i32;
  v32 = _mm_mul_ps(_mm_shuffle_ps(v31, v31, 224), v25);
  v25.m128_f32[0] = *(float *)_mm_shuffle_epi32((__m128i)v25, 229).m128i_i32;
  v33 = (__m128)LODWORD(wtrs1->m_origin.m_floats[2]);
  v33.m128_f32[0] = v33.m128_f32[0] - wtrs0->m_origin.m_floats[2];
  v34 = _mm_mul_ps(_mm_shuffle_ps(v33, v33, 224), v26);
  v26.m128_f32[0] = *(float *)_mm_shuffle_epi32((__m128i)v26, 229).m128i_i32;
  v35 = (float)(v27 * v26.m128_f32[0]) + (float)((float)(v24 * v25.m128_f32[0]) + (float)(v78 * v23.m128_f32[0]));
  v36 = (float)(v87 * v26.m128_f32[0]) + (float)((float)(v79 * v25.m128_f32[0]) + (float)(v80 * v23.m128_f32[0]));
  v26.m128_f32[0] = (float)(v26.m128_f32[0] * v90.m128_f32[0])
                  + (float)((float)(v25.m128_f32[0] * v20) + (float)(v23.m128_f32[0] * v76));
  v37 = wtrs0->m_basis.m_el[0].m_floats[2];
  v25.m128_i32[0] = LODWORD(wtrs0->m_basis.m_el[1].m_floats[2]);
  v23.m128_i32[0] = LODWORD(wtrs0->m_basis.m_el[2].m_floats[2]);
  v38 = (float)(v27 * v23.m128_f32[0]) + (float)((float)(v24 * v25.m128_f32[0]) + (float)(v78 * v37));
  v39 = (float)(v87 * v23.m128_f32[0]) + (float)((float)(v79 * v25.m128_f32[0]) + (float)(v80 * v37));
  v40 = (__m128)v90.m128_u32[0];
  v40.m128_f32[0] = (float)(v90.m128_f32[0] * v23.m128_f32[0])
                  + (float)((float)(v74 * v25.m128_f32[0]) + (float)(v76 * v37));
  v31.m128_f32[0] = (float)(v31.m128_f32[0] * v25.m128_f32[0]) + (float)(v91.m128_f32[0] * v37);
  v41 = 0;
  v41.m128_f32[0] = (float)(v33.m128_f32[0] * v23.m128_f32[0]) + v31.m128_f32[0];
  shapearg.m_toshape0.m_basis.m_el[0].m_floats[0] = v82;
  shapearg.m_toshape0.m_basis.m_el[0].m_floats[1] = v85;
  LODWORD(shapearg.m_toshape0.m_basis.m_el[0].m_floats[2]) = v92.m128_i32[0];
  shapearg.m_toshape0.m_basis.m_el[0].m_floats[3] = 0.0;
  shapearg.m_toshape0.m_basis.m_el[1].m_floats[0] = v35;
  shapearg.m_toshape0.m_basis.m_el[1].m_floats[1] = v36;
  LODWORD(shapearg.m_toshape0.m_basis.m_el[1].m_floats[2]) = v26.m128_i32[0];
  shapearg.m_toshape0.m_basis.m_el[1].m_floats[3] = 0.0;
  shapearg.m_toshape0.m_basis.m_el[2].m_floats[0] = v38;
  shapearg.m_toshape0.m_basis.m_el[2].m_floats[1] = v39;
  LODWORD(shapearg.m_toshape0.m_basis.m_el[2].m_floats[2]) = v40.m128_i32[0];
  shapearg.m_toshape0.m_basis.m_el[2].m_floats[3] = 0.0;
  shapearg.m_toshape0.m_origin = (btVector3)_mm_movelh_ps(_mm_add_ps(v34, _mm_add_ps(v32, v30)), v41);
  *(_OWORD *)&shapearg.Ls = (unsigned __int64)btConvexShape::localGetSupportVertexWithoutMarginNonVirtual;
  *(_OWORD *)&shapearg.LsScaled = (unsigned __int64)btConvexShape::localGetSupportVertexWithoutMarginNonVirtual;
  *(_QWORD *)&v94.m_nfree = 0;
  memset(&v94.m_ray, 0, 20);
  v94.m_status = gjkepa2_impl::GJK::eStatus::_::Failed;
  v42 = gjkepa2_impl::GJK::Evaluate(&v94, &shapearg, guess);
  if ( v42 )
  {
    results->status = 2 - (v42 == gjkepa2_impl::GJK::eStatus::_::Inside);
    return 0;
  }
  else
  {
    v77 = 0;
    m_simplex = v94.m_simplex;
    if ( v94.m_simplex->rank )
    {
      v77 = 0;
      v75 = 0;
      v45 = 0;
      v46 = 0;
      v47 = 0;
      do
      {
        v48 = (__m128)LODWORD(m_simplex->p[v45]);
        v88 = v48;
        v49 = m_simplex->c[v45];
        Ls = shapearg.Ls;
        v51 = (int (***)(void))((char *)&shapearg.m_shapes[0]->_vptr$btCollisionShape + *((_QWORD *)&shapearg.Ls + 1));
        v90 = v47;
        v83 = v46;
        if ( ((__int64)shapearg.Ls & 1) != 0 )
          Ls = *(btVector3 (**)(const btConvexShape *, const btVector3 *))((char *)shapearg.Ls + *v51 - 1);
        *(double *)v48.m128_u64 = ((double (__fastcall *)(_QWORD *, gjkepa2_impl::GJK::sSV *))Ls)(v51, v49);
        v52 = _mm_shuffle_ps(v48, v48, 229).m128_f32[0] * v88.m128_f32[0];
        v86 = _mm_shuffle_ps(v88, v88, 224);
        v53 = _mm_mul_ps(_mm_unpacklo_ps(v48, v40), v86);
        v54 = v94.m_simplex->c[v45];
        v55 = _mm_xor_ps((__m128)LODWORD(v54->d.m_floats[0]), *(__m128 *)&stru_3E4970.x);
        v56 = _mm_xor_ps((__m128)LODWORD(v54->d.m_floats[1]), *(__m128 *)&stru_3E4970.x);
        v57 = _mm_xor_ps((__m128)LODWORD(v54->d.m_floats[2]), *(__m128 *)&stru_3E4970.x);
        v58 = shapearg.Ls;
        v59 = (int (***)(void))((char *)&shapearg.m_shapes[1]->_vptr$btCollisionShape + *((_QWORD *)&shapearg.Ls + 1));
        if ( ((__int64)shapearg.Ls & 1) != 0 )
          v58 = *(btVector3 (**)(const btConvexShape *, const btVector3 *))((char *)shapearg.Ls + *v59 - 1);
        v60 = v75;
        v60.m128_f32[0] = v75.m128_f32[0] + v52;
        v75 = v60;
        v77 = _mm_add_ps(v77, v53);
        v61 = _mm_add_ps(
                _mm_mul_ps(
                  _mm_shuffle_ps(v57, v57, 224),
                  _mm_unpacklo_ps(
                    (__m128)LODWORD(shapearg.m_toshape1.m_el[0].m_floats[2]),
                    (__m128)LODWORD(shapearg.m_toshape1.m_el[1].m_floats[2]))),
                _mm_add_ps(
                  _mm_mul_ps(
                    _mm_shuffle_ps(v56, v56, 224),
                    _mm_unpacklo_ps(
                      (__m128)LODWORD(shapearg.m_toshape1.m_el[0].m_floats[1]),
                      (__m128)LODWORD(shapearg.m_toshape1.m_el[1].m_floats[1]))),
                  _mm_mul_ps(
                    _mm_shuffle_ps(v55, v55, 224),
                    _mm_unpacklo_ps(
                      (__m128)LODWORD(shapearg.m_toshape1.m_el[0].m_floats[0]),
                      (__m128)LODWORD(shapearg.m_toshape1.m_el[1].m_floats[0])))));
        v56.m128_f32[0] = (float)(v56.m128_f32[0] * shapearg.m_toshape1.m_el[2].m_floats[1])
                        + (float)(v55.m128_f32[0] * shapearg.m_toshape1.m_el[2].m_floats[0]);
        v62 = 0;
        v62.m128_f32[0] = (float)(v57.m128_f32[0] * shapearg.m_toshape1.m_el[2].m_floats[2]) + v56.m128_f32[0];
        v93 = _mm_movelh_ps(v61, v62);
        *(double *)v62.m128_u64 = ((double (__fastcall *)(_QWORD *, __m128 *))v58)(v59, &v93);
        v63 = _mm_shuffle_ps(v62, v62, 229);
        v46 = v83;
        v46.m128_f32[0] = v83.m128_f32[0]
                        + (float)(v88.m128_f32[0]
                                * (float)((float)((float)(shapearg.m_toshape0.m_basis.m_el[1].m_floats[2]
                                                        * v56.m128_f32[0])
                                                + (float)((float)(shapearg.m_toshape0.m_basis.m_el[1].m_floats[1]
                                                                * v63.m128_f32[0])
                                                        + (float)(shapearg.m_toshape0.m_basis.m_el[1].m_floats[0]
                                                                * v62.m128_f32[0])))
                                        + shapearg.m_toshape0.m_origin.m_floats[1]));
        v40 = _mm_mul_ps(
                v86,
                _mm_add_ps(
                  _mm_unpacklo_ps(
                    (__m128)LODWORD(shapearg.m_toshape0.m_origin.m_floats[0]),
                    (__m128)LODWORD(shapearg.m_toshape0.m_origin.m_floats[2])),
                  _mm_add_ps(
                    _mm_mul_ps(
                      _mm_shuffle_ps(v56, v56, 224),
                      _mm_unpacklo_ps(
                        (__m128)LODWORD(shapearg.m_toshape0.m_basis.m_el[0].m_floats[2]),
                        (__m128)LODWORD(shapearg.m_toshape0.m_basis.m_el[2].m_floats[2]))),
                    _mm_add_ps(
                      _mm_mul_ps(
                        _mm_unpacklo_ps(
                          (__m128)LODWORD(shapearg.m_toshape0.m_basis.m_el[0].m_floats[1]),
                          (__m128)LODWORD(shapearg.m_toshape0.m_basis.m_el[2].m_floats[1])),
                        v63),
                      _mm_mul_ps(
                        _mm_shuffle_ps(v62, v62, 224),
                        _mm_unpacklo_ps(
                          (__m128)LODWORD(shapearg.m_toshape0.m_basis.m_el[0].m_floats[0]),
                          (__m128)LODWORD(shapearg.m_toshape0.m_basis.m_el[2].m_floats[0])))))));
        v47 = _mm_add_ps(v90, v40);
        ++v45;
        m_simplex = v94.m_simplex;
      }
      while ( v45 < v94.m_simplex->rank );
    }
    else
    {
      v46 = 0;
      v75 = 0;
      v47 = 0;
    }
    v64 = _mm_shuffle_ps(v77, v77, 229);
    v65 = (__m128)LODWORD(wtrs0->m_basis.m_el[2].m_floats[2]);
    v65.m128_f32[0] = (float)((float)(v65.m128_f32[0] * v64.m128_f32[0])
                            + (float)((float)(wtrs0->m_basis.m_el[2].m_floats[1] * v75.m128_f32[0])
                                    + (float)(wtrs0->m_basis.m_el[2].m_floats[0] * v77.m128_f32[0])))
                    + wtrs0->m_origin.m_floats[2];
    results->witnesses[0] = (btVector3)_mm_shuffle_ps(
                                         _mm_add_ps(
                                           (__m128)*(unsigned __int64 *)wtrs0->m_origin.m_floats,
                                           _mm_add_ps(
                                             _mm_mul_ps(
                                               v64,
                                               _mm_unpacklo_ps(
                                                 (__m128)LODWORD(wtrs0->m_basis.m_el[0].m_floats[2]),
                                                 (__m128)LODWORD(wtrs0->m_basis.m_el[1].m_floats[2]))),
                                             _mm_add_ps(
                                               _mm_mul_ps(
                                                 _mm_shuffle_ps(v75, v75, 224),
                                                 _mm_unpacklo_ps(
                                                   (__m128)LODWORD(wtrs0->m_basis.m_el[0].m_floats[1]),
                                                   (__m128)LODWORD(wtrs0->m_basis.m_el[1].m_floats[1]))),
                                               _mm_mul_ps(
                                                 _mm_shuffle_ps(v77, v77, 224),
                                                 _mm_unpacklo_ps(
                                                   (__m128)LODWORD(wtrs0->m_basis.m_el[0].m_floats[0]),
                                                   (__m128)LODWORD(wtrs0->m_basis.m_el[1].m_floats[0])))))),
                                         _mm_shuffle_ps((__m128)0LL, v65, 1),
                                         36);
    v66 = _mm_shuffle_ps(v47, v47, 229);
    v67 = (__m128)LODWORD(wtrs0->m_basis.m_el[2].m_floats[2]);
    v68 = v75.m128_f32[0] - v46.m128_f32[0];
    v67.m128_f32[0] = (float)((float)(v67.m128_f32[0] * v66.m128_f32[0])
                            + (float)((float)(v46.m128_f32[0] * wtrs0->m_basis.m_el[2].m_floats[1])
                                    + (float)(wtrs0->m_basis.m_el[2].m_floats[0] * v47.m128_f32[0])))
                    + wtrs0->m_origin.m_floats[2];
    results->witnesses[1] = (btVector3)_mm_shuffle_ps(
                                         _mm_add_ps(
                                           (__m128)*(unsigned __int64 *)wtrs0->m_origin.m_floats,
                                           _mm_add_ps(
                                             _mm_mul_ps(
                                               v66,
                                               _mm_unpacklo_ps(
                                                 (__m128)LODWORD(wtrs0->m_basis.m_el[0].m_floats[2]),
                                                 (__m128)LODWORD(wtrs0->m_basis.m_el[1].m_floats[2]))),
                                             _mm_add_ps(
                                               _mm_mul_ps(
                                                 _mm_shuffle_ps(v46, v46, 224),
                                                 _mm_unpacklo_ps(
                                                   (__m128)LODWORD(wtrs0->m_basis.m_el[0].m_floats[1]),
                                                   (__m128)LODWORD(wtrs0->m_basis.m_el[1].m_floats[1]))),
                                               _mm_mul_ps(
                                                 _mm_shuffle_ps(v47, v47, 224),
                                                 _mm_unpacklo_ps(
                                                   (__m128)LODWORD(wtrs0->m_basis.m_el[0].m_floats[0]),
                                                   (__m128)LODWORD(wtrs0->m_basis.m_el[1].m_floats[0])))))),
                                         _mm_shuffle_ps((__m128)0LL, v67, 1),
                                         36);
    v69 = _mm_sub_ps(v77, v47);
    LODWORD(v70) = _mm_shuffle_ps(v69, v69, 229).m128_u32[0];
    _mm_storel_ps(
      (double *)&results->normal.m_floats[2],
      _mm_shuffle_ps(_mm_shuffle_ps((__m128)0LL, v69, 17), v69, 226));
    v71 = _mm_mul_ps(v69, v69);
    v72 = fsqrt(_mm_shuffle_ps(v71, v71, 229).m128_f32[0] + (float)((float)(v68 * v68) + v71.m128_f32[0]));
    results->distance = v72;
    v73 = 1.0;
    if ( v72 > 0.000099999997 )
      v73 = 1.0 / v72;
    results->normal.m_floats[0] = v69.m128_f32[0] * v73;
    results->normal.m_floats[1] = v68 * v73;
    results->normal.m_floats[2] = v70 * v73;
    return 1;
  }
}


// Address: 0x1d9f540 | Name: _ZN15btGjkEpaSolver211PenetrationEPK13btConvexShapeRK11btTransformRK9btVector3S2_S5_S8_S8_RNS_8sResultsEb
char __fastcall btGjkEpaSolver2::Penetration(
        const btConvexShape *shape0,
        const btTransform *wtrs0,
        const btVector3 *scale0,
        const btConvexShape *shape1,
        const btTransform *wtrs1,
        const btVector3 *scale1,
        const btVector3 *guess,
        btGjkEpaSolver2::sResults *results,
        bool usemargins)
{
  float v12; // xmm11_4
  float v13; // xmm2_4
  float v14; // xmm5_4
  float v15; // xmm15_4
  float v16; // xmm13_4
  float v17; // xmm4_4
  float v18; // xmm8_4
  btScalar v19; // xmm14_4
  float v20; // xmm9_4
  float v21; // xmm1_4
  float v22; // xmm2_4
  float v23; // xmm3_4
  float v24; // xmm0_4
  float v25; // xmm6_4
  __m128 v26; // xmm2
  float v27; // xmm9_4
  __m128 v28; // xmm1
  __m128 v29; // xmm11
  __m128 v30; // xmm3
  float v31; // xmm6_4
  __m128 v32; // xmm12
  __m128 v33; // xmm0
  __m128 v34; // xmm12
  float v35; // xmm6_4
  __m128 v36; // xmm3
  __m128 v37; // xmm4
  float v38; // xmm7_4
  __m128 v39; // xmm1
  __m128 v40; // xmm2
  btScalar v41; // xmm14_4
  btScalar v42; // xmm10_4
  float v43; // xmm6_4
  float v44; // xmm7_4
  float v45; // xmm9_4
  btVector3 (*v46)(const btConvexShape *, const btVector3 *); // rdx
  __m128 v47; // xmm2
  gjkepa2_impl::GJK::eStatus::_ v48; // eax
  gjkepa2_impl::EPA::sFace *v49; // rax
  gjkepa2_impl::EPA::sFace *v50; // rdx
  __int64 v51; // rcx
  gjkepa2_impl::EPA::sFace *v52; // rsi
  float v53; // xmm1_4
  __m128 v54; // xmm2
  btVector3 v55; // xmm0
  __m128 v57; // xmm2
  unsigned __int64 v58; // rbx
  __m128 v59; // xmm6
  __m128 v60; // xmm10
  btVector3 (*LsScaled)(const btConvexShape *, const btVector3 *, const btVector3 *); // rax
  _QWORD *v62; // rdi
  float v63; // xmm2_4
  __m128 v64; // xmm3
  __m128 v65; // xmm8
  float v66; // xmm9_4
  float m_depth; // xmm1_4
  __m128 v68; // xmm3
  __m128 v69; // xmm4
  float v70; // [rsp+Ch] [rbp-3BCCh]
  float v71; // [rsp+10h] [rbp-3BC8h]
  float v72; // [rsp+10h] [rbp-3BC8h]
  __m128 v73; // [rsp+10h] [rbp-3BC8h]
  float v74; // [rsp+20h] [rbp-3BB8h]
  float v75; // [rsp+24h] [rbp-3BB4h]
  float v76; // [rsp+28h] [rbp-3BB0h]
  float v77; // [rsp+2Ch] [rbp-3BACh]
  float v78; // [rsp+30h] [rbp-3BA8h]
  float v79; // [rsp+40h] [rbp-3B98h]
  btScalar v80; // [rsp+50h] [rbp-3B88h]
  gjkepa2_impl::tShape shapearg; // [rsp+60h] [rbp-3B78h] BYREF
  __m128 v82; // [rsp+100h] [rbp-3AD8h]
  __m128 v83; // [rsp+110h] [rbp-3AC8h]
  __m128 v84; // [rsp+120h] [rbp-3AB8h]
  btVector3 v85; // [rsp+138h] [rbp-3AA0h] BYREF
  gjkepa2_impl::GJK gjk; // [rsp+148h] [rbp-3A90h] BYREF
  gjkepa2_impl::EPA v87; // [rsp+328h] [rbp-38B0h] BYREF

  *(btVector3 *)((char *)results->witnesses + 12) = 0;
  *(_OWORD *)&results->status = 0;
  results->witnesses[1].m_floats[3] = 0.0;
  shapearg.m_shapes[0] = shape0;
  shapearg.m_shapes[1] = shape1;
  v12 = wtrs0->m_basis.m_el[0].m_floats[0];
  v71 = wtrs0->m_basis.m_el[0].m_floats[1];
  v77 = wtrs1->m_basis.m_el[0].m_floats[1];
  v13 = wtrs1->m_basis.m_el[1].m_floats[0];
  v14 = wtrs0->m_basis.m_el[1].m_floats[0];
  v15 = wtrs1->m_basis.m_el[2].m_floats[0];
  v16 = wtrs0->m_basis.m_el[2].m_floats[0];
  v17 = wtrs0->m_basis.m_el[1].m_floats[1];
  v18 = wtrs0->m_basis.m_el[2].m_floats[1];
  v19 = (float)(v15 * v18) + (float)((float)(v13 * v17) + (float)(wtrs1->m_basis.m_el[0].m_floats[0] * v71));
  v20 = wtrs0->m_basis.m_el[0].m_floats[2];
  v21 = wtrs0->m_basis.m_el[1].m_floats[2];
  v22 = (float)(v13 * v21) + (float)(wtrs1->m_basis.m_el[0].m_floats[0] * v20);
  v23 = wtrs0->m_basis.m_el[2].m_floats[2];
  v70 = wtrs1->m_basis.m_el[1].m_floats[1];
  v76 = wtrs1->m_basis.m_el[2].m_floats[1];
  v24 = wtrs1->m_basis.m_el[0].m_floats[2];
  v25 = wtrs1->m_basis.m_el[1].m_floats[2];
  v75 = wtrs1->m_basis.m_el[2].m_floats[2];
  v79 = v24;
  v78 = v25;
  shapearg.m_toshape1.m_el[0].m_floats[0] = (float)(v15 * v16)
                                          + (float)((float)(wtrs1->m_basis.m_el[1].m_floats[0] * v14)
                                                  + (float)(wtrs1->m_basis.m_el[0].m_floats[0]
                                                          * wtrs0->m_basis.m_el[0].m_floats[0]));
  shapearg.m_toshape1.m_el[0].m_floats[1] = v19;
  shapearg.m_toshape1.m_el[0].m_floats[2] = (float)(v15 * v23) + v22;
  shapearg.m_toshape1.m_el[0].m_floats[3] = 0.0;
  shapearg.m_toshape1.m_el[1].m_floats[0] = (float)(v16 * v76) + (float)((float)(v14 * v70) + (float)(v12 * v77));
  shapearg.m_toshape1.m_el[1].m_floats[1] = (float)(v18 * v76) + (float)((float)(v17 * v70) + (float)(v71 * v77));
  shapearg.m_toshape1.m_el[1].m_floats[2] = (float)(v23 * v76) + (float)((float)(v21 * v70) + (float)(v20 * v77));
  shapearg.m_toshape1.m_el[1].m_floats[3] = 0.0;
  shapearg.m_toshape1.m_el[2].m_floats[0] = (float)(v16 * v75) + (float)((float)(v14 * v25) + (float)(v12 * v24));
  shapearg.m_toshape1.m_el[2].m_floats[1] = (float)(v18 * v75) + (float)((float)(v17 * v25) + (float)(v71 * v24));
  shapearg.m_toshape1.m_el[2].m_floats[2] = (float)(v23 * v75) + (float)((float)(v21 * v25) + (float)(v20 * v24));
  shapearg.m_toshape1.m_el[2].m_floats[3] = 0.0;
  v26 = (__m128)*(unsigned __int64 *)wtrs0->m_basis.m_el[0].m_floats;
  v27 = wtrs1->m_basis.m_el[0].m_floats[0];
  v28 = (__m128)*(unsigned __int64 *)wtrs0->m_basis.m_el[1].m_floats;
  v74 = wtrs1->m_basis.m_el[1].m_floats[0];
  v72 = wtrs1->m_basis.m_el[2].m_floats[0];
  v29 = (__m128)*(unsigned __int64 *)wtrs0->m_basis.m_el[2].m_floats;
  v80 = (float)(COERCE_FLOAT(*(_QWORD *)wtrs0->m_basis.m_el[2].m_floats) * v72)
      + (float)((float)(COERCE_FLOAT(*(_QWORD *)wtrs0->m_basis.m_el[1].m_floats) * v74)
              + (float)(COERCE_FLOAT(*(_QWORD *)wtrs0->m_basis.m_el[0].m_floats) * wtrs1->m_basis.m_el[0].m_floats[0]));
  v30 = v29;
  v30.m128_f32[0] = (float)(v29.m128_f32[0] * v76)
                  + (float)((float)(v28.m128_f32[0] * v70) + (float)(v26.m128_f32[0] * v77));
  v84 = v30;
  v31 = (float)(v28.m128_f32[0] * v25) + (float)(v26.m128_f32[0] * v24);
  v32 = (__m128)LODWORD(wtrs1->m_origin.m_floats[0]);
  v32.m128_f32[0] = v32.m128_f32[0] - wtrs0->m_origin.m_floats[0];
  v82 = v32;
  v33 = v29;
  v33.m128_f32[0] = (float)(v29.m128_f32[0] * v75) + v31;
  v83 = v33;
  v34 = _mm_mul_ps(_mm_shuffle_ps(v32, v32, 224), v26);
  v35 = *(float *)_mm_shuffle_epi32((__m128i)v26, 229).m128i_i32;
  v36 = (__m128)LODWORD(wtrs1->m_origin.m_floats[1]);
  v36.m128_f32[0] = v36.m128_f32[0] - wtrs0->m_origin.m_floats[1];
  v37 = _mm_mul_ps(_mm_shuffle_ps(v36, v36, 224), v28);
  v38 = *(float *)_mm_shuffle_epi32((__m128i)v28, 229).m128i_i32;
  v39 = (__m128)LODWORD(wtrs1->m_origin.m_floats[2]);
  v39.m128_f32[0] = v39.m128_f32[0] - wtrs0->m_origin.m_floats[2];
  v40 = _mm_mul_ps(_mm_shuffle_ps(v39, v39, 224), v29);
  v29.m128_f32[0] = *(float *)_mm_shuffle_epi32((__m128i)v29, 229).m128i_i32;
  v41 = (float)(v72 * v29.m128_f32[0]) + (float)((float)(v74 * v38) + (float)(v27 * v35));
  v42 = (float)(v76 * v29.m128_f32[0]) + (float)((float)(v70 * v38) + (float)(v77 * v35));
  v29.m128_f32[0] = (float)(v29.m128_f32[0] * v75) + (float)((float)(v38 * v78) + (float)(v35 * v79));
  v33.m128_i32[0] = LODWORD(wtrs0->m_basis.m_el[0].m_floats[2]);
  v43 = wtrs0->m_basis.m_el[1].m_floats[2];
  v44 = (float)(v74 * v43) + (float)(v27 * v33.m128_f32[0]);
  v45 = wtrs0->m_basis.m_el[2].m_floats[2];
  v39.m128_f32[0] = (float)(v39.m128_f32[0] * v45)
                  + (float)((float)(v36.m128_f32[0] * v43) + (float)(v82.m128_f32[0] * v33.m128_f32[0]));
  shapearg.m_toshape0.m_basis.m_el[0].m_floats[0] = v80;
  LODWORD(shapearg.m_toshape0.m_basis.m_el[0].m_floats[1]) = v84.m128_i32[0];
  LODWORD(shapearg.m_toshape0.m_basis.m_el[0].m_floats[2]) = v83.m128_i32[0];
  shapearg.m_toshape0.m_basis.m_el[0].m_floats[3] = 0.0;
  shapearg.m_toshape0.m_basis.m_el[1].m_floats[0] = v41;
  shapearg.m_toshape0.m_basis.m_el[1].m_floats[1] = v42;
  LODWORD(shapearg.m_toshape0.m_basis.m_el[1].m_floats[2]) = v29.m128_i32[0];
  shapearg.m_toshape0.m_basis.m_el[1].m_floats[3] = 0.0;
  shapearg.m_toshape0.m_basis.m_el[2].m_floats[0] = (float)(v72 * v45) + v44;
  shapearg.m_toshape0.m_basis.m_el[2].m_floats[1] = (float)(v76 * v45)
                                                  + (float)((float)(v70 * v43) + (float)(v77 * v33.m128_f32[0]));
  shapearg.m_toshape0.m_basis.m_el[2].m_floats[2] = (float)(v75 * v45)
                                                  + (float)((float)(v78 * v43) + (float)(v79 * v33.m128_f32[0]));
  shapearg.m_toshape0.m_basis.m_el[2].m_floats[3] = 0.0;
  shapearg.m_toshape0.m_origin = (btVector3)_mm_shuffle_ps(
                                              _mm_add_ps(v40, _mm_add_ps(v37, v34)),
                                              _mm_shuffle_ps((__m128)0LL, v39, 1),
                                              36);
  v46 = btConvexShape::localGetSupportVertexWithoutMarginNonVirtual;
  if ( usemargins )
    v46 = btConvexShape::localGetSupportVertexNonVirtual;
  shapearg.Ls = v46;
  *((_QWORD *)&shapearg.Ls + 1) = 0;
  *(_OWORD *)&shapearg.LsScaled = (unsigned __int64)btConvexShape::localGetSupportVertexWithoutMarginNonVirtual;
  *(_QWORD *)&gjk.m_nfree = 0;
  v47 = 0;
  memset(&gjk.m_ray, 0, 20);
  gjk.m_status = gjkepa2_impl::GJK::eStatus::_::Failed;
  v47.m128_f32[0] = -guess->m_floats[2];
  *(__m128 *)&v87.m_status = _mm_movelh_ps(
                               _mm_xor_ps((__m128)*(unsigned __int64 *)guess->m_floats, *(__m128 *)&stru_3E4970.x),
                               v47);
  v48 = gjkepa2_impl::GJK::Evaluate(&gjk, &shapearg, (const btVector3 *)&v87, scale0, scale1);
  if ( v48 == gjkepa2_impl::GJK::eStatus::_::Failed )
  {
    results->status = btGjkEpaSolver2::sResults::eStatus::GJK_Failed;
    return 0;
  }
  if ( v48 != gjkepa2_impl::GJK::eStatus::_::Inside )
    return 0;
  v87.m_hull.root = 0;
  v87.m_hull.count = 0;
  v87.m_stock.root = 0;
  v87.m_stock.count = 0;
  v87.m_status = gjkepa2_impl::EPA::eStatus::_::Failed;
  v87.m_nextsv = 0;
  memset(&v87.m_normal, 0, 20);
  v49 = &v87.m_fc_store[126];
  v50 = 0;
  v51 = 128;
  do
  {
    v52 = v49 + 1;
    v49[1].l[0] = 0;
    v49[1].l[1] = v50;
    if ( v50 )
      v50->l[0] = v52;
    v49->l[0] = 0;
    v49->l[1] = v52;
    v49[1].l[0] = v49;
    v87.m_stock.root = v49;
    v50 = v49;
    v49 -= 2;
    v51 -= 2;
  }
  while ( v51 );
  v87.m_stock.count = 128;
  v53 = -guess->m_floats[2];
  v54 = 0;
  v54.m128_f32[0] = v53;
  v55 = (btVector3)_mm_movelh_ps(
                     _mm_xor_ps((__m128)*(unsigned __int64 *)guess->m_floats, *(__m128 *)&stru_3E4970.x),
                     v54);
  v85 = v55;
  if ( gjkepa2_impl::EPA::Evaluate(&v87, &gjk, &v85, scale0, scale1) == gjkepa2_impl::EPA::eStatus::_::Failed )
  {
    results->status = btGjkEpaSolver2::sResults::eStatus::EPA_Failed;
    return 0;
  }
  if ( v87.m_result.rank )
  {
    v57 = 0;
    v58 = 0;
    v59 = 0;
    v60 = 0;
    do
    {
      LsScaled = shapearg.LsScaled;
      v62 = (int (***)(void))((char *)&shapearg.m_shapes[0]->_vptr$btCollisionShape + *((_QWORD *)&shapearg.LsScaled + 1));
      v73 = v57;
      if ( ((__int64)shapearg.LsScaled & 1) != 0 )
        LsScaled = *(btVector3 (**)(const btConvexShape *, const btVector3 *, const btVector3 *))((char *)shapearg.LsScaled
                                                                                                + *v62
                                                                                                - 1);
      *(double *)v55.m_floats = ((double (__fastcall *)(_QWORD *, gjkepa2_impl::GJK::sSV *, const btVector3 *))LsScaled)(
                                  v62,
                                  v87.m_result.c[v58],
                                  scale0);
      v63 = v87.m_result.p[v58];
      v60.m128_f32[0] = v60.m128_f32[0] + (float)(v63 * v55.m_floats[0]);
      v55 = (btVector3)_mm_shuffle_ps((__m128)v55, (__m128)v55, 229);
      v59.m128_f32[0] = v59.m128_f32[0] + (float)(v55.m_floats[0] * v63);
      v53 = v53 * v63;
      v57 = v73;
      v57.m128_f32[0] = v73.m128_f32[0] + v53;
      ++v58;
    }
    while ( v58 < v87.m_result.rank );
  }
  else
  {
    v60 = 0;
    v59 = 0;
    v57 = 0;
  }
  results->status = btGjkEpaSolver2::sResults::eStatus::Penetrating;
  v64 = (__m128)LODWORD(wtrs0->m_basis.m_el[2].m_floats[2]);
  v64.m128_f32[0] = (float)((float)(v64.m128_f32[0] * v57.m128_f32[0])
                          + (float)((float)(wtrs0->m_basis.m_el[2].m_floats[1] * v59.m128_f32[0])
                                  + (float)(wtrs0->m_basis.m_el[2].m_floats[0] * v60.m128_f32[0])))
                  + wtrs0->m_origin.m_floats[2];
  v65 = 0;
  results->witnesses[0] = (btVector3)_mm_shuffle_ps(
                                       _mm_add_ps(
                                         (__m128)*(unsigned __int64 *)wtrs0->m_origin.m_floats,
                                         _mm_add_ps(
                                           _mm_mul_ps(
                                             _mm_shuffle_ps(v57, v57, 224),
                                             _mm_unpacklo_ps(
                                               (__m128)LODWORD(wtrs0->m_basis.m_el[0].m_floats[2]),
                                               (__m128)LODWORD(wtrs0->m_basis.m_el[1].m_floats[2]))),
                                           _mm_add_ps(
                                             _mm_mul_ps(
                                               _mm_shuffle_ps(v59, v59, 224),
                                               _mm_unpacklo_ps(
                                                 (__m128)LODWORD(wtrs0->m_basis.m_el[0].m_floats[1]),
                                                 (__m128)LODWORD(wtrs0->m_basis.m_el[1].m_floats[1]))),
                                             _mm_mul_ps(
                                               _mm_shuffle_ps(v60, v60, 224),
                                               _mm_unpacklo_ps(
                                                 (__m128)LODWORD(wtrs0->m_basis.m_el[0].m_floats[0]),
                                                 (__m128)LODWORD(wtrs0->m_basis.m_el[1].m_floats[0])))))),
                                       _mm_shuffle_ps((__m128)0LL, v64, 1),
                                       36);
  v66 = v87.m_normal.m_floats[2];
  m_depth = v87.m_depth;
  v68 = (__m128)*(unsigned __int64 *)v87.m_normal.m_floats;
  v60.m128_f32[0] = v60.m128_f32[0] - (float)(v87.m_normal.m_floats[0] * v87.m_depth);
  v59.m128_f32[0] = v59.m128_f32[0]
                  - (float)(*(float *)_mm_shuffle_epi32((__m128i)*(unsigned __int64 *)v87.m_normal.m_floats, 229).m128i_i32
                          * v87.m_depth);
  v57.m128_f32[0] = v57.m128_f32[0] - (float)(v87.m_depth * v87.m_normal.m_floats[2]);
  v69 = _mm_add_ps(
          (__m128)*(unsigned __int64 *)wtrs0->m_origin.m_floats,
          _mm_add_ps(
            _mm_mul_ps(
              _mm_shuffle_ps(v57, v57, 224),
              _mm_unpacklo_ps(
                (__m128)LODWORD(wtrs0->m_basis.m_el[0].m_floats[2]),
                (__m128)LODWORD(wtrs0->m_basis.m_el[1].m_floats[2]))),
            _mm_add_ps(
              _mm_mul_ps(
                _mm_shuffle_ps(v59, v59, 224),
                _mm_unpacklo_ps(
                  (__m128)LODWORD(wtrs0->m_basis.m_el[0].m_floats[1]),
                  (__m128)LODWORD(wtrs0->m_basis.m_el[1].m_floats[1]))),
              _mm_mul_ps(
                _mm_shuffle_ps(v60, v60, 224),
                _mm_unpacklo_ps(
                  (__m128)LODWORD(wtrs0->m_basis.m_el[0].m_floats[0]),
                  (__m128)LODWORD(wtrs0->m_basis.m_el[1].m_floats[0]))))));
  v57.m128_f32[0] = (float)((float)(v57.m128_f32[0] * wtrs0->m_basis.m_el[2].m_floats[2])
                          + (float)((float)(v59.m128_f32[0] * wtrs0->m_basis.m_el[2].m_floats[1])
                                  + (float)(v60.m128_f32[0] * wtrs0->m_basis.m_el[2].m_floats[0])))
                  + wtrs0->m_origin.m_floats[2];
  results->witnesses[1] = (btVector3)_mm_shuffle_ps(v69, _mm_shuffle_ps((__m128)0LL, v57, 1), 36);
  v65.m128_f32[0] = -v66;
  results->normal = (btVector3)_mm_movelh_ps(_mm_xor_ps(v68, *(__m128 *)&stru_3E4970.x), v65);
  results->distance = -m_depth;
  return 1;
}


// Address: 0x1d9fed0 | Name: _ZN15btGjkEpaSolver211PenetrationEPK13btConvexShapeRK11btTransformS2_S5_RK9btVector3RNS_8sResultsEb
char __fastcall btGjkEpaSolver2::Penetration(
        const btConvexShape *shape0,
        const btTransform *wtrs0,
        const btConvexShape *shape1,
        const btTransform *wtrs1,
        const btVector3 *guess,
        btGjkEpaSolver2::sResults *results,
        char a7)
{
  float v10; // xmm2_4
  float v11; // xmm5_4
  float v12; // xmm15_4
  float v13; // xmm13_4
  float v14; // xmm4_4
  float v15; // xmm8_4
  btScalar v16; // xmm14_4
  float v17; // xmm9_4
  float v18; // xmm1_4
  float v19; // xmm2_4
  float v20; // xmm3_4
  btScalar v21; // xmm12_4
  float v22; // xmm10_4
  float v23; // xmm6_4
  float v24; // xmm5_4
  float v25; // xmm11_4
  float v26; // xmm0_4
  __m128 v27; // xmm5
  __m128 v28; // xmm1
  __m128 v29; // xmm11
  __m128 v30; // xmm2
  __m128 v31; // xmm2
  float v32; // xmm13_4
  __m128 v33; // xmm10
  __m128 v34; // xmm10
  float v35; // xmm6_4
  __m128 v36; // xmm5
  float v37; // xmm7_4
  __m128 v38; // xmm3
  __m128 v39; // xmm2
  btScalar v40; // xmm14_4
  float v41; // xmm0_4
  float v42; // xmm7_4
  float v43; // xmm8_4
  btVector3 (*v44)(const btConvexShape *, const btVector3 *); // rdx
  __m128 v45; // xmm2
  gjkepa2_impl::GJK::eStatus::_ v46; // eax
  gjkepa2_impl::EPA::sFace *v47; // rax
  gjkepa2_impl::EPA::sFace *v48; // rdx
  __int64 v49; // rcx
  gjkepa2_impl::EPA::sFace *v50; // rsi
  float v51; // xmm1_4
  __m128 v52; // xmm2
  btVector3 v53; // xmm0
  __m128 v55; // xmm2
  unsigned __int64 v56; // rbx
  __m128 v57; // xmm6
  __m128 v58; // xmm10
  btVector3 (*Ls)(const btConvexShape *, const btVector3 *); // rax
  _QWORD *v60; // rdi
  float v61; // xmm2_4
  __m128 v62; // xmm3
  __m128 v63; // xmm8
  float v64; // xmm9_4
  float m_depth; // xmm1_4
  __m128 v66; // xmm3
  __m128 v67; // xmm4
  float v68; // [rsp+0h] [rbp-3BC8h]
  float v69; // [rsp+0h] [rbp-3BC8h]
  __m128 v70; // [rsp+0h] [rbp-3BC8h]
  float v71; // [rsp+18h] [rbp-3BB0h]
  btScalar v72; // [rsp+1Ch] [rbp-3BACh]
  float v73; // [rsp+20h] [rbp-3BA8h]
  float v74; // [rsp+24h] [rbp-3BA4h]
  float v75; // [rsp+28h] [rbp-3BA0h]
  float v76; // [rsp+2Ch] [rbp-3B9Ch]
  float v77; // [rsp+30h] [rbp-3B98h]
  float v78; // [rsp+40h] [rbp-3B88h]
  btScalar v79; // [rsp+50h] [rbp-3B78h]
  btScalar v80; // [rsp+50h] [rbp-3B78h]
  gjkepa2_impl::tShape shapearg; // [rsp+60h] [rbp-3B68h] BYREF
  __m128 v82; // [rsp+100h] [rbp-3AC8h]
  __m128 v83; // [rsp+110h] [rbp-3AB8h]
  __m128 v84; // [rsp+120h] [rbp-3AA8h]
  btVector3 v85; // [rsp+138h] [rbp-3A90h] BYREF
  gjkepa2_impl::GJK gjk; // [rsp+148h] [rbp-3A80h] BYREF
  gjkepa2_impl::EPA v87; // [rsp+328h] [rbp-38A0h] BYREF

  *(btVector3 *)((char *)results->witnesses + 12) = 0;
  *(_OWORD *)&results->status = 0;
  results->witnesses[1].m_floats[3] = 0.0;
  shapearg.m_shapes[0] = shape0;
  shapearg.m_shapes[1] = shape1;
  v68 = wtrs0->m_basis.m_el[0].m_floats[1];
  v75 = wtrs1->m_basis.m_el[0].m_floats[1];
  v10 = wtrs1->m_basis.m_el[1].m_floats[0];
  v11 = wtrs0->m_basis.m_el[1].m_floats[0];
  v12 = wtrs1->m_basis.m_el[2].m_floats[0];
  v13 = wtrs0->m_basis.m_el[2].m_floats[0];
  v79 = (float)(v12 * v13)
      + (float)((float)(v10 * v11) + (float)(wtrs1->m_basis.m_el[0].m_floats[0] * wtrs0->m_basis.m_el[0].m_floats[0]));
  v14 = wtrs0->m_basis.m_el[1].m_floats[1];
  v15 = wtrs0->m_basis.m_el[2].m_floats[1];
  v16 = (float)(v12 * v15) + (float)((float)(v10 * v14) + (float)(wtrs1->m_basis.m_el[0].m_floats[0] * v68));
  v17 = wtrs0->m_basis.m_el[0].m_floats[2];
  v18 = wtrs0->m_basis.m_el[1].m_floats[2];
  v19 = (float)(v10 * v18) + (float)(wtrs1->m_basis.m_el[0].m_floats[0] * v17);
  v20 = wtrs0->m_basis.m_el[2].m_floats[2];
  v74 = wtrs1->m_basis.m_el[1].m_floats[1];
  v73 = wtrs1->m_basis.m_el[2].m_floats[1];
  v21 = (float)(v13 * v73) + (float)((float)(v11 * v74) + (float)(wtrs0->m_basis.m_el[0].m_floats[0] * v75));
  v22 = wtrs1->m_basis.m_el[0].m_floats[2];
  v23 = wtrs1->m_basis.m_el[1].m_floats[2];
  v24 = (float)(v11 * v23) + (float)(wtrs0->m_basis.m_el[0].m_floats[0] * v22);
  v25 = wtrs1->m_basis.m_el[2].m_floats[2];
  v78 = v22;
  v77 = v23;
  v26 = v25;
  shapearg.m_toshape1.m_el[0].m_floats[0] = v79;
  shapearg.m_toshape1.m_el[0].m_floats[1] = v16;
  shapearg.m_toshape1.m_el[0].m_floats[2] = (float)(v12 * v20) + v19;
  shapearg.m_toshape1.m_el[0].m_floats[3] = 0.0;
  shapearg.m_toshape1.m_el[1].m_floats[0] = v21;
  shapearg.m_toshape1.m_el[1].m_floats[1] = (float)(v15 * v73) + (float)((float)(v14 * v74) + (float)(v68 * v75));
  shapearg.m_toshape1.m_el[1].m_floats[2] = (float)(v20 * v73) + (float)((float)(v18 * v74) + (float)(v17 * v75));
  shapearg.m_toshape1.m_el[1].m_floats[3] = 0.0;
  shapearg.m_toshape1.m_el[2].m_floats[0] = (float)(v13 * v25) + v24;
  shapearg.m_toshape1.m_el[2].m_floats[1] = (float)(v15 * v25) + (float)((float)(v14 * v23) + (float)(v68 * v22));
  shapearg.m_toshape1.m_el[2].m_floats[2] = (float)(v20 * v25) + (float)((float)(v18 * v23) + (float)(v17 * v22));
  shapearg.m_toshape1.m_el[2].m_floats[3] = 0.0;
  v27 = (__m128)*(unsigned __int64 *)wtrs0->m_basis.m_el[0].m_floats;
  v69 = wtrs1->m_basis.m_el[1].m_floats[0];
  v71 = wtrs1->m_basis.m_el[0].m_floats[0];
  v28 = (__m128)*(unsigned __int64 *)wtrs0->m_basis.m_el[1].m_floats;
  v76 = wtrs1->m_basis.m_el[2].m_floats[0];
  v29 = (__m128)*(unsigned __int64 *)wtrs0->m_basis.m_el[2].m_floats;
  v80 = (float)(COERCE_FLOAT(*(_QWORD *)wtrs0->m_basis.m_el[2].m_floats) * v76)
      + (float)((float)(COERCE_FLOAT(*(_QWORD *)wtrs0->m_basis.m_el[1].m_floats) * v69)
              + (float)(v27.m128_f32[0] * wtrs1->m_basis.m_el[0].m_floats[0]));
  v30 = v29;
  v30.m128_f32[0] = (float)(v29.m128_f32[0] * v73)
                  + (float)((float)(v28.m128_f32[0] * v74) + (float)(v27.m128_f32[0] * v75));
  v84 = v30;
  v31 = v29;
  v32 = v26;
  v31.m128_f32[0] = (float)(v29.m128_f32[0] * v26)
                  + (float)((float)(v28.m128_f32[0] * v23) + (float)(v27.m128_f32[0] * v22));
  v83 = v31;
  v33 = (__m128)LODWORD(wtrs1->m_origin.m_floats[0]);
  v33.m128_f32[0] = v33.m128_f32[0] - wtrs0->m_origin.m_floats[0];
  v82 = v33;
  v34 = _mm_mul_ps(_mm_shuffle_ps(v33, v33, 224), v27);
  v35 = *(float *)_mm_shuffle_epi32((__m128i)v27, 229).m128i_i32;
  v36 = (__m128)LODWORD(wtrs1->m_origin.m_floats[1]);
  v36.m128_f32[0] = v36.m128_f32[0] - wtrs0->m_origin.m_floats[1];
  v37 = *(float *)_mm_shuffle_epi32((__m128i)v28, 229).m128i_i32;
  v38 = (__m128)LODWORD(wtrs1->m_origin.m_floats[2]);
  v38.m128_f32[0] = v38.m128_f32[0] - wtrs0->m_origin.m_floats[2];
  v39 = _mm_mul_ps(_mm_shuffle_ps(v38, v38, 224), v29);
  v29.m128_f32[0] = *(float *)_mm_shuffle_epi32((__m128i)v29, 229).m128i_i32;
  v72 = (float)(v76 * v29.m128_f32[0]) + (float)((float)(v69 * v37) + (float)(v71 * v35));
  v40 = (float)(v73 * v29.m128_f32[0]) + (float)((float)(v74 * v37) + (float)(v75 * v35));
  v29.m128_f32[0] = (float)(v29.m128_f32[0] * v26) + (float)((float)(v37 * v77) + (float)(v35 * v78));
  v41 = wtrs0->m_basis.m_el[0].m_floats[2];
  v42 = wtrs0->m_basis.m_el[1].m_floats[2];
  v43 = wtrs0->m_basis.m_el[2].m_floats[2];
  v38.m128_f32[0] = (float)(v38.m128_f32[0] * v43)
                  + (float)((float)(v36.m128_f32[0] * v42) + (float)(v82.m128_f32[0] * v41));
  shapearg.m_toshape0.m_basis.m_el[0].m_floats[0] = v80;
  LODWORD(shapearg.m_toshape0.m_basis.m_el[0].m_floats[1]) = v84.m128_i32[0];
  LODWORD(shapearg.m_toshape0.m_basis.m_el[0].m_floats[2]) = v83.m128_i32[0];
  shapearg.m_toshape0.m_basis.m_el[0].m_floats[3] = 0.0;
  shapearg.m_toshape0.m_basis.m_el[1].m_floats[0] = v72;
  shapearg.m_toshape0.m_basis.m_el[1].m_floats[1] = v40;
  LODWORD(shapearg.m_toshape0.m_basis.m_el[1].m_floats[2]) = v29.m128_i32[0];
  shapearg.m_toshape0.m_basis.m_el[1].m_floats[3] = 0.0;
  shapearg.m_toshape0.m_basis.m_el[2].m_floats[0] = (float)(v76 * v43)
                                                  + (float)((float)(v69 * v42) + (float)(v71 * v41));
  shapearg.m_toshape0.m_basis.m_el[2].m_floats[1] = (float)(v73 * v43)
                                                  + (float)((float)(v74 * v42) + (float)(v75 * v41));
  shapearg.m_toshape0.m_basis.m_el[2].m_floats[2] = (float)(v32 * v43)
                                                  + (float)((float)(v77 * v42) + (float)(v78 * v41));
  shapearg.m_toshape0.m_basis.m_el[2].m_floats[3] = 0.0;
  shapearg.m_toshape0.m_origin = (btVector3)_mm_shuffle_ps(
                                              _mm_add_ps(
                                                v39,
                                                _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(v36, v36, 224), v28), v34)),
                                              _mm_shuffle_ps((__m128)0LL, v38, 1),
                                              36);
  v44 = btConvexShape::localGetSupportVertexWithoutMarginNonVirtual;
  if ( a7 )
    v44 = btConvexShape::localGetSupportVertexNonVirtual;
  shapearg.Ls = v44;
  *((_QWORD *)&shapearg.Ls + 1) = 0;
  *(_OWORD *)&shapearg.LsScaled = (unsigned __int64)btConvexShape::localGetSupportVertexWithoutMarginNonVirtual;
  *(_QWORD *)&gjk.m_nfree = 0;
  v45 = 0;
  memset(&gjk.m_ray, 0, 20);
  gjk.m_status = gjkepa2_impl::GJK::eStatus::_::Failed;
  v45.m128_f32[0] = -guess->m_floats[2];
  *(__m128 *)&v87.m_status = _mm_movelh_ps(
                               _mm_xor_ps((__m128)*(unsigned __int64 *)guess->m_floats, *(__m128 *)&stru_3E4970.x),
                               v45);
  v46 = gjkepa2_impl::GJK::Evaluate(&gjk, &shapearg, (const btVector3 *)&v87);
  if ( v46 == gjkepa2_impl::GJK::eStatus::_::Failed )
  {
    results->status = btGjkEpaSolver2::sResults::eStatus::GJK_Failed;
    return 0;
  }
  if ( v46 != gjkepa2_impl::GJK::eStatus::_::Inside )
    return 0;
  v87.m_hull.root = 0;
  v87.m_hull.count = 0;
  v87.m_stock.root = 0;
  v87.m_stock.count = 0;
  v87.m_status = gjkepa2_impl::EPA::eStatus::_::Failed;
  v87.m_nextsv = 0;
  memset(&v87.m_normal, 0, 20);
  v47 = &v87.m_fc_store[126];
  v48 = 0;
  v49 = 128;
  do
  {
    v50 = v47 + 1;
    v47[1].l[0] = 0;
    v47[1].l[1] = v48;
    if ( v48 )
      v48->l[0] = v50;
    v47->l[0] = 0;
    v47->l[1] = v50;
    v47[1].l[0] = v47;
    v87.m_stock.root = v47;
    v48 = v47;
    v47 -= 2;
    v49 -= 2;
  }
  while ( v49 );
  v87.m_stock.count = 128;
  v51 = -guess->m_floats[2];
  v52 = 0;
  v52.m128_f32[0] = v51;
  v53 = (btVector3)_mm_movelh_ps(
                     _mm_xor_ps((__m128)*(unsigned __int64 *)guess->m_floats, *(__m128 *)&stru_3E4970.x),
                     v52);
  v85 = v53;
  if ( gjkepa2_impl::EPA::Evaluate(&v87, &gjk, &v85) == gjkepa2_impl::EPA::eStatus::_::Failed )
  {
    results->status = btGjkEpaSolver2::sResults::eStatus::EPA_Failed;
    return 0;
  }
  if ( v87.m_result.rank )
  {
    v55 = 0;
    v56 = 0;
    v57 = 0;
    v58 = 0;
    do
    {
      Ls = shapearg.Ls;
      v60 = (int (***)(void))((char *)&shapearg.m_shapes[0]->_vptr$btCollisionShape + *((_QWORD *)&shapearg.Ls + 1));
      v70 = v55;
      if ( ((__int64)shapearg.Ls & 1) != 0 )
        Ls = *(btVector3 (**)(const btConvexShape *, const btVector3 *))((char *)shapearg.Ls + *v60 - 1);
      *(double *)v53.m_floats = ((double (__fastcall *)(_QWORD *, gjkepa2_impl::GJK::sSV *))Ls)(
                                  v60,
                                  v87.m_result.c[v56]);
      v61 = v87.m_result.p[v56];
      v58.m128_f32[0] = v58.m128_f32[0] + (float)(v61 * v53.m_floats[0]);
      v53 = (btVector3)_mm_shuffle_ps((__m128)v53, (__m128)v53, 229);
      v57.m128_f32[0] = v57.m128_f32[0] + (float)(v53.m_floats[0] * v61);
      v51 = v51 * v61;
      v55 = v70;
      v55.m128_f32[0] = v70.m128_f32[0] + v51;
      ++v56;
    }
    while ( v56 < v87.m_result.rank );
  }
  else
  {
    v58 = 0;
    v57 = 0;
    v55 = 0;
  }
  results->status = btGjkEpaSolver2::sResults::eStatus::Penetrating;
  v62 = (__m128)LODWORD(wtrs0->m_basis.m_el[2].m_floats[2]);
  v62.m128_f32[0] = (float)((float)(v62.m128_f32[0] * v55.m128_f32[0])
                          + (float)((float)(wtrs0->m_basis.m_el[2].m_floats[1] * v57.m128_f32[0])
                                  + (float)(wtrs0->m_basis.m_el[2].m_floats[0] * v58.m128_f32[0])))
                  + wtrs0->m_origin.m_floats[2];
  v63 = 0;
  results->witnesses[0] = (btVector3)_mm_shuffle_ps(
                                       _mm_add_ps(
                                         (__m128)*(unsigned __int64 *)wtrs0->m_origin.m_floats,
                                         _mm_add_ps(
                                           _mm_mul_ps(
                                             _mm_shuffle_ps(v55, v55, 224),
                                             _mm_unpacklo_ps(
                                               (__m128)LODWORD(wtrs0->m_basis.m_el[0].m_floats[2]),
                                               (__m128)LODWORD(wtrs0->m_basis.m_el[1].m_floats[2]))),
                                           _mm_add_ps(
                                             _mm_mul_ps(
                                               _mm_shuffle_ps(v57, v57, 224),
                                               _mm_unpacklo_ps(
                                                 (__m128)LODWORD(wtrs0->m_basis.m_el[0].m_floats[1]),
                                                 (__m128)LODWORD(wtrs0->m_basis.m_el[1].m_floats[1]))),
                                             _mm_mul_ps(
                                               _mm_shuffle_ps(v58, v58, 224),
                                               _mm_unpacklo_ps(
                                                 (__m128)LODWORD(wtrs0->m_basis.m_el[0].m_floats[0]),
                                                 (__m128)LODWORD(wtrs0->m_basis.m_el[1].m_floats[0])))))),
                                       _mm_shuffle_ps((__m128)0LL, v62, 1),
                                       36);
  v64 = v87.m_normal.m_floats[2];
  m_depth = v87.m_depth;
  v66 = (__m128)*(unsigned __int64 *)v87.m_normal.m_floats;
  v58.m128_f32[0] = v58.m128_f32[0] - (float)(v87.m_normal.m_floats[0] * v87.m_depth);
  v57.m128_f32[0] = v57.m128_f32[0]
                  - (float)(*(float *)_mm_shuffle_epi32((__m128i)*(unsigned __int64 *)v87.m_normal.m_floats, 229).m128i_i32
                          * v87.m_depth);
  v55.m128_f32[0] = v55.m128_f32[0] - (float)(v87.m_depth * v87.m_normal.m_floats[2]);
  v67 = _mm_add_ps(
          (__m128)*(unsigned __int64 *)wtrs0->m_origin.m_floats,
          _mm_add_ps(
            _mm_mul_ps(
              _mm_shuffle_ps(v55, v55, 224),
              _mm_unpacklo_ps(
                (__m128)LODWORD(wtrs0->m_basis.m_el[0].m_floats[2]),
                (__m128)LODWORD(wtrs0->m_basis.m_el[1].m_floats[2]))),
            _mm_add_ps(
              _mm_mul_ps(
                _mm_shuffle_ps(v57, v57, 224),
                _mm_unpacklo_ps(
                  (__m128)LODWORD(wtrs0->m_basis.m_el[0].m_floats[1]),
                  (__m128)LODWORD(wtrs0->m_basis.m_el[1].m_floats[1]))),
              _mm_mul_ps(
                _mm_shuffle_ps(v58, v58, 224),
                _mm_unpacklo_ps(
                  (__m128)LODWORD(wtrs0->m_basis.m_el[0].m_floats[0]),
                  (__m128)LODWORD(wtrs0->m_basis.m_el[1].m_floats[0]))))));
  v55.m128_f32[0] = (float)((float)(v55.m128_f32[0] * wtrs0->m_basis.m_el[2].m_floats[2])
                          + (float)((float)(v57.m128_f32[0] * wtrs0->m_basis.m_el[2].m_floats[1])
                                  + (float)(v58.m128_f32[0] * wtrs0->m_basis.m_el[2].m_floats[0])))
                  + wtrs0->m_origin.m_floats[2];
  results->witnesses[1] = (btVector3)_mm_shuffle_ps(v67, _mm_shuffle_ps((__m128)0LL, v55, 1), 36);
  v63.m128_f32[0] = -v64;
  results->normal = (btVector3)_mm_movelh_ps(_mm_xor_ps(v66, *(__m128 *)&stru_3E4970.x), v63);
  results->distance = -m_depth;
  return 1;
}


// Address: 0x1da0850 | Name: _ZN15btGjkEpaSolver214SignedDistanceERK9btVector3fPK13btConvexShapeRK11btTransformRNS_8sResultsE
btScalar __fastcall btGjkEpaSolver2::SignedDistance(
        const btVector3 *position,
        btScalar margin,
        const btConvexShape *shape0,
        const btTransform *wtrs0,
        btGjkEpaSolver2::sResults *results)
{
  float v8; // xmm15_4
  __m128 v9; // xmm12
  float v10; // xmm6_4
  float v11; // xmm4_4
  float v12; // xmm0_4
  float v13; // xmm5_4
  float v14; // xmm14_4
  float v15; // xmm3_4
  float v16; // xmm5_4
  float v17; // xmm4_4
  btScalar v18; // xmm5_4
  float v19; // xmm3_4
  float v20; // xmm13_4
  btScalar v21; // xmm7_4
  float v22; // xmm8_4
  float v23; // xmm11_4
  __m128 v24; // xmm1
  __m128 v25; // xmm10
  __m128 v26; // xmm14
  __m128 v27; // xmm12
  __m128 v28; // xmm0
  __m128 v29; // xmm6
  gjkepa2_impl::GJK::eStatus::_ v30; // eax
  btScalar result; // xmm0_4
  gjkepa2_impl::GJK::sSimplex *m_simplex; // rcx
  __m128 v33; // xmm8
  unsigned __int64 v34; // rbx
  __m128 v35; // xmm9
  __m128 v36; // xmm10
  __m128 v37; // xmm6
  __m128 v38; // xmm7
  __m128 v39; // xmm5
  __m128 v40; // xmm0
  gjkepa2_impl::GJK::sSV *v41; // rsi
  btVector3 (*Ls)(const btConvexShape *, const btVector3 *); // rax
  _QWORD *v43; // rdi
  gjkepa2_impl::GJK::sSV *v44; // rax
  __m128 v45; // xmm8
  __m128 v46; // xmm7
  __m128 v47; // xmm2
  btVector3 (*v48)(const btConvexShape *, const btVector3 *); // rax
  _QWORD *v49; // rdi
  __m128 v50; // xmm0
  float v51; // xmm3_4
  __m128 v52; // xmm4
  float v53; // xmm1_4
  __m128 v54; // xmm2
  float v55; // xmm0_4
  __m128 v56; // xmm2
  __m128 v57; // xmm4
  __m128 v58; // xmm2
  __m128 v59; // xmm1
  __m128 v60; // xmm9
  __m128 v61; // xmm4
  __m128 v62; // xmm0
  int m_shapeType; // xmm5_4
  float v64; // xmm5_4
  __m128 v65; // xmm7
  float v66; // xmm6_4
  float v67; // xmm0_4
  __m128 v68; // xmm3
  __m128 v69; // [rsp+20h] [rbp-3B8h]
  __m128 v70; // [rsp+20h] [rbp-3B8h]
  __m128 v71; // [rsp+20h] [rbp-3B8h]
  __m128 v72; // [rsp+20h] [rbp-3B8h]
  __m128 v73; // [rsp+30h] [rbp-3A8h]
  __m128 v74; // [rsp+40h] [rbp-398h]
  __m128 v75; // [rsp+40h] [rbp-398h]
  float v76; // [rsp+5Ch] [rbp-37Ch]
  gjkepa2_impl::tShape shapearg; // [rsp+60h] [rbp-378h] BYREF
  btConvexShape shape1; // [rsp+100h] [rbp-2D8h] BYREF
  __int128 v79; // [rsp+118h] [rbp-2C0h]
  float v80; // [rsp+128h] [rbp-2B0h]
  btScalar v81; // [rsp+138h] [rbp-2A0h]
  __m128 v82; // [rsp+140h] [rbp-298h]
  btVector3 guess; // [rsp+150h] [rbp-288h] BYREF
  btTransform wtrs1; // [rsp+160h] [rbp-278h] BYREF
  __m128 v85; // [rsp+1A0h] [rbp-238h]
  __m128 v86; // [rsp+1B0h] [rbp-228h]
  __m128 v87; // [rsp+1C0h] [rbp-218h]
  gjkepa2_impl::GJK v88; // [rsp+1D0h] [rbp-208h] BYREF

  shape1.m_userPointer = 0;
  v79 = xmmword_3E58F0;
  shape1._vptr$btCollisionShape = (int (**)(void))&off_299BEE8;
  shape1.m_shapeType = 8;
  v80 = margin;
  v81 = margin;
  wtrs1.m_basis.m_el[0].m_floats[0] = 1.0;
  *(btVector3 *)((char *)wtrs1.m_basis.m_el + 4) = 0;
  wtrs1.m_basis.m_el[1].m_floats[1] = 1.0;
  *(btVector3 *)((char *)&wtrs1.m_basis.m_el[1] + 8) = 0;
  *(_QWORD *)&wtrs1.m_basis.m_el[2].m_floats[2] = 1065353216;
  wtrs1.m_origin = *position;
  *(btVector3 *)((char *)results->witnesses + 12) = 0;
  *(_OWORD *)&results->status = 0;
  results->witnesses[1].m_floats[3] = 0.0;
  shapearg.m_shapes[0] = shape0;
  shapearg.m_shapes[1] = &shape1;
  v8 = COERCE_FLOAT(*(_QWORD *)wtrs0->m_basis.m_el[1].m_floats) * 0.0;
  v9 = (__m128)*(unsigned __int64 *)wtrs0->m_basis.m_el[0].m_floats;
  v74 = (__m128)*(unsigned __int64 *)wtrs0->m_basis.m_el[2].m_floats;
  v10 = COERCE_FLOAT(*(_QWORD *)wtrs0->m_basis.m_el[2].m_floats) * 0.0;
  v11 = *(float *)_mm_shuffle_epi32((__m128i)*(unsigned __int64 *)wtrs0->m_basis.m_el[1].m_floats, 229).m128i_i32;
  v69 = (__m128)*(unsigned __int64 *)wtrs0->m_basis.m_el[1].m_floats;
  v12 = v11 * 0.0;
  v13 = *(float *)_mm_shuffle_epi32((__m128i)v9, 229).m128i_i32;
  v14 = v13 + (float)(v11 * 0.0);
  v15 = *(float *)_mm_shuffle_epi32((__m128i)v74, 229).m128i_i32;
  v16 = v13 * 0.0;
  v17 = v11 + v16;
  v18 = (float)(v16 + v12) + v15;
  v19 = v15 * 0.0;
  v20 = wtrs0->m_basis.m_el[0].m_floats[2];
  v24 = v9;
  v21 = (float)((float)(v9.m128_f32[0] * 0.0) + COERCE_FLOAT(*(_QWORD *)wtrs0->m_basis.m_el[1].m_floats)) + v10;
  v22 = wtrs0->m_basis.m_el[1].m_floats[2];
  v23 = wtrs0->m_basis.m_el[2].m_floats[2];
  v24.m128_f32[0] = (float)((float)(v9.m128_f32[0] * 0.0) + v8) + v74.m128_f32[0];
  shapearg.m_toshape1.m_el[0].m_floats[0] = (float)(COERCE_FLOAT(*(_QWORD *)wtrs0->m_basis.m_el[0].m_floats) + v8) + v10;
  shapearg.m_toshape1.m_el[0].m_floats[1] = v14 + v19;
  shapearg.m_toshape1.m_el[0].m_floats[2] = (float)(v20 + (float)(v22 * 0.0)) + (float)(v23 * 0.0);
  shapearg.m_toshape1.m_el[0].m_floats[3] = 0.0;
  shapearg.m_toshape1.m_el[1].m_floats[0] = v21;
  shapearg.m_toshape1.m_el[1].m_floats[1] = v17 + v19;
  shapearg.m_toshape1.m_el[1].m_floats[2] = (float)((float)(0.0 * v20) + v22) + (float)(v23 * 0.0);
  shapearg.m_toshape1.m_el[1].m_floats[3] = 0.0;
  LODWORD(shapearg.m_toshape1.m_el[2].m_floats[0]) = v24.m128_i32[0];
  shapearg.m_toshape1.m_el[2].m_floats[1] = v18;
  shapearg.m_toshape1.m_el[2].m_floats[2] = (float)((float)(0.0 * v20) + (float)(v22 * 0.0)) + v23;
  shapearg.m_toshape1.m_el[2].m_floats[3] = 0.0;
  v25 = (__m128)LODWORD(wtrs1.m_origin.m_floats[0]);
  v25.m128_f32[0] = wtrs1.m_origin.m_floats[0] - wtrs0->m_origin.m_floats[0];
  v26 = _mm_mul_ps(_mm_shuffle_ps(v25, v25, 224), v9);
  v27 = (__m128)LODWORD(wtrs1.m_origin.m_floats[1]);
  v27.m128_f32[0] = wtrs1.m_origin.m_floats[1] - wtrs0->m_origin.m_floats[1];
  v28 = (__m128)LODWORD(wtrs1.m_origin.m_floats[2]);
  v28.m128_f32[0] = wtrs1.m_origin.m_floats[2] - wtrs0->m_origin.m_floats[2];
  v29 = 0;
  v29.m128_f32[0] = (float)(v28.m128_f32[0] * v23)
                  + (float)((float)(v27.m128_f32[0] * v22) + (float)(v25.m128_f32[0] * v20));
  shapearg.m_toshape0.m_basis.m_el[0].m_floats[0] = shapearg.m_toshape1.m_el[0].m_floats[0];
  shapearg.m_toshape0.m_basis.m_el[0].m_floats[1] = v21;
  LODWORD(shapearg.m_toshape0.m_basis.m_el[0].m_floats[2]) = v24.m128_i32[0];
  shapearg.m_toshape0.m_basis.m_el[0].m_floats[3] = 0.0;
  shapearg.m_toshape0.m_basis.m_el[1].m_floats[0] = shapearg.m_toshape1.m_el[0].m_floats[1];
  shapearg.m_toshape0.m_basis.m_el[1].m_floats[1] = v17 + v19;
  shapearg.m_toshape0.m_basis.m_el[1].m_floats[2] = v18;
  shapearg.m_toshape0.m_basis.m_el[1].m_floats[3] = 0.0;
  shapearg.m_toshape0.m_basis.m_el[2].m_floats[0] = shapearg.m_toshape1.m_el[0].m_floats[2];
  shapearg.m_toshape0.m_basis.m_el[2].m_floats[1] = shapearg.m_toshape1.m_el[1].m_floats[2];
  shapearg.m_toshape0.m_basis.m_el[2].m_floats[2] = shapearg.m_toshape1.m_el[2].m_floats[2];
  shapearg.m_toshape0.m_basis.m_el[2].m_floats[3] = 0.0;
  _mm_storel_ps(
    (double *)shapearg.m_toshape0.m_origin.m_floats,
    _mm_add_ps(
      _mm_mul_ps(_mm_shuffle_ps(v28, v28, 224), v74),
      _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(v27, v27, 224), v69), v26)));
  _mm_storel_ps((double *)&shapearg.m_toshape0.m_origin.m_floats[2], v29);
  *(_OWORD *)&shapearg.Ls = (unsigned __int64)btConvexShape::localGetSupportVertexWithoutMarginNonVirtual;
  *(_OWORD *)&shapearg.LsScaled = (unsigned __int64)btConvexShape::localGetSupportVertexWithoutMarginNonVirtual;
  *(_QWORD *)&v88.m_nfree = 0;
  memset(&v88.m_ray, 0, 20);
  guess = (btVector3)xmmword_3E58F0;
  v88.m_status = gjkepa2_impl::GJK::eStatus::_::Failed;
  v30 = gjkepa2_impl::GJK::Evaluate(&v88, &shapearg, &guess);
  result = 3.4028235e38;
  if ( v30 == gjkepa2_impl::GJK::eStatus::_::Inside )
  {
    result = 3.4028235e38;
    if ( btGjkEpaSolver2::Penetration(shape0, wtrs0, &shape1, &wtrs1, &v88.m_ray, results, 1) )
    {
      v52 = _mm_sub_ps(
              (__m128)*(unsigned __int64 *)results->witnesses[0].m_floats,
              (__m128)*(unsigned __int64 *)results->witnesses[1].m_floats);
      v53 = results->witnesses[0].m_floats[2] - results->witnesses[1].m_floats[2];
      v54 = _mm_mul_ps(v52, v52);
      v55 = fsqrt((float)(v53 * v53) + (float)(_mm_shuffle_ps(v54, v54, 229).m128_f32[0] + v54.m128_f32[0]));
      if ( v55 >= 0.00000011920929 )
      {
        v56 = (__m128)0x3F800000u;
        v56.m128_f32[0] = 1.0 / v55;
        v57 = _mm_mul_ps(v52, _mm_shuffle_ps(v56, v56, 224));
        v58 = 0;
        v58.m128_f32[0] = v53 * (float)(1.0 / v55);
        results->normal = (btVector3)_mm_movelh_ps(v57, v58);
      }
      return -v55;
    }
  }
  else if ( v30 == gjkepa2_impl::GJK::eStatus::_::Valid )
  {
    m_simplex = v88.m_simplex;
    if ( v88.m_simplex->rank )
    {
      v33 = 0;
      v34 = 0;
      v35 = 0;
      v36 = 0;
      v37 = 0;
      v38 = 0;
      v39 = 0;
      do
      {
        v40 = (__m128)LODWORD(m_simplex->p[v34]);
        v41 = m_simplex->c[v34];
        Ls = shapearg.Ls;
        v43 = (int (***)(void))((char *)&shapearg.m_shapes[0]->_vptr$btCollisionShape + *((_QWORD *)&shapearg.Ls + 1));
        v75 = v33;
        v73 = v38;
        v70 = v39;
        v82 = v35;
        v87 = v36;
        v76 = v40.m128_f32[0];
        if ( ((__int64)shapearg.Ls & 1) != 0 )
          Ls = *(btVector3 (**)(const btConvexShape *, const btVector3 *))((char *)shapearg.Ls + *v43 - 1);
        *(double *)v40.m128_u64 = ((double (__fastcall *)(_QWORD *, gjkepa2_impl::GJK::sSV *))Ls)(v43, v41);
        v44 = v88.m_simplex->c[v34];
        v45 = _mm_xor_ps((__m128)LODWORD(v44->d.m_floats[0]), *(__m128 *)&stru_3E4970.x);
        v46 = _mm_xor_ps((__m128)LODWORD(v44->d.m_floats[1]), *(__m128 *)&stru_3E4970.x);
        v47 = _mm_xor_ps((__m128)LODWORD(v44->d.m_floats[2]), *(__m128 *)&stru_3E4970.x);
        v48 = shapearg.Ls;
        v49 = (int (***)(void))((char *)&shapearg.m_shapes[1]->_vptr$btCollisionShape + *((_QWORD *)&shapearg.Ls + 1));
        v86 = v24;
        v85 = v40;
        if ( ((__int64)shapearg.Ls & 1) != 0 )
          v48 = *(btVector3 (**)(const btConvexShape *, const btVector3 *))((char *)shapearg.Ls + *v49 - 1);
        v50 = 0;
        v50.m128_f32[0] = (float)(v47.m128_f32[0] * shapearg.m_toshape1.m_el[2].m_floats[2])
                        + (float)((float)(v46.m128_f32[0] * shapearg.m_toshape1.m_el[2].m_floats[1])
                                + (float)(v45.m128_f32[0] * shapearg.m_toshape1.m_el[2].m_floats[0]));
        guess = (btVector3)_mm_movelh_ps(
                             _mm_add_ps(
                               _mm_mul_ps(
                                 _mm_shuffle_ps(v47, v47, 224),
                                 _mm_unpacklo_ps(
                                   (__m128)LODWORD(shapearg.m_toshape1.m_el[0].m_floats[2]),
                                   (__m128)LODWORD(shapearg.m_toshape1.m_el[1].m_floats[2]))),
                               _mm_add_ps(
                                 _mm_mul_ps(
                                   _mm_shuffle_ps(v46, v46, 224),
                                   _mm_unpacklo_ps(
                                     (__m128)LODWORD(shapearg.m_toshape1.m_el[0].m_floats[1]),
                                     (__m128)LODWORD(shapearg.m_toshape1.m_el[1].m_floats[1]))),
                                 _mm_mul_ps(
                                   _mm_shuffle_ps(v45, v45, 224),
                                   _mm_unpacklo_ps(
                                     (__m128)LODWORD(shapearg.m_toshape1.m_el[0].m_floats[0]),
                                     (__m128)LODWORD(shapearg.m_toshape1.m_el[1].m_floats[0]))))),
                             v50);
        *(double *)v50.m128_u64 = ((double (__fastcall *)(_QWORD *, btVector3 *))v48)(v49, &guess);
        v36 = v87;
        v36.m128_f32[0] = v87.m128_f32[0] + (float)(v76 * v85.m128_f32[0]);
        v35 = v82;
        v35.m128_f32[0] = v82.m128_f32[0] + (float)(_mm_shuffle_ps(v85, v85, 229).m128_f32[0] * v76);
        v33 = v75;
        v33.m128_f32[0] = v75.m128_f32[0] + (float)(v86.m128_f32[0] * v76);
        v51 = _mm_shuffle_ps(v50, v50, 229).m128_f32[0];
        v39 = v70;
        v39.m128_f32[0] = v70.m128_f32[0]
                        + (float)((float)((float)((float)(shapearg.m_toshape0.m_basis.m_el[0].m_floats[2]
                                                        * v24.m128_f32[0])
                                                + (float)((float)(shapearg.m_toshape0.m_basis.m_el[0].m_floats[1] * v51)
                                                        + (float)(shapearg.m_toshape0.m_basis.m_el[0].m_floats[0]
                                                                * v50.m128_f32[0])))
                                        + shapearg.m_toshape0.m_origin.m_floats[0])
                                * v76);
        v38 = v73;
        v38.m128_f32[0] = v73.m128_f32[0]
                        + (float)((float)((float)((float)(shapearg.m_toshape0.m_basis.m_el[1].m_floats[2]
                                                        * v24.m128_f32[0])
                                                + (float)((float)(shapearg.m_toshape0.m_basis.m_el[1].m_floats[1] * v51)
                                                        + (float)(shapearg.m_toshape0.m_basis.m_el[1].m_floats[0]
                                                                * v50.m128_f32[0])))
                                        + shapearg.m_toshape0.m_origin.m_floats[1])
                                * v76);
        v24.m128_f32[0] = (float)((float)((float)(v24.m128_f32[0] * shapearg.m_toshape0.m_basis.m_el[2].m_floats[2])
                                        + (float)((float)(v51 * shapearg.m_toshape0.m_basis.m_el[2].m_floats[1])
                                                + (float)(shapearg.m_toshape0.m_basis.m_el[2].m_floats[0]
                                                        * v50.m128_f32[0])))
                                + shapearg.m_toshape0.m_origin.m_floats[2])
                        * v76;
        v37.m128_f32[0] = v37.m128_f32[0] + v24.m128_f32[0];
        ++v34;
        m_simplex = v88.m_simplex;
      }
      while ( v34 < v88.m_simplex->rank );
    }
    else
    {
      v39 = 0;
      v38 = 0;
      v37 = 0;
      v36 = 0;
      v35 = 0;
      v33 = 0;
    }
    v59 = _mm_add_ps(
            _mm_mul_ps(
              _mm_shuffle_ps(v33, v33, 224),
              _mm_unpacklo_ps(
                (__m128)LODWORD(wtrs0->m_basis.m_el[0].m_floats[2]),
                (__m128)LODWORD(wtrs0->m_basis.m_el[1].m_floats[2]))),
            _mm_add_ps(
              _mm_mul_ps(
                _mm_shuffle_ps(v35, v35, 224),
                _mm_unpacklo_ps(
                  (__m128)LODWORD(wtrs0->m_basis.m_el[0].m_floats[1]),
                  (__m128)LODWORD(wtrs0->m_basis.m_el[1].m_floats[1]))),
              _mm_mul_ps(
                _mm_shuffle_ps(v36, v36, 224),
                _mm_unpacklo_ps(
                  (__m128)LODWORD(wtrs0->m_basis.m_el[0].m_floats[0]),
                  (__m128)LODWORD(wtrs0->m_basis.m_el[1].m_floats[0])))));
    v33.m128_f32[0] = (float)((float)(v33.m128_f32[0] * wtrs0->m_basis.m_el[2].m_floats[2])
                            + (float)((float)(v35.m128_f32[0] * wtrs0->m_basis.m_el[2].m_floats[1])
                                    + (float)(v36.m128_f32[0] * wtrs0->m_basis.m_el[2].m_floats[0])))
                    + wtrs0->m_origin.m_floats[2];
    v60 = _mm_add_ps((__m128)*(unsigned __int64 *)wtrs0->m_origin.m_floats, v59);
    results->witnesses[0] = (btVector3)_mm_shuffle_ps(v60, _mm_shuffle_ps((__m128)0LL, v33, 1), 36);
    v61 = _mm_add_ps(
            (__m128)*(unsigned __int64 *)wtrs0->m_origin.m_floats,
            _mm_add_ps(
              _mm_mul_ps(
                _mm_shuffle_ps(v37, v37, 224),
                _mm_unpacklo_ps(
                  (__m128)LODWORD(wtrs0->m_basis.m_el[0].m_floats[2]),
                  (__m128)LODWORD(wtrs0->m_basis.m_el[1].m_floats[2]))),
              _mm_add_ps(
                _mm_mul_ps(
                  _mm_shuffle_ps(v38, v38, 224),
                  _mm_unpacklo_ps(
                    (__m128)LODWORD(wtrs0->m_basis.m_el[0].m_floats[1]),
                    (__m128)LODWORD(wtrs0->m_basis.m_el[1].m_floats[1]))),
                _mm_mul_ps(
                  _mm_shuffle_ps(v39, v39, 224),
                  _mm_unpacklo_ps(
                    (__m128)LODWORD(wtrs0->m_basis.m_el[0].m_floats[0]),
                    (__m128)LODWORD(wtrs0->m_basis.m_el[1].m_floats[0]))))));
    v37.m128_f32[0] = (float)((float)(v37.m128_f32[0] * wtrs0->m_basis.m_el[2].m_floats[2])
                            + (float)((float)(v38.m128_f32[0] * wtrs0->m_basis.m_el[2].m_floats[1])
                                    + (float)(v39.m128_f32[0] * wtrs0->m_basis.m_el[2].m_floats[0])))
                    + wtrs0->m_origin.m_floats[2];
    v62 = _mm_shuffle_ps((__m128)0LL, v37, 1);
    results->witnesses[1] = (btVector3)_mm_shuffle_ps(v61, v62, 36);
    switch ( shape0->m_shapeType )
    {
      case 0:
      case 1:
      case 4:
      case 5:
      case 0xA:
      case 0xB:
      case 0xD:
        m_shapeType = shape0[2].m_shapeType;
        break;
      case 8:
        *(float *)&m_shapeType = *(float *)&shape0[1].m_userPointer * *(float *)&shape0[1]._vptr$btCollisionShape;
        break;
      default:
        v71 = v61;
        *(double *)v62.m128_u64 = (*((double (__fastcall **)(const btConvexShape *))shape0->_vptr$btCollisionShape + 13))(shape0);
        m_shapeType = v62.m128_i32[0];
        v61 = v71;
        break;
    }
    switch ( shape1.m_shapeType )
    {
      case 0:
      case 1:
      case 4:
      case 5:
      case 0xA:
      case 0xB:
      case 0xD:
        v62.m128_f32[0] = v81;
        break;
      case 8:
        v62.m128_f32[0] = v80 * *(float *)&v79;
        break;
      default:
        v72 = v61;
        v82.m128_i32[0] = m_shapeType;
        (*((void (__fastcall **)(btConvexShape *))shape1._vptr$btCollisionShape + 13))(&shape1);
        m_shapeType = v82.m128_i32[0];
        v61 = v72;
        break;
    }
    v64 = *(float *)&m_shapeType + v62.m128_f32[0];
    v65 = _mm_shuffle_ps(v61, v61, 229);
    v61.m128_f32[0] = v61.m128_f32[0] - v60.m128_f32[0];
    v65.m128_f32[0] = v65.m128_f32[0] - _mm_shuffle_ps(v60, v60, 229).m128_f32[0];
    v66 = v37.m128_f32[0] - v33.m128_f32[0];
    v67 = fsqrt(
            (float)(v66 * v66)
          + (float)((float)(v65.m128_f32[0] * v65.m128_f32[0]) + (float)(v61.m128_f32[0] * v61.m128_f32[0])));
    v61.m128_f32[0] = v61.m128_f32[0] * (float)(1.0 / v67);
    v65.m128_f32[0] = v65.m128_f32[0] * (float)(1.0 / v67);
    v68 = 0;
    v68.m128_f32[0] = (float)(1.0 / v67) * v66;
    results->normal = (btVector3)_mm_movelh_ps(_mm_unpacklo_ps(v61, v65), v68);
    results->witnesses[0].m_floats[0] = (float)(v64 * v61.m128_f32[0]) + results->witnesses[0].m_floats[0];
    results->witnesses[0].m_floats[1] = (float)(v65.m128_f32[0] * v64) + results->witnesses[0].m_floats[1];
    results->witnesses[0].m_floats[2] = (float)(v68.m128_f32[0] * v64) + results->witnesses[0].m_floats[2];
    return v67 - v64;
  }
  return result;
}


// Address: 0x1da12c0 | Name: _ZN15btGjkEpaSolver214SignedDistanceEPK13btConvexShapeRK11btTransformS2_S5_RK9btVector3RNS_8sResultsE
bool __fastcall btGjkEpaSolver2::SignedDistance(
        const btConvexShape *shape0,
        const btTransform *wtrs0,
        const btConvexShape *shape1,
        const btTransform *wtrs1,
        const btVector3 *guess,
        btGjkEpaSolver2::sResults *results)
{
  if ( btGjkEpaSolver2::Distance(shape0, wtrs0, shape1, wtrs1, guess, results) )
    return 1;
  else
    return btGjkEpaSolver2::Penetration(shape0, wtrs0, shape1, wtrs1, guess, results, 0);
}


// Address: 0x1dc3690 | Name: _ZN12gjkepa2_impl3GJK8EvaluateERKNS_13MinkowskiDiffERK9btVector3S6_S6_
gjkepa2_impl::GJK::eStatus::_ __fastcall gjkepa2_impl::GJK::Evaluate(
        gjkepa2_impl::GJK *this,
        const gjkepa2_impl::tShape *shapearg,
        const btVector3 *guess,
        const btVector3 *scale0,
        const btVector3 *scale1)
{
  gjkepa2_impl::GJK::sSV *v7; // rsi
  __int128 v8; // xmm0
  __m128 v9; // xmm0
  __m128 v10; // xmm1
  float v11; // xmm2_4
  __m128 v12; // xmm1
  __m128 v13; // xmm3
  float v14; // xmm2_4
  __m128 v15; // xmm3
  __m128 v16; // xmm1
  __m128 v17; // xmm2
  btVector3 v18; // xmm0
  btVector3 (*v19)(const btConvexShape *, const btVector3 *, const btVector3 *); // rax
  _QWORD *v20; // rdi
  __m128 v21; // xmm2
  btVector3 v22; // xmm0
  btVector3 v23; // xmm0
  btVector3 (*LsScaled)(const btConvexShape *, const btVector3 *, const btVector3 *); // rax
  _QWORD *v25; // rdi
  __m128 v26; // xmm1
  btVector3 v27; // kr00_16
  __m128 v28; // xmm1
  gjkepa2_impl::GJK::sSV *v29; // rax
  gjkepa2_impl::U m_current; // esi
  __m128 v31; // xmm0
  __m128 v32; // xmm1
  __int64 v33; // r12
  __m128 v34; // xmm7
  int v35; // edx
  __int64 v36; // rcx
  __m128 v37; // xmm2
  float v38; // xmm3_4
  __int64 v39; // r14
  gjkepa2_impl::U *p_rank; // rbx
  char *v41; // r15
  __int64 v42; // rax
  __int64 v43; // rcx
  gjkepa2_impl::GJK::sSV *v44; // rbp
  __m128 v45; // xmm2
  __m128 v46; // xmm0
  __m128 v47; // xmm1
  __m128 v48; // xmm2
  __m128 v49; // xmm0
  btVector3 (*v50)(const btConvexShape *, const btVector3 *, const btVector3 *); // rax
  _QWORD *v51; // rdi
  __m128 v52; // xmm2
  btVector3 v53; // xmm0
  btVector3 v54; // kr10_16
  __m128 v55; // xmm3
  gjkepa2_impl::U v56; // eax
  __int64 v57; // rcx
  float v58; // xmm0_4
  __m128 v59; // xmm1
  __m128 v60; // xmm2
  __m128 v61; // xmm5
  __m128 v62; // xmm5
  __m128 v63; // xmm5
  __m128 v64; // xmm5
  __m128 v65; // xmm5
  __m128 v66; // xmm5
  __m128 v67; // xmm2
  __m128 v68; // xmm2
  __m128 v69; // xmm7
  float v70; // xmm0_4
  __m128 v71; // xmm0
  gjkepa2_impl::GJK::sSimplex *v72; // rcx
  gjkepa2_impl::GJK::sSV *v73; // rax
  gjkepa2_impl::GJK::sSV *v74; // rcx
  float v75; // xmm4_4
  float v76; // xmm10_4
  float v77; // xmm3_4
  __m128 v78; // xmm0
  __m128 v79; // xmm8
  __m128 v80; // xmm2
  __m128 v81; // xmm6
  float v82; // xmm6_4
  __m128 v83; // xmm5
  float v84; // xmm5_4
  float v85; // xmm4_4
  float v86; // xmm2_4
  float v87; // xmm4_4
  const btVector3 *p_w; // rdi
  btVector3 *v89; // rsi
  btVector3 *v90; // rdx
  btVector3 *v91; // rcx
  const btVector3 *v92; // rdi
  btVector3 *v93; // rsi
  btVector3 *v94; // rdx
  __int64 v95; // r8
  __int64 v96; // r9
  __int64 v97; // rsi
  gjkepa2_impl::U v98; // r10d
  gjkepa2_impl::U *v99; // rdi
  gjkepa2_impl::GJK::sSimplex *v100; // r14
  __int64 v101; // rbp
  gjkepa2_impl::GJK::sSV *v102; // rcx
  __int64 v103; // rbx
  char *v104; // rdx
  unsigned int v105; // ecx
  gjkepa2_impl::GJK::sSV *v106; // rax
  __m128 v107; // xmm2
  __m128 v108; // xmm4
  __int64 v109; // rax
  gjkepa2_impl::GJK::eStatus::_ result; // eax
  float v111; // xmm2_4
  char *v112; // rdx
  __int64 v113; // rsi
  gjkepa2_impl::GJK::sSV *v114; // rax
  __int64 m_nfree; // rdx
  gjkepa2_impl::U m; // [rsp+Ch] [rbp-FCh] BYREF
  __m128 v117; // [rsp+10h] [rbp-F8h]
  btVector3 v118; // [rsp+20h] [rbp-E8h] BYREF
  const btVector3 *v119; // [rsp+30h] [rbp-D8h]
  btVector3 *v120; // [rsp+38h] [rbp-D0h]
  gjkepa2_impl::U v121; // [rsp+40h] [rbp-C8h]
  int v122; // [rsp+44h] [rbp-C4h]
  float v123; // [rsp+48h] [rbp-C0h]
  float v124; // [rsp+4Ch] [rbp-BCh]
  __m128 v125; // [rsp+50h] [rbp-B8h]
  btVector3 *p_m_ray; // [rsp+68h] [rbp-A0h]
  btVector3 d; // [rsp+70h] [rbp-98h] BYREF
  btVector3 v128; // [rsp+80h] [rbp-88h]
  btVector3 v129; // [rsp+90h] [rbp-78h]
  btVector3 w; // [rsp+A0h] [rbp-68h]
  gjkepa2_impl::GJK::sSimplex *m_simplices; // [rsp+B8h] [rbp-50h]
  __m128 v132; // [rsp+C0h] [rbp-48h]

  v120 = (btVector3 *)scale1;
  v119 = scale0;
  this->m_free[0] = this->m_store;
  this->m_free[1] = &this->m_store[1];
  this->m_free[2] = &this->m_store[2];
  v7 = &this->m_store[3];
  this->m_free[3] = &this->m_store[3];
  *(_QWORD *)&this->m_nfree = 4;
  this->m_status = gjkepa2_impl::GJK::eStatus::_::Valid;
  *(_OWORD *)this->m_shape.m_shapes = *(_OWORD *)shapearg->m_shapes;
  this->m_shape.m_toshape1 = shapearg->m_toshape1;
  this->m_shape.m_toshape0 = shapearg->m_toshape0;
  v8 = *(_OWORD *)&shapearg->LsScaled;
  *(_OWORD *)&this->m_shape.Ls = *(_OWORD *)&shapearg->Ls;
  *(_OWORD *)&this->m_shape.LsScaled = v8;
  this->m_distance = 0.0;
  this->m_simplices[0].rank = 0;
  p_m_ray = &this->m_ray;
  this->m_ray = *guess;
  v9 = (__m128)*(unsigned __int64 *)this->m_ray.m_floats;
  v10 = _mm_mul_ps(v9, v9);
  v11 = _mm_shuffle_ps(v10, v10, 229).m128_f32[0] + v10.m128_f32[0];
  v12 = (__m128)LODWORD(this->m_ray.m_floats[2]);
  v13 = v12;
  v13.m128_f32[0] = (float)(v12.m128_f32[0] * v12.m128_f32[0]) + v11;
  this->m_simplices[0].p[0] = 0.0;
  this->m_nfree = 3;
  this->m_simplices[0].c[0] = &this->m_store[3];
  this->m_simplices[0].rank = 1;
  v132 = v13;
  if ( v13.m128_f32[0] <= 0.0 )
  {
    v23 = (btVector3)_mm_move_epi64(_mm_cvtsi32_si128(0x3F800000u));
    this->m_store[3].d = v23;
    LsScaled = this->m_shape.LsScaled;
    v25 = (int (***)(void))((char *)&this->m_shape.m_shapes[0]->_vptr$btCollisionShape
                          + *((_QWORD *)&this->m_shape.LsScaled + 1));
    if ( ((unsigned __int8)LsScaled & 1) != 0 )
      LsScaled = *(btVector3 (**)(const btConvexShape *, const btVector3 *, const btVector3 *))((char *)LsScaled
                                                                                              + *v25
                                                                                              - 1);
    *(double *)v23.m_floats = ((double (__fastcall *)(_QWORD *, gjkepa2_impl::GJK::sSV *, const btVector3 *))LsScaled)(
                                v25,
                                v7,
                                v119);
    v117 = (__m128)v23;
    v125 = v12;
    v26 = 0;
    v26.m128_f32[0] = -this->m_store[3].d.m_floats[2];
    v22 = (btVector3)_mm_movelh_ps(
                       _mm_xor_ps((__m128)*(unsigned __int64 *)this->m_store[3].d.m_floats, *(__m128 *)&stru_3E4970.x),
                       v26);
  }
  else
  {
    v14 = fsqrt(v13.m128_f32[0]);
    v15 = (__m128)0x3F800000u;
    v15.m128_f32[0] = 1.0 / v14;
    v12.m128_f32[0] = v12.m128_f32[0] * (float)(1.0 / v14);
    v16 = _mm_xor_ps(v12, *(__m128 *)&stru_3E4970.x);
    v17 = 0;
    v17.m128_f32[0] = v16.m128_f32[0];
    v18 = (btVector3)_mm_movelh_ps(
                       _mm_xor_ps(_mm_mul_ps(v9, _mm_shuffle_ps(v15, v15, 224)), *(__m128 *)&stru_3E4970.x),
                       v17);
    this->m_store[3].d = v18;
    v19 = this->m_shape.LsScaled;
    v20 = (int (***)(void))((char *)&this->m_shape.m_shapes[0]->_vptr$btCollisionShape
                          + *((_QWORD *)&this->m_shape.LsScaled + 1));
    if ( ((unsigned __int8)v19 & 1) != 0 )
      v19 = *(btVector3 (**)(const btConvexShape *, const btVector3 *, const btVector3 *))((char *)v19 + *v20 - 1);
    *(double *)v18.m_floats = ((double (__fastcall *)(_QWORD *, gjkepa2_impl::GJK::sSV *, const btVector3 *))v19)(
                                v20,
                                v7,
                                v119);
    v117 = (__m128)v18;
    v125 = v16;
    v21 = 0;
    v21.m128_f32[0] = -this->m_store[3].d.m_floats[2];
    v22 = (btVector3)_mm_movelh_ps(
                       _mm_xor_ps((__m128)*(unsigned __int64 *)this->m_store[3].d.m_floats, *(__m128 *)&stru_3E4970.x),
                       v21);
  }
  d = v22;
  v27 = gjkepa2_impl::MinkowskiDiff::Support1(&this->m_shape, &d, v120);
  *(_QWORD *)v22.m_floats = *(_QWORD *)v27.m_floats;
  v28 = 0;
  v28.m128_f32[0] = v125.m128_f32[0] - v27.m_floats[2];
  this->m_store[3].w = (btVector3)_mm_movelh_ps(_mm_sub_ps(v117, (__m128)v22), v28);
  this->m_simplices[0].p[0] = 1.0;
  m_simplices = this->m_simplices;
  v29 = this->m_simplices[0].c[0];
  *p_m_ray = v29->w;
  w = v29->w;
  v129 = v29->w;
  v128 = v29->w;
  d = v29->w;
  m_current = this->m_current;
  v31 = (__m128)*(unsigned __int64 *)this->m_ray.m_floats;
  v32 = (__m128)LODWORD(this->m_ray.m_floats[2]);
  LOBYTE(v33) = 0;
  v34.m128_i32[0] = 0;
  v35 = 0;
  while ( 1 )
  {
    v36 = m_current;
    v37 = _mm_mul_ps(v31, v31);
    v38 = fsqrt(
            (float)(v32.m128_f32[0] * v32.m128_f32[0])
          + (float)(_mm_shuffle_ps(v37, v37, 229).m128_f32[0] + v37.m128_f32[0]));
    if ( v38 < 0.000099999997 )
      break;
    v121 = m_current;
    v39 = m_current;
    p_rank = &this->m_simplices[v39].rank;
    v41 = (char *)this + v39 * 56;
    v42 = *p_rank;
    *(_DWORD *)&v41[4 * v42 + 216] = 0;
    v43 = this->m_nfree - 1;
    this->m_nfree = v43;
    v44 = this->m_free[v43];
    *(_QWORD *)&v41[8 * v42 + 184] = v44;
    *p_rank = v42 + 1;
    v45 = (__m128)0x3F800000u;
    v45.m128_f32[0] = 1.0 / v38;
    v32.m128_f32[0] = v32.m128_f32[0] * (float)(1.0 / v38);
    v46 = _mm_xor_ps(_mm_mul_ps(v31, _mm_shuffle_ps(v45, v45, 224)), *(__m128 *)&stru_3E4970.x);
    v47 = _mm_xor_ps(v32, *(__m128 *)&stru_3E4970.x);
    v48 = 0;
    v48.m128_f32[0] = v47.m128_f32[0];
    v49 = _mm_movelh_ps(v46, v48);
    v44->d = (btVector3)v49;
    v50 = this->m_shape.LsScaled;
    v51 = (int (***)(void))((char *)&this->m_shape.m_shapes[0]->_vptr$btCollisionShape
                          + *((_QWORD *)&this->m_shape.LsScaled + 1));
    v122 = v35;
    v124 = v34.m128_f32[0];
    v123 = v38;
    if ( ((unsigned __int8)v50 & 1) != 0 )
      v50 = *(btVector3 (**)(const btConvexShape *, const btVector3 *, const btVector3 *))((char *)v50 + *v51 - 1);
    *(double *)v49.m128_u64 = ((double (__fastcall *)(_QWORD *, gjkepa2_impl::GJK::sSV *, const btVector3 *))v50)(
                                v51,
                                v44,
                                v119);
    v125 = v49;
    v117 = v47;
    v52 = 0;
    v52.m128_f32[0] = -v44->d.m_floats[2];
    v53 = (btVector3)_mm_movelh_ps(
                       _mm_xor_ps((__m128)*(unsigned __int64 *)v44->d.m_floats, *(__m128 *)&stru_3E4970.x),
                       v52);
    v118 = v53;
    v54 = gjkepa2_impl::MinkowskiDiff::Support1(&this->m_shape, &v118, v120);
    *(_QWORD *)v53.m_floats = *(_QWORD *)v54.m_floats;
    v55 = v117;
    v55.m128_f32[0] = v117.m128_f32[0] - v54.m_floats[2];
    v44->w = (btVector3)_mm_shuffle_ps(_mm_sub_ps(v125, (__m128)v53), _mm_shuffle_ps((__m128)0LL, v55, 1), 36);
    v56 = *p_rank;
    v57 = *(_QWORD *)&v41[8 * *p_rank + 176];
    v58 = *(float *)(v57 + 16);
    v59 = (__m128)*(unsigned __int64 *)(v57 + 20);
    v60 = v59;
    v60.m128_f32[0] = v58;
    v61 = _mm_sub_ps(v60, _mm_unpacklo_ps((__m128)LODWORD(d.m_floats[0]), (__m128)LODWORD(d.m_floats[2])));
    v62 = _mm_mul_ps(v61, v61);
    if ( (float)(_mm_shuffle_ps(v62, v62, 229).m128_f32[0]
               + (float)((float)((float)(COERCE_FLOAT(*(_QWORD *)(v57 + 20)) - d.m_floats[1])
                               * (float)(COERCE_FLOAT(*(_QWORD *)(v57 + 20)) - d.m_floats[1]))
                       + v62.m128_f32[0])) < 0.000099999997 )
      goto LABEL_43;
    v63 = _mm_sub_ps(v60, _mm_unpacklo_ps((__m128)LODWORD(v128.m_floats[0]), (__m128)LODWORD(v128.m_floats[2])));
    v64 = _mm_mul_ps(v63, v63);
    if ( (float)(_mm_shuffle_ps(v64, v64, 229).m128_f32[0]
               + (float)((float)((float)(v59.m128_f32[0] - v128.m_floats[1])
                               * (float)(v59.m128_f32[0] - v128.m_floats[1]))
                       + v64.m128_f32[0])) < 0.000099999997 )
      goto LABEL_43;
    v65 = _mm_sub_ps(v60, _mm_unpacklo_ps((__m128)LODWORD(v129.m_floats[0]), (__m128)LODWORD(v129.m_floats[2])));
    v66 = _mm_mul_ps(v65, v65);
    if ( (float)(_mm_shuffle_ps(v66, v66, 229).m128_f32[0]
               + (float)((float)((float)(v59.m128_f32[0] - v129.m_floats[1])
                               * (float)(v59.m128_f32[0] - v129.m_floats[1]))
                       + v66.m128_f32[0])) < 0.000099999997 )
      goto LABEL_43;
    v67 = _mm_sub_ps(v60, _mm_unpacklo_ps((__m128)LODWORD(w.m_floats[0]), (__m128)LODWORD(w.m_floats[2])));
    v68 = _mm_mul_ps(v67, v67);
    if ( (float)(_mm_shuffle_ps(v68, v68, 229).m128_f32[0]
               + (float)((float)((float)(v59.m128_f32[0] - w.m_floats[1]) * (float)(v59.m128_f32[0] - w.m_floats[1]))
                       + v68.m128_f32[0])) < 0.000099999997
      || (v33 = ((_BYTE)v33 + 1) & 3,
          *(&d + v33) = *(btVector3 *)(v57 + 16),
          v69 = _mm_mul_ps((__m128)*(unsigned __int64 *)&this->m_ray.m_floats[1], v59),
          v70 = (float)(v58 * this->m_ray.m_floats[0]) + v69.m128_f32[0],
          v34 = _mm_shuffle_ps(v69, v69, 229),
          v34.m128_f32[0] = fmaxf((float)(v34.m128_f32[0] + v70) / v123, v124),
          v71 = 0,
          (float)((float)(v123 * -0.000099999997) + (float)(v123 - v34.m128_f32[0])) <= 0.0) )
    {
LABEL_43:
      v36 = this->m_current;
      v112 = (char *)this + 56 * v36;
      v113 = (unsigned int)(*((_DWORD *)v112 + 58) - 1);
      *((_DWORD *)v112 + 58) = v113;
      v114 = *(gjkepa2_impl::GJK::sSV **)&v112[8 * v113 + 184];
      m_nfree = this->m_nfree;
      this->m_nfree = m_nfree + 1;
      this->m_free[m_nfree] = v114;
      goto LABEL_44;
    }
    v72 = &this->m_simplices[v39];
    m = 0;
    if ( v56 == 4 )
    {
      p_w = &v72->c[0]->w;
      v89 = &this->m_simplices[v39].c[1]->w;
      v90 = &this->m_simplices[v39].c[2]->w;
      v91 = &this->m_simplices[v39].c[3]->w;
      v117 = v34;
      v71.m128_f32[0] = gjkepa2_impl::GJK::projectorigin(p_w, v89, v90, v91, v118.m_floats, &m);
LABEL_26:
      v34.m128_i32[0] = v117.m128_i32[0];
      goto LABEL_27;
    }
    if ( v56 == 3 )
    {
      v92 = &v72->c[0]->w;
      v93 = &this->m_simplices[v39].c[1]->w;
      v94 = &this->m_simplices[v39].c[2]->w;
      v117 = v34;
      v71.m128_f32[0] = gjkepa2_impl::GJK::projectorigin(v92, v93, v94, v118.m_floats, &m);
      goto LABEL_26;
    }
    v71 = v132;
    if ( v56 == 2 )
    {
      v73 = v72->c[0];
      v74 = this->m_simplices[v39].c[1];
      v75 = v74->w.m_floats[0];
      v76 = v73->w.m_floats[0];
      v77 = v75 - v76;
      v78 = (__m128)*(unsigned __int64 *)&v73->w.m_floats[1];
      v79 = (__m128)*(unsigned __int64 *)&v74->w.m_floats[1];
      v80 = _mm_sub_ps(v79, v78);
      v81 = _mm_mul_ps(v80, v80);
      v82 = _mm_shuffle_ps(v81, v81, 229).m128_f32[0] + (float)((float)(v77 * v77) + v81.m128_f32[0]);
      if ( v82 <= 0.0 )
        goto LABEL_43;
      v83 = _mm_mul_ps(v78, v80);
      v84 = (float)-(float)(_mm_shuffle_ps(v83, v83, 229).m128_f32[0] + (float)((float)(v76 * v77) + v83.m128_f32[0]))
          / v82;
      if ( v84 >= 1.0 )
      {
        *(_QWORD *)v118.m_floats = 0x3F80000000000000LL;
        m = 2;
        v71 = _mm_shuffle_ps(v79, v79, 229);
        v71.m128_f32[0] = (float)(v71.m128_f32[0] * v71.m128_f32[0])
                        + (float)((float)(v79.m128_f32[0] * v79.m128_f32[0]) + (float)(v75 * v75));
      }
      else if ( v84 <= 0.0 )
      {
        *(_QWORD *)v118.m_floats = 1065353216;
        m = 1;
        v111 = (float)(v78.m128_f32[0] * v78.m128_f32[0]) + (float)(v76 * v76);
        v71 = _mm_shuffle_ps(v78, v78, 229);
        v71.m128_f32[0] = (float)(v71.m128_f32[0] * v71.m128_f32[0]) + v111;
      }
      else
      {
        v118.m_floats[1] = v84;
        v118.m_floats[0] = 1.0 - v84;
        m = 3;
        v85 = v80.m128_f32[0] * v84;
        v86 = _mm_shuffle_ps(v80, v80, 229).m128_f32[0] * v84;
        v87 = v85 + v78.m128_f32[0];
        v71 = _mm_shuffle_ps(v78, v78, 229);
        v71.m128_f32[0] = (float)((float)(v71.m128_f32[0] + v86) * (float)(v71.m128_f32[0] + v86))
                        + (float)((float)(v87 * v87)
                                + (float)((float)(v76 + (float)(v77 * v84)) * (float)(v76 + (float)(v77 * v84))));
      }
    }
LABEL_27:
    v132 = v71;
    if ( v71.m128_f32[0] < 0.0 )
      goto LABEL_43;
    v95 = 1 - v121;
    v96 = v95;
    this->m_simplices[v95].rank = 0;
    v31 = 0;
    *p_m_ray = 0;
    this->m_current = v95;
    v97 = *p_rank;
    v98 = m;
    if ( *p_rank )
    {
      v99 = &this->m_simplices[v96].rank;
      v100 = &m_simplices[v39];
      v31 = 0;
      v32 = 0;
      v101 = 0;
      do
      {
        v102 = v100->c[v101];
        if ( _bittest((const int *)&v98, v101) )
        {
          v103 = *v99;
          v104 = (char *)this + v96 * 56;
          *(_QWORD *)&v104[8 * v103 + 184] = v102;
          v105 = LODWORD(v118.m_floats[v101]);
          *v99 = v103 + 1;
          *(_DWORD *)&v104[4 * v103 + 216] = v105;
          v106 = v100->c[v101];
          v107 = (__m128)_mm_cvtsi32_si128(v105);
          v108 = _mm_mul_ps(_mm_shuffle_ps(v107, v107, 224), (__m128)*(unsigned __int64 *)v106->w.m_floats);
          v107.m128_f32[0] = v107.m128_f32[0] * v106->w.m_floats[2];
          v31 = _mm_add_ps(v31, v108);
          LODWORD(this->m_ray.m_floats[0]) = v31.m128_i32[0];
          LODWORD(this->m_ray.m_floats[1]) = _mm_shuffle_ps(v31, v31, 229).m128_u32[0];
          v32.m128_f32[0] = v32.m128_f32[0] + v107.m128_f32[0];
          LODWORD(this->m_ray.m_floats[2]) = v32.m128_i32[0];
        }
        else
        {
          v109 = this->m_nfree;
          this->m_nfree = v109 + 1;
          this->m_free[v109] = v102;
        }
        ++v101;
      }
      while ( v97 != v101 );
      if ( v98 != 15 )
        goto LABEL_36;
    }
    else
    {
      v32 = 0;
      if ( m != 15 )
        goto LABEL_36;
    }
    this->m_status = gjkepa2_impl::GJK::eStatus::_::Inside;
LABEL_36:
    v35 = v122 + 1;
    if ( (unsigned int)(v122 + 1) >= 0x80 )
    {
      this->m_status = gjkepa2_impl::GJK::eStatus::_::Failed;
      this->m_simplex = &this->m_simplices[(unsigned int)v95];
      return gjkepa2_impl::GJK::eStatus::_::Failed;
    }
    result = this->m_status;
    m_current = v95;
    if ( result )
    {
      v36 = (unsigned int)v95;
      goto LABEL_45;
    }
  }
  this->m_status = gjkepa2_impl::GJK::eStatus::_::Inside;
LABEL_44:
  result = this->m_status;
LABEL_45:
  this->m_simplex = &this->m_simplices[v36];
  if ( result == gjkepa2_impl::GJK::eStatus::_::Inside )
  {
    this->m_distance = 0.0;
    return gjkepa2_impl::GJK::eStatus::_::Inside;
  }
  else if ( result == gjkepa2_impl::GJK::eStatus::_::Valid )
  {
    this->m_distance = fsqrt(
                         (float)(this->m_ray.m_floats[2] * this->m_ray.m_floats[2])
                       + (float)((float)(this->m_ray.m_floats[1] * this->m_ray.m_floats[1])
                               + (float)(this->m_ray.m_floats[0] * this->m_ray.m_floats[0])));
    return gjkepa2_impl::GJK::eStatus::_::Valid;
  }
  return result;
}


// Address: 0x1dc4140 | Name: _ZN12gjkepa2_impl3GJK8EvaluateERKNS_13MinkowskiDiffERK9btVector3
gjkepa2_impl::GJK::eStatus::_ __fastcall gjkepa2_impl::GJK::Evaluate(
        gjkepa2_impl::GJK *this,
        const gjkepa2_impl::tShape *shapearg,
        const btVector3 *guess)
{
  __int128 v4; // xmm0
  __m128 v5; // xmm0
  __m128 v6; // xmm1
  float v7; // xmm2_4
  __m128 v8; // xmm1
  __m128 v9; // xmm3
  float v10; // xmm2_4
  __m128 v11; // xmm3
  __m128 v12; // xmm1
  __m128 v13; // xmm2
  btVector3 v14; // xmm0
  btVector3 (*v15)(const btConvexShape *, const btVector3 *); // rax
  _QWORD *v16; // rdi
  __m128 v17; // xmm2
  btVector3 v18; // xmm0
  btVector3 v19; // xmm0
  btVector3 (*Ls)(const btConvexShape *, const btVector3 *); // rax
  _QWORD *v21; // rdi
  __m128 v22; // xmm1
  btVector3 v23; // kr00_16
  __m128 v24; // xmm1
  gjkepa2_impl::GJK::sSV *v25; // rax
  gjkepa2_impl::U m_current; // esi
  __m128 v27; // xmm0
  __m128 v28; // xmm1
  char v29; // bl
  btVector3 *v30; // rbp
  __m128 v31; // xmm7
  int v32; // edx
  __int64 v33; // rcx
  __m128 v34; // xmm2
  float v35; // xmm3_4
  __int64 v36; // r14
  char *v37; // r13
  __int64 v38; // rax
  __int64 v39; // rcx
  gjkepa2_impl::GJK::sSV *v40; // r12
  __m128 v41; // xmm2
  __m128 v42; // xmm0
  __m128 v43; // xmm1
  __m128 v44; // xmm2
  __m128 v45; // xmm0
  btVector3 (*v46)(const btConvexShape *, const btVector3 *); // rax
  _QWORD *v47; // rdi
  __m128 v48; // xmm2
  btVector3 v49; // xmm0
  btVector3 v50; // kr10_16
  __m128 v51; // xmm3
  int v52; // eax
  __int64 v53; // rcx
  float v54; // xmm0_4
  __m128 v55; // xmm1
  __m128 v56; // xmm2
  __m128 v57; // xmm5
  __m128 v58; // xmm5
  __m128 v59; // xmm5
  __m128 v60; // xmm5
  __m128 v61; // xmm5
  __m128 v62; // xmm5
  __m128 v63; // xmm2
  __m128 v64; // xmm2
  __int64 v65; // rbx
  __m128 v66; // xmm7
  float v67; // xmm0_4
  __m128 v68; // xmm0
  gjkepa2_impl::GJK::sSimplex *v69; // rcx
  gjkepa2_impl::GJK::sSV *v70; // rax
  gjkepa2_impl::GJK::sSV *v71; // rcx
  float v72; // xmm4_4
  float v73; // xmm10_4
  float v74; // xmm3_4
  __m128 v75; // xmm0
  __m128 v76; // xmm8
  __m128 v77; // xmm2
  __m128 v78; // xmm6
  float v79; // xmm6_4
  __m128 v80; // xmm5
  float v81; // xmm5_4
  float v82; // xmm4_4
  float v83; // xmm2_4
  float v84; // xmm4_4
  const btVector3 *p_w; // rdi
  btVector3 *v86; // rsi
  btVector3 *v87; // rdx
  btVector3 *v88; // rcx
  const btVector3 *v89; // rdi
  btVector3 *v90; // rsi
  btVector3 *v91; // rdx
  btVector3 *v92; // r12
  char v93; // r11
  __int64 v94; // r8
  __int64 v95; // r9
  __int64 v96; // rsi
  gjkepa2_impl::U v97; // r10d
  gjkepa2_impl::U *p_rank; // rdi
  gjkepa2_impl::GJK::sSimplex *v99; // r14
  __int64 v100; // rbp
  gjkepa2_impl::GJK::sSV *v101; // rcx
  __int64 v102; // rbx
  char *v103; // rdx
  unsigned int v104; // ecx
  gjkepa2_impl::GJK::sSV *v105; // rax
  __m128 v106; // xmm2
  __m128 v107; // xmm4
  __int64 v108; // rax
  gjkepa2_impl::GJK::eStatus::_ result; // eax
  float v110; // xmm2_4
  char *v111; // rdx
  __int64 v112; // rsi
  gjkepa2_impl::GJK::sSV *v113; // rax
  __int64 m_nfree; // rdx
  gjkepa2_impl::U m; // [rsp+Ch] [rbp-FCh] BYREF
  __m128 v116; // [rsp+10h] [rbp-F8h]
  gjkepa2_impl::U v117; // [rsp+20h] [rbp-E8h]
  int v118; // [rsp+24h] [rbp-E4h]
  float v119; // [rsp+28h] [rbp-E0h]
  float v120; // [rsp+2Ch] [rbp-DCh]
  __m128 v121; // [rsp+30h] [rbp-D8h]
  btVector3 v122; // [rsp+40h] [rbp-C8h] BYREF
  btVector3 *p_m_ray; // [rsp+58h] [rbp-B0h]
  btVector3 d; // [rsp+60h] [rbp-A8h] BYREF
  btVector3 v125; // [rsp+70h] [rbp-98h]
  btVector3 v126; // [rsp+80h] [rbp-88h]
  btVector3 w; // [rsp+90h] [rbp-78h]
  gjkepa2_impl::GJK::sSimplex *m_simplices; // [rsp+A8h] [rbp-60h]
  __m128 v129; // [rsp+B0h] [rbp-58h]
  __m128 v130; // [rsp+C0h] [rbp-48h]

  this->m_free[0] = this->m_store;
  this->m_free[1] = &this->m_store[1];
  this->m_free[2] = &this->m_store[2];
  this->m_free[3] = &this->m_store[3];
  *(_QWORD *)&this->m_nfree = 4;
  this->m_status = gjkepa2_impl::GJK::eStatus::_::Valid;
  *(_OWORD *)this->m_shape.m_shapes = *(_OWORD *)shapearg->m_shapes;
  this->m_shape.m_toshape1 = shapearg->m_toshape1;
  this->m_shape.m_toshape0 = shapearg->m_toshape0;
  v4 = *(_OWORD *)&shapearg->LsScaled;
  *(_OWORD *)&this->m_shape.Ls = *(_OWORD *)&shapearg->Ls;
  *(_OWORD *)&this->m_shape.LsScaled = v4;
  this->m_distance = 0.0;
  this->m_simplices[0].rank = 0;
  p_m_ray = &this->m_ray;
  this->m_ray = *guess;
  v5 = (__m128)*(unsigned __int64 *)this->m_ray.m_floats;
  v6 = _mm_mul_ps(v5, v5);
  v7 = _mm_shuffle_ps(v6, v6, 229).m128_f32[0] + v6.m128_f32[0];
  v8 = (__m128)LODWORD(this->m_ray.m_floats[2]);
  v9 = v8;
  v9.m128_f32[0] = (float)(v8.m128_f32[0] * v8.m128_f32[0]) + v7;
  this->m_simplices[0].p[0] = 0.0;
  this->m_nfree = 3;
  this->m_simplices[0].c[0] = &this->m_store[3];
  this->m_simplices[0].rank = 1;
  v129 = v9;
  if ( v9.m128_f32[0] <= 0.0 )
  {
    v19 = (btVector3)_mm_move_epi64(_mm_cvtsi32_si128(0x3F800000u));
    this->m_store[3].d = v19;
    Ls = this->m_shape.Ls;
    v21 = (int (***)(void))((char *)&this->m_shape.m_shapes[0]->_vptr$btCollisionShape
                          + *((_QWORD *)&this->m_shape.Ls + 1));
    if ( ((unsigned __int8)Ls & 1) != 0 )
      Ls = *(btVector3 (**)(const btConvexShape *, const btVector3 *))((char *)Ls + *v21 - 1);
    *(double *)v19.m_floats = ((double (__fastcall *)(_QWORD *))Ls)(v21);
    v121 = (__m128)v19;
    v116 = v8;
    v22 = 0;
    v22.m128_f32[0] = -this->m_store[3].d.m_floats[2];
    v18 = (btVector3)_mm_movelh_ps(
                       _mm_xor_ps((__m128)*(unsigned __int64 *)this->m_store[3].d.m_floats, *(__m128 *)&stru_3E4970.x),
                       v22);
  }
  else
  {
    v10 = fsqrt(v9.m128_f32[0]);
    v11 = (__m128)0x3F800000u;
    v11.m128_f32[0] = 1.0 / v10;
    v8.m128_f32[0] = v8.m128_f32[0] * (float)(1.0 / v10);
    v12 = _mm_xor_ps(v8, *(__m128 *)&stru_3E4970.x);
    v13 = 0;
    v13.m128_f32[0] = v12.m128_f32[0];
    v14 = (btVector3)_mm_movelh_ps(
                       _mm_xor_ps(_mm_mul_ps(v5, _mm_shuffle_ps(v11, v11, 224)), *(__m128 *)&stru_3E4970.x),
                       v13);
    this->m_store[3].d = v14;
    v15 = this->m_shape.Ls;
    v16 = (int (***)(void))((char *)&this->m_shape.m_shapes[0]->_vptr$btCollisionShape
                          + *((_QWORD *)&this->m_shape.Ls + 1));
    if ( ((unsigned __int8)v15 & 1) != 0 )
      v15 = *(btVector3 (**)(const btConvexShape *, const btVector3 *))((char *)v15 + *v16 - 1);
    *(double *)v14.m_floats = ((double (__fastcall *)(_QWORD *))v15)(v16);
    v121 = (__m128)v14;
    v116 = v12;
    v17 = 0;
    v17.m128_f32[0] = -this->m_store[3].d.m_floats[2];
    v18 = (btVector3)_mm_movelh_ps(
                       _mm_xor_ps((__m128)*(unsigned __int64 *)this->m_store[3].d.m_floats, *(__m128 *)&stru_3E4970.x),
                       v17);
  }
  d = v18;
  v23 = gjkepa2_impl::MinkowskiDiff::Support1(&this->m_shape, &d);
  *(_QWORD *)v18.m_floats = *(_QWORD *)v23.m_floats;
  v24 = 0;
  v24.m128_f32[0] = v116.m128_f32[0] - v23.m_floats[2];
  this->m_store[3].w = (btVector3)_mm_movelh_ps(_mm_sub_ps(v121, (__m128)v18), v24);
  this->m_simplices[0].p[0] = 1.0;
  m_simplices = this->m_simplices;
  v25 = this->m_simplices[0].c[0];
  *p_m_ray = v25->w;
  w = v25->w;
  v126 = v25->w;
  v125 = v25->w;
  d = v25->w;
  m_current = this->m_current;
  v27 = (__m128)*(unsigned __int64 *)this->m_ray.m_floats;
  v28 = (__m128)LODWORD(this->m_ray.m_floats[2]);
  v29 = 0;
  v30 = &v122;
  v31.m128_i32[0] = 0;
  v32 = 0;
  while ( 1 )
  {
    v33 = m_current;
    v34 = _mm_mul_ps(v27, v27);
    v35 = fsqrt(
            (float)(v28.m128_f32[0] * v28.m128_f32[0])
          + (float)(_mm_shuffle_ps(v34, v34, 229).m128_f32[0] + v34.m128_f32[0]));
    if ( v35 < 0.000099999997 )
      break;
    v36 = m_current;
    v121.m128_u64[0] = (unsigned __int64)&this->m_simplices[v36].rank;
    v37 = (char *)this + v36 * 56;
    v38 = *(unsigned int *)v121.m128_u64[0];
    *(_DWORD *)&v37[4 * v38 + 216] = 0;
    v39 = this->m_nfree - 1;
    this->m_nfree = v39;
    v40 = this->m_free[v39];
    *(_QWORD *)&v37[8 * v38 + 184] = v40;
    this->m_simplices[v36].rank = v38 + 1;
    v41 = (__m128)0x3F800000u;
    v41.m128_f32[0] = 1.0 / v35;
    v28.m128_f32[0] = v28.m128_f32[0] * (float)(1.0 / v35);
    v42 = _mm_xor_ps(_mm_mul_ps(v27, _mm_shuffle_ps(v41, v41, 224)), *(__m128 *)&stru_3E4970.x);
    v43 = _mm_xor_ps(v28, *(__m128 *)&stru_3E4970.x);
    v44 = 0;
    v44.m128_f32[0] = v43.m128_f32[0];
    v45 = _mm_movelh_ps(v42, v44);
    v40->d = (btVector3)v45;
    v46 = this->m_shape.Ls;
    v47 = (int (***)(void))((char *)&this->m_shape.m_shapes[0]->_vptr$btCollisionShape
                          + *((_QWORD *)&this->m_shape.Ls + 1));
    v118 = v32;
    v117 = m_current;
    v120 = v31.m128_f32[0];
    v119 = v35;
    if ( ((unsigned __int8)v46 & 1) != 0 )
      v46 = *(btVector3 (**)(const btConvexShape *, const btVector3 *))((char *)v46 + *v47 - 1);
    *(double *)v45.m128_u64 = ((double (__fastcall *)(_QWORD *, gjkepa2_impl::GJK::sSV *))v46)(v47, v40);
    v130 = v45;
    v116 = v43;
    v48 = 0;
    v48.m128_f32[0] = -v40->d.m_floats[2];
    v49 = (btVector3)_mm_movelh_ps(
                       _mm_xor_ps((__m128)*(unsigned __int64 *)v40->d.m_floats, *(__m128 *)&stru_3E4970.x),
                       v48);
    v122 = v49;
    v50 = gjkepa2_impl::MinkowskiDiff::Support1(&this->m_shape, v30);
    *(_QWORD *)v49.m_floats = *(_QWORD *)v50.m_floats;
    v51 = v116;
    v51.m128_f32[0] = v116.m128_f32[0] - v50.m_floats[2];
    v40->w = (btVector3)_mm_shuffle_ps(_mm_sub_ps(v130, (__m128)v49), _mm_shuffle_ps((__m128)0LL, v51, 1), 36);
    v52 = *(_DWORD *)v121.m128_u64[0];
    v53 = *(_QWORD *)&v37[8 * (*(_DWORD *)v121.m128_u64[0] - 1) + 184];
    v54 = *(float *)(v53 + 16);
    v55 = (__m128)*(unsigned __int64 *)(v53 + 20);
    v56 = v55;
    v56.m128_f32[0] = v54;
    v57 = _mm_sub_ps(v56, _mm_unpacklo_ps((__m128)LODWORD(d.m_floats[0]), (__m128)LODWORD(d.m_floats[2])));
    v58 = _mm_mul_ps(v57, v57);
    if ( (float)(_mm_shuffle_ps(v58, v58, 229).m128_f32[0]
               + (float)((float)((float)(COERCE_FLOAT(*(_QWORD *)(v53 + 20)) - d.m_floats[1])
                               * (float)(COERCE_FLOAT(*(_QWORD *)(v53 + 20)) - d.m_floats[1]))
                       + v58.m128_f32[0])) < 0.000099999997 )
      goto LABEL_43;
    v59 = _mm_sub_ps(v56, _mm_unpacklo_ps((__m128)LODWORD(v125.m_floats[0]), (__m128)LODWORD(v125.m_floats[2])));
    v60 = _mm_mul_ps(v59, v59);
    if ( (float)(_mm_shuffle_ps(v60, v60, 229).m128_f32[0]
               + (float)((float)((float)(v55.m128_f32[0] - v125.m_floats[1])
                               * (float)(v55.m128_f32[0] - v125.m_floats[1]))
                       + v60.m128_f32[0])) < 0.000099999997 )
      goto LABEL_43;
    v61 = _mm_sub_ps(v56, _mm_unpacklo_ps((__m128)LODWORD(v126.m_floats[0]), (__m128)LODWORD(v126.m_floats[2])));
    v62 = _mm_mul_ps(v61, v61);
    if ( (float)(_mm_shuffle_ps(v62, v62, 229).m128_f32[0]
               + (float)((float)((float)(v55.m128_f32[0] - v126.m_floats[1])
                               * (float)(v55.m128_f32[0] - v126.m_floats[1]))
                       + v62.m128_f32[0])) < 0.000099999997 )
      goto LABEL_43;
    v63 = _mm_sub_ps(v56, _mm_unpacklo_ps((__m128)LODWORD(w.m_floats[0]), (__m128)LODWORD(w.m_floats[2])));
    v64 = _mm_mul_ps(v63, v63);
    if ( (float)(_mm_shuffle_ps(v64, v64, 229).m128_f32[0]
               + (float)((float)((float)(v55.m128_f32[0] - w.m_floats[1]) * (float)(v55.m128_f32[0] - w.m_floats[1]))
                       + v64.m128_f32[0])) < 0.000099999997
      || (v65 = (v29 + 1) & 3,
          *(&d + v65) = *(btVector3 *)(v53 + 16),
          v66 = _mm_mul_ps((__m128)*(unsigned __int64 *)&this->m_ray.m_floats[1], v55),
          v67 = (float)(v54 * this->m_ray.m_floats[0]) + v66.m128_f32[0],
          v31 = _mm_shuffle_ps(v66, v66, 229),
          v31.m128_f32[0] = fmaxf((float)(v31.m128_f32[0] + v67) / v119, v120),
          v68 = 0,
          (float)((float)(v119 * -0.000099999997) + (float)(v119 - v31.m128_f32[0])) <= 0.0) )
    {
LABEL_43:
      v33 = this->m_current;
      v111 = (char *)this + 56 * v33;
      v112 = (unsigned int)(*((_DWORD *)v111 + 58) - 1);
      *((_DWORD *)v111 + 58) = v112;
      v113 = *(gjkepa2_impl::GJK::sSV **)&v111[8 * v112 + 184];
      m_nfree = this->m_nfree;
      this->m_nfree = m_nfree + 1;
      this->m_free[m_nfree] = v113;
      goto LABEL_44;
    }
    v69 = &this->m_simplices[v36];
    m = 0;
    if ( v52 == 4 )
    {
      p_w = &v69->c[0]->w;
      v86 = &this->m_simplices[v36].c[1]->w;
      v87 = &this->m_simplices[v36].c[2]->w;
      v88 = &this->m_simplices[v36].c[3]->w;
      v116 = v31;
      v68.m128_f32[0] = gjkepa2_impl::GJK::projectorigin(p_w, v86, v87, v88, v30->m_floats, &m);
LABEL_26:
      v31.m128_i32[0] = v116.m128_i32[0];
      goto LABEL_27;
    }
    if ( v52 == 3 )
    {
      v89 = &v69->c[0]->w;
      v90 = &this->m_simplices[v36].c[1]->w;
      v91 = &this->m_simplices[v36].c[2]->w;
      v116 = v31;
      v68.m128_f32[0] = gjkepa2_impl::GJK::projectorigin(v89, v90, v91, v30->m_floats, &m);
      goto LABEL_26;
    }
    v68 = v129;
    if ( v52 == 2 )
    {
      v70 = v69->c[0];
      v71 = this->m_simplices[v36].c[1];
      v72 = v71->w.m_floats[0];
      v73 = v70->w.m_floats[0];
      v74 = v72 - v73;
      v75 = (__m128)*(unsigned __int64 *)&v70->w.m_floats[1];
      v76 = (__m128)*(unsigned __int64 *)&v71->w.m_floats[1];
      v77 = _mm_sub_ps(v76, v75);
      v78 = _mm_mul_ps(v77, v77);
      v79 = _mm_shuffle_ps(v78, v78, 229).m128_f32[0] + (float)((float)(v74 * v74) + v78.m128_f32[0]);
      if ( v79 <= 0.0 )
        goto LABEL_43;
      v80 = _mm_mul_ps(v75, v77);
      v81 = (float)-(float)(_mm_shuffle_ps(v80, v80, 229).m128_f32[0] + (float)((float)(v73 * v74) + v80.m128_f32[0]))
          / v79;
      if ( v81 >= 1.0 )
      {
        *(_QWORD *)v122.m_floats = 0x3F80000000000000LL;
        m = 2;
        v68 = _mm_shuffle_ps(v76, v76, 229);
        v68.m128_f32[0] = (float)(v68.m128_f32[0] * v68.m128_f32[0])
                        + (float)((float)(v76.m128_f32[0] * v76.m128_f32[0]) + (float)(v72 * v72));
      }
      else if ( v81 <= 0.0 )
      {
        *(_QWORD *)v122.m_floats = 1065353216;
        m = 1;
        v110 = (float)(v75.m128_f32[0] * v75.m128_f32[0]) + (float)(v73 * v73);
        v68 = _mm_shuffle_ps(v75, v75, 229);
        v68.m128_f32[0] = (float)(v68.m128_f32[0] * v68.m128_f32[0]) + v110;
      }
      else
      {
        v122.m_floats[1] = v81;
        v122.m_floats[0] = 1.0 - v81;
        m = 3;
        v82 = v77.m128_f32[0] * v81;
        v83 = _mm_shuffle_ps(v77, v77, 229).m128_f32[0] * v81;
        v84 = v82 + v75.m128_f32[0];
        v68 = _mm_shuffle_ps(v75, v75, 229);
        v68.m128_f32[0] = (float)((float)(v68.m128_f32[0] + v83) * (float)(v68.m128_f32[0] + v83))
                        + (float)((float)(v84 * v84)
                                + (float)((float)(v73 + (float)(v74 * v81)) * (float)(v73 + (float)(v74 * v81))));
      }
    }
LABEL_27:
    v129 = v68;
    if ( v68.m128_f32[0] < 0.0 )
      goto LABEL_43;
    v92 = v30;
    v93 = v65;
    v94 = 1 - v117;
    v95 = v94;
    this->m_simplices[v94].rank = 0;
    v27 = 0;
    *p_m_ray = 0;
    this->m_current = v94;
    v96 = *(unsigned int *)v121.m128_u64[0];
    v97 = m;
    if ( *(_DWORD *)v121.m128_u64[0] )
    {
      p_rank = &this->m_simplices[v95].rank;
      v99 = &m_simplices[v36];
      v27 = 0;
      v28 = 0;
      v100 = 0;
      do
      {
        v101 = v99->c[v100];
        if ( _bittest((const int *)&v97, v100) )
        {
          v102 = *p_rank;
          v103 = (char *)this + v95 * 56;
          *(_QWORD *)&v103[8 * v102 + 184] = v101;
          v104 = LODWORD(v122.m_floats[v100]);
          *p_rank = v102 + 1;
          *(_DWORD *)&v103[4 * v102 + 216] = v104;
          v105 = v99->c[v100];
          v106 = (__m128)_mm_cvtsi32_si128(v104);
          v107 = _mm_mul_ps(_mm_shuffle_ps(v106, v106, 224), (__m128)*(unsigned __int64 *)v105->w.m_floats);
          v106.m128_f32[0] = v106.m128_f32[0] * v105->w.m_floats[2];
          v27 = _mm_add_ps(v27, v107);
          LODWORD(this->m_ray.m_floats[0]) = v27.m128_i32[0];
          LODWORD(this->m_ray.m_floats[1]) = _mm_shuffle_ps(v27, v27, 229).m128_u32[0];
          v28.m128_f32[0] = v28.m128_f32[0] + v106.m128_f32[0];
          LODWORD(this->m_ray.m_floats[2]) = v28.m128_i32[0];
        }
        else
        {
          v108 = this->m_nfree;
          this->m_nfree = v108 + 1;
          this->m_free[v108] = v101;
        }
        ++v100;
      }
      while ( v96 != v100 );
    }
    else
    {
      v28 = 0;
    }
    v30 = v92;
    if ( v97 == 15 )
      this->m_status = gjkepa2_impl::GJK::eStatus::_::Inside;
    v32 = v118 + 1;
    if ( (unsigned int)(v118 + 1) >= 0x80 )
    {
      this->m_status = gjkepa2_impl::GJK::eStatus::_::Failed;
      this->m_simplex = &this->m_simplices[(unsigned int)v94];
      return gjkepa2_impl::GJK::eStatus::_::Failed;
    }
    v29 = v93;
    result = this->m_status;
    m_current = v94;
    if ( result )
    {
      v33 = (unsigned int)v94;
      goto LABEL_45;
    }
  }
  this->m_status = gjkepa2_impl::GJK::eStatus::_::Inside;
LABEL_44:
  result = this->m_status;
LABEL_45:
  this->m_simplex = &this->m_simplices[v33];
  if ( result == gjkepa2_impl::GJK::eStatus::_::Inside )
  {
    this->m_distance = 0.0;
    return gjkepa2_impl::GJK::eStatus::_::Inside;
  }
  else if ( result == gjkepa2_impl::GJK::eStatus::_::Valid )
  {
    this->m_distance = fsqrt(
                         (float)(this->m_ray.m_floats[2] * this->m_ray.m_floats[2])
                       + (float)((float)(this->m_ray.m_floats[1] * this->m_ray.m_floats[1])
                               + (float)(this->m_ray.m_floats[0] * this->m_ray.m_floats[0])));
    return gjkepa2_impl::GJK::eStatus::_::Valid;
  }
  return result;
}


// Address: 0x1dc4bd0 | Name: _ZN12gjkepa2_impl3EPA8EvaluateERNS_3GJKERK9btVector3S5_S5_
gjkepa2_impl::EPA::eStatus::_ __fastcall gjkepa2_impl::EPA::Evaluate(
        gjkepa2_impl::EPA *this,
        gjkepa2_impl::GJK *gjk,
        const btVector3 *guess,
        const btVector3 *scale0,
        const btVector3 *scale1)
{
  gjkepa2_impl::GJK::sSimplex *m_simplex; // rbp
  gjkepa2_impl::EPA::sFace *root; // rax
  gjkepa2_impl::U count; // edx
  gjkepa2_impl::U v10; // ecx
  gjkepa2_impl::EPA::sFace *v11; // rsi
  gjkepa2_impl::EPA::sFace *v12; // rsi
  gjkepa2_impl::EPA::sFace *v13; // rsi
  gjkepa2_impl::GJK::sSV *v14; // rax
  gjkepa2_impl::GJK::sSV *v15; // rsi
  gjkepa2_impl::GJK::sSV *v16; // rcx
  __m128 v17; // xmm4
  __m128 v18; // xmm5
  float v19; // xmm7_4
  __m128 v20; // xmm0
  __m128 v21; // xmm3
  gjkepa2_impl::GJK::sSV *v22; // rcx
  __m128 v23; // xmm6
  __m128 v24; // xmm4
  __m128 v25; // xmm3
  __m128 v26; // xmm4
  btScalar v27; // edx
  gjkepa2_impl::EPA::sSV *v28; // rdx
  gjkepa2_impl::EPA::sFace *v29; // rbx
  gjkepa2_impl::EPA::sFace *v30; // r14
  gjkepa2_impl::EPA::sFace *v31; // r15
  gjkepa2_impl::EPA::sFace *v32; // rax
  const btVector3 *v33; // rdx
  gjkepa2_impl::EPA::sFace *v34; // rsi
  gjkepa2_impl::EPA::sFace *v35; // r15
  float v36; // xmm1_4
  gjkepa2_impl::EPA::sFace *v37; // rcx
  float v38; // xmm1_4
  gjkepa2_impl::GJK *v39; // rbp
  float v40; // xmm0_4
  __m128 v41; // xmm3
  __m128 v42; // xmm2
  float v43; // xmm4_4
  float v44; // xmm0_4
  __m128 v45; // xmm1
  __m128 v46; // xmm5
  __m128 v47; // xmm3
  float v48; // xmm3_4
  __m128 v49; // xmm4
  gjkepa2_impl::GJK::sSV *v51; // rcx
  gjkepa2_impl::U v52; // r12d
  unsigned __int64 m_nextsv; // rbx
  unsigned __int64 v54; // rbx
  gjkepa2_impl::EPA::sSV *v55; // r14
  __m128 v56; // xmm0
  float v57; // xmm2_4
  __m128 v58; // xmm3
  __m128 v59; // xmm1
  __m128 v60; // xmm3
  __m128 v61; // xmm0
  btVector3 (*LsScaled)(const btConvexShape *, const btVector3 *, const btVector3 *); // rax
  _QWORD *v63; // rdi
  __m128 v64; // xmm2
  btVector3 v65; // xmm0
  btVector3 v66; // kr00_16
  __m128 v67; // xmm4
  __m128 v68; // xmm2
  __m128 v69; // xmm1
  __int64 v70; // rbx
  bool v71; // al
  gjkepa2_impl::EPA::sFace *cf; // rax
  gjkepa2_impl::EPA::sFace *ff; // rcx
  gjkepa2_impl::EPA::sFace *v74; // rax
  gjkepa2_impl::EPA::sFace *v75; // rax
  gjkepa2_impl::EPA::sFace *v76; // rax
  gjkepa2_impl::EPA::sFace *v77; // rax
  float v78; // xmm1_4
  float v79; // xmm0_4
  gjkepa2_impl::EPA::eStatus::_ v80; // eax
  float v81; // xmm8_4
  float v82; // xmm9_4
  float v83; // xmm2_4
  __m128i v84; // xmm11
  float *v85; // xmm3_8
  float v86; // xmm4_4
  float v87; // xmm6_4
  float v88; // xmm7_4
  float v89; // xmm5_4
  float v90; // xmm0_4
  float v91; // xmm1_4
  float v92; // xmm10_4
  float v93; // xmm5_4
  float v94; // xmm7_4
  float v95; // xmm4_4
  float v96; // xmm0_4
  float v97; // xmm6_4
  float v98; // xmm1_4
  float v99; // xmm4_4
  float v100; // xmm6_4
  float v101; // xmm0_4
  float v102; // xmm5_4
  float v103; // xmm1_4
  float v104; // xmm7_4
  float v105; // xmm0_4
  float v106; // xmm1_4
  float v107; // [rsp+Ch] [rbp-CCh]
  gjkepa2_impl::EPA::sHorizon horizon; // [rsp+20h] [rbp-B8h] BYREF
  gjkepa2_impl::GJK::sSV *v111; // [rsp+40h] [rbp-98h]
  btVector3 *v112; // [rsp+48h] [rbp-90h]
  __m128 n; // [rsp+50h] [rbp-88h]
  __m128i v114; // [rsp+60h] [rbp-78h] BYREF
  __m128 v115; // [rsp+70h] [rbp-68h]
  __m128 v116; // [rsp+80h] [rbp-58h]
  btVector3 d; // [rsp+98h] [rbp-40h] BYREF

  m_simplex = gjk->m_simplex;
  if ( m_simplex->rank < 2 )
    goto LABEL_25;
  v112 = (btVector3 *)scale1;
  if ( !gjkepa2_impl::GJK::EncloseOrigin(gjk, scale0, scale1) )
    goto LABEL_25;
  root = this->m_hull.root;
  if ( root )
  {
    count = this->m_hull.count;
    v10 = this->m_stock.count;
    do
    {
      v11 = root->l[1];
      if ( v11 )
        v11->l[0] = root->l[0];
      v12 = root->l[0];
      if ( v12 )
        v12->l[1] = root->l[1];
      if ( this->m_hull.root == root )
        this->m_hull.root = root->l[1];
      root->l[0] = 0;
      root->l[1] = this->m_stock.root;
      v13 = this->m_stock.root;
      if ( v13 )
        v13->l[0] = root;
      --count;
      this->m_stock.root = root;
      ++v10;
      root = this->m_hull.root;
    }
    while ( root );
    this->m_hull.count = count;
    this->m_stock.count = v10;
  }
  this->m_status = gjkepa2_impl::EPA::eStatus::_::Valid;
  this->m_nextsv = 0;
  v14 = m_simplex->c[0];
  v15 = m_simplex->c[1];
  v16 = m_simplex->c[3];
  v17 = (__m128)*(unsigned __int64 *)v16->w.m_floats;
  v18 = _mm_sub_ps((__m128)*(unsigned __int64 *)m_simplex->c[0]->w.m_floats, v17);
  v19 = v16->w.m_floats[2];
  v20 = _mm_sub_ps((__m128)*(unsigned __int64 *)v15->w.m_floats, v17);
  v21 = (__m128)LODWORD(v15->w.m_floats[2]);
  v21.m128_f32[0] = v21.m128_f32[0] - v19;
  v22 = m_simplex->c[2];
  v23 = _mm_sub_ps((__m128)*(unsigned __int64 *)v22->w.m_floats, v17);
  v24 = (__m128)LODWORD(v22->w.m_floats[2]);
  v24.m128_f32[0] = v24.m128_f32[0] - v19;
  v25 = _mm_mul_ps(_mm_mul_ps(_mm_shuffle_ps(v21, v21, 224), _mm_shuffle_ps(v18, v18, 225)), v23);
  v26 = _mm_mul_ps(_mm_shuffle_ps(v24, v24, 224), _mm_mul_ps(_mm_shuffle_ps(v20, v20, 225), v18));
  if ( (float)((float)((float)((float)((float)((float)(_mm_shuffle_ps(v23, v23, 229).m128_f32[0]
                                                     * (float)((float)(m_simplex->c[0]->w.m_floats[2] - v19)
                                                             * v20.m128_f32[0]))
                                             + v25.m128_f32[0])
                                     - _mm_shuffle_ps(v25, v25, 229).m128_f32[0])
                             - _mm_shuffle_ps(v26, v26, 229).m128_f32[0])
                     + v26.m128_f32[0])
             - (float)((float)(_mm_shuffle_ps(v20, v20, 229).m128_f32[0] * (float)(m_simplex->c[0]->w.m_floats[2] - v19))
                     * v23.m128_f32[0])) >= 0.0 )
  {
    v28 = m_simplex->c[1];
    v15 = m_simplex->c[0];
  }
  else
  {
    m_simplex->c[0] = v15;
    m_simplex->c[1] = v14;
    v27 = m_simplex->p[0];
    m_simplex->p[0] = m_simplex->p[1];
    m_simplex->p[1] = v27;
    v28 = v14;
  }
  v29 = gjkepa2_impl::EPA::newface(this, v15, v28, v22, 1);
  v30 = gjkepa2_impl::EPA::newface(this, m_simplex->c[1], m_simplex->c[0], m_simplex->c[3], 1);
  v31 = gjkepa2_impl::EPA::newface(this, m_simplex->c[2], m_simplex->c[1], m_simplex->c[3], 1);
  v32 = gjkepa2_impl::EPA::newface(this, m_simplex->c[0], m_simplex->c[2], m_simplex->c[3], 1);
  v33 = scale0;
  if ( this->m_hull.count == 4 )
  {
    v34 = v31;
    v35 = this->m_hull.root;
    v36 = v35->d;
    v37 = v35->l[1];
    if ( v37 )
    {
      v38 = v36 * v36;
      v39 = gjk;
      do
      {
        v40 = v37->d * v37->d;
        if ( v38 > v40 )
          v35 = v37;
        v37 = v37->l[1];
        v38 = fminf(v40, v38);
      }
      while ( v37 );
      v36 = v35->d;
    }
    else
    {
      v39 = gjk;
    }
    n = (__m128)v35->n;
    v114 = *(__m128i *)v35->c;
    v51 = v35->c[2];
    v29->e[0] = 0;
    v29->f[0] = v30;
    v30->e[0] = 0;
    v30->f[0] = v29;
    v29->e[1] = 0;
    v29->f[1] = v34;
    v34->e[0] = 1;
    v34->f[0] = v29;
    v29->e[2] = 0;
    v29->f[2] = v32;
    v32->e[0] = 2;
    v32->f[0] = v29;
    v30->e[1] = 2;
    v30->f[1] = v32;
    v32->e[2] = 1;
    v32->f[2] = v30;
    v30->e[2] = 1;
    v30->f[2] = v34;
    *(_WORD *)&v34->e[1] = 258;
    v34->f[1] = v30;
    v34->f[2] = v32;
    v32->e[1] = 2;
    v32->f[1] = v34;
    this->m_status = gjkepa2_impl::EPA::eStatus::_::Valid;
    v52 = 0;
    while ( 1 )
    {
      m_nextsv = this->m_nextsv;
      if ( m_nextsv > 0x3F )
      {
        this->m_status = gjkepa2_impl::EPA::eStatus::_::OutOfVertices;
        goto LABEL_59;
      }
      v111 = v51;
      v107 = v36;
      memset(&horizon, 0, 20);
      this->m_nextsv = m_nextsv + 1;
      v54 = m_nextsv;
      v55 = &this->m_sv_store[v54];
      v35->pass = ++v52;
      v56 = (__m128)*(unsigned __int64 *)v35->n.m_floats;
      v57 = *(float *)_mm_shuffle_epi32((__m128i)v56, 229).m128i_i32;
      v59 = (__m128)LODWORD(v35->n.m_floats[2]);
      v58 = (__m128)0x3F800000u;
      v58.m128_f32[0] = 1.0
                      / fsqrt(
                          (float)(v59.m128_f32[0] * v59.m128_f32[0])
                        + (float)((float)(v57 * v57) + (float)(v56.m128_f32[0] * v56.m128_f32[0])));
      v59.m128_f32[0] = v59.m128_f32[0] * v58.m128_f32[0];
      v60 = _mm_mul_ps(_mm_shuffle_ps(v58, v58, 224), v56);
      v61 = 0;
      v61.m128_f32[0] = v59.m128_f32[0];
      v55->d = (btVector3)_mm_movelh_ps(v60, v61);
      LsScaled = v39->m_shape.LsScaled;
      v63 = (int (***)(void))((char *)&v39->m_shape.m_shapes[0]->_vptr$btCollisionShape
                            + *((_QWORD *)&v39->m_shape.LsScaled + 1));
      if ( ((unsigned __int8)LsScaled & 1) != 0 )
        LsScaled = *(btVector3 (**)(const btConvexShape *, const btVector3 *, const btVector3 *))((char *)LsScaled
                                                                                                + *v63
                                                                                                - 1);
      *(double *)v61.m128_u64 = ((double (__fastcall *)(_QWORD *, gjkepa2_impl::EPA::sSV *, const btVector3 *))LsScaled)(
                                  v63,
                                  &this->m_sv_store[v54],
                                  v33);
      v115 = v61;
      v116 = v59;
      v64 = 0;
      v64.m128_f32[0] = -this->m_sv_store[v54].d.m_floats[2];
      v65 = (btVector3)_mm_movelh_ps(
                         _mm_xor_ps((__m128)*(unsigned __int64 *)v55->d.m_floats, *(__m128 *)&stru_3E4970.x),
                         v64);
      d = v65;
      v66 = gjkepa2_impl::MinkowskiDiff::Support1(&v39->m_shape, &d, v112);
      *(_QWORD *)v65.m_floats = *(_QWORD *)v66.m_floats;
      v67 = _mm_sub_ps(v115, (__m128)v65);
      v68 = v116;
      v68.m128_f32[0] = v116.m128_f32[0] - v66.m_floats[2];
      this->m_sv_store[v54].w = (btVector3)_mm_shuffle_ps(v67, _mm_shuffle_ps((__m128)0LL, v68, 1), 36);
      v69 = _mm_mul_ps(
              _mm_unpacklo_ps((__m128)LODWORD(this->m_sv_store[v54].w.m_floats[1]), v68),
              (__m128)*(unsigned __int64 *)&v35->n.m_floats[1]);
      if ( (float)((float)(_mm_shuffle_ps(v69, v69, 229).m128_f32[0]
                         + (float)((float)(v35->n.m_floats[0] * v67.m128_f32[0]) + v69.m128_f32[0]))
                 - v35->d) <= 0.000099999997 )
      {
        v80 = gjkepa2_impl::EPA::eStatus::_::AccuraryReached;
        v36 = v107;
        goto LABEL_58;
      }
      v70 = 88;
      do
      {
        v71 = gjkepa2_impl::EPA::expand(
                this,
                v52,
                v55,
                *((gjkepa2_impl::EPA::sFace **)&v35[-6] + v70 - 10),
                *((unsigned __int8 *)v35->n.m_floats + v70),
                &horizon);
        if ( (unsigned __int64)(v70 - 87) > 2 )
          break;
        ++v70;
      }
      while ( v71 );
      v36 = v107;
      if ( horizon.nf <= 2 || !v71 )
        break;
      cf = horizon.cf;
      ff = horizon.ff;
      horizon.cf->e[1] = 2;
      cf->f[1] = ff;
      ff->e[2] = 1;
      ff->f[2] = cf;
      v74 = v35->l[1];
      if ( v74 )
        v74->l[0] = v35->l[0];
      v75 = v35->l[0];
      v33 = scale0;
      v39 = gjk;
      if ( v75 )
        v75->l[1] = v35->l[1];
      if ( this->m_hull.root == v35 )
        this->m_hull.root = v35->l[1];
      --this->m_hull.count;
      v35->l[0] = 0;
      v35->l[1] = this->m_stock.root;
      v76 = this->m_stock.root;
      if ( v76 )
        v76->l[0] = v35;
      this->m_stock.root = v35;
      ++this->m_stock.count;
      v35 = this->m_hull.root;
      v36 = v35->d;
      v77 = v35->l[1];
      if ( v77 )
      {
        v78 = v36 * v36;
        do
        {
          v79 = v77->d * v77->d;
          if ( v78 > v79 )
            v35 = v77;
          v77 = v77->l[1];
          v78 = fminf(v79, v78);
        }
        while ( v77 );
        v36 = v35->d;
      }
      n = (__m128)v35->n;
      v114 = *(__m128i *)v35->c;
      v51 = v35->c[2];
      if ( v52 >= 0xFF )
        goto LABEL_59;
    }
    v80 = gjkepa2_impl::EPA::eStatus::_::InvalidHull;
LABEL_58:
    this->m_status = v80;
    v51 = v111;
LABEL_59:
    v81 = n.m128_f32[0] * v36;
    v82 = _mm_shuffle_ps(n, n, 229).m128_f32[0] * v36;
    v83 = _mm_movehl_ps(n, n).m128_f32[0] * v36;
    this->m_normal = (btVector3)n;
    this->m_depth = v36;
    this->m_result.rank = 3;
    v84 = _mm_load_si128(&v114);
    *(__m128i *)this->m_result.c = v84;
    this->m_result.c[2] = v51;
    v85 = (float *)_mm_shuffle_epi32(v84, 78).m128i_u64[0];
    v86 = v85[4] - v81;
    v87 = v85[5] - v82;
    v88 = v51->w.m_floats[0] - v81;
    v89 = v51->w.m_floats[1] - v82;
    v90 = v51->w.m_floats[2] - v83;
    v91 = v85[6] - v83;
    v92 = fsqrt(
            (float)((float)((float)(v89 * v86) - (float)(v88 * v87)) * (float)((float)(v89 * v86) - (float)(v88 * v87)))
          + (float)((float)((float)((float)(v91 * v88) - (float)(v90 * v86))
                          * (float)((float)(v91 * v88) - (float)(v90 * v86)))
                  + (float)((float)((float)(v87 * v90) - (float)(v91 * v89))
                          * (float)((float)(v87 * v90) - (float)(v91 * v89)))));
    this->m_result.p[0] = v92;
    v93 = v51->w.m_floats[0] - v81;
    v94 = v51->w.m_floats[1] - v82;
    v95 = v51->w.m_floats[2] - v83;
    v96 = *(float *)(v84.m128i_i64[0] + 16) - v81;
    v97 = *(float *)(v84.m128i_i64[0] + 20) - v82;
    v98 = *(float *)(v84.m128i_i64[0] + 24) - v83;
    v99 = fsqrt(
            (float)((float)((float)(v97 * v93) - (float)(v96 * v94)) * (float)((float)(v97 * v93) - (float)(v96 * v94)))
          + (float)((float)((float)((float)(v95 * v96) - (float)(v98 * v93))
                          * (float)((float)(v95 * v96) - (float)(v98 * v93)))
                  + (float)((float)((float)(v94 * v98) - (float)(v95 * v97))
                          * (float)((float)(v94 * v98) - (float)(v95 * v97)))));
    this->m_result.p[1] = v99;
    v100 = *(float *)(v84.m128i_i64[0] + 16) - v81;
    v101 = *(float *)(v84.m128i_i64[0] + 20) - v82;
    v102 = *(float *)(v84.m128i_i64[0] + 24);
    v103 = v85[4] - v81;
    v104 = v85[5] - v82;
    *(float *)&v85 = v85[6] - v83;
    v105 = fsqrt(
             (float)((float)((float)(v104 * v100) - (float)(v103 * v101))
                   * (float)((float)(v104 * v100) - (float)(v103 * v101)))
           + (float)((float)((float)((float)((float)(v102 - v83) * v103) - (float)(*(float *)&v85 * v100))
                           * (float)((float)((float)(v102 - v83) * v103) - (float)(*(float *)&v85 * v100)))
                   + (float)((float)((float)(v101 * *(float *)&v85) - (float)((float)(v102 - v83) * v104))
                           * (float)((float)(v101 * *(float *)&v85) - (float)((float)(v102 - v83) * v104)))));
    v106 = (float)(v92 + v99) + v105;
    this->m_result.p[0] = v92 / v106;
    this->m_result.p[1] = v99 / v106;
    this->m_result.p[2] = v105 / v106;
    return this->m_status;
  }
  else
  {
LABEL_25:
    this->m_status = gjkepa2_impl::EPA::eStatus::_::FallBack;
    v41 = (__m128)*(unsigned __int64 *)guess->m_floats;
    v42 = _mm_xor_ps(v41, *(__m128 *)&stru_3E4970.x);
    v43 = guess->m_floats[2];
    v44 = -v43;
    v45 = 0;
    v46 = 0;
    v46.m128_f32[0] = -v43;
    this->m_normal = (btVector3)_mm_movelh_ps(v42, v46);
    v47 = _mm_mul_ps(v41, v41);
    v48 = fsqrt((float)(v43 * v43) + (float)(_mm_shuffle_ps(v47, v47, 229).m128_f32[0] + v47.m128_f32[0]));
    if ( v48 <= 0.0 )
    {
      this->m_normal = (btVector3)_mm_cvtsi32_si128(0x3F800000u);
    }
    else
    {
      v49 = (__m128)0x3F800000u;
      v49.m128_f32[0] = 1.0 / v48;
      v45.m128_f32[0] = (float)(1.0 / v48) * v44;
      this->m_normal = (btVector3)_mm_movelh_ps(_mm_mul_ps(_mm_shuffle_ps(v49, v49, 224), v42), v45);
    }
    this->m_depth = 0.0;
    this->m_result.rank = 1;
    this->m_result.c[0] = m_simplex->c[0];
    this->m_result.p[0] = 1.0;
    return gjkepa2_impl::EPA::eStatus::_::FallBack;
  }
}


// Address: 0x1dc54d0 | Name: _ZN12gjkepa2_impl3EPA8EvaluateERNS_3GJKERK9btVector3
gjkepa2_impl::EPA::eStatus::_ __fastcall gjkepa2_impl::EPA::Evaluate(
        gjkepa2_impl::EPA *this,
        gjkepa2_impl::GJK *gjk,
        const btVector3 *guess)
{
  gjkepa2_impl::GJK::sSimplex *m_simplex; // rbp
  gjkepa2_impl::EPA::sFace *root; // rax
  gjkepa2_impl::U count; // edx
  gjkepa2_impl::U v8; // ecx
  gjkepa2_impl::EPA::sFace *v9; // rsi
  gjkepa2_impl::EPA::sFace *v10; // rsi
  gjkepa2_impl::EPA::sFace *v11; // rsi
  gjkepa2_impl::GJK::sSV *v12; // rax
  gjkepa2_impl::GJK::sSV *v13; // rsi
  gjkepa2_impl::GJK::sSV *v14; // rcx
  __m128 v15; // xmm4
  __m128 v16; // xmm5
  float v17; // xmm7_4
  __m128 v18; // xmm0
  __m128 v19; // xmm3
  gjkepa2_impl::GJK::sSV *v20; // rcx
  __m128 v21; // xmm6
  __m128 v22; // xmm4
  __m128 v23; // xmm3
  __m128 v24; // xmm4
  btScalar v25; // edx
  gjkepa2_impl::EPA::sSV *v26; // rdx
  gjkepa2_impl::EPA::sFace *v27; // r15
  gjkepa2_impl::EPA::sFace *v28; // rbx
  gjkepa2_impl::EPA::sFace *v29; // r12
  gjkepa2_impl::EPA::sFace *v30; // rax
  gjkepa2_impl::EPA::sFace *v31; // rdx
  gjkepa2_impl::EPA::sFace *v32; // r15
  float v33; // xmm1_4
  gjkepa2_impl::EPA::sFace *v34; // rcx
  float v35; // xmm1_4
  gjkepa2_impl::GJK *v36; // rbp
  float v37; // xmm0_4
  __m128 v38; // xmm3
  __m128 v39; // xmm2
  float v40; // xmm4_4
  float v41; // xmm0_4
  __m128 v42; // xmm1
  __m128 v43; // xmm5
  __m128 v44; // xmm3
  float v45; // xmm3_4
  __m128 v46; // xmm4
  gjkepa2_impl::GJK::sSV *v48; // rcx
  gjkepa2_impl::U v49; // r12d
  unsigned __int64 m_nextsv; // rbx
  unsigned __int64 v51; // rbx
  gjkepa2_impl::EPA::sSV *v52; // r14
  __m128 v53; // xmm0
  float v54; // xmm2_4
  __m128 v55; // xmm3
  __m128 v56; // xmm1
  __m128 v57; // xmm3
  __m128 v58; // xmm0
  btVector3 (*Ls)(const btConvexShape *, const btVector3 *); // rax
  _QWORD *v60; // rdi
  __m128 v61; // xmm2
  btVector3 v62; // xmm0
  btVector3 v63; // kr00_16
  __m128 v64; // xmm4
  __m128 v65; // xmm2
  __m128 v66; // xmm1
  __int64 v67; // rbp
  bool v68; // al
  gjkepa2_impl::EPA::sFace *cf; // rax
  gjkepa2_impl::EPA::sFace *ff; // rcx
  gjkepa2_impl::EPA::sFace *v71; // rax
  gjkepa2_impl::EPA::sFace *v72; // rax
  gjkepa2_impl::EPA::sFace *v73; // rax
  gjkepa2_impl::EPA::sFace *v74; // rax
  float v75; // xmm1_4
  float v76; // xmm0_4
  gjkepa2_impl::EPA::eStatus::_ v77; // eax
  float v78; // xmm8_4
  float v79; // xmm9_4
  float v80; // xmm2_4
  __m128i v81; // xmm11
  float *v82; // xmm3_8
  float v83; // xmm4_4
  float v84; // xmm6_4
  float v85; // xmm7_4
  float v86; // xmm5_4
  float v87; // xmm0_4
  float v88; // xmm1_4
  float v89; // xmm10_4
  float v90; // xmm5_4
  float v91; // xmm7_4
  float v92; // xmm4_4
  float v93; // xmm0_4
  float v94; // xmm6_4
  float v95; // xmm1_4
  float v96; // xmm4_4
  float v97; // xmm6_4
  float v98; // xmm0_4
  float v99; // xmm5_4
  float v100; // xmm1_4
  float v101; // xmm7_4
  float v102; // xmm0_4
  float v103; // xmm1_4
  float v104; // [rsp+4h] [rbp-B4h]
  gjkepa2_impl::EPA::sHorizon horizon; // [rsp+10h] [rbp-A8h] BYREF
  gjkepa2_impl::GJK::sSV *v107; // [rsp+28h] [rbp-90h]
  __m128 n; // [rsp+30h] [rbp-88h]
  __m128i v109; // [rsp+40h] [rbp-78h] BYREF
  __m128 v110; // [rsp+50h] [rbp-68h]
  __m128 v111; // [rsp+60h] [rbp-58h]
  btVector3 d; // [rsp+78h] [rbp-40h] BYREF

  m_simplex = gjk->m_simplex;
  if ( m_simplex->rank < 2 || !gjkepa2_impl::GJK::EncloseOrigin(gjk) )
    goto LABEL_25;
  root = this->m_hull.root;
  if ( root )
  {
    count = this->m_hull.count;
    v8 = this->m_stock.count;
    do
    {
      v9 = root->l[1];
      if ( v9 )
        v9->l[0] = root->l[0];
      v10 = root->l[0];
      if ( v10 )
        v10->l[1] = root->l[1];
      if ( this->m_hull.root == root )
        this->m_hull.root = root->l[1];
      root->l[0] = 0;
      root->l[1] = this->m_stock.root;
      v11 = this->m_stock.root;
      if ( v11 )
        v11->l[0] = root;
      --count;
      this->m_stock.root = root;
      ++v8;
      root = this->m_hull.root;
    }
    while ( root );
    this->m_hull.count = count;
    this->m_stock.count = v8;
  }
  this->m_status = gjkepa2_impl::EPA::eStatus::_::Valid;
  this->m_nextsv = 0;
  v12 = m_simplex->c[0];
  v13 = m_simplex->c[1];
  v14 = m_simplex->c[3];
  v15 = (__m128)*(unsigned __int64 *)v14->w.m_floats;
  v16 = _mm_sub_ps((__m128)*(unsigned __int64 *)m_simplex->c[0]->w.m_floats, v15);
  v17 = v14->w.m_floats[2];
  v18 = _mm_sub_ps((__m128)*(unsigned __int64 *)v13->w.m_floats, v15);
  v19 = (__m128)LODWORD(v13->w.m_floats[2]);
  v19.m128_f32[0] = v19.m128_f32[0] - v17;
  v20 = m_simplex->c[2];
  v21 = _mm_sub_ps((__m128)*(unsigned __int64 *)v20->w.m_floats, v15);
  v22 = (__m128)LODWORD(v20->w.m_floats[2]);
  v22.m128_f32[0] = v22.m128_f32[0] - v17;
  v23 = _mm_mul_ps(_mm_mul_ps(_mm_shuffle_ps(v19, v19, 224), _mm_shuffle_ps(v16, v16, 225)), v21);
  v24 = _mm_mul_ps(_mm_shuffle_ps(v22, v22, 224), _mm_mul_ps(_mm_shuffle_ps(v18, v18, 225), v16));
  if ( (float)((float)((float)((float)((float)((float)(_mm_shuffle_ps(v21, v21, 229).m128_f32[0]
                                                     * (float)((float)(m_simplex->c[0]->w.m_floats[2] - v17)
                                                             * v18.m128_f32[0]))
                                             + v23.m128_f32[0])
                                     - _mm_shuffle_ps(v23, v23, 229).m128_f32[0])
                             - _mm_shuffle_ps(v24, v24, 229).m128_f32[0])
                     + v24.m128_f32[0])
             - (float)((float)(_mm_shuffle_ps(v18, v18, 229).m128_f32[0] * (float)(m_simplex->c[0]->w.m_floats[2] - v17))
                     * v21.m128_f32[0])) >= 0.0 )
  {
    v26 = m_simplex->c[1];
    v13 = m_simplex->c[0];
  }
  else
  {
    m_simplex->c[0] = v13;
    m_simplex->c[1] = v12;
    v25 = m_simplex->p[0];
    m_simplex->p[0] = m_simplex->p[1];
    m_simplex->p[1] = v25;
    v26 = v12;
  }
  v27 = gjkepa2_impl::EPA::newface(this, v13, v26, v20, 1);
  v28 = gjkepa2_impl::EPA::newface(this, m_simplex->c[1], m_simplex->c[0], m_simplex->c[3], 1);
  v29 = gjkepa2_impl::EPA::newface(this, m_simplex->c[2], m_simplex->c[1], m_simplex->c[3], 1);
  v30 = gjkepa2_impl::EPA::newface(this, m_simplex->c[0], m_simplex->c[2], m_simplex->c[3], 1);
  if ( this->m_hull.count == 4 )
  {
    v31 = v27;
    v32 = this->m_hull.root;
    v33 = v32->d;
    v34 = v32->l[1];
    if ( v34 )
    {
      v35 = v33 * v33;
      v36 = gjk;
      do
      {
        v37 = v34->d * v34->d;
        if ( v35 > v37 )
          v32 = v34;
        v34 = v34->l[1];
        v35 = fminf(v37, v35);
      }
      while ( v34 );
      v33 = v32->d;
    }
    else
    {
      v36 = gjk;
    }
    n = (__m128)v32->n;
    v109 = *(__m128i *)v32->c;
    v48 = v32->c[2];
    v31->e[0] = 0;
    v31->f[0] = v28;
    v28->e[0] = 0;
    v28->f[0] = v31;
    v31->e[1] = 0;
    v31->f[1] = v29;
    v29->e[0] = 1;
    v29->f[0] = v31;
    v31->e[2] = 0;
    v31->f[2] = v30;
    v30->e[0] = 2;
    v30->f[0] = v31;
    v28->e[1] = 2;
    v28->f[1] = v30;
    v30->e[2] = 1;
    v30->f[2] = v28;
    v28->e[2] = 1;
    v28->f[2] = v29;
    *(_WORD *)&v29->e[1] = 258;
    v29->f[1] = v28;
    v29->f[2] = v30;
    v30->e[1] = 2;
    v30->f[1] = v29;
    this->m_status = gjkepa2_impl::EPA::eStatus::_::Valid;
    v49 = 0;
    while ( 1 )
    {
      m_nextsv = this->m_nextsv;
      if ( m_nextsv > 0x3F )
      {
        this->m_status = gjkepa2_impl::EPA::eStatus::_::OutOfVertices;
        goto LABEL_59;
      }
      v107 = v48;
      v104 = v33;
      memset(&horizon, 0, 20);
      this->m_nextsv = m_nextsv + 1;
      v51 = m_nextsv;
      v52 = &this->m_sv_store[v51];
      v32->pass = ++v49;
      v53 = (__m128)*(unsigned __int64 *)v32->n.m_floats;
      v54 = *(float *)_mm_shuffle_epi32((__m128i)v53, 229).m128i_i32;
      v56 = (__m128)LODWORD(v32->n.m_floats[2]);
      v55 = (__m128)0x3F800000u;
      v55.m128_f32[0] = 1.0
                      / fsqrt(
                          (float)(v56.m128_f32[0] * v56.m128_f32[0])
                        + (float)((float)(v54 * v54) + (float)(v53.m128_f32[0] * v53.m128_f32[0])));
      v56.m128_f32[0] = v56.m128_f32[0] * v55.m128_f32[0];
      v57 = _mm_mul_ps(_mm_shuffle_ps(v55, v55, 224), v53);
      v58 = 0;
      v58.m128_f32[0] = v56.m128_f32[0];
      v52->d = (btVector3)_mm_movelh_ps(v57, v58);
      Ls = v36->m_shape.Ls;
      v60 = (int (***)(void))((char *)&v36->m_shape.m_shapes[0]->_vptr$btCollisionShape
                            + *((_QWORD *)&v36->m_shape.Ls + 1));
      if ( ((unsigned __int8)Ls & 1) != 0 )
        Ls = *(btVector3 (**)(const btConvexShape *, const btVector3 *))((char *)Ls + *v60 - 1);
      *(double *)v58.m128_u64 = ((double (__fastcall *)(_QWORD *, gjkepa2_impl::EPA::sSV *))Ls)(
                                  v60,
                                  &this->m_sv_store[v51]);
      v110 = v58;
      v111 = v56;
      v61 = 0;
      v61.m128_f32[0] = -this->m_sv_store[v51].d.m_floats[2];
      v62 = (btVector3)_mm_movelh_ps(
                         _mm_xor_ps((__m128)*(unsigned __int64 *)v52->d.m_floats, *(__m128 *)&stru_3E4970.x),
                         v61);
      d = v62;
      v63 = gjkepa2_impl::MinkowskiDiff::Support1(&v36->m_shape, &d);
      *(_QWORD *)v62.m_floats = *(_QWORD *)v63.m_floats;
      v64 = _mm_sub_ps(v110, (__m128)v62);
      v65 = v111;
      v65.m128_f32[0] = v111.m128_f32[0] - v63.m_floats[2];
      this->m_sv_store[v51].w = (btVector3)_mm_shuffle_ps(v64, _mm_shuffle_ps((__m128)0LL, v65, 1), 36);
      v66 = _mm_mul_ps(
              _mm_unpacklo_ps((__m128)LODWORD(this->m_sv_store[v51].w.m_floats[1]), v65),
              (__m128)*(unsigned __int64 *)&v32->n.m_floats[1]);
      if ( (float)((float)(_mm_shuffle_ps(v66, v66, 229).m128_f32[0]
                         + (float)((float)(v32->n.m_floats[0] * v64.m128_f32[0]) + v66.m128_f32[0]))
                 - v32->d) <= 0.000099999997 )
      {
        v77 = gjkepa2_impl::EPA::eStatus::_::AccuraryReached;
        v33 = v104;
        goto LABEL_58;
      }
      v67 = 88;
      do
      {
        v68 = gjkepa2_impl::EPA::expand(
                this,
                v49,
                v52,
                *((gjkepa2_impl::EPA::sFace **)&v32[-6] + v67 - 10),
                *((unsigned __int8 *)v32->n.m_floats + v67),
                &horizon);
        if ( (unsigned __int64)(v67 - 87) > 2 )
          break;
        ++v67;
      }
      while ( v68 );
      v33 = v104;
      if ( horizon.nf <= 2 || !v68 )
        break;
      cf = horizon.cf;
      ff = horizon.ff;
      horizon.cf->e[1] = 2;
      cf->f[1] = ff;
      ff->e[2] = 1;
      ff->f[2] = cf;
      v71 = v32->l[1];
      if ( v71 )
        v71->l[0] = v32->l[0];
      v72 = v32->l[0];
      v36 = gjk;
      if ( v72 )
        v72->l[1] = v32->l[1];
      if ( this->m_hull.root == v32 )
        this->m_hull.root = v32->l[1];
      --this->m_hull.count;
      v32->l[0] = 0;
      v32->l[1] = this->m_stock.root;
      v73 = this->m_stock.root;
      if ( v73 )
        v73->l[0] = v32;
      this->m_stock.root = v32;
      ++this->m_stock.count;
      v32 = this->m_hull.root;
      v33 = v32->d;
      v74 = v32->l[1];
      if ( v74 )
      {
        v75 = v33 * v33;
        do
        {
          v76 = v74->d * v74->d;
          if ( v75 > v76 )
            v32 = v74;
          v74 = v74->l[1];
          v75 = fminf(v76, v75);
        }
        while ( v74 );
        v33 = v32->d;
      }
      n = (__m128)v32->n;
      v109 = *(__m128i *)v32->c;
      v48 = v32->c[2];
      if ( v49 >= 0xFF )
        goto LABEL_59;
    }
    v77 = gjkepa2_impl::EPA::eStatus::_::InvalidHull;
LABEL_58:
    this->m_status = v77;
    v48 = v107;
LABEL_59:
    v78 = n.m128_f32[0] * v33;
    v79 = _mm_shuffle_ps(n, n, 229).m128_f32[0] * v33;
    v80 = _mm_movehl_ps(n, n).m128_f32[0] * v33;
    this->m_normal = (btVector3)n;
    this->m_depth = v33;
    this->m_result.rank = 3;
    v81 = _mm_load_si128(&v109);
    *(__m128i *)this->m_result.c = v81;
    this->m_result.c[2] = v48;
    v82 = (float *)_mm_shuffle_epi32(v81, 78).m128i_u64[0];
    v83 = v82[4] - v78;
    v84 = v82[5] - v79;
    v85 = v48->w.m_floats[0] - v78;
    v86 = v48->w.m_floats[1] - v79;
    v87 = v48->w.m_floats[2] - v80;
    v88 = v82[6] - v80;
    v89 = fsqrt(
            (float)((float)((float)(v86 * v83) - (float)(v85 * v84)) * (float)((float)(v86 * v83) - (float)(v85 * v84)))
          + (float)((float)((float)((float)(v88 * v85) - (float)(v87 * v83))
                          * (float)((float)(v88 * v85) - (float)(v87 * v83)))
                  + (float)((float)((float)(v84 * v87) - (float)(v88 * v86))
                          * (float)((float)(v84 * v87) - (float)(v88 * v86)))));
    this->m_result.p[0] = v89;
    v90 = v48->w.m_floats[0] - v78;
    v91 = v48->w.m_floats[1] - v79;
    v92 = v48->w.m_floats[2] - v80;
    v93 = *(float *)(v81.m128i_i64[0] + 16) - v78;
    v94 = *(float *)(v81.m128i_i64[0] + 20) - v79;
    v95 = *(float *)(v81.m128i_i64[0] + 24) - v80;
    v96 = fsqrt(
            (float)((float)((float)(v94 * v90) - (float)(v93 * v91)) * (float)((float)(v94 * v90) - (float)(v93 * v91)))
          + (float)((float)((float)((float)(v92 * v93) - (float)(v95 * v90))
                          * (float)((float)(v92 * v93) - (float)(v95 * v90)))
                  + (float)((float)((float)(v91 * v95) - (float)(v92 * v94))
                          * (float)((float)(v91 * v95) - (float)(v92 * v94)))));
    this->m_result.p[1] = v96;
    v97 = *(float *)(v81.m128i_i64[0] + 16) - v78;
    v98 = *(float *)(v81.m128i_i64[0] + 20) - v79;
    v99 = *(float *)(v81.m128i_i64[0] + 24);
    v100 = v82[4] - v78;
    v101 = v82[5] - v79;
    *(float *)&v82 = v82[6] - v80;
    v102 = fsqrt(
             (float)((float)((float)(v101 * v97) - (float)(v100 * v98))
                   * (float)((float)(v101 * v97) - (float)(v100 * v98)))
           + (float)((float)((float)((float)((float)(v99 - v80) * v100) - (float)(*(float *)&v82 * v97))
                           * (float)((float)((float)(v99 - v80) * v100) - (float)(*(float *)&v82 * v97)))
                   + (float)((float)((float)(v98 * *(float *)&v82) - (float)((float)(v99 - v80) * v101))
                           * (float)((float)(v98 * *(float *)&v82) - (float)((float)(v99 - v80) * v101)))));
    v103 = (float)(v89 + v96) + v102;
    this->m_result.p[0] = v89 / v103;
    this->m_result.p[1] = v96 / v103;
    this->m_result.p[2] = v102 / v103;
    return this->m_status;
  }
  else
  {
LABEL_25:
    this->m_status = gjkepa2_impl::EPA::eStatus::_::FallBack;
    v38 = (__m128)*(unsigned __int64 *)guess->m_floats;
    v39 = _mm_xor_ps(v38, *(__m128 *)&stru_3E4970.x);
    v40 = guess->m_floats[2];
    v41 = -v40;
    v42 = 0;
    v43 = 0;
    v43.m128_f32[0] = -v40;
    this->m_normal = (btVector3)_mm_movelh_ps(v39, v43);
    v44 = _mm_mul_ps(v38, v38);
    v45 = fsqrt((float)(v40 * v40) + (float)(_mm_shuffle_ps(v44, v44, 229).m128_f32[0] + v44.m128_f32[0]));
    if ( v45 <= 0.0 )
    {
      this->m_normal = (btVector3)_mm_cvtsi32_si128(0x3F800000u);
    }
    else
    {
      v46 = (__m128)0x3F800000u;
      v46.m128_f32[0] = 1.0 / v45;
      v42.m128_f32[0] = (float)(1.0 / v45) * v41;
      this->m_normal = (btVector3)_mm_movelh_ps(_mm_mul_ps(_mm_shuffle_ps(v46, v46, 224), v39), v42);
    }
    this->m_depth = 0.0;
    this->m_result.rank = 1;
    this->m_result.c[0] = m_simplex->c[0];
    this->m_result.p[0] = 1.0;
    return gjkepa2_impl::EPA::eStatus::_::FallBack;
  }
}


// Address: 0x1dd0920 | Name: _ZN12gjkepa2_impl3GJK13projectoriginERK9btVector3S3_S3_PfRj
// local variable allocation has failed, the output may be wrong!
btScalar __fastcall gjkepa2_impl::GJK::projectorigin(
        const btVector3 *a,
        const btVector3 *b,
        const btVector3 *c,
        btScalar *w,
        gjkepa2_impl::U *m)
{
  __m128 v5; // xmm10
  __m128 v6; // xmm8
  __m128 v7; // xmm0
  float v8; // xmm3_4
  __m128 v9; // xmm11
  __m128 v10; // xmm9
  __m128 v11; // xmm1
  __m128 v12; // xmm6
  __m128 v13; // xmm11
  __m128 v14; // xmm10
  __m128 v15; // xmm5
  float v16; // xmm2_4
  __m128 v17; // xmm0
  __m128 v18; // xmm12
  __m128 v19; // xmm3
  __m128 v20; // xmm7
  __m128 v21; // xmm4
  __m128 v22; // xmm3
  __m128 v23; // xmm3
  __m128 v25; // xmm11
  __m128 v26; // xmm3
  __m128 v27; // xmm8
  char v28; // r10
  unsigned __int64 v29; // rbx
  int v30; // r14d
  int v31; // r15d
  int v32; // r12d
  unsigned int *v33; // rax
  float v34; // xmm1_4
  __m128 v35; // xmm6
  __m128 v36; // xmm5
  __m128 v37; // xmm6
  float v38; // xmm10_4
  __m128 v39; // xmm9
  __m128 v40; // xmm0
  __m128 v41; // xmm5
  __m128 v42; // xmm3
  __int64 v43; // r13
  __int64 v44; // rcx
  float v45; // xmm14_4
  __m128 v46; // xmm1
  __m128 v47; // xmm12
  __m128 v48; // xmm11
  float v49; // xmm11_4
  __m128 v50; // xmm15
  __m128 v51; // xmm6
  float v52; // xmm5_4
  __m128 v53; // xmm6
  __m128i v54; // xmm6
  __m128i v55; // xmm1
  float v56; // xmm12_4
  float v57; // xmm0_4
  __m128 v58; // xmm1
  float v59; // xmm8_4
  float v60; // xmm0_4
  float v61; // xmm7_4
  float v62; // xmm4_4
  float v63; // xmm11_4
  float v64; // xmm5_4
  float v65; // xmm0_4
  float v66; // xmm8_4
  btScalar v67; // xmm0_4
  float v68; // xmm3_4
  float v69; // xmm4_4
  btScalar v70; // xmm1_4
  _QWORD v72[4]; // [rsp+8h] [rbp-F8h]
  __m128 v73; // [rsp+28h] [rbp-D8h]
  __m128 v74; // [rsp+38h] [rbp-C8h]
  __m128 v75; // [rsp+48h] [rbp-B8h]
  __m128 v76; // [rsp+58h] [rbp-A8h]
  __m128 v77; // [rsp+68h] [rbp-98h]
  __m128 v78; // [rsp+78h] [rbp-88h]
  __m128 v79; // [rsp+88h] [rbp-78h]
  __m256i vt; // [rsp+98h] [rbp-68h] OVERLAPPED
  __m128 v81; // [rsp+B8h] [rbp-48h]

  v72[0] = a;
  v72[1] = b;
  v72[2] = c;
  v5 = (__m128)*(unsigned __int64 *)a->m_floats;
  v6 = (__m128)LODWORD(b->m_floats[1]);
  v7 = (__m128)LODWORD(a->m_floats[2]);
  v8 = b->m_floats[2];
  v9 = (__m128)*(unsigned __int64 *)c->m_floats;
  v10 = _mm_sub_ps(
          _mm_unpacklo_ps((__m128)LODWORD(b->m_floats[0]), v5),
          _mm_shuffle_ps(_mm_shuffle_ps((__m128)LODWORD(b->m_floats[0]), v9, 0), v9, 226));
  v11 = _mm_shuffle_ps(v10, v10, 229);
  v12 = v9;
  v13 = _mm_sub_ps(v9, v5);
  v5.m128_f32[0] = v8;
  v14 = _mm_sub_ps(v5, _mm_unpacklo_ps((__m128)LODWORD(c->m_floats[2]), v6));
  v20 = _mm_shuffle_ps(v14, v14, 229);
  v15 = _mm_shuffle_ps(_mm_shuffle_ps(v14, v11, 1), v11, 226);
  v16 = c->m_floats[2] - v7.m128_f32[0];
  v12.m128_f32[0] = v8;
  v17 = _mm_sub_ps(_mm_unpacklo_ps(v7, v6), v12);
  *(__m128 *)vt.m256i_i8 = _mm_shuffle_ps(v15, _mm_shuffle_ps((__m128)0LL, v17, 0), 36);
  v18 = _mm_shuffle_ps(v17, v17, 229);
  *(__m128 *)&vt.m256i_u64[2] = _mm_shuffle_ps(_mm_shuffle_ps(v17, v10, 1), _mm_shuffle_ps((__m128)0LL, v14, 0), 34);
  v19 = 0;
  v19.m128_f32[0] = v16;
  v81 = _mm_movelh_ps(v13, v19);
  v20.m128_f32[0] = (float)(v20.m128_f32[0] * v14.m128_f32[0]) - (float)(v17.m128_f32[0] * v18.m128_f32[0]);
  v21 = _mm_sub_ps(_mm_mul_ps(v17, v10), _mm_mul_ps(_mm_unpacklo_ps(v11, v10), v14));
  v22 = _mm_mul_ps(v21, v21);
  v11.m128_f32[0] = (float)(v20.m128_f32[0] * v20.m128_f32[0]) + v22.m128_f32[0];
  v23 = _mm_shuffle_ps(v22, v22, 229);
  v23.m128_f32[0] = v23.m128_f32[0] + v11.m128_f32[0];
  if ( v23.m128_f32[0] <= 0.0 )
  {
    v50.m128_i32[0] = -1082130432;
    return v50.m128_f32[0];
  }
  v76 = v23;
  v78 = v14;
  v79 = v13;
  v77 = _mm_shuffle_ps(v13, v13, 229);
  v25 = _mm_shuffle_ps(v21, v21, 229);
  v26 = _mm_unpacklo_ps(v20, v21);
  v27 = (__m128)0xBF800000;
  v28 = 0;
  v29 = 0;
  v30 = 0;
  v31 = 0;
  v32 = 0;
  v75 = v10;
  v74 = v18;
  v73 = v26;
  while ( 1 )
  {
    v33 = (unsigned int *)v72[v29 / 4];
    v34 = (float)(v20.m128_f32[0] * v17.m128_f32[0]) - (float)(v25.m128_f32[0] * v15.m128_f32[0]);
    v35 = _mm_mul_ps(v21, v15);
    v36 = _mm_shuffle_ps(v15, v15, 229);
    v37 = _mm_sub_ps(v35, _mm_mul_ps(_mm_shuffle_ps(_mm_shuffle_ps(v17, v36, 0), v36, 226), v26));
    v38 = *(float *)v33;
    v39 = (__m128)_mm_loadl_epi64((const __m128i *)(v33 + 1));
    v40 = (__m128)_mm_shuffle_epi32((__m128i)v39, 229);
    v41 = _mm_mul_ps(_mm_shuffle_ps(_mm_shuffle_ps((__m128)*v33, v40, 0), v40, 226), v37);
    if ( (float)((float)(_mm_shuffle_ps(v41, v41, 229).m128_f32[0] + (float)(v34 * v39.m128_f32[0])) + v41.m128_f32[0]) > 0.0 )
      break;
    v50 = v27;
    if ( v29 == 8 )
      goto LABEL_19;
LABEL_3:
    v17 = (__m128)vt.m256i_u32[v29 + 6];
    v15 = *(__m128 *)&vt.m256i_u64[v29 / 2 + 2];
    v29 += 4LL;
    ++v28;
    v27 = v50;
  }
  v42 = v25;
  v43 = dword_56F904[v29 / 4];
  v44 = v72[v43];
  v45 = *(float *)v44 - v38;
  v46 = (__m128)*(unsigned __int64 *)(v44 + 4);
  v47 = _mm_sub_ps(v46, v39);
  v48 = _mm_mul_ps(v47, v47);
  v49 = _mm_shuffle_ps(v48, v48, 229).m128_f32[0] + (float)((float)(v45 * v45) + v48.m128_f32[0]);
  v50 = (__m128)0xBF800000;
  if ( v49 > 0.0 )
  {
    v51 = _mm_mul_ps(v39, v47);
    v52 = (float)(v38 * v45) + v51.m128_f32[0];
    v53 = _mm_shuffle_ps(v51, v51, 229);
    v53.m128_f32[0] = v53.m128_f32[0] + v52;
    v54 = (__m128i)_mm_xor_ps(v53, *(__m128 *)&stru_3E4970.x);
    *(float *)v54.m128i_i32 = *(float *)v54.m128i_i32 / v49;
    if ( *(float *)v54.m128i_i32 >= 1.0 )
    {
      v57 = (float)(v46.m128_f32[0] * v46.m128_f32[0]) + (float)(*(float *)v44 * *(float *)v44);
      v58 = _mm_shuffle_ps(v46, v46, 229);
      v58.m128_f32[0] = (float)(v58.m128_f32[0] * v58.m128_f32[0]) + v57;
      v30 = 1065353216;
      v31 = 0;
      v32 = 2;
      v50 = v58;
    }
    else
    {
      if ( *(float *)v54.m128i_i32 <= 0.0 )
      {
        v40.m128_f32[0] = (float)(v40.m128_f32[0] * v40.m128_f32[0])
                        + (float)((float)(v39.m128_f32[0] * v39.m128_f32[0]) + (float)(v38 * v38));
        v30 = 0;
        v31 = 1065353216;
        v32 = 1;
      }
      else
      {
        v30 = _mm_cvtsi128_si32(v54);
        v55 = (__m128i)0x3F800000u;
        *(float *)v55.m128i_i32 = 1.0 - *(float *)v54.m128i_i32;
        v31 = _mm_cvtsi128_si32(v55);
        *(float *)v55.m128i_i32 = v47.m128_f32[0] * *(float *)v54.m128i_i32;
        v56 = _mm_shuffle_ps(v47, v47, 229).m128_f32[0] * *(float *)v54.m128i_i32;
        v40.m128_f32[0] = (float)((float)(v40.m128_f32[0] + v56) * (float)(v40.m128_f32[0] + v56))
                        + (float)((float)((float)(v39.m128_f32[0] + *(float *)v55.m128i_i32)
                                        * (float)(v39.m128_f32[0] + *(float *)v55.m128i_i32))
                                + (float)((float)(v38 + (float)(v45 * *(float *)v54.m128i_i32))
                                        * (float)(v38 + (float)(v45 * *(float *)v54.m128i_i32))));
        v32 = 3;
      }
      v50 = v40;
    }
  }
  if ( v27.m128_f32[0] < 0.0 || v27.m128_f32[0] > v50.m128_f32[0] )
  {
    *m = (-(v32 & 1) & (1 << v28)) + ((v32 << 30 >> 31) & (1 << v43));
    LODWORD(w[v29 / 4]) = v31;
    LODWORD(w[v43]) = v30;
    w[dword_56F904[v43]] = 0.0;
  }
  else
  {
    v50 = v27;
  }
  v18.m128_i32[0] = v74.m128_i32[0];
  v25 = v42;
  v26 = v73;
  if ( v29 != 8 )
    goto LABEL_3;
LABEL_19:
  if ( v50.m128_f32[0] < 0.0 )
  {
    v59 = v76.m128_f32[0];
    v60 = (float)((float)(a->m_floats[2] * v25.m128_f32[0])
                + (float)((float)(a->m_floats[1] * v21.m128_f32[0]) + (float)(a->m_floats[0] * v20.m128_f32[0])))
        / v76.m128_f32[0];
    v61 = v20.m128_f32[0] * v60;
    v62 = v21.m128_f32[0] * v60;
    v63 = v25.m128_f32[0] * v60;
    v50.m128_f32[0] = (float)(v63 * v63) + (float)((float)(v62 * v62) + (float)(v61 * v61));
    *m = 7;
    v64 = b->m_floats[1] - v62;
    v65 = b->m_floats[2] - v63;
    v66 = fsqrt(v59);
    v67 = fsqrt(
            (float)((float)((float)(v64 * v75.m128_f32[0]) - (float)((float)(b->m_floats[0] - v61) * v18.m128_f32[0]))
                  * (float)((float)(v64 * v75.m128_f32[0]) - (float)((float)(b->m_floats[0] - v61) * v18.m128_f32[0])))
          + (float)((float)((float)((float)(v78.m128_f32[0] * (float)(b->m_floats[0] - v61))
                                  - (float)(v65 * v75.m128_f32[0]))
                          * (float)((float)(v78.m128_f32[0] * (float)(b->m_floats[0] - v61))
                                  - (float)(v65 * v75.m128_f32[0])))
                  + (float)((float)((float)(v18.m128_f32[0] * v65) - (float)(v78.m128_f32[0] * v64))
                          * (float)((float)(v18.m128_f32[0] * v65) - (float)(v78.m128_f32[0] * v64)))))
        / v66;
    *w = v67;
    v68 = c->m_floats[1] - v62;
    v69 = c->m_floats[2] - v63;
    v70 = fsqrt(
            (float)((float)((float)(v68 * v79.m128_f32[0]) - (float)((float)(c->m_floats[0] - v61) * v77.m128_f32[0]))
                  * (float)((float)(v68 * v79.m128_f32[0]) - (float)((float)(c->m_floats[0] - v61) * v77.m128_f32[0])))
          + (float)((float)((float)((float)(v16 * (float)(c->m_floats[0] - v61)) - (float)(v69 * v79.m128_f32[0]))
                          * (float)((float)(v16 * (float)(c->m_floats[0] - v61)) - (float)(v69 * v79.m128_f32[0])))
                  + (float)((float)((float)(v77.m128_f32[0] * v69) - (float)(v68 * v16))
                          * (float)((float)(v77.m128_f32[0] * v69) - (float)(v68 * v16)))))
        / v66;
    w[1] = v70;
    w[2] = 1.0 - (float)(v70 + v67);
  }
  return v50.m128_f32[0];
}


// Address: 0x1dd0ed0 | Name: _ZN12gjkepa2_impl3GJK13projectoriginERK9btVector3S3_S3_S3_PfRj
btScalar __fastcall gjkepa2_impl::GJK::projectorigin(
        const btVector3 *a,
        const btVector3 *b,
        const btVector3 *c,
        const btVector3 *d,
        btScalar *w,
        gjkepa2_impl::U *m)
{
  __m128 v6; // xmm12
  __m128 v7; // xmm8
  float v8; // xmm9_4
  __m128 v9; // xmm10
  __m128 v10; // xmm13
  __m128 v11; // xmm14
  __m128 v12; // xmm7
  __m128 v13; // xmm3
  __m128 v14; // xmm4
  __m128 v15; // xmm11
  __m128 v16; // xmm1
  float v17; // xmm12_4
  __m128 v18; // xmm6
  __m128 v19; // xmm4
  __m128 v20; // xmm6
  __m128 v21; // xmm15
  float v22; // xmm9_4
  __m128 v23; // xmm0
  __m128 v24; // xmm1
  __m128 v25; // xmm4
  __m128 v26; // xmm5
  __m128 v27; // xmm7
  __m128 v28; // xmm6
  float v29; // xmm3_4
  __m128 v30; // xmm4
  __m128 v31; // xmm6
  __m128 v32; // xmm0
  __m128 v33; // xmm8
  char v36; // r15
  __int64 v37; // r13
  __int64 v38; // rbp
  __m128 v39; // xmm1
  __m128 v40; // xmm5
  float v41; // xmm7_4
  __m128 v42; // xmm1
  const btVector3 *v43; // rdi
  const btVector3 *v44; // rsi
  float v45; // xmm0_4
  float *v46; // rdx
  float *v47; // rcx
  btScalar v48; // xmm0_4
  float *v49; // rax
  btScalar v50; // xmm1_4
  btScalar v51; // xmm2_4
  gjkepa2_impl::U v53; // [rsp+4h] [rbp-E4h] BYREF
  btScalar v54[2]; // [rsp+8h] [rbp-E0h] BYREF
  int v55; // [rsp+10h] [rbp-D8h]
  gjkepa2_impl::U *v56; // [rsp+18h] [rbp-D0h]
  __m128 v57; // [rsp+20h] [rbp-C8h]
  const btVector3 *v58; // [rsp+38h] [rbp-B0h]
  const btVector3 *v59; // [rsp+40h] [rbp-A8h]
  const btVector3 *v60; // [rsp+48h] [rbp-A0h]
  _OWORD v61[3]; // [rsp+50h] [rbp-98h]
  btVector3 *v62[4]; // [rsp+80h] [rbp-68h]
  __m128 v63; // [rsp+A0h] [rbp-48h]

  v56 = m;
  v62[0] = (btVector3 *)a;
  v62[1] = (btVector3 *)b;
  v62[2] = (btVector3 *)c;
  v62[3] = (btVector3 *)d;
  v6 = (__m128)*(unsigned __int64 *)d->m_floats;
  v57 = (__m128)*(unsigned __int64 *)a->m_floats;
  v7 = (__m128)LODWORD(a->m_floats[2]);
  v8 = d->m_floats[2];
  v9 = v7;
  v9.m128_f32[0] = v7.m128_f32[0] - v8;
  v21 = v9;
  v10 = _mm_sub_ps(v57, v6);
  v61[0] = _mm_shuffle_ps(v10, _mm_shuffle_ps((__m128)0LL, v9, 1), 36);
  v11 = (__m128)*(unsigned __int64 *)b->m_floats;
  v12 = _mm_sub_ps(v11, v6);
  v13 = (__m128)LODWORD(b->m_floats[2]);
  v14 = v13;
  v14.m128_f32[0] = v13.m128_f32[0] - v8;
  v61[1] = _mm_shuffle_ps(v12, _mm_shuffle_ps((__m128)0LL, v14, 1), 36);
  v15 = (__m128)*(unsigned __int64 *)c->m_floats;
  v16 = _mm_sub_ps(v15, v6);
  v17 = c->m_floats[2];
  v18 = (__m128)LODWORD(v17);
  v18.m128_f32[0] = v17 - v8;
  v19 = _mm_mul_ps(_mm_mul_ps(_mm_shuffle_ps(v14, v14, 224), _mm_shuffle_ps(v10, v10, 225)), v16);
  v61[2] = _mm_shuffle_ps(v16, _mm_shuffle_ps((__m128)0LL, v18, 1), 36);
  v20 = _mm_mul_ps(
          _mm_unpacklo_ps(v18, v16),
          _mm_mul_ps(_mm_shuffle_ps(v12, v12, 229), _mm_shuffle_ps(_mm_shuffle_ps(v9, v10, 0), v10, 226)));
  v21.m128_f32[0] = (float)((float)((float)((float)((float)((float)((float)(v7.m128_f32[0] - v8) * v12.m128_f32[0])
                                                          * _mm_shuffle_ps(v16, v16, 229).m128_f32[0])
                                                  + v19.m128_f32[0])
                                          - _mm_shuffle_ps(v19, v19, 229).m128_f32[0])
                                  - (float)((float)(_mm_shuffle_ps(v10, v10, 229).m128_f32[0] * v12.m128_f32[0])
                                          * (float)(v17 - v8)))
                          + v20.m128_f32[0])
                  - _mm_shuffle_ps(v20, v20, 229).m128_f32[0];
  v22 = -1.0;
  if ( v21.m128_f32[0] != 0.0 )
  {
    v23 = _mm_sub_ps(v11, v15);
    v24 = v13;
    v24.m128_f32[0] = v13.m128_f32[0] - v17;
    v25 = v57;
    v25.m128_f32[0] = v57.m128_f32[0] - v11.m128_f32[0];
    v26 = (__m128)_mm_shuffle_epi32((__m128i)v57, 229);
    v27 = (__m128)_mm_shuffle_epi32((__m128i)v11, 229);
    v28 = _mm_sub_ps(
            _mm_shuffle_ps(_mm_shuffle_ps(v7, v26, 0), v26, 226),
            _mm_shuffle_ps(_mm_shuffle_ps(v13, v27, 0), v27, 226));
    v29 = (float)((float)(v57.m128_f32[0] - v11.m128_f32[0]) * (float)(v13.m128_f32[0] - v17))
        - (float)(_mm_shuffle_ps(v28, v28, 229).m128_f32[0] * v23.m128_f32[0]);
    v30 = _mm_unpacklo_ps(v25, v28);
    v31 = _mm_mul_ps(v28, v23);
    v32 = _mm_shuffle_ps(v23, v23, 229);
    v33 = _mm_mul_ps(
            _mm_unpacklo_ps(v7, v57),
            _mm_sub_ps(v31, _mm_mul_ps(_mm_shuffle_ps(_mm_shuffle_ps(v24, v32, 0), v32, 226), v30)));
    if ( (float)((float)((float)(_mm_shuffle_ps(v33, v33, 229).m128_f32[0] + (float)(v29 * v26.m128_f32[0]))
                       + v33.m128_f32[0])
               * v21.m128_f32[0]) <= 0.0 )
    {
      v58 = c;
      v59 = b;
      v60 = a;
      v55 = 0;
      *(_QWORD *)v54 = 0;
      v53 = 0;
      v22 = -1.0;
      v36 = 0;
      v37 = 0;
      v63 = v21;
      do
      {
        v38 = dword_56F910[v37];
        v39 = (__m128)LODWORD(v61[v37]);
        v40 = (__m128)LODWORD(v61[v38]);
        v41 = *((float *)&v61[v38] + 2) * v39.m128_f32[0];
        v42 = _mm_mul_ps(
                _mm_unpacklo_ps((__m128)LODWORD(d->m_floats[0]), (__m128)LODWORD(d->m_floats[2])),
                _mm_sub_ps(
                  _mm_mul_ps(
                    _mm_unpacklo_ps((__m128)DWORD2(v61[v38]), v39),
                    _mm_unpacklo_ps((__m128)DWORD1(v61[v37]), (__m128)DWORD1(v61[v38]))),
                  _mm_mul_ps(
                    _mm_unpacklo_ps((__m128)DWORD1(v61[v38]), v40),
                    _mm_unpacklo_ps((__m128)DWORD2(v61[v37]), (__m128)DWORD1(v61[v37])))));
        if ( (float)((float)(_mm_shuffle_ps(v42, v42, 229).m128_f32[0]
                           + (float)((float)((float)((float)(*((float *)&v61[v37] + 2) * v40.m128_f32[0]) - v41)
                                           * d->m_floats[1])
                                   + v42.m128_f32[0]))
                   * v21.m128_f32[0]) > 0.0 )
        {
          v43 = v62[v37];
          v44 = v62[v38];
          v57.m128_f32[0] = v22;
          v45 = gjkepa2_impl::GJK::projectorigin(v43, v44, d, v54, &v53);
          v22 = v57.m128_f32[0];
          v21.m128_i32[0] = v63.m128_i32[0];
          if ( v57.m128_f32[0] < 0.0 || v57.m128_f32[0] > v45 )
          {
            *v56 = (-(v53 & 1) & (1 << v36)) + (((int)(v53 << 30) >> 31) & (1 << v38)) + 2 * (v53 & 4);
            w[v37] = v54[0];
            w[v38] = v54[1];
            w[dword_56F910[v38]] = 0.0;
            *((_DWORD *)w + 3) = v55;
            v22 = v45;
          }
        }
        ++v37;
        ++v36;
      }
      while ( v37 != 3 );
      if ( v22 < 0.0 )
      {
        *v56 = 15;
        v46 = (float *)v58;
        v47 = (float *)v59;
        v48 = (float)((float)((float)((float)(v58->m_floats[0] * v59->m_floats[1]) * d->m_floats[2])
                            + (float)((float)((float)((float)((float)(v58->m_floats[2] * v59->m_floats[0])
                                                            * d->m_floats[1])
                                                    + (float)((float)(v58->m_floats[1] * v59->m_floats[2])
                                                            * d->m_floats[0]))
                                            - (float)((float)(v59->m_floats[2] * v58->m_floats[0]) * d->m_floats[1]))
                                    - (float)((float)(v58->m_floats[1] * v59->m_floats[0]) * d->m_floats[2])))
                    - (float)((float)(v58->m_floats[2] * v59->m_floats[1]) * d->m_floats[0]))
            / v21.m128_f32[0];
        *w = v48;
        v49 = (float *)v60;
        v50 = (float)((float)((float)((float)(v60->m_floats[0] * v46[1]) * d->m_floats[2])
                            + (float)((float)((float)((float)((float)(v60->m_floats[2] * *v46) * d->m_floats[1])
                                                    + (float)((float)(v60->m_floats[1] * v46[2]) * d->m_floats[0]))
                                            - (float)((float)(v46[2] * v60->m_floats[0]) * d->m_floats[1]))
                                    - (float)((float)(v60->m_floats[1] * *v46) * d->m_floats[2])))
                    - (float)((float)(v60->m_floats[2] * v46[1]) * d->m_floats[0]))
            / v21.m128_f32[0];
        w[1] = v50;
        v51 = (float)((float)((float)((float)(*v47 * v49[1]) * d->m_floats[2])
                            + (float)((float)((float)((float)((float)(v47[2] * *v49) * d->m_floats[1])
                                                    + (float)((float)(v47[1] * v49[2]) * d->m_floats[0]))
                                            - (float)((float)(v49[2] * *v47) * d->m_floats[1]))
                                    - (float)((float)(v47[1] * *v49) * d->m_floats[2])))
                    - (float)((float)(v47[2] * v49[1]) * d->m_floats[0]))
            / v21.m128_f32[0];
        w[2] = v51;
        w[3] = 1.0 - (float)((float)(v50 + v48) + v51);
        return 0.0;
      }
    }
  }
  return v22;
}


// Address: 0x1dd1450 | Name: _ZNK12gjkepa2_impl13MinkowskiDiff8Support1ERK9btVector3S3_
btVector3 __fastcall gjkepa2_impl::MinkowskiDiff::Support1(
        const gjkepa2_impl::MinkowskiDiff *this,
        const btVector3 *d,
        const btVector3 *scale1)
{
  btVector3 (*LsScaled)(const btConvexShape *, const btVector3 *, const btVector3 *); // rax
  _QWORD *v5; // rdi
  __m128 v6; // xmm2
  __m128 v7; // xmm1
  __m128 v8; // xmm0
  __m128 v9; // xmm4
  __m128 v10; // xmm1
  __m128 v11; // xmm5
  btVector3 result; // xmm1_8:xmm0_8
  __m128 v16; // [rsp+0h] [rbp-18h] BYREF

  LsScaled = this->LsScaled;
  v5 = (int (***)(void))((char *)&this->m_shapes[1]->_vptr$btCollisionShape + *((_QWORD *)&this->LsScaled + 1));
  if ( ((unsigned __int8)LsScaled & 1) != 0 )
    LsScaled = *(btVector3 (**)(const btConvexShape *, const btVector3 *, const btVector3 *))((char *)LsScaled + *v5 - 1);
  v6 = (__m128)LODWORD(d->m_floats[0]);
  v7 = (__m128)LODWORD(d->m_floats[1]);
  v8 = (__m128)LODWORD(d->m_floats[2]);
  v9 = _mm_add_ps(
         _mm_mul_ps(
           _mm_shuffle_ps(v8, v8, 224),
           _mm_unpacklo_ps(
             (__m128)LODWORD(this->m_toshape1.m_el[0].m_floats[2]),
             (__m128)LODWORD(this->m_toshape1.m_el[1].m_floats[2]))),
         _mm_add_ps(
           _mm_mul_ps(
             _mm_shuffle_ps(v7, v7, 224),
             _mm_unpacklo_ps(
               (__m128)LODWORD(this->m_toshape1.m_el[0].m_floats[1]),
               (__m128)LODWORD(this->m_toshape1.m_el[1].m_floats[1]))),
           _mm_mul_ps(
             _mm_shuffle_ps(v6, v6, 224),
             _mm_unpacklo_ps(
               (__m128)LODWORD(this->m_toshape1.m_el[0].m_floats[0]),
               (__m128)LODWORD(this->m_toshape1.m_el[1].m_floats[0])))));
  v8.m128_f32[0] = (float)(v8.m128_f32[0] * this->m_toshape1.m_el[2].m_floats[2])
                 + (float)((float)(v7.m128_f32[0] * this->m_toshape1.m_el[2].m_floats[1])
                         + (float)(v6.m128_f32[0] * this->m_toshape1.m_el[2].m_floats[0]));
  v10 = 0;
  v10.m128_f32[0] = v8.m128_f32[0];
  v16 = _mm_movelh_ps(v9, v10);
  *(double *)v8.m128_u64 = ((double (__fastcall *)(_QWORD *, __m128 *, const btVector3 *))LsScaled)(v5, &v16, scale1);
  v11 = _mm_mul_ps((__m128)*(unsigned __int64 *)this->m_toshape0.m_basis.m_el[2].m_floats, v8);
  *(_QWORD *)result.m_floats = _mm_add_ps(
                                 _mm_add_ps(
                                   _mm_add_ps(
                                     _mm_mul_ps(
                                       _mm_shuffle_ps(v8, v8, 229),
                                       _mm_unpacklo_ps(
                                         (__m128)LODWORD(this->m_toshape0.m_basis.m_el[0].m_floats[1]),
                                         (__m128)LODWORD(this->m_toshape0.m_basis.m_el[1].m_floats[1]))),
                                     _mm_mul_ps(
                                       _mm_shuffle_ps(v8, v8, 224),
                                       _mm_unpacklo_ps(
                                         (__m128)LODWORD(this->m_toshape0.m_basis.m_el[0].m_floats[0]),
                                         (__m128)LODWORD(this->m_toshape0.m_basis.m_el[1].m_floats[0])))),
                                   _mm_mul_ps(
                                     _mm_shuffle_ps(v10, v10, 224),
                                     _mm_unpacklo_ps(
                                       (__m128)LODWORD(this->m_toshape0.m_basis.m_el[0].m_floats[2]),
                                       (__m128)LODWORD(this->m_toshape0.m_basis.m_el[1].m_floats[2])))),
                                 (__m128)*(unsigned __int64 *)this->m_toshape0.m_origin.m_floats).m128_u64[0];
  result.m_floats[3] = 0.0;
  result.m_floats[2] = (float)((float)(this->m_toshape0.m_basis.m_el[2].m_floats[2] * v10.m128_f32[0])
                             + (float)(_mm_shuffle_ps(v11, v11, 229).m128_f32[0] + v11.m128_f32[0]))
                     + this->m_toshape0.m_origin.m_floats[2];
  return result;
}


// Address: 0x1dd1580 | Name: _ZNK12gjkepa2_impl13MinkowskiDiff8Support1ERK9btVector3
btVector3 __fastcall gjkepa2_impl::MinkowskiDiff::Support1(const gjkepa2_impl::MinkowskiDiff *this, const btVector3 *d)
{
  btVector3 (*Ls)(const btConvexShape *, const btVector3 *); // rax
  _QWORD *v4; // rdi
  __m128 v5; // xmm2
  __m128 v6; // xmm1
  __m128 v7; // xmm0
  __m128 v8; // xmm4
  __m128 v9; // xmm1
  __m128 v10; // xmm5
  btVector3 result; // xmm1_8:xmm0_8
  __m128 v15; // [rsp+0h] [rbp-18h] BYREF

  Ls = this->Ls;
  v4 = (int (***)(void))((char *)&this->m_shapes[1]->_vptr$btCollisionShape + *((_QWORD *)&this->Ls + 1));
  if ( ((unsigned __int8)Ls & 1) != 0 )
    Ls = *(btVector3 (**)(const btConvexShape *, const btVector3 *))((char *)Ls + *v4 - 1);
  v5 = (__m128)LODWORD(d->m_floats[0]);
  v6 = (__m128)LODWORD(d->m_floats[1]);
  v7 = (__m128)LODWORD(d->m_floats[2]);
  v8 = _mm_add_ps(
         _mm_mul_ps(
           _mm_shuffle_ps(v7, v7, 224),
           _mm_unpacklo_ps(
             (__m128)LODWORD(this->m_toshape1.m_el[0].m_floats[2]),
             (__m128)LODWORD(this->m_toshape1.m_el[1].m_floats[2]))),
         _mm_add_ps(
           _mm_mul_ps(
             _mm_shuffle_ps(v6, v6, 224),
             _mm_unpacklo_ps(
               (__m128)LODWORD(this->m_toshape1.m_el[0].m_floats[1]),
               (__m128)LODWORD(this->m_toshape1.m_el[1].m_floats[1]))),
           _mm_mul_ps(
             _mm_shuffle_ps(v5, v5, 224),
             _mm_unpacklo_ps(
               (__m128)LODWORD(this->m_toshape1.m_el[0].m_floats[0]),
               (__m128)LODWORD(this->m_toshape1.m_el[1].m_floats[0])))));
  v7.m128_f32[0] = (float)(v7.m128_f32[0] * this->m_toshape1.m_el[2].m_floats[2])
                 + (float)((float)(v6.m128_f32[0] * this->m_toshape1.m_el[2].m_floats[1])
                         + (float)(v5.m128_f32[0] * this->m_toshape1.m_el[2].m_floats[0]));
  v9 = 0;
  v9.m128_f32[0] = v7.m128_f32[0];
  v15 = _mm_movelh_ps(v8, v9);
  *(double *)v7.m128_u64 = ((double (__fastcall *)(_QWORD *, __m128 *))Ls)(v4, &v15);
  v10 = _mm_mul_ps((__m128)*(unsigned __int64 *)this->m_toshape0.m_basis.m_el[2].m_floats, v7);
  *(_QWORD *)result.m_floats = _mm_add_ps(
                                 _mm_add_ps(
                                   _mm_add_ps(
                                     _mm_mul_ps(
                                       _mm_shuffle_ps(v7, v7, 229),
                                       _mm_unpacklo_ps(
                                         (__m128)LODWORD(this->m_toshape0.m_basis.m_el[0].m_floats[1]),
                                         (__m128)LODWORD(this->m_toshape0.m_basis.m_el[1].m_floats[1]))),
                                     _mm_mul_ps(
                                       _mm_shuffle_ps(v7, v7, 224),
                                       _mm_unpacklo_ps(
                                         (__m128)LODWORD(this->m_toshape0.m_basis.m_el[0].m_floats[0]),
                                         (__m128)LODWORD(this->m_toshape0.m_basis.m_el[1].m_floats[0])))),
                                   _mm_mul_ps(
                                     _mm_shuffle_ps(v9, v9, 224),
                                     _mm_unpacklo_ps(
                                       (__m128)LODWORD(this->m_toshape0.m_basis.m_el[0].m_floats[2]),
                                       (__m128)LODWORD(this->m_toshape0.m_basis.m_el[1].m_floats[2])))),
                                 (__m128)*(unsigned __int64 *)this->m_toshape0.m_origin.m_floats).m128_u64[0];
  result.m_floats[3] = 0.0;
  result.m_floats[2] = (float)((float)(this->m_toshape0.m_basis.m_el[2].m_floats[2] * v9.m128_f32[0])
                             + (float)(_mm_shuffle_ps(v10, v10, 229).m128_f32[0] + v10.m128_f32[0]))
                     + this->m_toshape0.m_origin.m_floats[2];
  return result;
}


// Address: 0x1dd16b0 | Name: _ZN12gjkepa2_impl3GJK13EncloseOriginERK9btVector3S3_
bool __fastcall gjkepa2_impl::GJK::EncloseOrigin(
        gjkepa2_impl::GJK *this,
        const btVector3 *scale0,
        const btVector3 *scale1)
{
  gjkepa2_impl::GJK::sSimplex *m_simplex; // rax
  gjkepa2_impl::U m_nfree; // ecx
  unsigned int v7; // edx
  unsigned __int64 i; // r13
  __int64 v9; // rcx
  __m128 *v10; // rbp
  float v11; // xmm2_4
  __m128 v12; // xmm3
  __m128 v13; // xmm1
  __m128 v14; // xmm0
  btVector3 (*LsScaled)(const btConvexShape *, const btVector3 *, const btVector3 *); // rax
  _QWORD *v16; // rdi
  __m128 v17; // xmm2
  btVector3 v18; // xmm0
  btVector3 v19; // kr20_16
  __m128 v20; // xmm3
  gjkepa2_impl::GJK::sSimplex *v21; // rax
  __int64 v22; // rcx
  gjkepa2_impl::GJK::sSV *v23; // rbp
  __int64 v24; // rax
  gjkepa2_impl::GJK::sSimplex *v25; // rcx
  __m128 v26; // xmm1
  __m128 v27; // xmm0
  __int64 rank; // rdx
  float v29; // xmm3_4
  float v30; // xmm2_4
  __m128 v31; // xmm3
  __m128 v32; // xmm3
  __m128 v33; // xmm0
  __m128 v34; // xmm1
  btVector3 (*v35)(const btConvexShape *, const btVector3 *, const btVector3 *); // rax
  _QWORD *v36; // rdi
  __m128 v37; // xmm2
  btVector3 v38; // xmm0
  btVector3 v39; // kr30_16
  __m128 v40; // xmm3
  gjkepa2_impl::GJK::sSimplex *v41; // rax
  __int64 v42; // rcx
  gjkepa2_impl::GJK::sSV *v43; // rax
  __int64 v44; // rdx
  gjkepa2_impl::GJK::sSV *v45; // rcx
  gjkepa2_impl::GJK::sSV *v46; // rax
  __m128 v47; // xmm8
  __m128 v48; // xmm3
  __m128 v49; // xmm0
  __m128 v50; // xmm4
  unsigned __int64 v51; // r13
  __m128 v52; // xmm5
  __m128 v53; // xmm0
  __m128 v54; // xmm7
  __m128 v55; // xmm2
  __m128 v56; // xmm0
  float v57; // xmm0_4
  gjkepa2_impl::GJK::sSimplex *v58; // rax
  __int64 v59; // rcx
  __int64 v60; // rdx
  gjkepa2_impl::GJK::sSV *v61; // rbp
  __m128 v62; // xmm1
  __m128 v63; // xmm7
  __m128 v64; // xmm0
  __m128 v65; // xmm1
  btVector3 (*v66)(const btConvexShape *, const btVector3 *, const btVector3 *); // rax
  _QWORD *v67; // rdi
  __m128 v68; // xmm2
  btVector3 v69; // xmm0
  btVector3 v70; // kr40_16
  __m128 v71; // xmm3
  gjkepa2_impl::GJK::sSimplex *v72; // rax
  __int64 v73; // rcx
  gjkepa2_impl::GJK::sSV *v74; // rbp
  __int64 v75; // rax
  gjkepa2_impl::GJK::sSimplex *v76; // rcx
  __int64 v77; // rdx
  __m128 v78; // xmm0
  __m128 v79; // xmm1
  btVector3 (*v80)(const btConvexShape *, const btVector3 *, const btVector3 *); // rax
  _QWORD *v81; // rdi
  __m128 v82; // xmm2
  btVector3 v83; // xmm0
  btVector3 v84; // kr50_16
  __m128 v85; // xmm3
  gjkepa2_impl::GJK::sSimplex *v86; // rax
  __int64 v87; // rcx
  gjkepa2_impl::GJK::sSV *v88; // rax
  __int64 v89; // rcx
  bool v90; // bp
  gjkepa2_impl::GJK::sSV *v91; // rdx
  __m128 v92; // xmm2
  __m128 v93; // xmm3
  __m128 v94; // xmm0
  unsigned int *v95; // rcx
  __m128 v96; // xmm1
  __m128 v97; // xmm3
  __m128 v98; // xmm5
  __m128 v99; // xmm3
  __m128 v100; // xmm2
  __m128 v101; // xmm1
  __m128 v102; // xmm0
  __m128 v103; // xmm3
  __m128 v104; // xmm6
  __m128 v105; // xmm0
  float v106; // xmm0_4
  __int64 v107; // rcx
  gjkepa2_impl::GJK::sSV *v108; // rbp
  __m128 v109; // xmm1
  __m128 v110; // xmm3
  __m128 v111; // xmm0
  __m128 v112; // xmm1
  btVector3 (*v113)(const btConvexShape *, const btVector3 *, const btVector3 *); // rax
  _QWORD *v114; // rdi
  __m128 v115; // xmm2
  btVector3 v116; // xmm0
  btVector3 v117; // kr60_16
  __m128 v118; // xmm3
  gjkepa2_impl::GJK::sSimplex *v119; // rax
  __int64 v120; // rcx
  gjkepa2_impl::GJK::sSV *v121; // r12
  __int64 v122; // rax
  gjkepa2_impl::GJK::sSimplex *v123; // rcx
  __int64 v124; // rdx
  __m128 v125; // xmm0
  __m128 v126; // xmm3
  __m128 v127; // xmm1
  btVector3 (*v128)(const btConvexShape *, const btVector3 *, const btVector3 *); // rax
  _QWORD *v129; // rdi
  __m128 v130; // xmm2
  btVector3 v131; // xmm0
  btVector3 v132; // kr70_16
  __m128 v133; // xmm2
  __m128 v134; // xmm0
  gjkepa2_impl::GJK::sSimplex *v135; // rax
  __int64 v136; // rcx
  gjkepa2_impl::GJK::sSV *v137; // rax
  __int64 v138; // rcx
  gjkepa2_impl::GJK::sSV *v139; // rcx
  gjkepa2_impl::GJK::sSV *v140; // rsi
  __m128 v141; // xmm4
  __m128 v142; // xmm5
  float v143; // xmm7_4
  float v144; // xmm1_4
  __m128 v145; // xmm0
  __m128 v146; // xmm3
  gjkepa2_impl::GJK::sSV *v147; // rax
  __m128 v148; // xmm6
  __m128 v149; // xmm4
  __m128 v150; // xmm3
  __m128 v151; // xmm4
  __m128 v153; // [rsp+0h] [rbp-C8h]
  __m128 v154; // [rsp+0h] [rbp-C8h]
  __m128 v155; // [rsp+0h] [rbp-C8h]
  __m128 v156; // [rsp+0h] [rbp-C8h]
  __m128 v157; // [rsp+0h] [rbp-C8h]
  __m128 v158; // [rsp+0h] [rbp-C8h]
  __m128 v159; // [rsp+10h] [rbp-B8h]
  __m128 v160; // [rsp+20h] [rbp-A8h] BYREF
  btVector3 d; // [rsp+30h] [rbp-98h] BYREF
  __m128 v162; // [rsp+40h] [rbp-88h]
  __m128 v163; // [rsp+50h] [rbp-78h]
  __m128 v164; // [rsp+60h] [rbp-68h]
  __m128 v165; // [rsp+70h] [rbp-58h]
  __m128 v166; // [rsp+80h] [rbp-48h]

  m_simplex = this->m_simplex;
  switch ( m_simplex->rank )
  {
    case 1u:
      m_nfree = this->m_nfree;
      v7 = 1;
      for ( i = 1; ; ++i )
      {
        v160 = 0;
        v159.m128_i32[i + 3] = 1065353216;
        m_simplex->p[v7] = 0.0;
        v9 = m_nfree - 1;
        this->m_nfree = v9;
        v10 = (__m128 *)this->m_free[v9];
        m_simplex->c[v7] = (gjkepa2_impl::GJK::sSV *)v10;
        m_simplex->rank = v7 + 1;
        v11 = _mm_shuffle_ps(v160, v160, 229).m128_f32[0];
        v13 = (__m128)v160.m128_u32[2];
        v12 = (__m128)0x3F800000u;
        v12.m128_f32[0] = 1.0
                        / fsqrt(
                            (float)(v13.m128_f32[0] * v13.m128_f32[0])
                          + (float)((float)(v11 * v11) + (float)(v160.m128_f32[0] * v160.m128_f32[0])));
        v13.m128_f32[0] = v160.m128_f32[2] * v12.m128_f32[0];
        v14 = 0;
        v14.m128_f32[0] = v160.m128_f32[2] * v12.m128_f32[0];
        *v10 = _mm_movelh_ps(_mm_mul_ps(_mm_shuffle_ps(v12, v12, 224), v160), v14);
        LsScaled = this->m_shape.LsScaled;
        v16 = (int (***)(void))((char *)&this->m_shape.m_shapes[0]->_vptr$btCollisionShape
                              + *((_QWORD *)&this->m_shape.LsScaled + 1));
        if ( ((unsigned __int8)LsScaled & 1) != 0 )
          LsScaled = *(btVector3 (**)(const btConvexShape *, const btVector3 *, const btVector3 *))((char *)LsScaled
                                                                                                  + *v16
                                                                                                  - 1);
        *(double *)v14.m128_u64 = ((double (__fastcall *)(_QWORD *, __m128 *, const btVector3 *))LsScaled)(
                                    v16,
                                    v10,
                                    scale0);
        v153 = v14;
        v159 = v13;
        v17 = 0;
        v17.m128_f32[0] = -v10->m128_f32[2];
        v18 = (btVector3)_mm_movelh_ps(_mm_xor_ps((__m128)v10->m128_u64[0], *(__m128 *)&stru_3E4970.x), v17);
        d = v18;
        v19 = gjkepa2_impl::MinkowskiDiff::Support1(&this->m_shape, &d, scale1);
        *(_QWORD *)v18.m_floats = *(_QWORD *)v19.m_floats;
        v20 = v159;
        v20.m128_f32[0] = v159.m128_f32[0] - v19.m_floats[2];
        v10[1] = _mm_shuffle_ps(_mm_sub_ps(v153, (__m128)v18), _mm_shuffle_ps((__m128)0LL, v20, 1), 36);
        if ( gjkepa2_impl::GJK::EncloseOrigin(this, scale0, scale1) )
          break;
        v21 = this->m_simplex;
        v22 = v21->rank - 1;
        v21->rank = v22;
        v23 = v21->c[v22];
        v24 = this->m_nfree;
        this->m_free[v24] = v23;
        v25 = this->m_simplex;
        v26 = v160;
        v27 = (__m128)v160.m128_u32[2];
        rank = v25->rank;
        v25->p[rank] = 0.0;
        this->m_nfree = v24;
        v25->c[rank] = v23;
        v25->rank = rank + 1;
        v29 = _mm_shuffle_ps(v26, v26, 229).m128_f32[0];
        v30 = fsqrt(
                (float)(v27.m128_f32[0] * v27.m128_f32[0])
              + (float)((float)(v29 * v29) + (float)(v26.m128_f32[0] * v26.m128_f32[0])));
        v31 = (__m128)0x3F800000u;
        v31.m128_f32[0] = 1.0 / v30;
        v27.m128_f32[0] = v27.m128_f32[0] * (float)(1.0 / v30);
        v32 = _mm_xor_ps(_mm_mul_ps(_mm_shuffle_ps(v31, v31, 224), v26), *(__m128 *)&stru_3E4970.x);
        v33 = _mm_xor_ps(v27, *(__m128 *)&stru_3E4970.x);
        v34 = 0;
        v34.m128_f32[0] = v33.m128_f32[0];
        v23->d = (btVector3)_mm_movelh_ps(v32, v34);
        v35 = this->m_shape.LsScaled;
        v36 = (int (***)(void))((char *)&this->m_shape.m_shapes[0]->_vptr$btCollisionShape
                              + *((_QWORD *)&this->m_shape.LsScaled + 1));
        if ( ((unsigned __int8)v35 & 1) != 0 )
          v35 = *(btVector3 (**)(const btConvexShape *, const btVector3 *, const btVector3 *))((char *)v35 + *v36 - 1);
        *(double *)v33.m128_u64 = ((double (__fastcall *)(_QWORD *, gjkepa2_impl::GJK::sSV *, const btVector3 *))v35)(
                                    v36,
                                    v23,
                                    scale0);
        v154 = v33;
        v159 = v34;
        v37 = 0;
        v37.m128_f32[0] = -v23->d.m_floats[2];
        v38 = (btVector3)_mm_movelh_ps(
                           _mm_xor_ps((__m128)*(unsigned __int64 *)v23->d.m_floats, *(__m128 *)&stru_3E4970.x),
                           v37);
        d = v38;
        v39 = gjkepa2_impl::MinkowskiDiff::Support1(&this->m_shape, &d, scale1);
        *(_QWORD *)v38.m_floats = *(_QWORD *)v39.m_floats;
        v40 = v159;
        v40.m128_f32[0] = v159.m128_f32[0] - v39.m_floats[2];
        v23->w = (btVector3)_mm_shuffle_ps(_mm_sub_ps(v154, (__m128)v38), _mm_shuffle_ps((__m128)0LL, v40, 1), 36);
        if ( gjkepa2_impl::GJK::EncloseOrigin(this, scale0, scale1) )
          break;
        v41 = this->m_simplex;
        v42 = v41->rank - 1;
        v41->rank = v42;
        v43 = v41->c[v42];
        v44 = this->m_nfree;
        m_nfree = v44 + 1;
        this->m_nfree = v44 + 1;
        this->m_free[v44] = v43;
        if ( i > 2 )
          return 0;
        m_simplex = this->m_simplex;
        v7 = m_simplex->rank;
      }
      return 1;
    case 2u:
      v45 = m_simplex->c[0];
      v46 = m_simplex->c[1];
      v47 = (__m128)LODWORD(v46->w.m_floats[0]);
      v47.m128_f32[0] = v47.m128_f32[0] - v45->w.m_floats[0];
      v48 = _mm_sub_ps(
              (__m128)*(unsigned __int64 *)&v46->w.m_floats[1],
              (__m128)*(unsigned __int64 *)&v45->w.m_floats[1]);
      v49 = _mm_shuffle_ps(v48, v48, 229);
      v50 = _mm_shuffle_ps(_mm_shuffle_ps(v47, v49, 0), v49, 226);
      v51 = 0;
      v52 = 0;
      v166 = v47;
      v165 = v48;
      v164 = v50;
      break;
    case 3u:
      v91 = m_simplex->c[1];
      v104 = (__m128)LODWORD(v91->w.m_floats[0]);
      v92 = (__m128)LODWORD(m_simplex->c[0]->w.m_floats[0]);
      v104.m128_f32[0] = v104.m128_f32[0] - v92.m128_f32[0];
      v93 = (__m128)*(unsigned __int64 *)&m_simplex->c[0]->w.m_floats[1];
      v94 = _mm_sub_ps((__m128)*(unsigned __int64 *)&v91->w.m_floats[1], v93);
      v95 = (unsigned int *)m_simplex->c[2];
      v96 = (__m128)v95[5];
      v96.m128_f32[0] = v96.m128_f32[0] - v93.m128_f32[0];
      v97 = (__m128)_mm_shuffle_epi32((__m128i)v93, 229);
      v98 = _mm_sub_ps(
              _mm_unpacklo_ps((__m128)v95[6], (__m128)v95[4]),
              _mm_shuffle_ps(_mm_shuffle_ps(v92, v97, 0), v97, 226));
      v99 = _mm_mul_ps(v94, v98);
      v100 = v104;
      v104.m128_f32[0] = v104.m128_f32[0] * v96.m128_f32[0];
      v101 = _mm_unpacklo_ps(v96, v98);
      v98.m128_f32[0] = _mm_shuffle_ps(v98, v98, 229).m128_f32[0] * v94.m128_f32[0];
      v102 = _mm_shuffle_ps(v94, v94, 229);
      v103 = _mm_sub_ps(v99, _mm_mul_ps(v101, _mm_shuffle_ps(_mm_shuffle_ps(v100, v102, 0), v102, 226)));
      v104.m128_f32[0] = v104.m128_f32[0] - v98.m128_f32[0];
      v105 = _mm_mul_ps(v103, v103);
      v106 = (float)(v104.m128_f32[0] * v104.m128_f32[0])
           + (float)(_mm_shuffle_ps(v105, v105, 229).m128_f32[0] + v105.m128_f32[0]);
      if ( v106 <= 0.0 )
        return 0;
      m_simplex->p[3] = 0.0;
      v107 = this->m_nfree - 1;
      this->m_nfree = v107;
      v108 = this->m_free[v107];
      m_simplex->c[3] = v108;
      m_simplex->rank = 4;
      v109 = (__m128)0x3F800000u;
      v109.m128_f32[0] = 1.0 / fsqrt(v106);
      v104.m128_f32[0] = v104.m128_f32[0] * v109.m128_f32[0];
      v110 = _mm_mul_ps(v103, _mm_shuffle_ps(v109, v109, 224));
      v111 = 0;
      v111.m128_f32[0] = v104.m128_f32[0];
      v112 = _mm_movelh_ps(v110, v111);
      v108->d = (btVector3)v112;
      v113 = this->m_shape.LsScaled;
      v114 = (int (***)(void))((char *)&this->m_shape.m_shapes[0]->_vptr$btCollisionShape
                             + *((_QWORD *)&this->m_shape.LsScaled + 1));
      v163 = v104;
      v162 = v110;
      if ( ((unsigned __int8)v113 & 1) != 0 )
        v113 = *(btVector3 (**)(const btConvexShape *, const btVector3 *, const btVector3 *))((char *)v113 + *v114 - 1);
      *(double *)v111.m128_u64 = ((double (__fastcall *)(_QWORD *, gjkepa2_impl::GJK::sSV *, const btVector3 *))v113)(
                                   v114,
                                   v108,
                                   scale0);
      v157 = v111;
      v159 = v112;
      v115 = 0;
      v115.m128_f32[0] = -v108->d.m_floats[2];
      v116 = (btVector3)_mm_movelh_ps(
                          _mm_xor_ps((__m128)*(unsigned __int64 *)v108->d.m_floats, *(__m128 *)&stru_3E4970.x),
                          v115);
      d = v116;
      v117 = gjkepa2_impl::MinkowskiDiff::Support1(&this->m_shape, &d, scale1);
      *(_QWORD *)v116.m_floats = *(_QWORD *)v117.m_floats;
      v118 = v159;
      v118.m128_f32[0] = v159.m128_f32[0] - v117.m_floats[2];
      v108->w = (btVector3)_mm_shuffle_ps(_mm_sub_ps(v157, (__m128)v116), _mm_shuffle_ps((__m128)0LL, v118, 1), 36);
      v90 = 1;
      if ( gjkepa2_impl::GJK::EncloseOrigin(this, scale0, scale1) )
        return v90;
      v119 = this->m_simplex;
      v120 = v119->rank - 1;
      v119->rank = v120;
      v121 = v119->c[v120];
      v122 = this->m_nfree;
      this->m_free[v122] = v121;
      v123 = this->m_simplex;
      v124 = v123->rank;
      v123->p[v124] = 0.0;
      this->m_nfree = v122;
      v123->c[v124] = v121;
      v123->rank = v124 + 1;
      v125 = _mm_xor_ps(v163, *(__m128 *)&stru_3E4970.x);
      v126 = 0;
      v126.m128_f32[0] = v125.m128_f32[0];
      v127 = _mm_movelh_ps(_mm_xor_ps(v162, *(__m128 *)&stru_3E4970.x), v126);
      v121->d = (btVector3)v127;
      v128 = this->m_shape.LsScaled;
      v129 = (int (***)(void))((char *)&this->m_shape.m_shapes[0]->_vptr$btCollisionShape
                             + *((_QWORD *)&this->m_shape.LsScaled + 1));
      if ( ((unsigned __int8)v128 & 1) != 0 )
        v128 = *(btVector3 (**)(const btConvexShape *, const btVector3 *, const btVector3 *))((char *)v128 + *v129 - 1);
      *(double *)v125.m128_u64 = ((double (__fastcall *)(_QWORD *, gjkepa2_impl::GJK::sSV *, const btVector3 *))v128)(
                                   v129,
                                   v121,
                                   scale0);
      v158 = v125;
      v159 = v127;
      v130 = 0;
      v130.m128_f32[0] = -v121->d.m_floats[2];
      v131 = (btVector3)_mm_movelh_ps(
                          _mm_xor_ps((__m128)*(unsigned __int64 *)v121->d.m_floats, *(__m128 *)&stru_3E4970.x),
                          v130);
      d = v131;
      v132 = gjkepa2_impl::MinkowskiDiff::Support1(&this->m_shape, &d, scale1);
      *(_QWORD *)v131.m_floats = *(_QWORD *)v132.m_floats;
      v133 = _mm_sub_ps(v158, (__m128)v131);
      v134 = v159;
      v134.m128_f32[0] = v159.m128_f32[0] - v132.m_floats[2];
      v121->w = (btVector3)_mm_shuffle_ps(v133, _mm_shuffle_ps((__m128)0LL, v134, 1), 36);
      if ( gjkepa2_impl::GJK::EncloseOrigin(this, scale0, scale1) )
        return v90;
      v135 = this->m_simplex;
      v136 = v135->rank - 1;
      v135->rank = v136;
      v137 = v135->c[v136];
      v138 = this->m_nfree;
      this->m_nfree = v138 + 1;
      this->m_free[v138] = v137;
      return 0;
    case 4u:
      v139 = m_simplex->c[3];
      v140 = m_simplex->c[1];
      v141 = (__m128)*(unsigned __int64 *)v139->w.m_floats;
      v142 = _mm_sub_ps((__m128)*(unsigned __int64 *)m_simplex->c[0]->w.m_floats, v141);
      v143 = v139->w.m_floats[2];
      v144 = m_simplex->c[0]->w.m_floats[2] - v143;
      v145 = _mm_sub_ps((__m128)*(unsigned __int64 *)v140->w.m_floats, v141);
      v146 = (__m128)LODWORD(v140->w.m_floats[2]);
      v146.m128_f32[0] = v146.m128_f32[0] - v143;
      v147 = m_simplex->c[2];
      v148 = _mm_sub_ps((__m128)*(unsigned __int64 *)v147->w.m_floats, v141);
      v149 = (__m128)LODWORD(v147->w.m_floats[2]);
      v149.m128_f32[0] = v149.m128_f32[0] - v143;
      v150 = _mm_mul_ps(_mm_mul_ps(_mm_shuffle_ps(v146, v146, 224), _mm_shuffle_ps(v142, v142, 225)), v148);
      v151 = _mm_mul_ps(_mm_shuffle_ps(v149, v149, 224), _mm_mul_ps(_mm_shuffle_ps(v145, v145, 225), v142));
      v90 = 1;
      if ( (float)((float)((float)((float)((float)((float)(_mm_shuffle_ps(v148, v148, 229).m128_f32[0]
                                                         * (float)(v144 * v145.m128_f32[0]))
                                                 + v150.m128_f32[0])
                                         - _mm_shuffle_ps(v150, v150, 229).m128_f32[0])
                                 - _mm_shuffle_ps(v151, v151, 229).m128_f32[0])
                         + v151.m128_f32[0])
                 - (float)((float)(_mm_shuffle_ps(v145, v145, 229).m128_f32[0] * v144) * v148.m128_f32[0])) == 0.0 )
        return 0;
      return v90;
    default:
      return 0;
  }
  do
  {
    v160 = v52;
    v160.m128_i32[v51] = 1065353216;
    v55 = (__m128)_mm_loadl_epi64((const __m128i *)&v160.m128_i16[2]);
    v53 = (__m128)_mm_shuffle_epi32((__m128i)v55, 229);
    v54 = _mm_sub_ps(
            _mm_mul_ps(_mm_shuffle_ps(_mm_shuffle_ps((__m128)v160.m128_u32[0], v53, 0), v53, 226), v48),
            _mm_mul_ps(v50, v55));
    v55.m128_f32[0] = (float)(v55.m128_f32[0] * v47.m128_f32[0]) - (float)(v48.m128_f32[0] * v160.m128_f32[0]);
    v56 = _mm_mul_ps(v54, v54);
    v57 = (float)(v55.m128_f32[0] * v55.m128_f32[0])
        + (float)(_mm_shuffle_ps(v56, v56, 229).m128_f32[0] + v56.m128_f32[0]);
    if ( v57 > 0.0 )
    {
      v58 = this->m_simplex;
      v59 = v58->rank;
      v58->p[v59] = 0.0;
      v60 = this->m_nfree - 1;
      this->m_nfree = v60;
      v61 = this->m_free[v60];
      v58->c[v59] = v61;
      v58->rank = v59 + 1;
      v62 = (__m128)0x3F800000u;
      v62.m128_f32[0] = 1.0 / fsqrt(v57);
      v55.m128_f32[0] = v55.m128_f32[0] * v62.m128_f32[0];
      v63 = _mm_mul_ps(v54, _mm_shuffle_ps(v62, v62, 224));
      v64 = 0;
      v64.m128_f32[0] = v55.m128_f32[0];
      v65 = _mm_movelh_ps(v63, v64);
      v61->d = (btVector3)v65;
      v66 = this->m_shape.LsScaled;
      v67 = (int (***)(void))((char *)&this->m_shape.m_shapes[0]->_vptr$btCollisionShape
                            + *((_QWORD *)&this->m_shape.LsScaled + 1));
      v163 = v63;
      v162 = v55;
      if ( ((unsigned __int8)v66 & 1) != 0 )
        v66 = *(btVector3 (**)(const btConvexShape *, const btVector3 *, const btVector3 *))((char *)v66 + *v67 - 1);
      *(double *)v64.m128_u64 = ((double (__fastcall *)(_QWORD *, gjkepa2_impl::GJK::sSV *, const btVector3 *))v66)(
                                  v67,
                                  v61,
                                  scale0);
      v155 = v64;
      v159 = v65;
      v68 = 0;
      v68.m128_f32[0] = -v61->d.m_floats[2];
      v69 = (btVector3)_mm_movelh_ps(
                         _mm_xor_ps((__m128)*(unsigned __int64 *)v61->d.m_floats, *(__m128 *)&stru_3E4970.x),
                         v68);
      d = v69;
      v70 = gjkepa2_impl::MinkowskiDiff::Support1(&this->m_shape, &d, scale1);
      *(_QWORD *)v69.m_floats = *(_QWORD *)v70.m_floats;
      v71 = v159;
      v71.m128_f32[0] = v159.m128_f32[0] - v70.m_floats[2];
      v61->w = (btVector3)_mm_shuffle_ps(_mm_sub_ps(v155, (__m128)v69), _mm_shuffle_ps((__m128)0LL, v71, 1), 36);
      if ( gjkepa2_impl::GJK::EncloseOrigin(this, scale0, scale1) )
        return 1;
      v72 = this->m_simplex;
      v73 = v72->rank - 1;
      v72->rank = v73;
      v74 = v72->c[v73];
      v75 = this->m_nfree;
      this->m_free[v75] = v74;
      v76 = this->m_simplex;
      v77 = v76->rank;
      v76->p[v77] = 0.0;
      this->m_nfree = v75;
      v76->c[v77] = v74;
      v76->rank = v77 + 1;
      v78 = 0;
      v78.m128_f32[0] = -v162.m128_f32[0];
      v79 = _mm_movelh_ps(_mm_xor_ps(v163, *(__m128 *)&stru_3E4970.x), v78);
      v74->d = (btVector3)v79;
      v80 = this->m_shape.LsScaled;
      v81 = (int (***)(void))((char *)&this->m_shape.m_shapes[0]->_vptr$btCollisionShape
                            + *((_QWORD *)&this->m_shape.LsScaled + 1));
      if ( ((unsigned __int8)v80 & 1) != 0 )
        v80 = *(btVector3 (**)(const btConvexShape *, const btVector3 *, const btVector3 *))((char *)v80 + *v81 - 1);
      *(double *)v78.m128_u64 = ((double (__fastcall *)(_QWORD *, gjkepa2_impl::GJK::sSV *, const btVector3 *))v80)(
                                  v81,
                                  v74,
                                  scale0);
      v156 = v78;
      v159 = v79;
      v82 = 0;
      v82.m128_f32[0] = -v74->d.m_floats[2];
      v83 = (btVector3)_mm_movelh_ps(
                         _mm_xor_ps((__m128)*(unsigned __int64 *)v74->d.m_floats, *(__m128 *)&stru_3E4970.x),
                         v82);
      d = v83;
      v84 = gjkepa2_impl::MinkowskiDiff::Support1(&this->m_shape, &d, scale1);
      *(_QWORD *)v83.m_floats = *(_QWORD *)v84.m_floats;
      v85 = v159;
      v85.m128_f32[0] = v159.m128_f32[0] - v84.m_floats[2];
      v74->w = (btVector3)_mm_shuffle_ps(_mm_sub_ps(v156, (__m128)v83), _mm_shuffle_ps((__m128)0LL, v85, 1), 36);
      if ( gjkepa2_impl::GJK::EncloseOrigin(this, scale0, scale1) )
        return 1;
      v86 = this->m_simplex;
      v87 = v86->rank - 1;
      v86->rank = v87;
      v88 = v86->c[v87];
      v89 = this->m_nfree;
      this->m_nfree = v89 + 1;
      this->m_free[v89] = v88;
      v47.m128_i32[0] = v166.m128_i32[0];
      v48 = v165;
      v50 = v164;
      v52 = 0;
    }
    ++v51;
  }
  while ( v51 < 3 );
  return 0;
}


// Address: 0x1dd2090 | Name: _ZN12gjkepa2_impl3EPA7newfaceEPNS_3GJK3sSVES3_S3_b
gjkepa2_impl::EPA::sFace *__fastcall gjkepa2_impl::EPA::newface(
        gjkepa2_impl::EPA *this,
        gjkepa2_impl::EPA::sSV *a,
        gjkepa2_impl::EPA::sSV *b,
        gjkepa2_impl::EPA::sSV *c,
        bool forced)
{
  gjkepa2_impl::EPA::sFace *root; // rbx
  gjkepa2_impl::EPA::sFace *v8; // rax
  gjkepa2_impl::EPA::sFace *v9; // rax
  gjkepa2_impl::EPA::sFace *v10; // rax
  __m128 v11; // xmm0
  __m128 v12; // xmm3
  __m128 v13; // xmm4
  __m128 v14; // xmm1
  __m128 v15; // xmm2
  __m128 v16; // xmm4
  __m128 v17; // xmm6
  __m128 v18; // xmm3
  __m128 v19; // xmm4
  __m128 v20; // xmm2
  __m128 v21; // xmm1
  __m128 v22; // xmm3
  __m128 v23; // xmm1
  __m128 v24; // xmm3
  float v25; // xmm0_4
  gjkepa2_impl::EPA::eStatus::_ v26; // eax
  gjkepa2_impl::EPA::sFace *v27; // rax
  gjkepa2_impl::EPA::sFace *v28; // rax
  gjkepa2_impl::EPA::sFace *v29; // rax

  root = this->m_stock.root;
  if ( !root )
  {
    this->m_status = gjkepa2_impl::EPA::eStatus::_::OutOfFaces;
    return 0;
  }
  v8 = root->l[1];
  if ( v8 )
    v8->l[0] = root->l[0];
  v9 = root->l[0];
  if ( v9 )
    v9->l[1] = root->l[1];
  if ( this->m_stock.root == root )
    this->m_stock.root = root->l[1];
  --this->m_stock.count;
  root->l[0] = 0;
  root->l[1] = this->m_hull.root;
  v10 = this->m_hull.root;
  if ( v10 )
    v10->l[0] = root;
  this->m_hull.root = root;
  ++this->m_hull.count;
  root->pass = 0;
  root->c[0] = a;
  root->c[1] = b;
  root->c[2] = c;
  v11 = (__m128)LODWORD(b->w.m_floats[0]);
  v12 = (__m128)LODWORD(a->w.m_floats[0]);
  v11.m128_f32[0] = v11.m128_f32[0] - v12.m128_f32[0];
  v13 = (__m128)*(unsigned __int64 *)&a->w.m_floats[1];
  v14 = _mm_sub_ps((__m128)*(unsigned __int64 *)&b->w.m_floats[1], v13);
  v15 = (__m128)LODWORD(c->w.m_floats[1]);
  v15.m128_f32[0] = v15.m128_f32[0] - v13.m128_f32[0];
  v16 = (__m128)_mm_shuffle_epi32((__m128i)v13, 229);
  v17 = _mm_sub_ps(
          _mm_unpacklo_ps((__m128)LODWORD(c->w.m_floats[2]), (__m128)LODWORD(c->w.m_floats[0])),
          _mm_shuffle_ps(_mm_shuffle_ps(v12, v16, 0), v16, 226));
  v18 = _mm_mul_ps(v14, v17);
  v19 = v11;
  v11.m128_f32[0] = v11.m128_f32[0] * v15.m128_f32[0];
  v20 = _mm_unpacklo_ps(v15, v17);
  v17.m128_f32[0] = _mm_shuffle_ps(v17, v17, 229).m128_f32[0] * v14.m128_f32[0];
  v21 = _mm_shuffle_ps(v14, v14, 229);
  v22 = _mm_sub_ps(v18, _mm_mul_ps(v20, _mm_shuffle_ps(_mm_shuffle_ps(v19, v21, 0), v21, 226)));
  v23 = 0;
  v23.m128_f32[0] = v11.m128_f32[0] - v17.m128_f32[0];
  root->n = (btVector3)_mm_movelh_ps(v22, v23);
  v24 = _mm_mul_ps(v22, v22);
  v25 = fsqrt(
          (float)(v23.m128_f32[0] * v23.m128_f32[0])
        + (float)(_mm_shuffle_ps(v24, v24, 229).m128_f32[0] + v24.m128_f32[0]));
  v26 = gjkepa2_impl::EPA::eStatus::_::Degenerated;
  if ( v25 <= 0.000099999997 )
    goto LABEL_17;
  if ( !gjkepa2_impl::EPA::getedgedist(this, root, a, b, &root->d)
    && !gjkepa2_impl::EPA::getedgedist(this, root, b, c, &root->d)
    && !gjkepa2_impl::EPA::getedgedist(this, root, c, a, &root->d) )
  {
    root->d = (float)((float)(a->w.m_floats[2] * root->n.m_floats[2])
                    + (float)((float)(a->w.m_floats[1] * root->n.m_floats[1])
                            + (float)(a->w.m_floats[0] * root->n.m_floats[0])))
            / v25;
  }
  root->n.m_floats[0] = root->n.m_floats[0] * (float)(1.0 / v25);
  root->n.m_floats[1] = root->n.m_floats[1] * (float)(1.0 / v25);
  root->n.m_floats[2] = (float)(1.0 / v25) * root->n.m_floats[2];
  if ( !forced )
  {
    v26 = gjkepa2_impl::EPA::eStatus::_::NonConvex;
    if ( root->d < -0.0000099999997 )
    {
LABEL_17:
      this->m_status = v26;
      v27 = root->l[1];
      if ( v27 )
        v27->l[0] = root->l[0];
      v28 = root->l[0];
      if ( v28 )
        v28->l[1] = root->l[1];
      if ( this->m_hull.root == root )
        this->m_hull.root = root->l[1];
      --this->m_hull.count;
      root->l[0] = 0;
      root->l[1] = this->m_stock.root;
      v29 = this->m_stock.root;
      if ( v29 )
        v29->l[0] = root;
      this->m_stock.root = root;
      ++this->m_stock.count;
      return 0;
    }
  }
  return root;
}


// Address: 0x1dd2360 | Name: _ZN12gjkepa2_impl3EPA6expandEjPNS_3GJK3sSVEPNS0_5sFaceEjRNS0_8sHorizonE
bool __fastcall gjkepa2_impl::EPA::expand(
        gjkepa2_impl::EPA *this,
        gjkepa2_impl::U pass,
        gjkepa2_impl::EPA::sSV *w,
        gjkepa2_impl::EPA::sFace *f,
        gjkepa2_impl::U e,
        gjkepa2_impl::EPA::sHorizon *horizon)
{
  bool v6; // bp
  gjkepa2_impl::U1 v8; // r13
  __int64 v11; // r14
  __m128 v12; // xmm2
  __int64 v13; // rax
  gjkepa2_impl::EPA::sFace *v14; // rax
  gjkepa2_impl::EPA::sFace *cf; // rcx
  gjkepa2_impl::EPA::sFace *v16; // rax
  gjkepa2_impl::EPA::sFace *v17; // rax
  gjkepa2_impl::EPA::sFace *root; // rax

  if ( f->pass == pass )
    return 0;
  v8 = e;
  v11 = e;
  v12 = _mm_mul_ps((__m128)*(unsigned __int64 *)&w->w.m_floats[1], (__m128)*(unsigned __int64 *)&f->n.m_floats[1]);
  v13 = dword_56F91C[e];
  if ( (float)((float)(_mm_shuffle_ps(v12, v12, 229).m128_f32[0]
                     + (float)((float)(f->n.m_floats[0] * w->w.m_floats[0]) + v12.m128_f32[0]))
             - f->d) < -0.0000099999997 )
  {
    v6 = 0;
    v14 = gjkepa2_impl::EPA::newface(this, f->c[v13], f->c[e], w, 0);
    if ( !v14 )
      return v6;
    v14->e[0] = v8;
    v14->f[0] = f;
    f->e[v11] = 0;
    f->f[v11] = v14;
    cf = horizon->cf;
    if ( horizon->cf )
    {
      cf->e[1] = 2;
      cf->f[1] = v14;
      v14->e[2] = 1;
      v14->f[2] = cf;
    }
    else
    {
      horizon->ff = v14;
    }
    horizon->cf = v14;
    ++horizon->nf;
    return 1;
  }
  f->pass = pass;
  if ( gjkepa2_impl::EPA::expand(this, pass, w, f->f[v13], f->e[v13], horizon)
    && gjkepa2_impl::EPA::expand(this, pass, w, f->f[dword_56F928[v11]], f->e[dword_56F928[v11]], horizon) )
  {
    v16 = f->l[1];
    if ( v16 )
      v16->l[0] = f->l[0];
    v17 = f->l[0];
    if ( v17 )
      v17->l[1] = f->l[1];
    if ( this->m_hull.root == f )
      this->m_hull.root = f->l[1];
    --this->m_hull.count;
    f->l[0] = 0;
    f->l[1] = this->m_stock.root;
    root = this->m_stock.root;
    if ( root )
      root->l[0] = f;
    this->m_stock.root = f;
    ++this->m_stock.count;
    return 1;
  }
  return 0;
}


// Address: 0x1dd26d0 | Name: _ZN12gjkepa2_impl3GJK13EncloseOriginEv
bool __fastcall gjkepa2_impl::GJK::EncloseOrigin(gjkepa2_impl::GJK *this)
{
  gjkepa2_impl::GJK::sSimplex *m_simplex; // rax
  gjkepa2_impl::U m_nfree; // ecx
  unsigned int v4; // edx
  unsigned __int64 i; // r15
  __int64 v6; // rcx
  __m128 *v7; // rbp
  float v8; // xmm2_4
  __m128 v9; // xmm3
  __m128 v10; // xmm1
  __m128 v11; // xmm0
  btVector3 (*Ls)(const btConvexShape *, const btVector3 *); // rax
  _QWORD *v13; // rdi
  __m128 v14; // xmm2
  btVector3 v15; // xmm0
  btVector3 v16; // kr10_16
  __m128 v17; // xmm3
  gjkepa2_impl::GJK::sSimplex *v18; // rax
  __int64 v19; // rcx
  gjkepa2_impl::GJK::sSV *v20; // rbp
  __int64 v21; // rax
  gjkepa2_impl::GJK::sSimplex *v22; // rcx
  __m128 v23; // xmm1
  __m128 v24; // xmm0
  __int64 rank; // rdx
  float v26; // xmm3_4
  float v27; // xmm2_4
  __m128 v28; // xmm3
  __m128 v29; // xmm3
  __m128 v30; // xmm0
  __m128 v31; // xmm1
  btVector3 (*v32)(const btConvexShape *, const btVector3 *); // rax
  _QWORD *v33; // rdi
  __m128 v34; // xmm2
  btVector3 v35; // xmm0
  btVector3 v36; // kr20_16
  __m128 v37; // xmm3
  gjkepa2_impl::GJK::sSimplex *v38; // rax
  __int64 v39; // rcx
  gjkepa2_impl::GJK::sSV *v40; // rax
  __int64 v41; // rdx
  gjkepa2_impl::GJK::sSV *v42; // rcx
  gjkepa2_impl::GJK::sSV *v43; // rax
  __m128 v44; // xmm8
  __m128 v45; // xmm3
  __m128 v46; // xmm0
  __m128 v47; // xmm4
  unsigned __int64 v48; // r15
  __m128 v49; // xmm5
  __m128 v50; // xmm0
  __m128 v51; // xmm7
  __m128 v52; // xmm2
  __m128 v53; // xmm0
  float v54; // xmm0_4
  gjkepa2_impl::GJK::sSimplex *v55; // rax
  __int64 v56; // rcx
  __int64 v57; // rdx
  gjkepa2_impl::GJK::sSV *v58; // rbp
  __m128 v59; // xmm1
  __m128 v60; // xmm7
  __m128 v61; // xmm0
  __m128 v62; // xmm1
  btVector3 (*v63)(const btConvexShape *, const btVector3 *); // rax
  _QWORD *v64; // rdi
  __m128 v65; // xmm2
  btVector3 v66; // xmm0
  btVector3 v67; // kr30_16
  __m128 v68; // xmm3
  gjkepa2_impl::GJK::sSimplex *v69; // rax
  __int64 v70; // rcx
  gjkepa2_impl::GJK::sSV *v71; // rbp
  __int64 v72; // rax
  gjkepa2_impl::GJK::sSimplex *v73; // rcx
  __int64 v74; // rdx
  __m128 v75; // xmm0
  __m128 v76; // xmm1
  btVector3 (*v77)(const btConvexShape *, const btVector3 *); // rax
  _QWORD *v78; // rdi
  __m128 v79; // xmm2
  btVector3 v80; // xmm0
  btVector3 v81; // kr40_16
  __m128 v82; // xmm3
  gjkepa2_impl::GJK::sSimplex *v83; // rax
  __int64 v84; // rcx
  gjkepa2_impl::GJK::sSV *v85; // rax
  __int64 v86; // rcx
  bool v87; // bp
  gjkepa2_impl::GJK::sSV *v88; // rdx
  __m128 v89; // xmm2
  __m128 v90; // xmm3
  __m128 v91; // xmm0
  unsigned int *v92; // rcx
  __m128 v93; // xmm1
  __m128 v94; // xmm3
  __m128 v95; // xmm5
  __m128 v96; // xmm3
  __m128 v97; // xmm2
  __m128 v98; // xmm1
  __m128 v99; // xmm0
  __m128 v100; // xmm3
  __m128 v101; // xmm6
  __m128 v102; // xmm0
  float v103; // xmm0_4
  __int64 v104; // rcx
  gjkepa2_impl::GJK::sSV *v105; // rbp
  __m128 v106; // xmm1
  __m128 v107; // xmm3
  __m128 v108; // xmm0
  __m128 v109; // xmm1
  btVector3 (*v110)(const btConvexShape *, const btVector3 *); // rax
  _QWORD *v111; // rdi
  __m128 v112; // xmm2
  btVector3 v113; // xmm0
  btVector3 v114; // kr50_16
  __m128 v115; // xmm3
  gjkepa2_impl::GJK::sSimplex *v116; // rax
  __int64 v117; // rcx
  gjkepa2_impl::GJK::sSV *v118; // r14
  __int64 v119; // rax
  gjkepa2_impl::GJK::sSimplex *v120; // rcx
  __int64 v121; // rdx
  __m128 v122; // xmm0
  __m128 v123; // xmm3
  __m128 v124; // xmm1
  btVector3 (*v125)(const btConvexShape *, const btVector3 *); // rax
  _QWORD *v126; // rdi
  __m128 v127; // xmm2
  btVector3 v128; // xmm0
  btVector3 v129; // kr60_16
  __m128 v130; // xmm2
  __m128 v131; // xmm0
  gjkepa2_impl::GJK::sSimplex *v132; // rax
  __int64 v133; // rcx
  gjkepa2_impl::GJK::sSV *v134; // rax
  __int64 v135; // rcx
  gjkepa2_impl::GJK::sSV *v136; // rcx
  gjkepa2_impl::GJK::sSV *v137; // rsi
  __m128 v138; // xmm4
  __m128 v139; // xmm5
  float v140; // xmm7_4
  float v141; // xmm1_4
  __m128 v142; // xmm0
  __m128 v143; // xmm3
  gjkepa2_impl::GJK::sSV *v144; // rax
  __m128 v145; // xmm6
  __m128 v146; // xmm4
  __m128 v147; // xmm3
  __m128 v148; // xmm4
  __m128 v150; // [rsp+0h] [rbp-B8h]
  __m128 v151; // [rsp+0h] [rbp-B8h]
  __m128 v152; // [rsp+0h] [rbp-B8h]
  __m128 v153; // [rsp+0h] [rbp-B8h]
  __m128 v154; // [rsp+0h] [rbp-B8h]
  __m128 v155; // [rsp+0h] [rbp-B8h]
  __m128 v156; // [rsp+10h] [rbp-A8h]
  __m128 v157; // [rsp+20h] [rbp-98h] BYREF
  btVector3 d; // [rsp+30h] [rbp-88h] BYREF
  __m128 v159; // [rsp+40h] [rbp-78h]
  __m128 v160; // [rsp+50h] [rbp-68h]
  __m128 v161; // [rsp+60h] [rbp-58h]
  __m128 v162; // [rsp+70h] [rbp-48h]
  __m128 v163; // [rsp+80h] [rbp-38h]

  m_simplex = this->m_simplex;
  switch ( m_simplex->rank )
  {
    case 1u:
      m_nfree = this->m_nfree;
      v4 = 1;
      for ( i = 1; ; ++i )
      {
        v157 = 0;
        v156.m128_i32[i + 3] = 1065353216;
        m_simplex->p[v4] = 0.0;
        v6 = m_nfree - 1;
        this->m_nfree = v6;
        v7 = (__m128 *)this->m_free[v6];
        m_simplex->c[v4] = (gjkepa2_impl::GJK::sSV *)v7;
        m_simplex->rank = v4 + 1;
        v8 = _mm_shuffle_ps(v157, v157, 229).m128_f32[0];
        v10 = (__m128)v157.m128_u32[2];
        v9 = (__m128)0x3F800000u;
        v9.m128_f32[0] = 1.0
                       / fsqrt(
                           (float)(v10.m128_f32[0] * v10.m128_f32[0])
                         + (float)((float)(v8 * v8) + (float)(v157.m128_f32[0] * v157.m128_f32[0])));
        v10.m128_f32[0] = v157.m128_f32[2] * v9.m128_f32[0];
        v11 = 0;
        v11.m128_f32[0] = v157.m128_f32[2] * v9.m128_f32[0];
        *v7 = _mm_movelh_ps(_mm_mul_ps(_mm_shuffle_ps(v9, v9, 224), v157), v11);
        Ls = this->m_shape.Ls;
        v13 = (int (***)(void))((char *)&this->m_shape.m_shapes[0]->_vptr$btCollisionShape
                              + *((_QWORD *)&this->m_shape.Ls + 1));
        if ( ((unsigned __int8)Ls & 1) != 0 )
          Ls = *(btVector3 (**)(const btConvexShape *, const btVector3 *))((char *)Ls + *v13 - 1);
        *(double *)v11.m128_u64 = ((double (__fastcall *)(_QWORD *, __m128 *))Ls)(v13, v7);
        v150 = v11;
        v156 = v10;
        v14 = 0;
        v14.m128_f32[0] = -v7->m128_f32[2];
        v15 = (btVector3)_mm_movelh_ps(_mm_xor_ps((__m128)v7->m128_u64[0], *(__m128 *)&stru_3E4970.x), v14);
        d = v15;
        v16 = gjkepa2_impl::MinkowskiDiff::Support1(&this->m_shape, &d);
        *(_QWORD *)v15.m_floats = *(_QWORD *)v16.m_floats;
        v17 = v156;
        v17.m128_f32[0] = v156.m128_f32[0] - v16.m_floats[2];
        v7[1] = _mm_shuffle_ps(_mm_sub_ps(v150, (__m128)v15), _mm_shuffle_ps((__m128)0LL, v17, 1), 36);
        if ( gjkepa2_impl::GJK::EncloseOrigin(this) )
          break;
        v18 = this->m_simplex;
        v19 = v18->rank - 1;
        v18->rank = v19;
        v20 = v18->c[v19];
        v21 = this->m_nfree;
        this->m_free[v21] = v20;
        v22 = this->m_simplex;
        v23 = v157;
        v24 = (__m128)v157.m128_u32[2];
        rank = v22->rank;
        v22->p[rank] = 0.0;
        this->m_nfree = v21;
        v22->c[rank] = v20;
        v22->rank = rank + 1;
        v26 = _mm_shuffle_ps(v23, v23, 229).m128_f32[0];
        v27 = fsqrt(
                (float)(v24.m128_f32[0] * v24.m128_f32[0])
              + (float)((float)(v26 * v26) + (float)(v23.m128_f32[0] * v23.m128_f32[0])));
        v28 = (__m128)0x3F800000u;
        v28.m128_f32[0] = 1.0 / v27;
        v24.m128_f32[0] = v24.m128_f32[0] * (float)(1.0 / v27);
        v29 = _mm_xor_ps(_mm_mul_ps(_mm_shuffle_ps(v28, v28, 224), v23), *(__m128 *)&stru_3E4970.x);
        v30 = _mm_xor_ps(v24, *(__m128 *)&stru_3E4970.x);
        v31 = 0;
        v31.m128_f32[0] = v30.m128_f32[0];
        v20->d = (btVector3)_mm_movelh_ps(v29, v31);
        v32 = this->m_shape.Ls;
        v33 = (int (***)(void))((char *)&this->m_shape.m_shapes[0]->_vptr$btCollisionShape
                              + *((_QWORD *)&this->m_shape.Ls + 1));
        if ( ((unsigned __int8)v32 & 1) != 0 )
          v32 = *(btVector3 (**)(const btConvexShape *, const btVector3 *))((char *)v32 + *v33 - 1);
        *(double *)v30.m128_u64 = ((double (__fastcall *)(_QWORD *, gjkepa2_impl::GJK::sSV *))v32)(v33, v20);
        v151 = v30;
        v156 = v31;
        v34 = 0;
        v34.m128_f32[0] = -v20->d.m_floats[2];
        v35 = (btVector3)_mm_movelh_ps(
                           _mm_xor_ps((__m128)*(unsigned __int64 *)v20->d.m_floats, *(__m128 *)&stru_3E4970.x),
                           v34);
        d = v35;
        v36 = gjkepa2_impl::MinkowskiDiff::Support1(&this->m_shape, &d);
        *(_QWORD *)v35.m_floats = *(_QWORD *)v36.m_floats;
        v37 = v156;
        v37.m128_f32[0] = v156.m128_f32[0] - v36.m_floats[2];
        v20->w = (btVector3)_mm_shuffle_ps(_mm_sub_ps(v151, (__m128)v35), _mm_shuffle_ps((__m128)0LL, v37, 1), 36);
        if ( gjkepa2_impl::GJK::EncloseOrigin(this) )
          break;
        v38 = this->m_simplex;
        v39 = v38->rank - 1;
        v38->rank = v39;
        v40 = v38->c[v39];
        v41 = this->m_nfree;
        m_nfree = v41 + 1;
        this->m_nfree = v41 + 1;
        this->m_free[v41] = v40;
        if ( i > 2 )
          return 0;
        m_simplex = this->m_simplex;
        v4 = m_simplex->rank;
      }
      return 1;
    case 2u:
      v42 = m_simplex->c[0];
      v43 = m_simplex->c[1];
      v44 = (__m128)LODWORD(v43->w.m_floats[0]);
      v44.m128_f32[0] = v44.m128_f32[0] - v42->w.m_floats[0];
      v45 = _mm_sub_ps(
              (__m128)*(unsigned __int64 *)&v43->w.m_floats[1],
              (__m128)*(unsigned __int64 *)&v42->w.m_floats[1]);
      v46 = _mm_shuffle_ps(v45, v45, 229);
      v47 = _mm_shuffle_ps(_mm_shuffle_ps(v44, v46, 0), v46, 226);
      v48 = 0;
      v49 = 0;
      v163 = v44;
      v162 = v45;
      v161 = v47;
      break;
    case 3u:
      v88 = m_simplex->c[1];
      v101 = (__m128)LODWORD(v88->w.m_floats[0]);
      v89 = (__m128)LODWORD(m_simplex->c[0]->w.m_floats[0]);
      v101.m128_f32[0] = v101.m128_f32[0] - v89.m128_f32[0];
      v90 = (__m128)*(unsigned __int64 *)&m_simplex->c[0]->w.m_floats[1];
      v91 = _mm_sub_ps((__m128)*(unsigned __int64 *)&v88->w.m_floats[1], v90);
      v92 = (unsigned int *)m_simplex->c[2];
      v93 = (__m128)v92[5];
      v93.m128_f32[0] = v93.m128_f32[0] - v90.m128_f32[0];
      v94 = (__m128)_mm_shuffle_epi32((__m128i)v90, 229);
      v95 = _mm_sub_ps(
              _mm_unpacklo_ps((__m128)v92[6], (__m128)v92[4]),
              _mm_shuffle_ps(_mm_shuffle_ps(v89, v94, 0), v94, 226));
      v96 = _mm_mul_ps(v91, v95);
      v97 = v101;
      v101.m128_f32[0] = v101.m128_f32[0] * v93.m128_f32[0];
      v98 = _mm_unpacklo_ps(v93, v95);
      v95.m128_f32[0] = _mm_shuffle_ps(v95, v95, 229).m128_f32[0] * v91.m128_f32[0];
      v99 = _mm_shuffle_ps(v91, v91, 229);
      v100 = _mm_sub_ps(v96, _mm_mul_ps(v98, _mm_shuffle_ps(_mm_shuffle_ps(v97, v99, 0), v99, 226)));
      v101.m128_f32[0] = v101.m128_f32[0] - v95.m128_f32[0];
      v102 = _mm_mul_ps(v100, v100);
      v103 = (float)(v101.m128_f32[0] * v101.m128_f32[0])
           + (float)(_mm_shuffle_ps(v102, v102, 229).m128_f32[0] + v102.m128_f32[0]);
      if ( v103 <= 0.0 )
        return 0;
      m_simplex->p[3] = 0.0;
      v104 = this->m_nfree - 1;
      this->m_nfree = v104;
      v105 = this->m_free[v104];
      m_simplex->c[3] = v105;
      m_simplex->rank = 4;
      v106 = (__m128)0x3F800000u;
      v106.m128_f32[0] = 1.0 / fsqrt(v103);
      v101.m128_f32[0] = v101.m128_f32[0] * v106.m128_f32[0];
      v107 = _mm_mul_ps(v100, _mm_shuffle_ps(v106, v106, 224));
      v108 = 0;
      v108.m128_f32[0] = v101.m128_f32[0];
      v109 = _mm_movelh_ps(v107, v108);
      v105->d = (btVector3)v109;
      v110 = this->m_shape.Ls;
      v111 = (int (***)(void))((char *)&this->m_shape.m_shapes[0]->_vptr$btCollisionShape
                             + *((_QWORD *)&this->m_shape.Ls + 1));
      v160 = v101;
      v159 = v107;
      if ( ((unsigned __int8)v110 & 1) != 0 )
        v110 = *(btVector3 (**)(const btConvexShape *, const btVector3 *))((char *)v110 + *v111 - 1);
      *(double *)v108.m128_u64 = ((double (__fastcall *)(_QWORD *, gjkepa2_impl::GJK::sSV *))v110)(v111, v105);
      v154 = v108;
      v156 = v109;
      v112 = 0;
      v112.m128_f32[0] = -v105->d.m_floats[2];
      v113 = (btVector3)_mm_movelh_ps(
                          _mm_xor_ps((__m128)*(unsigned __int64 *)v105->d.m_floats, *(__m128 *)&stru_3E4970.x),
                          v112);
      d = v113;
      v114 = gjkepa2_impl::MinkowskiDiff::Support1(&this->m_shape, &d);
      *(_QWORD *)v113.m_floats = *(_QWORD *)v114.m_floats;
      v115 = v156;
      v115.m128_f32[0] = v156.m128_f32[0] - v114.m_floats[2];
      v105->w = (btVector3)_mm_shuffle_ps(_mm_sub_ps(v154, (__m128)v113), _mm_shuffle_ps((__m128)0LL, v115, 1), 36);
      v87 = 1;
      if ( gjkepa2_impl::GJK::EncloseOrigin(this) )
        return v87;
      v116 = this->m_simplex;
      v117 = v116->rank - 1;
      v116->rank = v117;
      v118 = v116->c[v117];
      v119 = this->m_nfree;
      this->m_free[v119] = v118;
      v120 = this->m_simplex;
      v121 = v120->rank;
      v120->p[v121] = 0.0;
      this->m_nfree = v119;
      v120->c[v121] = v118;
      v120->rank = v121 + 1;
      v122 = _mm_xor_ps(v160, *(__m128 *)&stru_3E4970.x);
      v123 = 0;
      v123.m128_f32[0] = v122.m128_f32[0];
      v124 = _mm_movelh_ps(_mm_xor_ps(v159, *(__m128 *)&stru_3E4970.x), v123);
      v118->d = (btVector3)v124;
      v125 = this->m_shape.Ls;
      v126 = (int (***)(void))((char *)&this->m_shape.m_shapes[0]->_vptr$btCollisionShape
                             + *((_QWORD *)&this->m_shape.Ls + 1));
      if ( ((unsigned __int8)v125 & 1) != 0 )
        v125 = *(btVector3 (**)(const btConvexShape *, const btVector3 *))((char *)v125 + *v126 - 1);
      *(double *)v122.m128_u64 = ((double (__fastcall *)(_QWORD *, gjkepa2_impl::GJK::sSV *))v125)(v126, v118);
      v155 = v122;
      v156 = v124;
      v127 = 0;
      v127.m128_f32[0] = -v118->d.m_floats[2];
      v128 = (btVector3)_mm_movelh_ps(
                          _mm_xor_ps((__m128)*(unsigned __int64 *)v118->d.m_floats, *(__m128 *)&stru_3E4970.x),
                          v127);
      d = v128;
      v129 = gjkepa2_impl::MinkowskiDiff::Support1(&this->m_shape, &d);
      *(_QWORD *)v128.m_floats = *(_QWORD *)v129.m_floats;
      v130 = _mm_sub_ps(v155, (__m128)v128);
      v131 = v156;
      v131.m128_f32[0] = v156.m128_f32[0] - v129.m_floats[2];
      v118->w = (btVector3)_mm_shuffle_ps(v130, _mm_shuffle_ps((__m128)0LL, v131, 1), 36);
      if ( gjkepa2_impl::GJK::EncloseOrigin(this) )
        return v87;
      v132 = this->m_simplex;
      v133 = v132->rank - 1;
      v132->rank = v133;
      v134 = v132->c[v133];
      v135 = this->m_nfree;
      this->m_nfree = v135 + 1;
      this->m_free[v135] = v134;
      return 0;
    case 4u:
      v136 = m_simplex->c[3];
      v137 = m_simplex->c[1];
      v138 = (__m128)*(unsigned __int64 *)v136->w.m_floats;
      v139 = _mm_sub_ps((__m128)*(unsigned __int64 *)m_simplex->c[0]->w.m_floats, v138);
      v140 = v136->w.m_floats[2];
      v141 = m_simplex->c[0]->w.m_floats[2] - v140;
      v142 = _mm_sub_ps((__m128)*(unsigned __int64 *)v137->w.m_floats, v138);
      v143 = (__m128)LODWORD(v137->w.m_floats[2]);
      v143.m128_f32[0] = v143.m128_f32[0] - v140;
      v144 = m_simplex->c[2];
      v145 = _mm_sub_ps((__m128)*(unsigned __int64 *)v144->w.m_floats, v138);
      v146 = (__m128)LODWORD(v144->w.m_floats[2]);
      v146.m128_f32[0] = v146.m128_f32[0] - v140;
      v147 = _mm_mul_ps(_mm_mul_ps(_mm_shuffle_ps(v143, v143, 224), _mm_shuffle_ps(v139, v139, 225)), v145);
      v148 = _mm_mul_ps(_mm_shuffle_ps(v146, v146, 224), _mm_mul_ps(_mm_shuffle_ps(v142, v142, 225), v139));
      v87 = 1;
      if ( (float)((float)((float)((float)((float)((float)(_mm_shuffle_ps(v145, v145, 229).m128_f32[0]
                                                         * (float)(v141 * v142.m128_f32[0]))
                                                 + v147.m128_f32[0])
                                         - _mm_shuffle_ps(v147, v147, 229).m128_f32[0])
                                 - _mm_shuffle_ps(v148, v148, 229).m128_f32[0])
                         + v148.m128_f32[0])
                 - (float)((float)(_mm_shuffle_ps(v142, v142, 229).m128_f32[0] * v141) * v145.m128_f32[0])) == 0.0 )
        return 0;
      return v87;
    default:
      return 0;
  }
  do
  {
    v157 = v49;
    v157.m128_i32[v48] = 1065353216;
    v52 = (__m128)_mm_loadl_epi64((const __m128i *)&v157.m128_i16[2]);
    v50 = (__m128)_mm_shuffle_epi32((__m128i)v52, 229);
    v51 = _mm_sub_ps(
            _mm_mul_ps(_mm_shuffle_ps(_mm_shuffle_ps((__m128)v157.m128_u32[0], v50, 0), v50, 226), v45),
            _mm_mul_ps(v47, v52));
    v52.m128_f32[0] = (float)(v52.m128_f32[0] * v44.m128_f32[0]) - (float)(v45.m128_f32[0] * v157.m128_f32[0]);
    v53 = _mm_mul_ps(v51, v51);
    v54 = (float)(v52.m128_f32[0] * v52.m128_f32[0])
        + (float)(_mm_shuffle_ps(v53, v53, 229).m128_f32[0] + v53.m128_f32[0]);
    if ( v54 > 0.0 )
    {
      v55 = this->m_simplex;
      v56 = v55->rank;
      v55->p[v56] = 0.0;
      v57 = this->m_nfree - 1;
      this->m_nfree = v57;
      v58 = this->m_free[v57];
      v55->c[v56] = v58;
      v55->rank = v56 + 1;
      v59 = (__m128)0x3F800000u;
      v59.m128_f32[0] = 1.0 / fsqrt(v54);
      v52.m128_f32[0] = v52.m128_f32[0] * v59.m128_f32[0];
      v60 = _mm_mul_ps(v51, _mm_shuffle_ps(v59, v59, 224));
      v61 = 0;
      v61.m128_f32[0] = v52.m128_f32[0];
      v62 = _mm_movelh_ps(v60, v61);
      v58->d = (btVector3)v62;
      v63 = this->m_shape.Ls;
      v64 = (int (***)(void))((char *)&this->m_shape.m_shapes[0]->_vptr$btCollisionShape
                            + *((_QWORD *)&this->m_shape.Ls + 1));
      v160 = v60;
      v159 = v52;
      if ( ((unsigned __int8)v63 & 1) != 0 )
        v63 = *(btVector3 (**)(const btConvexShape *, const btVector3 *))((char *)v63 + *v64 - 1);
      *(double *)v61.m128_u64 = ((double (__fastcall *)(_QWORD *, gjkepa2_impl::GJK::sSV *))v63)(v64, v58);
      v152 = v61;
      v156 = v62;
      v65 = 0;
      v65.m128_f32[0] = -v58->d.m_floats[2];
      v66 = (btVector3)_mm_movelh_ps(
                         _mm_xor_ps((__m128)*(unsigned __int64 *)v58->d.m_floats, *(__m128 *)&stru_3E4970.x),
                         v65);
      d = v66;
      v67 = gjkepa2_impl::MinkowskiDiff::Support1(&this->m_shape, &d);
      *(_QWORD *)v66.m_floats = *(_QWORD *)v67.m_floats;
      v68 = v156;
      v68.m128_f32[0] = v156.m128_f32[0] - v67.m_floats[2];
      v58->w = (btVector3)_mm_shuffle_ps(_mm_sub_ps(v152, (__m128)v66), _mm_shuffle_ps((__m128)0LL, v68, 1), 36);
      if ( gjkepa2_impl::GJK::EncloseOrigin(this) )
        return 1;
      v69 = this->m_simplex;
      v70 = v69->rank - 1;
      v69->rank = v70;
      v71 = v69->c[v70];
      v72 = this->m_nfree;
      this->m_free[v72] = v71;
      v73 = this->m_simplex;
      v74 = v73->rank;
      v73->p[v74] = 0.0;
      this->m_nfree = v72;
      v73->c[v74] = v71;
      v73->rank = v74 + 1;
      v75 = 0;
      v75.m128_f32[0] = -v159.m128_f32[0];
      v76 = _mm_movelh_ps(_mm_xor_ps(v160, *(__m128 *)&stru_3E4970.x), v75);
      v71->d = (btVector3)v76;
      v77 = this->m_shape.Ls;
      v78 = (int (***)(void))((char *)&this->m_shape.m_shapes[0]->_vptr$btCollisionShape
                            + *((_QWORD *)&this->m_shape.Ls + 1));
      if ( ((unsigned __int8)v77 & 1) != 0 )
        v77 = *(btVector3 (**)(const btConvexShape *, const btVector3 *))((char *)v77 + *v78 - 1);
      *(double *)v75.m128_u64 = ((double (__fastcall *)(_QWORD *, gjkepa2_impl::GJK::sSV *))v77)(v78, v71);
      v153 = v75;
      v156 = v76;
      v79 = 0;
      v79.m128_f32[0] = -v71->d.m_floats[2];
      v80 = (btVector3)_mm_movelh_ps(
                         _mm_xor_ps((__m128)*(unsigned __int64 *)v71->d.m_floats, *(__m128 *)&stru_3E4970.x),
                         v79);
      d = v80;
      v81 = gjkepa2_impl::MinkowskiDiff::Support1(&this->m_shape, &d);
      *(_QWORD *)v80.m_floats = *(_QWORD *)v81.m_floats;
      v82 = v156;
      v82.m128_f32[0] = v156.m128_f32[0] - v81.m_floats[2];
      v71->w = (btVector3)_mm_shuffle_ps(_mm_sub_ps(v153, (__m128)v80), _mm_shuffle_ps((__m128)0LL, v82, 1), 36);
      if ( gjkepa2_impl::GJK::EncloseOrigin(this) )
        return 1;
      v83 = this->m_simplex;
      v84 = v83->rank - 1;
      v83->rank = v84;
      v85 = v83->c[v84];
      v86 = this->m_nfree;
      this->m_nfree = v86 + 1;
      this->m_free[v86] = v85;
      v44.m128_i32[0] = v163.m128_i32[0];
      v45 = v162;
      v47 = v161;
      v49 = 0;
    }
    ++v48;
  }
  while ( v48 < 3 );
  return 0;
}


