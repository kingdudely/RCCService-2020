// Address: 0x24aaab0 | Name: silk_NLSF2A
void __fastcall silk_NLSF2A(opus_int16 *a_Q12, const opus_int16 *NLSF, const int d, int arch)
{
  const unsigned __int8 *v5; // r8
  __int64 v6; // r13
  __int64 i; // rcx
  int v8; // edi
  int v9; // r11d
  _BYTE *v10; // rsi
  int v11; // r9d
  __int64 v12; // r14
  unsigned __int64 v13; // r8
  __int64 v14; // r15
  __int64 v15; // rbp
  __int64 v16; // rax
  unsigned __int64 v17; // rcx
  signed int v18; // edi
  unsigned __int64 v19; // rax
  unsigned __int64 v20; // rdx
  __int64 v21; // rbp
  __m128i v22; // xmm4
  __m128 v23; // xmm3
  __int64 v24; // r9
  __m128i v25; // xmm2
  __m128 v26; // xmm9
  __m128i v27; // xmm3
  __m128i v28; // xmm6
  __m128i v29; // xmm3
  __m128i v30; // xmm6
  __m128i v31; // xmm7
  __int64 v32; // rdx
  __int64 v33; // rax
  int v34; // ebx
  _BYTE *v35; // rsi
  int v36; // r10d
  __int64 v37; // r9
  unsigned __int64 v38; // r8
  __int64 v39; // r15
  __int64 k; // r11
  __int64 v41; // rbp
  __int64 v42; // rdx
  unsigned __int64 v43; // rcx
  signed int v44; // edi
  unsigned __int64 v45; // rbx
  unsigned __int64 v46; // rdx
  __int64 v47; // rbp
  __m128i v48; // xmm4
  __m128 v49; // xmm3
  __int64 v50; // r10
  __m128i v51; // xmm2
  __m128 v52; // xmm9
  __m128i v53; // xmm3
  __m128i v54; // xmm6
  __m128i v55; // xmm3
  __m128i v56; // xmm6
  __m128i v57; // xmm7
  __int64 v58; // rdx
  __int64 v59; // rax
  int v60; // esi
  int v61; // edi
  int v62; // ecx
  __int64 v63; // rdx
  int v64; // ebp
  int v65; // esi
  int v66; // eax
  __int64 v67; // rbp
  unsigned __int64 v68; // rax
  __int64 v69; // rbx
  unsigned int m; // r15d
  __int64 v71; // rcx
  __int64 v72; // rax
  __m128i v73; // xmm2
  __int64 v74; // rax
  opus_int32 v75; // eax
  int v76; // [rsp+4h] [rbp-194h]
  __int64 j; // [rsp+8h] [rbp-190h]
  __int64 v78; // [rsp+10h] [rbp-188h]
  opus_int32 a_QIN[4]; // [rsp+20h] [rbp-178h] BYREF
  _DWORD v81[17]; // [rsp+30h] [rbp-168h] BYREF
  _BYTE v82[12]; // [rsp+74h] [rbp-124h] BYREF
  int v83; // [rsp+80h] [rbp-118h]
  _DWORD v84[12]; // [rsp+84h] [rbp-114h]
  _BYTE v85[12]; // [rsp+B4h] [rbp-E4h] BYREF
  int v86; // [rsp+C0h] [rbp-D8h]
  _DWORD v87[15]; // [rsp+C4h] [rbp-D4h]
  int v88; // [rsp+100h] [rbp-98h]
  _QWORD v89[18]; // [rsp+104h] [rbp-94h]

  *(_QWORD *)((char *)&v89[11] + 4) = __readfsqword(0x28u);
  if ( d != 10 && d != 16 )
    celt_fatal(
      "assertion failed: d==10 || d==16",
      "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/ThirdParty/opus/silk/NLSF2A.c",
      89);
  v5 = byte_5AC9D8;
  if ( d == 16 )
    v5 = byte_3E84E0;
  v6 = (unsigned int)d;
  for ( i = 0;
        i != d;
        *(&v88 + v5[i++]) = ((((unsigned __int8)v8
                             * (silk_LSFCosTab_FIX_Q12[(v8 >> 8) + 1] - silk_LSFCosTab_FIX_Q12[v8 >> 8])
                             + (silk_LSFCosTab_FIX_Q12[v8 >> 8] << 8)) >> 3)
                           + 1) >> 1 )
  {
    v8 = NLSF[i];
  }
  v9 = -v88;
  v76 = d >> 1;
  v86 = 0x10000;
  v87[0] = -v88;
  v10 = v85;
  v11 = 0x10000;
  v12 = -2;
  v13 = 1;
  v14 = 0;
  for ( j = 3; ; ++j )
  {
    v15 = -4;
    if ( v12 > -5 )
      v15 = v12;
    v16 = -2 - v14;
    if ( -2 - v14 <= -5 )
      v16 = -4;
    v17 = *(&v88 + 2 * v13);
    v87[v13] = 2 * v11 - ((((v17 * v9) >> 15) + 1) >> 1);
    if ( v13 >= 2 )
    {
      v18 = *(_DWORD *)&v85[4 * v13 + 4];
      v87[v13 - 1] = v18 + v9 - ((((v17 * v11) >> 15) + 1) >> 1);
      if ( v13 != 2 )
      {
        v19 = v14 + v16 + 3;
        if ( v19 < 4 )
        {
          v20 = v13;
          goto LABEL_21;
        }
        v21 = -(__int64)((j + v15) & 0xFFFFFFFFFFFFFFFCLL);
        v20 = v13 - (v19 & 0xFFFFFFFFFFFFFFFCLL);
        v22 = _mm_shuffle_epi32((__m128i)v17, 68);
        v23 = (__m128)_mm_shuffle_epi32(_mm_cvtsi32_si128(v18), 36);
        v24 = 0;
        do
        {
          v25 = _mm_loadu_si128((const __m128i *)&v10[4 * v24 - 8]);
          v26 = (__m128)_mm_shuffle_epi32(v25, 27);
          v27 = (__m128i)_mm_shuffle_ps(_mm_shuffle_ps(v23, v26, 3), v26, 152);
          v28 = _mm_shuffle_epi32(v27, 78);
          v29 = _mm_unpacklo_epi32(v27, _mm_srai_epi32(v27, 0x1Fu));
          v30 = _mm_unpacklo_epi32(v28, _mm_srai_epi32(v28, 0x1Fu));
          v31 = _mm_srli_epi64(v22, 0x20u);
          *(__m128i *)&v10[4 * v24] = _mm_shuffle_epi32(
                                        _mm_sub_epi32(
                                          _mm_shuffle_epi32(
                                            _mm_add_epi32(_mm_loadu_si128((const __m128i *)&v10[4 * v24]), v25),
                                            27),
                                          (__m128i)_mm_shuffle_ps(
                                                     (__m128)_mm_srli_epi64(
                                                               _mm_sub_epi64(
                                                                 _mm_srli_epi64(
                                                                   _mm_add_epi64(
                                                                     _mm_slli_epi64(
                                                                       _mm_add_epi64(
                                                                         _mm_mul_epu32(_mm_srli_epi64(v29, 0x20u), v22),
                                                                         _mm_mul_epu32(v31, v29)),
                                                                       0x20u),
                                                                     _mm_mul_epu32(v22, v29)),
                                                                   0xFu),
                                                                 (__m128i)-1LL),
                                                               1u),
                                                     (__m128)_mm_srli_epi64(
                                                               _mm_sub_epi64(
                                                                 _mm_srli_epi64(
                                                                   _mm_add_epi64(
                                                                     _mm_slli_epi64(
                                                                       _mm_add_epi64(
                                                                         _mm_mul_epu32(_mm_srli_epi64(v30, 0x20u), v22),
                                                                         _mm_mul_epu32(v31, v30)),
                                                                       0x20u),
                                                                     _mm_mul_epu32(v22, v30)),
                                                                   0xFu),
                                                                 (__m128i)-1LL),
                                                               1u),
                                                     136)),
                                        27);
          v24 -= 4;
          v23 = v26;
        }
        while ( v21 != v24 );
        if ( v19 != (v19 & 0xFFFFFFFFFFFFFFFCLL) )
        {
          v18 = _mm_cvtsi128_si32(v25);
LABEL_21:
          v32 = v20 + 1;
          do
          {
            v33 = v18;
            v18 = v84[v32 + 11];
            *(_DWORD *)&v85[4 * v32 + 4] = v18 + *(_DWORD *)&v85[4 * v32 + 4] - ((((v17 * v33) >> 15) + 1) >> 1);
            --v32;
          }
          while ( v32 > 3 );
        }
      }
    }
    v87[0] -= v17;
    if ( v13 + 1 == v76 )
      break;
    v11 = v87[v13 - 1];
    v9 = v87[v13];
    ++v14;
    v10 += 4;
    --v12;
    ++v13;
  }
  v34 = -LODWORD(v89[0]);
  v83 = 0x10000;
  v84[0] = -LODWORD(v89[0]);
  v35 = v82;
  v36 = 0x10000;
  v37 = -2;
  v38 = 1;
  v39 = 0;
  for ( k = 3; ; ++k )
  {
    v41 = -4;
    if ( v37 > -5 )
      v41 = v37;
    v42 = -2 - v39;
    if ( -2 - v39 <= -5 )
      v42 = -4;
    v43 = SLODWORD(v89[v38]);
    v84[v38] = 2 * v36 - ((((v43 * v34) >> 15) + 1) >> 1);
    if ( v38 >= 2 )
    {
      v44 = *(_DWORD *)&v82[4 * v38 + 4];
      v84[v38 - 1] = v44 + v34 - ((((v43 * v36) >> 15) + 1) >> 1);
      if ( v38 != 2 )
      {
        v45 = v42 + v39 + 3;
        if ( v45 < 4 )
        {
          v46 = v38;
          goto LABEL_38;
        }
        v47 = -(__int64)((k + v41) & 0xFFFFFFFFFFFFFFFCLL);
        v46 = v38 - (v45 & 0xFFFFFFFFFFFFFFFCLL);
        v48 = _mm_shuffle_epi32((__m128i)v43, 68);
        v49 = (__m128)_mm_shuffle_epi32(_mm_cvtsi32_si128(v44), 36);
        v50 = 0;
        do
        {
          v51 = _mm_loadu_si128((const __m128i *)&v35[4 * v50 - 8]);
          v52 = (__m128)_mm_shuffle_epi32(v51, 27);
          v53 = (__m128i)_mm_shuffle_ps(_mm_shuffle_ps(v49, v52, 3), v52, 152);
          v54 = _mm_shuffle_epi32(v53, 78);
          v55 = _mm_unpacklo_epi32(v53, _mm_srai_epi32(v53, 0x1Fu));
          v56 = _mm_unpacklo_epi32(v54, _mm_srai_epi32(v54, 0x1Fu));
          v57 = _mm_srli_epi64(v48, 0x20u);
          *(__m128i *)&v35[4 * v50] = _mm_shuffle_epi32(
                                        _mm_sub_epi32(
                                          _mm_shuffle_epi32(
                                            _mm_add_epi32(_mm_loadu_si128((const __m128i *)&v35[4 * v50]), v51),
                                            27),
                                          (__m128i)_mm_shuffle_ps(
                                                     (__m128)_mm_srli_epi64(
                                                               _mm_sub_epi64(
                                                                 _mm_srli_epi64(
                                                                   _mm_add_epi64(
                                                                     _mm_slli_epi64(
                                                                       _mm_add_epi64(
                                                                         _mm_mul_epu32(_mm_srli_epi64(v55, 0x20u), v48),
                                                                         _mm_mul_epu32(v57, v55)),
                                                                       0x20u),
                                                                     _mm_mul_epu32(v48, v55)),
                                                                   0xFu),
                                                                 (__m128i)-1LL),
                                                               1u),
                                                     (__m128)_mm_srli_epi64(
                                                               _mm_sub_epi64(
                                                                 _mm_srli_epi64(
                                                                   _mm_add_epi64(
                                                                     _mm_slli_epi64(
                                                                       _mm_add_epi64(
                                                                         _mm_mul_epu32(_mm_srli_epi64(v56, 0x20u), v48),
                                                                         _mm_mul_epu32(v57, v56)),
                                                                       0x20u),
                                                                     _mm_mul_epu32(v48, v56)),
                                                                   0xFu),
                                                                 (__m128i)-1LL),
                                                               1u),
                                                     136)),
                                        27);
          v50 -= 4;
          v49 = v52;
        }
        while ( v47 != v50 );
        if ( v45 != (v45 & 0xFFFFFFFFFFFFFFFCLL) )
        {
          v44 = _mm_cvtsi128_si32(v51);
LABEL_38:
          v58 = v46 + 1;
          do
          {
            v59 = v44;
            v44 = v81[v58 + 16];
            *(_DWORD *)&v82[4 * v58 + 4] = v44 + *(_DWORD *)&v82[4 * v58 + 4] - ((((v43 * v59) >> 15) + 1) >> 1);
            --v58;
          }
          while ( v58 > 3 );
        }
      }
    }
    v84[0] -= v43;
    if ( v38 + 1 == v76 )
      break;
    v36 = v84[v38 - 1];
    v34 = v84[v38];
    ++v39;
    v35 += 4;
    --v37;
    ++v38;
  }
  v60 = v86;
  v61 = v83;
  v62 = d - 1;
  v63 = 0;
  do
  {
    v64 = v87[v63];
    v65 = v64 + v60;
    v66 = v84[v63];
    a_QIN[v63++] = -(v66 - v61 + v65);
    a_QIN[v62--] = v66 - v61 - v65;
    v61 = v66;
    v60 = v64;
  }
  while ( v63 < v76 );
  silk_LPC_fit(a_Q12, a_QIN, 12, 17, d);
  if ( !silk_LPC_inverse_pred_gain_c(a_Q12, d) )
  {
    v67 = (unsigned int)v6 & 0xFFFFFFF8;
    v68 = (unsigned __int64)(v67 - 8) >> 3;
    v69 = ((_BYTE)v68 + 1) & 1;
    v78 = v69 - v68 - 1;
    for ( m = 0; m <= 0xF && !v75; ++m )
    {
      silk_bwexpander_32(a_QIN, d, 0x10000 - (2 << m));
      if ( v67 == 8 )
      {
        v72 = 0;
        v73 = (__m128i)-1LL;
        if ( !v69 )
          goto LABEL_50;
      }
      else
      {
        v71 = v78;
        v72 = 0;
        v73 = (__m128i)-1LL;
        do
        {
          *(__m128i *)&a_Q12[v72] = _mm_unpacklo_epi64(
                                      _mm_shuffle_epi32(
                                        _mm_shufflehi_epi16(
                                          _mm_shufflelo_epi16(
                                            _mm_srli_epi32(
                                              _mm_sub_epi32(
                                                _mm_srli_epi32(_mm_load_si128((const __m128i *)&a_QIN[v72]), 4u),
                                                (__m128i)-1LL),
                                              1u),
                                            232),
                                          232),
                                        232),
                                      _mm_shuffle_epi32(
                                        _mm_shufflehi_epi16(
                                          _mm_shufflelo_epi16(
                                            _mm_srli_epi32(
                                              _mm_sub_epi32(
                                                _mm_srli_epi32(_mm_load_si128((const __m128i *)&v81[v72]), 4u),
                                                (__m128i)-1LL),
                                              1u),
                                            232),
                                          232),
                                        232));
          *(__m128i *)&a_Q12[v72 + 8] = _mm_unpacklo_epi64(
                                          _mm_shuffle_epi32(
                                            _mm_shufflehi_epi16(
                                              _mm_shufflelo_epi16(
                                                _mm_srli_epi32(
                                                  _mm_sub_epi32(
                                                    _mm_srli_epi32(_mm_load_si128((const __m128i *)&v81[v72 + 4]), 4u),
                                                    (__m128i)-1LL),
                                                  1u),
                                                232),
                                              232),
                                            232),
                                          _mm_shuffle_epi32(
                                            _mm_shufflehi_epi16(
                                              _mm_shufflelo_epi16(
                                                _mm_srli_epi32(
                                                  _mm_sub_epi32(
                                                    _mm_srli_epi32(_mm_load_si128((const __m128i *)&v81[v72 + 8]), 4u),
                                                    (__m128i)-1LL),
                                                  1u),
                                                232),
                                              232),
                                            232));
          v72 += 16;
          v71 += 2;
        }
        while ( v71 );
        if ( !v69 )
          goto LABEL_50;
      }
      *(__m128i *)&a_Q12[v72] = _mm_unpacklo_epi64(
                                  _mm_shuffle_epi32(
                                    _mm_shufflehi_epi16(
                                      _mm_shufflelo_epi16(
                                        _mm_srli_epi32(
                                          _mm_sub_epi32(
                                            _mm_srli_epi32(_mm_load_si128((const __m128i *)&a_QIN[v72]), 4u),
                                            v73),
                                          1u),
                                        232),
                                      232),
                                    232),
                                  _mm_shuffle_epi32(
                                    _mm_shufflehi_epi16(
                                      _mm_shufflelo_epi16(
                                        _mm_srli_epi32(
                                          _mm_sub_epi32(
                                            _mm_srli_epi32(_mm_load_si128((const __m128i *)&v81[v72]), 4u),
                                            v73),
                                          1u),
                                        232),
                                      232),
                                    232));
LABEL_50:
      v74 = (unsigned int)v6 & 0xFFFFFFF8;
      if ( v67 != v6 )
      {
        do
        {
          a_Q12[v74] = (((unsigned int)a_QIN[v74] >> 4) + 1) >> 1;
          ++v74;
        }
        while ( v6 != v74 );
      }
      v75 = silk_LPC_inverse_pred_gain_c(a_Q12, d);
    }
  }
}


