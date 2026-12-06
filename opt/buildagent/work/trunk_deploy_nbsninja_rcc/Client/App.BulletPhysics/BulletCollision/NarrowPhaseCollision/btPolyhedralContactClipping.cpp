// Address: 0x1d7d2c0 | Name: _ZN27btPolyhedralContactClipping18findSeparatingAxisERK18btConvexPolyhedronS2_RK11btTransformS5_R9btVector3RN36btDiscreteCollisionDetectorInterface6ResultE
bool __fastcall btPolyhedralContactClipping::findSeparatingAxis(
        const btConvexPolyhedron *hullA,
        const btConvexPolyhedron *hullB,
        const btTransform *transA,
        const btTransform *transB,
        btVector3 *sep,
        btDiscreteCollisionDetectorInterface::Result *resultOut)
{
  const btConvexPolyhedron *v7; // rbp
  const btConvexPolyhedron *v8; // r12
  __m128 v9; // xmm8
  __m128 v10; // xmm13
  __m128 v11; // xmm4
  __m128 v12; // xmm1
  __m128 v13; // xmm14
  __m128 v14; // xmm2
  __m128 v15; // xmm0
  __m128 v16; // xmm6
  __m128 v17; // xmm15
  __m128 v18; // xmm10
  __m128 v19; // xmm7
  __m128 v20; // xmm6
  float v21; // xmm5_4
  __m128 v22; // xmm6
  __m128 v23; // xmm3
  float v24; // xmm5_4
  __m128 v25; // xmm15
  __int64 v26; // rbp
  __int64 i; // rbx
  btFace *m_data; // rax
  __m128 v29; // xmm3
  __m128 v30; // xmm5
  float v31; // xmm2_4
  __m128 v32; // xmm3
  __m128 v33; // xmm0
  float v34; // xmm2_4
  __m128 v35; // xmm0
  __m128 v36; // xmm2
  __m128 v37; // xmm4
  char v38; // al
  __int64 v39; // r14
  __int64 v40; // r15
  btFace *v41; // rax
  __m128 v42; // xmm3
  __m128 v43; // xmm4
  __m128 v44; // xmm0
  float v45; // xmm2_4
  __m128 v46; // xmm1
  __m128 v47; // xmm3
  __m128 v48; // xmm4
  int v49; // ecx
  __int64 v50; // rax
  btVector3 *v51; // rax
  __m128 v52; // xmm1
  __m128 v53; // xmm0
  __m128 v54; // xmm4
  __m128 v55; // xmm5
  __int128 v56; // xmm0
  __int64 v57; // r15
  __int64 v58; // r14
  btVector3 *v59; // rax
  __m128 v60; // xmm1
  __m128 v61; // xmm0
  __m128 v62; // xmm6
  float v63; // xmm2_4
  __m128 v64; // xmm6
  __m128 v65; // xmm2
  __m128 v66; // xmm0
  __m128 v67; // xmm1
  __m128 v68; // xmm2
  __m128 v69; // xmm1
  __m128 v70; // xmm3
  __m128 v71; // xmm2
  float v72; // xmm0_4
  __m128 v73; // xmm2
  float v74; // xmm1_4
  __m128 v75; // xmm4
  float v76; // xmm1_4
  __m128 v77; // xmm0
  __m128 v78; // xmm3
  bool result; // al
  __m128i *v80; // rbx
  __m128 v81; // xmm2
  float v82; // xmm0_4
  __m128 v83; // xmm9
  __m128 v84; // xmm1
  __m128 v85; // xmm4
  __m128 v86; // xmm1
  float v87; // xmm7_4
  __m128 v88; // xmm8
  float v89; // xmm5_4
  __m128 v90; // xmm6
  __m128 v91; // xmm0
  __m128 v92; // xmm5
  __m128 v93; // xmm2
  float v94; // xmm9_4
  __m128 v95; // xmm6
  __m128 v96; // xmm2
  float v97; // xmm1_4
  float v98; // xmm9_4
  __m128 v99; // xmm0
  __int64 v100; // xmm0_8
  float v101; // xmm9_4
  __m128 v102; // xmm8
  float v103; // xmm2_4
  __m128 v104; // xmm4
  __m128 v105; // xmm1
  __m128 v106; // xmm0
  __m128 v107; // xmm2
  __m128 v108; // xmm2
  float dmin; // [rsp+14h] [rbp-244h]
  btVector3 axis; // [rsp+18h] [rbp-240h] BYREF
  btScalar v111; // [rsp+28h] [rbp-230h] BYREF
  btScalar v112; // [rsp+2Ch] [rbp-22Ch] BYREF
  btScalar maxProj; // [rsp+30h] [rbp-228h] BYREF
  btScalar minProj; // [rsp+34h] [rbp-224h] BYREF
  btTransform *trans1; // [rsp+38h] [rbp-220h]
  unsigned __int64 v116; // [rsp+40h] [rbp-218h]
  __int64 m_size; // [rsp+48h] [rbp-210h]
  btVector3 witnesPtMin; // [rsp+50h] [rbp-208h] BYREF
  btScalar v119; // [rsp+60h] [rbp-1F8h]
  btScalar v120; // [rsp+64h] [rbp-1F4h]
  __int64 v121; // [rsp+68h] [rbp-1F0h]
  const btConvexPolyhedron *v122; // [rsp+70h] [rbp-1E8h]
  btVector3 *v123; // [rsp+78h] [rbp-1E0h]
  __m128 v124; // [rsp+80h] [rbp-1D8h]
  const btConvexPolyhedron *v125; // [rsp+90h] [rbp-1C8h]
  float v126; // [rsp+9Ch] [rbp-1BCh]
  __m128 v127; // [rsp+A0h] [rbp-1B8h]
  btVector3 witnesPtMax; // [rsp+B0h] [rbp-1A8h] BYREF
  __m128 v129; // [rsp+C0h] [rbp-198h]
  __m128 v130; // [rsp+D0h] [rbp-188h]
  btVector3 v131; // [rsp+E8h] [rbp-170h] BYREF
  btVector3 v132; // [rsp+F8h] [rbp-160h] BYREF
  btDiscreteCollisionDetectorInterface::Result *v133; // [rsp+108h] [rbp-150h]
  btVector3 delta_c; // [rsp+110h] [rbp-148h] BYREF
  __m128 v135; // [rsp+120h] [rbp-138h]
  __m128 v136; // [rsp+130h] [rbp-128h]
  __m128 v137; // [rsp+140h] [rbp-118h]
  __int128 v138; // [rsp+150h] [rbp-108h]
  __m128 v139; // [rsp+160h] [rbp-F8h]
  __m128 v140; // [rsp+170h] [rbp-E8h]
  __m128 v141; // [rsp+180h] [rbp-D8h]
  __m128 v142; // [rsp+190h] [rbp-C8h]
  __m128 v143; // [rsp+1A0h] [rbp-B8h]
  __m128 v144; // [rsp+1B0h] [rbp-A8h]
  __int128 v145; // [rsp+1C0h] [rbp-98h]
  __m128 v146; // [rsp+1D0h] [rbp-88h]
  __m128 v147; // [rsp+1E0h] [rbp-78h]
  __m128 v148; // [rsp+1F0h] [rbp-68h]
  __m128 v149; // [rsp+200h] [rbp-58h]
  __m128 v150; // [rsp+210h] [rbp-48h]

  v133 = resultOut;
  v123 = sep;
  v7 = hullB;
  v8 = hullA;
  ++gActualSATPairTests;
  v9 = (__m128)LODWORD(transA->m_basis.m_el[0].m_floats[2]);
  v10 = (__m128)LODWORD(transA->m_basis.m_el[1].m_floats[0]);
  v11 = (__m128)LODWORD(transA->m_basis.m_el[1].m_floats[1]);
  v12 = (__m128)LODWORD(transA->m_basis.m_el[1].m_floats[2]);
  v13 = (__m128)LODWORD(hullA->m_localCenter.m_floats[2]);
  v14 = (__m128)LODWORD(transA->m_basis.m_el[2].m_floats[0]);
  v15 = (__m128)*(unsigned __int64 *)&transA->m_basis.m_el[2].m_floats[1];
  v16 = v15;
  v16.m128_f32[0] = v9.m128_f32[0];
  v13.m128_f32[0] = (float)((float)(v13.m128_f32[0] * v12.m128_f32[0])
                          + (float)((float)(hullA->m_localCenter.m_floats[1] * v11.m128_f32[0])
                                  + (float)(hullA->m_localCenter.m_floats[0] * v10.m128_f32[0])))
                  + transA->m_origin.m_floats[1];
  v17 = _mm_add_ps(
          _mm_unpacklo_ps((__m128)LODWORD(transA->m_origin.m_floats[0]), (__m128)LODWORD(transA->m_origin.m_floats[2])),
          _mm_add_ps(
            _mm_mul_ps(
              v16,
              _mm_shuffle_ps(
                (__m128)LODWORD(hullA->m_localCenter.m_floats[2]),
                (__m128)LODWORD(hullA->m_localCenter.m_floats[2]),
                224)),
            _mm_add_ps(
              _mm_mul_ps(
                _mm_unpacklo_ps((__m128)LODWORD(transA->m_basis.m_el[0].m_floats[1]), v15),
                _mm_shuffle_ps(
                  (__m128)LODWORD(hullA->m_localCenter.m_floats[1]),
                  (__m128)LODWORD(hullA->m_localCenter.m_floats[1]),
                  224)),
              _mm_mul_ps(
                _mm_unpacklo_ps((__m128)LODWORD(transA->m_basis.m_el[0].m_floats[0]), v14),
                _mm_shuffle_ps(
                  (__m128)LODWORD(hullA->m_localCenter.m_floats[0]),
                  (__m128)LODWORD(hullA->m_localCenter.m_floats[0]),
                  224)))));
  v18 = (__m128)LODWORD(hullB->m_localCenter.m_floats[0]);
  v19 = (__m128)LODWORD(hullB->m_localCenter.m_floats[1]);
  v20 = (__m128)LODWORD(hullB->m_localCenter.m_floats[2]);
  v21 = (float)(transB->m_basis.m_el[1].m_floats[2] * v20.m128_f32[0])
      + (float)((float)(transB->m_basis.m_el[1].m_floats[1] * v19.m128_f32[0])
              + (float)(transB->m_basis.m_el[1].m_floats[0] * v18.m128_f32[0]));
  v22 = _mm_add_ps(
          _mm_mul_ps(
            _mm_shuffle_ps(v20, v20, 224),
            _mm_unpacklo_ps(
              (__m128)LODWORD(transB->m_basis.m_el[0].m_floats[2]),
              (__m128)LODWORD(transB->m_basis.m_el[2].m_floats[2]))),
          _mm_add_ps(
            _mm_mul_ps(
              _mm_shuffle_ps(v19, v19, 224),
              _mm_unpacklo_ps(
                (__m128)LODWORD(transB->m_basis.m_el[0].m_floats[1]),
                (__m128)LODWORD(transB->m_basis.m_el[2].m_floats[1]))),
            _mm_mul_ps(
              _mm_shuffle_ps(v18, v18, 224),
              _mm_unpacklo_ps(
                (__m128)LODWORD(transB->m_basis.m_el[0].m_floats[0]),
                (__m128)LODWORD(transB->m_basis.m_el[2].m_floats[0])))));
  v23 = (__m128)LODWORD(transB->m_origin.m_floats[0]);
  v24 = v21 + transB->m_origin.m_floats[1];
  trans1 = (btTransform *)transB;
  v25 = _mm_sub_ps(v17, _mm_add_ps(_mm_unpacklo_ps(v23, (__m128)LODWORD(transB->m_origin.m_floats[2])), v22));
  v13.m128_f32[0] = v13.m128_f32[0] - v24;
  v130 = v13;
  v129 = v25;
  v143 = _mm_shuffle_ps(_mm_shuffle_ps(v13, v25, 0), v25, 226);
  delta_c = (btVector3)_mm_shuffle_ps(v143, _mm_shuffle_ps((__m128)0LL, v25, 17), 36);
  m_size = hullA->m_faces.m_size;
  if ( m_size > 0 )
  {
    v12 = _mm_shuffle_ps(_mm_shuffle_ps(v12, v9, 0), v9, 226);
    dmin = 3.4028235e38;
    v26 = 36;
    for ( i = 1; ; ++i )
    {
      m_data = hullA->m_faces.m_data;
      v29 = (__m128)*(unsigned int *)((char *)m_data + v26 - 4);
      v30 = (__m128)_mm_loadl_epi64((const __m128i *)(&m_data->m_indices.m_allocator.gap0 + v26));
      v31 = v14.m128_f32[0] * v29.m128_f32[0];
      v32 = _mm_add_ps(
              _mm_mul_ps((__m128)_mm_shuffle_epi32((__m128i)v30, 229), v12),
              _mm_add_ps(
                _mm_mul_ps(
                  (__m128)_mm_shuffle_epi32((__m128i)v30, 224),
                  _mm_unpacklo_ps((__m128)LODWORD(transA->m_basis.m_el[0].m_floats[1]), v11)),
                _mm_mul_ps(
                  _mm_shuffle_ps(v29, v29, 224),
                  _mm_unpacklo_ps((__m128)LODWORD(transA->m_basis.m_el[0].m_floats[0]), v10))));
      v12.m128_f32[0] = _mm_shuffle_ps(v32, v32, 229).m128_f32[0];
      v33 = _mm_mul_ps(v15, v30);
      v34 = v31 + v33.m128_f32[0];
      v35 = _mm_shuffle_ps(v33, v33, 229);
      v35.m128_f32[0] = v35.m128_f32[0] + v34;
      v36 = 0;
      v36.m128_f32[0] = v35.m128_f32[0];
      axis = (btVector3)_mm_movelh_ps(v32, v36);
      v37 = _mm_mul_ps(_mm_shuffle_ps(_mm_shuffle_ps(v35, v32, 0), v32, 226), v129);
      if ( (float)(_mm_shuffle_ps(v37, v37, 229).m128_f32[0]
                 + (float)((float)(v130.m128_f32[0] * v12.m128_f32[0]) + v37.m128_f32[0])) < 0.0 )
      {
        axis.m_floats[0] = -v32.m128_f32[0];
        v12.m128_f32[0] = -v12.m128_f32[0];
        LODWORD(axis.m_floats[1]) = v12.m128_i32[0];
        axis.m_floats[2] = -v35.m128_f32[0];
      }
      ++gExpectedNbTests;
      if ( !gUseInternalObject || TestInternalObjects(transA, trans1, &delta_c, &axis, hullA, hullB, dmin) )
      {
        v124.m128_u64[0] = v26;
        ++gActualNbTests;
        btConvexPolyhedron::project(hullA, transA, &axis, &minProj, &maxProj, &witnesPtMin, &witnesPtMax);
        btConvexPolyhedron::project(hullB, trans1, &axis, &v112, &v111, &v132, &v131);
        v12.m128_f32[0] = v112;
        if ( v112 <= maxProj && minProj <= v111 )
        {
          v38 = 1;
          v127.m128_i32[0] = fminf(maxProj - v112, v111 - minProj);
        }
        else
        {
          v38 = 0;
        }
        v26 = v124.m128_u64[0];
        if ( !v38 )
          return 0;
        if ( dmin > v127.m128_f32[0] )
        {
          *v123 = axis;
          dmin = v127.m128_f32[0];
        }
      }
      if ( i >= m_size )
      {
        v7 = hullB;
        goto LABEL_18;
      }
      v10 = (__m128)LODWORD(transA->m_basis.m_el[1].m_floats[0]);
      v11 = (__m128)LODWORD(transA->m_basis.m_el[1].m_floats[1]);
      v12 = _mm_unpacklo_ps(
              (__m128)LODWORD(transA->m_basis.m_el[0].m_floats[2]),
              (__m128)LODWORD(transA->m_basis.m_el[1].m_floats[2]));
      v14.m128_i32[0] = LODWORD(transA->m_basis.m_el[2].m_floats[0]);
      v15 = (__m128)*(unsigned __int64 *)&transA->m_basis.m_el[2].m_floats[1];
      v26 += 48;
    }
  }
  dmin = 3.4028235e38;
LABEL_18:
  v127.m128_u64[0] = v7->m_faces.m_size;
  if ( v127.m128_i64[0] > 0 )
  {
    v39 = 0;
    v40 = 36;
    do
    {
      v41 = v7->m_faces.m_data;
      v42 = (__m128)*(unsigned int *)((char *)v41 + v40 - 4);
      v43 = (__m128)_mm_loadl_epi64((const __m128i *)(&v41->m_indices.m_allocator.gap0 + v40));
      v44 = _mm_add_ps(
              _mm_mul_ps(
                (__m128)_mm_shuffle_epi32((__m128i)v43, 229),
                _mm_unpacklo_ps(
                  (__m128)LODWORD(trans1->m_basis.m_el[0].m_floats[2]),
                  (__m128)LODWORD(trans1->m_basis.m_el[1].m_floats[2]))),
              _mm_add_ps(
                _mm_mul_ps(
                  (__m128)_mm_shuffle_epi32((__m128i)v43, 224),
                  _mm_unpacklo_ps(
                    (__m128)LODWORD(trans1->m_basis.m_el[0].m_floats[1]),
                    (__m128)LODWORD(trans1->m_basis.m_el[1].m_floats[1]))),
                _mm_mul_ps(
                  _mm_shuffle_ps(v42, v42, 224),
                  _mm_unpacklo_ps(
                    (__m128)LODWORD(trans1->m_basis.m_el[0].m_floats[0]),
                    (__m128)LODWORD(trans1->m_basis.m_el[1].m_floats[0])))));
      v45 = _mm_shuffle_ps(v44, v44, 229).m128_f32[0];
      v46 = _mm_mul_ps((__m128)*(unsigned __int64 *)&trans1->m_basis.m_el[2].m_floats[1], v43);
      v42.m128_f32[0] = (float)(v42.m128_f32[0] * trans1->m_basis.m_el[2].m_floats[0]) + v46.m128_f32[0];
      v12 = _mm_shuffle_ps(v46, v46, 229);
      v12.m128_f32[0] = v12.m128_f32[0] + v42.m128_f32[0];
      v47 = 0;
      v47.m128_f32[0] = v12.m128_f32[0];
      axis = (btVector3)_mm_movelh_ps(v44, v47);
      v48 = _mm_mul_ps(_mm_shuffle_ps(_mm_shuffle_ps(v12, v44, 0), v44, 226), v129);
      if ( (float)(_mm_shuffle_ps(v48, v48, 229).m128_f32[0] + (float)((float)(v130.m128_f32[0] * v45) + v48.m128_f32[0])) < 0.0 )
      {
        axis.m_floats[0] = -v44.m128_f32[0];
        axis.m_floats[1] = -v45;
        v12.m128_f32[0] = -v12.m128_f32[0];
        LODWORD(axis.m_floats[2]) = v12.m128_i32[0];
      }
      ++gExpectedNbTests;
      if ( !gUseInternalObject || TestInternalObjects(transA, trans1, &delta_c, &axis, hullA, v7, dmin) )
      {
        ++gActualNbTests;
        btConvexPolyhedron::project(hullA, transA, &axis, &minProj, &maxProj, &witnesPtMin, &witnesPtMax);
        btConvexPolyhedron::project(v7, trans1, &axis, &v112, &v111, &v132, &v131);
        v12.m128_f32[0] = v112;
        if ( v112 > maxProj || minProj > v111 )
          return 0;
        v124.m128_i32[0] = fminf(maxProj - v112, v111 - minProj);
        if ( dmin > v124.m128_f32[0] )
        {
          *v123 = axis;
          dmin = v124.m128_f32[0];
        }
      }
      ++v39;
      v40 += 48;
    }
    while ( v39 < v127.m128_i64[0] );
  }
  v49 = hullA->m_uniqueEdges.m_size;
  if ( v49 <= 0 )
  {
    v116 = -1;
  }
  else
  {
    LODWORD(v50) = v7->m_uniqueEdges.m_size;
    v121 = 0;
    v116 = -1;
    v122 = v7;
    v125 = hullA;
    do
    {
      if ( (int)v50 > 0 )
      {
        LODWORD(m_size) = v12.m128_i32[0];
        v51 = v8->m_uniqueEdges.m_data;
        v52 = (__m128)LODWORD(v51[v121].m_floats[0]);
        v53 = (__m128)LODWORD(v51[v121].m_floats[1]);
        v54 = (__m128)LODWORD(v51[v121].m_floats[2]);
        v55 = _mm_add_ps(
                _mm_mul_ps(
                  _mm_shuffle_ps(v54, v54, 224),
                  _mm_unpacklo_ps(
                    (__m128)LODWORD(transA->m_basis.m_el[1].m_floats[2]),
                    (__m128)LODWORD(transA->m_basis.m_el[0].m_floats[2]))),
                _mm_add_ps(
                  _mm_mul_ps(
                    _mm_shuffle_ps(v53, v53, 224),
                    _mm_unpacklo_ps(
                      (__m128)LODWORD(transA->m_basis.m_el[1].m_floats[1]),
                      (__m128)LODWORD(transA->m_basis.m_el[0].m_floats[1]))),
                  _mm_mul_ps(
                    _mm_shuffle_ps(v52, v52, 224),
                    _mm_unpacklo_ps(
                      (__m128)LODWORD(transA->m_basis.m_el[1].m_floats[0]),
                      (__m128)LODWORD(transA->m_basis.m_el[0].m_floats[0])))));
        v148 = _mm_shuffle_ps(v55, v55, 229);
        v54.m128_f32[0] = (float)(v54.m128_f32[0] * transA->m_basis.m_el[2].m_floats[2])
                        + (float)((float)(v53.m128_f32[0] * transA->m_basis.m_el[2].m_floats[1])
                                + (float)(v52.m128_f32[0] * transA->m_basis.m_el[2].m_floats[0]));
        v146 = _mm_shuffle_ps(v55, v55, 225);
        v56 = 0;
        *(float *)&v56 = v54.m128_f32[0];
        v145 = v56;
        v150 = v54;
        v149 = v55;
        v147 = _mm_unpacklo_ps(v54, v55);
        v57 = 1;
        v58 = 0;
        do
        {
          v59 = v7->m_uniqueEdges.m_data;
          v60 = (__m128)LODWORD(v59->m_floats[v57 - 1]);
          v61 = (__m128)*(unsigned __int64 *)&v59->m_floats[v57];
          v62 = _mm_mul_ps((__m128)*(unsigned __int64 *)&trans1->m_basis.m_el[0].m_floats[1], v61);
          v63 = (float)(trans1->m_basis.m_el[0].m_floats[0] * v60.m128_f32[0]) + v62.m128_f32[0];
          v64 = _mm_shuffle_ps(v62, v62, 229);
          v64.m128_f32[0] = v64.m128_f32[0] + v63;
          v65 = _mm_add_ps(
                  _mm_mul_ps(
                    (__m128)_mm_shuffle_epi32((__m128i)v61, 229),
                    _mm_unpacklo_ps(
                      (__m128)LODWORD(trans1->m_basis.m_el[2].m_floats[2]),
                      (__m128)LODWORD(trans1->m_basis.m_el[1].m_floats[2]))),
                  _mm_add_ps(
                    _mm_mul_ps(
                      (__m128)_mm_shuffle_epi32((__m128i)v61, 224),
                      _mm_unpacklo_ps(
                        (__m128)LODWORD(trans1->m_basis.m_el[2].m_floats[1]),
                        (__m128)LODWORD(trans1->m_basis.m_el[1].m_floats[1]))),
                    _mm_mul_ps(
                      _mm_shuffle_ps(v60, v60, 224),
                      _mm_unpacklo_ps(
                        (__m128)LODWORD(trans1->m_basis.m_el[2].m_floats[0]),
                        (__m128)LODWORD(trans1->m_basis.m_el[1].m_floats[0])))));
          v66 = v150;
          v66.m128_f32[0] = (float)(v150.m128_f32[0] * v64.m128_f32[0]) - (float)(v148.m128_f32[0] * v65.m128_f32[0]);
          v67 = _mm_mul_ps(v149, v65);
          v127 = v65;
          v68 = _mm_shuffle_ps(v65, v65, 229);
          v124 = v64;
          v69 = _mm_sub_ps(v67, _mm_mul_ps(_mm_shuffle_ps(_mm_shuffle_ps(v64, v68, 0), v68, 226), v147));
          axis = (btVector3)_mm_shuffle_ps(_mm_shuffle_ps(v66, v69, 0), _mm_shuffle_ps((__m128)0LL, v69, 17), 34);
          if ( fabs(v69.m128_f32[0]) > 0.000001
            || fabs(v66.m128_f32[0]) > 0.000001
            || fabs(_mm_shuffle_ps(v69, v69, 229).m128_f32[0]) > 0.000001 )
          {
            v70 = _mm_mul_ps(v69, v69);
            v71 = (__m128)0x3F800000u;
            v71.m128_f32[0] = 1.0
                            / fsqrt(
                                _mm_shuffle_ps(v70, v70, 229).m128_f32[0]
                              + (float)((float)(v66.m128_f32[0] * v66.m128_f32[0]) + v70.m128_f32[0]));
            v72 = v66.m128_f32[0] * v71.m128_f32[0];
            v73 = _mm_mul_ps(_mm_shuffle_ps(v71, v71, 224), v69);
            LODWORD(axis.m_floats[0]) = v73.m128_i32[0];
            axis.m_floats[1] = v72;
            LODWORD(v74) = _mm_shuffle_ps(v73, v73, 229).m128_u32[0];
            axis.m_floats[2] = v74;
            v75 = _mm_mul_ps(v73, v129);
            if ( (float)(_mm_shuffle_ps(v75, v75, 229).m128_f32[0]
                       + (float)((float)(v130.m128_f32[0] * v72) + v75.m128_f32[0])) < 0.0 )
            {
              axis.m_floats[0] = -v73.m128_f32[0];
              axis.m_floats[1] = -v72;
              axis.m_floats[2] = -v74;
            }
            ++gExpectedNbTests;
            if ( !gUseInternalObject || TestInternalObjects(transA, trans1, &delta_c, &axis, v8, v7, dmin) )
            {
              ++gActualNbTests;
              btConvexPolyhedron::project(v8, transA, &axis, &minProj, &maxProj, &witnesPtMin, &witnesPtMax);
              btConvexPolyhedron::project(v7, trans1, &axis, &v112, &v111, &v132, &v131);
              if ( v112 > maxProj || minProj > v111 )
                return 0;
              v76 = v111 - minProj;
              v8 = v125;
              if ( (float)(v111 - minProj) <= (float)(maxProj - v112) )
              {
                v142 = (__m128)*(unsigned __int64 *)witnesPtMin.m_floats;
                v120 = witnesPtMin.m_floats[2];
                v141 = (__m128)*(unsigned __int64 *)v131.m_floats;
                v119 = v131.m_floats[2];
              }
              else
              {
                v142 = (__m128)*(unsigned __int64 *)witnesPtMax.m_floats;
                v120 = witnesPtMax.m_floats[2];
                v141 = (__m128)*(unsigned __int64 *)v132.m_floats;
                v119 = v132.m_floats[2];
                v76 = maxProj - v112;
              }
              v7 = v122;
              *(float *)&m_size = v76;
              if ( dmin > v76 )
              {
                v77 = v127;
                v77.m128_f32[0] = v124.m128_f32[0];
                v140 = v77;
                v78 = _mm_unpacklo_ps(v127, (__m128)xmmword_3E5050);
                *v123 = axis;
                v136 = (__m128)LODWORD(v119);
                v126 = v120;
                v139 = v78;
                v137 = v146;
                v138 = v145;
                v116 = __PAIR64__(v121, v58);
                dmin = v76;
                v135 = v141;
                v144 = v142;
              }
            }
          }
          ++v58;
          v50 = v7->m_uniqueEdges.m_size;
          v57 += 4;
        }
        while ( v58 < v50 );
        v49 = v8->m_uniqueEdges.m_size;
        v12.m128_i32[0] = m_size;
      }
      ++v121;
    }
    while ( v121 < v49 );
  }
  v80 = (__m128i *)v123;
  if ( ((HIDWORD(v116) | v116) & 0x80000000) == 0LL )
  {
    v81 = _mm_sub_ps(v135, v144);
    v82 = _mm_shuffle_ps(v81, v81, 229).m128_f32[0];
    v83 = v136;
    v83.m128_f32[0] = v136.m128_f32[0] - v126;
    v84 = _mm_mul_ps(v140, v137);
    v85 = v139;
    v85.m128_f32[0] = (float)(v139.m128_f32[0] * *(float *)&v138)
                    + (float)(_mm_shuffle_ps(v84, v84, 229).m128_f32[0] + v84.m128_f32[0]);
    v86 = v83;
    v86.m128_f32[0] = (float)((float)(v136.m128_f32[0] - v126) * *(float *)&v138)
                    + (float)((float)(_mm_shuffle_ps(v137, v137, 229).m128_f32[0] * v82)
                            + (float)(v81.m128_f32[0] * v137.m128_f32[0]));
    v87 = (float)((float)(v136.m128_f32[0] - v126) * v139.m128_f32[0])
        + (float)((float)(_mm_shuffle_ps(v140, v140, 229).m128_f32[0] * v82)
                + (float)(v81.m128_f32[0] * v140.m128_f32[0]));
    v88 = (__m128)0x3F800000u;
    v89 = 1.0 - (float)(v85.m128_f32[0] * v85.m128_f32[0]);
    v90 = 0;
    if ( v89 != 0.0 )
    {
      v91 = v86;
      v91.m128_f32[0] = (float)(v86.m128_f32[0] - (float)(v87 * v85.m128_f32[0])) / v89;
      v90 = (__m128)0xF149F2CA;
      if ( v91.m128_f32[0] >= -1.0e30 )
      {
        v90 = v91;
        if ( v91.m128_f32[0] > 1.0e30 )
          v90 = (__m128)0x7149F2CAu;
      }
    }
    v92 = v85;
    v92.m128_f32[0] = (float)(v85.m128_f32[0] * v90.m128_f32[0]) - v87;
    if ( v92.m128_f32[0] >= -1.0e30 )
    {
      if ( v92.m128_f32[0] <= 1.0e30
        || (v92 = (__m128)0x7149F2CAu,
            v86.m128_f32[0] = v86.m128_f32[0] + (float)(v85.m128_f32[0] * 1.0e30),
            v90 = (__m128)0xF149F2CA,
            v86.m128_f32[0] < -1.0e30)
        || (v92 = (__m128)0x7149F2CAu, v90 = v86, v86.m128_f32[0] <= 1.0e30) )
      {
LABEL_72:
        v93 = _mm_sub_ps(v81, _mm_mul_ps(v137, _mm_shuffle_ps(v90, v90, 224)));
        v94 = v83.m128_f32[0] - (float)(*(float *)&v138 * v90.m128_f32[0]);
        v95 = _mm_mul_ps(v140, _mm_shuffle_ps(v92, v92, 224));
        v96 = _mm_add_ps(v93, v95);
        v97 = _mm_shuffle_ps(v96, v96, 229).m128_f32[0];
        v98 = v94 + (float)(v139.m128_f32[0] * v92.m128_f32[0]);
        v99 = 0;
        v99.m128_f32[0] = v98;
        witnesPtMin = (btVector3)_mm_movelh_ps(v96, v99);
        HIDWORD(v100) = v136.m128_i32[1];
        *(float *)&v100 = (float)(v98 * v98) + (float)((float)(v97 * v97) + (float)(v96.m128_f32[0] * v96.m128_f32[0]));
        if ( *(float *)&v100 > 0.00000011920929 )
        {
          *(float *)&v100 = fsqrt(*(float *)&v100);
          v88.m128_f32[0] = 1.0 / *(float *)&v100;
          v101 = v98 * (float)(1.0 / *(float *)&v100);
          v102 = _mm_mul_ps(_mm_shuffle_ps(v88, v88, 224), v96);
          LODWORD(witnesPtMin.m_floats[0]) = v102.m128_i32[0];
          LODWORD(v103) = _mm_shuffle_ps(v102, v102, 229).m128_u32[0];
          witnesPtMin.m_floats[1] = v103;
          witnesPtMin.m_floats[2] = v101;
          v104 = _mm_mul_ps(v102, v143);
          if ( (float)((float)(_mm_shuffle_ps(v129, v129, 229).m128_f32[0] * v101)
                     + (float)(_mm_shuffle_ps(v104, v104, 229).m128_f32[0] + v104.m128_f32[0])) < 0.0 )
          {
            witnesPtMin.m_floats[0] = -v102.m128_f32[0];
            witnesPtMin.m_floats[1] = -v103;
            witnesPtMin.m_floats[2] = -v101;
          }
          v105 = 0;
          v105.m128_f32[0] = v136.m128_f32[0] + (float)(v139.m128_f32[0] * v92.m128_f32[0]);
          witnesPtMax = (btVector3)_mm_movelh_ps(_mm_add_ps(v135, v95), v105);
          (*((void (__fastcall **)(btDiscreteCollisionDetectorInterface::Result *, btVector3 *, btVector3 *, double))v133->_vptr$Result
           + 4))(
            v133,
            &witnesPtMin,
            &witnesPtMax,
            COERCE_DOUBLE(v100 ^ 0x8000000080000000LL));
        }
        goto LABEL_76;
      }
      v92 = (__m128)0x7149F2CAu;
    }
    else
    {
      v92 = (__m128)0xF149F2CA;
      v86.m128_f32[0] = v86.m128_f32[0] + (float)(v85.m128_f32[0] * -1.0e30);
      if ( v86.m128_f32[0] >= -1.0e30 )
      {
        if ( v86.m128_f32[0] <= 1.0e30 )
          v90 = v86;
        else
          v90 = (__m128)0x7149F2CAu;
        goto LABEL_72;
      }
    }
    v90 = v92;
    goto LABEL_72;
  }
LABEL_76:
  v106 = (__m128)_mm_loadl_epi64(v80);
  v107 = _mm_mul_ps(_mm_shuffle_ps(_mm_shuffle_ps((__m128)v80->m128i_u32[2], v106, 0), v106, 226), v129);
  result = 1;
  if ( (float)(_mm_shuffle_ps(v107, v107, 229).m128_f32[0]
             + (float)((float)(v130.m128_f32[0] * *(float *)_mm_shuffle_epi32((__m128i)v106, 229).m128i_i32)
                     + v107.m128_f32[0])) < 0.0 )
  {
    v108 = 0;
    v108.m128_f32[0] = -*(float *)&v80->m128i_i32[2];
    *(__m128 *)v80 = _mm_movelh_ps(_mm_xor_ps(v106, *(__m128 *)&stru_3E4970.x), v108);
  }
  return result;
}


// Address: 0x1d7e270 | Name: _ZN27btPolyhedralContactClipping19clipHullAgainstHullERK9btVector3RK18btConvexPolyhedronS5_RK11btTransformS8_ffRN36btDiscreteCollisionDetectorInterface6ResultE
void __fastcall btPolyhedralContactClipping::clipHullAgainstHull(
        const btVector3 *separatingNormal1,
        btConvexPolyhedron *hullA,
        const btConvexPolyhedron *hullB,
        btTransform *transA,
        const btTransform *transB,
        btScalar minDist,
        btScalar maxDist,
        btDiscreteCollisionDetectorInterface::Result *resultOut)
{
  const btConvexPolyhedron *v9; // rbp
  __m128 v10; // xmm2
  __m128 v11; // xmm3
  __m128 v12; // xmm1
  __m128 v13; // xmm8
  __m128 v14; // xmm1
  __int64 m_size; // rdi
  btFace *m_data; // rax
  __m128 v17; // xmm11
  __m128 v18; // xmm12
  __m128 v19; // xmm4
  const __m128i *v20; // rdx
  float v21; // xmm3_4
  int v22; // r14d
  __int64 i; // rsi
  __m128 v24; // xmm5
  __m128 v25; // xmm2
  __m128 v26; // xmm7
  __m128 v27; // xmm5
  __m128 v28; // xmm7
  float v29; // xmm7_4
  __int64 v30; // rcx
  __int64 v31; // r15
  int **p_m_data; // rdi
  int m_capacity; // r8d
  int v34; // esi
  __int64 v35; // r13
  btVector3 *v36; // rcx
  __int64 v37; // rax
  __m128 v38; // xmm4
  __m128 v39; // xmm6
  __m128 v40; // xmm5
  __m128 v41; // xmm3
  __m128 v42; // xmm9
  __m128 v43; // xmm2
  __m128 v44; // xmm11
  __m128 v45; // xmm10
  __m128 v46; // xmm8
  __m128 v47; // xmm1
  __int128 v48; // xmm7
  int v49; // r12d
  btVector3 *v50; // rbp
  btVector3 *v51; // rdi
  __int64 v52; // rax
  __int64 v53; // rdx
  __int64 v54; // rcx
  __int64 v55; // rdx
  btVector3 *v56; // rcx
  btVector3 *v57; // rdx
  __int64 v58; // rax
  unsigned __int64 v59; // rsi
  __m128 v60; // xmm0
  btVertexArray v61; // [rsp+0h] [rbp-148h] BYREF
  btScalar v62; // [rsp+20h] [rbp-128h]
  btScalar v63; // [rsp+24h] [rbp-124h]
  btConvexPolyhedron *v64; // [rsp+28h] [rbp-120h]
  btTransform *v65; // [rsp+30h] [rbp-118h]
  btDiscreteCollisionDetectorInterface::Result *v66; // [rsp+38h] [rbp-110h]
  int **v67; // [rsp+40h] [rbp-108h]
  const btConvexPolyhedron *v68; // [rsp+48h] [rbp-100h]
  __m128 v69; // [rsp+50h] [rbp-F8h]
  __m128 v70; // [rsp+60h] [rbp-E8h]
  __m128 v71; // [rsp+70h] [rbp-D8h]
  __m128 v72; // [rsp+80h] [rbp-C8h]
  __int128 v73; // [rsp+90h] [rbp-B8h]
  __m128 v74; // [rsp+A0h] [rbp-A8h]
  __m128 v75; // [rsp+B0h] [rbp-98h]
  __m128 v76; // [rsp+C0h] [rbp-88h]
  __m128 v77; // [rsp+D0h] [rbp-78h]
  __m128 v78; // [rsp+E0h] [rbp-68h]
  __m128 v79; // [rsp+F0h] [rbp-58h]
  btVector3 separatingNormal; // [rsp+108h] [rbp-40h] BYREF

  v63 = maxDist;
  v62 = minDist;
  v9 = hullB;
  v10 = (__m128)*(unsigned __int64 *)separatingNormal1->m_floats;
  v11 = (__m128)*(unsigned __int64 *)&separatingNormal1->m_floats[2];
  v13 = (__m128)_mm_shuffle_epi32((__m128i)v10, 229);
  v12 = (__m128)0x3F800000u;
  v12.m128_f32[0] = 1.0
                  / fsqrt(
                      (float)(v11.m128_f32[0] * v11.m128_f32[0])
                    + (float)((float)(v13.m128_f32[0] * v13.m128_f32[0]) + (float)(v10.m128_f32[0] * v10.m128_f32[0])));
  v13.m128_f32[0] = v13.m128_f32[0] * v12.m128_f32[0];
  v14 = _mm_mul_ps(_mm_shuffle_ps(v12, v12, 224), _mm_unpacklo_ps(v10, v11));
  separatingNormal = (btVector3)_mm_shuffle_ps(_mm_shuffle_ps(v13, v14, 0), _mm_shuffle_ps(v11, v14, 17), 34);
  m_size = hullB->m_faces.m_size;
  m_data = hullB->m_faces.m_data;
  v66 = resultOut;
  v65 = transA;
  v64 = hullA;
  if ( m_size <= 0 )
  {
    v22 = -1;
  }
  else
  {
    v17 = _mm_unpacklo_ps(
            (__m128)LODWORD(transB->m_basis.m_el[0].m_floats[0]),
            (__m128)LODWORD(transB->m_basis.m_el[2].m_floats[0]));
    v18 = _mm_unpacklo_ps(
            (__m128)LODWORD(transB->m_basis.m_el[0].m_floats[1]),
            (__m128)LODWORD(transB->m_basis.m_el[2].m_floats[1]));
    v19 = _mm_unpacklo_ps(
            (__m128)LODWORD(transB->m_basis.m_el[0].m_floats[2]),
            (__m128)LODWORD(transB->m_basis.m_el[2].m_floats[2]));
    v20 = (const __m128i *)&m_data->m_plane[1];
    v21 = -3.4028235e38;
    v22 = -1;
    for ( i = 0; i < m_size; ++i )
    {
      v24 = (__m128)_mm_loadl_epi64(v20);
      v25 = (__m128)_mm_shuffle_epi32((__m128i)v24, 224);
      v26 = (__m128)_mm_shuffle_epi32((__m128i)v24, 229);
      v27 = _mm_mul_ps(v24, (__m128)*(unsigned __int64 *)&transB->m_basis.m_el[1].m_floats[1]);
      v28 = _mm_mul_ps(
              _mm_add_ps(
                _mm_mul_ps(v26, v19),
                _mm_add_ps(
                  _mm_mul_ps(v25, v18),
                  _mm_mul_ps(_mm_shuffle_ps((__m128)v20[-1].m128i_u32[3], (__m128)v20[-1].m128i_u32[3], 224), v17))),
              v14);
      v29 = _mm_shuffle_ps(v28, v28, 229).m128_f32[0]
          + (float)((float)((float)(_mm_shuffle_ps(v27, v27, 229).m128_f32[0]
                                  + (float)((float)(*(float *)&v20[-1].m128i_i32[3] * transB->m_basis.m_el[1].m_floats[0])
                                          + v27.m128_f32[0]))
                          * v13.m128_f32[0])
                  + v28.m128_f32[0]);
      if ( v29 > v21 )
        v22 = i;
      v20 += 3;
      v21 = fmaxf(v29, v21);
    }
  }
  v61.m_ownsMemory = 1;
  v61.m_data = 0;
  *(_QWORD *)&v61.m_size = 0;
  v30 = v22;
  v31 = m_data[v30].m_indices.m_size;
  if ( v31 > 0 )
  {
    p_m_data = &m_data[v30].m_indices.m_data;
    m_capacity = 0;
    v34 = 0;
    v35 = 0;
    v68 = v9;
    v67 = p_m_data;
    while ( 1 )
    {
      v36 = v9->m_vertices.m_data;
      v37 = (*p_m_data)[v35];
      v38 = (__m128)LODWORD(v36[v37].m_floats[0]);
      v39 = (__m128)LODWORD(v36[v37].m_floats[1]);
      v40 = (__m128)LODWORD(transB->m_basis.m_el[0].m_floats[0]);
      v41 = (__m128)LODWORD(transB->m_basis.m_el[0].m_floats[1]);
      v42 = (__m128)LODWORD(v36[v37].m_floats[2]);
      v43 = (__m128)LODWORD(transB->m_basis.m_el[0].m_floats[2]);
      v44 = (__m128)LODWORD(transB->m_basis.m_el[1].m_floats[0]);
      v45 = (__m128)LODWORD(transB->m_basis.m_el[1].m_floats[1]);
      v46 = (__m128)LODWORD(transB->m_basis.m_el[1].m_floats[2]);
      v48 = LODWORD(transB->m_basis.m_el[2].m_floats[2]);
      v47 = (__m128)*(unsigned __int64 *)transB->m_origin.m_floats;
      *(float *)&v48 = (float)((float)(*(float *)&v48 * v42.m128_f32[0])
                             + (float)((float)(transB->m_basis.m_el[2].m_floats[1] * v39.m128_f32[0])
                                     + (float)(transB->m_basis.m_el[2].m_floats[0] * v38.m128_f32[0])))
                     + transB->m_origin.m_floats[2];
      if ( v34 != m_capacity )
        goto LABEL_33;
      v49 = 2 * m_capacity;
      if ( !m_capacity )
        v49 = 1;
      if ( m_capacity >= v49 )
      {
        v34 = m_capacity;
        goto LABEL_33;
      }
      v79 = (__m128)LODWORD(transB->m_basis.m_el[0].m_floats[2]);
      v78 = v41;
      v77 = v42;
      v76 = v40;
      v75 = v39;
      v74 = v46;
      v73 = v48;
      v72 = v38;
      v71 = v45;
      v70 = v47;
      v69 = v44;
      if ( v49 )
      {
        ++gNumAlignedAllocs;
        v50 = (btVector3 *)sAlignedAllocFunc(16LL * v49, 16);
        m_capacity = v61.m_size;
        v43 = v79;
        v41 = v78;
        v42 = v77;
        v40 = v76;
        v39 = v75;
        v46 = v74;
        LODWORD(v48) = v73;
        v38 = v72;
        v45 = v71;
        v47 = v70;
        v44 = v69;
        if ( v61.m_size > 0 )
          goto LABEL_17;
      }
      else
      {
        v50 = 0;
        if ( m_capacity > 0 )
        {
LABEL_17:
          v51 = v61.m_data;
          v52 = m_capacity & 3;
          if ( (unsigned __int64)(m_capacity - 1LL) >= 3 )
          {
            v54 = 3;
            v53 = 0;
            do
            {
              v50[v54 - 3] = v51[v54 - 3];
              v50[v54 - 2] = v51[v54 - 2];
              v50[v54 - 1] = v51[v54 - 1];
              v50[v54] = v51[v54];
              v53 += 4;
              v54 += 4;
            }
            while ( m_capacity - v52 != v53 );
            if ( (m_capacity & 3) == 0 )
              goto LABEL_29;
          }
          else
          {
            v53 = 0;
            if ( (m_capacity & 3) == 0 )
            {
LABEL_29:
              if ( v61.m_ownsMemory )
              {
                ++gNumAlignedFree;
                sAlignedFreeFunc(v51);
                m_capacity = v61.m_size;
                v43 = v79;
                v41 = v78;
                v42 = v77;
                v40 = v76;
                v39 = v75;
                v46 = v74;
                LODWORD(v48) = v73;
                v38 = v72;
                v45 = v71;
                v47 = v70;
                v44 = v69;
              }
              v61.m_data = 0;
              goto LABEL_32;
            }
          }
          v55 = v53;
          v56 = &v51[v55];
          v57 = &v50[v55];
          v58 = 16 * v52;
          v59 = 0;
          do
          {
            v57[v59 / 0x10] = v56[v59 / 0x10];
            v59 += 16LL;
          }
          while ( v58 != v59 );
          goto LABEL_29;
        }
      }
      v51 = v61.m_data;
      if ( v61.m_data )
        goto LABEL_29;
LABEL_32:
      v61.m_ownsMemory = 1;
      v61.m_data = v50;
      v61.m_capacity = v49;
      v34 = m_capacity;
      v9 = v68;
      p_m_data = v67;
LABEL_33:
      v60 = 0;
      v60.m128_f32[0] = *(float *)&v48;
      v61.m_data[v34] = (btVector3)_mm_movelh_ps(
                                     _mm_add_ps(
                                       _mm_add_ps(
                                         _mm_mul_ps(_mm_unpacklo_ps(v43, v46), _mm_shuffle_ps(v42, v42, 224)),
                                         _mm_add_ps(
                                           _mm_mul_ps(_mm_unpacklo_ps(v41, v45), _mm_shuffle_ps(v39, v39, 224)),
                                           _mm_mul_ps(_mm_unpacklo_ps(v40, v44), _mm_shuffle_ps(v38, v38, 224)))),
                                       v47),
                                     v60);
      v34 = ++v61.m_size;
      if ( ++v35 >= v31 )
        break;
      m_capacity = v61.m_capacity;
    }
  }
  if ( v22 >= 0 )
    btPolyhedralContactClipping::clipFaceAgainstHull(&separatingNormal, v64, v65, &v61, v62, v63, v66);
  if ( v61.m_data )
  {
    if ( v61.m_ownsMemory )
    {
      ++gNumAlignedFree;
      sAlignedFreeFunc(v61.m_data);
    }
  }
}


// Address: 0x1d7e810 | Name: _ZN27btPolyhedralContactClipping19clipFaceAgainstHullERK9btVector3RK18btConvexPolyhedronRK11btTransformR20btAlignedObjectArrayIS0_EffRN36btDiscreteCollisionDetectorInterface6ResultE
void __fastcall btPolyhedralContactClipping::clipFaceAgainstHull(
        const btVector3 *separatingNormal,
        const btConvexPolyhedron *hullA,
        const btTransform *transA,
        btVertexArray *worldVertsB1,
        __m128 minDist,
        btScalar maxDist,
        btDiscreteCollisionDetectorInterface::Result *resultOut)
{
  btVertexArray *v7; // r8
  __int64 m_size; // r14
  btVector3 *v12; // rax
  __int64 v13; // rax
  int *p_m_size; // r14
  __m128 v15; // xmm10
  __m128 v16; // xmm11
  __m128 v17; // xmm12
  __m128 v18; // xmm5
  const __m128i *v19; // rcx
  float v20; // xmm2_4
  int v21; // esi
  __int64 i; // rdx
  __m128 v23; // xmm4
  __m128 v24; // xmm1
  __m128 v25; // xmm7
  __m128 v26; // xmm4
  __m128 v27; // xmm7
  float v28; // xmm7_4
  btFace *m_data; // rdx
  __int64 v30; // rax
  __int64 v31; // r12
  btVertexArray *p_ppVtxOut; // rbp
  __int64 v33; // r14
  __int64 v34; // rcx
  btVector3 *v35; // rdx
  __int64 v36; // rdi
  __int64 v37; // rcx
  __int64 v38; // rax
  __m128 v39; // xmm6
  __m128 v40; // xmm10
  __m128 v41; // xmm5
  __m128 v42; // xmm15
  __m128 v43; // xmm9
  __m128 v44; // xmm11
  __m128 v45; // xmm1
  __m128 v46; // xmm13
  __m128 v47; // xmm12
  __m128 v48; // xmm6
  __m128 v49; // xmm10
  __m128 v50; // xmm2
  __m128 v51; // xmm6
  __m128 v52; // xmm0
  __m128 v53; // xmm7
  __m128 v54; // xmm5
  __m128 v55; // xmm7
  __m128 v56; // xmm6
  __m128 v57; // xmm0
  __m128 v58; // xmm5
  __m128 v59; // xmm2
  __m128 v60; // xmm6
  __m128 v61; // xmm1
  __m128 v62; // xmm2
  __m128 v63; // xmm1
  float v64; // xmm3_4
  btVertexArray *v65; // r15
  __int64 v66; // rbx
  btVector3 *v67; // rdi
  __int64 v68; // rax
  __int64 v69; // rax
  __int64 v70; // rdx
  __int64 v71; // rcx
  int v72; // ecx
  __m128 v73; // xmm2
  __m128 v74; // xmm0
  __m128 v75; // xmm7
  float v76; // xmm6_4
  __m128 v77; // xmm7
  float v78; // xmm4_4
  __int64 v79; // rbp
  __int64 v80; // rbx
  btVector3 *v81; // rax
  __m128 v82; // xmm1
  float v83; // xmm0_4
  __m128 v84; // xmm1
  __m128 v85; // xmm0
  btVertexArray *v86; // r12
  btVertexArray ppVtxOut; // [rsp+8h] [rbp-110h] BYREF
  unsigned int *v88; // [rsp+28h] [rbp-F0h]
  unsigned int *v89; // [rsp+30h] [rbp-E8h]
  unsigned int *v90; // [rsp+38h] [rbp-E0h]
  float v91; // [rsp+44h] [rbp-D4h]
  const btVector3 *v92; // [rsp+48h] [rbp-D0h]
  btVector3 v93; // [rsp+50h] [rbp-C8h]
  __m128 v94; // [rsp+60h] [rbp-B8h]
  __m128 v95; // [rsp+70h] [rbp-A8h]
  __m128 v96; // [rsp+80h] [rbp-98h]
  btVector3 planeNormalWS; // [rsp+90h] [rbp-88h] BYREF
  __int64 v98; // [rsp+A0h] [rbp-78h]
  btFace *v99; // [rsp+A8h] [rbp-70h]
  btDiscreteCollisionDetectorInterface::Result *v100; // [rsp+B0h] [rbp-68h]
  __int64 v101; // [rsp+B8h] [rbp-60h]
  _QWORD *v102; // [rsp+C0h] [rbp-58h]
  const btConvexPolyhedron *v103; // [rsp+C8h] [rbp-50h]
  __m128 v104; // [rsp+D0h] [rbp-48h]

  v100 = resultOut;
  v91 = maxDist;
  v104 = minDist;
  v7 = worldVertsB1;
  v92 = separatingNormal;
  ppVtxOut.m_ownsMemory = 1;
  ppVtxOut.m_data = 0;
  *(_QWORD *)&ppVtxOut.m_size = 0;
  m_size = worldVertsB1->m_size;
  if ( m_size > 0 )
  {
    ++gNumAlignedAllocs;
    v12 = (btVector3 *)sAlignedAllocFunc(16 * m_size, 16);
    v7 = worldVertsB1;
    ppVtxOut.m_ownsMemory = 1;
    ppVtxOut.m_data = v12;
    ppVtxOut.m_capacity = m_size;
  }
  v13 = hullA->m_faces.m_size;
  if ( v13 > 0 )
  {
    p_m_size = &v7->m_size;
    v15 = _mm_unpacklo_ps(
            (__m128)LODWORD(transA->m_basis.m_el[0].m_floats[0]),
            (__m128)LODWORD(transA->m_basis.m_el[2].m_floats[0]));
    v16 = _mm_unpacklo_ps(
            (__m128)LODWORD(transA->m_basis.m_el[0].m_floats[1]),
            (__m128)LODWORD(transA->m_basis.m_el[2].m_floats[1]));
    v17 = _mm_unpacklo_ps(
            (__m128)LODWORD(transA->m_basis.m_el[0].m_floats[2]),
            (__m128)LODWORD(transA->m_basis.m_el[2].m_floats[2]));
    v18 = _mm_unpacklo_ps((__m128)LODWORD(v92->m_floats[0]), (__m128)LODWORD(v92->m_floats[2]));
    v19 = (const __m128i *)&hullA->m_faces.m_data->m_plane[1];
    v20 = 3.4028235e38;
    v21 = -1;
    for ( i = 0; i < v13; ++i )
    {
      v23 = (__m128)_mm_loadl_epi64(v19);
      v24 = (__m128)_mm_shuffle_epi32((__m128i)v23, 224);
      v25 = (__m128)_mm_shuffle_epi32((__m128i)v23, 229);
      v26 = _mm_mul_ps(v23, (__m128)*(unsigned __int64 *)&transA->m_basis.m_el[1].m_floats[1]);
      v27 = _mm_mul_ps(
              _mm_add_ps(
                _mm_mul_ps(v25, v17),
                _mm_add_ps(
                  _mm_mul_ps(v24, v16),
                  _mm_mul_ps(_mm_shuffle_ps((__m128)v19[-1].m128i_u32[3], (__m128)v19[-1].m128i_u32[3], 224), v15))),
              v18);
      v28 = _mm_shuffle_ps(v27, v27, 229).m128_f32[0]
          + (float)((float)((float)(_mm_shuffle_ps(v26, v26, 229).m128_f32[0]
                                  + (float)((float)(*(float *)&v19[-1].m128i_i32[3] * transA->m_basis.m_el[1].m_floats[0])
                                          + v26.m128_f32[0]))
                          * v92->m_floats[1])
                  + v27.m128_f32[0]);
      if ( v20 > v28 )
        v21 = i;
      v19 += 3;
      v20 = fminf(v28, v20);
    }
    if ( v21 >= 0 )
    {
      m_data = hullA->m_faces.m_data;
      v30 = 48LL * v21;
      v31 = *(int *)((char *)&m_data->m_indices.m_size + v30);
      if ( v31 <= 0 )
      {
        v90 = (unsigned int *)((char *)m_data->m_plane + v30);
        v89 = (unsigned int *)((char *)&m_data->m_plane[1] + v30);
        v88 = (unsigned int *)((char *)&m_data->m_plane[2] + v30);
      }
      else
      {
        v103 = hullA;
        p_ppVtxOut = &ppVtxOut;
        v102 = (int **)((char *)&m_data->m_indices.m_data + v30);
        v90 = (unsigned int *)((char *)m_data->m_plane + v30);
        v89 = (unsigned int *)((char *)&m_data->m_plane[1] + v30);
        v99 = m_data;
        v98 = 48LL * v21;
        v88 = (unsigned int *)((char *)&m_data->m_plane[2] + v30);
        v101 = (unsigned int)v31;
        v33 = 0;
        do
        {
          v34 = *(int *)(*v102 + 4 * v33);
          v35 = v103->m_vertices.m_data;
          ++v33;
          v36 = 0;
          if ( v33 != v101 )
            v36 = (unsigned int)v33;
          v37 = v34;
          v38 = *(int *)(*v102 + 4 * v36);
          v39 = (__m128)LODWORD(v35[v37].m_floats[0]);
          v94 = v39;
          v40 = (__m128)LODWORD(v35[v37].m_floats[1]);
          v95 = v40;
          v39.m128_f32[0] = v39.m128_f32[0] - v35[v38].m_floats[0];
          v40.m128_f32[0] = v40.m128_f32[0] - v35[v38].m_floats[1];
          v41 = (__m128)LODWORD(v35[v37].m_floats[2]);
          v96 = v41;
          v41.m128_f32[0] = v41.m128_f32[0] - v35[v38].m_floats[2];
          v42 = (__m128)LODWORD(transA->m_basis.m_el[0].m_floats[0]);
          v43 = (__m128)LODWORD(transA->m_basis.m_el[0].m_floats[1]);
          v44 = (__m128)LODWORD(transA->m_basis.m_el[0].m_floats[2]);
          v45 = v41;
          v45.m128_f32[0] = (float)(v41.m128_f32[0] * v44.m128_f32[0])
                          + (float)((float)(v40.m128_f32[0] * v43.m128_f32[0])
                                  + (float)(v39.m128_f32[0] * v42.m128_f32[0]));
          v46 = (__m128)LODWORD(transA->m_basis.m_el[2].m_floats[0]);
          v47 = (__m128)LODWORD(transA->m_basis.m_el[2].m_floats[1]);
          v48 = _mm_add_ps(
                  _mm_mul_ps(
                    _mm_unpacklo_ps((__m128)LODWORD(transA->m_basis.m_el[1].m_floats[1]), v47),
                    _mm_shuffle_ps(v40, v40, 224)),
                  _mm_mul_ps(
                    _mm_unpacklo_ps((__m128)LODWORD(transA->m_basis.m_el[1].m_floats[0]), v46),
                    _mm_shuffle_ps(v39, v39, 224)));
          v49 = (__m128)LODWORD(transA->m_basis.m_el[2].m_floats[2]);
          v50 = _mm_add_ps(
                  _mm_mul_ps(
                    _mm_unpacklo_ps((__m128)LODWORD(transA->m_basis.m_el[1].m_floats[2]), v49),
                    _mm_shuffle_ps(v41, v41, 224)),
                  v48);
          v51 = (__m128)*v90;
          v52 = (__m128)*v89;
          v53 = (__m128)*v88;
          v54 = (__m128)LODWORD(transA->m_basis.m_el[1].m_floats[2]);
          v54.m128_f32[0] = (float)(v54.m128_f32[0] * v53.m128_f32[0])
                          + (float)((float)(transA->m_basis.m_el[1].m_floats[1] * v52.m128_f32[0])
                                  + (float)(transA->m_basis.m_el[1].m_floats[0] * v51.m128_f32[0]));
          v55 = _mm_add_ps(
                  _mm_mul_ps(_mm_shuffle_ps(v53, v53, 224), _mm_unpacklo_ps(v49, v44)),
                  _mm_add_ps(
                    _mm_mul_ps(_mm_shuffle_ps(v52, v52, 224), _mm_unpacklo_ps(v47, v43)),
                    _mm_mul_ps(_mm_shuffle_ps(v51, v51, 224), _mm_unpacklo_ps(v46, v42))));
          v56 = _mm_mul_ps(v50, v55);
          v57 = v45;
          v45.m128_f32[0] = v45.m128_f32[0] * v54.m128_f32[0];
          v58 = _mm_unpacklo_ps(v54, v55);
          v55.m128_f32[0] = _mm_shuffle_ps(v55, v55, 229).m128_f32[0] * v50.m128_f32[0];
          v59 = _mm_shuffle_ps(v50, v50, 229);
          v45.m128_f32[0] = v45.m128_f32[0] - v55.m128_f32[0];
          v60 = _mm_xor_ps(
                  _mm_sub_ps(v56, _mm_mul_ps(v58, _mm_shuffle_ps(_mm_shuffle_ps(v57, v59, 0), v59, 226))),
                  *(__m128 *)&stru_3E4970.x);
          v61 = _mm_xor_ps(v45, *(__m128 *)&stru_3E4970.x);
          v62 = 0;
          v62.m128_f32[0] = v61.m128_f32[0];
          v63 = _mm_mul_ps(
                  _mm_shuffle_ps(_mm_shuffle_ps(v61, v60, 0), v60, 226),
                  _mm_add_ps(
                    _mm_unpacklo_ps(
                      (__m128)LODWORD(transA->m_origin.m_floats[0]),
                      (__m128)LODWORD(transA->m_origin.m_floats[2])),
                    _mm_add_ps(
                      _mm_mul_ps(_mm_unpacklo_ps(v44, v49), _mm_shuffle_ps(v96, v96, 224)),
                      _mm_add_ps(
                        _mm_mul_ps(_mm_unpacklo_ps(v43, v47), _mm_shuffle_ps(v95, v95, 224)),
                        _mm_mul_ps(_mm_unpacklo_ps(v42, v46), _mm_shuffle_ps(v94, v94, 224))))));
          v64 = (float)((float)((float)((float)(transA->m_basis.m_el[1].m_floats[2] * v96.m128_f32[0])
                                      + (float)((float)(transA->m_basis.m_el[1].m_floats[1] * v95.m128_f32[0])
                                              + (float)(transA->m_basis.m_el[1].m_floats[0] * v94.m128_f32[0])))
                              + transA->m_origin.m_floats[1])
                      * *(float *)_mm_shuffle_epi32((__m128i)v60, 229).m128i_i32)
              + v63.m128_f32[0];
          planeNormalWS = (btVector3)_mm_movelh_ps(v60, v62);
          v65 = p_ppVtxOut;
          p_ppVtxOut = v7;
          btPolyhedralContactClipping::clipFace(
            v7,
            v65,
            &planeNormalWS,
            -(float)(_mm_shuffle_ps(v63, v63, 229).m128_f32[0] + v64));
          v66 = p_ppVtxOut->m_size;
          if ( v66 < 0 )
          {
            if ( p_ppVtxOut->m_capacity < 0 )
            {
              v67 = p_ppVtxOut->m_data;
              if ( v67 )
              {
                if ( p_ppVtxOut->m_ownsMemory )
                {
                  ++gNumAlignedFree;
                  sAlignedFreeFunc(v67);
                }
                p_ppVtxOut->m_data = 0;
              }
              p_ppVtxOut->m_ownsMemory = 1;
              p_ppVtxOut->m_data = 0;
              p_ppVtxOut->m_capacity = 0;
            }
            v68 = v66;
            if ( (-(int)v66 & 3LL) != 0 )
            {
              v69 = v66;
              v70 = 0;
              do
              {
                p_ppVtxOut->m_data[v69] = v93;
                --v70;
                ++v69;
              }
              while ( -(-(int)v66 & 3LL) != v70 );
              v68 = v66 - v70;
            }
            if ( (unsigned int)v66 <= 0xFFFFFFFC )
            {
              v71 = v68;
              do
              {
                p_ppVtxOut->m_data[v71] = v93;
                p_ppVtxOut->m_data[v71 + 1] = v93;
                p_ppVtxOut->m_data[v71 + 2] = v93;
                p_ppVtxOut->m_data[v71 + 3] = v93;
                v71 += 4;
                v68 += 4;
              }
              while ( v68 );
            }
          }
          p_ppVtxOut->m_size = 0;
          v7 = v65;
        }
        while ( v33 < v31 );
        p_m_size = &v65->m_size;
        v7 = v65;
        m_data = v99;
        v30 = v98;
      }
      v72 = v7->m_size;
      if ( v72 > 0 )
      {
        v73 = (__m128)*v90;
        v74 = (__m128)*v89;
        v75 = (__m128)*v88;
        v76 = (float)(transA->m_basis.m_el[1].m_floats[2] * v75.m128_f32[0])
            + (float)((float)(transA->m_basis.m_el[1].m_floats[1] * v74.m128_f32[0])
                    + (float)(transA->m_basis.m_el[1].m_floats[0] * v73.m128_f32[0]));
        v77 = _mm_add_ps(
                _mm_mul_ps(
                  _mm_shuffle_ps(v75, v75, 224),
                  _mm_unpacklo_ps(
                    (__m128)LODWORD(transA->m_basis.m_el[0].m_floats[2]),
                    (__m128)LODWORD(transA->m_basis.m_el[2].m_floats[2]))),
                _mm_add_ps(
                  _mm_mul_ps(
                    _mm_shuffle_ps(v74, v74, 224),
                    _mm_unpacklo_ps(
                      (__m128)LODWORD(transA->m_basis.m_el[0].m_floats[1]),
                      (__m128)LODWORD(transA->m_basis.m_el[2].m_floats[1]))),
                  _mm_mul_ps(
                    _mm_shuffle_ps(v73, v73, 224),
                    _mm_unpacklo_ps(
                      (__m128)LODWORD(transA->m_basis.m_el[0].m_floats[0]),
                      (__m128)LODWORD(transA->m_basis.m_el[2].m_floats[0])))));
        v78 = *(float *)((char *)&m_data->m_plane[3] + v30)
            - (float)((float)(_mm_shuffle_ps(v77, v77, 229).m128_f32[0] * transA->m_origin.m_floats[2])
                    + (float)((float)(transA->m_origin.m_floats[1] * v76)
                            + (float)(transA->m_origin.m_floats[0] * v77.m128_f32[0])));
        v79 = 0;
        v80 = 0;
        v96 = v77;
        v95.m128_f32[0] = v78;
        v94.m128_f32[0] = v76;
        do
        {
          v81 = v7->m_data;
          v82 = _mm_mul_ps(
                  _mm_unpacklo_ps((__m128)LODWORD(v81[v79].m_floats[0]), (__m128)LODWORD(v81[v79].m_floats[2])),
                  v77);
          v83 = (float)(v81[v79].m_floats[1] * v76) + v82.m128_f32[0];
          v84 = _mm_shuffle_ps(v82, v82, 229);
          v84.m128_f32[0] = (float)(v84.m128_f32[0] + v83) + v78;
          v85 = _mm_cmple_ss(v84, v104);
          if ( v91 >= COERCE_FLOAT(v85.m128_i32[0] & v104.m128_i32[0] | _mm_andnot_ps(v85, v84).m128_u32[0]) )
          {
            v86 = v7;
            planeNormalWS = v81[v79];
            (*((void (__fastcall **)(btDiscreteCollisionDetectorInterface::Result *, const btVector3 *, btVector3 *))v100->_vptr$Result
             + 4))(
              v100,
              v92,
              &planeNormalWS);
            v72 = *p_m_size;
            v7 = v86;
            v77 = v96;
            v78 = v95.m128_f32[0];
            v76 = v94.m128_f32[0];
          }
          ++v80;
          ++v79;
        }
        while ( v80 < v72 );
      }
    }
  }
  if ( ppVtxOut.m_data )
  {
    if ( ppVtxOut.m_ownsMemory )
    {
      ++gNumAlignedFree;
      sAlignedFreeFunc(ppVtxOut.m_data);
    }
  }
}


// Address: 0x1da4dd0 | Name: _ZN27btPolyhedralContactClipping8clipFaceERK20btAlignedObjectArrayI9btVector3ERS2_RKS1_f
void __fastcall btPolyhedralContactClipping::clipFace(
        const btVertexArray *pVtxIn,
        btVertexArray *ppVtxOut,
        const btVector3 *planeNormalWS,
        btScalar planeEqWS)
{
  __int64 m_size; // rcx
  const btVector3 *v6; // rbp
  const btVertexArray *v8; // r8
  btVector3 *m_data; // rax
  __m128 v10; // xmm2
  float v11; // xmm0_4
  float v12; // xmm3_4
  __m128 v13; // xmm4
  __m128 v14; // xmm1
  btVector3 **p_m_data; // rbx
  __int64 v16; // r9
  __int64 v17; // r15
  __m128 v18; // xmm6
  __m128 v19; // xmm5
  float v20; // xmm10_4
  btScalar v21; // r11d
  __m128 v22; // xmm7
  float v23; // xmm3_4
  __m128 v24; // xmm7
  int v25; // eax
  int v26; // r14d
  float v27; // r13d
  btVector3 *v28; // rax
  btVector3 *v29; // r13
  __m128 v30; // xmm4
  float v31; // xmm2_4
  __m128 v32; // xmm1
  int v33; // eax
  int v34; // r14d
  float v35; // r13d
  btVector3 *v36; // rax
  btVector3 *v37; // r13
  __m128 v38; // xmm4
  float v39; // xmm2_4
  __m128 v40; // xmm1
  int v41; // eax
  int v42; // r14d
  btVector3 *v43; // rax
  btVector3 *v44; // r13
  __int64 v45; // rdx
  unsigned __int64 v46; // rcx
  __int64 v47; // rax
  __int64 v48; // rcx
  __int64 v49; // rdx
  unsigned __int64 v50; // rcx
  __int64 v51; // rax
  __int64 v52; // rcx
  __int64 v53; // rdx
  unsigned __int64 v54; // rcx
  __int64 v55; // rax
  __int64 v56; // rcx
  btVector3 *v57; // rsi
  __int64 v58; // rdx
  __int64 v59; // rdi
  __int64 v60; // rcx
  __int64 v61; // rax
  btVector3 *v62; // rsi
  __int64 v63; // rdx
  __int64 v64; // rdi
  __int64 v65; // rcx
  __int64 v66; // rax
  btVector3 *v67; // rdi
  btVector3 *v68; // rsi
  __int64 v69; // rdx
  __int64 v70; // rdi
  __int64 v71; // rcx
  __int64 v72; // rax
  btVector3 *v73; // rdi
  float v74; // r13d
  btVector3 *v75; // rax
  __int64 v76; // rdx
  unsigned __int64 v77; // rcx
  __int64 v78; // rax
  __int64 v79; // rcx
  btVector3 *v80; // rsi
  __int64 v81; // rdx
  __int64 v82; // rdi
  __int64 v83; // rcx
  __int64 v84; // rax
  btVector3 *v85; // rdi
  btVector3 *v86; // rcx
  __int64 v87; // rax
  float v88; // [rsp+Ch] [rbp-CCh]
  __int64 v89; // [rsp+10h] [rbp-C8h]
  __int32 v91; // [rsp+20h] [rbp-B8h]
  __int32 v92; // [rsp+20h] [rbp-B8h]
  __m128 v93; // [rsp+20h] [rbp-B8h]
  __m128 v94; // [rsp+30h] [rbp-A8h]
  float v95; // [rsp+40h] [rbp-98h]
  __m128 v96; // [rsp+50h] [rbp-88h]
  float v98; // [rsp+70h] [rbp-68h]
  float v99; // [rsp+70h] [rbp-68h]
  __m128 v100; // [rsp+90h] [rbp-48h]

  m_size = pVtxIn->m_size;
  if ( m_size >= 2 )
  {
    v6 = planeNormalWS;
    v8 = pVtxIn;
    m_data = pVtxIn->m_data;
    v10 = (__m128)_mm_loadl_epi64((const __m128i *)&m_data[m_size - 1]);
    v11 = m_data[m_size - 1].m_floats[2];
    v12 = planeNormalWS->m_floats[0];
    v13 = (__m128)_mm_loadl_epi64((const __m128i *)&planeNormalWS->m_floats[1]);
    v14 = (__m128)_mm_shuffle_epi32((__m128i)v13, 229);
    v14.m128_f32[0] = (float)((float)(v14.m128_f32[0] * v11)
                            + (float)((float)(*(float *)_mm_shuffle_epi32((__m128i)v10, 229).m128i_i32 * v13.m128_f32[0])
                                    + (float)(v10.m128_f32[0] * planeNormalWS->m_floats[0])))
                    + planeEqWS;
    p_m_data = &ppVtxOut->m_data;
    v16 = (unsigned int)m_size;
    v17 = 0;
    v88 = planeEqWS;
    v89 = (unsigned int)m_size;
    while ( 1 )
    {
      v18 = (__m128)_mm_loadl_epi64((const __m128i *)&m_data[v17]);
      v19 = (__m128)_mm_shuffle_epi32((__m128i)v18, 229);
      v20 = m_data[v17].m_floats[2];
      v21 = m_data[v17].m_floats[3];
      v22 = _mm_mul_ps(_mm_shuffle_ps(_mm_shuffle_ps((__m128)LODWORD(v20), v19, 0), v19, 226), v13);
      v23 = (float)(v12 * v18.m128_f32[0]) + v22.m128_f32[0];
      v24 = _mm_shuffle_ps(v22, v22, 229);
      v24.m128_f32[0] = (float)(v24.m128_f32[0] + v23) + planeEqWS;
      if ( v14.m128_f32[0] >= 0.0 )
      {
        if ( v24.m128_f32[0] >= 0.0 )
          goto LABEL_86;
        v14.m128_f32[0] = v14.m128_f32[0] / (float)(v14.m128_f32[0] - v24.m128_f32[0]);
        v30 = _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(v14, v14, 224), _mm_sub_ps(v18, v10)), v10);
        v31 = (float)((float)(v20 - v11) * v14.m128_f32[0]) + v11;
        v32 = 0;
        v32.m128_f32[0] = v31;
        v33 = ppVtxOut->m_size;
        if ( v33 == ppVtxOut->m_capacity )
        {
          v34 = 2 * v33;
          if ( !v33 )
            v34 = 1;
          if ( v33 < v34 )
          {
            v92 = v19.m128_i32[0];
            v100 = v30;
            if ( v34 )
            {
              ++gNumAlignedAllocs;
              v35 = v21;
              v36 = (btVector3 *)sAlignedAllocFunc(16LL * v34, 16);
              v30 = v100;
              v19.m128_i32[0] = v92;
              v21 = v35;
              v16 = v89;
              v8 = pVtxIn;
              planeEqWS = v88;
              v37 = v36;
              v33 = ppVtxOut->m_size;
              if ( v33 <= 0 )
                goto LABEL_59;
            }
            else
            {
              v37 = 0;
              if ( v33 <= 0 )
                goto LABEL_59;
            }
            v49 = v33;
            v50 = v33 - 1LL;
            v51 = v33 & 3;
            if ( v50 >= 3 )
            {
              v68 = v37 + 3;
              v69 = v49 - v51;
              v70 = 0;
              v52 = 0;
              do
              {
                v37[v70] = (*p_m_data)[v70];
                v68[v70 - 2] = (*p_m_data)[v70 + 1];
                v68[v70 - 1] = (*p_m_data)[v70 + 2];
                v68[v70] = (*p_m_data)[v70 + 3];
                v52 += 4;
                v70 += 4;
              }
              while ( v69 != v52 );
            }
            else
            {
              v52 = 0;
            }
            v6 = planeNormalWS;
            if ( v51 )
            {
              v71 = v52;
              v72 = -v51;
              do
              {
                v37[v71] = (*p_m_data)[v71];
                ++v71;
                ++v72;
              }
              while ( v72 );
            }
LABEL_59:
            v73 = *p_m_data;
            if ( *p_m_data )
            {
              if ( ppVtxOut->m_ownsMemory )
              {
                ++gNumAlignedFree;
                v98 = v21;
                sAlignedFreeFunc(v73);
                v30 = v100;
                v19.m128_i32[0] = v92;
                v21 = v98;
                v16 = v89;
                v8 = pVtxIn;
                planeEqWS = v88;
              }
              *p_m_data = 0;
            }
            ppVtxOut->m_ownsMemory = 1;
            ppVtxOut->m_data = v37;
            ppVtxOut->m_capacity = v34;
            v33 = ppVtxOut->m_size;
          }
        }
        ppVtxOut->m_data[v33] = (btVector3)_mm_movelh_ps(v30, v32);
        v25 = ppVtxOut->m_size + 1;
        ppVtxOut->m_size = v25;
        if ( v25 == ppVtxOut->m_capacity )
        {
          v26 = 2 * v25;
          if ( !v25 )
            v26 = 1;
          if ( v25 < v26 )
          {
            v96 = v18;
            v95 = v20;
            v94 = v24;
            v91 = v19.m128_i32[0];
            if ( v26 )
            {
              ++gNumAlignedAllocs;
              v74 = v21;
              v75 = (btVector3 *)sAlignedAllocFunc(16LL * v26, 16);
              v19.m128_i32[0] = v91;
              v21 = v74;
              v16 = v89;
              v8 = pVtxIn;
              planeEqWS = v88;
              v29 = v75;
              v25 = ppVtxOut->m_size;
              if ( v25 <= 0 )
                goto LABEL_79;
            }
            else
            {
              v29 = 0;
              if ( v25 <= 0 )
                goto LABEL_79;
            }
            v76 = v25;
            v77 = v25 - 1LL;
            v78 = v25 & 3;
            if ( v77 >= 3 )
            {
              v80 = v29 + 3;
              v81 = v76 - v78;
              v82 = 0;
              v79 = 0;
              do
              {
                v29[v82] = (*p_m_data)[v82];
                v80[v82 - 2] = (*p_m_data)[v82 + 1];
                v80[v82 - 1] = (*p_m_data)[v82 + 2];
                v80[v82] = (*p_m_data)[v82 + 3];
                v79 += 4;
                v82 += 4;
              }
              while ( v81 != v79 );
            }
            else
            {
              v79 = 0;
            }
            v6 = planeNormalWS;
            if ( v78 )
            {
              v83 = v79;
              v84 = -v78;
              do
              {
                v29[v83] = (*p_m_data)[v83];
                ++v83;
                ++v84;
              }
              while ( v84 );
            }
LABEL_79:
            v85 = *p_m_data;
            if ( *p_m_data )
            {
              if ( ppVtxOut->m_ownsMemory )
              {
                ++gNumAlignedFree;
                v99 = v21;
                sAlignedFreeFunc(v85);
                v19.m128_i32[0] = v91;
                v21 = v99;
                v24 = v94;
                v20 = v95;
                v18 = v96;
                v16 = v89;
                v8 = pVtxIn;
                planeEqWS = v88;
              }
              *p_m_data = 0;
            }
            ppVtxOut->m_ownsMemory = 1;
            ppVtxOut->m_data = v29;
            ppVtxOut->m_capacity = v26;
            v25 = ppVtxOut->m_size;
          }
        }
LABEL_84:
        v86 = *p_m_data;
        v87 = v25;
        LODWORD(v86[v87].m_floats[0]) = v18.m128_i32[0];
        LODWORD(v86[v87].m_floats[1]) = v19.m128_i32[0];
        v86[v87].m_floats[2] = v20;
        v86[v87].m_floats[3] = v21;
        goto LABEL_85;
      }
      if ( v24.m128_f32[0] < 0.0 )
      {
        v25 = ppVtxOut->m_size;
        if ( v25 == ppVtxOut->m_capacity )
        {
          v26 = 2 * v25;
          if ( !v25 )
            v26 = 1;
          if ( v25 < v26 )
          {
            v96 = v18;
            v95 = v20;
            v94 = v24;
            v91 = v19.m128_i32[0];
            if ( v26 )
            {
              ++gNumAlignedAllocs;
              v27 = v21;
              v28 = (btVector3 *)sAlignedAllocFunc(16LL * v26, 16);
              v19.m128_i32[0] = v91;
              v21 = v27;
              v16 = v89;
              v8 = pVtxIn;
              planeEqWS = v88;
              v29 = v28;
              v25 = ppVtxOut->m_size;
              if ( v25 <= 0 )
                goto LABEL_79;
            }
            else
            {
              v29 = 0;
              if ( v25 <= 0 )
                goto LABEL_79;
            }
            v45 = v25;
            v46 = v25 - 1LL;
            v47 = v25 & 3;
            if ( v46 >= 3 )
            {
              v57 = v29 + 3;
              v58 = v45 - v47;
              v59 = 0;
              v48 = 0;
              do
              {
                v29[v59] = (*p_m_data)[v59];
                v57[v59 - 2] = (*p_m_data)[v59 + 1];
                v57[v59 - 1] = (*p_m_data)[v59 + 2];
                v57[v59] = (*p_m_data)[v59 + 3];
                v48 += 4;
                v59 += 4;
              }
              while ( v58 != v48 );
            }
            else
            {
              v48 = 0;
            }
            v6 = planeNormalWS;
            if ( v47 )
            {
              v60 = v48;
              v61 = -v47;
              do
              {
                v29[v60] = (*p_m_data)[v60];
                ++v60;
                ++v61;
              }
              while ( v61 );
            }
            goto LABEL_79;
          }
        }
        goto LABEL_84;
      }
      v14.m128_f32[0] = v14.m128_f32[0] / (float)(v14.m128_f32[0] - v24.m128_f32[0]);
      v38 = _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(v14, v14, 224), _mm_sub_ps(v18, v10)), v10);
      v39 = (float)((float)(v20 - v11) * v14.m128_f32[0]) + v11;
      v40 = 0;
      v40.m128_f32[0] = v39;
      v41 = ppVtxOut->m_size;
      if ( v41 == ppVtxOut->m_capacity )
      {
        v42 = 2 * v41;
        if ( !v41 )
          v42 = 1;
        if ( v41 < v42 )
          break;
      }
LABEL_53:
      (*p_m_data)[v41] = (btVector3)_mm_movelh_ps(v38, v40);
LABEL_85:
      ++ppVtxOut->m_size;
LABEL_86:
      if ( ++v17 == v16 )
        return;
      m_data = v8->m_data;
      v12 = v6->m_floats[0];
      v13 = (__m128)*(unsigned __int64 *)&v6->m_floats[1];
      v14 = v24;
      v11 = v20;
      v10 = v18;
    }
    v93 = v38;
    if ( v42 )
    {
      ++gNumAlignedAllocs;
      v43 = (btVector3 *)sAlignedAllocFunc(16LL * v42, 16);
      v38 = v93;
      v16 = v89;
      v8 = pVtxIn;
      planeEqWS = v88;
      v44 = v43;
      v41 = ppVtxOut->m_size;
      if ( v41 <= 0 )
        goto LABEL_48;
    }
    else
    {
      v44 = 0;
      if ( v41 <= 0 )
      {
LABEL_48:
        v67 = *p_m_data;
        if ( *p_m_data )
        {
          if ( ppVtxOut->m_ownsMemory )
          {
            ++gNumAlignedFree;
            sAlignedFreeFunc(v67);
            v38 = v93;
            v16 = v89;
            v8 = pVtxIn;
            planeEqWS = v88;
          }
          *p_m_data = 0;
        }
        ppVtxOut->m_ownsMemory = 1;
        ppVtxOut->m_data = v44;
        ppVtxOut->m_capacity = v42;
        v41 = ppVtxOut->m_size;
        goto LABEL_53;
      }
    }
    v53 = v41;
    v54 = v41 - 1LL;
    v55 = v41 & 3;
    if ( v54 >= 3 )
    {
      v62 = v44 + 3;
      v63 = v53 - v55;
      v64 = 0;
      v56 = 0;
      do
      {
        v44[v64] = (*p_m_data)[v64];
        v62[v64 - 2] = (*p_m_data)[v64 + 1];
        v62[v64 - 1] = (*p_m_data)[v64 + 2];
        v62[v64] = (*p_m_data)[v64 + 3];
        v56 += 4;
        v64 += 4;
      }
      while ( v63 != v56 );
    }
    else
    {
      v56 = 0;
    }
    v6 = planeNormalWS;
    if ( v55 )
    {
      v65 = v56;
      v66 = -v55;
      do
      {
        v44[v65] = (*p_m_data)[v65];
        ++v65;
        ++v66;
      }
      while ( v66 );
    }
    goto LABEL_48;
  }
}


// Address: 0x1da56b0 | Name: _Z24InverseTransformPoint3x3R9btVector3RKS_RK11btTransform
void __fastcall InverseTransformPoint3x3(btVector3 *out, const btVector3 *in, const btTransform *tr)
{
  float v3; // xmm0_4
  float v4; // xmm2_4
  btScalar v5; // xmm4_4
  btScalar v6; // xmm3_4
  btScalar v7; // xmm2_4

  v3 = in->m_floats[1];
  v4 = in->m_floats[2];
  v5 = (float)(tr->m_basis.m_el[2].m_floats[0] * v4)
     + (float)((float)(tr->m_basis.m_el[1].m_floats[0] * v3) + (float)(tr->m_basis.m_el[0].m_floats[0] * in->m_floats[0]));
  v6 = (float)(tr->m_basis.m_el[2].m_floats[1] * v4)
     + (float)((float)(tr->m_basis.m_el[1].m_floats[1] * v3) + (float)(tr->m_basis.m_el[0].m_floats[1] * in->m_floats[0]));
  v7 = (float)(v4 * tr->m_basis.m_el[2].m_floats[2])
     + (float)((float)(v3 * tr->m_basis.m_el[1].m_floats[2]) + (float)(in->m_floats[0] * tr->m_basis.m_el[0].m_floats[2]));
  out->m_floats[0] = v5;
  out->m_floats[1] = v6;
  out->m_floats[2] = v7;
  out->m_floats[3] = 0.0;
}


