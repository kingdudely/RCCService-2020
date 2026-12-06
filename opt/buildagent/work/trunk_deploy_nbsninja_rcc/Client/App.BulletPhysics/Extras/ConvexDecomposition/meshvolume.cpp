// Address: 0x1db8320 | Name: _Z17computeMeshVolumePKfjPKj
float __fastcall computeMeshVolume(const float *vertices, unsigned int tcount, const unsigned int *indices)
{
  __m128 v3; // xmm8
  __m128 v4; // xmm9
  __int64 v5; // rax
  __int64 v6; // r8
  __int64 v7; // rcx
  __m128 v8; // xmm6
  float v9; // xmm4_4
  __m128 v10; // xmm0
  __m128 v11; // xmm3
  float v12; // xmm1_4
  float v13; // xmm7_4
  __m128 v14; // xmm0
  __m128 v15; // xmm2
  __m128 v16; // xmm3
  __m128 v17; // xmm0
  float result; // xmm0_4

  v3.m128_i32[0] = 0;
  v4 = 0;
  if ( tcount )
  {
    v4 = 0;
    do
    {
      v5 = 3 * *indices;
      v6 = 3 * indices[1];
      v7 = 3 * indices[2];
      v8 = (__m128)_mm_loadl_epi64((const __m128i *)&vertices[v6]);
      v9 = vertices[v5];
      v10 = (__m128)LODWORD(vertices[v5 + 1]);
      v11 = (__m128)LODWORD(vertices[v7 + 2]);
      v12 = vertices[v7 + 1];
      v13 = vertices[v7] * v10.m128_f32[0];
      v14 = _mm_mul_ps(_mm_unpacklo_ps(v10, (__m128)LODWORD(vertices[v7])), v8);
      v15 = (__m128)LODWORD(vertices[v5 + 2]);
      v8.m128_f32[0] = (float)((float)(v8.m128_f32[0] * v12) * v15.m128_f32[0])
                     + (float)((float)(*(float *)_mm_shuffle_epi32((__m128i)v8, 229).m128i_i32 * v9) * v11.m128_f32[0]);
      v16 = _mm_mul_ps(_mm_unpacklo_ps(v11, v15), v14);
      v4.m128_f32[0] = v4.m128_f32[0]
                     + (float)((float)((float)((float)((float)(v13 * vertices[v6 + 2]) + v8.m128_f32[0])
                                             - (float)((float)(v9 * v12) * vertices[v6 + 2]))
                                     - v16.m128_f32[0])
                             - _mm_shuffle_ps(v16, v16, 229).m128_f32[0]);
      indices += 3;
      --tcount;
    }
    while ( tcount );
    v4.m128_f32[0] = v4.m128_f32[0] * 0.16666667;
  }
  v17 = _mm_cmplt_ss(v4, v3);
  LODWORD(result) = v17.m128_i32[0] & COERCE_UNSIGNED_INT(-v4.m128_f32[0]) | _mm_andnot_ps(v17, v4).m128_u32[0];
  return result;
}


// Address: 0x1db8410 | Name: _Z18computeMeshVolume2PKfjPKj
float __fastcall computeMeshVolume2(const float *vertices, unsigned int tcount, const unsigned int *indices)
{
  __m128 v3; // xmm14
  __m128 v4; // xmm11
  __m128 v5; // xmm13
  __m128 v6; // xmm12
  __m128 v7; // xmm8
  float v8; // xmm0_4
  __int64 v9; // rax
  __int64 v10; // r8
  __int64 v11; // rcx
  __m128 v12; // xmm7
  __m128 v13; // xmm3
  __m128 v14; // xmm5
  __m128 v15; // xmm4
  float v16; // xmm2_4
  __m128 v17; // xmm1
  __m128 v18; // xmm5
  __m128 v19; // xmm7
  __m128 v20; // xmm1
  __m128 v21; // xmm3
  __m128 v22; // xmm1

  if ( !tcount )
    return 0.0;
  v3 = (__m128)_mm_loadl_epi64((const __m128i *)(vertices + 1));
  v4 = (__m128)_mm_shuffle_epi32((__m128i)v3, 229);
  v5 = _mm_shuffle_ps(_mm_shuffle_ps((__m128)*(unsigned int *)vertices, v4, 0), v4, 226);
  v6 = _mm_unpacklo_ps((__m128)*(unsigned int *)vertices, v3);
  v7.m128_i32[0] = 0;
  v8 = 0.0;
  do
  {
    v9 = 3 * *indices;
    v10 = 3 * indices[1];
    v11 = 3 * indices[2];
    v12 = _mm_sub_ps((__m128)*(unsigned __int64 *)&vertices[v10], v6);
    v13 = (__m128)LODWORD(vertices[v10 + 2]);
    v14 = (__m128)LODWORD(vertices[v11]);
    v13.m128_f32[0] = v13.m128_f32[0] - v4.m128_f32[0];
    v14.m128_f32[0] = v14.m128_f32[0] - *vertices;
    v15 = _mm_sub_ps((__m128)*(unsigned __int64 *)&vertices[v11 + 1], v3);
    v16 = v13.m128_f32[0] * v14.m128_f32[0];
    v17 = _mm_mul_ps(v12, v15);
    v18 = _mm_unpacklo_ps(v14, v15);
    v15.m128_f32[0] = _mm_shuffle_ps(v15, v15, 229).m128_f32[0] * v12.m128_f32[0];
    v19 = _mm_shuffle_ps(v12, v12, 229);
    v20 = _mm_mul_ps(
            _mm_sub_ps(v17, _mm_mul_ps(v18, _mm_shuffle_ps(_mm_shuffle_ps(v13, v19, 0), v19, 226))),
            _mm_sub_ps(_mm_unpacklo_ps((__m128)LODWORD(vertices[v9 + 2]), (__m128)LODWORD(vertices[v9])), v5));
    v21 = _mm_shuffle_ps(v20, v20, 229);
    v21.m128_f32[0] = (float)(v21.m128_f32[0]
                            + (float)((float)(v16 - v15.m128_f32[0]) * (float)(vertices[v9 + 1] - v3.m128_f32[0])))
                    + v20.m128_f32[0];
    v22 = _mm_cmplt_ss(v21, v7);
    v8 = v8
       + COERCE_FLOAT(v22.m128_i32[0] & COERCE_UNSIGNED_INT(-v21.m128_f32[0]) | _mm_andnot_ps(v22, v21).m128_u32[0]);
    indices += 3;
    --tcount;
  }
  while ( tcount );
  return v8 * 0.16666667;
}


