// Address: 0x1d96110 | Name: _ZN17btTriangleShapeEx25overlap_test_conservativeERKS_
bool __fastcall btTriangleShapeEx::overlap_test_conservative(btTriangleShapeEx *this, const btTriangleShapeEx *other)
{
  __m128 v2; // xmm0
  __m128 v3; // xmm1
  __m128 v4; // xmm2
  __m128 v5; // xmm14
  __m128 v6; // xmm4
  __m128 v7; // xmm6
  __m128 v8; // xmm3
  __m128 v9; // xmm7
  __m128 v10; // xmm3
  __m128 v11; // xmm5
  __m128 v12; // xmm2
  __m128 v13; // xmm5
  __m128 v14; // xmm4
  __m128 v15; // xmm10
  __m128 v16; // xmm6
  __m128 v17; // xmm7
  __m128 v18; // xmm4
  __m128 v19; // xmm8
  __m128 v20; // xmm9
  __m128 v21; // xmm13
  __m128 v22; // xmm12
  __m128 v23; // xmm2
  __m128 v24; // xmm11
  __m128 v25; // xmm7
  __m128 v26; // xmm3
  __m128 v27; // xmm6
  __m128 v28; // xmm5
  __m128 v29; // xmm14
  __m128 v30; // xmm1
  __m128 v31; // xmm5
  __m128 v33; // xmm4
  __m128 v34; // xmm2
  float v35; // xmm5_4
  __m128 v36; // xmm1
  __m128 v37; // xmm4
  __m128 v38; // xmm1
  float v39; // xmm5_4
  __m128 v40; // xmm10
  float v41; // xmm9_4
  __m128 v42; // xmm3
  __m128 v43; // xmm4
  __m128 v44; // xmm4
  float v45; // [rsp+Ch] [rbp-2Ch]
  __m128 v46; // [rsp+10h] [rbp-28h]

  v45 = (*((float (__fastcall **)(btTriangleShapeEx *))this->_vptr$btCollisionShape + 13))(this);
  *(double *)v2.m128_u64 = (*((double (__fastcall **)(const btTriangleShapeEx *))other->_vptr$btCollisionShape + 13))(other);
  v2.m128_f32[0] = v2.m128_f32[0] + v45;
  v3 = (__m128)*(unsigned __int64 *)this->m_vertices1[0].m_floats;
  v4 = _mm_sub_ps((__m128)*(unsigned __int64 *)this->m_vertices1[1].m_floats, v3);
  v5 = (__m128)LODWORD(this->m_vertices1[0].m_floats[2]);
  v6 = (__m128)LODWORD(this->m_vertices1[1].m_floats[2]);
  v6.m128_f32[0] = v6.m128_f32[0] - v5.m128_f32[0];
  v7 = (__m128)LODWORD(this->m_vertices1[2].m_floats[0]);
  v7.m128_f32[0] = v7.m128_f32[0] - v3.m128_f32[0];
  v8 = (__m128)_mm_shuffle_epi32((__m128i)v3, 229);
  v9 = _mm_sub_ps(
         (__m128)*(unsigned __int64 *)&this->m_vertices1[2].m_floats[1],
         _mm_shuffle_ps(_mm_shuffle_ps(v5, v8, 0), v8, 226));
  v10 = v6;
  v11 = _mm_mul_ps(v4, v9);
  v10.m128_f32[0] = (float)(v6.m128_f32[0] * v7.m128_f32[0])
                  - (float)(_mm_shuffle_ps(v9, v9, 229).m128_f32[0] * v4.m128_f32[0]);
  v12 = _mm_shuffle_ps(v4, v4, 229);
  v13 = _mm_sub_ps(v11, _mm_mul_ps(_mm_unpacklo_ps(v7, v9), _mm_shuffle_ps(_mm_shuffle_ps(v6, v12, 0), v12, 226)));
  v14 = _mm_mul_ps(v13, v13);
  v12.m128_f32[0] = fsqrt(
                      (float)(_mm_shuffle_ps(v14, v14, 229).m128_f32[0] + (float)(v10.m128_f32[0] * v10.m128_f32[0]))
                    + v14.m128_f32[0]);
  v15 = (__m128)0x3F800000u;
  v16 = (__m128)0x3F800000u;
  v17 = _mm_shuffle_ps(v13, v13, 229);
  v17.m128_f32[0] = v17.m128_f32[0] * (float)(1.0 / v12.m128_f32[0]);
  v10.m128_f32[0] = v10.m128_f32[0] * (float)(1.0 / v12.m128_f32[0]);
  v16.m128_f32[0] = (float)(1.0 / v12.m128_f32[0]) * v13.m128_f32[0];
  v18 = (__m128)_mm_loadl_epi64((const __m128i *)&other->m_vertices1[1]);
  v19 = (__m128)_mm_loadl_epi64((const __m128i *)other->m_vertices1);
  v20 = (__m128)LODWORD(other->m_vertices1[0].m_floats[2]);
  v21 = (__m128)LODWORD(other->m_vertices1[1].m_floats[2]);
  v22 = (__m128)LODWORD(other->m_vertices1[2].m_floats[0]);
  v23 = (__m128)*(unsigned __int64 *)&other->m_vertices1[2].m_floats[1];
  v24 = (__m128)_mm_shuffle_epi32((__m128i)v19, 229);
  v25 = _mm_shuffle_ps(v17, v17, 224);
  v26 = _mm_shuffle_ps(v10, v10, 224);
  v27 = _mm_shuffle_ps(v16, v16, 224);
  v28 = (__m128)_mm_shuffle_epi32((__m128i)v23, 229);
  v29 = _mm_add_ps(
          _mm_mul_ps(_mm_shuffle_ps(_mm_shuffle_ps(v5, v28, 0), v28, 226), v27),
          _mm_add_ps(
            _mm_mul_ps(_mm_shuffle_ps(_mm_shuffle_ps(v3, v23, 1), v23, 226), v26),
            _mm_mul_ps(_mm_unpacklo_ps(v22, v3), v25)));
  v30 = _mm_shuffle_ps(v29, v29, 229);
  v31 = _mm_cmplt_ps(
          (__m128)0LL,
          _mm_sub_ps(
            _mm_sub_ps(
              _mm_add_ps(
                _mm_mul_ps(_mm_unpacklo_ps(v20, v21), v27),
                _mm_add_ps(
                  _mm_mul_ps(_mm_shuffle_ps(_mm_shuffle_ps(v18, v24, 1), v24, 226), v26),
                  _mm_mul_ps((__m128)_mm_unpacklo_epi32((__m128i)v19, (__m128i)v18), v25))),
              v30),
            _mm_shuffle_ps(v2, v2, 224)));
  v46 = _mm_shuffle_ps(v31, v31, 212);
  if ( (v46.m128_i8[0] & 1) != 0
    && (v46.m128_i8[8] & 1) != 0
    && (float)((float)(v29.m128_f32[0] - v30.m128_f32[0]) - v2.m128_f32[0]) > 0.0 )
  {
    return 0;
  }
  v33 = _mm_sub_ps(v18, v19);
  v21.m128_f32[0] = v21.m128_f32[0] - v20.m128_f32[0];
  v22.m128_f32[0] = v22.m128_f32[0] - v19.m128_f32[0];
  v34 = _mm_sub_ps(v23, _mm_shuffle_ps(_mm_shuffle_ps(v20, v24, 0), v24, 226));
  v35 = (float)(v21.m128_f32[0] * v22.m128_f32[0])
      - (float)(_mm_shuffle_ps(v34, v34, 229).m128_f32[0] * v33.m128_f32[0]);
  v36 = _mm_mul_ps(v33, v34);
  v37 = _mm_shuffle_ps(v33, v33, 229);
  v38 = _mm_sub_ps(v36, _mm_mul_ps(_mm_unpacklo_ps(v22, v34), _mm_shuffle_ps(_mm_shuffle_ps(v21, v37, 0), v37, 226)));
  v34.m128_f32[0] = _mm_shuffle_ps(v38, v38, 229).m128_f32[0];
  v15.m128_f32[0] = 1.0
                  / fsqrt(
                      (float)(v38.m128_f32[0] * v38.m128_f32[0])
                    + (float)((float)(v35 * v35) + (float)(v34.m128_f32[0] * v34.m128_f32[0])));
  v39 = v35 * v15.m128_f32[0];
  v40 = _mm_mul_ps(_mm_shuffle_ps(v15, v15, 224), v38);
  v41 = (float)(v20.m128_f32[0] * v40.m128_f32[0])
      + (float)((float)(v24.m128_f32[0] * v39) + (float)(_mm_shuffle_ps(v40, v40, 229).m128_f32[0] * v19.m128_f32[0]));
  v42 = _mm_mul_ps(
          _mm_unpacklo_ps(
            (__m128)LODWORD(this->m_vertices1[0].m_floats[2]),
            (__m128)LODWORD(this->m_vertices1[0].m_floats[0])),
          v40);
  v43 = _mm_mul_ps(
          _mm_unpacklo_ps(
            (__m128)LODWORD(this->m_vertices1[1].m_floats[2]),
            (__m128)LODWORD(this->m_vertices1[1].m_floats[0])),
          v40);
  v34.m128_f32[0] = (float)((float)((float)(_mm_shuffle_ps(v43, v43, 229).m128_f32[0]
                                          + (float)(this->m_vertices1[1].m_floats[1] * v39))
                                  + v43.m128_f32[0])
                          - v41)
                  - v2.m128_f32[0];
  v44 = _mm_mul_ps(
          _mm_unpacklo_ps(
            (__m128)LODWORD(this->m_vertices1[2].m_floats[2]),
            (__m128)LODWORD(this->m_vertices1[2].m_floats[0])),
          v40);
  return ((float)((float)((float)((float)(_mm_shuffle_ps(v42, v42, 229).m128_f32[0]
                                        + (float)(this->m_vertices1[0].m_floats[1] * v39))
                                + v42.m128_f32[0])
                        - v41)
                - v2.m128_f32[0]) <= 0.0
       || v34.m128_f32[0] <= 0.0)
       | ((float)((float)((float)((float)(_mm_shuffle_ps(v44, v44, 229).m128_f32[0]
                                        + (float)(v39 * this->m_vertices1[2].m_floats[1]))
                                + v44.m128_f32[0])
                        - v41)
                - v2.m128_f32[0]) <= 0.0);
}


// Address: 0x1d96d40 | Name: _ZN19btPrimitiveTriangle25overlap_test_conservativeERKS_
bool __fastcall btPrimitiveTriangle::overlap_test_conservative(
        btPrimitiveTriangle *this,
        const btPrimitiveTriangle *other)
{
  __m128 m_margin_low; // xmm0
  __m128 v3; // xmm1
  __m128 v4; // xmm3
  __m128 v5; // xmm2
  __m128 v6; // xmm5
  float v7; // xmm3_4
  __m128 v8; // xmm6
  __m128 v9; // xmm1
  float v11; // xmm3_4
  __m128 v12; // xmm4
  __m128 v13; // xmm2
  __m128 v14; // xmm6
  __m128 v15; // xmm5
  __m128 v16; // [rsp+0h] [rbp-18h]

  m_margin_low = (__m128)LODWORD(this->m_margin);
  m_margin_low.m128_f32[0] = m_margin_low.m128_f32[0] + other->m_margin;
  v3 = (__m128)_mm_loadl_epi64((const __m128i *)&this->m_plane.m_floats[1]);
  v4 = (__m128)LODWORD(this->m_plane.m_floats[0]);
  v5 = (__m128)LODWORD(this->m_plane.m_floats[3]);
  v6 = _mm_sub_ps(
         _mm_add_ps(
           _mm_mul_ps(
             (__m128)_mm_shuffle_epi32((__m128i)v3, 229),
             _mm_unpacklo_ps(
               (__m128)LODWORD(other->m_vertices[0].m_floats[2]),
               (__m128)LODWORD(other->m_vertices[1].m_floats[2]))),
           _mm_add_ps(
             _mm_mul_ps(
               (__m128)_mm_shuffle_epi32((__m128i)v3, 224),
               _mm_unpacklo_ps(
                 (__m128)LODWORD(other->m_vertices[0].m_floats[1]),
                 (__m128)LODWORD(other->m_vertices[1].m_floats[1]))),
             _mm_mul_ps(
               _mm_shuffle_ps(v4, v4, 224),
               _mm_unpacklo_ps(
                 (__m128)LODWORD(other->m_vertices[0].m_floats[0]),
                 (__m128)LODWORD(other->m_vertices[1].m_floats[0]))))),
         _mm_shuffle_ps(v5, v5, 224));
  v7 = v4.m128_f32[0] * other->m_vertices[2].m_floats[0];
  v8 = _mm_cmplt_ps((__m128)0LL, _mm_sub_ps(v6, _mm_shuffle_ps(m_margin_low, m_margin_low, 224)));
  v16 = _mm_shuffle_ps(v8, v8, 212);
  if ( (v16.m128_i8[0] & 1) != 0 && (v16.m128_i8[8] & 1) != 0 )
  {
    v9 = _mm_mul_ps(v3, (__m128)*(unsigned __int64 *)&other->m_vertices[2].m_floats[1]);
    if ( (float)((float)((float)(_mm_shuffle_ps(v9, v9, 229).m128_f32[0] + (float)(v7 + v9.m128_f32[0])) - v5.m128_f32[0])
               - m_margin_low.m128_f32[0]) > 0.0 )
      return 0;
  }
  v11 = other->m_plane.m_floats[0];
  v12 = (__m128)*(unsigned __int64 *)&other->m_plane.m_floats[1];
  v13 = _mm_mul_ps((__m128)*(unsigned __int64 *)&this->m_vertices[0].m_floats[1], v12);
  v14 = _mm_mul_ps((__m128)*(unsigned __int64 *)&this->m_vertices[1].m_floats[1], v12);
  v15 = _mm_mul_ps((__m128)*(unsigned __int64 *)&this->m_vertices[2].m_floats[1], v12);
  return ((float)((float)((float)(_mm_shuffle_ps(v13, v13, 229).m128_f32[0]
                                + (float)((float)(this->m_vertices[0].m_floats[0] * v11) + v13.m128_f32[0]))
                        - other->m_plane.m_floats[3])
                - m_margin_low.m128_f32[0]) <= 0.0)
       | ((float)((float)((float)(_mm_shuffle_ps(v14, v14, 229).m128_f32[0]
                                + (float)((float)(this->m_vertices[1].m_floats[0] * v11) + v14.m128_f32[0]))
                        - other->m_plane.m_floats[3])
                - m_margin_low.m128_f32[0]) <= 0.0)
       | ((float)((float)((float)(_mm_shuffle_ps(v15, v15, 229).m128_f32[0]
                                + (float)((float)(v11 * this->m_vertices[2].m_floats[0]) + v15.m128_f32[0]))
                        - other->m_plane.m_floats[3])
                - m_margin_low.m128_f32[0]) <= 0.0);
}


// Address: 0x1d96e90 | Name: _ZN19btPrimitiveTriangle35find_triangle_collision_clip_methodERS_R20GIM_TRIANGLE_CONTACT
bool __fastcall btPrimitiveTriangle::find_triangle_collision_clip_method(
        btPrimitiveTriangle *this,
        btPrimitiveTriangle *other,
        GIM_TRIANGLE_CONTACT *contacts)
{
  int v5; // eax
  float v6; // xmm0_4
  float v7; // xmm1_4
  __m128 v8; // xmm2
  btScalar *v9; // rcx
  int v10; // ebx
  int v11; // xmm8_4
  __int128 v12; // xmm4
  __int64 i; // rdx
  __m128 v14; // xmm6
  __int128 v15; // xmm5
  __int64 v16; // rax
  __int64 v17; // rcx
  btVector3 *v18; // rsi
  _DWORD *v19; // rdx
  btVector3 *v20; // rcx
  __int64 v21; // rsi
  int v22; // eax
  __int64 v23; // rdx
  float v24; // xmm1_4
  float v25; // xmm2_4
  __m128 v26; // xmm3
  btScalar *v27; // rsi
  int v28; // eax
  float v29; // xmm8_4
  __int128 v30; // xmm5
  __int64 j; // rdi
  __m128 v32; // xmm7
  __int128 v33; // xmm6
  __int64 v34; // r9
  __int64 v35; // rsi
  btVector3 *v36; // rcx
  _DWORD *v37; // rcx
  btVector3 *v38; // rsi
  __int64 v39; // rdi
  __int64 v40; // rcx
  unsigned int v41; // edx
  __int64 v42; // rsi
  int v43; // eax
  __int64 v44; // rdi
  bool result; // al
  int v46; // edx
  __int64 v47; // rcx
  __int64 v48; // rcx
  unsigned int v49; // edx
  __int64 v50; // rax
  int v51; // ebx
  __int64 v52; // rsi
  int v53; // edx
  __int64 v54; // rcx
  float v55; // [rsp+8h] [rbp-3B0h]
  float v56; // [rsp+Ch] [rbp-3ACh]
  _DWORD v57[18]; // [rsp+10h] [rbp-3A8h] BYREF
  _QWORD v58[9]; // [rsp+58h] [rbp-360h] BYREF
  char v59; // [rsp+A0h] [rbp-318h] BYREF
  btVector3 v60[13]; // [rsp+170h] [rbp-248h] BYREF
  _OWORD v61[3]; // [rsp+248h] [rbp-170h]
  _QWORD v62[9]; // [rsp+278h] [rbp-140h] BYREF
  char v63; // [rsp+2C0h] [rbp-F8h] BYREF

  v55 = this->m_margin + other->m_margin;
  *(btVector4 *)&v58[1] = this->m_plane;
  v5 = btPrimitiveTriangle::clip_triangle(this, other, v60);
  if ( !v5 )
    return 0;
  v58[0] = 3296329728LL;
  if ( v5 <= 0 )
    return 0;
  v6 = *(float *)&v58[1];
  v7 = *((float *)&v58[2] + 1);
  v8 = (__m128)*(_QWORD *)((char *)&v58[1] + 4);
  v9 = &v60[0].m_floats[1];
  v10 = 0;
  v11 = -998637568;
  v12 = 0xC47A0000;
  for ( i = 0; i != v5; ++i )
  {
    v14 = _mm_mul_ps((__m128)*(unsigned __int64 *)v9, v8);
    v15 = LODWORD(v55);
    *(float *)&v15 = v55
                   - (float)((float)(_mm_shuffle_ps(v14, v14, 229).m128_f32[0]
                                   + (float)((float)(*(v9 - 1) * v6) + v14.m128_f32[0]))
                           - v7);
    if ( *(float *)&v15 < 0.0 )
      goto LABEL_7;
    if ( *(float *)&v15 <= *(float *)&v12 )
    {
      if ( (float)(*(float *)&v15 + 0.00000011920929) >= *(float *)&v12 )
        v57[v10++] = i;
LABEL_7:
      v15 = v12;
      goto LABEL_10;
    }
    v57[0] = i;
    v10 = 1;
    v11 = v15;
LABEL_10:
    v9 += 4;
    v12 = v15;
  }
  v58[0] = __PAIR64__(v10, v11);
  if ( v10 > 0 )
  {
    v16 = v10 & 3;
    if ( (unsigned __int64)(v10 - 1LL) >= 3 )
    {
      v18 = (btVector3 *)&v59;
      v17 = 0;
      do
      {
        v18[-3] = v60[v57[v17]];
        v18[-2] = v60[v57[v17 + 1]];
        v18[-1] = v60[v57[v17 + 2]];
        *v18 = v60[v57[v17 + 3]];
        v17 += 4;
        v18 += 4;
      }
      while ( v10 - v16 != v17 );
      if ( (v10 & 3) != 0 )
        goto LABEL_18;
    }
    else
    {
      v17 = 0;
      if ( (v10 & 3) == 0 )
        goto LABEL_20;
LABEL_18:
      v19 = &v57[v17];
      v20 = (btVector3 *)&v58[2 * v17 + 3];
      v21 = 0;
      do
        *v20++ = v60[v19[v21++]];
      while ( v16 != v21 );
    }
  }
LABEL_20:
  if ( !v10 )
    return 0;
  v56 = *(float *)&v11;
  *(float *)&v58[1] = -*(float *)&v58[1];
  *(_QWORD *)((char *)&v58[1] + 4) = __PAIR64__(v58[2], -*((float *)&v58[1] + 1)) ^ 0x8000000000000000LL;
  *(btVector4 *)&v62[1] = other->m_plane;
  v22 = btPrimitiveTriangle::clip_triangle(other, this, v60);
  if ( !v22 )
    return 0;
  v62[0] = 3296329728LL;
  if ( v22 <= 0 )
    return 0;
  v23 = (unsigned int)v22;
  v24 = *(float *)&v62[1];
  v25 = *((float *)&v62[2] + 1);
  v26 = (__m128)*(_QWORD *)((char *)&v62[1] + 4);
  v27 = &v60[0].m_floats[1];
  v28 = 0;
  v29 = -1000.0;
  v30 = 0xC47A0000;
  for ( j = 0; j != v23; ++j )
  {
    v32 = _mm_mul_ps((__m128)*(unsigned __int64 *)v27, v26);
    v33 = LODWORD(v55);
    *(float *)&v33 = v55
                   - (float)((float)(_mm_shuffle_ps(v32, v32, 229).m128_f32[0]
                                   + (float)((float)(*(v27 - 1) * v24) + v32.m128_f32[0]))
                           - v25);
    if ( *(float *)&v33 >= 0.0 )
    {
      if ( *(float *)&v33 > *(float *)&v30 )
      {
        v57[0] = j;
        v28 = 1;
        LODWORD(v29) = v33;
        goto LABEL_30;
      }
      if ( (float)(*(float *)&v33 + 0.00000011920929) >= *(float *)&v30 )
        v57[v28++] = j;
    }
    v33 = v30;
LABEL_30:
    v27 += 4;
    v30 = v33;
  }
  v62[0] = __PAIR64__(v28, LODWORD(v29));
  if ( v28 <= 0 )
    goto LABEL_40;
  v34 = v28 & 3;
  if ( (unsigned __int64)(v28 - 1LL) >= 3 )
  {
    v36 = (btVector3 *)&v63;
    v35 = 0;
    do
    {
      v36[-3] = v60[v57[v35]];
      v36[-2] = v60[v57[v35 + 1]];
      v36[-1] = v60[v57[v35 + 2]];
      *v36 = v60[v57[v35 + 3]];
      v35 += 4;
      v36 += 4;
    }
    while ( v28 - v34 != v35 );
    if ( (v28 & 3) != 0 )
      goto LABEL_38;
  }
  else
  {
    v35 = 0;
    if ( (v28 & 3) == 0 )
      goto LABEL_40;
LABEL_38:
    v37 = &v57[v35];
    v38 = (btVector3 *)&v62[2 * v35 + 3];
    v39 = 0;
    do
      *v38++ = v60[v37[v39++]];
    while ( v34 != v39 );
  }
LABEL_40:
  if ( !v28 )
    return 0;
  if ( v56 <= v29 )
  {
    contacts->m_penetration_depth = v56;
    contacts->m_separating_normal = *(btVector4 *)&v58[1];
    contacts->m_point_count = v10;
    v48 = v10;
    v49 = v10 - 1;
    if ( (v10 & 3) != 0 )
    {
      v50 = (16LL * v10) | 8;
      v51 = v10 & 3;
      v52 = 0;
      do
      {
        *(_OWORD *)((char *)&contacts->m_penetration_depth + v50) = *(_OWORD *)((char *)v58 + v50);
        ++v52;
        v50 -= 16;
      }
      while ( v51 != (_DWORD)v52 );
      v48 -= v52;
    }
    result = 1;
    if ( v49 >= 3 )
    {
      v53 = -(int)v48;
      v54 = (16 * v48) | 8;
      do
      {
        *(_OWORD *)((char *)&contacts->m_penetration_depth + v54) = *(_OWORD *)((char *)v58 + v54);
        *(_OWORD *)((char *)contacts + v54 - 16) = *(_OWORD *)((char *)&v57[14] + v54);
        *(_OWORD *)((char *)contacts + v54 - 32) = *(_OWORD *)((char *)&v57[10] + v54);
        *(_OWORD *)((char *)contacts + v54 - 48) = *(_OWORD *)((char *)&v57[6] + v54);
        v54 -= 64;
        v53 += 4;
      }
      while ( v53 );
    }
  }
  else
  {
    contacts->m_penetration_depth = v29;
    contacts->m_separating_normal = *(btVector4 *)&v62[1];
    contacts->m_point_count = v28;
    v40 = v28;
    v41 = v28 - 1;
    if ( (v28 & 3) != 0 )
    {
      v42 = (16LL * v28) | 8;
      v43 = v28 & 3;
      v44 = 0;
      do
      {
        *(_OWORD *)((char *)&contacts->m_penetration_depth + v42) = *(_OWORD *)((char *)v62 + v42);
        ++v44;
        v42 -= 16;
      }
      while ( v43 != (_DWORD)v44 );
      v40 -= v44;
    }
    result = 1;
    if ( v41 >= 3 )
    {
      v46 = -(int)v40;
      v47 = (16 * v40) | 8;
      do
      {
        *(_OWORD *)((char *)&contacts->m_penetration_depth + v47) = *(_OWORD *)((char *)v62 + v47);
        *(_OWORD *)((char *)contacts + v47 - 16) = *(_OWORD *)((char *)&v61[2] + v47);
        *(_OWORD *)((char *)contacts + v47 - 32) = *(_OWORD *)((char *)&v61[1] + v47);
        *(_OWORD *)((char *)contacts + v47 - 48) = *(_OWORD *)((char *)v61 + v47);
        v47 -= 64;
        v46 += 4;
      }
      while ( v46 );
    }
  }
  return result;
}


// Address: 0x1d9cf10 | Name: _ZN20GIM_TRIANGLE_CONTACT12merge_pointsERK9btVector4fPK9btVector3i
void __fastcall GIM_TRIANGLE_CONTACT::merge_points(
        GIM_TRIANGLE_CONTACT *this,
        const btVector4 *plane,
        __m128 margin,
        const btVector3 *points,
        unsigned int point_count)
{
  __int64 v5; // r9
  btScalar *v6; // rax
  __m128 v7; // xmm3
  int v8; // r8d
  __int64 i; // rcx
  __m128 v10; // xmm6
  __m128 v11; // xmm4
  __int64 v12; // r9
  unsigned __int64 v13; // rax
  __int64 v14; // r8
  __int64 v15; // rax
  btVector3 *v16; // rsi
  __int64 v17; // r9
  _DWORD *v18; // rcx
  btVector3 *v19; // rax
  __int64 j; // rsi
  _DWORD v21[2]; // [rsp+0h] [rbp-48h] BYREF
  int point_indices[16]; // [rsp+8h] [rbp-40h]

  *(_QWORD *)&this->m_penetration_depth = 3296329728LL;
  if ( (int)point_count <= 0 )
    return;
  v5 = point_count;
  v6 = &points->m_floats[1];
  v7 = (__m128)0xC47A0000;
  v8 = 0;
  for ( i = 0; i != v5; ++i )
  {
    v10 = _mm_mul_ps((__m128)*(unsigned __int64 *)&plane->m_floats[1], (__m128)*(unsigned __int64 *)v6);
    v11 = margin;
    v11.m128_f32[0] = margin.m128_f32[0]
                    - (float)((float)(_mm_shuffle_ps(v10, v10, 229).m128_f32[0]
                                    + (float)((float)(*(v6 - 1) * plane->m_floats[0]) + v10.m128_f32[0]))
                            - plane->m_floats[3]);
    if ( v11.m128_f32[0] >= 0.0 )
    {
      if ( v11.m128_f32[0] > v7.m128_f32[0] )
      {
        LODWORD(this->m_penetration_depth) = v11.m128_i32[0];
        v21[0] = i;
        this->m_point_count = 1;
        v8 = 1;
        goto LABEL_9;
      }
      if ( (float)(v11.m128_f32[0] + 0.00000011920929) >= v7.m128_f32[0] )
      {
        v21[v8++] = i;
        this->m_point_count = v8;
      }
    }
    v11 = v7;
LABEL_9:
    v6 += 4;
    v7 = v11;
  }
  if ( v8 <= 0 )
    return;
  v12 = v8;
  v13 = v8 - 1LL;
  v14 = v8 & 3;
  if ( v13 >= 3 )
  {
    v16 = &this->m_points[3];
    v17 = v12 - v14;
    v15 = 0;
    do
    {
      v16[-3] = points[v21[v15]];
      v16[-2] = points[v21[v15 + 1]];
      v16[-1] = points[point_indices[v15]];
      *v16 = points[point_indices[v15 + 1]];
      v15 += 4;
      v16 += 4;
    }
    while ( v17 != v15 );
    if ( v14 )
      goto LABEL_17;
  }
  else
  {
    v15 = 0;
    if ( !v14 )
      return;
LABEL_17:
    v18 = &v21[v15];
    v19 = &this->m_points[v15];
    for ( j = 0; j != v14; ++j )
      *v19++ = points[v18[j]];
  }
}


// Address: 0x1d9d090 | Name: _ZN19btPrimitiveTriangle13clip_triangleERS_P9btVector3
int __fastcall btPrimitiveTriangle::clip_triangle(
        btPrimitiveTriangle *this,
        btPrimitiveTriangle *other,
        btVector3 *clipped_points)
{
  float v3; // xmm5_4
  float v4; // xmm6_4
  float v6; // xmm1_4
  float v7; // xmm7_4
  float v8; // xmm9_4
  float v9; // xmm4_4
  float v10; // xmm3_4
  float v11; // xmm1_4
  float v12; // xmm5_4
  float v13; // xmm3_4
  btScalar v14; // xmm4_4
  btScalar v15; // xmm1_4
  btScalar v16; // xmm2_4
  int v17; // eax
  float v18; // xmm5_4
  float v19; // xmm6_4
  float v20; // xmm1_4
  float v21; // xmm7_4
  float v22; // xmm9_4
  float v23; // xmm4_4
  float v24; // xmm3_4
  float v25; // xmm1_4
  float v26; // xmm5_4
  float v27; // xmm3_4
  btScalar v28; // xmm4_4
  btScalar v29; // xmm1_4
  btScalar v30; // xmm2_4
  int v31; // eax
  float v32; // xmm5_4
  float v33; // xmm6_4
  float v34; // xmm1_4
  float v35; // xmm7_4
  float v36; // xmm9_4
  float v37; // xmm4_4
  float v38; // xmm3_4
  float v39; // xmm1_4
  float v40; // xmm5_4
  float v41; // xmm3_4
  btScalar v42; // xmm4_4
  btScalar v43; // xmm1_4
  btScalar v44; // xmm2_4
  btVector4 v46; // [rsp+0h] [rbp-228h] BYREF
  btVector3 polygon_points; // [rsp+10h] [rbp-218h] BYREF
  btVector3 clipped; // [rsp+110h] [rbp-118h] BYREF

  v3 = this->m_vertices[1].m_floats[0] - this->m_vertices[0].m_floats[0];
  v4 = this->m_vertices[1].m_floats[1] - this->m_vertices[0].m_floats[1];
  v6 = this->m_vertices[1].m_floats[2] - this->m_vertices[0].m_floats[2];
  v7 = this->m_plane.m_floats[2];
  v8 = this->m_plane.m_floats[1];
  v9 = (float)(v4 * v7) - (float)(v6 * v8);
  v10 = this->m_plane.m_floats[0];
  v11 = (float)(v6 * v10) - (float)(v7 * v3);
  v12 = (float)(v3 * v8) - (float)(v4 * v10);
  v13 = fsqrt((float)(v12 * v12) + (float)((float)(v11 * v11) + (float)(v9 * v9)));
  v14 = v9 * (float)(1.0 / v13);
  v15 = v11 * (float)(1.0 / v13);
  v16 = (float)(this->m_vertices[1].m_floats[2] * (float)((float)(1.0 / v13) * v12))
      + (float)((float)(this->m_vertices[1].m_floats[1] * v15) + (float)(this->m_vertices[1].m_floats[0] * v14));
  v46.m_floats[0] = v14;
  v46.m_floats[1] = v15;
  v46.m_floats[2] = (float)(1.0 / v13) * v12;
  v46.m_floats[3] = v16;
  v17 = bt_plane_clip_triangle(&v46, other->m_vertices, &other->m_vertices[1], &other->m_vertices[2], &clipped);
  if ( !v17 )
    return 0;
  v18 = this->m_vertices[2].m_floats[0] - this->m_vertices[1].m_floats[0];
  v19 = this->m_vertices[2].m_floats[1] - this->m_vertices[1].m_floats[1];
  v20 = this->m_vertices[2].m_floats[2] - this->m_vertices[1].m_floats[2];
  v21 = this->m_plane.m_floats[2];
  v22 = this->m_plane.m_floats[1];
  v23 = (float)(v19 * v21) - (float)(v20 * v22);
  v24 = this->m_plane.m_floats[0];
  v25 = (float)(v20 * v24) - (float)(v21 * v18);
  v26 = (float)(v18 * v22) - (float)(v19 * v24);
  v27 = fsqrt((float)(v26 * v26) + (float)((float)(v25 * v25) + (float)(v23 * v23)));
  v28 = v23 * (float)(1.0 / v27);
  v29 = v25 * (float)(1.0 / v27);
  v30 = (float)(this->m_vertices[2].m_floats[2] * (float)((float)(1.0 / v27) * v26))
      + (float)((float)(this->m_vertices[2].m_floats[1] * v29) + (float)(this->m_vertices[2].m_floats[0] * v28));
  v46.m_floats[0] = v28;
  v46.m_floats[1] = v29;
  v46.m_floats[2] = (float)(1.0 / v27) * v26;
  v46.m_floats[3] = v30;
  v31 = bt_plane_clip_polygon(&v46, &clipped, v17, &polygon_points);
  if ( !v31 )
    return 0;
  v32 = this->m_vertices[0].m_floats[0] - this->m_vertices[2].m_floats[0];
  v33 = this->m_vertices[0].m_floats[1] - this->m_vertices[2].m_floats[1];
  v34 = this->m_vertices[0].m_floats[2] - this->m_vertices[2].m_floats[2];
  v35 = this->m_plane.m_floats[2];
  v36 = this->m_plane.m_floats[1];
  v37 = (float)(v33 * v35) - (float)(v34 * v36);
  v38 = this->m_plane.m_floats[0];
  v39 = (float)(v34 * v38) - (float)(v35 * v32);
  v40 = (float)(v32 * v36) - (float)(v33 * v38);
  v41 = fsqrt((float)(v40 * v40) + (float)((float)(v39 * v39) + (float)(v37 * v37)));
  v42 = v37 * (float)(1.0 / v41);
  v43 = v39 * (float)(1.0 / v41);
  v44 = (float)(this->m_vertices[0].m_floats[2] * (float)((float)(1.0 / v41) * v40))
      + (float)((float)(this->m_vertices[0].m_floats[1] * v43) + (float)(this->m_vertices[0].m_floats[0] * v42));
  v46.m_floats[0] = v42;
  v46.m_floats[1] = v43;
  v46.m_floats[2] = (float)(1.0 / v41) * v40;
  v46.m_floats[3] = v44;
  return bt_plane_clip_polygon(&v46, &polygon_points, v31, clipped_points);
}


