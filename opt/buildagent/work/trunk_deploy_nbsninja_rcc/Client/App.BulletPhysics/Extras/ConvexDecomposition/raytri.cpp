// Address: 0x1dbd020 | Name: _Z21rayIntersectsTrianglePKfS0_S0_S0_S0_Rf
bool __fastcall rayIntersectsTriangle(
        const float *p,
        const float *d,
        const float *v0,
        const float *v1,
        const float *v2,
        float *t)
{
  __m128 v6; // xmm5
  __m128 v7; // xmm0
  __m128 v8; // xmm12
  __m128 v9; // xmm14
  __m128 v10; // xmm7
  __m128 v11; // xmm10
  __m128 v12; // xmm1
  __m128 v13; // xmm8
  __m128 v14; // xmm9
  __m128 v15; // xmm0
  float v16; // xmm2_4
  __m128 v17; // xmm3
  __m128 v18; // xmm0
  __m128 v19; // xmm6
  float v20; // xmm3_4
  bool result; // al
  float v22; // xmm6_4
  __m128 v23; // xmm3
  __m128 v24; // xmm4
  __m128 v25; // xmm15
  __m128 v26; // xmm0
  float v27; // xmm5_4
  float v28; // xmm0_4
  __m128 v29; // xmm3
  __m128 v30; // xmm11
  float v31; // xmm2_4
  __m128 v32; // xmm1
  float v33; // xmm6_4

  v8 = (__m128)*(unsigned int *)v1;
  v6 = (__m128)_mm_loadl_epi64((const __m128i *)v0);
  v7 = (__m128)_mm_shuffle_epi32((__m128i)v6, 229);
  v8.m128_f32[0] = v8.m128_f32[0] - v6.m128_f32[0];
  v9 = _mm_sub_ps(
         (__m128)*(unsigned __int64 *)(v1 + 1),
         _mm_shuffle_ps(_mm_shuffle_ps((__m128)*((unsigned int *)v0 + 2), v7, 0), v7, 226));
  v10 = _mm_shuffle_ps(v9, v9, 229);
  v11 = (__m128)*((unsigned int *)v2 + 1);
  v11.m128_f32[0] = v11.m128_f32[0] - v7.m128_f32[0];
  v12 = _mm_sub_ps(
          _mm_unpacklo_ps((__m128)*((unsigned int *)v2 + 2), (__m128)*(unsigned int *)v2),
          _mm_unpacklo_ps((__m128)*((unsigned int *)v0 + 2), v6));
  v13 = (__m128)_mm_loadl_epi64((const __m128i *)d);
  v14 = (__m128)_mm_shuffle_epi32((__m128i)v13, 229);
  v15 = _mm_mul_ps(_mm_shuffle_ps(_mm_shuffle_ps((__m128)*((unsigned int *)d + 2), v13, 0), v13, 226), v12);
  v16 = _mm_shuffle_ps(v15, v15, 229).m128_f32[0] - v15.m128_f32[0];
  v17 = _mm_shuffle_ps(v12, v12, 229);
  v18 = _mm_sub_ps(
          _mm_mul_ps(_mm_unpacklo_ps(v11, v12), v13),
          _mm_mul_ps(
            _mm_shuffle_ps(_mm_shuffle_ps((__m128)*((unsigned int *)d + 2), v14, 0), v14, 226),
            _mm_shuffle_ps(_mm_shuffle_ps(v11, v17, 0), v17, 226)));
  v19 = _mm_mul_ps(_mm_shuffle_ps(_mm_shuffle_ps(v8, v10, 0), v10, 226), v18);
  v20 = (float)(_mm_shuffle_ps(v19, v19, 229).m128_f32[0] + (float)(v9.m128_f32[0] * v16)) + v19.m128_f32[0];
  if ( v20 > -0.00001 && v20 < 0.00001 )
    return 0;
  v22 = 1.0 / v20;
  v23 = _mm_sub_ps((__m128)*(unsigned __int64 *)p, v6);
  v24 = _mm_shuffle_ps(v23, v23, 229);
  v25 = (__m128)*((unsigned int *)p + 2);
  v25.m128_f32[0] = v25.m128_f32[0] - v0[2];
  v26 = _mm_mul_ps(v18, _mm_unpacklo_ps(v25, v23));
  v27 = (float)((float)(_mm_shuffle_ps(v26, v26, 229).m128_f32[0] + (float)(v16 * v24.m128_f32[0])) + v26.m128_f32[0])
      * v22;
  result = 0;
  if ( v27 >= 0.0 && v27 <= 1.0 )
  {
    v28 = (float)(v8.m128_f32[0] * v25.m128_f32[0]) - (float)(v10.m128_f32[0] * v23.m128_f32[0]);
    v29 = _mm_sub_ps(_mm_mul_ps(v23, v9), _mm_mul_ps(_mm_unpacklo_ps(v24, v25), _mm_unpacklo_ps(v8, v9)));
    v30 = _mm_mul_ps(_mm_unpacklo_ps((__m128)*((unsigned int *)d + 2), v13), v29);
    v31 = (float)((float)(_mm_shuffle_ps(v30, v30, 229).m128_f32[0] + (float)(v14.m128_f32[0] * v28)) + v30.m128_f32[0])
        * v22;
    result = 0;
    if ( v31 >= 0.0 && (float)(v27 + v31) <= 1.0 )
    {
      v32 = _mm_mul_ps(v12, v29);
      v33 = v22
          * (float)((float)(_mm_shuffle_ps(v32, v32, 229).m128_f32[0] + (float)(v11.m128_f32[0] * v28)) + v32.m128_f32[0]);
      *t = v33;
      return v33 > 0.0;
    }
  }
  return result;
}


// Address: 0x1dbd210 | Name: _Z22lineIntersectsTrianglePKfS0_S0_S0_S0_Pf
bool __fastcall lineIntersectsTriangle(
        const float *rayStart,
        const float *rayEnd,
        const float *p1,
        const float *p2,
        const float *p3,
        float *sect)
{
  float v7; // xmm3_4
  float v8; // xmm4_4
  float v9; // xmm0_4
  float v10; // xmm0_4
  float v12; // [rsp+8h] [rbp-30h]
  float v13; // [rsp+Ch] [rbp-2Ch]
  float v14; // [rsp+10h] [rbp-28h]
  float v15; // [rsp+18h] [rbp-20h] BYREF
  float v16[7]; // [rsp+1Ch] [rbp-1Ch] BYREF

  v7 = *rayEnd - *rayStart;
  v8 = rayEnd[1] - rayStart[1];
  v9 = rayEnd[2] - rayStart[2];
  v13 = fsqrt((float)(v9 * v9) + (float)((float)(v8 * v8) + (float)(v7 * v7)));
  v16[0] = v7 * (float)(1.0 / v13);
  v14 = v8 * (float)(1.0 / v13);
  v16[1] = v14;
  v16[2] = (float)(1.0 / v13) * v9;
  if ( !rayIntersectsTriangle(rayStart, v16, p1, p2, p3, &v15) )
    return 0;
  v12 = (float)(1.0 / v13) * v9;
  v10 = v15;
  if ( v15 <= v13 )
    return 0;
  *sect = (float)((float)(v7 * (float)(1.0 / v13)) * v15) + *rayStart;
  sect[1] = (float)(v14 * v10) + rayStart[1];
  sect[2] = (float)(v12 * v10) + rayStart[2];
  return 1;
}


