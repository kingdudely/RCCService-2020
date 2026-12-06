// Address: 0x24af160 | Name: silk_insertion_sort_increasing
void __fastcall silk_insertion_sort_increasing(opus_int32 *a, int *idx, const int L, const int K)
{
  __int64 i; // r10
  __int64 v5; // r9
  __m128i si128; // xmm0
  __int64 v7; // rax
  __int64 v8; // r11
  __m128i v9; // xmm8
  __m128i v10; // xmm9
  __m128i v11; // xmm10
  __m128i v12; // xmm4
  __m128i v13; // xmm5
  __m128i v14; // xmm6
  __m128i v15; // xmm7
  __m128i v16; // xmm1
  __m128i *v17; // rax
  __int64 v18; // r9
  __m128i v19; // xmm1
  __m128i v20; // xmm2
  __int64 j; // r9
  opus_int32 v22; // ebx
  __int64 v23; // rax
  opus_int32 v24; // ebp
  __int64 v25; // rax
  __int64 v26; // r11
  opus_int32 v27; // edx
  int v28; // ebx
  __int64 v29; // rbx
  opus_int32 v30; // ebp
  char v31; // cc

  if ( K <= 0 )
    celt_fatal(
      "assertion failed: K > 0",
      "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/ThirdParty/opus/silk/sort.c",
      51);
  if ( L <= 0 )
    celt_fatal(
      "assertion failed: L > 0",
      "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/ThirdParty/opus/silk/sort.c",
      52);
  if ( L < K )
    celt_fatal(
      "assertion failed: L >= K",
      "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/ThirdParty/opus/silk/sort.c",
      53);
  if ( (unsigned int)K > 7 )
  {
    i = K & 0xFFFFFFF8;
    v5 = ((unsigned __int8)((unsigned __int64)(i - 8) >> 3) + 1) & 3;
    if ( (unsigned __int64)(i - 8) >= 0x18 )
    {
      v8 = v5 - (((unsigned __int64)(i - 8) >> 3) + 1);
      si128 = _mm_load_si128((const __m128i *)&xmmword_3E95D0);
      v7 = 0;
      v9 = _mm_load_si128((const __m128i *)&xmmword_3E9690);
      v10 = _mm_load_si128((const __m128i *)&xmmword_3E8240);
      v11 = _mm_load_si128((const __m128i *)&xmmword_3EAE50);
      v12 = _mm_load_si128((const __m128i *)&xmmword_3E58C0);
      v13 = _mm_load_si128((const __m128i *)&xmmword_3E7070);
      v14 = _mm_load_si128((const __m128i *)&xmmword_3E6220);
      v15 = _mm_load_si128((const __m128i *)&xmmword_3EAD00);
      v16 = _mm_load_si128((const __m128i *)&xmmword_3E9970);
      do
      {
        *(__m128i *)&idx[v7] = si128;
        *(__m128i *)&idx[v7 + 4] = _mm_add_epi32(si128, v9);
        *(__m128i *)&idx[v7 + 8] = _mm_add_epi32(si128, v10);
        *(__m128i *)&idx[v7 + 12] = _mm_add_epi32(si128, v11);
        *(__m128i *)&idx[v7 + 16] = _mm_add_epi32(si128, v12);
        *(__m128i *)&idx[v7 + 20] = _mm_add_epi32(si128, v13);
        *(__m128i *)&idx[v7 + 24] = _mm_add_epi32(si128, v14);
        *(__m128i *)&idx[v7 + 28] = _mm_add_epi32(si128, v15);
        v7 += 32;
        si128 = _mm_add_epi32(si128, v16);
        v8 += 4;
      }
      while ( v8 );
      if ( (((unsigned __int8)((unsigned __int64)(i - 8) >> 3) + 1) & 3) == 0 )
      {
LABEL_14:
        if ( i == K )
          goto LABEL_16;
        goto LABEL_15;
      }
    }
    else
    {
      si128 = _mm_load_si128((const __m128i *)&xmmword_3E95D0);
      v7 = 0;
      if ( (((unsigned __int8)((unsigned __int64)(i - 8) >> 3) + 1) & 3) == 0 )
        goto LABEL_14;
    }
    v17 = (__m128i *)&idx[v7 + 4];
    v18 = -v5;
    v19 = _mm_load_si128((const __m128i *)&xmmword_3E9690);
    v20 = _mm_load_si128((const __m128i *)&xmmword_3E8240);
    do
    {
      v17[-1] = si128;
      *v17 = _mm_add_epi32(si128, v19);
      si128 = _mm_add_epi32(si128, v20);
      v17 += 2;
      ++v18;
    }
    while ( v18 );
    goto LABEL_14;
  }
  for ( i = 0; i != K; ++i )
LABEL_15:
    idx[i] = i;
LABEL_16:
  if ( K >= 2 )
  {
    for ( j = 1; j != K; idx[(int)v23] = j++ )
    {
      v22 = a[j];
      v23 = j;
      do
      {
        v24 = a[v23 - 1];
        if ( v22 >= v24 )
          break;
        a[v23] = v24;
        idx[v23] = idx[v23 - 1];
        --v23;
      }
      while ( v23 + 1 > 1 );
      a[(int)v23] = v22;
    }
  }
  if ( K < L )
  {
    v25 = K;
    v26 = L;
    do
    {
      v27 = a[v25];
      if ( v27 < a[K - 1] )
      {
        v28 = K - 2;
        if ( K >= 2 )
        {
          v29 = K - 2 + 1LL;
          do
          {
            v30 = a[v29 - 1];
            if ( v27 >= v30 )
              break;
            a[v29] = v30;
            idx[v29] = idx[v29 - 1];
            v31 = (v29 - 1 < 0) ^ __OFADD__(-1, v29) | (v29 == 1);
            --v29;
          }
          while ( !v31 );
          v28 = v29 - 1;
        }
        a[v28 + 1] = v27;
        idx[v28 + 1] = v25;
      }
      ++v25;
    }
    while ( v25 != v26 );
  }
}


// Address: 0x24af420 | Name: silk_insertion_sort_increasing_all_values_int16
void __fastcall silk_insertion_sort_increasing_all_values_int16(opus_int16 *a, const int L)
{
  __int64 v2; // r8
  __int64 i; // rcx
  opus_int16 v4; // dx
  __int64 v5; // rsi
  opus_int16 v6; // ax

  if ( L <= 0 )
    celt_fatal(
      "assertion failed: L > 0",
      "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/ThirdParty/opus/silk/sort.c",
      144);
  if ( L != 1 )
  {
    v2 = (unsigned int)L;
    for ( i = 1; i != v2; ++i )
    {
      v4 = a[i];
      v5 = i;
      do
      {
        v6 = a[v5 - 1];
        if ( v4 >= v6 )
          break;
        a[v5--] = v6;
      }
      while ( v5 + 1 > 1 );
      a[(int)v5] = v4;
    }
  }
}


