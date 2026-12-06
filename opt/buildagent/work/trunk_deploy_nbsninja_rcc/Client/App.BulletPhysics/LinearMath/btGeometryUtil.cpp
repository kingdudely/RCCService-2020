// Address: 0x1d6c200 | Name: btBulletMathProbe
void __cdecl btBulletMathProbe()
{
  ;
}


// Address: 0x1d6c350 | Name: _ZN14btGeometryUtil29getPlaneEquationsFromVerticesER20btAlignedObjectArrayI9btVector3ES3_
void __fastcall btGeometryUtil::getPlaneEquationsFromVertices(
        btAlignedObjectArray<btVector3> *vertices,
        btAlignedObjectArray<btVector3> *planeEquationsOut)
{
  __int64 v4; // rax
  __m128 v5; // xmm15
  __m128 v6; // xmm9
  __m128 v7; // xmm12
  __int64 v8; // rcx
  btVector3 *m_data; // rax
  float *m_floats; // rdi
  float *v11; // r13
  __int64 v12; // rcx
  __int64 v13; // rdx
  __m128 v14; // xmm3
  __m128 v15; // xmm0
  __m128 v16; // xmm1
  __m128 v17; // xmm4
  __m128 v18; // xmm2
  __m128 v19; // xmm3
  __m128 v20; // xmm5
  __m128 v21; // xmm14
  __m128 v22; // xmm13
  __m128 v23; // xmm0
  __m128 v24; // xmm14
  int v25; // ebp
  __m128 v26; // xmm0
  __m128 v27; // xmm5
  __m128 v28; // xmm0
  __m128 v29; // xmm3
  float v30; // xmm1_4
  __m128 v31; // xmm2
  __m128 v32; // xmm0
  __int64 v33; // rax
  btScalar *v34; // rcx
  __int64 v35; // rdx
  __m128 v36; // xmm3
  __m128 v37; // xmm6
  __m128 v38; // xmm1
  __int64 v39; // rcx
  btScalar *v40; // rdx
  __int64 i; // rsi
  __m128 v42; // xmm4
  __m128 v43; // xmm5
  __m128 v44; // xmm1
  int v45; // r12d
  btVector3 *v46; // r15
  __int64 v47; // rdx
  unsigned __int64 v48; // rcx
  __int64 v49; // rax
  __int64 v50; // rcx
  btVector3 *v51; // rsi
  __int64 v52; // rdx
  __int64 v53; // rdi
  __int64 v54; // rcx
  __int64 v55; // rax
  btVector3 *v56; // rdi
  int v57; // [rsp+4h] [rbp-D4h]
  __int64 m_size; // [rsp+8h] [rbp-D0h]
  __int64 v59; // [rsp+10h] [rbp-C8h]
  __int64 v60; // [rsp+18h] [rbp-C0h]
  __int64 v61; // [rsp+30h] [rbp-A8h]
  __int64 v62; // [rsp+38h] [rbp-A0h]
  btVector3 *v63; // [rsp+48h] [rbp-90h]
  float *v64; // [rsp+50h] [rbp-88h]
  __int64 v65; // [rsp+58h] [rbp-80h]
  __m128 v66; // [rsp+60h] [rbp-78h]
  __m128 v67; // [rsp+70h] [rbp-68h]
  __m128 v68; // [rsp+90h] [rbp-48h]

  m_size = vertices->m_size;
  if ( m_size <= 0 )
    return;
  v57 = 2;
  v59 = 1;
  v4 = 0;
  v5 = (__m128)0x3F800000u;
  v6 = *(__m128 *)&stru_3E4970.x;
  v7 = (__m128)0xBF800000;
  do
  {
    v8 = v4;
    v61 = v4 + 1;
    if ( v4 + 1 >= m_size )
      goto LABEL_43;
    m_data = vertices->m_data;
    v60 = v57;
    m_floats = m_data[v8].m_floats;
    v11 = m_floats + 1;
    v12 = v59;
    v64 = m_floats;
    while ( 2 )
    {
      v62 = v12 + 1;
      if ( v12 + 1 >= m_size )
        goto LABEL_42;
      v63 = &m_data[v12];
      v13 = v60;
      while ( 2 )
      {
        v14 = (__m128)*(unsigned __int64 *)m_floats;
        v15 = _mm_sub_ps((__m128)*(unsigned __int64 *)v63->m_floats, v14);
        v16 = (__m128)LODWORD(v63->m_floats[2]);
        v17 = (__m128)*((unsigned int *)v11 + 1);
        v16.m128_f32[0] = v16.m128_f32[0] - v17.m128_f32[0];
        v65 = v13;
        v18 = (__m128)LODWORD(m_data[v13].m_floats[0]);
        v18.m128_f32[0] = v18.m128_f32[0] - v14.m128_f32[0];
        v19 = (__m128)_mm_shuffle_epi32((__m128i)v14, 229);
        v20 = _mm_sub_ps(
                (__m128)*(unsigned __int64 *)&m_data[v13].m_floats[1],
                _mm_shuffle_ps(_mm_shuffle_ps(v17, v19, 0), v19, 226));
        v22 = v16;
        v21 = _mm_mul_ps(v15, v20);
        v22.m128_f32[0] = (float)(v16.m128_f32[0] * v18.m128_f32[0])
                        - (float)(_mm_shuffle_ps(v20, v20, 229).m128_f32[0] * v15.m128_f32[0]);
        v23 = _mm_shuffle_ps(v15, v15, 229);
        v24 = _mm_sub_ps(
                v21,
                _mm_mul_ps(_mm_unpacklo_ps(v18, v20), _mm_shuffle_ps(_mm_shuffle_ps(v16, v23, 0), v23, 226)));
        v25 = 0;
        v26 = v5;
        v67 = v22;
        v66 = v24;
        do
        {
          v27 = v22;
          v27.m128_f32[0] = v22.m128_f32[0] * v26.m128_f32[0];
          v28 = _mm_mul_ps(_mm_shuffle_ps(v26, v26, 224), v24);
          v29 = _mm_mul_ps(v28, v28);
          v30 = (float)(_mm_shuffle_ps(v29, v29, 229).m128_f32[0] + (float)(v27.m128_f32[0] * v27.m128_f32[0]))
              + v29.m128_f32[0];
          if ( v30 <= 0.000099999997 )
            goto LABEL_40;
          v31 = v5;
          v31.m128_f32[0] = v5.m128_f32[0] / fsqrt(v30);
          v27.m128_f32[0] = v27.m128_f32[0] * v31.m128_f32[0];
          v32 = _mm_mul_ps(v28, _mm_shuffle_ps(v31, v31, 224));
          v33 = planeEquationsOut->m_size;
          if ( v33 <= 0 )
          {
LABEL_15:
            v37 = _mm_shuffle_ps(v32, v32, 229);
            v38 = (__m128)*((unsigned int *)v11 + 1);
            v38.m128_f32[0] = (float)(v38.m128_f32[0] * v32.m128_f32[0])
                            + (float)((float)(*v11 * v27.m128_f32[0]) + (float)(*m_floats * v37.m128_f32[0]));
            v39 = vertices->m_size;
            if ( v39 > 0 )
            {
              v40 = &vertices->m_data->m_floats[2];
              for ( i = 0; i < v39; ++i )
              {
                v42 = _mm_mul_ps(_mm_unpacklo_ps((__m128)*(unsigned int *)v40, (__m128)*((unsigned int *)v40 - 2)), v32);
                if ( (float)((float)((float)((float)(_mm_shuffle_ps(v42, v42, 229).m128_f32[0]
                                                   + (float)(*(v40 - 1) * v27.m128_f32[0]))
                                           + v42.m128_f32[0])
                                   - v38.m128_f32[0])
                           + -0.0099999998) > 0.0 )
                  goto LABEL_40;
                v40 += 4;
              }
            }
            v43 = _mm_shuffle_ps(_mm_shuffle_ps(v27, v37, 0), v37, 226);
            v44 = _mm_shuffle_ps(_mm_shuffle_ps(_mm_xor_ps(v38, v6), v32, 0), v32, 226);
            if ( (_DWORD)v33 == planeEquationsOut->m_capacity )
            {
              v45 = 2 * v33;
              if ( !(_DWORD)v33 )
                v45 = 1;
              if ( (int)v33 < v45 )
              {
                v68 = v43;
                if ( v45 )
                {
                  ++gNumAlignedAllocs;
                  v33 = (__int64)sAlignedAllocFunc(16LL * v45, 16);
                  v43 = v68;
                  v24 = v66;
                  v22 = v67;
                  v7 = (__m128)0xBF800000;
                  v6 = *(__m128 *)&stru_3E4970.x;
                  v5 = (__m128)0x3F800000u;
                  v46 = (btVector3 *)v33;
                  LODWORD(v33) = planeEquationsOut->m_size;
                  if ( (int)v33 <= 0 )
                    goto LABEL_34;
                }
                else
                {
                  v46 = 0;
                  if ( (int)v33 <= 0 )
                    goto LABEL_34;
                }
                v47 = (int)v33;
                v48 = (int)v33 - 1LL;
                v49 = v33 & 3;
                if ( v48 >= 3 )
                {
                  v51 = v46 + 3;
                  v52 = v47 - v49;
                  v53 = 0;
                  v50 = 0;
                  do
                  {
                    v46[v53] = planeEquationsOut->m_data[v53];
                    v51[v53 - 2] = planeEquationsOut->m_data[v53 + 1];
                    v51[v53 - 1] = planeEquationsOut->m_data[v53 + 2];
                    v51[v53] = planeEquationsOut->m_data[v53 + 3];
                    v50 += 4;
                    v53 += 4;
                  }
                  while ( v52 != v50 );
                }
                else
                {
                  v50 = 0;
                }
                if ( v49 )
                {
                  v54 = v50;
                  v55 = -v49;
                  do
                  {
                    v46[v54] = planeEquationsOut->m_data[v54];
                    ++v54;
                    ++v55;
                  }
                  while ( v55 );
                }
LABEL_34:
                v56 = planeEquationsOut->m_data;
                if ( v56 )
                {
                  if ( planeEquationsOut->m_ownsMemory )
                  {
                    ++gNumAlignedFree;
                    sAlignedFreeFunc(v56);
                    v43 = v68;
                    v24 = v66;
                    v22 = v67;
                    v7 = (__m128)0xBF800000;
                    v6 = *(__m128 *)&stru_3E4970.x;
                    v5 = (__m128)0x3F800000u;
                  }
                  planeEquationsOut->m_data = 0;
                }
                planeEquationsOut->m_ownsMemory = 1;
                planeEquationsOut->m_data = v46;
                planeEquationsOut->m_capacity = v45;
                LODWORD(v33) = planeEquationsOut->m_size;
                m_floats = v64;
              }
            }
            planeEquationsOut->m_data[(int)v33] = (btVector3)_mm_movelh_ps(v43, v44);
            ++planeEquationsOut->m_size;
            goto LABEL_40;
          }
          v34 = &planeEquationsOut->m_data->m_floats[2];
          v35 = 0;
          while ( 1 )
          {
            v36 = _mm_mul_ps(_mm_unpacklo_ps((__m128)*(unsigned int *)v34, (__m128)*((unsigned int *)v34 - 2)), v32);
            if ( (float)((float)(_mm_shuffle_ps(v36, v36, 229).m128_f32[0] + (float)(*(v34 - 1) * v27.m128_f32[0]))
                       + v36.m128_f32[0]) > 0.99900001 )
              break;
            ++v35;
            v34 += 4;
            if ( v35 >= v33 )
              goto LABEL_15;
          }
LABEL_40:
          ++v25;
          v26 = v7;
        }
        while ( v25 != 2 );
        v13 = v65 + 1;
        if ( (_DWORD)m_size != (_DWORD)v65 + 1 )
        {
          m_data = vertices->m_data;
          continue;
        }
        break;
      }
LABEL_42:
      v12 = v62;
      if ( v62 != (unsigned int)m_size )
      {
        ++v60;
        m_data = vertices->m_data;
        continue;
      }
      break;
    }
LABEL_43:
    ++v57;
    ++v59;
    v4 = v61;
  }
  while ( v61 != (unsigned int)m_size );
}


// Address: 0x1d6c8c0 | Name: _ZN14btGeometryUtil29getVerticesFromPlaneEquationsERK20btAlignedObjectArrayI9btVector3ERS2_
void __fastcall btGeometryUtil::getVerticesFromPlaneEquations(
        const btAlignedObjectArray<btVector3> *planeEquations,
        btAlignedObjectArray<btVector3> *verticesOut)
{
  __int64 m_size; // rsi
  __int64 v5; // r13
  __int64 v6; // rax
  __int64 v7; // r9
  btVector3 *m_data; // rax
  __int64 v9; // r9
  float *v10; // r11
  btVector3 *v11; // r9
  __int64 v12; // rbp
  __int64 v13; // r8
  __int64 v14; // rbp
  const __m128i *v15; // r15
  float *m_floats; // rbp
  __int64 v17; // r12
  __m128 v18; // xmm13
  __m128 v19; // xmm4
  float v20; // xmm2_4
  float v21; // xmm10_4
  float v22; // xmm12_4
  float v23; // xmm14_4
  __m128 v24; // xmm15
  __m128 v25; // xmm5
  __m128 v26; // xmm3
  __m128 v27; // xmm1
  float v28; // xmm8_4
  __m128 v29; // xmm11
  float v30; // xmm12_4
  __m128 v31; // xmm9
  __m128 v32; // xmm2
  __m128 v33; // xmm5
  __m128 v34; // xmm1
  float v35; // xmm7_4
  __m128 v36; // xmm13
  __m128 v37; // xmm1
  float v38; // xmm8_4
  __m128 v39; // xmm4
  __m128 v40; // xmm0
  float v41; // xmm14_4
  __m128 v42; // xmm3
  __m128 v43; // xmm0
  float v44; // xmm12_4
  __m128 v45; // xmm5
  __m128 v46; // xmm0
  float v47; // xmm7_4
  __m128 v48; // xmm4
  __int64 v49; // rcx
  float *v50; // rax
  __int64 v51; // rdx
  __m128 v52; // xmm2
  int v53; // r10d
  int v54; // ecx
  btVector3 *v55; // rax
  __int64 v56; // r8
  unsigned __int64 v57; // rcx
  __int64 v58; // r10
  __int64 v59; // rcx
  btVector3 *v60; // rsi
  __int64 v61; // r8
  __int64 v62; // rdi
  __int64 v63; // rcx
  __int64 v64; // r10
  btVector3 *v65; // rdi
  int v66; // ecx
  btVector3 *v67; // rcx
  __int64 v68; // rax
  int v69; // [rsp+0h] [rbp-A8h]
  int v70; // [rsp+4h] [rbp-A4h]
  __int64 v71; // [rsp+8h] [rbp-A0h]
  __int64 v72; // [rsp+10h] [rbp-98h]
  float *v73; // [rsp+18h] [rbp-90h]
  btVector3 *v74; // [rsp+20h] [rbp-88h]
  btVector3 *v75; // [rsp+28h] [rbp-80h]
  __int64 v76; // [rsp+30h] [rbp-78h]
  __int64 v77; // [rsp+38h] [rbp-70h]
  __int64 v78; // [rsp+40h] [rbp-68h]
  __int64 v79; // [rsp+48h] [rbp-60h]
  __m128 v80; // [rsp+50h] [rbp-58h]

  m_size = planeEquations->m_size;
  if ( m_size > 0 )
  {
    v5 = (unsigned int)m_size;
    v77 = (unsigned int)m_size;
    v69 = 2;
    v72 = 1;
    v6 = 0;
    v79 = planeEquations->m_size;
    do
    {
      v7 = v6;
      v78 = v6 + 1;
      if ( v6 + 1 < m_size )
      {
        m_data = planeEquations->m_data;
        v76 = v69;
        v9 = v7;
        v10 = &m_data[v9].m_floats[2];
        v11 = &m_data[v9];
        v12 = v72;
        v74 = v11;
        v73 = v10;
        while ( 1 )
        {
          v13 = v12 + 1;
          if ( v12 + 1 < m_size )
          {
            v14 = v12;
            v15 = (const __m128i *)&m_data[v14].m_floats[1];
            m_floats = m_data[v14].m_floats;
            v17 = v76;
            while ( 1 )
            {
              v18 = (__m128)_mm_loadl_epi64(v15);
              v19 = (__m128)_mm_loadl_epi64((const __m128i *)&m_data[v17].m_floats[1]);
              v20 = m_data[v17].m_floats[0];
              v21 = *(float *)_mm_shuffle_epi32((__m128i)v18, 229).m128i_i32;
              v22 = *(float *)_mm_shuffle_epi32((__m128i)v19, 229).m128i_i32;
              v23 = (float)(v21 * v20) - (float)(v22 * *m_floats);
              v24 = _mm_unpacklo_ps((__m128)*(unsigned int *)m_floats, v18);
              v25 = _mm_unpacklo_ps((__m128)LODWORD(v20), v19);
              v26 = _mm_sub_ps(_mm_mul_ps(v19, v24), _mm_mul_ps(v18, v25));
              v27 = _mm_mul_ps(v26, v26);
              if ( (float)((float)(_mm_shuffle_ps(v27, v27, 229).m128_f32[0] + (float)(v23 * v23)) + v27.m128_f32[0]) > 0.000099999997 )
              {
                v28 = *v10;
                v29 = (__m128)*(unsigned __int64 *)v11->m_floats;
                v30 = (float)(v22 * v29.m128_f32[0]) - (float)(v20 * *v10);
                v31 = (__m128)_mm_shuffle_epi32((__m128i)v29, 229);
                v32 = _mm_shuffle_ps(_mm_shuffle_ps((__m128)*(unsigned int *)v10, v31, 0), v31, 226);
                v33 = _mm_sub_ps(_mm_mul_ps(v25, v32), _mm_mul_ps(v19, v29));
                v34 = _mm_mul_ps(v33, v33);
                if ( (float)((float)(_mm_shuffle_ps(v34, v34, 229).m128_f32[0] + (float)(v30 * v30)) + v34.m128_f32[0]) > 0.000099999997 )
                {
                  v35 = (float)(*m_floats * v28) - (float)(v21 * v29.m128_f32[0]);
                  v36 = _mm_sub_ps(_mm_mul_ps(v18, v29), _mm_mul_ps(v24, v32));
                  v37 = _mm_mul_ps(v36, v36);
                  if ( (float)((float)(_mm_shuffle_ps(v37, v37, 229).m128_f32[0] + (float)(v35 * v35)) + v37.m128_f32[0]) > 0.000099999997 )
                  {
                    v38 = (float)(v28 * v26.m128_f32[0])
                        + (float)((float)(v31.m128_f32[0] * v23)
                                + (float)(_mm_shuffle_ps(v26, v26, 229).m128_f32[0] * v29.m128_f32[0]));
                    if ( fabs(v38) > 0.000001 )
                    {
                      v39 = (__m128)0xBF800000;
                      v39.m128_f32[0] = -1.0 / v38;
                      v40 = (__m128)*((unsigned int *)v10 + 1);
                      v41 = v23 * v40.m128_f32[0];
                      v42 = _mm_mul_ps(v26, _mm_shuffle_ps(v40, v40, 224));
                      v43 = (__m128)v15->m128i_u32[2];
                      v44 = (float)(v30 * v43.m128_f32[0]) + v41;
                      v45 = _mm_add_ps(_mm_mul_ps(v33, _mm_shuffle_ps(v43, v43, 224)), v42);
                      v46 = (__m128)LODWORD(m_data[v17].m_floats[3]);
                      v47 = (float)((float)(v35 * v46.m128_f32[0]) + v44) * (float)(-1.0 / v38);
                      v48 = _mm_mul_ps(
                              _mm_shuffle_ps(v39, v39, 224),
                              _mm_add_ps(_mm_mul_ps(v36, _mm_shuffle_ps(v46, v46, 224)), v45));
                      v49 = planeEquations->m_size;
                      if ( v49 <= 0 )
                      {
LABEL_17:
                        v53 = verticesOut->m_size;
                        if ( v53 == verticesOut->m_capacity )
                        {
                          v54 = 2 * v53;
                          if ( !v53 )
                            v54 = 1;
                          if ( v53 < v54 )
                          {
                            v71 = v13;
                            v80 = v48;
                            v70 = v54;
                            if ( v54 )
                            {
                              ++gNumAlignedAllocs;
                              v55 = (btVector3 *)sAlignedAllocFunc(16LL * v54, 16);
                              v48 = v80;
                              v13 = v71;
                              v10 = v73;
                              v11 = v74;
                              v53 = verticesOut->m_size;
                            }
                            else
                            {
                              v55 = 0;
                            }
                            v75 = v55;
                            if ( v53 > 0 )
                            {
                              v56 = v53;
                              v57 = v53 - 1LL;
                              v58 = v53 & 3;
                              if ( v57 >= 3 )
                              {
                                v60 = v55 + 3;
                                v61 = v56 - v58;
                                v62 = 0;
                                v59 = 0;
                                do
                                {
                                  v55[v62] = verticesOut->m_data[v62];
                                  v60[v62 - 2] = verticesOut->m_data[v62 + 1];
                                  v60[v62 - 1] = verticesOut->m_data[v62 + 2];
                                  v60[v62] = verticesOut->m_data[v62 + 3];
                                  v59 += 4;
                                  v62 += 4;
                                }
                                while ( v61 != v59 );
                              }
                              else
                              {
                                v59 = 0;
                              }
                              v13 = v71;
                              if ( v58 )
                              {
                                v63 = v59;
                                v64 = -v58;
                                do
                                {
                                  v55[v63] = verticesOut->m_data[v63];
                                  ++v63;
                                  ++v64;
                                }
                                while ( v64 );
                              }
                            }
                            v65 = verticesOut->m_data;
                            v66 = v70;
                            if ( v65 )
                            {
                              if ( verticesOut->m_ownsMemory )
                              {
                                ++gNumAlignedFree;
                                sAlignedFreeFunc(v65);
                                v55 = v75;
                                v66 = v70;
                                v48 = v80;
                                v13 = v71;
                                v10 = v73;
                                v11 = v74;
                              }
                              verticesOut->m_data = 0;
                            }
                            verticesOut->m_ownsMemory = 1;
                            verticesOut->m_data = v55;
                            verticesOut->m_capacity = v66;
                            v53 = verticesOut->m_size;
                            m_size = v79;
                          }
                        }
                        v67 = verticesOut->m_data;
                        v68 = v53;
                        LODWORD(v67[v68].m_floats[0]) = _mm_shuffle_ps(v48, v48, 229).m128_u32[0];
                        v67[v68].m_floats[1] = v47;
                        LODWORD(v67[v68].m_floats[2]) = v48.m128_i32[0];
                        v67[v68].m_floats[3] = 0.0;
                        ++verticesOut->m_size;
                      }
                      else
                      {
                        v50 = &m_data->m_floats[3];
                        v51 = 0;
                        while ( 1 )
                        {
                          v52 = _mm_mul_ps(
                                  _mm_unpacklo_ps(
                                    (__m128)*((unsigned int *)v50 - 1),
                                    (__m128)*((unsigned int *)v50 - 3)),
                                  v48);
                          if ( (float)((float)((float)((float)(_mm_shuffle_ps(v52, v52, 229).m128_f32[0]
                                                             + (float)(*(v50 - 2) * v47))
                                                     + v52.m128_f32[0])
                                             + *v50)
                                     + -0.0099999998) > 0.0 )
                            break;
                          ++v51;
                          v50 += 4;
                          if ( v51 >= v49 )
                            goto LABEL_17;
                        }
                      }
                    }
                  }
                }
              }
              if ( (_DWORD)v5 == (_DWORD)++v17 )
                break;
              m_data = planeEquations->m_data;
            }
          }
          if ( v13 == v5 )
            break;
          ++v76;
          m_data = planeEquations->m_data;
          v12 = v13;
        }
      }
      ++v69;
      ++v72;
      v6 = v78;
    }
    while ( v78 != v77 );
  }
}


