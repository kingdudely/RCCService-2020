// Address: 0x1d5a510 | Name: _ZN3RBX15AssemblyHistory25updateMaxDeviationSquaredEv
void __fastcall RBX::AssemblyHistory::updateMaxDeviationSquared(RBX::AssemblyHistory *this)
{
  __int64 v1; // rax
  float *v2; // rcx
  __m128 v3; // xmm9
  __m128 v4; // xmm10
  __m128 v5; // xmm2
  __int64 v6; // rdx
  float v7; // xmm4_4
  float v8; // xmm11_4
  float v9; // xmm0_4
  __int64 v10; // rdx
  __m128 v11; // xmm5
  float v12; // xmm4_4
  float v13; // xmm11_4
  __m128 v14; // xmm5
  __m128 v15; // xmm10
  __m128 v16; // xmm9
  unsigned int *v17; // rcx
  __m128i v18; // xmm0
  float v19; // xmm8_4
  __m128 v20; // xmm0
  __m128 v21; // xmm5
  __m128 v22; // xmm7
  __m128 v23; // xmm6
  __m128 v24; // xmm1
  __m128 v25; // xmm0
  __m128 v26; // xmm3
  __m128 v27; // xmm0
  __m128 v28; // xmm5
  __m128 v29; // xmm1
  __m128 v30; // xmm6

  v1 = *(_QWORD *)this;
  if ( !*(_QWORD *)this )
    goto LABEL_6;
  v2 = (float *)(*((_QWORD *)this + 2) + 24LL);
  v3 = *(__m128 *)&up.x;
  v4 = 0;
  v5 = 0;
  v6 = *(_QWORD *)this;
  v7 = 0.0;
  v8 = 0.0;
  do
  {
    v5.m128_f32[0] = v5.m128_f32[0] + *(v2 - 6);
    v7 = v7 + *(v2 - 3);
    v8 = v8 + *(v2 - 2);
    v4 = _mm_add_ps(v4, _mm_unpacklo_ps((__m128)*((unsigned int *)v2 - 5), (__m128)*((unsigned int *)v2 - 1)));
    v3 = _mm_add_ps(v3, _mm_unpacklo_ps((__m128)*((unsigned int *)v2 - 4), (__m128)*(unsigned int *)v2));
    v2 += 7;
    --v6;
  }
  while ( v6 );
  if ( v1 < 0 )
  {
    v10 = (*(_QWORD *)this >> 1) | *(_QWORD *)this & 1LL;
    v9 = (float)(int)v10 + (float)(int)v10;
  }
  else
  {
    v9 = (float)(int)v1;
    if ( !v1 )
    {
LABEL_6:
      *((_DWORD *)this + 12) = 0;
      return;
    }
  }
  v11 = (__m128)0x3F800000u;
  v11.m128_f32[0] = 1.0 / v9;
  v12 = v7 * (float)(1.0 / v9);
  v13 = v8 * (float)(1.0 / v9);
  v5.m128_f32[0] = v5.m128_f32[0] * (float)(1.0 / v9);
  v14 = _mm_shuffle_ps(v11, v11, 224);
  v15 = _mm_mul_ps(v4, v14);
  v16 = _mm_mul_ps(v3, v14);
  v17 = (unsigned int *)(*((_QWORD *)this + 2) + 24LL);
  v18.m128i_i32[0] = 0;
  do
  {
    v19 = *(float *)v18.m128i_i32;
    v20 = (__m128)*(v17 - 3);
    v20.m128_f32[0] = v20.m128_f32[0] - v12;
    v21 = (__m128)*(v17 - 2);
    v22 = _mm_sub_ps(_mm_unpacklo_ps((__m128)*(v17 - 5), (__m128)*(v17 - 1)), v15);
    v23 = _mm_sub_ps(_mm_unpacklo_ps((__m128)*(v17 - 4), (__m128)*v17), v16);
    v24 = _mm_unpacklo_ps((__m128)*(v17 - 6), v20);
    v25 = _mm_shuffle_ps(_mm_shuffle_ps(v20, v5, 0), v5, 226);
    v26 = _mm_sub_ps(v24, v25);
    v27 = _mm_shuffle_ps(_mm_shuffle_ps(_mm_mul_ps(v25, v24), v26, 1), v26, 226);
    v21.m128_f32[0] = (float)(v21.m128_f32[0] - v13) * (float)(v21.m128_f32[0] - v13);
    v28 = _mm_shuffle_ps(_mm_shuffle_ps(v21, v26, 0), v26, 226);
    v29 = _mm_mul_ps(v27, v28);
    v30 = _mm_add_ps(
            _mm_mul_ps(v23, v23),
            _mm_add_ps(_mm_mul_ps(v22, v22), _mm_shuffle_ps(_mm_shuffle_ps(_mm_add_ps(v28, v27), v29, 1), v29, 226)));
    v18 = (__m128i)_mm_shuffle_ps(v30, v30, 229);
    *(float *)v18.m128i_i32 = fmaxf(*(float *)v18.m128i_i32 + v30.m128_f32[0], v19);
    v17 += 7;
    --v1;
  }
  while ( v1 );
  *((_DWORD *)this + 12) = _mm_cvtsi128_si32(v18);
}


