// Address: 0x24ab920 | Name: silk_LPC_inverse_pred_gain_c
opus_int32 __fastcall silk_LPC_inverse_pred_gain_c(const opus_int16 *A_Q12, const int order)
{
  __int64 v2; // rcx
  int v3; // edx
  unsigned __int64 v4; // rbp
  __m128i v5; // xmm0
  __int64 v6; // rdx
  __m128i v7; // xmm1
  __m128i v8; // xmm2
  __m128i v9; // xmm2
  __m128i v10; // xmm3
  __m128i v11; // xmm3
  __m128i v12; // xmm0
  __m128i v13; // xmm1
  __m128i v14; // xmm2
  __m128i v15; // xmm2
  __m128i v16; // xmm3
  __m128i v17; // xmm3
  __m128i v18; // xmm2
  __m128i v19; // xmm2
  __m128i v20; // xmm3
  __m128i v21; // xmm3
  __m128i v22; // xmm0
  __m128i v23; // xmm1
  int v24; // ebp
  opus_int32 v25; // r8d
  __int64 v26; // rax
  bool v27; // cl
  int v28; // edx
  __int64 v29; // rbp
  __int64 v30; // rbx
  __int64 v31; // r10
  int v32; // edi
  unsigned __int64 v33; // rbx
  signed int v34; // eax
  unsigned int v35; // ecx
  unsigned int v36; // ecx
  unsigned int v37; // r13d
  __int64 v38; // r9
  char v39; // cl
  __int64 v40; // rsi
  __int64 v41; // r12
  __int64 v42; // r14
  int v43; // r15d
  __int64 v44; // rdx
  unsigned __int64 v45; // rbp
  int v46; // r10d
  int v47; // r11d
  int v48; // r8d
  int v49; // r10d
  __int64 v50; // rbp
  unsigned __int64 v51; // rbx
  int v52; // eax
  bool v53; // sf
  int v54; // edx
  int v55; // edi
  int v56; // eax
  __int64 v57; // rdi
  int v59; // [rsp+8h] [rbp-B0h]
  int v60; // [rsp+10h] [rbp-A8h]
  __int64 v61; // [rsp+18h] [rbp-A0h]
  _OWORD v62[6]; // [rsp+20h] [rbp-98h]
  unsigned __int64 v63; // [rsp+80h] [rbp-38h]

  v63 = __readfsqword(0x28u);
  if ( order <= 0 )
    goto LABEL_12;
  if ( (unsigned int)order >= 8 )
  {
    v2 = order & 0xFFFFFFF8;
    if ( v2 == 8 )
    {
      v5 = 0;
      v6 = 0;
      v7 = 0;
    }
    else
    {
      v4 = (((unsigned __int8)((unsigned __int64)(v2 - 8) >> 3) + 1) & 1) - (((unsigned __int64)(v2 - 8) >> 3) + 1);
      v5 = 0;
      v6 = 0;
      v7 = 0;
      do
      {
        v8 = _mm_loadl_epi64((const __m128i *)&A_Q12[v6 * 4]);
        v9 = _mm_srai_epi32(_mm_unpacklo_epi16(v8, v8), 0x10u);
        v10 = _mm_loadl_epi64((const __m128i *)&A_Q12[v6 * 4 + 4]);
        v11 = _mm_srai_epi32(_mm_unpacklo_epi16(v10, v10), 0x10u);
        v12 = _mm_add_epi32(v5, v9);
        v13 = _mm_add_epi32(v7, v11);
        v62[v6] = _mm_slli_epi32(v9, 0xCu);
        v62[v6 + 1] = _mm_slli_epi32(v11, 0xCu);
        v14 = _mm_loadl_epi64((const __m128i *)&A_Q12[v6 * 4 + 8]);
        v15 = _mm_srai_epi32(_mm_unpacklo_epi16(v14, v14), 0x10u);
        v16 = _mm_loadl_epi64((const __m128i *)&A_Q12[v6 * 4 + 12]);
        v17 = _mm_srai_epi32(_mm_unpacklo_epi16(v16, v16), 0x10u);
        v5 = _mm_add_epi32(v12, v15);
        v7 = _mm_add_epi32(v13, v17);
        v62[v6 + 2] = _mm_slli_epi32(v15, 0xCu);
        v62[v6 + 3] = _mm_slli_epi32(v17, 0xCu);
        v6 += 4;
        v4 += 2LL;
      }
      while ( v4 );
      if ( (((unsigned __int8)((unsigned __int64)(v2 - 8) >> 3) + 1) & 1) == 0 )
      {
LABEL_9:
        v22 = _mm_add_epi32(v5, v7);
        v23 = _mm_add_epi32(_mm_shuffle_epi32(v22, 78), v22);
        v3 = _mm_cvtsi128_si32(_mm_add_epi32(_mm_shuffle_epi32(v23, 229), v23));
        if ( v2 == order )
          goto LABEL_11;
        goto LABEL_10;
      }
    }
    v18 = _mm_loadl_epi64((const __m128i *)&A_Q12[v6 * 4]);
    v19 = _mm_srai_epi32(_mm_unpacklo_epi16(v18, v18), 0x10u);
    v20 = _mm_loadl_epi64((const __m128i *)&A_Q12[v6 * 4 + 4]);
    v21 = _mm_srai_epi32(_mm_unpacklo_epi16(v20, v20), 0x10u);
    v5 = _mm_add_epi32(v5, v19);
    v7 = _mm_add_epi32(v7, v21);
    v62[v6] = _mm_slli_epi32(v19, 0xCu);
    v62[v6 + 1] = _mm_slli_epi32(v21, 0xCu);
    goto LABEL_9;
  }
  v2 = 0;
  v3 = 0;
  do
  {
LABEL_10:
    v24 = A_Q12[v2];
    v3 += v24;
    *((_DWORD *)v62 + v2++) = v24 << 12;
  }
  while ( order != v2 );
LABEL_11:
  v25 = 0;
  if ( v3 > 4095 )
    return v25;
LABEL_12:
  v26 = *((unsigned int *)&v61 + order + 1);
  v27 = (unsigned int)((unsigned int)&loc_FFEF9E + v26) > 0x1FFDF3C;
  if ( order < 2 )
  {
    v30 = 0x40000000;
LABEL_42:
    v25 = 0;
    if ( !v27 )
    {
      v25 = 0;
      if ( (int)(((unsigned __int64)(v30
                                   * ((0x4000000000000000LL
                                     - ((-128 * LODWORD(v62[0]) * (__int64)(-128 * LODWORD(v62[0])))
                                      & 0x7FFFFFFF00000000LL)) >> 32)) >> 30)
               & 0xFFFFFFFC) >= 107374 )
        return ((unsigned __int64)(v30
                                 * ((0x4000000000000000LL
                                   - ((-128 * LODWORD(v62[0]) * (__int64)(-128 * LODWORD(v62[0]))) & 0x7FFFFFFF00000000LL)) >> 32)) >> 30)
             & 0xFFFFFFFC;
    }
    return v25;
  }
  v28 = order - 1;
  v29 = order - 1LL;
  v30 = 0x40000000;
  v25 = 0;
  while ( 2 )
  {
    if ( !v27 )
    {
      v31 = -128 * (int)v26;
      v32 = 0x40000000 - ((unsigned __int64)(v31 * v31) >> 32);
      v33 = ((unsigned __int64)(v32 * v30) >> 30) & 0xFFFFFFFC;
      if ( (int)v33 >= 107374 )
      {
        v34 = ((unsigned __int64)(v31 * v31) >> 32) - 0x40000000;
        if ( v34 < 1 )
          v34 = 0x40000000 - ((unsigned __int64)(v31 * v31) >> 32);
        if ( v34 )
        {
          _BitScanReverse(&v35, v34);
          v36 = v35 ^ 0x1F;
        }
        else
        {
          v36 = 32;
        }
        v37 = 32 - v36;
        v60 = v33;
        v59 = v28;
        v38 = (int)(((0x1FFFFFFF / (v32 << (v36 - 1) >> 16)) << 16)
                  + ((unsigned __int64)(((__int64)(-524288LL
                                                 * (((v32 << (v36 - 1))
                                                   * (__int64)(0x1FFFFFFF / (v32 << (v36 - 1) >> 16)))
                                                  & 0xFFFFFFFFFFFF0000LL)) >> 32)
                                      * (0x1FFFFFFF
                                       / (v32 << (v36 - 1) >> 16))) >> 16));
        v39 = 32 - v36 - 1;
        v61 = order >> 1;
        v40 = 0;
        do
        {
          v41 = v29;
          v42 = (int)v29 + ~(_DWORD)v40;
          v43 = *((_DWORD *)v62 + v42);
          v44 = v31;
          v45 = (((unsigned __int64)(v31 * v43) >> 30) + 1) >> 1;
          v46 = 0;
          v47 = *((_DWORD *)v62 + v40) - v45;
          v48 = *((_DWORD *)v62 + v40);
          if ( v47 >= 0 )
          {
            v48 = v45;
            LODWORD(v45) = *((_DWORD *)v62 + v40);
          }
          LOBYTE(v46) = v47 >= 0;
          v49 = v46 + 0x7FFFFFFF;
          if ( (v45 & (v48 ^ 0x80000000) & 0x80000000) == 0LL )
            v49 = v47;
          if ( v37 == 1 )
            v50 = ((v38 * v49) >> 1) + (((_BYTE)v38 * (_BYTE)v49) & 1);
          else
            v50 = (((v38 * v49) >> v39) + 1) >> 1;
          if ( (int)v50 != v50 )
            return 0;
          v31 = v44;
          v51 = (((unsigned __int64)(v44 * *((int *)v62 + v40)) >> 30) + 1) >> 1;
          v52 = 0;
          v53 = v43 - (int)v51 < 0;
          v54 = v43 - v51;
          v55 = *((_DWORD *)v62 + v42);
          if ( v43 - (int)v51 >= 0 )
          {
            v55 = v51;
            LODWORD(v51) = *((_DWORD *)v62 + v42);
          }
          LOBYTE(v52) = !v53;
          v56 = v52 + 0x7FFFFFFF;
          if ( (v51 & (v55 ^ 0x80000000) & 0x80000000) == 0LL )
            v56 = v54;
          *((_DWORD *)v62 + v40) = v50;
          v57 = v37 == 1 ? ((v38 * v56) >> 1) + (((_BYTE)v38 * (_BYTE)v56) & 1) : (((v38 * v56) >> v39) + 1) >> 1;
          if ( (int)v57 != v57 )
            return 0;
          *((_DWORD *)v62 + v42) = v57;
          ++v40;
          v29 = v41;
        }
        while ( v40 < v61 );
        v30 = v60;
        order = v59;
        v28 = v59 - 1;
        v26 = *((unsigned int *)&v61 + v41 + 1);
        v27 = (unsigned int)((unsigned int)&loc_FFEF9E + v26) > 0x1FFDF3C;
        v29 = v41 - 1;
        v25 = 0;
        if ( v41 > 1 )
          continue;
        goto LABEL_42;
      }
    }
    return v25;
  }
}


