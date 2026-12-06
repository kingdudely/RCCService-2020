// Address: 0x24ab340 | Name: silk_LPC_fit
void __fastcall silk_LPC_fit(opus_int16 *a_QOUT, opus_int32 *a_QIN, const int QOUT, const int QIN, const int d)
{
  float v7; // r14d
  __int64 v8; // r15
  unsigned int v9; // r13d
  int v10; // r12d
  __int64 v11; // rax
  int v12; // edx
  int v13; // esi
  int v14; // ecx
  int v15; // esi
  bool v16; // cc
  int v17; // edx
  __int64 v18; // rax
  __int64 v19; // rax
  __m128i v20; // xmm12
  __m128i v21; // xmm1
  __int64 v22; // rcx
  __m128i v23; // xmm14
  __m128i v24; // xmm13
  __m128i si128; // xmm9
  __m128i v26; // xmm2
  __m128i v27; // xmm10
  __m128i v28; // xmm15
  __m128i v29; // xmm11
  __m128i v30; // xmm5
  __m128i v31; // xmm7
  __m128i v32; // xmm5
  __m128i v33; // xmm3
  __m128i v34; // xmm6
  __m128i v35; // xmm4
  __m128i v36; // xmm6
  __m128i v37; // xmm4
  __m128i v38; // xmm3
  __m128i v39; // xmm4
  __m128i v40; // xmm4
  int v41; // edx
  int v42; // edi
  opus_int16 v43; // si
  int v44; // edi
  int v45; // edx
  __int64 v46; // rdx
  __m128i v47; // xmm1
  __m128i v48; // xmm9
  __m128i v49; // xmm0
  __m128i v50; // xmm6
  __m128i v51; // xmm7
  int v52; // edx
  float v53; // [rsp+Ch] [rbp-4Ch]
  __int64 v54; // [rsp+10h] [rbp-48h]
  __int64 v56; // [rsp+20h] [rbp-38h]

  LODWORD(v7) = QIN - QOUT;
  LODWORD(v53) = QIN - QOUT - 1;
  v54 = (unsigned int)d;
  v56 = d & 1;
  v8 = (unsigned int)d - v56;
  v9 = 0;
  v10 = 0;
  do
  {
    if ( d <= 0 )
    {
      v12 = 0;
      if ( LODWORD(v7) == 1 )
        goto LABEL_25;
    }
    else
    {
      v11 = 0;
      v12 = 0;
      if ( d != 1 )
      {
        do
        {
          v13 = -a_QIN[v11];
          if ( v13 < 1 )
            v13 = a_QIN[v11];
          v14 = v10;
          if ( v13 > v12 )
            v14 = v11;
          if ( v13 < v12 )
            v13 = v12;
          v12 = -a_QIN[v11 + 1];
          if ( v12 < 1 )
            v12 = a_QIN[v11 + 1];
          v10 = v11 + 1;
          if ( v12 <= v13 )
            v10 = v14;
          if ( v12 < v13 )
            v12 = v13;
          v11 += 2;
        }
        while ( v8 != v11 );
      }
      if ( v56 )
      {
        v15 = -a_QIN[v11];
        if ( v15 < 1 )
          v15 = a_QIN[v11];
        v16 = v15 <= v12;
        if ( v15 >= v12 )
          v12 = v15;
        if ( !v16 )
          v10 = v11;
      }
      if ( LODWORD(v7) == 1 )
      {
LABEL_25:
        v17 = (v12 >> 1) + (v12 & 1);
        if ( v17 < 0x8000 )
          break;
        goto LABEL_29;
      }
    }
    v17 = ((v12 >> SLOBYTE(v53)) + 1) >> 1;
    if ( v17 < 0x8000 )
      break;
LABEL_29:
    if ( v17 >= 163839 )
      v17 = 163838;
    silk_bwexpander_32(a_QIN, d, 65470 - ((v17 << 14) - 536854528) / ((v17 * (v10 + 1)) >> 2));
    ++v9;
  }
  while ( v9 < 0xA );
  if ( v9 == 10 )
  {
    if ( d > 0 )
    {
      if ( (unsigned int)d < 4 )
      {
        v18 = 0;
        goto LABEL_42;
      }
      v18 = (unsigned int)v54 & 0xFFFFFFFC;
      v20 = _mm_shuffle_epi32(_mm_cvtsi32_si128(LODWORD(v7) == 1), 0);
      v21 = _mm_xor_si128(_mm_load_si128((const __m128i *)&xmmword_3EA800), v20);
      v22 = 0;
      v24 = 0;
      v23 = 0;
      *(float *)v23.m128i_i32 = v53;
      *(float *)v24.m128i_i32 = v7;
      si128 = _mm_load_si128((const __m128i *)&xmmword_3EA800);
      v26 = _mm_srai_epi32(_mm_slli_epi32(v20, 0x1Fu), 0x1Fu);
      v27 = _mm_load_si128((const __m128i *)&xmmword_3E4FF0);
      v28 = _mm_load_si128((const __m128i *)&xmmword_3E9BB0);
      v29 = _mm_load_si128((const __m128i *)&xmmword_3E94F0);
      do
      {
        v30 = _mm_loadu_si128((const __m128i *)&a_QIN[v22]);
        v31 = _mm_srai_epi32(_mm_sub_epi32(_mm_sra_epi32(v30, v23), (__m128i)-1LL), 1u);
        v32 = _mm_add_epi32(_mm_and_si128(v30, si128), _mm_srai_epi32(v30, 1u));
        v33 = _mm_cmpgt_epi32(v27, _mm_or_si128(_mm_andnot_si128(v26, v31), _mm_and_si128(v32, v26)));
        v34 = _mm_srai_epi32(_mm_slli_epi32(_mm_and_si128(v33, v21), 0x1Fu), 0x1Fu);
        v35 = _mm_cmpgt_epi32(v28, _mm_or_si128(_mm_andnot_si128(v34, v32), _mm_and_si128(v31, v34)));
        v36 = _mm_and_si128(v35, v33);
        v37 = _mm_andnot_si128(v35, v33);
        v38 = _mm_srai_epi32(_mm_slli_epi32(_mm_and_si128(v20, v37), 0x1Fu), 0x1Fu);
        v39 = _mm_srai_epi32(_mm_slli_epi32(_mm_and_si128(v37, v21), 0x1Fu), 0x1Fu);
        v40 = _mm_or_si128(
                _mm_andnot_si128(
                  v39,
                  _mm_or_si128(
                    _mm_andnot_si128(v38, _mm_or_si128(_mm_andnot_si128(v36, v29), _mm_and_si128(v28, v36))),
                    _mm_and_si128(v32, v38))),
                _mm_and_si128(v31, v39));
        *(_QWORD *)&a_QOUT[v22] = _mm_shuffle_epi32(_mm_shufflehi_epi16(_mm_shufflelo_epi16(v40, 232), 232), 232).m128i_u64[0];
        *(__m128i *)&a_QIN[v22] = _mm_sll_epi32(_mm_srai_epi32(_mm_slli_epi32(v40, 0x10u), 0x10u), v24);
        v22 += 4;
      }
      while ( v18 != v22 );
      for ( ; v54 != v18; ++v18 )
      {
LABEL_42:
        v41 = a_QIN[v18];
        if ( LODWORD(v7) == 1 )
          v42 = (a_QIN[v18] >> 1) + (a_QIN[v18] & 1);
        else
          v42 = ((v41 >> SLOBYTE(v53)) + 1) >> 1;
        v43 = 0x7FFF;
        if ( v42 <= 0x7FFF )
        {
          v44 = LODWORD(v7) == 1 ? (a_QIN[v18] >> 1) + (a_QIN[v18] & 1) : ((v41 >> SLOBYTE(v53)) + 1) >> 1;
          v43 = 0x8000;
          if ( v44 >= -32768 )
          {
            if ( LODWORD(v7) == 1 )
              v45 = (a_QIN[v18] >> 1) + (a_QIN[v18] & 1);
            else
              v45 = ((v41 >> SLOBYTE(v53)) + 1) >> 1;
            v43 = v45;
          }
        }
        a_QOUT[v18] = v43;
        a_QIN[v18] = v43 << SLOBYTE(v7);
      }
    }
  }
  else
  {
    if ( d <= 0 )
      return;
    if ( (unsigned int)d > 7 )
    {
      v19 = (unsigned int)v54 & 0xFFFFFFF8;
      v46 = 0;
      v47 = 0;
      *(float *)v47.m128i_i32 = v53;
      v48 = _mm_load_si128((const __m128i *)&xmmword_3EA800);
      v49 = _mm_srai_epi32(
              _mm_slli_epi32(
                _mm_shuffle_epi32(_mm_xor_si128(_mm_cvtsi32_si128(1u), _mm_cvtsi32_si128(LODWORD(v7) == 1)), 0),
                0x1Fu),
              0x1Fu);
      do
      {
        v50 = _mm_loadu_si128((const __m128i *)&a_QIN[v46]);
        v51 = _mm_loadu_si128((const __m128i *)&a_QIN[v46 + 4]);
        *(__m128i *)&a_QOUT[v46] = _mm_unpacklo_epi64(
                                     _mm_shuffle_epi32(
                                       _mm_shufflehi_epi16(
                                         _mm_shufflelo_epi16(
                                           _mm_or_si128(
                                             _mm_and_si128(
                                               _mm_srli_epi32(_mm_sub_epi32(_mm_sra_epi32(v50, v47), (__m128i)-1LL), 1u),
                                               v49),
                                             _mm_andnot_si128(
                                               v49,
                                               _mm_add_epi32(_mm_and_si128(v50, v48), _mm_srli_epi32(v50, 1u)))),
                                           232),
                                         232),
                                       232),
                                     _mm_shuffle_epi32(
                                       _mm_shufflehi_epi16(
                                         _mm_shufflelo_epi16(
                                           _mm_or_si128(
                                             _mm_and_si128(
                                               _mm_srli_epi32(_mm_sub_epi32(_mm_sra_epi32(v51, v47), (__m128i)-1LL), 1u),
                                               v49),
                                             _mm_andnot_si128(
                                               v49,
                                               _mm_add_epi32(_mm_and_si128(v51, v48), _mm_srli_epi32(v51, 1u)))),
                                           232),
                                         232),
                                       232));
        v46 += 8;
      }
      while ( v19 != v46 );
      if ( v19 == v54 )
        return;
    }
    else
    {
      v19 = 0;
    }
    do
    {
      v52 = a_QIN[v19];
      if ( LODWORD(v7) == 1 )
        LOWORD(v52) = (v52 >> 1) + (v52 & 1);
      else
        v52 = ((v52 >> SLOBYTE(v53)) + 1) >> 1;
      a_QOUT[v19++] = v52;
    }
    while ( v54 != v19 );
  }
}


