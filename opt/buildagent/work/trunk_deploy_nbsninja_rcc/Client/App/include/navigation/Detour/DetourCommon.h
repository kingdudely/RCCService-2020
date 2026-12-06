// Address: 0x1edde90 | Name: _Z24dtClosestPtPointTrianglePfPKfS1_S1_S1_
void __fastcall dtClosestPtPointTriangle(
        float *closest,
        const float *p,
        const float *a,
        const float *b,
        const float *c)
{
  __m128 v5; // xmm13
  __m128 v6; // xmm0
  __m128 v7; // xmm2
  __m128 v8; // xmm6
  __m128 v9; // xmm11
  __m128 v10; // xmm10
  __m128 v11; // xmm14
  __m128 v12; // xmm5
  __m128 v13; // xmm1
  __m128 v14; // xmm15
  __m128 v15; // xmm9
  __m128 v16; // xmm7
  __m128 v17; // xmm0
  __m128 v18; // xmm12
  __m128 v19; // xmm2
  __m128 v20; // xmm7
  __m128 v21; // xmm5
  __m128 v22; // xmm2
  __m128 v23; // xmm5
  __m128 v24; // xmm8
  __m128 v25; // xmm8
  float v26; // xmm3_4
  float v27; // xmm5_4
  float v28; // xmm2_4
  float v29; // xmm7_4
  __m128 v30; // xmm9
  float v31; // xmm4_4
  float v32; // xmm12_4
  float v33; // xmm5_4
  float v34; // xmm5_4
  float v35; // xmm3_4
  float v36; // xmm9_4
  float v37; // xmm5_4
  float v38; // xmm12_4
  float v39; // xmm4_4
  float v40; // xmm3_4
  float v41; // [rsp+10h] [rbp-28h]
  __m128 v42; // [rsp+20h] [rbp-18h]

  v5 = (__m128)*(unsigned int *)a;
  v6 = (__m128)*((unsigned int *)a + 1);
  v7 = (__m128)*((unsigned int *)a + 2);
  v8 = (__m128)*(unsigned int *)c;
  v9 = (__m128)*((unsigned int *)c + 1);
  v10 = _mm_sub_ps(_mm_unpacklo_ps((__m128)*(unsigned int *)b, v8), _mm_shuffle_ps(v5, v5, 224));
  v11 = (__m128)*((unsigned int *)p + 1);
  v12 = v11;
  v12.m128_f32[0] = v11.m128_f32[0] - v6.m128_f32[0];
  v13 = _mm_sub_ps(_mm_unpacklo_ps((__m128)*((unsigned int *)b + 1), v9), _mm_shuffle_ps(v6, v6, 224));
  v14 = (__m128)*((unsigned int *)c + 2);
  v15 = (__m128)*((unsigned int *)p + 2);
  v16 = v15;
  v16.m128_f32[0] = v15.m128_f32[0] - v7.m128_f32[0];
  v17 = _mm_sub_ps(_mm_unpacklo_ps((__m128)*((unsigned int *)b + 2), v14), _mm_shuffle_ps(v7, v7, 224));
  v18 = (__m128)*(unsigned int *)p;
  v19 = v18;
  v19.m128_f32[0] = v18.m128_f32[0] - v5.m128_f32[0];
  v20 = _mm_add_ps(
          _mm_mul_ps(_mm_shuffle_ps(v16, v16, 224), v17),
          _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(v12, v12, 224), v13), _mm_mul_ps(_mm_shuffle_ps(v19, v19, 224), v10)));
  v21 = _mm_cmple_ps(v20, (__m128)0LL);
  v42 = _mm_shuffle_ps(v21, v21, 212);
  if ( (v42.m128_i8[0] & 1) != 0 && (v42.m128_i8[8] & 1) != 0 )
  {
    *closest = v5.m128_f32[0];
    closest[1] = a[1];
    closest[2] = a[2];
  }
  else
  {
    v22 = (__m128)*(unsigned int *)p;
    v41 = *b;
    v22.m128_f32[0] = v18.m128_f32[0] - *b;
    v23 = (__m128)*((unsigned int *)p + 1);
    v23.m128_f32[0] = v11.m128_f32[0] - b[1];
    v24 = (__m128)*((unsigned int *)p + 2);
    v24.m128_f32[0] = v15.m128_f32[0] - b[2];
    v25 = _mm_add_ps(
            _mm_mul_ps(_mm_shuffle_ps(v24, v24, 224), v17),
            _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(v23, v23, 224), v13), _mm_mul_ps(_mm_shuffle_ps(v22, v22, 224), v10)));
    LODWORD(v26) = _mm_shuffle_ps(v25, v25, 229).m128_u32[0];
    if ( v25.m128_f32[0] < 0.0 || v25.m128_f32[0] < v26 )
    {
      v27 = _mm_shuffle_ps(v20, v20, 229).m128_f32[0];
      v28 = (float)(v20.m128_f32[0] * v26) - (float)(v25.m128_f32[0] * v27);
      if ( v25.m128_f32[0] > 0.0 || v20.m128_f32[0] < 0.0 || v28 > 0.0 )
      {
        v18.m128_f32[0] = v18.m128_f32[0] - v8.m128_f32[0];
        v11.m128_f32[0] = v11.m128_f32[0] - v9.m128_f32[0];
        v15.m128_f32[0] = v15.m128_f32[0] - v14.m128_f32[0];
        v30 = _mm_add_ps(
                _mm_mul_ps(_mm_shuffle_ps(v15, v15, 224), v17),
                _mm_add_ps(
                  _mm_mul_ps(_mm_shuffle_ps(v11, v11, 224), v13),
                  _mm_mul_ps(_mm_shuffle_ps(v18, v18, 224), v10)));
        v31 = _mm_shuffle_ps(v30, v30, 229).m128_f32[0];
        if ( v31 < 0.0 || v31 < v30.m128_f32[0] )
        {
          v32 = (float)(v30.m128_f32[0] * v27) - (float)(v20.m128_f32[0] * v31);
          if ( v31 > 0.0 || v27 < 0.0 || v32 > 0.0 )
          {
            v34 = (float)(v25.m128_f32[0] * v31) - (float)(v30.m128_f32[0] * v26);
            if ( v34 <= 0.0 && (v35 = v26 - v25.m128_f32[0], v35 >= 0.0) && (v36 = v30.m128_f32[0] - v31, v36 >= 0.0) )
            {
              v40 = v35 / (float)(v36 + v35);
              *closest = (float)((float)(v8.m128_f32[0] - v41) * v40) + v41;
              closest[1] = (float)((float)(c[1] - b[1]) * v40) + b[1];
              closest[2] = (float)((float)(c[2] - b[2]) * v40) + b[2];
            }
            else
            {
              v37 = (float)(v34 + v32) + v28;
              v38 = v32 * (float)(1.0 / v37);
              v39 = (float)(1.0 / v37) * v28;
              *closest = (float)(_mm_shuffle_ps(v10, v10, 229).m128_f32[0] * v39)
                       + (float)(v5.m128_f32[0] + (float)(v10.m128_f32[0] * v38));
              closest[1] = (float)(_mm_shuffle_ps(v13, v13, 229).m128_f32[0] * v39)
                         + (float)((float)(v13.m128_f32[0] * v38) + a[1]);
              closest[2] = (float)(_mm_shuffle_ps(v17, v17, 229).m128_f32[0] * v39)
                         + (float)((float)(v38 * v17.m128_f32[0]) + a[2]);
            }
          }
          else
          {
            v33 = v27 / (float)(v27 - v31);
            *closest = v5.m128_f32[0] + (float)(_mm_shuffle_ps(v10, v10, 229).m128_f32[0] * v33);
            closest[1] = (float)(_mm_shuffle_ps(v13, v13, 229).m128_f32[0] * v33) + a[1];
            closest[2] = (float)(_mm_shuffle_ps(v17, v17, 229).m128_f32[0] * v33) + a[2];
          }
        }
        else
        {
          *closest = v8.m128_f32[0];
          closest[1] = c[1];
          closest[2] = c[2];
        }
      }
      else
      {
        v29 = v20.m128_f32[0] / (float)(v20.m128_f32[0] - v25.m128_f32[0]);
        *closest = v5.m128_f32[0] + (float)(v10.m128_f32[0] * v29);
        closest[1] = (float)(v13.m128_f32[0] * v29) + a[1];
        closest[2] = (float)(v17.m128_f32[0] * v29) + a[2];
      }
    }
    else
    {
      *closest = v41;
      closest[1] = b[1];
      closest[2] = b[2];
    }
  }
}


// Address: 0x1ede550 | Name: _Z28dtClosestHeightPointTrianglePKfS0_S0_S0_Rf
bool __fastcall dtClosestHeightPointTriangle(const float *p, const float *a, const float *b, const float *c, float *h)
{
  __m128 v5; // xmm0
  __m128 v6; // xmm3
  __m128 v7; // xmm5
  __m128 v8; // xmm4
  __m128 v9; // xmm0
  __m128 v10; // xmm1
  __m128 v11; // xmm2
  __m128 v12; // xmm3
  __m128 v13; // xmm0
  __m128 v14; // xmm1
  __m128 v15; // xmm1
  float v16; // xmm0_4
  bool result; // al

  v5 = (__m128)*(unsigned int *)a;
  v6 = (__m128)*((unsigned int *)a + 2);
  v7 = (__m128)*(unsigned int *)p;
  v7.m128_f32[0] = v7.m128_f32[0] - v5.m128_f32[0];
  v8 = _mm_sub_ps(_mm_unpacklo_ps((__m128)*(unsigned int *)b, (__m128)*(unsigned int *)c), _mm_shuffle_ps(v5, v5, 224));
  v9 = (__m128)*((unsigned int *)p + 2);
  v9.m128_f32[0] = v9.m128_f32[0] - v6.m128_f32[0];
  v10 = _mm_sub_ps(
          _mm_unpacklo_ps((__m128)*((unsigned int *)b + 2), (__m128)*((unsigned int *)c + 2)),
          _mm_shuffle_ps(v6, v6, 224));
  v11 = _mm_shuffle_ps(v10, v10, 229);
  v11.m128_f32[0] = (float)(v11.m128_f32[0] * v10.m128_f32[0])
                  + (float)(_mm_shuffle_ps(v8, v8, 229).m128_f32[0] * v8.m128_f32[0]);
  v12 = _mm_add_ps(_mm_mul_ps(v10, v10), _mm_mul_ps(v8, v8));
  v13 = _mm_add_ps(
          _mm_mul_ps(_mm_shuffle_ps(v9, v9, 224), _mm_shuffle_ps(v10, v10, 225)),
          _mm_mul_ps(_mm_shuffle_ps(v7, v7, 224), _mm_shuffle_ps(v8, v8, 225)));
  v14 = (__m128)0x3F800000u;
  v14.m128_f32[0] = 1.0
                  / (float)((float)(_mm_shuffle_ps(v12, v12, 229).m128_f32[0] * v12.m128_f32[0])
                          - (float)(v11.m128_f32[0] * v11.m128_f32[0]));
  v15 = _mm_mul_ps(
          _mm_shuffle_ps(v14, v14, 224),
          _mm_sub_ps(_mm_mul_ps(v12, v13), _mm_mul_ps(_mm_shuffle_ps(v13, v13, 225), _mm_shuffle_ps(v11, v11, 224))));
  v16 = _mm_shuffle_ps(v15, v15, 229).m128_f32[0];
  result = 0;
  if ( v16 >= -0.000099999997 && v15.m128_f32[0] >= -0.000099999997 && (float)(v15.m128_f32[0] + v16) <= 1.0001 )
  {
    *h = (float)((float)(b[1] - a[1]) * v16) + (float)((float)((float)(c[1] - a[1]) * v15.m128_f32[0]) + a[1]);
    return 1;
  }
  return result;
}


// Address: 0x1edeee0 | Name: _Z19dtIntersectSegSeg2DPKfS0_S0_S0_RfS1_
bool __fastcall dtIntersectSegSeg2D(
        const float *ap,
        const float *aq,
        const float *bp_0,
        const float *bq,
        float *s,
        float *t)
{
  float v6; // xmm3_4
  float v7; // xmm0_4
  float v8; // xmm7_4
  float v9; // xmm8_4
  float v10; // xmm4_4
  float v11; // xmm6_4
  float v12; // xmm5_4
  float v14; // xmm10_4
  float v15; // xmm3_4

  v6 = ap[2];
  v7 = *aq - *ap;
  v8 = aq[2] - v6;
  v9 = bp_0[2];
  v10 = *bq - *bp_0;
  v11 = bq[2] - v9;
  v12 = (float)(v7 * v11) - (float)(v8 * v10);
  if ( fabs(v12) < 0.000001 )
    return 0;
  v14 = *ap - *bp_0;
  v15 = v6 - v9;
  *s = (float)((float)(v10 * v15) - (float)(v11 * v14)) / v12;
  *t = (float)((float)(v7 * v15) - (float)(v8 * v14)) / v12;
  return 1;
}


