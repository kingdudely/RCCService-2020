// Address: 0x1d5d180 | Name: _Z22ThreePlaneIntersectionRK7btPlaneS1_S1_
btVector3 __fastcall ThreePlaneIntersection(const btPlane *p0, const btPlane *p1, const btPlane *p2)
{
  __m128 v3; // xmm10
  __m128 v4; // xmm0
  __m128 v5; // xmm13
  __m128 v6; // xmm1
  __m128 v7; // xmm9
  __m128 v8; // xmm2
  __m128 v9; // xmm11
  __m128 v10; // xmm6
  __m128i v11; // xmm12
  __m128 v12; // xmm5
  __m128 dist_low; // xmm8
  __m128 v14; // xmm14
  __m128 v15; // xmm4
  __m128 v16; // xmm7
  __m128 v17; // xmm3
  __m128 v18; // xmm1
  __m128 v19; // xmm7
  __m128 v20; // xmm0
  __m128 v21; // xmm5
  __m128 v22; // xmm6
  __m128 v23; // xmm4
  __m128 v24; // xmm3
  __m128 v25; // xmm1
  __m128 v26; // xmm5
  btVector3 result; // xmm1_8:xmm0_8

  v3 = (__m128)_mm_loadl_epi64((const __m128i *)p0);
  v4 = (__m128)*(unsigned __int64 *)p1->normal.m_floats;
  v5 = (__m128)_mm_loadl_epi64((const __m128i *)&p2->normal.m_floats[1]);
  v6 = (__m128)LODWORD(p2->normal.m_floats[0]);
  v7 = _mm_unpacklo_ps((__m128)LODWORD(p2->dist), (__m128)LODWORD(p1->dist));
  v8 = (__m128)LODWORD(p1->normal.m_floats[2]);
  v8.m128_f32[0] = (float)(v8.m128_f32[0] * v6.m128_f32[0])
                 - (float)(*(float *)_mm_shuffle_epi32((__m128i)v5, 229).m128i_i32 * v4.m128_f32[0]);
  v9 = (__m128)_mm_shuffle_epi32((__m128i)v4, 229);
  v10 = _mm_sub_ps(
          _mm_mul_ps(v4, v5),
          _mm_mul_ps(
            _mm_unpacklo_ps(v6, v5),
            _mm_shuffle_ps(_mm_shuffle_ps((__m128)LODWORD(p1->normal.m_floats[2]), v9, 0), v9, 226)));
  v11 = _mm_shuffle_epi32((__m128i)v3, 229);
  v12 = (__m128)LODWORD(p0->normal.m_floats[2]);
  dist_low = (__m128)LODWORD(p0->dist);
  v14 = v3;
  v14.m128_f32[0] = v12.m128_f32[0];
  v15 = _mm_sub_ps(
          _mm_mul_ps(
            _mm_unpacklo_ps((__m128)LODWORD(p1->normal.m_floats[2]), v12),
            (__m128)_mm_unpacklo_epi32(v11, (__m128i)v5)),
          _mm_mul_ps(_mm_shuffle_ps(_mm_shuffle_ps(v5, v9, 1), v9, 226), v14));
  v16 = _mm_unpacklo_ps(v12, v3);
  v17 = _mm_sub_ps(
          _mm_mul_ps(_mm_shuffle_ps(_mm_shuffle_ps(v5, v4, 1), v4, 226), v16),
          _mm_mul_ps(
            _mm_unpacklo_ps((__m128)LODWORD(p1->normal.m_floats[2]), v6),
            _mm_shuffle_ps(_mm_shuffle_ps(v12, v3, 0), v3, 226)));
  v18 = _mm_sub_ps(
          _mm_mul_ps(_mm_shuffle_ps(_mm_shuffle_ps(v6, v9, 0), v9, 226), v3),
          _mm_mul_ps(_mm_unpacklo_ps(v4, v5), (__m128)_mm_unpacklo_epi32(v11, (__m128i)v3)));
  v19 = _mm_mul_ps(v16, v10);
  v20 = (__m128)0xBF800000;
  v20.m128_f32[0] = -1.0
                  / (float)((float)(_mm_shuffle_ps(v19, v19, 229).m128_f32[0]
                                  + (float)(*(float *)v11.m128i_i32 * v8.m128_f32[0]))
                          + v19.m128_f32[0]);
  v21 = _mm_shuffle_ps(dist_low, dist_low, 224);
  dist_low.m128_f32[0] = dist_low.m128_f32[0] * v10.m128_f32[0];
  v22 = _mm_shuffle_ps(v10, v10, 229);
  v23 = _mm_mul_ps(v15, v7);
  v24 = _mm_mul_ps(v17, v7);
  v25 = _mm_mul_ps(v18, v7);
  v26 = _mm_add_ps(
          _mm_shuffle_ps(_mm_shuffle_ps(v24, v23, 17), v23, 226),
          _mm_mul_ps(_mm_shuffle_ps(_mm_shuffle_ps(v8, v22, 0), v22, 226), v21));
  v8.m128_f32[0] = (float)((float)(_mm_shuffle_ps(v25, v25, 229).m128_f32[0] + dist_low.m128_f32[0]) + v25.m128_f32[0])
                 * v20.m128_f32[0];
  *(_QWORD *)result.m_floats = _mm_mul_ps(_mm_shuffle_ps(v20, v20, 224), _mm_add_ps(_mm_unpacklo_ps(v23, v24), v26)).m128_u64[0];
  result.m_floats[3] = 0.0;
  result.m_floats[2] = v8.m128_f32[0];
  return result;
}


// Address: 0x1d5d300 | Name: _Z21PlaneLineIntersectionRK7btPlaneRK9btVector3S4_
btVector3 __fastcall PlaneLineIntersection(const btPlane *plane, const btVector3 *p0, const btVector3 *p1)
{
  __m128 v4; // xmm1
  __m128 v5; // xmm0
  __m128 v6; // xmm3
  __m128 v7; // xmm2
  __m128 v8; // xmm7
  __m128 v9; // xmm4
  float v10; // xmm5_4
  __m128 v11; // xmm4
  __m128 v12; // xmm4
  btVector3 result; // xmm1_8:xmm0_8

  if ( !(_BYTE)byte_2AAE608 && __cxa_guard_acquire(&byte_2AAE608) )
    __cxa_guard_release(&byte_2AAE608);
  v4 = (__m128)LODWORD(p1->m_floats[0]);
  v5 = (__m128)LODWORD(p0->m_floats[0]);
  v4.m128_f32[0] = v4.m128_f32[0] - v5.m128_f32[0];
  v6 = (__m128)*(unsigned __int64 *)&p0->m_floats[1];
  v7 = _mm_sub_ps((__m128)*(unsigned __int64 *)&p1->m_floats[1], v6);
  v8 = _mm_mul_ps((__m128)*(unsigned __int64 *)&plane->normal.m_floats[1], v7);
  v9 = _mm_mul_ps((__m128)*(unsigned __int64 *)&plane->normal.m_floats[1], v6);
  v10 = (float)(plane->normal.m_floats[0] * v5.m128_f32[0]) + v9.m128_f32[0];
  v11 = _mm_shuffle_ps(v9, v9, 229);
  v11.m128_f32[0] = (float)(v11.m128_f32[0] + v10) + plane->dist;
  v12 = _mm_xor_ps(v11, *(__m128 *)&stru_3E4970.x);
  v12.m128_f32[0] = v12.m128_f32[0]
                  / (float)(_mm_shuffle_ps(v8, v8, 229).m128_f32[0]
                          + (float)((float)(plane->normal.m_floats[0] * v4.m128_f32[0]) + v8.m128_f32[0]));
  *(_QWORD *)result.m_floats = _mm_add_ps(
                                 _mm_unpacklo_ps(v5, v6),
                                 _mm_mul_ps(_mm_unpacklo_ps(v4, v7), _mm_shuffle_ps(v12, v12, 224))).m128_u64[0];
  result.m_floats[3] = 0.0;
  result.m_floats[2] = *(float *)_mm_shuffle_epi32((__m128i)v6, 229).m128i_i32
                     + (float)(_mm_shuffle_ps(v7, v7, 229).m128_f32[0] * v12.m128_f32[0]);
  return result;
}


// Address: 0x1d5d500 | Name: _Z20DistanceBetweenLinesRK9btVector3S1_S1_S1_PS_S2_
btScalar __fastcall DistanceBetweenLines(
        const btVector3 *ustart,
        const btVector3 *udir,
        const btVector3 *vstart,
        const btVector3 *vdir,
        btVector3 *upoint,
        btVector3 *vpoint)
{
  __m128 v10; // xmm1
  __m128 v11; // xmm3
  __m128 v12; // xmm4
  __m128 v13; // xmm3
  __m128 v14; // xmm1
  __m128 v15; // xmm4
  __m128 v16; // xmm1
  float v17; // xmm2_4
  __m128 v18; // xmm12
  __m128 v19; // xmm3
  __m128 v20; // xmm7
  __m128 v21; // xmm3
  __m128 v22; // xmm5
  __m128 v23; // xmm10
  __m128 v24; // xmm8
  float v25; // xmm9_4
  float v26; // xmm11_4
  float v27; // xmm6_4
  __m128 v28; // xmm1
  __m128 v29; // xmm0
  __m128 v30; // xmm2
  __m128 v31; // xmm4
  __m128 v32; // xmm3
  float v33; // xmm1_4
  __m128 v34; // xmm1
  __m128 v35; // xmm1
  float v36; // xmm9_4
  btVector3 v37; // xmm1
  __m128 v38; // xmm0
  btVector3 v39; // kr00_16
  __m128 v40; // xmm2
  __m128 v41; // xmm0
  __m128 v42; // xmm4
  __m128 v43; // xmm5
  __m128 v44; // xmm1
  float v45; // xmm3_4
  __m128 v46; // xmm12
  __m128 v47; // xmm0
  __m128 v48; // xmm3
  btVector3 v49; // xmm1
  btVector3 v50; // kr10_16
  btPlane plane; // [rsp+8h] [rbp-70h] BYREF
  btVector3 p1; // [rsp+20h] [rbp-58h] BYREF
  __m128 v54; // [rsp+30h] [rbp-48h]

  if ( !(_BYTE)byte_2AAE620 && __cxa_guard_acquire(&byte_2AAE620) )
    __cxa_guard_release(&byte_2AAE620);
  v10 = (__m128)_mm_loadl_epi64((const __m128i *)&vdir->m_floats[1]);
  v11 = (__m128)LODWORD(vdir->m_floats[0]);
  v20 = (__m128)LODWORD(udir->m_floats[2]);
  v12 = (__m128)*(unsigned __int64 *)udir->m_floats;
  v20.m128_f32[0] = (float)(v20.m128_f32[0] * v11.m128_f32[0])
                  - (float)(*(float *)_mm_shuffle_epi32((__m128i)v10, 229).m128i_i32 * v12.m128_f32[0]);
  v13 = _mm_unpacklo_ps(v11, v10);
  v14 = _mm_mul_ps(v10, v12);
  v15 = (__m128)_mm_shuffle_epi32((__m128i)v12, 229);
  v16 = _mm_sub_ps(
          v14,
          _mm_mul_ps(_mm_shuffle_ps(_mm_shuffle_ps((__m128)LODWORD(udir->m_floats[2]), v15, 0), v15, 226), v13));
  v17 = _mm_shuffle_ps(v16, v16, 229).m128_f32[0];
  v18 = (__m128)0x3F800000u;
  v19 = (__m128)0x3F800000u;
  v19.m128_f32[0] = 1.0
                  / fsqrt(
                      (float)(v16.m128_f32[0] * v16.m128_f32[0])
                    + (float)((float)(v20.m128_f32[0] * v20.m128_f32[0]) + (float)(v17 * v17)));
  v20.m128_f32[0] = v20.m128_f32[0] * v19.m128_f32[0];
  v21 = _mm_mul_ps(_mm_shuffle_ps(v19, v19, 224), v16);
  v22 = _mm_shuffle_ps(v21, v21, 229);
  stru_2AAE610 = (btVector3)_mm_shuffle_ps(_mm_shuffle_ps(v20, v22, 0), _mm_shuffle_ps((__m128)0LL, v21, 0), 34);
  v23 = (__m128)_mm_loadl_epi64((const __m128i *)ustart);
  v24 = (__m128)LODWORD(ustart->m_floats[2]);
  v25 = vstart->m_floats[0];
  v26 = vstart->m_floats[1];
  v27 = vstart->m_floats[2];
  v28 = v21;
  v28.m128_f32[0] = (float)((float)(v21.m128_f32[0] * v27)
                          + (float)((float)(v20.m128_f32[0] * v26) + (float)(vstart->m_floats[0] * v22.m128_f32[0])))
                  - (float)((float)(v21.m128_f32[0] * v24.m128_f32[0])
                          + (float)((float)(*(float *)_mm_shuffle_epi32((__m128i)v23, 229).m128i_i32 * v20.m128_f32[0])
                                  + (float)(v23.m128_f32[0] * v22.m128_f32[0])));
  v54 = _mm_and_ps(v28, (__m128)xmmword_3E5B40);
  if ( upoint )
  {
    v29 = (__m128)*(unsigned __int64 *)&vdir->m_floats[1];
    v30 = (__m128)LODWORD(vdir->m_floats[0]);
    v31 = (__m128)_mm_shuffle_epi32((__m128i)v29, 229);
    v32 = _mm_sub_ps(
            _mm_mul_ps(v21, v29),
            _mm_mul_ps(_mm_shuffle_ps(_mm_shuffle_ps(v30, v31, 0), v31, 226), _mm_unpacklo_ps(v20, v21)));
    v20.m128_f32[0] = (float)(v20.m128_f32[0] * v30.m128_f32[0]) - (float)(v22.m128_f32[0] * v29.m128_f32[0]);
    v33 = _mm_shuffle_ps(v32, v32, 229).m128_f32[0];
    v29.m128_f32[0] = fsqrt(
                        (float)(v20.m128_f32[0] * v20.m128_f32[0])
                      + (float)((float)(v33 * v33) + (float)(v32.m128_f32[0] * v32.m128_f32[0])));
    v34 = (__m128)0x3F800000u;
    v34.m128_f32[0] = 1.0 / v29.m128_f32[0];
    v20.m128_f32[0] = v20.m128_f32[0] * (float)(1.0 / v29.m128_f32[0]);
    v35 = _mm_mul_ps(_mm_shuffle_ps(v34, v34, 224), v32);
    v29.m128_f32[0] = _mm_shuffle_ps(v35, v35, 229).m128_f32[0];
    v36 = v25 * v35.m128_f32[0];
    v37 = (btVector3)_mm_shuffle_ps(v35, _mm_shuffle_ps((__m128)0LL, v20, 1), 36);
    plane.normal = v37;
    plane.dist = -(float)((float)(v27 * v20.m128_f32[0]) + (float)((float)(v26 * v29.m128_f32[0]) + v36));
    v38 = (__m128)*(unsigned __int64 *)udir->m_floats;
    v24.m128_f32[0] = v24.m128_f32[0] + udir->m_floats[2];
    p1 = (btVector3)_mm_shuffle_ps(_mm_add_ps(v23, v38), _mm_shuffle_ps((__m128)0LL, v24, 1), 36);
    v39 = PlaneLineIntersection(&plane, ustart, &p1);
    *(_QWORD *)v37.m_floats = *(_QWORD *)&v39.m_floats[2];
    v38.m128_u64[0] = *(_QWORD *)v39.m_floats;
    v18 = (__m128)0x3F800000u;
    *(__m128 *)upoint = _mm_movelh_ps(v38, (__m128)v37);
  }
  if ( vpoint )
  {
    v40 = (__m128)*(unsigned __int64 *)&udir->m_floats[1];
    v41 = (__m128)_mm_loadl_epi64((const __m128i *)&stru_2AAE610.m_floats[1]);
    v42 = (__m128)_mm_shuffle_epi32((__m128i)v41, 229);
    v43 = (__m128)_mm_shuffle_epi32((__m128i)v40, 229);
    v44 = _mm_sub_ps(
            _mm_mul_ps(_mm_shuffle_ps(_mm_shuffle_ps((__m128)LODWORD(stru_2AAE610.m_floats[0]), v42, 0), v42, 226), v40),
            _mm_mul_ps(_mm_shuffle_ps(_mm_shuffle_ps((__m128)LODWORD(udir->m_floats[0]), v43, 0), v43, 226), v41));
    v41.m128_f32[0] = (float)(v41.m128_f32[0] * udir->m_floats[0]) - (float)(v40.m128_f32[0] * stru_2AAE610.m_floats[0]);
    v45 = _mm_shuffle_ps(v44, v44, 229).m128_f32[0];
    v18.m128_f32[0] = v18.m128_f32[0]
                    / fsqrt(
                        (float)(v41.m128_f32[0] * v41.m128_f32[0])
                      + (float)((float)(v45 * v45) + (float)(v44.m128_f32[0] * v44.m128_f32[0])));
    v41.m128_f32[0] = v41.m128_f32[0] * v18.m128_f32[0];
    v46 = _mm_mul_ps(_mm_shuffle_ps(v18, v18, 224), v44);
    plane.normal = (btVector3)_mm_shuffle_ps(v46, _mm_shuffle_ps((__m128)0LL, v41, 1), 36);
    plane.dist = -(float)((float)(v41.m128_f32[0] * ustart->m_floats[2])
                        + (float)((float)(_mm_shuffle_ps(v46, v46, 229).m128_f32[0] * ustart->m_floats[1])
                                + (float)(ustart->m_floats[0] * v46.m128_f32[0])));
    v47 = (__m128)*(unsigned __int64 *)vstart->m_floats;
    v48 = (__m128)LODWORD(vstart->m_floats[2]);
    v48.m128_f32[0] = v48.m128_f32[0] + vdir->m_floats[2];
    v49 = (btVector3)_mm_shuffle_ps(
                       _mm_add_ps((__m128)*(unsigned __int64 *)vdir->m_floats, v47),
                       _mm_shuffle_ps((__m128)0LL, v48, 1),
                       36);
    p1 = v49;
    v50 = PlaneLineIntersection(&plane, vstart, &p1);
    *(_QWORD *)v49.m_floats = *(_QWORD *)&v50.m_floats[2];
    v47.m128_u64[0] = *(_QWORD *)v50.m_floats;
    *(__m128 *)vpoint = _mm_movelh_ps(v47, (__m128)v49);
  }
  return v54.m128_f32[0];
}


// Address: 0x1d5d890 | Name: _ZN7ConvexHC2Eiii
void __fastcall ConvexH::ConvexH(ConvexH *this, int vertices_size, int edges_size, int facets_size)
{
  int v4; // r14d
  btVector3 *v8; // r14
  __int64 m_size; // rdx
  __int64 v10; // rax
  __int64 v11; // rcx
  int v12; // eax
  btVector3 *v13; // rsi
  __int64 v14; // rdx
  __int64 v15; // rdi
  __int64 v16; // rcx
  __int64 v17; // rax
  btVector3 *m_data; // rdi
  __int64 v19; // rax
  __int64 v20; // rcx
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // rax
  ConvexH::HalfEdge *v24; // rbp
  __int64 v25; // rdx
  unsigned __int64 v26; // rcx
  __int64 v27; // rax
  __int64 v28; // rcx
  __int64 v29; // rdx
  __int64 v30; // rax
  ConvexH::HalfEdge *v31; // rdi
  int v32; // r15d
  btPlane *v33; // rbp
  int v34; // eax
  __int64 v35; // r8
  unsigned __int64 v36; // rdx
  __int64 v37; // rax
  __int64 v38; // rdx
  __int64 v39; // r8
  __int64 v40; // rsi
  btPlane *v41; // rdi
  btPlane *v42; // rcx
  btPlane *v43; // rcx
  btPlane *v44; // rcx
  __int64 v45; // rcx
  __int64 v46; // rax
  btPlane *v47; // rdx
  btPlane *v48; // rdi
  __int64 v49; // rcx
  btPlane *v50; // rsi
  __int64 v51; // rdi
  __int64 v52; // rax
  __int64 v53; // rcx
  btPlane *v54; // rdx
  btPlane *v55; // rdx
  btVector3 v56; // [rsp+4h] [rbp-44h]

  v4 = facets_size;
  this->vertices.m_ownsMemory = 1;
  this->vertices.m_data = 0;
  *(_QWORD *)&this->vertices.m_size = 0;
  this->edges.m_ownsMemory = 1;
  this->edges.m_data = 0;
  *(_QWORD *)&this->edges.m_size = 0;
  this->facets.m_ownsMemory = 1;
  this->facets.m_data = 0;
  *(_QWORD *)&this->facets.m_size = 0;
  if ( vertices_size > 0 )
  {
    ++gNumAlignedAllocs;
    v8 = (btVector3 *)sAlignedAllocFunc(16LL * vertices_size, 16);
    m_size = this->vertices.m_size;
    if ( m_size <= 0 )
      goto LABEL_12;
    v10 = m_size & 3;
    if ( (unsigned __int64)(m_size - 1) >= 3 )
    {
      v13 = v8 + 3;
      v14 = m_size - v10;
      v15 = 0;
      v11 = 0;
      do
      {
        v8[v15] = this->vertices.m_data[v15];
        v13[v15 - 2] = this->vertices.m_data[v15 + 1];
        v13[v15 - 1] = this->vertices.m_data[v15 + 2];
        v13[v15] = this->vertices.m_data[v15 + 3];
        v11 += 4;
        v15 += 4;
      }
      while ( v14 != v11 );
      if ( !v10 )
      {
LABEL_12:
        m_data = this->vertices.m_data;
        if ( m_data )
        {
          if ( this->vertices.m_ownsMemory )
          {
            ++gNumAlignedFree;
            sAlignedFreeFunc(m_data);
          }
          this->vertices.m_data = 0;
        }
        this->vertices.m_ownsMemory = 1;
        this->vertices.m_data = v8;
        this->vertices.m_capacity = vertices_size;
        *v8 = v56;
        v4 = facets_size;
        if ( vertices_size == 1 )
          goto LABEL_25;
        v19 = ((_BYTE)vertices_size - 1) & 3;
        if ( (unsigned __int64)(vertices_size - 2LL) >= 3 )
        {
          v20 = 1;
          v21 = 0;
          do
          {
            this->vertices.m_data[v21 + 1] = v56;
            this->vertices.m_data[v21 + 2] = v56;
            this->vertices.m_data[v21 + 3] = v56;
            this->vertices.m_data[v21 + 4] = v56;
            v20 += 4;
            v21 += 4;
          }
          while ( vertices_size - v19 != v20 );
          if ( (((_BYTE)vertices_size - 1) & 3) == 0 )
            goto LABEL_25;
        }
        else
        {
          v20 = 1;
          if ( (((_BYTE)vertices_size - 1) & 3) == 0 )
          {
LABEL_25:
            v12 = this->edges.m_size;
            goto LABEL_26;
          }
        }
        v22 = v20;
        v23 = -v19;
        do
        {
          this->vertices.m_data[v22++] = v56;
          ++v23;
        }
        while ( v23 );
        goto LABEL_25;
      }
    }
    else
    {
      v11 = 0;
      if ( (m_size & 3) == 0 )
        goto LABEL_12;
    }
    v16 = v11;
    v17 = -v10;
    do
    {
      v8[v16] = this->vertices.m_data[v16];
      ++v16;
      ++v17;
    }
    while ( v17 );
    goto LABEL_12;
  }
  v12 = 0;
LABEL_26:
  this->vertices.m_size = vertices_size;
  if ( v12 >= edges_size || this->edges.m_capacity >= edges_size )
    goto LABEL_45;
  if ( edges_size )
  {
    ++gNumAlignedAllocs;
    v24 = (ConvexH::HalfEdge *)sAlignedAllocFunc(4LL * edges_size, 16);
    v12 = this->edges.m_size;
    if ( v12 <= 0 )
      goto LABEL_40;
LABEL_32:
    v25 = v12;
    v26 = v12 - 1LL;
    v27 = v12 & 3;
    if ( v26 >= 3 )
    {
      v29 = v25 - v27;
      v28 = 0;
      do
      {
        v24[v28] = this->edges.m_data[v28];
        v24[v28 + 1] = this->edges.m_data[v28 + 1];
        v24[v28 + 2] = this->edges.m_data[v28 + 2];
        v24[v28 + 3] = this->edges.m_data[v28 + 3];
        v28 += 4;
      }
      while ( v29 != v28 );
      if ( !v27 )
        goto LABEL_40;
    }
    else
    {
      v28 = 0;
      if ( !v27 )
        goto LABEL_40;
    }
    v30 = -v27;
    do
    {
      v24[v28] = this->edges.m_data[v28];
      ++v28;
      ++v30;
    }
    while ( v30 );
    goto LABEL_40;
  }
  v24 = 0;
  if ( v12 > 0 )
    goto LABEL_32;
LABEL_40:
  v31 = this->edges.m_data;
  if ( v31 )
  {
    if ( this->edges.m_ownsMemory )
    {
      ++gNumAlignedFree;
      sAlignedFreeFunc(v31);
    }
    this->edges.m_data = 0;
  }
  this->edges.m_ownsMemory = 1;
  this->edges.m_data = v24;
  this->edges.m_capacity = edges_size;
LABEL_45:
  this->edges.m_size = edges_size;
  v32 = this->facets.m_size;
  if ( v32 >= v4 )
    goto LABEL_69;
  if ( this->facets.m_capacity < v4 )
  {
    if ( v4 )
    {
      ++gNumAlignedAllocs;
      v33 = (btPlane *)sAlignedAllocFunc(20LL * v4, 16);
      v34 = this->facets.m_size;
      if ( v34 <= 0 )
        goto LABEL_59;
    }
    else
    {
      v33 = 0;
      v34 = this->facets.m_size;
      if ( v32 <= 0 )
      {
LABEL_59:
        v48 = this->facets.m_data;
        if ( v48 )
        {
          if ( this->facets.m_ownsMemory )
          {
            ++gNumAlignedFree;
            sAlignedFreeFunc(v48);
          }
          this->facets.m_data = 0;
        }
        this->facets.m_ownsMemory = 1;
        this->facets.m_data = v33;
        this->facets.m_capacity = v4;
        goto LABEL_64;
      }
    }
    v35 = v34;
    v36 = v34 - 1LL;
    v37 = v34 & 3;
    if ( v36 >= 3 )
    {
      v39 = v35 - v37;
      v40 = 0;
      v38 = 0;
      do
      {
        v41 = this->facets.m_data;
        v33[v40].dist = v41[v40].dist;
        v33[v40].normal = v41[v40].normal;
        v42 = this->facets.m_data;
        v33[v40 + 1].dist = v42[v40 + 1].dist;
        v33[v40 + 1].normal = v42[v40 + 1].normal;
        v43 = this->facets.m_data;
        v33[v40 + 2].dist = v43[v40 + 2].dist;
        v33[v40 + 2].normal = v43[v40 + 2].normal;
        v44 = this->facets.m_data;
        v33[v40 + 3].dist = v44[v40 + 3].dist;
        v33[v40 + 3].normal = v44[v40 + 3].normal;
        v38 += 4;
        v40 += 4;
      }
      while ( v39 != v38 );
      if ( !v37 )
        goto LABEL_59;
    }
    else
    {
      v38 = 0;
      if ( !v37 )
        goto LABEL_59;
    }
    v45 = v38;
    v46 = -v37;
    do
    {
      v47 = this->facets.m_data;
      v33[v45].dist = v47[v45].dist;
      v33[v45].normal = v47[v45].normal;
      ++v45;
      ++v46;
    }
    while ( v46 );
    goto LABEL_59;
  }
LABEL_64:
  v49 = v32;
  if ( (((_BYTE)v4 - (_BYTE)v32) & 1) != 0 )
  {
    v50 = this->facets.m_data;
    v51 = v32;
    v50[v51].normal = v56;
    v50[v51].dist = 0.0;
    v49 = v32 + 1LL;
  }
  if ( v4 + ~(__int64)v32 )
  {
    v52 = v4 - v49;
    v53 = v49;
    do
    {
      v54 = this->facets.m_data;
      v54[v53].normal = v56;
      v54[v53].dist = 0.0;
      v55 = this->facets.m_data;
      v55[v53 + 1].normal = v56;
      v55[v53 + 1].dist = 0.0;
      v53 += 2;
      v52 -= 2;
    }
    while ( v52 );
  }
LABEL_69:
  this->facets.m_size = v4;
}


// Address: 0x1d5e230 | Name: _ZeqRK4int3S1_
int __fastcall operator==(const int3 *a, const int3 *b)
{
  return a->x == b->x && a->y == b->y && a->z == b->z;
}


// Address: 0x1d5e250 | Name: _Z5aboveP9btVector3RK4int3RKS_f
_BOOL8 __fastcall above(btVector3 *vertices, const int3 *t, const btVector3 *p, btScalar epsilon)
{
  __int64 y; // rcx
  __int64 x; // rax
  float v6; // xmm8_4
  __m128 v7; // xmm3
  __m128 v8; // xmm9
  __m128 v9; // xmm6
  __int64 z; // rsi
  __m128 v11; // xmm5
  __m128 v12; // xmm7
  __m128 v13; // xmm6
  __m128 v14; // xmm2
  __m128 v15; // xmm4
  __m128 v16; // xmm1
  __m128 v17; // xmm5
  __m128 v18; // xmm6
  __m128 v19; // xmm4
  float v20; // xmm3_4
  __m128 v21; // xmm1
  float v22; // xmm6_4
  __m128 v23; // xmm5
  __m128 v24; // xmm4
  __m128 v25; // xmm4

  y = t->y;
  x = t->x;
  v6 = vertices[x].m_floats[0];
  v7 = (__m128)LODWORD(vertices[y].m_floats[0]);
  v7.m128_f32[0] = v7.m128_f32[0] - v6;
  v8 = (__m128)*(unsigned __int64 *)&vertices[x].m_floats[1];
  v9 = (__m128)*(unsigned __int64 *)&vertices[y].m_floats[1];
  z = t->z;
  v11 = (__m128)LODWORD(vertices[z].m_floats[1]);
  v11.m128_f32[0] = v11.m128_f32[0] - v9.m128_f32[0];
  v12 = (__m128)_mm_shuffle_epi32((__m128i)v9, 229);
  v13 = _mm_sub_ps(v9, v8);
  v14 = _mm_sub_ps(
          _mm_unpacklo_ps((__m128)LODWORD(vertices[z].m_floats[2]), (__m128)LODWORD(vertices[z].m_floats[0])),
          _mm_shuffle_ps(_mm_shuffle_ps((__m128)LODWORD(vertices[y].m_floats[0]), v12, 0), v12, 226));
  v15 = _mm_mul_ps(v13, v14);
  v16 = v7;
  v7.m128_f32[0] = v7.m128_f32[0] * v11.m128_f32[0];
  v17 = _mm_unpacklo_ps(v11, v14);
  v14.m128_f32[0] = _mm_shuffle_ps(v14, v14, 229).m128_f32[0] * v13.m128_f32[0];
  v18 = _mm_shuffle_ps(v13, v13, 229);
  v19 = _mm_sub_ps(v15, _mm_mul_ps(v17, _mm_shuffle_ps(_mm_shuffle_ps(v16, v18, 0), v18, 226)));
  v20 = v7.m128_f32[0] - v14.m128_f32[0];
  v21 = _mm_mul_ps(v19, v19);
  v22 = fsqrt((float)(v20 * v20) + (float)(_mm_shuffle_ps(v21, v21, 229).m128_f32[0] + v21.m128_f32[0]));
  v23 = (__m128)0x3F800000u;
  if ( v22 == 0.0 )
  {
    v24 = 0;
  }
  else
  {
    v23.m128_f32[0] = 1.0 / v22;
    v23 = _mm_mul_ps(_mm_shuffle_ps(v23, v23, 224), v19);
    v24 = 0;
    v24.m128_f32[0] = v20 * (float)(1.0 / v22);
  }
  v25 = _mm_mul_ps(
          _mm_shuffle_ps(_mm_shuffle_ps(v24, v23, 16), v23, 226),
          _mm_sub_ps((__m128)*(unsigned __int64 *)&p->m_floats[1], v8));
  return (float)(_mm_shuffle_ps(v25, v25, 229).m128_f32[0]
               + (float)((float)((float)(p->m_floats[0] - v6) * v23.m128_f32[0]) + v25.m128_f32[0])) > epsilon;
}


// Address: 0x1d5e370 | Name: _Z7hasedgeRK4int3ii
int __fastcall hasedge(const int3 *t, int a, int b)
{
  int x; // ecx
  int y; // eax
  int z; // edi

  x = t->x;
  y = t->y;
  if ( t->x == a && y == b )
    return 1;
  z = t->z;
  return y == a && z == b || (a ^ z | b ^ x) == 0;
}


// Address: 0x1d5e3a0 | Name: _Z7hasvertRK4int3i
int __fastcall hasvert(const int3 *t, int v)
{
  int result; // eax

  result = 1;
  if ( t->x != v && t->y != v )
    return t->z == v;
  return result;
}


// Address: 0x1d5e3c0 | Name: _Z9shareedgeRK4int3S1_
int __fastcall shareedge(const int3 *a, const int3 *b)
{
  int x; // ecx
  int y; // eax
  int z; // r8d
  int v5; // edx
  int v6; // edi
  int v7; // edx
  int v8; // edi
  int v9; // edi
  int v10; // esi

  x = a->x;
  y = a->y;
  z = a->z;
  v5 = b->x;
  v6 = b->y;
  if ( __PAIR64__(x, y) == *(_QWORD *)&b->x || y == v6 && z == v5 )
    return 1;
  if ( x == v5 && z == v6 )
    return 1;
  v7 = b->y;
  v8 = b->z;
  if ( __PAIR64__(x, y) == __PAIR64__(v8, v7) || y == v8 && z == v7 )
    return 1;
  if ( x == v7 && z == v8 )
    return 1;
  v9 = b->x;
  v10 = b->z;
  if ( x == v9 && y == v10 )
    return 1;
  return y == v9 && z == v10 || (v9 ^ z | v10 ^ x) == 0;
}


// Address: 0x1d5e440 | Name: _ZN14btHullTriangle4neibEii
int *__fastcall btHullTriangle::neib(btHullTriangle *this, int a, int b)
{
  int x; // ecx
  int y; // eax
  __int64 v5; // rax
  int z; // r8d
  int *result; // rax

  x = this->x;
  if ( this->x == a && this->y == b || (y = this->y, x == b) && y == a )
  {
    v5 = 2;
    return &this->n.x + v5;
  }
  if ( y == a && this->z == b || (z = this->z, y == b) && z == a )
  {
    v5 = 0;
    return &this->n.x + v5;
  }
  if ( z == a && x == b || (result = &dword_2868934, z == b) && x == a )
  {
    v5 = 1;
    return &this->n.x + v5;
  }
  return result;
}


// Address: 0x1d5e4a0 | Name: _ZN11HullLibrary6b2bfixEP14btHullTriangleS1_
void __fastcall HullLibrary::b2bfix(HullLibrary *this, btHullTriangle *s, btHullTriangle *t)
{
  int *p_y; // r14
  int *p_z; // r9
  int v6; // r13d
  unsigned __int64 v7; // r10
  unsigned __int64 v8; // r11
  int z; // edi
  __int64 v10; // rcx
  int v11; // edi
  __int64 v12; // rcx
  int v13; // edi
  __int64 v14; // rcx
  int v15; // edi
  __int64 v16; // rcx
  int v17; // edi
  __int64 v18; // rcx
  int v19; // ecx
  __int64 v20; // rax
  int *v21; // rcx
  int *v22; // rcx
  int *v23; // rcx
  int *v24; // rcx
  int *v25; // rcx
  int *v26; // rdi
  int v27; // eax
  int v28; // edx
  int x; // ebp
  int y; // ebx
  int v31; // r15d
  int v32; // ebp
  int v33; // ebx
  btHullTriangle *v34; // r12
  int v35; // ebp
  int v36; // ebx
  int v37; // ebp
  int v38; // ebx
  int v39; // r12d
  int v40; // ebp
  int v41; // ebx
  btHullTriangle *v42; // rbp
  int v43; // ebx
  int v44; // edi
  int3 *v45; // [rsp+0h] [rbp-48h]
  int3 *p_n; // [rsp+8h] [rbp-40h]
  btHullTriangle **m_data; // [rsp+10h] [rbp-38h]

  p_n = &t->n;
  v45 = &s->n;
  m_data = this->m_tris.m_data;
  p_y = &s->y;
  p_z = &s->z;
  v6 = 3;
  v7 = 1;
  v8 = 2;
  do
  {
    v27 = p_y[-3 * (v7 / 3)];
    v28 = p_z[-3 * (v8 / 3)];
    x = t->x;
    y = t->y;
    if ( t->x == v28 && y == v27 || x == v27 && y == v28 )
    {
      v10 = 2;
      goto LABEL_67;
    }
    z = t->z;
    if ( y == v28 && z == v27 || y == v27 && z == v28 )
    {
      v10 = 0;
LABEL_67:
      v21 = &p_n->x + v10;
      goto LABEL_68;
    }
    if ( z == v28 && x == v27 || (v21 = &dword_2868934, z == v27) && (v21 = &dword_2868934, x == v28) )
    {
      v10 = 1;
      goto LABEL_67;
    }
LABEL_68:
    v31 = *v21;
    v32 = s->x;
    v33 = s->y;
    if ( s->x == v27 && v33 == v28 || v32 == v28 && v33 == v27 )
    {
      v12 = 2;
      goto LABEL_73;
    }
    v11 = s->z;
    if ( v33 == v27 && v11 == v28 || v33 == v28 && v11 == v27 )
    {
      v12 = 0;
LABEL_73:
      v22 = &v45->x + v12;
      goto LABEL_74;
    }
    if ( v11 == v27 && v32 == v28 || (v22 = &dword_2868934, v11 == v28) && (v22 = &dword_2868934, v32 == v27) )
    {
      v12 = 1;
      goto LABEL_73;
    }
LABEL_74:
    v34 = m_data[*v22];
    v35 = v34->x;
    v36 = v34->y;
    if ( v34->x == v28 && v36 == v27 || v35 == v27 && v36 == v28 )
    {
      v14 = 2;
      goto LABEL_79;
    }
    v13 = v34->z;
    if ( v36 == v28 && v13 == v27 || v36 == v27 && v13 == v28 )
    {
      v14 = 0;
LABEL_79:
      v23 = &v34->n.x + v14;
      goto LABEL_80;
    }
    if ( v13 == v28 && v35 == v27 || (v23 = &dword_2868934, v13 == v27) && (v23 = &dword_2868934, v35 == v28) )
    {
      v14 = 1;
      goto LABEL_79;
    }
LABEL_80:
    *v23 = v31;
    v37 = s->x;
    v38 = s->y;
    if ( s->x == v27 && v38 == v28 || v37 == v28 && v38 == v27 )
    {
      v16 = 2;
      goto LABEL_85;
    }
    v15 = s->z;
    if ( v38 == v27 && v15 == v28 || v38 == v28 && v15 == v27 )
    {
      v16 = 0;
LABEL_85:
      v24 = &v45->x + v16;
      goto LABEL_86;
    }
    if ( v15 == v27 && v37 == v28 || (v24 = &dword_2868934, v15 == v28) && (v24 = &dword_2868934, v37 == v27) )
    {
      v16 = 1;
      goto LABEL_85;
    }
LABEL_86:
    v39 = *v24;
    v40 = t->x;
    v41 = t->y;
    if ( t->x == v28 && v41 == v27 || v40 == v27 && v41 == v28 )
    {
      v18 = 2;
      goto LABEL_91;
    }
    v17 = t->z;
    if ( v41 == v28 && v17 == v27 || v41 == v27 && v17 == v28 )
    {
      v18 = 0;
LABEL_91:
      v25 = &p_n->x + v18;
      goto LABEL_92;
    }
    if ( v17 == v28 && v40 == v27 || (v25 = &dword_2868934, v17 == v27) && (v25 = &dword_2868934, v40 == v28) )
    {
      v18 = 1;
      goto LABEL_91;
    }
LABEL_92:
    v42 = m_data[*v25];
    v43 = v42->x;
    v44 = v42->y;
    if ( v42->x == v27 && v44 == v28 || v43 == v28 && v44 == v27 )
    {
      v20 = 2;
      goto LABEL_97;
    }
    v19 = v42->z;
    if ( v44 == v27 && v19 == v28 || v44 == v28 && v19 == v27 )
    {
      v20 = 0;
LABEL_97:
      v26 = &v42->n.x + v20;
      goto LABEL_98;
    }
    if ( v19 == v27 && v43 == v28 || (v26 = &dword_2868934, v19 == v28) && (v26 = &dword_2868934, v43 == v27) )
    {
      v20 = 1;
      goto LABEL_97;
    }
LABEL_98:
    *v26 = v39;
    ++p_y;
    ++v7;
    ++p_z;
    ++v8;
    --v6;
  }
  while ( v6 );
}


// Address: 0x1d5e8d0 | Name: _ZN11HullLibrary9removeb2bEP14btHullTriangleS1_
void __fastcall HullLibrary::removeb2b(HullLibrary *this, btHullTriangle *s, btHullTriangle *t)
{
  HullLibrary::b2bfix(this, s, t);
  this->m_tris.m_data[s->id] = 0;
  if ( s )
  {
    ++gNumAlignedFree;
    sAlignedFreeFunc(s);
  }
  this->m_tris.m_data[t->id] = 0;
  if ( t )
  {
    ++gNumAlignedFree;
    sAlignedFreeFunc(t);
  }
}


// Address: 0x1d5e940 | Name: _ZN11HullLibrary18deAllocateTriangleEP14btHullTriangle
void __fastcall HullLibrary::deAllocateTriangle(HullLibrary *this, btHullTriangle *tri)
{
  this->m_tris.m_data[tri->id] = 0;
  if ( tri )
  {
    ++gNumAlignedFree;
    sAlignedFreeFunc(tri);
  }
}


// Address: 0x1d5e970 | Name: _ZN11HullLibrary7checkitEP14btHullTriangle
void __fastcall HullLibrary::checkit(HullLibrary *this, btHullTriangle *t)
{
  ;
}


// Address: 0x1d5e980 | Name: _ZN11HullLibrary16allocateTriangleEiii
btHullTriangle *__fastcall HullLibrary::allocateTriangle(HullLibrary *this, int a, int b, int c)
{
  char *v7; // r14
  int m_size; // eax
  int v9; // ebp
  btHullTriangle **v10; // rbx
  __int64 v11; // rcx
  __int64 v12; // rdx
  __int64 v13; // rcx
  btHullTriangle **m_data; // rdi

  ++gNumAlignedAllocs;
  v7 = (char *)sAlignedAllocFunc(0x24u, 16);
  *(_DWORD *)v7 = a;
  *((_DWORD *)v7 + 1) = b;
  *((_DWORD *)v7 + 2) = c;
  *(_QWORD *)(v7 + 12) = -1;
  *((_DWORD *)v7 + 5) = -1;
  *(_QWORD *)(v7 + 28) = 0xFFFFFFFFLL;
  m_size = this->m_tris.m_size;
  *((_DWORD *)v7 + 6) = m_size;
  if ( m_size == this->m_tris.m_capacity )
  {
    v9 = 1;
    if ( m_size )
      v9 = 2 * m_size;
    if ( m_size < v9 )
    {
      if ( v9 )
      {
        ++gNumAlignedAllocs;
        v10 = (btHullTriangle **)sAlignedAllocFunc(8LL * v9, 16);
        m_size = this->m_tris.m_size;
        if ( m_size <= 0 )
          goto LABEL_17;
      }
      else
      {
        v10 = 0;
        if ( m_size <= 0 )
        {
LABEL_17:
          m_data = this->m_tris.m_data;
          if ( m_data )
          {
            if ( this->m_tris.m_ownsMemory )
            {
              ++gNumAlignedFree;
              sAlignedFreeFunc(m_data);
              m_size = this->m_tris.m_size;
            }
            this->m_tris.m_data = 0;
          }
          this->m_tris.m_ownsMemory = 1;
          this->m_tris.m_data = v10;
          this->m_tris.m_capacity = v9;
          goto LABEL_22;
        }
      }
      v11 = m_size & 3;
      if ( (unsigned __int64)(m_size - 1LL) >= 3 )
      {
        v12 = 0;
        do
        {
          v10[v12] = this->m_tris.m_data[v12];
          v10[v12 + 1] = this->m_tris.m_data[v12 + 1];
          v10[v12 + 2] = this->m_tris.m_data[v12 + 2];
          v10[v12 + 3] = this->m_tris.m_data[v12 + 3];
          v12 += 4;
        }
        while ( m_size - v11 != v12 );
        if ( (m_size & 3) == 0 )
          goto LABEL_17;
      }
      else
      {
        v12 = 0;
        if ( (m_size & 3) == 0 )
          goto LABEL_17;
      }
      v13 = -v11;
      do
      {
        v10[v12] = this->m_tris.m_data[v12];
        ++v12;
        ++v13;
      }
      while ( v13 );
      goto LABEL_17;
    }
  }
LABEL_22:
  this->m_tris.m_data[m_size] = (btHullTriangle *)v7;
  this->m_tris.m_size = m_size + 1;
  return (btHullTriangle *)v7;
}


// Address: 0x1d5eb10 | Name: _ZN11HullLibrary7extrudeEP14btHullTrianglei
void __fastcall HullLibrary::extrude(HullLibrary *this, btHullTriangle *t0, int v)
{
  int y; // ebp
  int z; // r12d
  int m_size; // r14d
  btHullTriangle *Triangle; // rax
  btHullTriangle *v9; // r8
  int x; // ecx
  int v11; // edx
  int v12; // ebp
  __int64 v13; // rax
  int v14; // ecx
  int *v15; // rdx
  btHullTriangle *v16; // r13
  btHullTriangle *v17; // rax
  int v18; // ecx
  int v19; // edi
  __int64 v20; // rcx
  int v21; // ebp
  int *v22; // rdi
  btHullTriangle *v23; // r12
  btHullTriangle **m_data; // rax
  btHullTriangle *v25; // rcx
  int v26; // edx
  int v27; // esi
  __int64 v28; // rdx
  int v29; // ebx
  btHullTriangle *v30; // r14
  int *v31; // rbp
  __int64 v32; // rcx
  btHullTriangle *v33; // rbp
  __int64 v34; // rax
  btHullTriangle **v35; // rcx
  btHullTriangle *v36; // rbp
  __int64 v37; // rax
  btHullTriangle **v38; // rcx
  btHullTriangle *v39; // rbp
  int v40; // r9d
  int v41; // esi
  int v42; // ebx
  bool v43; // zf
  int v44; // esi
  int c; // [rsp+0h] [rbp-58h]
  int ptr; // [rsp+8h] [rbp-50h]
  btHullTriangle *ptra; // [rsp+8h] [rbp-50h]
  btHullTriangle *s; // [rsp+10h] [rbp-48h]
  int v50; // [rsp+18h] [rbp-40h]
  int v51; // [rsp+1Ch] [rbp-3Ch]

  c = t0->x;
  y = t0->y;
  z = t0->z;
  m_size = this->m_tris.m_size;
  Triangle = HullLibrary::allocateTriangle(this, v, y, z);
  Triangle->n.x = t0->n.x;
  Triangle->n.y = m_size + 1;
  Triangle->n.z = m_size + 2;
  v9 = this->m_tris.m_data[t0->n.x];
  x = v9->x;
  v11 = v9->y;
  ptr = y;
  s = Triangle;
  v50 = m_size + 1;
  if ( *(_QWORD *)&v9->x == __PAIR64__(z, y) || x == z && v11 == y )
  {
    v12 = m_size + 2;
    v13 = 2;
LABEL_5:
    v14 = c;
LABEL_6:
    v15 = &v9->n.x + v13;
    goto LABEL_7;
  }
  v40 = v9->z;
  if ( v11 == y && v40 == z || v11 == z && v40 == y )
  {
    v12 = m_size + 2;
    v13 = 0;
    goto LABEL_5;
  }
  if ( v40 == y && x == z )
  {
    v12 = m_size + 2;
    v13 = 1;
    goto LABEL_5;
  }
  v12 = m_size + 2;
  v15 = &dword_2868934;
  if ( v40 != z )
  {
    v14 = c;
    goto LABEL_7;
  }
  v43 = x == ptr;
  v14 = c;
  if ( v43 )
  {
    v13 = 1;
    goto LABEL_6;
  }
LABEL_7:
  *v15 = m_size;
  v16 = HullLibrary::allocateTriangle(this, v, z, v14);
  v16->n.x = t0->n.y;
  v16->n.y = v12;
  v16->n.z = m_size;
  v17 = this->m_tris.m_data[t0->n.y];
  v18 = v17->x;
  v19 = v17->y;
  v51 = v12;
  if ( *(_QWORD *)&v17->x == __PAIR64__(c, z) || v18 == c && v19 == z )
  {
    v20 = 2;
LABEL_11:
    v21 = ptr;
LABEL_12:
    v22 = &v17->n.x + v20;
    goto LABEL_13;
  }
  v41 = v17->z;
  if ( v19 == z && v41 == c || v19 == c && v41 == z )
  {
    v20 = 0;
    goto LABEL_11;
  }
  if ( v41 == z && v18 == c )
  {
    v20 = 1;
    goto LABEL_11;
  }
  v22 = &dword_2868934;
  if ( v41 == c )
  {
    v21 = ptr;
    if ( v18 == z )
    {
      v20 = 1;
      goto LABEL_12;
    }
  }
  else
  {
    v21 = ptr;
  }
LABEL_13:
  *v22 = v50;
  v23 = HullLibrary::allocateTriangle(this, v, c, v21);
  v23->n.x = t0->n.z;
  v23->n.y = m_size;
  v23->n.z = v50;
  ptra = t0;
  m_data = this->m_tris.m_data;
  v25 = m_data[t0->n.z];
  v26 = v25->x;
  v27 = v25->y;
  if ( v25->x == c && v27 == v21 || v26 == v21 && v27 == c )
  {
    v28 = 2;
LABEL_18:
    v29 = v;
    v30 = s;
LABEL_19:
    v31 = &v25->n.x + v28;
    goto LABEL_20;
  }
  v42 = v25->z;
  if ( v27 == c && v42 == v21 || v27 == v21 && v42 == c )
  {
    v28 = 0;
    goto LABEL_18;
  }
  if ( v42 == c && v26 == v21 )
  {
    v28 = 1;
    goto LABEL_18;
  }
  v44 = v21;
  v31 = &dword_2868934;
  if ( v42 == v44 )
  {
    v29 = v;
    v30 = s;
    if ( v26 == c )
    {
      v28 = 1;
      goto LABEL_19;
    }
  }
  else
  {
    v29 = v;
    v30 = s;
  }
LABEL_20:
  *v31 = v51;
  v32 = v30->n.x;
  v33 = m_data[v32];
  if ( v33->x == v29 || v33->y == v29 || v33->z == v29 )
  {
    HullLibrary::b2bfix(this, v30, m_data[v32]);
    this->m_tris.m_data[v30->id] = 0;
    ++gNumAlignedFree;
    sAlignedFreeFunc(v30);
    this->m_tris.m_data[v33->id] = 0;
    if ( v33 )
    {
      ++gNumAlignedFree;
      sAlignedFreeFunc(v33);
    }
  }
  v34 = v16->n.x;
  v35 = this->m_tris.m_data;
  v36 = v35[v34];
  if ( v36->x == v29 || v36->y == v29 || v36->z == v29 )
  {
    HullLibrary::b2bfix(this, v16, v35[v34]);
    this->m_tris.m_data[v16->id] = 0;
    ++gNumAlignedFree;
    sAlignedFreeFunc(v16);
    this->m_tris.m_data[v36->id] = 0;
    if ( v36 )
    {
      ++gNumAlignedFree;
      sAlignedFreeFunc(v36);
    }
  }
  v37 = v23->n.x;
  v38 = this->m_tris.m_data;
  v39 = v38[v37];
  if ( v39->x == v29 || v39->y == v29 || v39->z == v29 )
  {
    HullLibrary::b2bfix(this, v23, v38[v37]);
    this->m_tris.m_data[v23->id] = 0;
    ++gNumAlignedFree;
    sAlignedFreeFunc(v23);
    this->m_tris.m_data[v39->id] = 0;
    if ( v39 )
    {
      ++gNumAlignedFree;
      sAlignedFreeFunc(v39);
    }
  }
  this->m_tris.m_data[ptra->id] = 0;
  ++gNumAlignedFree;
  sAlignedFreeFunc(ptra);
}


// Address: 0x1d5ef30 | Name: _ZN11HullLibrary10extrudableEf
btHullTriangle *__fastcall HullLibrary::extrudable(HullLibrary *this, btScalar a2, btScalar epsilon)
{
  __int64 m_size; // rax
  btHullTriangle **m_data; // rcx
  __int64 v5; // rsi
  btHullTriangle *v6; // rdx
  btHullTriangle *v7; // rdi
  btHullTriangle *result; // rax

  m_size = this->m_tris.m_size;
  m_data = this->m_tris.m_data;
  v5 = 0;
  v6 = 0;
  do
  {
    v7 = m_data[v5];
    if ( !v6 || v7 && v7->rise > v6->rise )
      v6 = m_data[v5];
    ++v5;
  }
  while ( v5 < m_size );
  result = 0;
  if ( v6->rise > a2 )
    return v6;
  return result;
}


// Address: 0x1d5ef80 | Name: _ZN11HullLibrary11FindSimplexEP9btVector3iR20btAlignedObjectArrayIiE
int4 __fastcall HullLibrary::FindSimplex(
        HullLibrary *this,
        btVector3 *verts,
        int verts_count,
        btAlignedObjectArray<int> *allow)
{
  int v7; // r15d
  __m128 v8; // xmm2
  __int64 v9; // r13
  __int64 v10; // r14
  __m128 v11; // xmm0
  __m128 v12; // xmm1
  __m128 v13; // xmm2
  unsigned int v14; // edi
  __int64 v15; // rcx
  unsigned int v16; // edx
  __int64 v17; // rsi
  __m128 v19; // xmm3
  __m128 v20; // xmm7
  __m128 v21; // xmm6
  __m128 v22; // xmm7
  __m128 v23; // xmm5
  __m128 v24; // xmm4
  __m128 v25; // xmm0
  __m128 v26; // xmm4
  __m128 v27; // xmm0
  __m128 v28; // xmm1
  __m128 v29; // xmm6
  __m128 v30; // xmm1
  float v31; // xmm0_4
  float v32; // xmm3_4
  int v33; // eax
  __m128 v34; // xmm2
  __int64 v35; // rsi
  __m128 v36; // xmm0
  __m128 v37; // xmm0
  __m128 v38; // xmm2
  __m128 v39; // xmm3
  __m128 v40; // xmm4
  __m128 v41; // xmm6
  __m128 v42; // xmm1
  __m128 v43; // xmm3
  int v44; // r15d
  int v45; // eax
  unsigned int v46; // r9d
  __m128 v47; // xmm2
  __int64 v48; // rcx
  __m128 v49; // xmm4
  __m128 v50; // xmm3
  __m128 v51; // xmm5
  __m128 v52; // xmm6
  __m128 v53; // xmm0
  __m128 v54; // xmm2
  __m128 v55; // xmm5
  __m128 v56; // xmm3
  __m128 v57; // xmm7
  __m128 v58; // xmm2
  __m128 v59; // xmm7
  int v60; // [rsp+8h] [rbp-90h]
  unsigned int v61; // [rsp+Ch] [rbp-8Ch]
  btVector3 dir; // [rsp+10h] [rbp-88h] BYREF
  btVector3 v63; // [rsp+20h] [rbp-78h] BYREF
  btVector3 v64; // [rsp+30h] [rbp-68h] BYREF
  btVector3 v65; // [rsp+48h] [rbp-50h] BYREF
  __int64 v66; // [rsp+58h] [rbp-40h]
  btVector3 *v67; // [rsp+60h] [rbp-38h]
  int4 result; // 0:rax.16

  dir = (btVector3)xmmword_3E4A50;
  v7 = maxdirsterid<btVector3>(verts, verts_count, &dir, allow);
  v8 = 0;
  v8.m128_f32[0] = -dir.m_floats[2];
  v65 = (btVector3)_mm_movelh_ps(_mm_xor_ps((__m128)dir, *(__m128 *)&stru_3E4970.x), v8);
  v60 = maxdirsterid<btVector3>(verts, verts_count, &v65, allow);
  v9 = v7;
  v10 = v60;
  v11 = (__m128)LODWORD(verts[v9].m_floats[1]);
  v11.m128_f32[0] = v11.m128_f32[0] - verts[v10].m_floats[1];
  v12 = _mm_sub_ps(
          _mm_unpacklo_ps((__m128)LODWORD(verts[v9].m_floats[2]), (__m128)LODWORD(verts[v9].m_floats[0])),
          _mm_unpacklo_ps((__m128)LODWORD(verts[v10].m_floats[2]), (__m128)LODWORD(verts[v10].m_floats[0])));
  v13 = _mm_shuffle_ps(v12, v12, 229);
  dir = (btVector3)_mm_shuffle_ps(_mm_shuffle_ps(v11, v13, 0), _mm_shuffle_ps((__m128)0LL, v12, 0), 34);
  v14 = -1;
  v61 = v7;
  if ( v7 == v60 || v12.m128_f32[0] == 0.0 && v11.m128_f32[0] == 0.0 && v13.m128_f32[0] == 0.0 )
    goto LABEL_5;
  v19 = v11;
  v19.m128_f32[0] = v11.m128_f32[0] * 0.0;
  v20 = _mm_mul_ps((__m128)0x3CA3D70Au, v12);
  v21 = _mm_shuffle_ps(v20, v20, 229);
  v21.m128_f32[0] = v21.m128_f32[0] + v20.m128_f32[0];
  v22 = _mm_sub_ps(v20, _mm_unpacklo_ps(v19, v12));
  v23 = _mm_shuffle_ps(v22, v22, 229);
  v24 = (__m128)0xBCA3D70A;
  v24.m128_f32[0] = -0.02 * v11.m128_f32[0];
  v25 = _mm_unpacklo_ps(v11, v24);
  v26 = v12;
  v26.m128_f32[0] = v13.m128_f32[0] * 0.02;
  v27 = _mm_sub_ps(v25, v26);
  v63 = (btVector3)_mm_shuffle_ps(v22, _mm_shuffle_ps((__m128)0LL, v27, 0), 36);
  v12.m128_f32[0] = v12.m128_f32[0] - v19.m128_f32[0];
  v64 = (btVector3)_mm_shuffle_ps(_mm_unpacklo_ps(v12, v21), _mm_shuffle_ps((__m128)0LL, v27, 17), 36);
  v28 = _mm_shuffle_ps(_mm_shuffle_ps(v12, v22, 0), v22, 226);
  v29 = _mm_shuffle_ps(_mm_shuffle_ps(v21, v23, 0), v23, 226);
  v30 = _mm_sqrt_ps(_mm_add_ps(_mm_mul_ps(v27, v27), _mm_add_ps(_mm_mul_ps(v29, v29), _mm_mul_ps(v28, v28))));
  if ( v30.m128_f32[0] <= _mm_shuffle_ps(v30, v30, 229).m128_f32[0] )
  {
    *(_QWORD *)&v63.m_floats[2] = *(_QWORD *)&v64.m_floats[2];
    v32 = fsqrt(
            (float)(v64.m_floats[2] * v64.m_floats[2])
          + (float)((float)(v64.m_floats[1] * v64.m_floats[1]) + (float)(v64.m_floats[0] * v64.m_floats[0])));
    v63.m_floats[0] = v64.m_floats[0] * (float)(1.0 / v32);
    v63.m_floats[1] = v64.m_floats[1] * (float)(1.0 / v32);
    v31 = (float)(1.0 / v32) * v64.m_floats[2];
  }
  else
  {
    v63.m_floats[0] = v22.m128_f32[0] * (float)(1.0 / v30.m128_f32[0]);
    v63.m_floats[1] = v23.m128_f32[0] * (float)(1.0 / v30.m128_f32[0]);
    v31 = v27.m128_f32[0] * (float)(1.0 / v30.m128_f32[0]);
  }
  v63.m_floats[2] = v31;
  v33 = maxdirsterid<btVector3>(verts, verts_count, &v63, allow);
  if ( v33 == v7 || v33 == v60 )
  {
    v34 = 0;
    v34.m128_f32[0] = -v63.m_floats[2];
    v65 = (btVector3)_mm_movelh_ps(_mm_xor_ps((__m128)v63, *(__m128 *)&stru_3E4970.x), v34);
    v33 = maxdirsterid<btVector3>(verts, verts_count, &v65, allow);
  }
  if ( v33 == v7 || v33 == v60 )
  {
    v15 = 0xFFFFFFFFLL;
    v16 = -1;
    v17 = 0xFFFFFFFFLL;
    v14 = -1;
    goto LABEL_6;
  }
  v35 = v33;
  v36 = (__m128)*(unsigned __int64 *)verts[v35].m_floats;
  v67 = &verts[v9];
  v37 = _mm_sub_ps(v36, (__m128)*(unsigned __int64 *)verts[v7].m_floats);
  v66 = v35 * 16;
  v38 = (__m128)LODWORD(verts[v35].m_floats[2]);
  v38.m128_f32[0] = v38.m128_f32[0] - verts[v9].m_floats[2];
  v39 = _mm_shuffle_ps(v37, v37, 229);
  v63 = (btVector3)_mm_shuffle_ps(v37, _mm_shuffle_ps((__m128)0LL, v38, 1), 36);
  v40 = (__m128)_mm_loadl_epi64((const __m128i *)&dir.m_floats[1]);
  v41 = (__m128)_mm_shuffle_epi32((__m128i)v40, 229);
  v42 = _mm_sub_ps(
          _mm_mul_ps(
            _mm_shuffle_ps(_mm_shuffle_ps((__m128)LODWORD(dir.m_floats[0]), v41, 0), v41, 226),
            _mm_shuffle_ps(_mm_shuffle_ps(v38, v39, 0), v39, 226)),
          _mm_mul_ps(_mm_unpacklo_ps(v38, v37), v40));
  v37.m128_f32[0] = (float)(v37.m128_f32[0] * v40.m128_f32[0]) - (float)(v39.m128_f32[0] * dir.m_floats[0]);
  v39.m128_f32[0] = _mm_shuffle_ps(v42, v42, 229).m128_f32[0];
  v38.m128_f32[0] = fsqrt(
                      (float)(v37.m128_f32[0] * v37.m128_f32[0])
                    + (float)((float)(v39.m128_f32[0] * v39.m128_f32[0]) + (float)(v42.m128_f32[0] * v42.m128_f32[0])));
  v43 = (__m128)0x3F800000u;
  v43.m128_f32[0] = 1.0 / v38.m128_f32[0];
  v37.m128_f32[0] = v37.m128_f32[0] * (float)(1.0 / v38.m128_f32[0]);
  v64 = (btVector3)_mm_shuffle_ps(
                     _mm_mul_ps(_mm_shuffle_ps(v43, v43, 224), v42),
                     _mm_shuffle_ps((__m128)0LL, v37, 1),
                     36);
  v44 = v33;
  v45 = maxdirsterid<btVector3>(verts, verts_count, &v64, allow);
  if ( v45 == v44 || v45 == v61 || (v46 = v44, v45 == v60) )
  {
    v47 = 0;
    v47.m128_f32[0] = -v64.m_floats[2];
    v65 = (btVector3)_mm_movelh_ps(_mm_xor_ps((__m128)v64, *(__m128 *)&stru_3E4970.x), v47);
    v45 = maxdirsterid<btVector3>(verts, verts_count, &v65, allow);
    v46 = v44;
  }
  v14 = -1;
  if ( v45 == v46 || v45 == v61 )
  {
LABEL_5:
    v15 = 0xFFFFFFFFLL;
    v16 = -1;
    v17 = 0xFFFFFFFFLL;
  }
  else
  {
    v15 = 0xFFFFFFFFLL;
    v16 = -1;
    v17 = 0xFFFFFFFFLL;
    if ( v45 != v60 )
    {
      v48 = v45;
      v49 = (__m128)*(unsigned __int64 *)&verts[v9].m_floats[1];
      v50 = (__m128)_mm_shuffle_epi32((__m128i)v49, 229);
      v51 = (__m128)LODWORD(v67->m_floats[0]);
      v52 = (__m128)*(unsigned int *)((char *)verts->m_floats + v66);
      v52.m128_f32[0] = v52.m128_f32[0] - v51.m128_f32[0];
      v53 = _mm_sub_ps(
              _mm_unpacklo_ps((__m128)LODWORD(verts[v48].m_floats[2]), (__m128)LODWORD(verts[v48].m_floats[0])),
              _mm_shuffle_ps(_mm_shuffle_ps(v51, v50, 0), v50, 226));
      v54 = _mm_sub_ps((__m128)*(unsigned __int64 *)verts[v60].m_floats, _mm_unpacklo_ps(v51, v49));
      v55 = (__m128)LODWORD(verts[v10].m_floats[2]);
      v55.m128_f32[0] = v55.m128_f32[0] - v50.m128_f32[0];
      v56 = _mm_sub_ps((__m128)*(unsigned __int64 *)((char *)&verts->m_floats[1] + v66), v49);
      v57 = _mm_mul_ps(v54, v56);
      v49.m128_f32[0] = (float)((float)(v55.m128_f32[0] * v52.m128_f32[0])
                              - (float)(_mm_shuffle_ps(v56, v56, 229).m128_f32[0] * v54.m128_f32[0]))
                      * (float)(verts[v48].m_floats[1] - v49.m128_f32[0]);
      v58 = _mm_shuffle_ps(v54, v54, 229);
      v59 = _mm_mul_ps(
              _mm_sub_ps(
                v57,
                _mm_mul_ps(_mm_unpacklo_ps(v52, v56), _mm_shuffle_ps(_mm_shuffle_ps(v55, v58, 0), v58, 226))),
              v53);
      v14 = v61;
      v15 = (unsigned int)v60;
      if ( (float)((float)(_mm_shuffle_ps(v59, v59, 229).m128_f32[0] + v49.m128_f32[0]) + v59.m128_f32[0]) >= 0.0 )
      {
        v16 = v46;
        v17 = (unsigned int)v45;
      }
      else
      {
        v16 = v45;
        v17 = v46;
      }
    }
  }
LABEL_6:
  *(_QWORD *)&result.x = (v15 << 32) | v14;
  *(_QWORD *)&result.z = (v17 << 32) | v16;
  return result;
}


// Address: 0x1d5f4e0 | Name: _ZN11HullLibrary11calchullgenEP9btVector3ii
// local variable allocation has failed, the output may be wrong!
int __fastcall HullLibrary::calchullgen(HullLibrary *this, btVector3 *verts, int verts_count, int vlimit)
{
  int v4; // ebp
  int v5; // r14d
  size_t v7; // rbp
  int *v8; // rax
  float v9; // xmm8_4
  float v10; // xmm4_4
  float v11; // xmm5_4
  HullLibrary *m_data; // rdi
  unsigned __int64 v13; // r15
  int m_capacity; // ecx
  float v15; // xmm9_4
  float v16; // xmm7_4
  float v17; // xmm3_4
  unsigned __int64 v18; // rbp
  HullLibrary *i; // rbx
  int v20; // r12d
  int m_size; // eax
  int v22; // r14d
  int *v23; // rax
  int *v24; // rbp
  __int64 v25; // rax
  __int64 v26; // rcx
  unsigned __int64 v27; // rdx
  __int64 v28; // rsi
  __int64 v29; // rax
  __int64 v30; // rdx
  int *v31; // rcx
  __int64 v32; // rsi
  __int64 v33; // r8
  __int64 v34; // rsi
  __int64 v35; // rbx
  __int128 v36; // xmm1
  __int128 v37; // xmm1
  __int128 v38; // xmm1
  __int128 v39; // xmm1
  __int64 p_m_data; // rbx
  int *v41; // rsi
  __int64 v42; // r8
  unsigned __int64 v43; // rdx
  __int128 v44; // xmm1
  void *v45; // rax
  __int64 v46; // rax
  unsigned __int64 v47; // rcx
  __int64 v48; // rdx
  unsigned __int64 v49; // rax
  __int64 v50; // rcx
  unsigned __int64 v51; // rdx
  unsigned __int64 v52; // rsi
  unsigned __int64 v53; // rdi
  __int128 v54; // xmm1
  __int128 v55; // xmm1
  __int128 v56; // xmm1
  __int128 v57; // xmm1
  __int64 v58; // rcx
  __int64 v59; // rdx
  unsigned __int64 v60; // rsi
  __int64 v61; // rdi
  __int128 v62; // xmm1
  __int64 v63; // rdx
  unsigned __int64 v64; // r15
  float v65; // xmm2_4
  float v66; // xmm0_4
  float v67; // xmm1_4
  float v68; // xmm6_4
  unsigned __int64 v69; // r12
  int4 Simplex; // rax
  __int64 v71; // r14
  __int64 v72; // rcx
  __m128 v73; // xmm1
  float v74; // xmm0_4
  float v75; // xmm0_4
  __m128 v76; // xmm2
  int w; // r15d
  __m128 v78; // xmm1
  __m128 v79; // xmm2
  HullLibrary *v80; // rbp
  __int64 v81; // rbx
  btHullTriangle *Triangle; // rax
  btHullTriangle *v83; // rax
  btHullTriangle *v84; // rax
  btHullTriangle *v85; // rax
  float v86; // xmm3_4
  HullLibrary *v87; // rcx
  __int64 v88; // rbp
  btHullTriangle *v89; // rbx
  __int64 y; // rcx
  __int64 v91; // rax
  __m128 v92; // xmm0
  __m128 v93; // xmm3
  __int64 v94; // rdx
  __m128 v95; // xmm2
  __m128 v96; // xmm5
  __m128 v97; // xmm3
  __m128 v98; // xmm6
  __m128 v99; // xmm1
  __m128 v100; // xmm4
  __m128 v101; // xmm2
  __m128 v102; // xmm3
  __m128 v103; // xmm1
  float v104; // xmm0_4
  __m128 v105; // xmm2
  float v106; // xmm2_4
  __m128 v107; // xmm1
  __m128 v108; // xmm2
  __m128 v109; // xmm3
  float v110; // xmm0_4
  int v111; // eax
  int v112; // ebx
  float v113; // xmm0_4
  __int64 v114; // rdx
  btHullTriangle **v115; // rax
  __int64 v116; // rsi
  btHullTriangle *v117; // rcx
  btHullTriangle *v118; // rdi
  __int64 vmax; // r15
  __int64 v120; // rbx
  HullLibrary *v121; // rbp
  btHullTriangle *v122; // r12
  int v123; // r14d
  int v124; // ebp
  btHullTriangle **v125; // r12
  __int64 v126; // rax
  btHullTriangle *v127; // rbx
  __int64 v128; // rax
  __int64 v129; // rcx
  __m128 v130; // xmm1
  __m128 v131; // xmm3
  __int64 v132; // rax
  __m128 v133; // xmm0
  __m128 v134; // xmm4
  __m128 v135; // xmm5
  __m128 v136; // xmm1
  __m128 v137; // xmm2
  __m128 v138; // xmm4
  __m128 v139; // xmm0
  __m128 v140; // xmm1
  __m128 v141; // xmm4
  __m128 v142; // xmm4
  btHullTriangle *v143; // rsi
  HullLibrary *v144; // rbx
  __int64 v145; // rbp
  btHullTriangle *v146; // rbx
  __int64 v147; // rcx
  __int64 v148; // rax
  __m128 v149; // xmm0
  __m128 v150; // xmm3
  __int64 v151; // rdx
  __m128 v152; // xmm2
  __m128 v153; // xmm5
  __m128 v154; // xmm3
  __m128 v155; // xmm6
  __m128 v156; // xmm1
  __m128 v157; // xmm4
  __m128 v158; // xmm2
  __m128 v159; // xmm3
  __m128 v160; // xmm1
  float v161; // xmm0_4
  __m128 v162; // xmm2
  float v163; // xmm2_4
  __m128 v164; // xmm2
  __m128 v165; // xmm1
  __m128 v166; // xmm3
  float v167; // xmm0_4
  int v168; // eax
  btScalar v170; // [rsp+8h] [rbp-E0h]
  float v171; // [rsp+8h] [rbp-E0h]
  float v172; // [rsp+8h] [rbp-E0h]
  btScalar v173; // [rsp+Ch] [rbp-DCh]
  float v174; // [rsp+Ch] [rbp-DCh]
  float v175; // [rsp+Ch] [rbp-DCh]
  float v176; // [rsp+Ch] [rbp-DCh]
  int v177; // [rsp+Ch] [rbp-DCh]
  btScalar v178; // [rsp+10h] [rbp-D8h]
  float v179; // [rsp+10h] [rbp-D8h]
  float v180; // [rsp+10h] [rbp-D8h]
  float v181; // [rsp+10h] [rbp-D8h]
  float v182; // [rsp+10h] [rbp-D8h]
  float v183; // [rsp+14h] [rbp-D4h]
  float v184; // [rsp+14h] [rbp-D4h]
  HullLibrary *ptr; // [rsp+18h] [rbp-D0h]
  float v186; // [rsp+20h] [rbp-C8h]
  float v187; // [rsp+24h] [rbp-C4h]
  HullLibrary *v188; // [rsp+28h] [rbp-C0h]
  unsigned __int64 v189; // [rsp+28h] [rbp-C0h]
  int count; // [rsp+34h] [rbp-B4h]
  btVector3 dir; // [rsp+38h] [rbp-B0h] BYREF
  unsigned __int64 v192; // [rsp+48h] [rbp-A0h]
  btAlignedObjectArray<int> allow; // [rsp+50h] [rbp-98h] BYREF
  HullLibrary *v194; // [rsp+70h] [rbp-78h]
  unsigned __int64 x; // [rsp+78h] [rbp-70h]
  int c[2]; // [rsp+80h] [rbp-68h]
  __int64 v197; // [rsp+88h] [rbp-60h]
  __int64 z; // [rsp+90h] [rbp-58h]
  __int64 v199; // [rsp+98h] [rbp-50h]
  __int64 v200; // [rsp+A0h] [rbp-48h]
  btVector3 p; // [rsp+A8h] [rbp-40h] BYREF

  v194 = this;
  v4 = 0;
  if ( verts_count < 4 )
    return v4;
  v5 = verts_count;
  v200 = *(_QWORD *)&vlimit;
  v173 = verts->m_floats[0];
  v178 = verts->m_floats[1];
  v170 = verts->m_floats[2];
  *(_QWORD *)c = verts_count;
  v7 = 4LL * verts_count;
  ++gNumAlignedAllocs;
  ptr = (HullLibrary *)sAlignedAllocFunc(v7, 16);
  allow.m_size = 0;
  ++gNumAlignedAllocs;
  v8 = (int *)sAlignedAllocFunc(v7, 16);
  v9 = v170;
  v10 = v178;
  v11 = v173;
  m_data = 0;
  count = v5;
  allow.m_ownsMemory = 1;
  allow.m_data = v8;
  allow.m_capacity = v5;
  v13 = 0;
  m_capacity = v5;
  v15 = v170;
  v16 = v178;
  v17 = v173;
  v18 = (unsigned __int64)ptr;
  for ( i = ptr; ; i = (HullLibrary *)v49 )
  {
    v20 = v5;
    m_size = allow.m_size;
    if ( allow.m_size == m_capacity )
    {
      v22 = 2 * m_capacity;
      if ( !m_capacity )
        v22 = 1;
      if ( m_capacity < v22 )
      {
        x = v18;
        v188 = i;
        v179 = v10;
        v174 = v11;
        if ( v22 )
        {
          ++gNumAlignedAllocs;
          v23 = (int *)sAlignedAllocFunc(4LL * v22, 16);
          v11 = v174;
          v10 = v179;
          v24 = v23;
          m_capacity = allow.m_size;
        }
        else
        {
          v24 = 0;
        }
        m_data = (HullLibrary *)allow.m_data;
        if ( m_capacity <= 0 )
        {
          if ( !allow.m_data )
          {
LABEL_38:
            allow.m_ownsMemory = 1;
            allow.m_data = v24;
            allow.m_capacity = v22;
            m_size = m_capacity;
            i = v188;
            v18 = x;
            goto LABEL_39;
          }
          goto LABEL_35;
        }
        v25 = m_capacity;
        if ( (unsigned int)m_capacity < 8 || v24 < &allow.m_data[m_capacity] && &v24[m_capacity] > allow.m_data )
        {
          v26 = 0;
LABEL_17:
          v27 = v25 + ~v26;
          if ( (v25 & 3) != 0 )
          {
            v28 = -(v25 & 3);
            do
            {
              v24[v26] = *((_DWORD *)&m_data->m_tris.m_allocator.gap0 + v26);
              ++v26;
              ++v28;
            }
            while ( v28 );
          }
          if ( v27 >= 3 )
          {
            v29 = v25 - v26;
            v30 = (__int64)(&m_data->m_tris.m_capacity + v26 + 1);
            v31 = &v24[v26 + 3];
            v32 = 0;
            do
            {
              v31[v32 - 3] = *(_DWORD *)(v30 + 4 * v32 - 12);
              v31[v32 - 2] = *(_DWORD *)(v30 + 4 * v32 - 8);
              v31[v32 - 1] = *(_DWORD *)(v30 + 4 * v32 - 4);
              v31[v32] = *(_DWORD *)(v30 + 4 * v32);
              v32 += 4;
            }
            while ( v29 != v32 );
          }
          goto LABEL_35;
        }
        v26 = m_capacity & 0x7FFFFFF8LL;
        v33 = ((unsigned __int8)(((v25 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3;
        if ( (v25 & 0xFFFFFFFFFFFFFFF8LL) - 8 >= 0x18 )
        {
          v35 = v33 - ((((v25 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1);
          v34 = 0;
          do
          {
            v36 = *(_OWORD *)&m_data[v34].m_tris.m_data;
            *(_OWORD *)&v24[v34 * 16] = *(_OWORD *)&m_data[v34].m_tris.m_allocator.gap0;
            *(_OWORD *)&v24[v34 * 16 + 4] = v36;
            v37 = *(_OWORD *)&m_data[v34].m_vertexIndexMapping.m_data;
            *(_OWORD *)&v24[v34 * 16 + 8] = *(_OWORD *)&m_data[v34].m_vertexIndexMapping.m_allocator.gap0;
            *(_OWORD *)&v24[v34 * 16 + 12] = v37;
            v38 = *(_OWORD *)&m_data[v34 + 1].m_tris.m_data;
            *(_OWORD *)&v24[v34 * 16 + 16] = *(_OWORD *)&m_data[v34 + 1].m_tris.m_allocator.gap0;
            *(_OWORD *)&v24[v34 * 16 + 20] = v38;
            v39 = *(_OWORD *)&m_data[v34 + 1].m_vertexIndexMapping.m_data;
            *(_OWORD *)&v24[v34 * 16 + 24] = *(_OWORD *)&m_data[v34 + 1].m_vertexIndexMapping.m_allocator.gap0;
            *(_OWORD *)&v24[v34 * 16 + 28] = v39;
            v34 += 2;
            v35 += 4;
          }
          while ( v35 );
          if ( (((unsigned __int8)(((v25 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3) == 0 )
          {
LABEL_34:
            if ( v26 != v25 )
              goto LABEL_17;
LABEL_35:
            if ( allow.m_ownsMemory )
            {
              ++gNumAlignedFree;
              sAlignedFreeFunc(m_data);
              v11 = v174;
              v10 = v179;
            }
            allow.m_data = 0;
            m_capacity = allow.m_size;
            goto LABEL_38;
          }
        }
        else
        {
          v34 = 0;
          if ( (((unsigned __int8)(((v25 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3) == 0 )
            goto LABEL_34;
        }
        p_m_data = (__int64)&m_data[v34].m_tris.m_data;
        v41 = &v24[v34 * 16 + 4];
        v42 = 32 * v33;
        v43 = 0;
        do
        {
          v44 = *(_OWORD *)(p_m_data + v43);
          *(_OWORD *)&v41[v43 / 4 - 4] = *(_OWORD *)(p_m_data + v43 - 16);
          *(_OWORD *)&v41[v43 / 4] = v44;
          v43 += 32LL;
        }
        while ( v42 != v43 );
        goto LABEL_34;
      }
      m_size = m_capacity;
    }
LABEL_39:
    allow.m_data[m_size] = 1;
    ++allow.m_size;
    if ( v13 != v20 )
      goto LABEL_55;
    v5 = 2 * v13;
    if ( !v13 )
      v5 = 1;
    if ( (__int64)v13 >= v5 )
    {
LABEL_55:
      v5 = v20;
      v49 = (unsigned __int64)i;
      goto LABEL_69;
    }
    v180 = v10;
    v175 = v11;
    if ( v5 )
    {
      m_data = (HullLibrary *)(4LL * (unsigned int)v5);
      ++gNumAlignedAllocs;
      v45 = sAlignedAllocFunc((size_t)m_data, 16);
      v11 = v175;
      v10 = v180;
      v18 = (unsigned __int64)v45;
      if ( !v13 )
        goto LABEL_57;
    }
    else
    {
      v18 = 0;
      if ( !v13 )
      {
LABEL_57:
        if ( !i )
        {
          v5 = 1;
          ptr = (HullLibrary *)v18;
          v49 = v18;
          goto LABEL_69;
        }
        goto LABEL_68;
      }
    }
    if ( v13 < 8 || v18 < (unsigned __int64)i + 4 * v13 && (unsigned __int64)ptr < v18 + 4 * v13 )
    {
      v46 = 0;
LABEL_49:
      v47 = v13 + ~v46;
      if ( (v13 & 3) != 0 )
      {
        v48 = -(__int64)(v13 & 3);
        do
        {
          *(_DWORD *)(v18 + 4 * v46) = *((_DWORD *)&i->m_tris.m_allocator.gap0 + v46);
          ++v46;
          ++v48;
        }
        while ( v48 );
      }
      if ( v47 >= 3 )
      {
        do
        {
          *(_DWORD *)(v18 + 4 * v46) = *((_DWORD *)&i->m_tris.m_allocator.gap0 + v46);
          *(_DWORD *)(v18 + 4 * v46 + 4) = *(&i->m_tris.m_size + v46);
          *(_DWORD *)(v18 + 4 * v46 + 8) = *(&i->m_tris.m_capacity + v46);
          *(_DWORD *)(v18 + 4 * v46 + 12) = *(&i->m_tris.m_capacity + v46 + 1);
          v46 += 4;
        }
        while ( v13 != v46 );
      }
      goto LABEL_68;
    }
    v50 = ((unsigned __int8)(((v13 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3;
    v46 = v13 & 0x7FFFFFFFFFFFFFF8LL;
    v51 = (((v13 & 0x7FFFFFFFFFFFFFF8LL) - 8) >> 3) + 1;
    if ( (v13 & 0x7FFFFFFFFFFFFFF8LL) - 8 < 0x18 )
    {
      v52 = 0;
      if ( (v51 & 3) == 0 )
        goto LABEL_67;
LABEL_65:
      v58 = 32 * v50;
      v59 = (__int64)&i[v52 / 0x10].m_tris.m_data;
      v60 = v18 + 4 * v52 + 16;
      v61 = 0;
      do
      {
        v62 = *(_OWORD *)(v59 + v61);
        *(_OWORD *)(v60 + v61 - 16) = *(_OWORD *)(v59 + v61 - 16);
        *(_OWORD *)(v60 + v61) = v62;
        v61 += 32;
      }
      while ( v58 != v61 );
      goto LABEL_67;
    }
    v53 = v50 - 1 - (((v13 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3);
    v52 = 0;
    do
    {
      v54 = *(_OWORD *)&i[v52 / 0x10].m_tris.m_data;
      *(_OWORD *)(v18 + 4 * v52) = *(_OWORD *)&i[v52 / 0x10].m_tris.m_allocator.gap0;
      *(_OWORD *)(v18 + 4 * v52 + 16) = v54;
      v55 = *(_OWORD *)&i[v52 / 0x10].m_vertexIndexMapping.m_data;
      *(_OWORD *)(v18 + 4 * v52 + 32) = *(_OWORD *)&i[v52 / 0x10].m_vertexIndexMapping.m_allocator.gap0;
      *(_OWORD *)(v18 + 4 * v52 + 48) = v55;
      v56 = *(_OWORD *)&i[v52 / 0x10 + 1].m_tris.m_data;
      *(_OWORD *)(v18 + 4 * v52 + 64) = *(_OWORD *)&i[v52 / 0x10 + 1].m_tris.m_allocator.gap0;
      *(_OWORD *)(v18 + 4 * v52 + 80) = v56;
      v57 = *(_OWORD *)&i[v52 / 0x10 + 1].m_vertexIndexMapping.m_data;
      *(_OWORD *)(v18 + 4 * v52 + 96) = *(_OWORD *)&i[v52 / 0x10 + 1].m_vertexIndexMapping.m_allocator.gap0;
      *(_OWORD *)(v18 + 4 * v52 + 112) = v57;
      v52 += 32LL;
      v53 += 4LL;
    }
    while ( v53 );
    if ( (v51 & 3) != 0 )
      goto LABEL_65;
LABEL_67:
    if ( v13 != v46 )
      goto LABEL_49;
LABEL_68:
    ++gNumAlignedFree;
    m_data = ptr;
    sAlignedFreeFunc(ptr);
    v11 = v175;
    v10 = v180;
    ptr = (HullLibrary *)v18;
    v49 = v18;
LABEL_69:
    *(_DWORD *)(v49 + 4 * v13) = 0;
    v63 = v13 + 1;
    v64 = v13;
    v11 = fminf(verts[v64].m_floats[0], v11);
    v10 = fminf(verts[v64].m_floats[1], v10);
    v65 = fminf(verts[v64].m_floats[2], v9);
    v66 = fmaxf(verts[v64].m_floats[0], v17);
    v67 = fmaxf(verts[v64].m_floats[1], v16);
    v68 = fmaxf(verts[v64].m_floats[2], v15);
    if ( v63 >= *(__int64 *)c )
      break;
    m_capacity = allow.m_capacity;
    v13 = v63;
    v9 = v65;
    v15 = v68;
    v16 = v67;
    v17 = v66;
  }
  v183 = v65;
  v186 = v10;
  v187 = v11;
  v69 = v49;
  v176 = v66;
  v181 = v67;
  v171 = v68;
  v189 = v49;
  Simplex = HullLibrary::FindSimplex(m_data, verts, count, &allow);
  v71 = *(_QWORD *)&Simplex.x;
  if ( Simplex.x == -1 )
  {
    v4 = 0;
  }
  else
  {
    v192 = v18;
    x = Simplex.x;
    *(_QWORD *)&Simplex.x = 16LL * Simplex.x;
    v199 = v71 >> 32;
    v72 = v71 >> 32;
    v73 = _mm_add_ps(
            (__m128)*(unsigned __int64 *)verts[v72].m_floats,
            (__m128)*(unsigned __int64 *)((char *)verts->m_floats + *(_QWORD *)&Simplex.x));
    v74 = *(float *)((char *)&verts->m_floats[2] + *(_QWORD *)&Simplex.x);
    *(_QWORD *)&Simplex.x = 16LL * Simplex.z;
    v75 = (float)(v74 + verts[v72].m_floats[2]) + *(float *)((char *)&verts->m_floats[2] + *(_QWORD *)&Simplex.x);
    v76 = _mm_add_ps((__m128)*(unsigned __int64 *)((char *)verts->m_floats + *(_QWORD *)&Simplex.x), v73);
    w = Simplex.w;
    v197 = Simplex.w;
    *(_QWORD *)&Simplex.x = 16LL * Simplex.w;
    v78 = _mm_mul_ps(
            _mm_add_ps((__m128)*(unsigned __int64 *)((char *)verts->m_floats + *(_QWORD *)&Simplex.x), v76),
            (__m128)xmmword_3E8550);
    v79 = 0;
    v79.m128_f32[0] = (float)(v75 + *(float *)((char *)&verts->m_floats[2] + *(_QWORD *)&Simplex.x)) * 0.25;
    p = (btVector3)_mm_movelh_ps(v78, v79);
    v80 = v194;
    z = Simplex.z;
    v81 = *(_QWORD *)&Simplex.z;
    Triangle = HullLibrary::allocateTriangle(v194, Simplex.z, Simplex.w, SHIDWORD(v71));
    *(_QWORD *)&Triangle->n.x = 0x300000002LL;
    Triangle->n.z = 1;
    *(_QWORD *)c = v81;
    v83 = HullLibrary::allocateTriangle(v80, w, v81, v71);
    *(_QWORD *)&v83->n.x = 0x200000003LL;
    v83->n.z = 0;
    v84 = HullLibrary::allocateTriangle(v80, v71, SHIDWORD(v71), w);
    *(_QWORD *)&v84->n.x = 0x100000000LL;
    v84->n.z = 3;
    v85 = HullLibrary::allocateTriangle(v80, SHIDWORD(v71), v71, c[0]);
    *(_QWORD *)&v85->n.x = 1;
    v85->n.z = 2;
    *(_DWORD *)(v69 + 4 * v197) = 1;
    *(_DWORD *)(v69 + 4 * z) = 1;
    *(_DWORD *)(v69 + 4 * v199) = 1;
    *(_DWORD *)(v69 + 4 * x) = 1;
    LODWORD(v85) = v80->m_tris.m_size;
    v86 = v183;
    if ( (int)v85 > 0 )
    {
      v87 = v80;
      v88 = 0;
      do
      {
        v89 = v87->m_tris.m_data[v88];
        y = v89->y;
        v91 = v89->x;
        v92 = (__m128)LODWORD(verts[y].m_floats[0]);
        v92.m128_f32[0] = v92.m128_f32[0] - verts[v91].m_floats[0];
        v93 = (__m128)*(unsigned __int64 *)&verts[y].m_floats[1];
        v94 = v89->z;
        v95 = (__m128)LODWORD(verts[v94].m_floats[1]);
        v95.m128_f32[0] = v95.m128_f32[0] - v93.m128_f32[0];
        v96 = (__m128)_mm_shuffle_epi32((__m128i)v93, 229);
        v97 = _mm_sub_ps(v93, (__m128)*(unsigned __int64 *)&verts[v91].m_floats[1]);
        v98 = _mm_sub_ps(
                _mm_unpacklo_ps((__m128)LODWORD(verts[v94].m_floats[2]), (__m128)LODWORD(verts[v94].m_floats[0])),
                _mm_shuffle_ps(_mm_shuffle_ps((__m128)LODWORD(verts[y].m_floats[0]), v96, 0), v96, 226));
        v99 = _mm_mul_ps(v97, v98);
        v100 = v92;
        v92.m128_f32[0] = v92.m128_f32[0] * v95.m128_f32[0];
        v101 = _mm_unpacklo_ps(v95, v98);
        v98.m128_f32[0] = _mm_shuffle_ps(v98, v98, 229).m128_f32[0] * v97.m128_f32[0];
        v102 = _mm_shuffle_ps(v97, v97, 229);
        v103 = _mm_sub_ps(v99, _mm_mul_ps(v101, _mm_shuffle_ps(_mm_shuffle_ps(v100, v102, 0), v102, 226)));
        v104 = v92.m128_f32[0] - v98.m128_f32[0];
        v105 = _mm_mul_ps(v103, v103);
        v106 = fsqrt((float)(v104 * v104) + (float)(_mm_shuffle_ps(v105, v105, 229).m128_f32[0] + v105.m128_f32[0]));
        if ( v106 == 0.0 )
        {
          v107 = (__m128)0x3F800000u;
          v108 = 0;
        }
        else
        {
          v109 = (__m128)0x3F800000u;
          v109.m128_f32[0] = 1.0 / v106;
          v110 = v104 * (float)(1.0 / v106);
          v107 = _mm_mul_ps(v103, _mm_shuffle_ps(v109, v109, 224));
          v108 = 0;
          v108.m128_f32[0] = v110;
        }
        dir = (btVector3)_mm_movelh_ps(v107, v108);
        v111 = maxdirsterid<btVector3>(verts, count, &dir, &allow);
        v89->vmax = v111;
        v89->rise = (float)((float)(verts[v111].m_floats[2] - verts[v89->x].m_floats[2]) * dir.m_floats[2])
                  + (float)((float)((float)(verts[v111].m_floats[1] - verts[v89->x].m_floats[1]) * dir.m_floats[1])
                          + (float)((float)(verts[v111].m_floats[0] - verts[v89->x].m_floats[0]) * dir.m_floats[0]));
        ++v88;
        v87 = v194;
        v85 = (btHullTriangle *)v194->m_tris.m_size;
        v86 = v183;
      }
      while ( v88 < (__int64)v85 );
      v80 = v194;
    }
    v112 = 999999996;
    if ( (_DWORD)v200 )
      v112 = v200 - 4;
    if ( v112 > 0 )
    {
      v113 = fsqrt(
               (float)((float)(v171 - v86) * (float)(v171 - v86))
             + (float)((float)((float)(v181 - v186) * (float)(v181 - v186))
                     + (float)((float)(v176 - v187) * (float)(v176 - v187))))
           * 0.001;
      v172 = 0.0099999998 * v113;
      v184 = v113;
      v182 = (float)(v113 * v113) * 0.1;
      while ( 1 )
      {
        v114 = (int)v85;
        v115 = v80->m_tris.m_data;
        v116 = 0;
        v117 = 0;
        do
        {
          v118 = v115[v116];
          if ( !v117 || v118 && v118->rise > v117->rise )
            v117 = v115[v116];
          ++v116;
        }
        while ( v116 < v114 );
        if ( !v117 || v117->rise <= v184 )
          goto LABEL_121;
        v177 = v112;
        vmax = v117->vmax;
        *(_DWORD *)(v69 + 4 * vmax) = 1;
        if ( v80->m_tris.m_size )
        {
          v120 = v80->m_tris.m_size - 1LL;
          v121 = v194;
          while ( 1 )
          {
            v122 = v115[v120];
            if ( v122 )
            {
              LODWORD(dir.m_floats[2]) = v122->z;
              *(_QWORD *)dir.m_floats = *(_QWORD *)&v122->x;
              if ( above(verts, (const int3 *)&dir, &verts[vmax], v172) )
                HullLibrary::extrude(v121, v122, vmax);
            }
            if ( !v120 )
              break;
            v115 = v121->m_tris.m_data;
            --v120;
          }
          v123 = v121->m_tris.m_size;
          if ( v123 )
          {
            v124 = v121->m_tris.m_size;
            while ( 1 )
            {
              v125 = v194->m_tris.m_data;
              v126 = v124--;
              v127 = v125[v126 - 1];
              if ( v127 )
                break;
LABEL_107:
              if ( !v124 )
                goto LABEL_108;
            }
            if ( v127->x == (_DWORD)vmax || v127->y == (_DWORD)vmax || v127->z == (_DWORD)vmax )
            {
              LODWORD(dir.m_floats[2]) = v127->z;
              *(_QWORD *)dir.m_floats = *(_QWORD *)&v127->x;
              if ( above(verts, (const int3 *)&dir, &p, v172) )
                goto LABEL_106;
              v128 = SLODWORD(dir.m_floats[1]);
              v129 = SLODWORD(dir.m_floats[0]);
              v130 = (__m128)*(unsigned __int64 *)verts[v128].m_floats;
              v131 = (__m128)LODWORD(verts[v128].m_floats[2]);
              v132 = SLODWORD(dir.m_floats[2]);
              v133 = (__m128)LODWORD(verts[v132].m_floats[0]);
              v133.m128_f32[0] = v133.m128_f32[0] - v130.m128_f32[0];
              v134 = (__m128)_mm_shuffle_epi32((__m128i)v130, 229);
              v135 = v131;
              v135.m128_f32[0] = v131.m128_f32[0] - verts[v129].m_floats[2];
              v136 = _mm_sub_ps(v130, (__m128)*(unsigned __int64 *)verts[v129].m_floats);
              v137 = _mm_sub_ps(
                       (__m128)*(unsigned __int64 *)&verts[v132].m_floats[1],
                       _mm_shuffle_ps(_mm_shuffle_ps(v131, v134, 0), v134, 226));
              v131.m128_f32[0] = v135.m128_f32[0] * v133.m128_f32[0];
              v138 = _mm_mul_ps(v136, v137);
              v139 = _mm_unpacklo_ps(v133, v137);
              v137.m128_f32[0] = _mm_shuffle_ps(v137, v137, 229).m128_f32[0] * v136.m128_f32[0];
              v140 = _mm_shuffle_ps(v136, v136, 229);
              v141 = _mm_sub_ps(v138, _mm_mul_ps(v139, _mm_shuffle_ps(_mm_shuffle_ps(v135, v140, 0), v140, 226)));
              v142 = _mm_mul_ps(v141, v141);
              if ( v182 > fsqrt(
                            (float)(_mm_shuffle_ps(v142, v142, 229).m128_f32[0]
                                  + (float)((float)(v131.m128_f32[0] - v137.m128_f32[0])
                                          * (float)(v131.m128_f32[0] - v137.m128_f32[0])))
                          + v142.m128_f32[0]) )
              {
LABEL_106:
                v143 = v125[v127->n.x];
                v144 = v194;
                HullLibrary::extrude(v194, v143, vmax);
                v123 = v144->m_tris.m_size;
                v124 = v123;
              }
              goto LABEL_107;
            }
LABEL_108:
            if ( v123 )
              break;
          }
        }
LABEL_120:
        v80 = v194;
        v69 = v189;
        if ( v177 < 2 )
          goto LABEL_121;
        v112 = v177 - 1;
        LODWORD(v85) = v194->m_tris.m_size;
      }
      v145 = v123;
      while ( 1 )
      {
LABEL_110:
        v146 = v194->m_tris.m_data[v145 - 1];
        if ( !v146 )
          goto LABEL_117;
        if ( v146->vmax >= 0 )
          goto LABEL_120;
        v147 = v146->y;
        v148 = v146->x;
        v149 = (__m128)LODWORD(verts[v147].m_floats[0]);
        v149.m128_f32[0] = v149.m128_f32[0] - verts[v148].m_floats[0];
        v150 = (__m128)*(unsigned __int64 *)&verts[v147].m_floats[1];
        v151 = v146->z;
        v152 = (__m128)LODWORD(verts[v151].m_floats[1]);
        v152.m128_f32[0] = v152.m128_f32[0] - v150.m128_f32[0];
        v153 = (__m128)_mm_shuffle_epi32((__m128i)v150, 229);
        v154 = _mm_sub_ps(v150, (__m128)*(unsigned __int64 *)&verts[v148].m_floats[1]);
        v155 = _mm_sub_ps(
                 _mm_unpacklo_ps((__m128)LODWORD(verts[v151].m_floats[2]), (__m128)LODWORD(verts[v151].m_floats[0])),
                 _mm_shuffle_ps(_mm_shuffle_ps((__m128)LODWORD(verts[v147].m_floats[0]), v153, 0), v153, 226));
        v156 = _mm_mul_ps(v154, v155);
        v157 = v149;
        v149.m128_f32[0] = v149.m128_f32[0] * v152.m128_f32[0];
        v158 = _mm_unpacklo_ps(v152, v155);
        v155.m128_f32[0] = _mm_shuffle_ps(v155, v155, 229).m128_f32[0] * v154.m128_f32[0];
        v159 = _mm_shuffle_ps(v154, v154, 229);
        v160 = _mm_sub_ps(v156, _mm_mul_ps(v158, _mm_shuffle_ps(_mm_shuffle_ps(v157, v159, 0), v159, 226)));
        v161 = v149.m128_f32[0] - v155.m128_f32[0];
        v162 = _mm_mul_ps(v160, v160);
        v163 = fsqrt((float)(v161 * v161) + (float)(_mm_shuffle_ps(v162, v162, 229).m128_f32[0] + v162.m128_f32[0]));
        if ( v163 == 0.0 )
        {
          v164 = 0;
          v165 = (__m128)0x3F800000u;
        }
        else
        {
          v166 = (__m128)0x3F800000u;
          v166.m128_f32[0] = 1.0 / v163;
          v167 = v161 * (float)(1.0 / v163);
          v165 = _mm_mul_ps(v160, _mm_shuffle_ps(v166, v166, 224));
          v164 = 0;
          v164.m128_f32[0] = v167;
        }
        dir = (btVector3)_mm_movelh_ps(v165, v164);
        v168 = maxdirsterid<btVector3>(verts, count, &dir, &allow);
        v146->vmax = v168;
        if ( *(_DWORD *)(v189 + 4LL * v168) )
          break;
        v146->rise = (float)((float)(verts[v168].m_floats[2] - verts[v146->x].m_floats[2]) * dir.m_floats[2])
                   + (float)((float)((float)(verts[v168].m_floats[1] - verts[v146->x].m_floats[1]) * dir.m_floats[1])
                           + (float)((float)(verts[v168].m_floats[0] - verts[v146->x].m_floats[0]) * dir.m_floats[0]));
        if ( !--v145 )
          goto LABEL_120;
      }
      v146->vmax = -1;
LABEL_117:
      if ( !--v145 )
        goto LABEL_120;
      goto LABEL_110;
    }
LABEL_121:
    v4 = 1;
  }
  if ( allow.m_data )
  {
    if ( allow.m_ownsMemory )
    {
      ++gNumAlignedFree;
      sAlignedFreeFunc(allow.m_data);
    }
    allow.m_data = 0;
  }
  if ( v69 )
  {
    ++gNumAlignedFree;
    sAlignedFreeFunc(ptr);
  }
  return v4;
}


// Address: 0x1d60760 | Name: _ZN11HullLibrary8calchullEP9btVector3iR20btAlignedObjectArrayIjERii
int __fastcall HullLibrary::calchull(
        HullLibrary *this,
        btVector3 *verts,
        int verts_count,
        TUIntArray *tris_out,
        int *tris_count,
        int vlimit)
{
  HullLibrary *v6; // r8
  __int64 v7; // rsi
  _DWORD *v8; // r12
  _DWORD *v9; // r14
  _DWORD *v10; // r13
  int v11; // ecx
  int v12; // r9d
  int v13; // ebp
  _DWORD *v14; // r11
  unsigned __int64 v15; // rax
  __int64 v16; // rcx
  __int64 v17; // rdx
  __int64 v18; // rsi
  __int128 v19; // xmm1
  __int128 v20; // xmm1
  __int128 v21; // xmm1
  __int128 v22; // xmm1
  __int64 v23; // rsi
  char *v24; // rdx
  __int64 v25; // rcx
  __int64 v26; // rdi
  __int128 v27; // xmm1
  btHullTriangle *v28; // rbx
  __int64 v29; // r10
  int v30; // r15d
  _DWORD *v31; // rbp
  int v32; // r12d
  __int64 v33; // r14
  _DWORD *v34; // rax
  unsigned __int64 v35; // rax
  unsigned __int64 v36; // rcx
  __int64 v37; // rdx
  __int64 v38; // rcx
  __int64 v39; // rdx
  char *v40; // rax
  __int64 v41; // rsi
  __int64 v42; // rcx
  __int64 v43; // rdx
  __int64 v44; // rsi
  __int128 v45; // xmm1
  __int128 v46; // xmm1
  __int128 v47; // xmm1
  __int128 v48; // xmm1
  __int64 v49; // rsi
  char *v50; // rdx
  __int64 v51; // rcx
  __int64 v52; // rdi
  __int128 v53; // xmm1
  int v54; // r14d
  __int64 v55; // r12
  unsigned __int64 v56; // r14
  btHullTriangle *v57; // rcx
  int v58; // ebx
  int v59; // r13d
  _DWORD *v60; // rax
  unsigned __int64 v61; // rax
  unsigned __int64 v62; // rcx
  __int64 v63; // rdx
  unsigned __int64 v64; // rax
  __int64 v65; // rcx
  __int64 v66; // rdx
  __int64 v67; // rsi
  __int128 v68; // xmm1
  __int128 v69; // xmm1
  __int128 v70; // xmm1
  __int128 v71; // xmm1
  __int64 v72; // rsi
  char *v73; // rdx
  __int64 v74; // rcx
  __int64 v75; // rdi
  __int128 v76; // xmm1
  int v77; // r14d
  __int64 v78; // r15
  unsigned __int64 v79; // r15
  btHullTriangle *v80; // r14
  int v81; // ecx
  int v82; // ebx
  __int64 v83; // r14
  _DWORD *v84; // rax
  unsigned __int64 v85; // rcx
  __int64 v86; // rdx
  unsigned __int64 v87; // r15
  __int64 v88; // rcx
  char *v89; // rax
  __int64 v90; // rdx
  btHullTriangle *v91; // rbx
  int v92; // r14d
  __int64 v93; // r15
  btHullTriangle **m_data; // rax
  int *p_x; // rdi
  _DWORD *v96; // rbx
  int v97; // ebp
  __int64 v98; // rbx
  TUIntArray *v99; // rcx
  int m_size; // r15d
  int v101; // r14d
  unsigned int *v102; // rax
  unsigned int *v103; // rbp
  int v104; // eax
  unsigned int *v105; // rdi
  __int64 v106; // r8
  __int64 v107; // rcx
  unsigned __int64 v108; // rax
  __int64 v109; // rdx
  __int64 v110; // r8
  __int64 v111; // rax
  unsigned int *v112; // rcx
  __int64 v113; // rdx
  TUIntArray *v114; // rax
  __int64 v115; // rdx
  __int64 v116; // rsi
  __int64 v117; // rax
  __int128 v118; // xmm1
  __int128 v119; // xmm1
  __int128 v120; // xmm1
  __int128 v121; // xmm1
  __int64 v122; // rax
  __int64 v123; // rdx
  __int128 v124; // xmm1
  unsigned int *v125; // rax
  __int64 v126; // rdx
  unsigned __int64 v127; // rsi
  __int64 v128; // rdi
  __int64 v129; // rcx
  __int64 v130; // rax
  __int64 v131; // rdx
  __int64 v132; // rsi
  __int64 v133; // rsi
  __int64 v134; // rdi
  __int64 v135; // rbp
  __int128 v136; // xmm1
  __int128 v137; // xmm1
  __int128 v138; // xmm1
  __int128 v139; // xmm1
  __int64 v140; // rdi
  __int64 v141; // rsi
  __int128 v142; // xmm1
  __int64 v143; // rbp
  btHullTriangle **v144; // rdi
  __int64 v145; // rax
  __int64 v146; // rcx
  unsigned __int64 v148; // [rsp+0h] [rbp-88h]
  __int64 v149; // [rsp+0h] [rbp-88h]
  btHullTriangle *v150; // [rsp+0h] [rbp-88h]
  void *ptr; // [rsp+10h] [rbp-78h]
  unsigned int *v153; // [rsp+20h] [rbp-68h]
  unsigned __int64 v154; // [rsp+28h] [rbp-60h]
  unsigned __int64 v155; // [rsp+30h] [rbp-58h]
  btHullTriangle *v156; // [rsp+38h] [rbp-50h]
  int v157; // [rsp+38h] [rbp-50h]
  __int64 v158; // [rsp+40h] [rbp-48h]

  if ( !HullLibrary::calchullgen(this, verts, verts_count, vlimit) )
    return 0;
  v6 = this;
  if ( this->m_tris.m_size > 0 )
  {
    v7 = 0;
    v153 = 0;
    v148 = 0;
    v155 = 0;
    v154 = 0;
    v8 = 0;
    ptr = 0;
    v9 = 0;
    v10 = 0;
    v11 = 0;
    v12 = 0;
    while ( 1 )
    {
      v28 = v6->m_tris.m_data[v7];
      if ( v28 )
        break;
LABEL_104:
      if ( ++v7 >= v6->m_tris.m_size )
        goto LABEL_107;
    }
    v29 = v12;
    v158 = v7;
    if ( v12 != v11 )
      goto LABEL_34;
    v30 = 2 * v11;
    if ( !v12 )
      v30 = 1;
    if ( v12 < v30 )
    {
      if ( v30 )
      {
        v31 = v8;
        ++gNumAlignedAllocs;
        v32 = v12;
        v33 = v12;
        v34 = sAlignedAllocFunc(4LL * v30, 16);
        v6 = this;
        v29 = v33;
        v12 = v32;
        v10 = v34;
        v8 = v31;
        if ( v12 > 0 )
        {
LABEL_23:
          if ( (unsigned int)v12 < 8 || v10 < &v8[v29] && v148 < (unsigned __int64)&v10[v29] )
          {
            v35 = 0;
LABEL_27:
            v36 = v29 + ~v35;
            if ( (v29 & 3) != 0 )
            {
              v37 = -(v29 & 3);
              do
              {
                v10[v35] = v8[v35];
                ++v35;
                ++v37;
              }
              while ( v37 );
            }
            if ( v36 >= 3 )
            {
              v38 = v29 - v35;
              v39 = (__int64)&v8[v35 + 3];
              v40 = (char *)&v10[v35 + 3];
              v41 = 0;
              do
              {
                *(_DWORD *)&v40[4 * v41 - 12] = *(_DWORD *)(v39 + 4 * v41 - 12);
                *(_DWORD *)&v40[4 * v41 - 8] = *(_DWORD *)(v39 + 4 * v41 - 8);
                *(_DWORD *)&v40[4 * v41 - 4] = *(_DWORD *)(v39 + 4 * v41 - 4);
                *(_DWORD *)&v40[4 * v41] = *(_DWORD *)(v39 + 4 * v41);
                v41 += 4;
              }
              while ( v38 != v41 );
            }
            goto LABEL_47;
          }
          v35 = v29 & 0xFFFFFFFFFFFFFFF8LL;
          v42 = ((unsigned __int8)(((v29 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3;
          if ( (v29 & 0xFFFFFFFFFFFFFFF8LL) - 8 >= 0x18 )
          {
            v44 = v42 - ((((v29 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1);
            v43 = 0;
            do
            {
              v45 = *(_OWORD *)&v8[v43 + 4];
              *(_OWORD *)&v10[v43] = *(_OWORD *)&v8[v43];
              *(_OWORD *)&v10[v43 + 4] = v45;
              v46 = *(_OWORD *)&v8[v43 + 12];
              *(_OWORD *)&v10[v43 + 8] = *(_OWORD *)&v8[v43 + 8];
              *(_OWORD *)&v10[v43 + 12] = v46;
              v47 = *(_OWORD *)&v8[v43 + 20];
              *(_OWORD *)&v10[v43 + 16] = *(_OWORD *)&v8[v43 + 16];
              *(_OWORD *)&v10[v43 + 20] = v47;
              v48 = *(_OWORD *)&v8[v43 + 28];
              *(_OWORD *)&v10[v43 + 24] = *(_OWORD *)&v8[v43 + 24];
              *(_OWORD *)&v10[v43 + 28] = v48;
              v43 += 32;
              v44 += 4;
            }
            while ( v44 );
            if ( (((unsigned __int8)(((v29 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3) == 0 )
            {
LABEL_46:
              if ( v35 != v29 )
                goto LABEL_27;
LABEL_47:
              ++gNumAlignedFree;
              v54 = v12;
              v55 = v29;
              sAlignedFreeFunc(ptr);
              v29 = v55;
              v7 = v158;
              v12 = v54;
              v6 = this;
              v14 = v10;
              ptr = v10;
              v153 = v10;
              v148 = (unsigned __int64)v10;
              v155 = (unsigned __int64)v10;
              v154 = (unsigned __int64)v10;
              v8 = v10;
              goto LABEL_48;
            }
          }
          else
          {
            v43 = 0;
            if ( (((unsigned __int8)(((v29 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3) == 0 )
              goto LABEL_46;
          }
          v49 = (__int64)&v8[v43 + 4];
          v50 = (char *)&v10[v43 + 4];
          v51 = 32 * v42;
          v52 = 0;
          do
          {
            v53 = *(_OWORD *)(v49 + v52);
            *(_OWORD *)&v50[v52 - 16] = *(_OWORD *)(v49 + v52 - 16);
            *(_OWORD *)&v50[v52] = v53;
            v52 += 32;
          }
          while ( v51 != v52 );
          goto LABEL_46;
        }
      }
      else
      {
        v10 = 0;
        if ( v12 > 0 )
          goto LABEL_23;
      }
      if ( v8 )
        goto LABEL_47;
      v14 = v10;
      ptr = v10;
      v153 = v10;
      v148 = (unsigned __int64)v10;
      v155 = (unsigned __int64)v10;
      v154 = (unsigned __int64)v10;
      v8 = v10;
    }
    else
    {
LABEL_34:
      v30 = v11;
      v14 = v9;
    }
LABEL_48:
    v8[v29] = v28->x;
    v56 = v29 + 1;
    v57 = v6->m_tris.m_data[v7];
    if ( v30 != (_DWORD)v29 + 1 )
      goto LABEL_65;
    v58 = 2 * v30;
    if ( v29 == -1 )
      v58 = 1;
    if ( (__int64)v56 < v58 )
    {
      v156 = v6->m_tris.m_data[v7];
      if ( v58 )
      {
        ++gNumAlignedAllocs;
        v59 = v12;
        v149 = v29;
        v60 = sAlignedAllocFunc(4LL * v58, 16);
        v29 = v149;
        v7 = v158;
        v6 = this;
        v12 = v59;
        v10 = v60;
        if ( v12 >= 0 )
        {
LABEL_54:
          if ( v56 <= 7 || v10 < &v8[v29 + 1] && v155 < (unsigned __int64)&v10[v29 + 1] )
          {
            v61 = 0;
LABEL_58:
            v62 = v29 - v61;
            if ( (((_BYTE)v12 + 1) & 3) != 0 )
            {
              v63 = -(__int64)(((_BYTE)v12 + 1) & 3);
              do
              {
                v10[v61] = v8[v61];
                ++v61;
                ++v63;
              }
              while ( v63 );
            }
            if ( v62 >= 3 )
            {
              v64 = v61 - 1;
              do
              {
                v10[v64 + 1] = v8[v64 + 1];
                v10[v64 + 2] = v8[v64 + 2];
                v10[v64 + 3] = v8[v64 + 3];
                v10[v64 + 4] = v8[v64 + 4];
                v64 += 4LL;
              }
              while ( v29 != v64 );
            }
            goto LABEL_78;
          }
          v61 = v56 & 0xFFFFFFFFFFFFFFF8LL;
          v65 = ((unsigned __int8)(((v56 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3;
          if ( (v56 & 0xFFFFFFFFFFFFFFF8LL) - 8 >= 0x18 )
          {
            v67 = v65 - ((((v56 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1);
            v66 = 0;
            do
            {
              v68 = *(_OWORD *)&v8[v66 + 4];
              *(_OWORD *)&v10[v66] = *(_OWORD *)&v8[v66];
              *(_OWORD *)&v10[v66 + 4] = v68;
              v69 = *(_OWORD *)&v8[v66 + 12];
              *(_OWORD *)&v10[v66 + 8] = *(_OWORD *)&v8[v66 + 8];
              *(_OWORD *)&v10[v66 + 12] = v69;
              v70 = *(_OWORD *)&v8[v66 + 20];
              *(_OWORD *)&v10[v66 + 16] = *(_OWORD *)&v8[v66 + 16];
              *(_OWORD *)&v10[v66 + 20] = v70;
              v71 = *(_OWORD *)&v8[v66 + 28];
              *(_OWORD *)&v10[v66 + 24] = *(_OWORD *)&v8[v66 + 24];
              *(_OWORD *)&v10[v66 + 28] = v71;
              v66 += 32;
              v67 += 4;
            }
            while ( v67 );
            if ( (((unsigned __int8)(((v56 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3) == 0 )
            {
LABEL_77:
              if ( v56 != v61 )
                goto LABEL_58;
LABEL_78:
              ++gNumAlignedFree;
              v77 = v12;
              v78 = v29;
              sAlignedFreeFunc(ptr);
              v29 = v78;
              v7 = v158;
              v12 = v77;
              v6 = this;
              v14 = v10;
              ptr = v10;
              v153 = v10;
              v148 = (unsigned __int64)v10;
              v155 = (unsigned __int64)v10;
              v154 = (unsigned __int64)v10;
              v8 = v10;
              v57 = v156;
              goto LABEL_79;
            }
          }
          else
          {
            v66 = 0;
            if ( (((unsigned __int8)(((v56 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3) == 0 )
              goto LABEL_77;
          }
          v72 = (__int64)&v8[v66 + 4];
          v73 = (char *)&v10[v66 + 4];
          v74 = 32 * v65;
          v75 = 0;
          do
          {
            v76 = *(_OWORD *)(v72 + v75);
            *(_OWORD *)&v73[v75 - 16] = *(_OWORD *)(v72 + v75 - 16);
            *(_OWORD *)&v73[v75] = v76;
            v75 += 32;
          }
          while ( v74 != v75 );
          goto LABEL_77;
        }
      }
      else
      {
        v10 = 0;
        if ( v12 >= 0 )
          goto LABEL_54;
      }
      if ( v8 )
        goto LABEL_78;
      v14 = v10;
      ptr = v10;
      v153 = v10;
      v148 = (unsigned __int64)v10;
      v155 = (unsigned __int64)v10;
      v154 = (unsigned __int64)v10;
      v8 = v10;
      v57 = v156;
    }
    else
    {
LABEL_65:
      v58 = v30;
    }
LABEL_79:
    v8[v29 + 1] = v57->y;
    v79 = v29 + 2;
    v80 = v6->m_tris.m_data[v7];
    if ( v58 != (_DWORD)v29 + 2 )
      goto LABEL_96;
    v81 = 2 * v58;
    if ( v29 == -2 )
      v81 = 1;
    if ( (__int64)v79 < v81 )
    {
      v157 = v81;
      if ( v81 )
      {
        ++gNumAlignedAllocs;
        v82 = v12;
        v150 = v80;
        v83 = v29;
        v84 = sAlignedAllocFunc(4LL * v81, 16);
        v29 = v83;
        v80 = v150;
        v7 = v158;
        v6 = this;
        v12 = v82;
        v10 = v84;
        if ( v82 >= -1 )
        {
LABEL_85:
          if ( v79 <= 7 || v10 < &v8[v29 + 2] && v154 < (unsigned __int64)&v10[v29 + 2] )
          {
            v15 = 0;
            goto LABEL_89;
          }
          v15 = v79 & 0xFFFFFFFFFFFFFFF8LL;
          v16 = ((unsigned __int8)(((v79 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3;
          if ( (v79 & 0xFFFFFFFFFFFFFFF8LL) - 8 >= 0x18 )
          {
            v18 = v16 - ((((v79 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1);
            v17 = 0;
            do
            {
              v19 = *(_OWORD *)&v8[v17 + 4];
              *(_OWORD *)&v10[v17] = *(_OWORD *)&v8[v17];
              *(_OWORD *)&v10[v17 + 4] = v19;
              v20 = *(_OWORD *)&v8[v17 + 12];
              *(_OWORD *)&v10[v17 + 8] = *(_OWORD *)&v8[v17 + 8];
              *(_OWORD *)&v10[v17 + 12] = v20;
              v21 = *(_OWORD *)&v8[v17 + 20];
              *(_OWORD *)&v10[v17 + 16] = *(_OWORD *)&v8[v17 + 16];
              *(_OWORD *)&v10[v17 + 20] = v21;
              v22 = *(_OWORD *)&v8[v17 + 28];
              *(_OWORD *)&v10[v17 + 24] = *(_OWORD *)&v8[v17 + 24];
              *(_OWORD *)&v10[v17 + 28] = v22;
              v17 += 32;
              v18 += 4;
            }
            while ( v18 );
            if ( (((unsigned __int8)(((v79 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3) == 0 )
            {
LABEL_14:
              if ( v79 != v15 )
              {
LABEL_89:
                v85 = v29 - v15 + 1;
                if ( (((_BYTE)v12 + 2) & 3) != 0 )
                {
                  v86 = -(__int64)(((_BYTE)v12 + 2) & 3);
                  do
                  {
                    v10[v15] = v8[v15];
                    ++v15;
                    ++v86;
                  }
                  while ( v86 );
                }
                if ( v85 >= 3 )
                {
                  v87 = v79 - v15;
                  v88 = (__int64)&v8[v15 + 3];
                  v89 = (char *)&v10[v15 + 3];
                  v90 = 0;
                  do
                  {
                    *(_DWORD *)&v89[4 * v90 - 12] = *(_DWORD *)(v88 + 4 * v90 - 12);
                    *(_DWORD *)&v89[4 * v90 - 8] = *(_DWORD *)(v88 + 4 * v90 - 8);
                    *(_DWORD *)&v89[4 * v90 - 4] = *(_DWORD *)(v88 + 4 * v90 - 4);
                    *(_DWORD *)&v89[4 * v90] = *(_DWORD *)(v88 + 4 * v90);
                    v90 += 4;
                  }
                  while ( v87 != v90 );
                }
              }
LABEL_99:
              ++gNumAlignedFree;
              v91 = v80;
              v92 = v12;
              v93 = v29;
              sAlignedFreeFunc(ptr);
              v29 = v93;
              v7 = v158;
              v12 = v92;
              v80 = v91;
              v6 = this;
              v14 = v10;
              ptr = v10;
              v153 = v10;
              v148 = (unsigned __int64)v10;
              v155 = (unsigned __int64)v10;
              v154 = (unsigned __int64)v10;
              v8 = v10;
              goto LABEL_100;
            }
          }
          else
          {
            v17 = 0;
            if ( (((unsigned __int8)(((v79 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3) == 0 )
              goto LABEL_14;
          }
          v23 = (__int64)&v8[v17 + 4];
          v24 = (char *)&v10[v17 + 4];
          v25 = 32 * v16;
          v26 = 0;
          do
          {
            v27 = *(_OWORD *)(v23 + v26);
            *(_OWORD *)&v24[v26 - 16] = *(_OWORD *)(v23 + v26 - 16);
            *(_OWORD *)&v24[v26] = v27;
            v26 += 32;
          }
          while ( v25 != v26 );
          goto LABEL_14;
        }
      }
      else
      {
        v10 = 0;
        if ( v12 >= -1 )
          goto LABEL_85;
      }
      if ( v8 )
        goto LABEL_99;
      v14 = v10;
      ptr = v10;
      v153 = v10;
      v148 = (unsigned __int64)v10;
      v155 = (unsigned __int64)v10;
      v154 = (unsigned __int64)v10;
      v8 = v10;
    }
    else
    {
LABEL_96:
      v157 = v58;
    }
LABEL_100:
    v8[v29 + 2] = v80->z;
    v12 += 3;
    m_data = v6->m_tris.m_data;
    p_x = &m_data[v7]->x;
    m_data[p_x[6]] = 0;
    if ( p_x )
    {
      v96 = v14;
      v97 = v12;
      ++gNumAlignedFree;
      sAlignedFreeFunc(p_x);
      v9 = v96;
      v6 = this;
      v12 = v97;
      v7 = v158;
    }
    else
    {
      v9 = v14;
    }
    v11 = v157;
    goto LABEL_104;
  }
  v12 = 0;
  v10 = 0;
  v153 = 0;
  v8 = 0;
LABEL_107:
  v98 = v12;
  *tris_count = v12 / 3;
  v99 = tris_out;
  m_size = tris_out->m_size;
  if ( m_size < v12 )
  {
    v101 = v12;
    if ( tris_out->m_capacity >= v12 )
    {
      v103 = tris_out->m_data;
LABEL_139:
      memset(&v103[m_size], 0, 4 * (v98 - m_size));
      v6 = this;
      v99 = tris_out;
      v12 = v101;
      goto LABEL_140;
    }
    if ( v12 )
    {
      ++gNumAlignedAllocs;
      v102 = (unsigned int *)sAlignedAllocFunc(4LL * v12, 16);
      v99 = tris_out;
      v12 = v101;
      v103 = v102;
    }
    else
    {
      v103 = 0;
    }
    v104 = tris_out->m_size;
    v105 = v99->m_data;
    if ( v104 <= 0 )
    {
      if ( !v105 )
      {
        v114 = tris_out;
LABEL_138:
        v114->m_ownsMemory = 1;
        v114->m_data = v103;
        v114->m_capacity = v12;
        goto LABEL_139;
      }
      goto LABEL_136;
    }
    v106 = v104;
    if ( (unsigned int)v104 < 8 || v103 < &v105[v104] && &v103[v104] > v105 )
    {
      v107 = 0;
LABEL_118:
      v108 = v106 + ~v107;
      if ( (v106 & 3) != 0 )
      {
        v109 = -(v106 & 3);
        do
        {
          v103[v107] = v105[v107];
          ++v107;
          ++v109;
        }
        while ( v109 );
      }
      if ( v108 >= 3 )
      {
        v110 = v106 - v107;
        v111 = (__int64)&v105[v107 + 3];
        v112 = &v103[v107 + 3];
        v113 = 0;
        do
        {
          v112[v113 - 3] = *(_DWORD *)(v111 + 4 * v113 - 12);
          v112[v113 - 2] = *(_DWORD *)(v111 + 4 * v113 - 8);
          v112[v113 - 1] = *(_DWORD *)(v111 + 4 * v113 - 4);
          v112[v113] = *(_DWORD *)(v111 + 4 * v113);
          v113 += 4;
        }
        while ( v110 != v113 );
      }
      goto LABEL_136;
    }
    v107 = v104 & 0x7FFFFFF8LL;
    v115 = ((unsigned __int8)(((v104 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3;
    if ( (v104 & 0xFFFFFFFFFFFFFFF8LL) - 8 >= 0x18 )
    {
      v117 = v115 - ((((v104 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1);
      v116 = 0;
      do
      {
        v118 = *(_OWORD *)&v105[v116 + 4];
        *(_OWORD *)&v103[v116] = *(_OWORD *)&v105[v116];
        *(_OWORD *)&v103[v116 + 4] = v118;
        v119 = *(_OWORD *)&v105[v116 + 12];
        *(_OWORD *)&v103[v116 + 8] = *(_OWORD *)&v105[v116 + 8];
        *(_OWORD *)&v103[v116 + 12] = v119;
        v120 = *(_OWORD *)&v105[v116 + 20];
        *(_OWORD *)&v103[v116 + 16] = *(_OWORD *)&v105[v116 + 16];
        *(_OWORD *)&v103[v116 + 20] = v120;
        v121 = *(_OWORD *)&v105[v116 + 28];
        *(_OWORD *)&v103[v116 + 24] = *(_OWORD *)&v105[v116 + 24];
        *(_OWORD *)&v103[v116 + 28] = v121;
        v116 += 32;
        v117 += 4;
      }
      while ( v117 );
      if ( (((unsigned __int8)(((v106 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3) == 0 )
      {
LABEL_135:
        if ( v107 != v106 )
          goto LABEL_118;
LABEL_136:
        v114 = tris_out;
        if ( tris_out->m_ownsMemory )
        {
          ++gNumAlignedFree;
          sAlignedFreeFunc(v105);
          v12 = v101;
          v114 = tris_out;
        }
        goto LABEL_138;
      }
    }
    else
    {
      v116 = 0;
      if ( (((unsigned __int8)(((v104 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3) == 0 )
        goto LABEL_135;
    }
    v122 = 4 * v116 + 16;
    v123 = -v115;
    do
    {
      v124 = *(_OWORD *)((char *)v105 + v122);
      *(_OWORD *)((char *)v103 + v122 - 16) = *(_OWORD *)((char *)v105 + v122 - 16);
      *(_OWORD *)((char *)v103 + v122) = v124;
      v122 += 32;
      ++v123;
    }
    while ( v123 );
    goto LABEL_135;
  }
LABEL_140:
  v99->m_size = v12;
  if ( v12 <= 0 )
    goto LABEL_161;
  v125 = v99->m_data;
  if ( (unsigned int)v12 < 8 || v125 < &v8[v12] && v153 < &v125[v12] )
  {
    v126 = 0;
LABEL_145:
    v127 = (unsigned int)v12 + ~v126;
    if ( (v12 & 3) != 0 )
    {
      v128 = -(__int64)(v12 & 3);
      do
      {
        v125[v126] = v8[v126];
        ++v126;
        ++v128;
      }
      while ( v128 );
    }
    if ( v127 >= 3 )
    {
      v129 = (unsigned int)v12 - v126;
      v130 = (__int64)&v125[v126 + 3];
      v131 = (__int64)&v8[v126 + 3];
      v132 = 0;
      do
      {
        *(_DWORD *)(v130 + 4 * v132 - 12) = *(_DWORD *)(v131 + 4 * v132 - 12);
        *(_DWORD *)(v130 + 4 * v132 - 8) = *(_DWORD *)(v131 + 4 * v132 - 8);
        *(_DWORD *)(v130 + 4 * v132 - 4) = *(_DWORD *)(v131 + 4 * v132 - 4);
        *(_DWORD *)(v130 + 4 * v132) = *(_DWORD *)(v131 + 4 * v132);
        v132 += 4;
      }
      while ( v129 != v132 );
    }
    goto LABEL_161;
  }
  v126 = v12 & 0xFFFFFFF8;
  v133 = ((unsigned __int8)((unsigned __int64)(v126 - 8) >> 3) + 1) & 3;
  if ( (unsigned __int64)(v126 - 8) < 0x18 )
  {
    v134 = 0;
    if ( (((unsigned __int8)((unsigned __int64)(v126 - 8) >> 3) + 1) & 3) == 0 )
      goto LABEL_160;
    goto LABEL_158;
  }
  v135 = v133 - (((unsigned __int64)(v126 - 8) >> 3) + 1);
  v134 = 0;
  do
  {
    v136 = *(_OWORD *)&v8[v134 + 4];
    *(_OWORD *)&v125[v134] = *(_OWORD *)&v8[v134];
    *(_OWORD *)&v125[v134 + 4] = v136;
    v137 = *(_OWORD *)&v8[v134 + 12];
    *(_OWORD *)&v125[v134 + 8] = *(_OWORD *)&v8[v134 + 8];
    *(_OWORD *)&v125[v134 + 12] = v137;
    v138 = *(_OWORD *)&v8[v134 + 20];
    *(_OWORD *)&v125[v134 + 16] = *(_OWORD *)&v8[v134 + 16];
    *(_OWORD *)&v125[v134 + 20] = v138;
    v139 = *(_OWORD *)&v8[v134 + 28];
    *(_OWORD *)&v125[v134 + 24] = *(_OWORD *)&v8[v134 + 24];
    *(_OWORD *)&v125[v134 + 28] = v139;
    v134 += 32;
    v135 += 4;
  }
  while ( v135 );
  if ( (((unsigned __int8)((unsigned __int64)(v126 - 8) >> 3) + 1) & 3) != 0 )
  {
LABEL_158:
    v140 = 4 * v134 + 16;
    v141 = -v133;
    do
    {
      v142 = *(_OWORD *)((char *)v8 + v140);
      *(_OWORD *)((char *)v125 + v140 - 16) = *(_OWORD *)((char *)v8 + v140 - 16);
      *(_OWORD *)((char *)v125 + v140) = v142;
      v140 += 32;
      ++v141;
    }
    while ( v141 );
  }
LABEL_160:
  if ( v126 != v12 )
    goto LABEL_145;
LABEL_161:
  v143 = v6->m_tris.m_size;
  if ( v143 < 0 )
  {
    if ( v6->m_tris.m_capacity < 0 )
    {
      v144 = v6->m_tris.m_data;
      if ( v144 )
      {
        if ( v6->m_tris.m_ownsMemory )
        {
          ++gNumAlignedFree;
          sAlignedFreeFunc(v144);
          v6 = this;
        }
        v6->m_tris.m_data = 0;
      }
      v6->m_tris.m_ownsMemory = 1;
      v6->m_tris.m_data = 0;
      v6->m_tris.m_capacity = 0;
    }
    v145 = v143;
    if ( (-(int)v143 & 7LL) != 0 )
    {
      v146 = -(-(int)v143 & 7LL);
      v145 = v143;
      do
      {
        v6->m_tris.m_data[v145++] = 0;
        ++v146;
      }
      while ( v146 );
    }
    if ( (unsigned int)v143 <= 0xFFFFFFF8 )
    {
      do
      {
        v6->m_tris.m_data[v145] = 0;
        v6->m_tris.m_data[v145 + 1] = 0;
        v6->m_tris.m_data[v145 + 2] = 0;
        v6->m_tris.m_data[v145 + 3] = 0;
        v6->m_tris.m_data[v145 + 4] = 0;
        v6->m_tris.m_data[v145 + 5] = 0;
        v6->m_tris.m_data[v145 + 6] = 0;
        v6->m_tris.m_data[v145 + 7] = 0;
        v145 += 8;
      }
      while ( v145 );
    }
  }
  v6->m_tris.m_size = 0;
  v13 = 1;
  if ( v8 )
  {
    ++gNumAlignedFree;
    sAlignedFreeFunc(v10);
  }
  return v13;
}


// Address: 0x1d61680 | Name: _ZN11HullLibrary11ComputeHullEjPK9btVector3R11PHullResultj
bool __fastcall HullLibrary::ComputeHull(
        HullLibrary *this,
        unsigned int vcount,
        const btVector3 *vertices,
        PHullResult *result,
        unsigned int vlimit)
{
  unsigned int v7; // eax
  int v9[7]; // [rsp+Ch] [rbp-1Ch] BYREF

  if ( !HullLibrary::calchull(this, (btVector3 *)vertices, vcount, &result->m_Indices, v9, vlimit) )
    return 0;
  v7 = v9[0];
  result->mIndexCount = 3 * v9[0];
  result->mFaceCount = v7;
  result->mVertices = (btVector3 *)vertices;
  result->mVcount = vcount;
  return 1;
}


// Address: 0x1d616d0 | Name: _Z11ReleaseHullR11PHullResult
void __fastcall ReleaseHull(PHullResult *result)
{
  unsigned int *m_data; // rdi

  if ( result->m_Indices.m_size )
  {
    m_data = result->m_Indices.m_data;
    if ( m_data )
    {
      if ( result->m_Indices.m_ownsMemory )
      {
        ++gNumAlignedFree;
        sAlignedFreeFunc(m_data);
      }
      result->m_Indices.m_data = 0;
    }
    result->m_Indices.m_ownsMemory = 1;
    result->m_Indices.m_data = 0;
    *(_QWORD *)&result->m_Indices.m_size = 0;
  }
  *(_QWORD *)&result->mVcount = 0;
  result->mVertices = 0;
}


// Address: 0x1d61730 | Name: _ZN11HullLibrary16CreateConvexHullERK8HullDescR10HullResult
HullError __fastcall HullLibrary::CreateConvexHull(HullLibrary *this, const HullDesc *desc, HullResult *result)
{
  const HullDesc *v3; // rbx
  unsigned int mVcount; // esi
  int v6; // ebp
  const HullDesc *v7; // r12
  __int64 v8; // rbx
  btVector3 *v9; // r14
  __int64 v10; // rbp
  __int64 v11; // rax
  btVector3 *v12; // rcx
  __int64 v13; // rbx
  btVector3 *v14; // rcx
  __int64 v15; // rbp
  HullError v16; // ebp
  __int64 v17; // r12
  unsigned int v18; // eax
  __int64 v19; // rcx
  __int64 v20; // rbp
  char *v21; // rax
  __int64 v22; // rdi
  __int64 v23; // rcx
  btVector3 *v24; // rcx
  _OWORD *v25; // rdx
  char *v26; // rdx
  __int64 v27; // rdi
  unsigned int *m_data; // r13
  unsigned int v29; // edx
  void *v30; // r12
  HullResult *v31; // r9
  signed int v32; // r10d
  signed int m_size; // ecx
  __int64 v34; // rbp
  btVector3 *v35; // rax
  btVector3 *v36; // r12
  int v37; // eax
  signed int v38; // r10d
  signed int v39; // ecx
  __int64 v40; // rbp
  signed int v41; // r15d
  btVector3 *v42; // rax
  btVector3 *v43; // r12
  int v44; // eax
  btVector3 **p_m_data; // r15
  btVector3 **v46; // r15
  __int64 v47; // rdx
  unsigned __int64 v48; // rcx
  __int64 v49; // rax
  __int64 v50; // rcx
  __int64 v51; // rdx
  unsigned __int64 v52; // rcx
  __int64 v53; // rax
  __int64 v54; // rcx
  btVector3 *v55; // rsi
  __int64 v56; // rdx
  __int64 v57; // rdi
  __int64 v58; // rcx
  __int64 v59; // rax
  btVector3 *v60; // rdi
  __int64 v61; // rax
  char v62; // dl
  unsigned __int64 v63; // rcx
  __int64 v64; // rdx
  __int64 v65; // rsi
  __int64 v66; // rdx
  __int64 v67; // rdi
  __int64 v68; // rbp
  __int64 v69; // rax
  int v70; // eax
  int v71; // r15d
  int v72; // r12d
  void *v73; // rax
  unsigned __int64 v74; // rbp
  int v75; // ecx
  unsigned int **v76; // rbp
  const HullDesc *v77; // r8
  unsigned int *v78; // rdi
  __int64 v79; // rax
  __int64 v80; // rcx
  unsigned __int64 v81; // rdx
  __int64 v82; // rsi
  __int64 v83; // rax
  __int64 v84; // rdx
  unsigned __int64 v85; // rcx
  __int64 v86; // rsi
  btVector3 *v87; // rsi
  __int64 v88; // rdx
  __int64 v89; // rdi
  __int64 v90; // rcx
  __int64 v91; // rax
  btVector3 *v92; // rdi
  __int64 v93; // rax
  char v94; // dl
  unsigned __int64 v95; // rcx
  __int64 v96; // rdx
  __int64 v97; // rsi
  __int64 v98; // rdx
  __int64 v99; // rdi
  __int64 v100; // rbp
  __int64 v101; // rax
  unsigned int **v102; // r15
  int v103; // ecx
  void *v104; // rax
  unsigned __int64 v105; // rbp
  const HullDesc *v106; // r8
  unsigned int *v107; // rdi
  __int64 v108; // rax
  __int64 v109; // rcx
  unsigned __int64 v110; // rdx
  __int64 v111; // rsi
  __int64 v112; // rax
  __int64 v113; // rdx
  unsigned __int64 v114; // rcx
  __int64 v115; // rsi
  __int64 v116; // rdx
  __int64 v117; // rsi
  __int64 v118; // rdx
  __int64 v119; // rsi
  __int64 v120; // rbx
  __int128 v121; // xmm1
  __int128 v122; // xmm1
  __int128 v123; // xmm1
  __int128 v124; // xmm1
  __int64 v125; // rsi
  __int64 v126; // rdx
  __int128 v127; // xmm1
  _DWORD *v128; // rcx
  unsigned int v129; // eax
  unsigned int *v130; // rdx
  __int64 v131; // rbx
  __int128 v132; // xmm1
  __int128 v133; // xmm1
  __int128 v134; // xmm1
  __int128 v135; // xmm1
  __int64 v136; // rsi
  __int64 v137; // rdx
  __int128 v138; // xmm1
  HullResult *v139; // rbp
  unsigned int *v140; // rax
  __int64 v141; // rcx
  unsigned int v142; // edx
  signed int v144; // [rsp+10h] [rbp-B8h]
  signed int v145; // [rsp+10h] [rbp-B8h]
  int v146; // [rsp+10h] [rbp-B8h]
  unsigned int ocount; // [rsp+14h] [rbp-B4h] BYREF
  HullResult *v148; // [rsp+18h] [rbp-B0h]
  int tris_count[4]; // [rsp+20h] [rbp-A8h] BYREF
  unsigned int **v150; // [rsp+30h] [rbp-98h]
  void *src; // [rsp+38h] [rbp-90h]
  btVector3 scale; // [rsp+40h] [rbp-88h] BYREF
  __int64 v153; // [rsp+50h] [rbp-78h]
  __int64 v154; // [rsp+58h] [rbp-70h]
  unsigned int v155; // [rsp+60h] [rbp-68h]
  btVector3 *v156; // [rsp+68h] [rbp-60h]
  TUIntArray tris_out; // [rsp+70h] [rbp-58h] BYREF
  signed int v158; // [rsp+94h] [rbp-34h]

  v148 = result;
  v3 = desc;
  tris_out.m_ownsMemory = 1;
  tris_out.m_data = 0;
  *(_QWORD *)&tris_out.m_size = 0;
  v154 = 0;
  v155 = 0;
  v156 = 0;
  mVcount = desc->mVcount;
  v6 = 8;
  if ( mVcount > 8 )
    v6 = mVcount;
  if ( v6 > 0 )
  {
    v7 = v3;
    v8 = v6;
    ++gNumAlignedAllocs;
    v9 = (btVector3 *)sAlignedAllocFunc(16LL * v6, 16);
    v10 = v6 & 7;
    if ( (unsigned __int64)(v8 - 1) >= 7 )
    {
      v12 = v9 + 7;
      v13 = v8 - v10;
      v11 = 0;
      do
      {
        v12[-7] = scale;
        v12[-6] = scale;
        v12[-5] = scale;
        v12[-4] = scale;
        v12[-3] = scale;
        v12[-2] = scale;
        v12[-1] = scale;
        *v12 = scale;
        v11 += 8;
        v12 += 8;
      }
      while ( v13 != v11 );
      if ( !v10 )
        goto LABEL_13;
    }
    else
    {
      v11 = 0;
      if ( !v10 )
      {
LABEL_13:
        v3 = v7;
        mVcount = v7->mVcount;
        goto LABEL_14;
      }
    }
    v14 = &v9[v11];
    v15 = -v10;
    do
    {
      *v14++ = scale;
      ++v15;
    }
    while ( v15 );
    goto LABEL_13;
  }
  v9 = 0;
LABEL_14:
  v16 = HullError::QE_FAIL;
  if ( HullLibrary::CleanupVertices(
         this,
         mVcount,
         v3->mVertices,
         v3->mVertexStride,
         &ocount,
         v9,
         v3->mNormalEpsilon,
         &scale) )
  {
    v17 = (int)ocount;
    if ( ocount )
    {
      v18 = 0;
      do
      {
        v19 = (int)v18;
        v9[v19].m_floats[0] = scale.m_floats[0] * v9[v19].m_floats[0];
        v9[v19].m_floats[1] = scale.m_floats[1] * v9[v19].m_floats[1];
        v9[v19].m_floats[2] = scale.m_floats[2] * v9[v19].m_floats[2];
        ++v18;
      }
      while ( v18 < (unsigned int)v17 );
    }
    if ( HullLibrary::calchull(this, v9, v17, &tris_out, tris_count, v3->mMaxVertices) )
    {
      v20 = 3LL * tris_count[0];
      HIDWORD(v154) = 3 * tris_count[0];
      v153 = tris_count[0];
      v155 = tris_count[0];
      v156 = v9;
      LODWORD(v154) = v17;
      if ( (int)v17 <= 0 )
      {
        v24 = 0;
        goto LABEL_30;
      }
      ++gNumAlignedAllocs;
      v21 = (char *)sAlignedAllocFunc(16 * v17, 16);
      v22 = v17 & 7;
      if ( (unsigned __int64)(v17 - 1) >= 7 )
      {
        v25 = v21 + 112;
        v23 = 0;
        do
        {
          *(v25 - 7) = *(_OWORD *)tris_count;
          *(v25 - 6) = *(_OWORD *)tris_count;
          *(v25 - 5) = *(_OWORD *)tris_count;
          *(v25 - 4) = *(_OWORD *)tris_count;
          *(v25 - 3) = *(_OWORD *)tris_count;
          *(v25 - 2) = *(_OWORD *)tris_count;
          *(v25 - 1) = *(_OWORD *)tris_count;
          *v25 = *(_OWORD *)tris_count;
          v23 += 8;
          v25 += 8;
        }
        while ( v17 - v22 != v23 );
        if ( (v17 & 7) == 0 )
          goto LABEL_29;
      }
      else
      {
        v23 = 0;
        if ( (v17 & 7) == 0 )
        {
LABEL_29:
          v24 = (btVector3 *)v21;
LABEL_30:
          m_data = tris_out.m_data;
          v29 = v17;
          v30 = v24;
          HullLibrary::BringOutYourDead(this, v9, v29, v24, &ocount, tris_out.m_data, v20);
          v31 = v148;
          if ( (v3->mFlags & 1) == 0 )
          {
            src = v30;
            v148->mPolygons = 1;
            v32 = ocount;
            v31->mNumOutputVertices = ocount;
            m_size = v31->m_OutputVertices.m_size;
            if ( m_size < v32 )
            {
              v34 = v32;
              if ( v31->m_OutputVertices.m_capacity >= v32 )
              {
                p_m_data = &v31->m_OutputVertices.m_data;
              }
              else
              {
                LODWORD(v150) = v32;
                v144 = m_size;
                if ( v32 )
                {
                  ++gNumAlignedAllocs;
                  v35 = (btVector3 *)sAlignedAllocFunc(16LL * v32, 16);
                  v31 = v148;
                  v36 = v35;
                  v37 = v148->m_OutputVertices.m_size;
                }
                else
                {
                  v36 = 0;
                  v37 = m_size;
                }
                p_m_data = &v31->m_OutputVertices.m_data;
                if ( v37 > 0 )
                {
                  v47 = v37;
                  v48 = v37 - 1LL;
                  v49 = v37 & 3;
                  if ( v48 >= 3 )
                  {
                    v55 = v36 + 3;
                    v56 = v47 - v49;
                    v57 = 0;
                    v50 = 0;
                    do
                    {
                      v36[v57] = (*p_m_data)[v57];
                      v55[v57 - 2] = (*p_m_data)[v57 + 1];
                      v55[v57 - 1] = (*p_m_data)[v57 + 2];
                      v55[v57] = (*p_m_data)[v57 + 3];
                      v50 += 4;
                      v57 += 4;
                    }
                    while ( v56 != v50 );
                  }
                  else
                  {
                    v50 = 0;
                  }
                  if ( v49 )
                  {
                    v58 = v50;
                    v59 = -v49;
                    do
                    {
                      v36[v58] = (*p_m_data)[v58];
                      ++v58;
                      ++v59;
                    }
                    while ( v59 );
                  }
                }
                v60 = v31->m_OutputVertices.m_data;
                if ( v60 )
                {
                  if ( v31->m_OutputVertices.m_ownsMemory )
                  {
                    ++gNumAlignedFree;
                    sAlignedFreeFunc(v60);
                    v31 = v148;
                  }
                  *p_m_data = 0;
                }
                v31->m_OutputVertices.m_ownsMemory = 1;
                v31->m_OutputVertices.m_data = v36;
                v32 = (int)v150;
                v31->m_OutputVertices.m_capacity = (int)v150;
                m_size = v144;
              }
              v61 = m_size;
              v62 = v34 - m_size;
              v63 = v34 + ~(__int64)m_size;
              v64 = v62 & 3;
              if ( v64 )
              {
                v65 = v61;
                v66 = -v64;
                v67 = 0;
                do
                {
                  (*p_m_data)[v65] = *(btVector3 *)tris_count;
                  --v67;
                  ++v65;
                }
                while ( v66 != v67 );
                v61 -= v67;
              }
              if ( v63 >= 3 )
              {
                v68 = v34 - v61;
                v69 = v61;
                do
                {
                  (*p_m_data)[v69] = *(btVector3 *)tris_count;
                  (*p_m_data)[v69 + 1] = *(btVector3 *)tris_count;
                  (*p_m_data)[v69 + 2] = *(btVector3 *)tris_count;
                  (*p_m_data)[v69 + 3] = *(btVector3 *)tris_count;
                  v69 += 4;
                  v68 -= 4;
                }
                while ( v68 );
              }
            }
            v31->m_OutputVertices.m_size = v32;
            v70 = v153;
            v31->mNumFaces = v153;
            v71 = 4 * v70;
            v31->mNumIndices = 4 * v70;
            v72 = v31->m_Indices.m_size;
            if ( v72 >= 4 * v70 )
            {
              v76 = &v31->m_Indices.m_data;
              goto LABEL_140;
            }
            if ( v31->m_Indices.m_capacity >= v71 )
            {
              v150 = &v31->m_Indices.m_data;
              v74 = (unsigned __int64)v31->m_Indices.m_data;
            }
            else
            {
              if ( v71 )
              {
                ++gNumAlignedAllocs;
                v73 = sAlignedAllocFunc(4LL * v71, 16);
                v31 = v148;
                v74 = (unsigned __int64)v73;
                v75 = v148->m_Indices.m_size;
              }
              else
              {
                v74 = 0;
                v75 = v31->m_Indices.m_size;
              }
              v77 = v3;
              v150 = &v31->m_Indices.m_data;
              v78 = v31->m_Indices.m_data;
              if ( v75 > 0 )
              {
                v79 = v75;
                if ( (unsigned int)v75 < 8
                  || v74 < (unsigned __int64)&v78[v75] && v74 + 4LL * v75 > (unsigned __int64)v78 )
                {
                  v80 = 0;
LABEL_78:
                  v81 = v79 + ~v80;
                  if ( (v79 & 3) != 0 )
                  {
                    v82 = -(v79 & 3);
                    do
                    {
                      *(_DWORD *)(v74 + 4 * v80) = v78[v80];
                      ++v80;
                      ++v82;
                    }
                    while ( v82 );
                  }
                  if ( v81 >= 3 )
                  {
                    v83 = v79 - v80;
                    v84 = (__int64)&v78[v80 + 3];
                    v85 = v74 + 4 * v80 + 12;
                    v86 = 0;
                    do
                    {
                      *(_DWORD *)(v85 + 4 * v86 - 12) = *(_DWORD *)(v84 + 4 * v86 - 12);
                      *(_DWORD *)(v85 + 4 * v86 - 8) = *(_DWORD *)(v84 + 4 * v86 - 8);
                      *(_DWORD *)(v85 + 4 * v86 - 4) = *(_DWORD *)(v84 + 4 * v86 - 4);
                      *(_DWORD *)(v85 + 4 * v86) = *(_DWORD *)(v84 + 4 * v86);
                      v86 += 4;
                    }
                    while ( v83 != v86 );
                  }
                  goto LABEL_136;
                }
                v80 = v75 & 0x7FFFFFF8LL;
                v116 = ((unsigned __int8)(((v79 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3;
                if ( (v79 & 0xFFFFFFFFFFFFFFF8LL) - 8 >= 0x18 )
                {
                  v120 = v116 - ((((v79 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1);
                  v117 = 0;
                  do
                  {
                    v121 = *(_OWORD *)&v78[v117 + 4];
                    *(_OWORD *)(v74 + 4 * v117) = *(_OWORD *)&v78[v117];
                    *(_OWORD *)(v74 + 4 * v117 + 16) = v121;
                    v122 = *(_OWORD *)&v78[v117 + 12];
                    *(_OWORD *)(v74 + 4 * v117 + 32) = *(_OWORD *)&v78[v117 + 8];
                    *(_OWORD *)(v74 + 4 * v117 + 48) = v122;
                    v123 = *(_OWORD *)&v78[v117 + 20];
                    *(_OWORD *)(v74 + 4 * v117 + 64) = *(_OWORD *)&v78[v117 + 16];
                    *(_OWORD *)(v74 + 4 * v117 + 80) = v123;
                    v124 = *(_OWORD *)&v78[v117 + 28];
                    *(_OWORD *)(v74 + 4 * v117 + 96) = *(_OWORD *)&v78[v117 + 24];
                    *(_OWORD *)(v74 + 4 * v117 + 112) = v124;
                    v117 += 32;
                    v120 += 4;
                  }
                  while ( v120 );
                  if ( (((unsigned __int8)(((v79 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3) == 0 )
                  {
LABEL_135:
                    if ( v80 != v79 )
                      goto LABEL_78;
LABEL_136:
                    v3 = v77;
                    if ( v31->m_Indices.m_ownsMemory )
                    {
                      ++gNumAlignedFree;
                      sAlignedFreeFunc(v78);
                      v31 = v148;
                    }
                    v31->m_Indices.m_ownsMemory = 1;
                    v31->m_Indices.m_data = (unsigned int *)v74;
                    v31->m_Indices.m_capacity = v71;
                    goto LABEL_139;
                  }
                }
                else
                {
                  v117 = 0;
                  if ( (((unsigned __int8)(((v79 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3) == 0 )
                    goto LABEL_135;
                }
                v125 = 4 * v117 + 16;
                v126 = -v116;
                do
                {
                  v127 = *(_OWORD *)((char *)v78 + v125);
                  *(_OWORD *)(v74 + v125 - 16) = *(_OWORD *)((char *)v78 + v125 - 16);
                  *(_OWORD *)(v74 + v125) = v127;
                  v125 += 32;
                  ++v126;
                }
                while ( v126 );
                goto LABEL_135;
              }
              if ( v78 )
                goto LABEL_136;
              v31->m_Indices.m_ownsMemory = 1;
              v31->m_Indices.m_data = (unsigned int *)v74;
              v31->m_Indices.m_capacity = v71;
            }
LABEL_139:
            memset((void *)(v74 + 4LL * v72), 0, 4 * (v71 - (__int64)v72));
            v31 = v148;
            v76 = v150;
LABEL_140:
            v31->m_Indices.m_size = v71;
            v30 = src;
            memcpy(v31->m_OutputVertices.m_data, src, 16LL * ocount);
            if ( (_DWORD)v153 )
            {
              v128 = *v76 + 2;
              v129 = 0;
              do
              {
                *(v128 - 2) = 3;
                if ( (v3->mFlags & 2) != 0 )
                {
                  *(v128 - 1) = m_data[2];
                  *v128 = m_data[1];
                  v130 = m_data;
                }
                else
                {
                  *(v128 - 1) = *m_data;
                  *v128 = m_data[1];
                  v130 = m_data + 2;
                }
                v128[1] = *v130;
                m_data += 3;
                ++v129;
                v128 += 4;
              }
              while ( v129 < v155 );
            }
            goto LABEL_164;
          }
          v150 = (unsigned int **)v20;
          v148->mPolygons = 0;
          v38 = ocount;
          v31->mNumOutputVertices = ocount;
          v39 = v31->m_OutputVertices.m_size;
          if ( v39 < v38 )
          {
            v40 = v38;
            if ( v31->m_OutputVertices.m_capacity >= v38 )
            {
              v46 = &v31->m_OutputVertices.m_data;
            }
            else
            {
              src = v30;
              v145 = v39;
              if ( v38 )
              {
                ++gNumAlignedAllocs;
                v41 = v38;
                v42 = (btVector3 *)sAlignedAllocFunc(16LL * v38, 16);
                v31 = v148;
                v38 = v41;
                v43 = v42;
                v44 = v148->m_OutputVertices.m_size;
              }
              else
              {
                v43 = 0;
                v44 = v39;
              }
              v46 = &v31->m_OutputVertices.m_data;
              if ( v44 > 0 )
              {
                v51 = v44;
                v52 = v44 - 1LL;
                v53 = v44 & 3;
                if ( v52 >= 3 )
                {
                  v87 = v43 + 3;
                  v88 = v51 - v53;
                  v89 = 0;
                  v54 = 0;
                  do
                  {
                    v43[v89] = (*v46)[v89];
                    v87[v89 - 2] = (*v46)[v89 + 1];
                    v87[v89 - 1] = (*v46)[v89 + 2];
                    v87[v89] = (*v46)[v89 + 3];
                    v54 += 4;
                    v89 += 4;
                  }
                  while ( v88 != v54 );
                }
                else
                {
                  v54 = 0;
                }
                if ( v53 )
                {
                  v90 = v54;
                  v91 = -v53;
                  do
                  {
                    v43[v90] = (*v46)[v90];
                    ++v90;
                    ++v91;
                  }
                  while ( v91 );
                }
              }
              v92 = v31->m_OutputVertices.m_data;
              if ( v92 )
              {
                if ( v31->m_OutputVertices.m_ownsMemory )
                {
                  ++gNumAlignedFree;
                  v158 = v38;
                  sAlignedFreeFunc(v92);
                  v38 = v158;
                  v31 = v148;
                }
                *v46 = 0;
              }
              v31->m_OutputVertices.m_ownsMemory = 1;
              v31->m_OutputVertices.m_data = v43;
              v31->m_OutputVertices.m_capacity = v38;
              v30 = src;
              v39 = v145;
            }
            v93 = v39;
            v94 = v40 - v39;
            v95 = v40 + ~(__int64)v39;
            v96 = v94 & 3;
            if ( v96 )
            {
              v97 = v93;
              v98 = -v96;
              v99 = 0;
              do
              {
                (*v46)[v97] = *(btVector3 *)tris_count;
                --v99;
                ++v97;
              }
              while ( v98 != v99 );
              v93 -= v99;
            }
            if ( v95 >= 3 )
            {
              v100 = v40 - v93;
              v101 = v93;
              do
              {
                (*v46)[v101] = *(btVector3 *)tris_count;
                (*v46)[v101 + 1] = *(btVector3 *)tris_count;
                (*v46)[v101 + 2] = *(btVector3 *)tris_count;
                (*v46)[v101 + 3] = *(btVector3 *)tris_count;
                v101 += 4;
                v100 -= 4;
              }
              while ( v100 );
            }
          }
          v31->m_OutputVertices.m_size = v38;
          v31->mNumFaces = v153;
          v102 = v150;
          v31->mNumIndices = (unsigned int)v150;
          v103 = v31->m_Indices.m_size;
          if ( v103 >= (int)v102 )
          {
LABEL_158:
            v31->m_Indices.m_size = (int)v102;
            v139 = v31;
            memcpy(v31->m_OutputVertices.m_data, v30, 16LL * ocount);
            if ( (v3->mFlags & 2) == 0 )
            {
              memcpy(v139->m_Indices.m_data, m_data, 4LL * (unsigned int)v102);
              if ( tris_out.m_size )
              {
LABEL_165:
                if ( tris_out.m_data )
                {
                  if ( tris_out.m_ownsMemory )
                  {
                    ++gNumAlignedFree;
                    sAlignedFreeFunc(tris_out.m_data);
                  }
                  tris_out.m_data = 0;
                }
                tris_out.m_ownsMemory = 1;
                tris_out.m_data = 0;
                *(_QWORD *)&tris_out.m_size = 0;
              }
LABEL_170:
              v154 = 0;
              v156 = 0;
              v16 = HullError::QE_OK;
              if ( v30 )
              {
                ++gNumAlignedFree;
                sAlignedFreeFunc(v30);
              }
              goto LABEL_172;
            }
            if ( (_DWORD)v153 )
            {
              v140 = v148->m_Indices.m_data;
              v141 = 0;
              v142 = 0;
              do
              {
                v140[v141] = m_data[v141 + 2];
                v140[v141 + 1] = m_data[v141 + 1];
                v140[v141 + 2] = m_data[v141];
                ++v142;
                v141 += 3;
              }
              while ( v142 < v155 );
            }
LABEL_164:
            if ( tris_out.m_size )
              goto LABEL_165;
            goto LABEL_170;
          }
          if ( v31->m_Indices.m_capacity >= (int)v102 )
          {
            v105 = (unsigned __int64)v31->m_Indices.m_data;
LABEL_157:
            memset((void *)(v105 + 4LL * v103), 0, 4 * ((int)v102 - (__int64)v103));
            v31 = v148;
            goto LABEL_158;
          }
          v146 = v31->m_Indices.m_size;
          if ( (_DWORD)v153 )
          {
            ++gNumAlignedAllocs;
            v104 = sAlignedAllocFunc(4LL * (_QWORD)v102, 16);
            v31 = v148;
            v105 = (unsigned __int64)v104;
            v103 = v148->m_Indices.m_size;
          }
          else
          {
            v105 = 0;
          }
          v106 = v3;
          v107 = v31->m_Indices.m_data;
          if ( v103 <= 0 )
          {
            if ( !v107 )
            {
              v31->m_Indices.m_ownsMemory = 1;
              v31->m_Indices.m_data = (unsigned int *)v105;
              LODWORD(v102) = (_DWORD)v150;
              v31->m_Indices.m_capacity = (int)v150;
LABEL_156:
              v103 = v146;
              goto LABEL_157;
            }
            goto LABEL_153;
          }
          v108 = v103;
          if ( (unsigned int)v103 < 8
            || v105 < (unsigned __int64)&v107[v103] && v105 + 4LL * v103 > (unsigned __int64)v107 )
          {
            v109 = 0;
LABEL_115:
            v110 = v108 + ~v109;
            if ( (v108 & 3) != 0 )
            {
              v111 = -(v108 & 3);
              do
              {
                *(_DWORD *)(v105 + 4 * v109) = v107[v109];
                ++v109;
                ++v111;
              }
              while ( v111 );
            }
            if ( v110 >= 3 )
            {
              v112 = v108 - v109;
              v113 = (__int64)&v107[v109 + 3];
              v114 = v105 + 4 * v109 + 12;
              v115 = 0;
              do
              {
                *(_DWORD *)(v114 + 4 * v115 - 12) = *(_DWORD *)(v113 + 4 * v115 - 12);
                *(_DWORD *)(v114 + 4 * v115 - 8) = *(_DWORD *)(v113 + 4 * v115 - 8);
                *(_DWORD *)(v114 + 4 * v115 - 4) = *(_DWORD *)(v113 + 4 * v115 - 4);
                *(_DWORD *)(v114 + 4 * v115) = *(_DWORD *)(v113 + 4 * v115);
                v115 += 4;
              }
              while ( v112 != v115 );
            }
            goto LABEL_153;
          }
          v109 = v103 & 0x7FFFFFF8LL;
          v118 = ((unsigned __int8)(((v108 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3;
          if ( (v108 & 0xFFFFFFFFFFFFFFF8LL) - 8 >= 0x18 )
          {
            v131 = v118 - ((((v108 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1);
            v119 = 0;
            do
            {
              v132 = *(_OWORD *)&v107[v119 + 4];
              *(_OWORD *)(v105 + 4 * v119) = *(_OWORD *)&v107[v119];
              *(_OWORD *)(v105 + 4 * v119 + 16) = v132;
              v133 = *(_OWORD *)&v107[v119 + 12];
              *(_OWORD *)(v105 + 4 * v119 + 32) = *(_OWORD *)&v107[v119 + 8];
              *(_OWORD *)(v105 + 4 * v119 + 48) = v133;
              v134 = *(_OWORD *)&v107[v119 + 20];
              *(_OWORD *)(v105 + 4 * v119 + 64) = *(_OWORD *)&v107[v119 + 16];
              *(_OWORD *)(v105 + 4 * v119 + 80) = v134;
              v135 = *(_OWORD *)&v107[v119 + 28];
              *(_OWORD *)(v105 + 4 * v119 + 96) = *(_OWORD *)&v107[v119 + 24];
              *(_OWORD *)(v105 + 4 * v119 + 112) = v135;
              v119 += 32;
              v131 += 4;
            }
            while ( v131 );
            if ( (((unsigned __int8)(((v108 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3) == 0 )
            {
LABEL_152:
              if ( v109 != v108 )
                goto LABEL_115;
LABEL_153:
              v3 = v106;
              if ( v31->m_Indices.m_ownsMemory )
              {
                ++gNumAlignedFree;
                sAlignedFreeFunc(v107);
                v31 = v148;
              }
              v31->m_Indices.m_ownsMemory = 1;
              v31->m_Indices.m_data = (unsigned int *)v105;
              LODWORD(v102) = (_DWORD)v150;
              v31->m_Indices.m_capacity = (int)v150;
              goto LABEL_156;
            }
          }
          else
          {
            v119 = 0;
            if ( (((unsigned __int8)(((v108 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3) == 0 )
              goto LABEL_152;
          }
          v136 = 4 * v119 + 16;
          v137 = -v118;
          do
          {
            v138 = *(_OWORD *)((char *)v107 + v136);
            *(_OWORD *)(v105 + v136 - 16) = *(_OWORD *)((char *)v107 + v136 - 16);
            *(_OWORD *)(v105 + v136) = v138;
            v136 += 32;
            ++v137;
          }
          while ( v137 );
          goto LABEL_152;
        }
      }
      v26 = &v21[16 * v23];
      v27 = -v22;
      do
      {
        *(_OWORD *)v26 = *(_OWORD *)tris_count;
        v26 += 16;
        ++v27;
      }
      while ( v27 );
      goto LABEL_29;
    }
  }
LABEL_172:
  if ( v9 )
  {
    ++gNumAlignedFree;
    sAlignedFreeFunc(v9);
  }
  if ( tris_out.m_data )
  {
    if ( tris_out.m_ownsMemory )
    {
      ++gNumAlignedFree;
      sAlignedFreeFunc(tris_out.m_data);
    }
    tris_out.m_data = 0;
  }
  return v16;
}


// Address: 0x1d625c0 | Name: _ZN11HullLibrary15CleanupVerticesEjPK9btVector3jRjPS0_fRS0_
bool __fastcall HullLibrary::CleanupVertices(
        HullLibrary *this,
        unsigned int svcount,
        const btVector3 *svertices,
        unsigned int stride,
        unsigned int *vcount,
        btVector3 *vertices,
        __m128 normalepsilon,
        btVector3 *scale)
{
  HullLibrary *v11; // r10
  __int64 m_size; // rbp
  int *m_data; // rdi
  __int64 v14; // rbp
  float *v15; // rax
  float v16; // xmm8_4
  float v17; // xmm5_4
  unsigned int v18; // edi
  unsigned int v19; // ecx
  float v20; // xmm3_4
  __m128 v21; // xmm9
  float v22; // xmm7_4
  __m128 v23; // xmm10
  btVector3 *v24; // rsi
  __m128 v25; // xmm1
  __m128 v26; // xmm6
  __m128 v27; // xmm4
  __m128 v28; // xmm1
  __m128 v29; // xmm5
  __m128 v30; // xmm3
  __m128 v31; // xmm10
  float v32; // xmm6_4
  __m128 v33; // xmm3
  __m128 v34; // xmm9
  __m128 v35; // xmm11
  __m128 v36; // xmm1
  float v37; // xmm8_4
  __m128 v38; // xmm9
  float *v39; // r14
  unsigned __int64 v40; // rcx
  __m128 v41; // xmm7
  int v42; // r15d
  __m128 v43; // xmm6
  __m128 v44; // xmm1
  unsigned __int64 v45; // r12
  unsigned __int64 v46; // rdx
  btScalar *v47; // rax
  __m128 v48; // xmm2
  __m128 v49; // xmm3
  __m128 v50; // xmm4
  __m128 v51; // xmm4
  __m128 v52; // xmm2
  __m128 v53; // xmm5
  __m128 v54; // xmm5
  __int64 v55; // rax
  int v56; // ecx
  int v57; // edx
  void *v58; // rax
  unsigned __int64 v59; // rbp
  int *v60; // rdi
  __int64 v61; // rax
  __int64 v62; // rcx
  unsigned __int64 v63; // rdx
  __int64 v64; // rsi
  __int64 v65; // rax
  __int64 v66; // rdx
  unsigned __int64 v67; // rcx
  __int64 v68; // rsi
  __int64 v69; // r8
  __int64 v70; // rsi
  __int64 v71; // rdx
  __int128 v72; // xmm1
  __int128 v73; // xmm1
  __int128 v74; // xmm1
  __int128 v75; // xmm1
  __int64 v76; // rdx
  unsigned __int64 v77; // rsi
  __int64 v78; // r8
  __int64 v79; // rbx
  __int128 v80; // xmm1
  bool result; // al
  __m128 v82; // xmm11
  __m128 v83; // xmm10
  unsigned __int64 v84; // rdx
  __m128 v85; // xmm9
  __m128 v86; // xmm13
  __m128 v87; // xmm14
  __m128 v88; // xmm12
  __m128 v89; // xmm15
  __m128 v90; // xmm8
  __m128 v91; // xmm3
  __m128 v92; // xmm4
  __m128 v93; // xmm6
  __m128 v94; // xmm2
  __m128 v95; // xmm5
  __m128 v96; // xmm0
  __m128 v97; // xmm1
  float v98; // xmm14_4
  __m128 v99; // xmm1
  __m128 v100; // xmm1
  __m128 v101; // xmm2
  __m128 v102; // xmm3
  bool v103; // cl
  __m128 v104; // xmm3
  __m128 v105; // xmm8
  __m128 v106; // xmm7
  __m128 v107; // xmm7
  __m128 v108; // xmm3
  __m128 v109; // xmm2
  __m128 v110; // xmm2
  __m128 v111; // xmm7
  float v112; // xmm3_4
  float v113; // xmm3_4
  float v114; // xmm1_4
  float v115; // xmm0_4
  __m128 v116; // xmm4
  float v117; // xmm14_4
  float v118; // xmm9_4
  float v119; // xmm10_4
  __m128 v120; // xmm0
  __m128 v121; // xmm2
  __m128 v122; // xmm2
  __m128 v123; // xmm0
  __m128 v124; // xmm3
  __m128 v125; // xmm3
  __m128 v126; // xmm2
  float v127; // xmm0_4
  float v128; // xmm1_4
  float v129; // xmm2_4
  float v130; // xmm0_4
  __m128 v131; // xmm0
  __m128 v132; // xmm1
  btScalar v133; // xmm2_4
  btScalar v134; // xmm10_4
  btScalar v135; // xmm4_4
  btScalar v136; // xmm6_4
  btScalar v137; // xmm1_4
  btScalar v138; // xmm9_4
  __m128 v139; // xmm1
  __m128 v140; // xmm2
  btScalar v141; // xmm3_4
  btScalar v142; // xmm14_4
  btScalar v143; // xmm1_4
  btScalar v144; // xmm9_4
  btScalar v145; // xmm2_4
  btScalar v146; // xmm10_4
  float v147; // [rsp+8h] [rbp-E0h]
  __int32 v151; // [rsp+20h] [rbp-C8h]
  int v152; // [rsp+30h] [rbp-B8h]
  __m128 v153; // [rsp+30h] [rbp-B8h]
  __int64 v154; // [rsp+40h] [rbp-A8h]
  unsigned int *v155; // [rsp+48h] [rbp-A0h]
  __m128 v156; // [rsp+50h] [rbp-98h]
  __m128 v157; // [rsp+60h] [rbp-88h]
  __m128 v158; // [rsp+70h] [rbp-78h]
  __m128 v159; // [rsp+80h] [rbp-68h]
  __m128 v160; // [rsp+90h] [rbp-58h]
  __m128 v161; // [rsp+A0h] [rbp-48h]

  if ( !svcount )
    return 0;
  v11 = this;
  m_size = this->m_vertexIndexMapping.m_size;
  v151 = normalepsilon.m128_i32[0];
  if ( m_size < 0 )
  {
    m_data = this->m_vertexIndexMapping.m_data;
    if ( v11->m_vertexIndexMapping.m_capacity < 0 )
    {
      if ( m_data && v11->m_vertexIndexMapping.m_ownsMemory )
      {
        ++gNumAlignedFree;
        sAlignedFreeFunc(m_data);
        v11 = this;
      }
      v11->m_vertexIndexMapping.m_ownsMemory = 1;
      v11->m_vertexIndexMapping.m_data = 0;
      v11->m_vertexIndexMapping.m_capacity = 0;
      m_data = 0;
    }
    memset(&m_data[m_size], 0, -4 * m_size);
    v11 = this;
  }
  v11->m_vertexIndexMapping.m_size = 0;
  *vcount = 0;
  *(_QWORD *)scale->m_floats = 0x3F8000003F800000LL;
  scale->m_floats[2] = 1.0;
  v14 = stride;
  v15 = &svertices->m_floats[2];
  v16 = 3.4028235e38;
  v17 = -3.4028235e38;
  v18 = svcount;
  v19 = svcount;
  v20 = -3.4028235e38;
  v21 = (__m128)0x7F7FFFFFu;
  v22 = -3.4028235e38;
  v23 = (__m128)0x7F7FFFFFu;
  v24 = vertices;
  do
  {
    v25 = (__m128)*((unsigned int *)v15 - 2);
    if ( v23.m128_f32[0] > *(v15 - 2) )
      v23 = (__m128)*((unsigned int *)v15 - 2);
    v26 = (__m128)*((unsigned int *)v15 - 1);
    if ( v21.m128_f32[0] > *(v15 - 1) )
      v21 = (__m128)*((unsigned int *)v15 - 1);
    v27 = (__m128)*(unsigned int *)v15;
    if ( v16 > *v15 )
      v16 = *v15;
    v27.m128_f32[0] = fmaxf(v27.m128_f32[0], v17);
    v25.m128_f32[0] = fmaxf(v25.m128_f32[0], v22);
    v26.m128_f32[0] = fmaxf(v26.m128_f32[0], v20);
    v15 = (float *)((char *)v15 + stride);
    v17 = v27.m128_f32[0];
    v20 = v26.m128_f32[0];
    v22 = v25.m128_f32[0];
    --v19;
  }
  while ( v19 );
  v28 = _mm_sub_ps(_mm_unpacklo_ps(v25, v26), _mm_unpacklo_ps(v23, v21));
  v29 = _mm_shuffle_ps(v28, v28, 229);
  v27.m128_f32[0] = v27.m128_f32[0] - v16;
  v30 = v28;
  v30.m128_f32[0] = (float)(v28.m128_f32[0] * 0.5) + v23.m128_f32[0];
  v31 = v30;
  v32 = (float)(v29.m128_f32[0] * 0.5) + v21.m128_f32[0];
  v33 = v27;
  v33.m128_f32[0] = (float)(v27.m128_f32[0] * 0.5) + v16;
  v34 = v33;
  if ( svcount >= 3 && v28.m128_f32[0] >= 0.000001 && v29.m128_f32[0] >= 0.000001 && v27.m128_f32[0] >= 0.000001 )
  {
    LODWORD(scale->m_floats[0]) = v28.m128_i32[0];
    LODWORD(scale->m_floats[1]) = v29.m128_i32[0];
    LODWORD(scale->m_floats[2]) = v27.m128_i32[0];
    v35 = _mm_div_ps(*(__m128 *)&stru_3E5440.x, v28);
    v36 = _mm_shuffle_ps(v35, v35, 229);
    v37 = 1.0 / v27.m128_f32[0];
    v31.m128_f32[0] = v31.m128_f32[0] * v35.m128_f32[0];
    v36.m128_f32[0] = v36.m128_f32[0] * v32;
    v34.m128_f32[0] = v33.m128_f32[0] * (float)(1.0 / v27.m128_f32[0]);
    v161 = _mm_shuffle_ps(v31, v31, 224);
    v159 = _mm_shuffle_ps(v36, v36, 224);
    v160 = _mm_shuffle_ps(v34, v34, 224);
    v38 = _mm_shuffle_ps(normalepsilon, normalepsilon, 224);
    v39 = &vertices->m_floats[2];
    LODWORD(v40) = 0;
    v41 = (__m128)xmmword_3E5B40;
    v42 = 0;
    v155 = vcount;
    v157 = v35;
    v147 = 1.0 / v27.m128_f32[0];
    v156 = v38;
    v154 = v14;
    while ( 1 )
    {
      v43 = _mm_mul_ps((__m128)*(unsigned __int64 *)svertices->m_floats, v35);
      v44 = (__m128)LODWORD(svertices->m_floats[2]);
      v44.m128_f32[0] = v44.m128_f32[0] * v37;
      LODWORD(v45) = 0;
      if ( (_DWORD)v40 )
      {
        v46 = *vcount;
        v47 = &vertices->m_floats[2];
        v45 = 0;
        while ( 1 )
        {
          v48 = (__m128)*((unsigned __int64 *)v47 - 1);
          v49 = (__m128)*(unsigned int *)v47;
          v50 = _mm_cmplt_ps(_mm_and_ps(_mm_sub_ps(v48, v43), v41), v38);
          v158 = _mm_shuffle_ps(v50, v50, 212);
          if ( (v158.m128_i8[0] & 1) != 0
            && (v158.m128_i8[8] & 1) != 0
            && normalepsilon.m128_f32[0] > COERCE_FLOAT(COERCE_UNSIGNED_INT(v49.m128_f32[0] - v44.m128_f32[0]) & v41.m128_i32[0]) )
          {
            break;
          }
          ++v45;
          v47 += 4;
          LODWORD(v40) = *vcount;
          if ( v45 >= v46 )
          {
            if ( (_DWORD)v45 == (_DWORD)v46 )
              goto LABEL_33;
            goto LABEL_34;
          }
        }
        v51 = _mm_sub_ps(_mm_unpacklo_ps(v43, v48), v161);
        v52 = _mm_sub_ps(_mm_shuffle_ps(_mm_shuffle_ps(v48, v43, 17), v43, 226), v159);
        v53 = _mm_sub_ps(_mm_unpacklo_ps(v44, v49), v160);
        v54 = _mm_add_ps(_mm_mul_ps(v53, v53), _mm_add_ps(_mm_mul_ps(v52, v52), _mm_mul_ps(v51, v51)));
        if ( v54.m128_f32[0] > _mm_shuffle_ps(v54, v54, 229).m128_f32[0] )
        {
          *(v47 - 2) = v43.m128_f32[0];
          *((_DWORD *)v47 - 1) = _mm_shuffle_ps(v43, v43, 229).m128_u32[0];
          *v47 = v44.m128_f32[0];
        }
        if ( (_DWORD)v45 != (_DWORD)v40 )
          goto LABEL_34;
      }
LABEL_33:
      v55 = (unsigned int)v45;
      LODWORD(v24[v55].m_floats[0]) = v43.m128_i32[0];
      LODWORD(v24[v55].m_floats[1]) = _mm_shuffle_ps(v43, v43, 229).m128_u32[0];
      LODWORD(v24[v55].m_floats[2]) = v44.m128_i32[0];
      *vcount = v45 + 1;
LABEL_34:
      v56 = v11->m_vertexIndexMapping.m_size;
      if ( v56 != v11->m_vertexIndexMapping.m_capacity )
        goto LABEL_68;
      v57 = 2 * v56;
      if ( !v56 )
        v57 = 1;
      if ( v56 >= v57 )
        goto LABEL_68;
      v152 = v57;
      if ( v57 )
      {
        ++gNumAlignedAllocs;
        v58 = sAlignedAllocFunc(4LL * v57, 16);
        v41 = (__m128)xmmword_3E5B40;
        v38 = v156;
        v37 = v147;
        v35 = v157;
        v11 = this;
        normalepsilon.m128_i32[0] = v151;
        v59 = (unsigned __int64)v58;
        v56 = this->m_vertexIndexMapping.m_size;
      }
      else
      {
        v59 = 0;
      }
      v60 = v11->m_vertexIndexMapping.m_data;
      if ( v56 > 0 )
        break;
      if ( v60 )
        goto LABEL_64;
LABEL_67:
      v11->m_vertexIndexMapping.m_ownsMemory = 1;
      v11->m_vertexIndexMapping.m_data = (int *)v59;
      v11->m_vertexIndexMapping.m_capacity = v152;
      vcount = v155;
      v24 = vertices;
      v18 = svcount;
      v14 = v154;
LABEL_68:
      v11->m_vertexIndexMapping.m_data[v56] = v45;
      ++v11->m_vertexIndexMapping.m_size;
      svertices = (const btVector3 *)((char *)svertices + v14);
      ++v42;
      v40 = *vcount;
      if ( v42 == v18 )
      {
        result = 1;
        v82 = (__m128)0xFF7FFFFF;
        v83 = (__m128)0x7F7FFFFFu;
        if ( (_DWORD)v40 )
        {
          v84 = 0;
          v85 = (__m128)0x7F7FFFFFu;
          v86 = (__m128)0xFF7FFFFF;
          v87 = (__m128)0x7F7FFFFFu;
          v88 = (__m128)0xFF7FFFFF;
          v89 = (__m128)0xFF7FFFFF;
          v90.m128_i32[0] = 2139095039;
          v91 = (__m128)0xFF7FFFFF;
          v92.m128_i32[0] = 2139095039;
          v93 = (__m128)0xFF7FFFFF;
          v94.m128_i32[0] = 2139095039;
          do
          {
            v95 = (__m128)*((unsigned int *)v39 - 2);
            v96 = (__m128)*((unsigned int *)v39 - 1);
            v97 = _mm_cmplt_ss(v95, v94);
            v153 = _mm_or_ps(_mm_andnot_ps(v97, v87), _mm_and_ps(v97, v95));
            v98 = fminf(v95.m128_f32[0], v94.m128_f32[0]);
            v99 = _mm_cmplt_ss(v93, v95);
            v88 = _mm_or_ps(_mm_andnot_ps(v99, v88), _mm_and_ps(v99, v95));
            v95.m128_f32[0] = fmaxf(v95.m128_f32[0], v93.m128_f32[0]);
            v100 = _mm_cmplt_ss(v96, v92);
            v85 = _mm_or_ps(_mm_andnot_ps(v100, v85), _mm_and_ps(v100, v96));
            v100.m128_f32[0] = fminf(v96.m128_f32[0], v92.m128_f32[0]);
            v101 = _mm_cmplt_ss(v91, v96);
            v86 = _mm_or_ps(_mm_andnot_ps(v101, v86), _mm_and_ps(v101, v96));
            v96.m128_f32[0] = fmaxf(v96.m128_f32[0], v91.m128_f32[0]);
            v102 = (__m128)*(unsigned int *)v39;
            v94 = _mm_cmplt_ss(v102, v90);
            v83 = _mm_or_ps(_mm_andnot_ps(v94, v83), _mm_and_ps(v94, v102));
            v94.m128_f32[0] = fminf(*v39, v90.m128_f32[0]);
            v92 = _mm_cmplt_ss(v89, v102);
            v82 = _mm_or_ps(_mm_andnot_ps(v92, v82), _mm_and_ps(v92, v102));
            v102.m128_f32[0] = fmaxf(v102.m128_f32[0], v89.m128_f32[0]);
            ++v84;
            v39 += 4;
            v89 = v102;
            v90.m128_i32[0] = v94.m128_i32[0];
            v91 = v96;
            v92.m128_i32[0] = v100.m128_i32[0];
            v93 = v95;
            v94.m128_f32[0] = v98;
            v87 = v153;
          }
          while ( v84 < v40 );
          v103 = (unsigned int)v40 < 3;
        }
        else
        {
          v85.m128_i32[0] = 2139095039;
          v86 = (__m128)0xFF7FFFFF;
          v87.m128_i32[0] = 2139095039;
          v88 = (__m128)0xFF7FFFFF;
          v103 = 1;
        }
        v88.m128_f32[0] = v88.m128_f32[0] - v87.m128_f32[0];
        v86.m128_f32[0] = v86.m128_f32[0] - v85.m128_f32[0];
        v82.m128_f32[0] = v82.m128_f32[0] - v83.m128_f32[0];
        if ( v103 || v88.m128_f32[0] < 0.000001 || v86.m128_f32[0] < 0.000001 || v82.m128_f32[0] < 0.000001 )
        {
          v116.m128_i32[0] = 897988541;
          v117 = v87.m128_f32[0] + (float)(v88.m128_f32[0] * 0.5);
          v118 = v85.m128_f32[0] + (float)(v86.m128_f32[0] * 0.5);
          v119 = v83.m128_f32[0] + (float)(0.5 * v82.m128_f32[0]);
          v120 = v88;
          v120.m128_f32[0] = fminf(v88.m128_f32[0], 3.4028235e38);
          v121 = _mm_cmple_ss((__m128)0x358637BDu, v88);
          v122 = _mm_or_ps(_mm_andnot_ps(v121, (__m128)0x7F7FFFFFu), _mm_and_ps(v120, v121));
          v123 = _mm_cmple_ss((__m128)0x358637BDu, v86);
          v124 = v86;
          v124.m128_f32[0] = fminf(v86.m128_f32[0], v122.m128_f32[0]);
          v125 = _mm_or_ps(_mm_and_ps(v124, v123), _mm_andnot_ps(v123, v122));
          v126 = _mm_cmple_ss((__m128)0x358637BDu, v82);
          LODWORD(v127) = COERCE_UNSIGNED_INT(fminf(v82.m128_f32[0], v125.m128_f32[0])) & v126.m128_i32[0]
                        | _mm_andnot_ps(v126, v125).m128_u32[0];
          if ( v127 == 3.4028235e38 )
          {
            v128 = 0.0099999998;
            v129 = 0.0099999998;
            v130 = 0.0099999998;
          }
          else
          {
            v130 = v127 * 0.050000001;
            v139 = _mm_cmplt_ss(v88, v116);
            LODWORD(v128) = _mm_andnot_ps(v139, v88).m128_u32[0] | v139.m128_i32[0] & LODWORD(v130);
            v140 = _mm_cmplt_ss(v86, v116);
            LODWORD(v129) = _mm_andnot_ps(v140, v86).m128_u32[0] | v140.m128_i32[0] & LODWORD(v130);
            if ( v82.m128_f32[0] >= 0.000001 )
              v130 = v82.m128_f32[0];
          }
          v141 = v117 - v128;
          v142 = v117 + v128;
          v143 = v118 - v129;
          v144 = v118 + v129;
          v145 = v119 - v130;
          v146 = v119 + v130;
          v24->m_floats[0] = v141;
          v24->m_floats[1] = v143;
          v24->m_floats[2] = v145;
          v24[1].m_floats[0] = v142;
          v24[1].m_floats[1] = v143;
          v24[1].m_floats[2] = v145;
          v24[2].m_floats[0] = v142;
          v24[2].m_floats[1] = v144;
          v24[2].m_floats[2] = v145;
          v24[3].m_floats[0] = v141;
          v24[3].m_floats[1] = v144;
          v24[3].m_floats[2] = v145;
          v24[4].m_floats[0] = v141;
          v24[4].m_floats[1] = v143;
          v24[4].m_floats[2] = v146;
          v24[5].m_floats[0] = v142;
          v24[5].m_floats[1] = v143;
          v24[5].m_floats[2] = v146;
          v24[6].m_floats[0] = v142;
          v24[6].m_floats[1] = v144;
          v24[6].m_floats[2] = v146;
          v24[7].m_floats[0] = v141;
          v24[7].m_floats[1] = v144;
          v24[7].m_floats[2] = v146;
          *vcount = 8;
        }
        return result;
      }
    }
    v61 = v56;
    if ( (unsigned int)v56 < 8 || v59 < (unsigned __int64)&v60[v56] && v59 + 4LL * v56 > (unsigned __int64)v60 )
    {
      v62 = 0;
      goto LABEL_46;
    }
    v62 = v56 & 0x7FFFFFF8LL;
    v69 = ((unsigned __int8)(((v61 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3;
    if ( (v61 & 0xFFFFFFFFFFFFFFF8LL) - 8 >= 0x18 )
    {
      v71 = v69 - ((((v61 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1);
      v70 = 0;
      do
      {
        v72 = *(_OWORD *)&v60[v70 + 4];
        *(_OWORD *)(v59 + 4 * v70) = *(_OWORD *)&v60[v70];
        *(_OWORD *)(v59 + 4 * v70 + 16) = v72;
        v73 = *(_OWORD *)&v60[v70 + 12];
        *(_OWORD *)(v59 + 4 * v70 + 32) = *(_OWORD *)&v60[v70 + 8];
        *(_OWORD *)(v59 + 4 * v70 + 48) = v73;
        v74 = *(_OWORD *)&v60[v70 + 20];
        *(_OWORD *)(v59 + 4 * v70 + 64) = *(_OWORD *)&v60[v70 + 16];
        *(_OWORD *)(v59 + 4 * v70 + 80) = v74;
        v75 = *(_OWORD *)&v60[v70 + 28];
        *(_OWORD *)(v59 + 4 * v70 + 96) = *(_OWORD *)&v60[v70 + 24];
        *(_OWORD *)(v59 + 4 * v70 + 112) = v75;
        v70 += 32;
        v71 += 4;
      }
      while ( v71 );
      if ( (((unsigned __int8)(((v61 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3) == 0 )
      {
LABEL_63:
        if ( v62 == v61 )
        {
LABEL_64:
          if ( v11->m_vertexIndexMapping.m_ownsMemory )
          {
            ++gNumAlignedFree;
            sAlignedFreeFunc(v60);
            v41 = (__m128)xmmword_3E5B40;
            v38 = v156;
            v37 = v147;
            v35 = v157;
            v11 = this;
            normalepsilon.m128_i32[0] = v151;
          }
          v11->m_vertexIndexMapping.m_data = 0;
          v56 = v11->m_vertexIndexMapping.m_size;
          goto LABEL_67;
        }
LABEL_46:
        v63 = v61 + ~v62;
        if ( (v61 & 3) != 0 )
        {
          v64 = -(v61 & 3);
          do
          {
            *(_DWORD *)(v59 + 4 * v62) = v60[v62];
            ++v62;
            ++v64;
          }
          while ( v64 );
        }
        if ( v63 >= 3 )
        {
          v65 = v61 - v62;
          v66 = (__int64)&v60[v62 + 3];
          v67 = v59 + 4 * v62 + 12;
          v68 = 0;
          do
          {
            *(_DWORD *)(v67 + 4 * v68 - 12) = *(_DWORD *)(v66 + 4 * v68 - 12);
            *(_DWORD *)(v67 + 4 * v68 - 8) = *(_DWORD *)(v66 + 4 * v68 - 8);
            *(_DWORD *)(v67 + 4 * v68 - 4) = *(_DWORD *)(v66 + 4 * v68 - 4);
            *(_DWORD *)(v67 + 4 * v68) = *(_DWORD *)(v66 + 4 * v68);
            v68 += 4;
          }
          while ( v65 != v68 );
        }
        goto LABEL_64;
      }
    }
    else
    {
      v70 = 0;
      if ( (((unsigned __int8)(((v61 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3) == 0 )
        goto LABEL_63;
    }
    v76 = (__int64)&v60[v70 + 4];
    v77 = v59 + 4 * v70 + 16;
    v78 = 32 * v69;
    v79 = 0;
    do
    {
      v80 = *(_OWORD *)(v76 + v79);
      *(_OWORD *)(v77 + v79 - 16) = *(_OWORD *)(v76 + v79 - 16);
      *(_OWORD *)(v77 + v79) = v80;
      v79 += 32;
    }
    while ( v78 != v79 );
    goto LABEL_63;
  }
  v104 = v28;
  v104.m128_f32[0] = fminf(v28.m128_f32[0], 3.4028235e38);
  v105.m128_i32[0] = 897988541;
  v106 = _mm_cmplt_ss((__m128)0x358637BDu, v28);
  v107 = _mm_or_ps(_mm_andnot_ps(v106, (__m128)0x7F7FFFFFu), _mm_and_ps(v104, v106));
  v108 = _mm_cmplt_ss((__m128)0x358637BDu, v29);
  v109 = v29;
  v109.m128_f32[0] = fminf(v29.m128_f32[0], v107.m128_f32[0]);
  v110 = _mm_or_ps(_mm_and_ps(v109, v108), _mm_andnot_ps(v108, v107));
  v111 = _mm_cmplt_ss((__m128)0x358637BDu, v27);
  LODWORD(v112) = COERCE_UNSIGNED_INT(fminf(v27.m128_f32[0], v110.m128_f32[0])) & v111.m128_i32[0]
                | _mm_andnot_ps(v111, v110).m128_u32[0];
  if ( v112 == 3.4028235e38 )
  {
    v113 = 0.0099999998;
    v114 = 0.0099999998;
    v115 = 0.0099999998;
  }
  else
  {
    v113 = v112 * 0.050000001;
    v131 = _mm_cmplt_ss(v28, v105);
    LODWORD(v115) = _mm_andnot_ps(v131, v28).m128_u32[0] | v131.m128_i32[0] & LODWORD(v113);
    v132 = _mm_cmplt_ss(v29, v105);
    LODWORD(v114) = _mm_andnot_ps(v132, v29).m128_u32[0] | v132.m128_i32[0] & LODWORD(v113);
    if ( v27.m128_f32[0] >= 0.000001 )
      v113 = v27.m128_f32[0];
  }
  v133 = v31.m128_f32[0] - v115;
  v134 = v31.m128_f32[0] + v115;
  v135 = v32 - v114;
  v136 = v32 + v114;
  v137 = v34.m128_f32[0] - v113;
  v138 = v34.m128_f32[0] + v113;
  vertices->m_floats[0] = v133;
  vertices->m_floats[1] = v135;
  vertices->m_floats[2] = v137;
  vertices[1].m_floats[0] = v134;
  vertices[1].m_floats[1] = v135;
  vertices[1].m_floats[2] = v137;
  vertices[2].m_floats[0] = v134;
  vertices[2].m_floats[1] = v136;
  vertices[2].m_floats[2] = v137;
  vertices[3].m_floats[0] = v133;
  vertices[3].m_floats[1] = v136;
  vertices[3].m_floats[2] = v137;
  vertices[4].m_floats[0] = v133;
  vertices[4].m_floats[1] = v135;
  vertices[4].m_floats[2] = v138;
  vertices[5].m_floats[0] = v134;
  vertices[5].m_floats[1] = v135;
  vertices[5].m_floats[2] = v138;
  vertices[6].m_floats[0] = v134;
  vertices[6].m_floats[1] = v136;
  vertices[6].m_floats[2] = v138;
  vertices[7].m_floats[0] = v133;
  vertices[7].m_floats[1] = v136;
  vertices[7].m_floats[2] = v138;
  *vcount = 8;
  return 1;
}


// Address: 0x1d630f0 | Name: _ZN11HullLibrary16BringOutYourDeadEPK9btVector3jPS0_RjPjj
void __fastcall HullLibrary::BringOutYourDead(
        HullLibrary *this,
        const btVector3 *verts,
        int vcount,
        btVector3 *overts,
        unsigned int *ocount,
        unsigned int *indices,
        signed int indexcount)
{
  __int64 m_size; // r12
  btVector3 *v11; // r14
  size_t v12; // r12
  void *v13; // r13
  int *m_data; // rax
  __int64 v15; // rsi
  int v16; // r8d
  size_t v17; // r14
  void *v18; // r12
  __int64 v19; // rsi
  __int64 i; // rcx
  __int64 v21; // r10
  int v22; // eax
  __int64 v23; // rdi
  unsigned int v24; // edx
  __int64 v25; // rax
  int v26; // edi
  __int64 j; // rax
  unsigned int v28; // edx
  btVector3 *v30; // [rsp+8h] [rbp-40h]

  m_size = this->m_vertexIndexMapping.m_size;
  if ( m_size <= 0 )
  {
    v16 = vcount;
    v13 = 0;
  }
  else
  {
    v11 = overts;
    v12 = 4 * m_size;
    ++gNumAlignedAllocs;
    v13 = sAlignedAllocFunc(v12, 16);
    memset(v13, 0, v12);
    if ( this->m_vertexIndexMapping.m_size <= 0 )
    {
      overts = v11;
    }
    else
    {
      m_data = this->m_vertexIndexMapping.m_data;
      v15 = 0;
      overts = v11;
      do
      {
        *((_DWORD *)v13 + v15) = m_data[v15];
        ++v15;
      }
      while ( v15 < this->m_vertexIndexMapping.m_size );
    }
    v16 = vcount;
  }
  v30 = overts;
  if ( v16 <= 0 )
  {
    v18 = 0;
  }
  else
  {
    ++gNumAlignedAllocs;
    v17 = 4LL * v16;
    v18 = sAlignedAllocFunc(v17, 16);
    memset(v18, 0, v17);
    v16 = vcount;
  }
  memset(v18, 0, 4LL * (unsigned int)v16);
  *ocount = 0;
  if ( indexcount <= 0 )
  {
    if ( !v18 )
      goto LABEL_27;
  }
  else
  {
    v19 = (unsigned int)indexcount;
    for ( i = 0; i != v19; ++i )
    {
      v21 = (int)indices[i];
      v22 = *((_DWORD *)v18 + v21);
      if ( v22 )
      {
        indices[i] = v22 - 1;
      }
      else
      {
        indices[i] = *ocount;
        v23 = (unsigned int)v21;
        v24 = *ocount;
        v25 = *ocount;
        v30[v25].m_floats[0] = verts[v23].m_floats[0];
        v30[v25].m_floats[1] = verts[v23].m_floats[1];
        v30[v25].m_floats[2] = verts[v23].m_floats[2];
        v26 = this->m_vertexIndexMapping.m_size;
        if ( v26 > 0 )
        {
          for ( j = 0; j < v26; ++j )
          {
            if ( *((_DWORD *)v13 + j) == (_DWORD)v21 )
            {
              this->m_vertexIndexMapping.m_data[j] = *ocount;
              v26 = this->m_vertexIndexMapping.m_size;
            }
          }
          v24 = *ocount;
        }
        v28 = v24 + 1;
        *ocount = v28;
        *((_DWORD *)v18 + v21) = v28;
        v19 = (unsigned int)indexcount;
      }
    }
  }
  ++gNumAlignedFree;
  sAlignedFreeFunc(v18);
LABEL_27:
  if ( v13 )
  {
    ++gNumAlignedFree;
    sAlignedFreeFunc(v13);
  }
}


// Address: 0x1d63330 | Name: _ZN11HullLibrary13ReleaseResultER10HullResult
HullError __fastcall HullLibrary::ReleaseResult(HullLibrary *this, HullResult *result)
{
  btVector3 *m_data; // rdi
  unsigned int *v3; // rdi

  if ( result->m_OutputVertices.m_size )
  {
    result->mNumOutputVertices = 0;
    m_data = result->m_OutputVertices.m_data;
    if ( m_data )
    {
      if ( result->m_OutputVertices.m_ownsMemory )
      {
        ++gNumAlignedFree;
        sAlignedFreeFunc(m_data);
      }
      result->m_OutputVertices.m_data = 0;
    }
    result->m_OutputVertices.m_ownsMemory = 1;
    result->m_OutputVertices.m_data = 0;
    *(_QWORD *)&result->m_OutputVertices.m_size = 0;
  }
  if ( result->m_Indices.m_size )
  {
    result->mNumIndices = 0;
    v3 = result->m_Indices.m_data;
    if ( v3 )
    {
      if ( result->m_Indices.m_ownsMemory )
      {
        ++gNumAlignedFree;
        sAlignedFreeFunc(v3);
      }
      result->m_Indices.m_data = 0;
    }
    result->m_Indices.m_ownsMemory = 1;
    result->m_Indices.m_data = 0;
    *(_QWORD *)&result->m_Indices.m_size = 0;
  }
  return HullError::QE_OK;
}


// Address: 0x1d633d0 | Name: _Z7GetDistfffPKf
btScalar __fastcall GetDist(__m128 a1, btScalar px, __m128 py, btScalar pz, const btScalar *p2)
{
  __m128 v5; // xmm0
  __m128 v6; // xmm0

  v5 = _mm_sub_ps(
         _mm_unpacklo_ps(a1, py),
         _mm_unpacklo_ps((__m128)*(unsigned int *)p2, (__m128)*((unsigned int *)p2 + 2)));
  v6 = _mm_mul_ps(v5, v5);
  return _mm_shuffle_ps(v6, v6, 229).m128_f32[0]
       + (float)((float)((float)(px - p2[1]) * (float)(px - p2[1])) + v6.m128_f32[0]);
}


// Address: 0x1dbea50 | Name: _Z12maxdirsteridI9btVector3EiPKT_iRS2_R20btAlignedObjectArrayIiE
int __fastcall maxdirsterid<btVector3>(
        const btVector3 *p,
        int count,
        const btVector3 *dir,
        btAlignedObjectArray<int> *allow)
{
  __int64 v4; // r15
  __m128 v5; // xmm7
  int *m_data; // r12
  __m128 v7; // xmm0
  __m128 v8; // xmm1
  __m128 v9; // xmm2
  int v10; // r13d
  btScalar *v11; // rax
  __int64 v12; // rsi
  __m128 v13; // xmm5
  __m128 v14; // xmm1
  __m128 v15; // xmm2
  __m128 v16; // xmm4
  __m128 v17; // xmm5
  __m128 v18; // xmm0
  __m128 v19; // xmm6
  __m128 v20; // xmm3
  __m128 v21; // xmm4
  __m128 v22; // xmm1
  __m128 v23; // xmm6
  __m128 v24; // xmm2
  __m128 v25; // xmm3
  __m128 v26; // xmm2
  float v27; // xmm3_4
  __m128 v28; // xmm4
  __m128 v29; // xmm0
  __m128 v30; // xmm5
  __m128 v31; // xmm7
  int v32; // ebp
  int v33; // eax
  int v34; // r14d
  __m128 v35; // xmm0
  __m128 v36; // xmm1
  __m128 v37; // xmm2
  __m128 v38; // xmm1
  __m128 v39; // xmm2
  __m128 v40; // xmm0
  btScalar *v41; // rax
  __int64 v42; // rcx
  __m128 v43; // xmm5
  float v44; // xmm1_4
  __m128 v45; // xmm0
  __m128 v46; // xmm1
  __m128 v47; // xmm2
  __m128 v48; // xmm1
  __m128 v49; // xmm2
  __m128 v50; // xmm0
  int v51; // eax
  btScalar *v52; // rcx
  __int64 v53; // rdx
  __m128 v54; // xmm5
  int v56; // [rsp+Ch] [rbp-FCh]
  float v57; // [rsp+10h] [rbp-F8h]
  float v58; // [rsp+14h] [rbp-F4h]
  int v59; // [rsp+20h] [rbp-E8h]
  float v60; // [rsp+24h] [rbp-E4h]
  unsigned int v61; // [rsp+28h] [rbp-E0h] BYREF
  float v62; // [rsp+2Ch] [rbp-DCh] BYREF
  unsigned int cosx; // [rsp+30h] [rbp-D8h] BYREF
  float sinx; // [rsp+34h] [rbp-D4h] BYREF
  __int64 v65; // [rsp+38h] [rbp-D0h]
  __m128 v66; // [rsp+40h] [rbp-C8h]
  __m128 v67; // [rsp+50h] [rbp-B8h]
  __m128 v68; // [rsp+60h] [rbp-A8h]
  const btVector3 *v69; // [rsp+70h] [rbp-98h]
  btAlignedObjectArray<int> *v70; // [rsp+78h] [rbp-90h]
  __m128 v71; // [rsp+80h] [rbp-88h]
  __m128 v72; // [rsp+90h] [rbp-78h]
  __m128 v73; // [rsp+A0h] [rbp-68h]
  __m128 v74; // [rsp+B0h] [rbp-58h]
  __m128 v75; // [rsp+C0h] [rbp-48h]

  v4 = (unsigned int)count;
  v5 = 0;
  v56 = count;
  v70 = allow;
  v69 = dir;
LABEL_2:
  m_data = allow->m_data;
  if ( count <= 0 )
  {
    v10 = -1;
  }
  else
  {
    v7 = _mm_shuffle_ps((__m128)LODWORD(dir->m_floats[0]), (__m128)LODWORD(dir->m_floats[0]), 224);
    v8 = _mm_shuffle_ps((__m128)LODWORD(dir->m_floats[1]), (__m128)LODWORD(dir->m_floats[1]), 224);
    v9 = _mm_shuffle_ps((__m128)LODWORD(dir->m_floats[2]), (__m128)LODWORD(dir->m_floats[2]), 224);
    v10 = -1;
    v11 = &p->m_floats[2];
    v12 = 0;
    do
    {
      if ( m_data[v12] )
      {
        if ( v10 == -1
          || (v13 = _mm_add_ps(
                      _mm_mul_ps(_mm_unpacklo_ps((__m128)*(unsigned int *)v11, (__m128)LODWORD(p[v10].m_floats[2])), v9),
                      _mm_add_ps(
                        _mm_mul_ps(
                          _mm_unpacklo_ps((__m128)*((unsigned int *)v11 - 1), (__m128)LODWORD(p[v10].m_floats[1])),
                          v8),
                        _mm_mul_ps(
                          _mm_unpacklo_ps((__m128)*((unsigned int *)v11 - 2), (__m128)LODWORD(p[v10].m_floats[0])),
                          v7))),
              v13.m128_f32[0] > _mm_shuffle_ps(v13, v13, 229).m128_f32[0]) )
        {
          v10 = v12;
        }
      }
      ++v12;
      v11 += 4;
    }
    while ( v4 != v12 );
  }
  if ( m_data[v10] != 3 )
  {
    v14 = (__m128)*(unsigned __int64 *)&dir->m_floats[1];
    v15 = _mm_mul_ps(v14, v5);
    v18 = _mm_shuffle_ps(v15, v15, 229);
    v16 = (__m128)_mm_shuffle_epi32((__m128i)v14, 229);
    v68 = v14;
    v14.m128_f32[0] = v14.m128_f32[0] - v18.m128_f32[0];
    v17 = (__m128)LODWORD(dir->m_floats[0]);
    v18.m128_f32[0] = v18.m128_f32[0] - v17.m128_f32[0];
    v19 = v17;
    v19.m128_f32[0] = v17.m128_f32[0] * 0.0;
    v67 = v16;
    v20 = _mm_shuffle_ps(_mm_shuffle_ps(v19, v16, 0), v16, 226);
    v21 = v14;
    v22 = _mm_sub_ps(v15, v20);
    v66 = v17;
    v23 = _mm_sub_ps(_mm_unpacklo_ps(v19, v17), _mm_shuffle_ps(v15, v15, 224));
    v24 = _mm_unpacklo_ps(v21, v22);
    v25 = v22;
    v25.m128_f32[0] = v18.m128_f32[0];
    v26 = _mm_sqrt_ps(_mm_add_ps(_mm_mul_ps(v23, v23), _mm_add_ps(_mm_mul_ps(v25, v25), _mm_mul_ps(v24, v24))));
    v27 = _mm_shuffle_ps(v26, v26, 229).m128_f32[0];
    v65 = v10;
    if ( v26.m128_f32[0] <= v27 )
    {
      v29 = (__m128)0x3F800000u;
      v29.m128_f32[0] = 1.0 / v27;
      v23 = _mm_shuffle_ps(v23, v23, 229);
      v23.m128_f32[0] = v23.m128_f32[0] * (float)(1.0 / v27);
      v28 = _mm_mul_ps(v22, _mm_shuffle_ps(v29, v29, 224));
    }
    else
    {
      v21.m128_f32[0] = v21.m128_f32[0] * (float)(1.0 / v26.m128_f32[0]);
      v18.m128_f32[0] = v18.m128_f32[0] * (float)(1.0 / v26.m128_f32[0]);
      v28 = _mm_unpacklo_ps(v21, v18);
      v23.m128_f32[0] = v23.m128_f32[0] * (float)(1.0 / v26.m128_f32[0]);
    }
    v30 = _mm_shuffle_ps(v28, v28, 229);
    v57 = (float)(v67.m128_f32[0] * v30.m128_f32[0]) - (float)(v68.m128_f32[0] * v23.m128_f32[0]);
    v31 = v66;
    v75 = v23;
    v31.m128_f32[0] = (float)(v66.m128_f32[0] * v23.m128_f32[0]) - (float)(v67.m128_f32[0] * v28.m128_f32[0]);
    v72 = v31;
    v74 = v28;
    v73 = v30;
    v28.m128_f32[0] = (float)(v28.m128_f32[0] * v68.m128_f32[0]) - (float)(v30.m128_f32[0] * v66.m128_f32[0]);
    v71 = v28;
    v32 = -1;
    v33 = 0;
    while ( 1 )
    {
      v34 = v32;
      v59 = v33;
      v58 = (float)v33;
      sincosf((float)v33 * 0.017453292, &sinx, (float *)&cosx);
      v32 = -1;
      if ( v56 > 0 )
      {
        v35 = (__m128)cosx;
        v36 = (__m128)LODWORD(v57);
        v37 = v72;
        v36.m128_f32[0] = (float)((float)((float)(v57 * *(float *)&cosx) + (float)(v74.m128_f32[0] * sinx)) * 0.025)
                        + v66.m128_f32[0];
        v37.m128_f32[0] = (float)((float)((float)(v72.m128_f32[0] * *(float *)&cosx) + (float)(v73.m128_f32[0] * sinx))
                                * 0.025)
                        + v68.m128_f32[0];
        v35.m128_f32[0] = (float)((float)((float)(*(float *)&cosx * v71.m128_f32[0]) + (float)(sinx * v75.m128_f32[0]))
                                * 0.025)
                        + v67.m128_f32[0];
        v38 = _mm_shuffle_ps(v36, v36, 224);
        v39 = _mm_shuffle_ps(v37, v37, 224);
        v40 = _mm_shuffle_ps(v35, v35, 224);
        v32 = -1;
        v41 = &p->m_floats[2];
        v42 = 0;
        do
        {
          if ( m_data[v42] )
          {
            if ( v32 == -1
              || (v43 = _mm_add_ps(
                          _mm_mul_ps(
                            _mm_unpacklo_ps((__m128)*(unsigned int *)v41, (__m128)LODWORD(p[v32].m_floats[2])),
                            v40),
                          _mm_add_ps(
                            _mm_mul_ps(
                              _mm_unpacklo_ps((__m128)*((unsigned int *)v41 - 1), (__m128)LODWORD(p[v32].m_floats[1])),
                              v39),
                            _mm_mul_ps(
                              _mm_unpacklo_ps((__m128)*((unsigned int *)v41 - 2), (__m128)LODWORD(p[v32].m_floats[0])),
                              v38))),
                  v43.m128_f32[0] > _mm_shuffle_ps(v43, v43, 229).m128_f32[0]) )
            {
              v32 = v42;
            }
          }
          ++v42;
          v41 += 4;
        }
        while ( v4 != v42 );
      }
      if ( v34 == v10 && v32 == v10 )
        break;
      if ( v34 != -1 && v34 != v32 )
      {
        v44 = v58 + -40.0;
        if ( v58 >= (float)(v58 + -40.0) )
        {
          do
          {
            v60 = v44;
            sincosf(v44 * 0.017453292, &v62, (float *)&v61);
            if ( v56 <= 0 )
            {
              v51 = -1;
              if ( v34 == v10 )
                goto LABEL_36;
            }
            else
            {
              v45 = (__m128)v61;
              v46 = (__m128)LODWORD(v57);
              v47 = v72;
              v46.m128_f32[0] = (float)((float)((float)(v57 * *(float *)&v61) + (float)(v74.m128_f32[0] * v62)) * 0.025)
                              + v66.m128_f32[0];
              v47.m128_f32[0] = (float)((float)((float)(v72.m128_f32[0] * *(float *)&v61)
                                              + (float)(v73.m128_f32[0] * v62))
                                      * 0.025)
                              + v68.m128_f32[0];
              v45.m128_f32[0] = (float)((float)((float)(*(float *)&v61 * v71.m128_f32[0])
                                              + (float)(v62 * v75.m128_f32[0]))
                                      * 0.025)
                              + v67.m128_f32[0];
              v48 = _mm_shuffle_ps(v46, v46, 224);
              v49 = _mm_shuffle_ps(v47, v47, 224);
              v50 = _mm_shuffle_ps(v45, v45, 224);
              v51 = -1;
              v52 = &p->m_floats[2];
              v53 = 0;
              do
              {
                if ( m_data[v53] )
                {
                  if ( v51 == -1
                    || (v54 = _mm_add_ps(
                                _mm_mul_ps(
                                  _mm_unpacklo_ps((__m128)*(unsigned int *)v52, (__m128)LODWORD(p[v51].m_floats[2])),
                                  v50),
                                _mm_add_ps(
                                  _mm_mul_ps(
                                    _mm_unpacklo_ps(
                                      (__m128)*((unsigned int *)v52 - 1),
                                      (__m128)LODWORD(p[v51].m_floats[1])),
                                    v49),
                                  _mm_mul_ps(
                                    _mm_unpacklo_ps(
                                      (__m128)*((unsigned int *)v52 - 2),
                                      (__m128)LODWORD(p[v51].m_floats[0])),
                                    v48))),
                        v54.m128_f32[0] > _mm_shuffle_ps(v54, v54, 229).m128_f32[0]) )
                  {
                    v51 = v53;
                  }
                }
                ++v53;
                v52 += 4;
              }
              while ( v4 != v53 );
              if ( v34 == v10 )
              {
LABEL_36:
                if ( v51 == v10 )
                  goto LABEL_42;
              }
            }
            v44 = v60 + 5.0;
            v34 = v51;
          }
          while ( v58 >= (float)(v60 + 5.0) );
        }
      }
      v33 = v59 + 45;
      if ( (unsigned int)(v59 + 45) >= 0x169 )
      {
        m_data[v65] = 0;
        allow = v70;
        dir = v69;
        count = v56;
        v5 = 0;
        goto LABEL_2;
      }
    }
LABEL_42:
    m_data[v65] = 3;
  }
  return v10;
}


