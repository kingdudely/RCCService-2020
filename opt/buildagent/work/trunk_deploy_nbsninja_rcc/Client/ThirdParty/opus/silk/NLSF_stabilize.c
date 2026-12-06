// Address: 0x24abf20 | Name: silk_NLSF_stabilize
void __fastcall silk_NLSF_stabilize(opus_int16 *NLSF_Q15, const opus_int16 *NDeltaMin_Q15, const int L)
{
  __int64 v6; // r9
  __int64 v7; // r13
  const opus_int16 *v8; // rbx
  int v9; // r8d
  opus_int16 v10; // bp
  unsigned int v11; // r11d
  int v12; // edi
  int v13; // eax
  __int64 v14; // rsi
  int v15; // ecx
  int v16; // ebx
  int v17; // ecx
  char v18; // cc
  int v19; // esi
  int v20; // edx
  __int64 v21; // rcx
  unsigned __int64 v22; // r9
  __int64 v23; // rbp
  unsigned __int64 v24; // r9
  __m128i v25; // xmm1
  __m128i v26; // xmm0
  __int64 v27; // rdx
  __m128i v28; // xmm2
  __m128i v29; // xmm2
  __m128i v30; // xmm0
  __m128i v31; // xmm1
  __int64 v32; // rbp
  int v33; // r10d
  int v34; // r11d
  unsigned int v35; // edi
  unsigned __int64 v36; // rax
  __int64 v37; // rax
  unsigned __int64 v38; // rdx
  __m128i v39; // xmm0
  unsigned __int64 v40; // rdi
  __m128i v41; // xmm1
  __int64 v42; // rsi
  __m128i v43; // xmm2
  __m128i v44; // xmm0
  __m128i v45; // xmm2
  __m128i v46; // xmm1
  __m128i v47; // xmm2
  __m128i v48; // xmm2
  __int64 v49; // rsi
  __m128i v50; // xmm2
  __m128i v51; // xmm2
  __m128i v52; // xmm0
  __m128i v53; // xmm1
  int v54; // edi
  int v55; // esi
  __int16 v56; // ax
  opus_int16 v57; // ax
  __int64 v58; // rbx
  opus_int16 v59; // dx
  __int64 v60; // rax
  int v61; // ecx
  int v62; // edx
  int v63; // edx
  __int64 v64; // rax
  int v65; // edx
  int v66; // edx
  __int64 v67; // [rsp+8h] [rbp-60h]
  const opus_int16 *v68; // [rsp+10h] [rbp-58h]
  __int64 v69; // [rsp+18h] [rbp-50h]
  __int64 v70; // [rsp+28h] [rbp-40h]
  _BOOL8 v71; // [rsp+30h] [rbp-38h]

  v6 = L - 1;
  v70 = (unsigned int)L;
  v71 = (L & 1) == 0;
  v7 = (unsigned int)L - v71;
  v67 = L - 1LL;
  v69 = L;
  v8 = &NDeltaMin_Q15[L - 4];
  v9 = 0;
  v68 = v8;
  while ( 1 )
  {
    v10 = *NLSF_Q15;
    v11 = *NDeltaMin_Q15;
    v12 = *NLSF_Q15 - v11;
    v13 = 0;
    if ( L >= 2 )
    {
      v14 = 1;
      if ( L != 2 )
      {
        do
        {
          v15 = NLSF_Q15[v14] - v10 - NDeltaMin_Q15[v14];
          v16 = v13;
          if ( v15 < v12 )
            v16 = v14;
          if ( v15 > v12 )
            v15 = v12;
          v10 = NLSF_Q15[v14 + 1];
          v12 = v10 - NLSF_Q15[v14] - NDeltaMin_Q15[v14 + 1];
          v13 = v14 + 1;
          if ( v12 >= v15 )
            v13 = v16;
          if ( v12 > v15 )
            v12 = v15;
          v14 += 2;
        }
        while ( v7 != v14 );
        v8 = v68;
      }
      if ( v71 )
      {
        v17 = NLSF_Q15[v14] - v10 - NDeltaMin_Q15[v14];
        v18 = v17 < v12;
        if ( v17 <= v12 )
          v12 = NLSF_Q15[v14] - v10 - NDeltaMin_Q15[v14];
        if ( v18 )
          v13 = v14;
      }
    }
    v19 = NDeltaMin_Q15[v69];
    v20 = 0x8000 - NLSF_Q15[v6] - v19;
    if ( v20 < v12 )
      v13 = L;
    if ( v20 > v12 )
      v20 = v12;
    if ( v20 >= 0 )
      break;
    if ( v13 )
    {
      if ( v13 != L )
      {
        if ( v13 <= 0 )
        {
          v11 = 0;
        }
        else if ( v13 != 1 )
        {
          v21 = v6;
          v22 = (unsigned int)v13 - 1LL;
          if ( v22 <= 7 )
          {
            v23 = 1;
            v8 = v68;
            v6 = v21;
            goto LABEL_36;
          }
          v24 = v22 - (((_BYTE)v13 - 1) & 7);
          v23 = v24 + 1;
          v25 = _mm_cvtsi32_si128(v11);
          v26 = 0;
          v27 = 0;
          do
          {
            v28 = _mm_loadl_epi64((const __m128i *)&NDeltaMin_Q15[v27 + 1]);
            v25 = _mm_add_epi32(v25, _mm_srai_epi32(_mm_unpacklo_epi16(v28, v28), 0x10u));
            v29 = _mm_loadl_epi64((const __m128i *)&NDeltaMin_Q15[v27 + 5]);
            v26 = _mm_add_epi32(v26, _mm_srai_epi32(_mm_unpacklo_epi16(v29, v29), 0x10u));
            v27 += 8;
          }
          while ( v24 != v27 );
          v30 = _mm_add_epi32(v26, v25);
          v31 = _mm_add_epi32(_mm_shuffle_epi32(v30, 78), v30);
          v11 = _mm_cvtsi128_si32(_mm_add_epi32(_mm_shuffle_epi32(v31, 229), v31));
          v8 = v68;
          v6 = v21;
          if ( (((_BYTE)v13 - 1) & 7) != 0 )
          {
            do
LABEL_36:
              v11 += NDeltaMin_Q15[v23++];
            while ( v13 != v23 );
          }
        }
        v32 = v13;
        v33 = NDeltaMin_Q15[v13] >> 1;
        v34 = v33 + v11;
        v35 = 0x8000;
        if ( v13 >= L )
          goto LABEL_49;
        v35 = 0x8000 - v19;
        if ( v67 <= v13 )
          goto LABEL_49;
        v36 = v69 + ~(__int64)v13;
        if ( v36 < 8 )
        {
          v37 = v67;
          do
LABEL_48:
            v35 -= NDeltaMin_Q15[v37--];
          while ( v37 > v32 );
          goto LABEL_49;
        }
        v38 = v36 & 0xFFFFFFFFFFFFFFF8LL;
        v39 = _mm_cvtsi32_si128(v35);
        if ( (v36 & 0xFFFFFFFFFFFFFFF8LL) == 8 )
        {
          v41 = 0;
          v49 = 0;
          if ( (((unsigned __int8)(((v36 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 1) != 0 )
            goto LABEL_45;
        }
        else
        {
          v40 = (((unsigned __int8)(((v36 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 1)
              - ((((v36 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3)
               + 1);
          v41 = 0;
          v42 = 0;
          do
          {
            v43 = _mm_shufflelo_epi16(_mm_loadl_epi64((const __m128i *)&v8[v42]), 27);
            v44 = _mm_sub_epi32(v39, _mm_srai_epi32(_mm_unpacklo_epi16(v43, v43), 0x10u));
            v45 = _mm_shufflelo_epi16(_mm_loadl_epi64((const __m128i *)&v8[v42 - 4]), 27);
            v46 = _mm_sub_epi32(v41, _mm_srai_epi32(_mm_unpacklo_epi16(v45, v45), 0x10u));
            v47 = _mm_shufflelo_epi16(_mm_loadl_epi64((const __m128i *)&v8[v42 - 8]), 27);
            v39 = _mm_sub_epi32(v44, _mm_srai_epi32(_mm_unpacklo_epi16(v47, v47), 0x10u));
            v48 = _mm_shufflelo_epi16(_mm_loadl_epi64((const __m128i *)&v8[v42 - 12]), 27);
            v41 = _mm_sub_epi32(v46, _mm_srai_epi32(_mm_unpacklo_epi16(v48, v48), 0x10u));
            v42 -= 16;
            v40 += 2LL;
          }
          while ( v40 );
          v49 = -v42;
          if ( (((unsigned __int8)(((v36 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 1) != 0 )
          {
LABEL_45:
            v50 = _mm_shufflelo_epi16(_mm_loadl_epi64((const __m128i *)&NDeltaMin_Q15[v67 - v49 - 7]), 27);
            v41 = _mm_sub_epi32(v41, _mm_srai_epi32(_mm_unpacklo_epi16(v50, v50), 0x10u));
            v51 = _mm_shufflelo_epi16(_mm_loadl_epi64((const __m128i *)&NDeltaMin_Q15[v67 - v49 - 3]), 27);
            v39 = _mm_sub_epi32(v39, _mm_srai_epi32(_mm_unpacklo_epi16(v51, v51), 0x10u));
          }
        }
        v52 = _mm_add_epi32(v39, v41);
        v53 = _mm_add_epi32(_mm_shuffle_epi32(v52, 78), v52);
        v35 = _mm_cvtsi128_si32(_mm_add_epi32(_mm_shuffle_epi32(v53, 229), v53));
        if ( v36 != v38 )
        {
          v37 = v67 - v38;
          goto LABEL_48;
        }
LABEL_49:
        v54 = v35 - v33;
        v55 = ((NLSF_Q15[v32 - 1] + NLSF_Q15[v32]) >> 1) + ((NLSF_Q15[v32 - 1] + NLSF_Q15[v32]) & 1);
        if ( v34 <= v54 )
        {
          v56 = v54;
          if ( v55 <= v54 )
          {
            if ( v55 < v34 )
              LOWORD(v55) = v34;
LABEL_57:
            v56 = v55;
          }
        }
        else
        {
          v56 = v34;
          if ( v55 <= v34 )
          {
            if ( v55 < v54 )
              LOWORD(v55) = v54;
            goto LABEL_57;
          }
        }
        v57 = v56 - v33;
        NLSF_Q15[v32 - 1] = v57;
        NLSF_Q15[v32] = NDeltaMin_Q15[v32] + v57;
        v8 = v68;
        goto LABEL_59;
      }
      NLSF_Q15[v6] = 0x8000 - v19;
    }
    else
    {
      *NLSF_Q15 = *NDeltaMin_Q15;
    }
LABEL_59:
    if ( (unsigned int)++v9 >= 0x14 )
    {
      if ( v9 == 20 )
      {
        v58 = v6;
        silk_insertion_sort_increasing_all_values_int16(NLSF_Q15, L);
        v59 = *NDeltaMin_Q15;
        if ( *NLSF_Q15 >= *NDeltaMin_Q15 )
          v59 = *NLSF_Q15;
        *NLSF_Q15 = v59;
        if ( L < 2 )
        {
          v66 = 0x8000 - NDeltaMin_Q15[v69];
          if ( v66 > NLSF_Q15[v58] )
            LOWORD(v66) = NLSF_Q15[v58];
          NLSF_Q15[v58] = v66;
        }
        else
        {
          v60 = 1;
          do
          {
            v61 = NLSF_Q15[v60];
            v62 = v59 + NDeltaMin_Q15[v60];
            if ( v62 <= -32769 )
              v62 = -32768;
            if ( v62 >= 0x8000 )
              LOWORD(v62) = 0x7FFF;
            if ( (__int16)v62 >= v61 )
              LOWORD(v61) = v62;
            NLSF_Q15[v60++] = v61;
            v59 = v61;
          }
          while ( v70 != v60 );
          v63 = 0x8000 - NDeltaMin_Q15[v69];
          if ( v63 > NLSF_Q15[v58] )
            LOWORD(v63) = NLSF_Q15[v58];
          NLSF_Q15[v58] = v63;
          v64 = L - 2 + 1LL;
          do
          {
            v65 = NLSF_Q15[v64] - NDeltaMin_Q15[v64];
            if ( v65 > NLSF_Q15[v64 - 1] )
              LOWORD(v65) = NLSF_Q15[v64 - 1];
            NLSF_Q15[v64 - 1] = v65;
            v18 = (v64 - 1 < 0) ^ __OFADD__(-1, v64) | (v64 == 1);
            --v64;
          }
          while ( !v18 );
        }
      }
      return;
    }
  }
}


