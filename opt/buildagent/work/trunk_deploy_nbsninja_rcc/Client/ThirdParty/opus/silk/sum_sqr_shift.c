// Address: 0x24b0440 | Name: silk_sum_sqr_shift
void __fastcall silk_sum_sqr_shift(opus_int32 *energy, int *shift, const opus_int16 *x, int len)
{
  unsigned int v5; // eax
  unsigned int v6; // eax
  float v7; // ecx
  int v8; // r8d
  signed int v9; // eax
  unsigned int v10; // r11d
  __int64 v11; // r14
  unsigned __int64 v12; // r14
  signed __int64 v13; // rax
  unsigned __int64 v14; // r15
  __m128i v15; // xmm1
  __m128i v16; // xmm0
  __int64 v17; // rbx
  __m128i v18; // xmm2
  __m128i v19; // xmm3
  __m128i v20; // xmm4
  __m128i v21; // xmm0
  __m128i v22; // xmm1
  int v23; // ebp
  int v24; // eax
  int v25; // ecx
  unsigned int v26; // ebx
  unsigned int v27; // ebx
  signed int v28; // eax
  float v29; // ecx
  opus_int32 v30; // r10d
  __int64 v31; // r11
  unsigned __int64 v32; // r11
  signed __int64 v33; // rax
  unsigned __int64 v34; // r14
  __m128i v35; // xmm0
  __int64 v36; // rbx
  __m128i v37; // xmm2
  __m128i v38; // xmm1
  __m128i v39; // xmm3
  __m128i v40; // xmm4
  __m128i v41; // xmm1
  __m128i v42; // xmm0
  int v43; // ebx
  int v44; // eax

  if ( len )
  {
    _BitScanReverse(&v5, len);
    v6 = v5 ^ 0x1F;
  }
  else
  {
    v6 = 32;
  }
  LODWORD(v7) = 31 - v6;
  v8 = len - 1;
  v9 = 0;
  v10 = len;
  if ( len >= 2 )
  {
    v11 = 2;
    if ( v8 > 1LL )
      v11 = v8;
    v12 = ((unsigned __int64)(v11 - 1) >> 1) + 1;
    if ( v12 >= 8 )
    {
      v14 = v12 & 0xFFFFFFFFFFFFFFF8LL;
      v13 = 2 * (v12 & 0xFFFFFFFFFFFFFFF8LL);
      v15 = _mm_cvtsi32_si128(len);
      v16 = 0;
      v17 = 0;
      v18 = 0;
      *(float *)v18.m128i_i32 = v7;
      do
      {
        v19 = _mm_loadu_si128((const __m128i *)&x[2 * v17]);
        v20 = _mm_loadu_si128((const __m128i *)&x[2 * v17 + 8]);
        v15 = _mm_add_epi32(v15, _mm_srl_epi32(_mm_madd_epi16(v19, v19), v18));
        v16 = _mm_add_epi32(v16, _mm_srl_epi32(_mm_madd_epi16(v20, v20), v18));
        v17 += 8;
      }
      while ( v14 != v17 );
      v21 = _mm_add_epi32(v16, v15);
      v22 = _mm_add_epi32(_mm_shuffle_epi32(v21, 78), v21);
      v10 = _mm_cvtsi128_si32(_mm_add_epi32(_mm_shuffle_epi32(v22, 229), v22));
      if ( v12 == v14 )
        goto LABEL_13;
    }
    else
    {
      v13 = 0;
      v10 = len;
    }
    do
    {
      v23 = x[v13 + 1];
      v10 += (unsigned int)(x[v13] * x[v13] + v23 * v23) >> SLOBYTE(v7);
      v13 += 2LL;
    }
    while ( v13 < v8 );
LABEL_13:
    v9 = len & 0xFFFFFFFE;
  }
  if ( v9 < len )
  {
    v24 = x[v9];
    v10 += (unsigned int)(v24 * v24) >> SLOBYTE(v7);
  }
  v25 = LODWORD(v7) + 3;
  if ( v10 )
  {
    _BitScanReverse(&v26, v10);
    v27 = v26 ^ 0x1F;
  }
  else
  {
    v27 = 32;
  }
  v28 = 0;
  LODWORD(v29) = v25 - v27;
  if ( v29 < 0.0 )
    v29 = 0.0;
  v30 = 0;
  if ( len >= 2 )
  {
    v31 = 2;
    if ( v8 > 1LL )
      v31 = v8;
    v32 = ((unsigned __int64)(v31 - 1) >> 1) + 1;
    if ( v32 >= 8 )
    {
      v34 = v32 & 0xFFFFFFFFFFFFFFF8LL;
      v33 = 2 * (v32 & 0xFFFFFFFFFFFFFFF8LL);
      v35 = 0;
      v36 = 0;
      v37 = 0;
      *(float *)v37.m128i_i32 = v29;
      v38 = 0;
      do
      {
        v39 = _mm_loadu_si128((const __m128i *)&x[2 * v36]);
        v40 = _mm_loadu_si128((const __m128i *)&x[2 * v36 + 8]);
        v35 = _mm_add_epi32(v35, _mm_srl_epi32(_mm_madd_epi16(v39, v39), v37));
        v38 = _mm_add_epi32(v38, _mm_srl_epi32(_mm_madd_epi16(v40, v40), v37));
        v36 += 8;
      }
      while ( v34 != v36 );
      v41 = _mm_add_epi32(v38, v35);
      v42 = _mm_add_epi32(_mm_shuffle_epi32(v41, 78), v41);
      v30 = _mm_cvtsi128_si32(_mm_add_epi32(_mm_shuffle_epi32(v42, 229), v42));
      if ( v32 == v34 )
        goto LABEL_30;
    }
    else
    {
      v33 = 0;
      v30 = 0;
    }
    do
    {
      v43 = x[v33 + 1];
      v30 += (unsigned int)(x[v33] * x[v33] + v43 * v43) >> SLOBYTE(v29);
      v33 += 2LL;
    }
    while ( v33 < v8 );
LABEL_30:
    v28 = len & 0xFFFFFFFE;
  }
  if ( v28 < len )
  {
    v44 = x[v28];
    v30 += (unsigned int)(v44 * v44) >> SLOBYTE(v29);
  }
  *(float *)shift = v29;
  *energy = v30;
}


