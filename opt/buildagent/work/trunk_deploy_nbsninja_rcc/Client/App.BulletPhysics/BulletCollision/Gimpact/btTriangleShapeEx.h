// Address: 0x1dcfc70 | Name: _ZN17btTriangleShapeExD0Ev
void __fastcall btTriangleShapeEx::~btTriangleShapeEx(btTriangleShapeEx *this)
{
  btConvexPolyhedron *m_polyhedron; // rdi
  btConvexPolyhedron *v3; // rdi

  this->_vptr$btCollisionShape = (int (**)(void))&off_299B650;
  m_polyhedron = this->m_polyhedron;
  if ( m_polyhedron )
  {
    (*(void (__fastcall **)(btConvexPolyhedron *))m_polyhedron->_vptr$btConvexPolyhedron)(m_polyhedron);
    v3 = this->m_polyhedron;
    if ( v3 )
    {
      ++gNumAlignedFree;
      sAlignedFreeFunc(v3);
    }
  }
  ++gNumAlignedFree;
  sAlignedFreeFunc(this);
}


// Address: 0x1dcfcd0 | Name: _ZNK17btTriangleShapeEx7getAabbERK11btTransformR9btVector3S4_
void __fastcall btTriangleShapeEx::getAabb(
        const btTriangleShapeEx *this,
        const btTransform *t,
        btVector3 *aabbMin,
        btVector3 *aabbMax)
{
  __m128 v4; // xmm1
  __m128 v5; // xmm3
  __m128 v6; // xmm0
  __m128 v7; // xmm6
  __m128 v8; // xmm12
  __m128 v9; // xmm11
  __m128 v10; // xmm2
  __m128 v11; // xmm5
  float v12; // xmm7_4
  __m128 v13; // xmm10
  __m128 v14; // xmm0
  float v15; // xmm9_4
  __m128 v16; // xmm1
  __m128 v17; // xmm3
  __m128 v18; // xmm13
  __m128 v19; // xmm3
  __m128 v20; // xmm13
  __m128 v21; // xmm3
  __m128 v22; // xmm4
  __m128 v23; // xmm5
  __m128 v24; // xmm2
  float v25; // xmm7_4
  __m128 v26; // xmm1
  __m128 v27; // xmm2
  float *v28; // r15
  __m128 *v29; // r13
  float *v30; // rbp
  __m128 *v31; // rax
  float v32; // xmm5_4
  float *v33; // rax
  float *v34; // r9
  float *v35; // r8
  float v36; // xmm5_4
  float v37; // xmm4_4
  float v38; // xmm6_4
  __m128 *v39; // rax
  float v40; // xmm7_4
  float *v41; // rsi
  float *v42; // rax
  float *v43; // r11
  float *v44; // r10
  __m128 *v45; // rax
  __m128 *v46; // rax
  float v47; // xmm2_4
  __m128 *v48; // rsi
  float *v49; // rbx
  float m_collisionMargin; // xmm0_4
  btScalar v51; // xmm2_4
  btScalar v52; // xmm1_4
  btScalar v53; // xmm3_4
  btScalar v54; // xmm4_4
  btScalar v55; // xmm5_4
  btScalar v56; // xmm0_4
  __int64 v57; // [rsp+0h] [rbp-60h] BYREF
  __int64 v58; // [rsp+8h] [rbp-58h] BYREF
  __m128 v59; // [rsp+10h] [rbp-50h] BYREF
  __m128 v60; // [rsp+20h] [rbp-40h] BYREF

  v4 = (__m128)LODWORD(this->m_vertices1[0].m_floats[0]);
  v5 = (__m128)LODWORD(this->m_vertices1[0].m_floats[1]);
  v6 = (__m128)LODWORD(this->m_vertices1[0].m_floats[2]);
  v7 = _mm_unpacklo_ps((__m128)LODWORD(t->m_basis.m_el[0].m_floats[0]), (__m128)LODWORD(t->m_basis.m_el[1].m_floats[0]));
  v8 = _mm_unpacklo_ps((__m128)LODWORD(t->m_basis.m_el[0].m_floats[1]), (__m128)LODWORD(t->m_basis.m_el[1].m_floats[1]));
  v9 = _mm_unpacklo_ps((__m128)LODWORD(t->m_basis.m_el[0].m_floats[2]), (__m128)LODWORD(t->m_basis.m_el[1].m_floats[2]));
  v10 = (__m128)_mm_loadl_epi64((const __m128i *)&t->m_basis.m_el[2].m_floats[1]);
  v11 = (__m128)_mm_shuffle_epi32((__m128i)v10, 229);
  v11.m128_f32[0] = v11.m128_f32[0] * v6.m128_f32[0];
  v12 = t->m_basis.m_el[2].m_floats[0];
  v13 = (__m128)*(unsigned __int64 *)t->m_origin.m_floats;
  v14 = _mm_add_ps(
          _mm_add_ps(
            _mm_mul_ps(_mm_shuffle_ps(v6, v6, 224), v9),
            _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(v5, v5, 224), v8), _mm_mul_ps(_mm_shuffle_ps(v4, v4, 224), v7))),
          v13);
  v15 = t->m_origin.m_floats[2];
  v11.m128_f32[0] = (float)(v11.m128_f32[0]
                          + (float)((float)(v5.m128_f32[0] * v10.m128_f32[0]) + (float)(v4.m128_f32[0] * v12)))
                  + v15;
  _mm_storel_ps((double *)&v58, v14);
  _mm_storel_ps((double *)&v57, _mm_shuffle_ps(_mm_shuffle_ps((__m128)0LL, v11, 1), v11, 226));
  v16 = (__m128)LODWORD(this->m_vertices1[1].m_floats[0]);
  v17 = (__m128)_mm_loadl_epi64((const __m128i *)&this->m_vertices1[1].m_floats[1]);
  v18 = _mm_add_ps(
          _mm_mul_ps((__m128)_mm_shuffle_epi32((__m128i)v17, 229), v9),
          _mm_add_ps(
            _mm_mul_ps((__m128)_mm_shuffle_epi32((__m128i)v17, 224), v8),
            _mm_mul_ps(_mm_shuffle_ps(v16, v16, 224), v7)));
  v19 = _mm_mul_ps(v17, v10);
  v11.m128_f32[0] = (float)(v12 * v16.m128_f32[0]) + v19.m128_f32[0];
  v21 = _mm_shuffle_ps(v19, v19, 229);
  v20 = _mm_add_ps(v18, v13);
  v21.m128_f32[0] = (float)(v21.m128_f32[0] + v11.m128_f32[0]) + v15;
  v60 = _mm_shuffle_ps(v20, _mm_shuffle_ps((__m128)0LL, v21, 1), 36);
  v22 = (__m128)LODWORD(this->m_vertices1[2].m_floats[0]);
  v23 = (__m128)_mm_loadl_epi64((const __m128i *)&this->m_vertices1[2].m_floats[1]);
  v24 = _mm_mul_ps(v10, v23);
  v25 = (float)(v12 * v22.m128_f32[0]) + v24.m128_f32[0];
  v27 = _mm_shuffle_ps(v24, v24, 229);
  v26 = _mm_add_ps(
          _mm_add_ps(
            _mm_mul_ps((__m128)_mm_shuffle_epi32((__m128i)v23, 229), v9),
            _mm_add_ps(
              _mm_mul_ps((__m128)_mm_shuffle_epi32((__m128i)v23, 224), v8),
              _mm_mul_ps(_mm_shuffle_ps(v22, v22, 224), v7))),
          v13);
  v27.m128_f32[0] = (float)(v27.m128_f32[0] + v25) + v15;
  v59 = _mm_shuffle_ps(v26, _mm_shuffle_ps((__m128)0LL, v27, 1), 36);
  v28 = &v59.m128_f32[2];
  v29 = &v59;
  v30 = (float *)&v60;
  v31 = &v60;
  if ( v27.m128_f32[0] > v21.m128_f32[0] )
    v31 = &v59;
  v32 = v31->m128_f32[2];
  v33 = &v59.m128_f32[2];
  if ( v32 <= *(float *)&v57 )
    v33 = (float *)&v57;
  v34 = &v60.m128_f32[2];
  v35 = &v60.m128_f32[2];
  if ( v32 <= *(float *)&v57 )
    v35 = v33;
  if ( v27.m128_f32[0] > v21.m128_f32[0] )
    v35 = v33;
  v36 = _mm_shuffle_ps(v20, v20, 229).m128_f32[0];
  v37 = _mm_shuffle_ps(v26, v26, 229).m128_f32[0];
  LODWORD(v38) = _mm_shuffle_ps(v14, v14, 229).m128_u32[0];
  v39 = &v60;
  if ( v37 > v36 )
    v39 = &v59;
  v40 = v39->m128_f32[1];
  v41 = &v59.m128_f32[1];
  v42 = &v59.m128_f32[1];
  if ( v40 <= v38 )
    v42 = (float *)&v58 + 1;
  v43 = &v60.m128_f32[1];
  v44 = &v60.m128_f32[1];
  if ( v40 <= v38 )
    v44 = v42;
  if ( v37 > v36 )
    v44 = v42;
  v45 = &v60;
  if ( v21.m128_f32[0] > v27.m128_f32[0] )
    v45 = &v59;
  if ( *(float *)&v57 <= v45->m128_f32[2] )
  {
    v28 = (float *)&v57;
    v34 = (float *)&v57;
  }
  if ( v21.m128_f32[0] > v27.m128_f32[0] )
    v34 = v28;
  v46 = &v60;
  if ( v36 > v37 )
    v46 = &v59;
  if ( v38 <= v46->m128_f32[1] )
  {
    v41 = (float *)&v58 + 1;
    v43 = (float *)&v58 + 1;
  }
  if ( v36 > v37 )
    v43 = v41;
  v47 = fminf(v26.m128_f32[0], v20.m128_f32[0]);
  v48 = &v59;
  if ( v14.m128_f32[0] <= v47 )
    v48 = (__m128 *)&v58;
  v49 = (float *)&v60;
  if ( v14.m128_f32[0] <= v47 )
    v49 = (float *)v48;
  if ( v20.m128_f32[0] > v26.m128_f32[0] )
    v49 = (float *)v48;
  if ( fmaxf(v26.m128_f32[0], v20.m128_f32[0]) <= v14.m128_f32[0] )
  {
    v29 = (__m128 *)&v58;
    v30 = (float *)&v58;
  }
  m_collisionMargin = this->m_collisionMargin;
  if ( v26.m128_f32[0] > v20.m128_f32[0] )
    v30 = (float *)v29;
  v51 = *v49 - m_collisionMargin;
  v52 = *v43 - m_collisionMargin;
  v53 = *v34 - m_collisionMargin;
  v54 = *v30 + m_collisionMargin;
  v55 = *v44 + m_collisionMargin;
  v56 = m_collisionMargin + *v35;
  aabbMin->m_floats[0] = v51;
  aabbMin->m_floats[1] = v52;
  aabbMin->m_floats[2] = v53;
  aabbMax->m_floats[0] = v54;
  aabbMax->m_floats[1] = v55;
  aabbMax->m_floats[2] = v56;
}


