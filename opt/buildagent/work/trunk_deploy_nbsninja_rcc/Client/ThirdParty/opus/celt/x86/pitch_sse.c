// Address: 0x24c4f10 | Name: xcorr_kernel_sse
void __fastcall xcorr_kernel_sse(const opus_val16 *x, const opus_val16 *y, opus_val32 *sum, int len)
{
  __m128 v4; // xmm0
  __m128 v5; // xmm1
  __int64 v6; // rax
  __m128 v7; // xmm2
  __m128 v8; // xmm4
  int v9; // eax
  __m128 v10; // xmm2
  int v11; // eax
  __m128 v12; // xmm2
  int v13; // eax
  __m128 v14; // xmm2

  v4 = *(__m128 *)sum;
  if ( len < 4 )
  {
    v9 = 0;
    v5 = 0;
    if ( len <= 0 )
      goto LABEL_10;
  }
  else
  {
    v5 = 0;
    v6 = 0;
    do
    {
      v7 = *(__m128 *)&x[v6];
      v8 = *(__m128 *)&y[v6 + 3];
      v4 = _mm_add_ps(
             _mm_mul_ps(_mm_shuffle_ps(*(__m128 *)&y[v6], v8, 158), _mm_shuffle_ps(v7, v7, 170)),
             _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(v7, v7, 0), *(__m128 *)&y[v6]), v4));
      v5 = _mm_add_ps(
             _mm_mul_ps(_mm_shuffle_ps(v7, v7, 255), v8),
             _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(*(__m128 *)&y[v6], v8, 73), _mm_shuffle_ps(v7, v7, 85)), v5));
      v6 += 4;
    }
    while ( v6 < len - 3 );
    v9 = len & 0x7FFFFFFC;
    if ( (int)(len & 0xFFFFFFFC) >= len )
      goto LABEL_10;
  }
  v10 = (__m128)LODWORD(x[v9]);
  v4 = _mm_add_ps(v4, _mm_mul_ps(*(__m128 *)&y[v9], _mm_shuffle_ps(v10, v10, 0)));
  v11 = v9 | 1;
  if ( v11 < len )
  {
    v12 = (__m128)LODWORD(x[v11]);
    v5 = _mm_add_ps(v5, _mm_mul_ps(*(__m128 *)&y[v11], _mm_shuffle_ps(v12, v12, 0)));
    v13 = v11 + 1;
    if ( v13 < len )
    {
      v14 = (__m128)LODWORD(x[v13]);
      v4 = _mm_add_ps(v4, _mm_mul_ps(*(__m128 *)&y[v13], _mm_shuffle_ps(v14, v14, 0)));
    }
  }
LABEL_10:
  *(__m128 *)sum = _mm_add_ps(v5, v4);
}


// Address: 0x24c5000 | Name: dual_inner_prod_sse
void __fastcall dual_inner_prod_sse(
        const opus_val16 *x,
        const opus_val16 *y01,
        const opus_val16 *y02,
        int N,
        opus_val32 *xy1,
        opus_val32 *xy2)
{
  __int64 v6; // rax
  unsigned __int64 v7; // rax
  __int64 v8; // r10
  unsigned __int64 v9; // r11
  __m128 v10; // xmm2
  __int64 v11; // rax
  __m128 v12; // xmm3
  __m128 v13; // xmm4
  __m128 v14; // xmm5
  __m128 v15; // xmm0
  __m128 v16; // xmm1
  __m128 v17; // xmm2
  int v18; // eax
  __m128 v19; // xmm2
  __m128 v20; // xmm0
  __int64 v21; // r10
  __int64 v22; // rax
  __int64 v23; // rcx
  __int64 v24; // rax
  const opus_val16 *v25; // rcx
  const opus_val16 *v26; // rdx
  const opus_val16 *v27; // rsi
  __int64 v28; // rdi

  if ( N >= 4 )
  {
    v6 = 4;
    if ( N - 3 > 3LL )
      v6 = N - 3;
    v7 = (unsigned __int64)(v6 - 1) >> 2;
    v8 = ((_BYTE)v7 + 1) & 1;
    if ( v7 )
    {
      v9 = v8 - 1 - v7;
      v10 = 0;
      v11 = 0;
      v12 = 0;
      do
      {
        v13 = *(__m128 *)&x[v11];
        v14 = *(__m128 *)&x[v11 + 4];
        v15 = _mm_add_ps(
                _mm_mul_ps(*(__m128 *)&y01[v11 + 4], v14),
                _mm_add_ps(_mm_mul_ps(*(__m128 *)&y01[v11], v13), v10));
        v16 = _mm_add_ps(
                _mm_mul_ps(*(__m128 *)&y02[v11 + 4], v14),
                _mm_add_ps(_mm_mul_ps(*(__m128 *)&y02[v11], v13), v12));
        v11 += 8;
        v10 = v15;
        v12 = v16;
        v9 += 2LL;
      }
      while ( v9 );
      if ( !v8 )
        goto LABEL_9;
    }
    else
    {
      v15 = 0;
      v11 = 0;
      v16 = 0;
      if ( !v8 )
        goto LABEL_9;
    }
    v17 = *(__m128 *)&x[v11];
    v16 = _mm_add_ps(v16, _mm_mul_ps(*(__m128 *)&y02[v11], v17));
    v15 = _mm_add_ps(v15, _mm_mul_ps(*(__m128 *)&y01[v11], v17));
LABEL_9:
    v18 = N & 0x7FFFFFFC;
    goto LABEL_11;
  }
  v18 = 0;
  v16 = 0;
  v15 = 0;
LABEL_11:
  v19 = _mm_add_ps(_mm_movehl_ps(v15, v15), v15);
  *xy1 = _mm_shuffle_ps(v19, v19, 229).m128_f32[0] + v19.m128_f32[0];
  v20 = _mm_add_ps(_mm_movehl_ps(v16, v16), v16);
  *xy2 = _mm_shuffle_ps(v20, v20, 229).m128_f32[0] + v20.m128_f32[0];
  if ( v18 < N )
  {
    v21 = (unsigned int)v18;
    v22 = (unsigned int)N;
    v23 = ~v21;
    if ( (v22 & 1) != 0 )
    {
      *xy1 = (float)(x[v21] * y01[v21]) + *xy1;
      *xy2 = (float)(x[v21] * y02[v21]) + *xy2;
      v21 |= 1uLL;
    }
    if ( v22 + v23 )
    {
      v24 = v22 - v21;
      v25 = &y02[v21 + 1];
      v26 = &y01[v21 + 1];
      v27 = &x[v21 + 1];
      v28 = 0;
      do
      {
        *xy1 = (float)(v27[v28 - 1] * v26[v28 - 1]) + *xy1;
        *xy2 = (float)(v27[v28 - 1] * v25[v28 - 1]) + *xy2;
        *xy1 = (float)(v27[v28] * v26[v28]) + *xy1;
        *xy2 = (float)(v27[v28] * v25[v28]) + *xy2;
        v28 += 2;
      }
      while ( v24 != v28 );
    }
  }
}


// Address: 0x24c51e0 | Name: celt_inner_prod_sse
opus_val32 __fastcall celt_inner_prod_sse(const opus_val16 *x, const opus_val16 *y, int N)
{
  __int64 v3; // rcx
  unsigned __int64 v4; // rcx
  __int64 v5; // r8
  __m128 v6; // xmm0
  __int64 v7; // rcx
  unsigned int v8; // eax
  __int64 v9; // rax
  __int64 v10; // rcx
  __int64 v11; // r8
  __m128 v12; // xmm1
  opus_val32 result; // xmm0_4
  __int64 v14; // rcx
  __int64 v15; // r8
  unsigned __int64 v16; // rdx
  __int64 v17; // rax
  __int64 v18; // r8
  const opus_val16 *v19; // rdx
  const opus_val16 *v20; // rcx
  __int64 v21; // rsi

  if ( N < 4 )
  {
    v8 = 0;
    v6 = 0;
    goto LABEL_14;
  }
  v3 = 4;
  if ( N - 3 > 3LL )
    v3 = N - 3;
  v4 = v3 - 1;
  v5 = ((unsigned __int8)(v4 >> 2) + 1) & 3;
  if ( v4 >= 0xC )
  {
    v9 = v5 - 1 - (v4 >> 2);
    v6 = 0;
    v7 = 0;
    do
    {
      v6 = _mm_add_ps(
             _mm_mul_ps(*(__m128 *)&y[v7 + 12], *(__m128 *)&x[v7 + 12]),
             _mm_add_ps(
               _mm_mul_ps(*(__m128 *)&y[v7 + 8], *(__m128 *)&x[v7 + 8]),
               _mm_add_ps(
                 _mm_mul_ps(*(__m128 *)&y[v7 + 4], *(__m128 *)&x[v7 + 4]),
                 _mm_add_ps(_mm_mul_ps(*(__m128 *)&y[v7], *(__m128 *)&x[v7]), v6))));
      v7 += 16;
      v9 += 4;
    }
    while ( v9 );
    if ( !v5 )
      goto LABEL_13;
    goto LABEL_11;
  }
  v6 = 0;
  v7 = 0;
  if ( v5 )
  {
LABEL_11:
    v10 = v7;
    v11 = -v5;
    do
    {
      v6 = _mm_add_ps(v6, _mm_mul_ps(*(__m128 *)&y[v10], *(__m128 *)&x[v10]));
      v10 += 4;
      ++v11;
    }
    while ( v11 );
  }
LABEL_13:
  v8 = N & 0x7FFFFFFC;
LABEL_14:
  v12 = _mm_add_ps(_mm_movehl_ps(v6, v6), v6);
  result = _mm_shuffle_ps(v12, v12, 229).m128_f32[0] + v12.m128_f32[0];
  if ( (int)v8 < N )
  {
    v14 = v8;
    v15 = (unsigned int)N;
    v16 = (unsigned int)N + ~(unsigned __int64)v8;
    if ( (v15 & 3) != 0 )
    {
      v17 = -(v15 & 3);
      do
      {
        result = result + (float)(x[v14] * y[v14]);
        ++v14;
        ++v17;
      }
      while ( v17 );
    }
    if ( v16 >= 3 )
    {
      v18 = v15 - v14;
      v19 = &y[v14 + 3];
      v20 = &x[v14 + 3];
      v21 = 0;
      do
      {
        result = (float)(v20[v21] * v19[v21])
               + (float)((float)(v20[v21 - 1] * v19[v21 - 1])
                       + (float)((float)(v20[v21 - 2] * v19[v21 - 2])
                               + (float)((float)(v20[v21 - 3] * v19[v21 - 3]) + result)));
        v21 += 4;
      }
      while ( v18 != v21 );
    }
  }
  return result;
}


// Address: 0x24c5390 | Name: comb_filter_const_sse
void __fastcall comb_filter_const_sse(opus_val32 *y, opus_val32 *x, int T, int N, __m128 g10, __m128 g11, __m128 g12)
{
  __m128 v7; // xmm0
  __m128 v8; // xmm1
  __m128 v9; // xmm2
  int v10; // eax
  __m128 v11; // xmm3
  __int64 v12; // rdx
  __m128 v13; // xmm5
  __m128 v14; // xmm6

  if ( N >= 4 )
  {
    v7 = _mm_shuffle_ps(g10, g10, 0);
    v8 = _mm_shuffle_ps(g11, g11, 0);
    v9 = _mm_shuffle_ps(g12, g12, 0);
    v10 = -2 - T;
    v11 = *(__m128 *)&x[-2 - T];
    v12 = 0;
    do
    {
      v13 = *(__m128 *)&x[v10 + 4 + (int)v12];
      v14 = (__m128)_mm_shuffle_pd((__m128d)v11, (__m128d)v13, 1);
      *(__m128 *)&y[v12] = _mm_add_ps(
                             _mm_add_ps(
                               _mm_mul_ps(_mm_add_ps(v11, v13), v9),
                               _mm_mul_ps(_mm_add_ps(_mm_shuffle_ps(v14, v13, 153), _mm_shuffle_ps(v11, v14, 153)), v8)),
                             _mm_add_ps(_mm_mul_ps(v7, v14), *(__m128 *)&x[v12]));
      v12 += 4;
      v11 = v13;
    }
    while ( v12 < N - 3 );
  }
}


