// Address: 0x24a8360 | Name: silk_decode_core
// bad sp value at call has been detected, the output may be wrong!
void __fastcall silk_decode_core(
        silk_decoder_state *psDec,
        silk_decoder_control *psDecCtrl,
        opus_int16 *xq,
        const opus_int16 *pulses,
        int arch)
{
  silk_decoder_state *v6; // r13
  int frame_length; // eax
  __int64 subfr_length; // rdx
  opus_int32 *v9; // r9
  int *v10; // r14
  int Seed; // edi
  int v12; // r8d
  __int64 i; // rsi
  int v14; // ebx
  int v15; // edx
  int v16; // edi
  int v17; // ebx
  int v18; // eax
  __m128i v19; // xmm0
  __m128i v20; // xmm1
  __int128 v21; // xmm2
  opus_int32 *exc_Q14; // rcx
  opus_int16 *v23; // r10
  int v24; // edi
  char *v25; // rbx
  int v26; // r11d
  unsigned __int64 v27; // rbx
  size_t v28; // rdx
  opus_int8 signalType; // r8
  int v30; // r11d
  unsigned int v31; // eax
  unsigned int v32; // r15d
  unsigned int v33; // r15d
  __int64 v34; // r9
  __int64 v35; // rdi
  int v36; // eax
  __int64 v37; // r10
  signed int v38; // edx
  int v39; // eax
  char v40; // cl
  int v41; // eax
  signed int v42; // ebx
  unsigned int v43; // esi
  int v44; // edx
  int v45; // ebx
  opus_int32 prev_gain_Q16; // edx
  int v47; // eax
  unsigned int v48; // eax
  int v49; // eax
  int v50; // edx
  int v51; // eax
  char v52; // cl
  int v53; // esi
  signed int v54; // edi
  unsigned int v55; // eax
  int v56; // edx
  __int64 v57; // rcx
  __int64 v58; // r9
  int v59; // edx
  __int64 v60; // rsi
  char *v61; // rbx
  __int64 v62; // rcx
  int v63; // esi
  __int64 v64; // rsi
  opus_int32 *v65; // r8
  int v66; // r15d
  int ltp_mem_length; // ecx
  opus_int32 LPC_order; // r8d
  int v69; // ebx
  int v70; // ebx
  unsigned __int64 v71; // r12
  char *v72; // r12
  __int64 v73; // r9
  int v74; // r10d
  __int64 v75; // rax
  __int64 v76; // r11
  int v77; // r8d
  __int64 v78; // rdx
  char *v79; // r15
  __int64 v80; // r11
  int v81; // edx
  int v82; // esi
  int v83; // edi
  int v84; // r10d
  __int64 v85; // rbx
  int v86; // edi
  int v87; // esi
  char *v88; // rcx
  __m128i v89; // xmm0
  __int64 v90; // rdx
  __m128i v91; // xmm1
  __m128i v92; // xmm2
  __m128i v93; // xmm1
  __m128i v94; // xmm1
  __m128i v95; // xmm2
  __m128i v96; // xmm2
  __m128i v97; // xmm3
  int v98; // esi
  __m128i v99; // xmm0
  unsigned __int64 v100; // rdx
  __m128i v101; // xmm2
  __m128i v102; // xmm3
  __m128i v103; // xmm2
  __m128i v104; // xmm3
  __m128i v105; // xmm1
  __int64 v106; // rbx
  __m128i v107; // xmm2
  __m128i v108; // xmm3
  __m128i v109; // xmm2
  __m128i v110; // xmm3
  __int64 v111; // rdx
  __m128i v112; // xmm1
  __m128i v113; // xmm2
  __m128i v114; // xmm1
  __m128i v115; // xmm2
  __m128i v116; // xmm3
  char *v117; // rax
  __int64 v118; // r10
  __int64 v119; // r11
  __int64 v120; // r12
  char *v121; // r13
  __int64 v122; // rdx
  opus_int32 *v123; // r8
  opus_int32 *v124; // rdi
  opus_int32 v125; // ebx
  opus_int16 *v126; // r10
  int v127; // r11d
  __int64 v128; // rdx
  signed int v129; // eax
  unsigned int v130; // esi
  int v131; // edi
  opus_int32 v132; // esi
  int v133; // edi
  unsigned __int64 v134; // rdi
  unsigned __int64 v135; // rsi
  __int16 v136; // di
  __m128i v137; // xmm0
  __m128i v138; // xmm1
  __int128 v139; // xmm2
  signed __int64 nb_subfr; // rax
  opus_int32 *sLPC_Q14_buf; // r13
  __int128 v142; // xmm0
  __int128 v143; // xmm1
  __int128 v144; // xmm2
  opus_int32 *pres_Q14; // [rsp+0h] [rbp-D0h] BYREF
  opus_int16 *B_Q14; // [rsp+8h] [rbp-C8h]
  silk_decoder_state *v147; // [rsp+10h] [rbp-C0h]
  opus_int32 **p_pres_Q14; // [rsp+18h] [rbp-B8h]
  opus_int16 *pxq; // [rsp+20h] [rbp-B0h]
  char *v150; // [rsp+28h] [rbp-A8h]
  opus_int16 *xqa; // [rsp+30h] [rbp-A0h]
  int v152; // [rsp+38h] [rbp-98h]
  int archa; // [rsp+3Ch] [rbp-94h]
  opus_int32 *pexc_Q14; // [rsp+40h] [rbp-90h]
  silk_decoder_control *v155; // [rsp+48h] [rbp-88h]
  opus_int16 *A_Q12; // [rsp+50h] [rbp-80h]
  __int64 lag; // [rsp+58h] [rbp-78h]
  unsigned __int64 k; // [rsp+60h] [rbp-70h]
  char *v159; // [rsp+68h] [rbp-68h]
  __int64 sLTP_buf_idx; // [rsp+70h] [rbp-60h]
  opus_int8 NLSFInterpCoef_Q2; // [rsp+7Fh] [rbp-51h]
  opus_int16 A_Q12_tmp[16]; // [rsp+80h] [rbp-50h] BYREF
  unsigned __int64 v163; // [rsp+A0h] [rbp-30h]

  archa = arch;
  xqa = xq;
  v6 = psDec;
  p_pres_Q14 = &pres_Q14;
  v163 = __readfsqword(0x28u);
  v150 = (char *)&pres_Q14 - ((2LL * (unsigned int)psDec->ltp_mem_length + 15) & 0xFFFFFFFFFFFFFFF0LL);
  frame_length = psDec->frame_length;
  v159 = (char *)&pres_Q14 - ((4LL * (unsigned int)(frame_length + psDec->ltp_mem_length) + 15) & 0xFFFFFFFFFFFFFFF0LL);
  subfr_length = (unsigned int)psDec->subfr_length;
  v9 = (opus_int32 *)((char *)&pres_Q14 - ((4 * subfr_length + 15) & 0xFFFFFFFFFFFFFFF0LL));
  v10 = (int *)((char *)&pres_Q14 - ((4LL * (unsigned int)(subfr_length + 16) + 15) & 0xFFFFFFFFFFFFFFF0LL));
  NLSFInterpCoef_Q2 = psDec->indices.NLSFInterpCoef_Q2;
  if ( frame_length > 0 )
  {
    Seed = psDec->indices.Seed;
    v12 = 16 * silk_Quantization_Offsets_Q10[v6->indices.signalType >> 1][v6->indices.quantOffsetType];
    for ( i = 0; i < v6->frame_length; ++i )
    {
      v15 = 196314165 * Seed + 907633515;
      v16 = pulses[i];
      v14 = v16 << 14;
      v6->exc_Q14[i] = v16 << 14;
      if ( v16 <= 0 )
      {
        if ( (v16 & 0x8000u) == 0 )
          goto LABEL_8;
        v14 |= 0x500u;
      }
      else
      {
        v14 -= 1280;
      }
      v6->exc_Q14[i] = v14;
LABEL_8:
      v17 = v12 + v14;
      v18 = -v17;
      if ( v15 >= 0 )
        v18 = v17;
      v6->exc_Q14[i] = v18;
      Seed = v15 + v16;
    }
  }
  v19 = _mm_loadu_si128((const __m128i *)v6->sLPC_Q14_buf);
  v20 = _mm_loadu_si128((const __m128i *)&v6->sLPC_Q14_buf[4]);
  v21 = *(_OWORD *)&v6->sLPC_Q14_buf[8];
  *((_OWORD *)v10 + 3) = *(_OWORD *)&v6->sLPC_Q14_buf[12];
  *((_OWORD *)v10 + 2) = v21;
  *((__m128i *)v10 + 1) = v20;
  *(__m128i *)v10 = v19;
  if ( v6->nb_subfr > 0 )
  {
    sLTP_buf_idx = (unsigned int)v6->ltp_mem_length;
    exc_Q14 = v6->exc_Q14;
    k = 0;
    v23 = xqa;
    pres_Q14 = v9;
    v155 = psDecCtrl;
    v147 = v6;
    while ( 1 )
    {
      pxq = v23;
      pexc_Q14 = exc_Q14;
      v27 = k;
      v28 = 2LL * v6->LPC_order;
      A_Q12 = (opus_int16 *)((char *)psDecCtrl->PredCoef_Q12[0] + ((16 * k) & 0xFFFFFFFE0LL));
      memcpy(A_Q12_tmp, A_Q12, v28);
      signalType = v6->indices.signalType;
      v30 = psDecCtrl->Gains_Q16[v27];
      v31 = -v30;
      if ( -v30 < 1 )
        v31 = psDecCtrl->Gains_Q16[v27];
      if ( v31 )
      {
        _BitScanReverse(&v32, v31);
        v33 = v32 ^ 0x1F;
      }
      else
      {
        v33 = 32;
      }
      v34 = (unsigned int)(5 * k);
      v35 = v30 << (v33 - 1);
      v36 = 0x1FFFFFFF / (v30 << (v33 - 1) >> 16);
      v37 = (__int16)v36;
      v38 = (v36 << 16)
          + ((unsigned __int64)(((__int64)(-524288LL * ((v35 * (__int16)v36) & 0xFFFFFFFFFFFF0000LL)) >> 32) * v36) >> 16);
      v39 = 62 - v33;
      if ( (int)(62 - v33) <= 47 )
        break;
      v44 = v38 >> (v39 - 47);
      if ( v39 >= 79 )
        v44 = 0;
      v45 = v44;
LABEL_33:
      prev_gain_Q16 = v6->prev_gain_Q16;
      v47 = 0x10000;
      if ( v30 != v6->prev_gain_Q16 )
      {
        v48 = -prev_gain_Q16;
        if ( -prev_gain_Q16 < 1 )
          v48 = v6->prev_gain_Q16;
        if ( v48 )
        {
          _BitScanReverse(&v48, v48);
          v49 = v48 ^ 0x1F;
        }
        else
        {
          v49 = 32;
        }
        v50 = ((unsigned __int64)(v37
                                * (int)((prev_gain_Q16 << (v49 - 1))
                                      - (((unsigned __int64)((((prev_gain_Q16 << (v49 - 1)) * v37) >> 16) * v35) >> 29)
                                       & 0xFFFFFFF8))) >> 16)
            + (((prev_gain_Q16 << (v49 - 1)) * v37) >> 16);
        v51 = 1 - v33 + v49 + 28;
        if ( v51 > 15 )
        {
          v56 = v50 >> (v51 - 16);
          if ( v51 >= 48 )
            v56 = 0;
          v47 = v56;
        }
        else
        {
          v52 = 16 - v51;
          v53 = (int)0x80000000 >> (16 - v51);
          v54 = 0x7FFFFFFFu >> (16 - v51);
          if ( v53 <= v54 )
          {
            v55 = 0x7FFFFFFFu >> (16 - v51);
            if ( v54 >= v50 )
            {
              if ( v53 >= v50 )
                v50 = v53;
LABEL_51:
              v55 = v50;
            }
          }
          else
          {
            v55 = (int)0x80000000 >> (16 - v51);
            if ( v53 >= v50 )
            {
              if ( v54 >= v50 )
                v50 = v54;
              goto LABEL_51;
            }
          }
          v47 = v55 << v52;
        }
        *v10 = (unsigned __int64)(v47 * (__int64)*v10) >> 16;
        v10[1] = (unsigned __int64)(v47 * (__int64)v10[1]) >> 16;
        v10[2] = (unsigned __int64)(v47 * (__int64)v10[2]) >> 16;
        v10[3] = (unsigned __int64)(v47 * (__int64)v10[3]) >> 16;
        v10[4] = (unsigned __int64)(v47 * (__int64)v10[4]) >> 16;
        v10[5] = (unsigned __int64)(v47 * (__int64)v10[5]) >> 16;
        v10[6] = (unsigned __int64)(v47 * (__int64)v10[6]) >> 16;
        v10[7] = (unsigned __int64)(v47 * (__int64)v10[7]) >> 16;
        v10[8] = (unsigned __int64)(v47 * (__int64)v10[8]) >> 16;
        v10[9] = (unsigned __int64)(v47 * (__int64)v10[9]) >> 16;
        v10[10] = (unsigned __int64)(v47 * (__int64)v10[10]) >> 16;
        v10[11] = (unsigned __int64)(v47 * (__int64)v10[11]) >> 16;
        v10[12] = (unsigned __int64)(v47 * (__int64)v10[12]) >> 16;
        v10[13] = (unsigned __int64)(v47 * (__int64)v10[13]) >> 16;
        v10[14] = (unsigned __int64)(v47 * (__int64)v10[14]) >> 16;
        v10[15] = (unsigned __int64)(v47 * (__int64)v10[15]) >> 16;
      }
      v6->prev_gain_Q16 = v30;
      if ( v6->lossCnt && v6->prevSignalType == 2 && k <= 1 && signalType != 2 )
      {
        *(_QWORD *)&psDecCtrl->LTPCoef_Q14[v34] = 0;
        psDecCtrl->LTPCoef_Q14[v34 + 4] = 0;
        psDecCtrl->LTPCoef_Q14[v34 + 2] = 4096;
        lag = (unsigned int)v6->lagPrev;
        psDecCtrl->pitchL[k] = lag;
      }
      else
      {
        if ( signalType != 2 )
        {
          LODWORD(v64) = v6->subfr_length;
          v65 = pexc_Q14;
          goto LABEL_109;
        }
        lag = (unsigned int)psDecCtrl->pitchL[k];
      }
      v152 = v30;
      B_Q14 = &psDecCtrl->LTPCoef_Q14[v34];
      if ( !k || k == 2 && NLSFInterpCoef_Q2 < 4 )
      {
        v66 = v45;
        ltp_mem_length = v6->ltp_mem_length;
        LPC_order = v6->LPC_order;
        v69 = ltp_mem_length - lag - LPC_order;
        if ( v69 <= 2 )
          celt_fatal(
            "assertion failed: start_idx > 0",
            "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/ThirdParty/opus/silk/decode_core.c",
            144);
        v70 = v69 - 2;
        if ( k == 2 )
        {
          memcpy(&v6->outBuf[ltp_mem_length], xqa, 4LL * v6->subfr_length);
          ltp_mem_length = v6->ltp_mem_length;
          LPC_order = v6->LPC_order;
        }
        v71 = k;
        silk_LPC_analysis_filter(
          (opus_int16 *)&v150[2 * v70],
          &v6->outBuf[v70 + (int)k * v6->subfr_length],
          A_Q12,
          ltp_mem_length - v70,
          LPC_order,
          archa);
        if ( !v71 )
          v66 = ((unsigned __int64)(v66 * (__int64)SLOWORD(v155->LTP_scale_Q14)) >> 14) & 0xFFFFFFFC;
        v72 = v150;
        if ( (int)lag < -1 )
          goto LABEL_105;
        v73 = v66;
        v74 = v6->ltp_mem_length;
        v75 = (unsigned int)(lag + 2);
        if ( (unsigned int)v75 < 4 )
        {
          v76 = 0;
LABEL_83:
          v77 = 0;
LABEL_84:
          v78 = ~v76;
          if ( (v75 & 1) != 0 )
          {
            *(_DWORD *)&v159[4 * (int)sLTP_buf_idx + 4 * ~v77] = (unsigned __int64)(v66
                                                                                  * (__int64)*(__int16 *)&v72[2 * v74 + 2 * ~v77]) >> 16;
            v76 |= 1uLL;
            ++v77;
          }
          v79 = v159;
          if ( v75 + v78 )
          {
            v80 = v76 - v75;
            v81 = v74 - 2 - v77;
            v82 = sLTP_buf_idx - 2 - v77;
            v83 = sLTP_buf_idx - 1 - v77;
            v84 = v74 - 1 - v77;
            v85 = 0;
            do
            {
              *(_DWORD *)&v79[4 * v83 + 4 * (int)v85] = (unsigned __int64)(v73 * *(__int16 *)&v72[2 * v84 + 2 * (int)v85]) >> 16;
              *(_DWORD *)&v79[4 * v82 + 4 * (int)v85] = (unsigned __int64)(v73 * *(__int16 *)&v72[2 * v81 + 2 * (int)v85]) >> 16;
              v85 -= 2;
            }
            while ( v80 != v85 );
          }
          goto LABEL_105;
        }
        v86 = v74 - 1;
        v76 = 0;
        if ( v74 - (int)v75 > v74 - 1 )
          goto LABEL_83;
        if ( (unsigned __int64)(v75 - 1) >> 32 )
          goto LABEL_83;
        v87 = sLTP_buf_idx - 1;
        if ( (int)sLTP_buf_idx - (int)v75 > (int)sLTP_buf_idx - 1 )
          goto LABEL_83;
        v88 = v159;
        v76 = (unsigned int)v75 & 0xFFFFFFFC;
        v77 = v75 & 0xFFFFFFFC;
        v89 = _mm_shuffle_epi32((__m128i)(unsigned __int64)v66, 68);
        v90 = v76;
        do
        {
          v91 = _mm_loadl_epi64((const __m128i *)&v72[2 * v86 - 6]);
          v92 = _mm_shufflelo_epi16(v91, 27);
          v93 = _mm_unpacklo_epi16(v91, v92);
          v94 = _mm_unpacklo_epi32(_mm_srai_epi32(v93, 0x10u), _mm_srai_epi32(v93, 0x1Fu));
          v95 = _mm_shufflelo_epi16(v92, 232);
          v96 = _mm_unpacklo_epi32(_mm_srai_epi32(v95, 0x10u), _mm_srai_epi32(v95, 0x1Fu));
          v97 = _mm_srli_epi64(v89, 0x20u);
          *(__m128 *)&v88[4 * v87 - 12] = _mm_shuffle_ps(
                                            (__m128)_mm_srli_epi64(
                                                      _mm_add_epi64(
                                                        _mm_slli_epi64(
                                                          _mm_add_epi64(
                                                            _mm_mul_epu32(_mm_srli_epi64(v96, 0x20u), v89),
                                                            _mm_mul_epu32(v97, v96)),
                                                          0x20u),
                                                        _mm_mul_epu32(v89, v96)),
                                                      0x10u),
                                            (__m128)_mm_srli_epi64(
                                                      _mm_add_epi64(
                                                        _mm_slli_epi64(
                                                          _mm_add_epi64(
                                                            _mm_mul_epu32(_mm_srli_epi64(v94, 0x20u), v89),
                                                            _mm_mul_epu32(v97, v94)),
                                                          0x20u),
                                                        _mm_mul_epu32(v89, v94)),
                                                      0x10u),
                                            34);
          v87 -= 4;
          v86 -= 4;
          v90 -= 4;
        }
        while ( v90 );
        if ( v76 != v75 )
          goto LABEL_84;
        goto LABEL_105;
      }
      if ( v47 == 0x10000 || (int)lag < -1 )
        goto LABEL_105;
      v57 = (unsigned int)(lag + 2);
      if ( (unsigned int)v57 < 4 )
      {
        v58 = 0;
LABEL_67:
        v59 = 0;
LABEL_68:
        v60 = ~v58;
        if ( (v57 & 1) != 0 )
        {
          *(_DWORD *)&v159[4 * (int)sLTP_buf_idx + 4 * ~v59] = (unsigned __int64)(v47
                                                                                * (__int64)*(int *)&v159[4 * (int)sLTP_buf_idx + 4 * ~v59]) >> 16;
          v58 |= 1uLL;
          ++v59;
        }
        v61 = v159;
        if ( v57 + v60 )
        {
          v62 = v57 - v58;
          v63 = sLTP_buf_idx - 2 - v59;
          do
          {
            *(_DWORD *)&v61[4 * v63 + 4] = (unsigned __int64)(v47 * (__int64)*(int *)&v61[4 * v63 + 4]) >> 16;
            *(_DWORD *)&v61[4 * v63] = (unsigned __int64)(v47 * (__int64)*(int *)&v61[4 * v63]) >> 16;
            v63 -= 2;
            v62 -= 2;
          }
          while ( v62 );
        }
        goto LABEL_105;
      }
      v98 = sLTP_buf_idx - 1;
      v58 = 0;
      if ( (int)sLTP_buf_idx - (int)v57 > (int)sLTP_buf_idx - 1 )
        goto LABEL_67;
      v59 = 0;
      if ( (unsigned __int64)(v57 - 1) >> 32 )
        goto LABEL_68;
      v58 = (unsigned int)v57 & 0xFFFFFFFC;
      v99 = _mm_shuffle_epi32((__m128i)(unsigned __int64)v47, 68);
      if ( v58 == 4 )
      {
        v24 = 0;
        v25 = v159;
        v26 = sLTP_buf_idx;
LABEL_103:
        v111 = v26 + ~v24;
        v112 = _mm_shuffle_epi32(_mm_loadu_si128((const __m128i *)&v25[4 * v111 - 12]), 27);
        v113 = _mm_shuffle_epi32(v112, 78);
        v114 = _mm_unpacklo_epi32(v112, _mm_srai_epi32(v112, 0x1Fu));
        v115 = _mm_unpacklo_epi32(v113, _mm_srai_epi32(v113, 0x1Fu));
        v116 = _mm_srli_epi64(v99, 0x20u);
        *(__m128 *)&v25[4 * v111 - 12] = _mm_shuffle_ps(
                                           (__m128)_mm_srli_epi64(
                                                     _mm_add_epi64(
                                                       _mm_slli_epi64(
                                                         _mm_add_epi64(
                                                           _mm_mul_epu32(_mm_srli_epi64(v115, 0x20u), v99),
                                                           _mm_mul_epu32(v116, v115)),
                                                         0x20u),
                                                       _mm_mul_epu32(v99, v115)),
                                                     0x10u),
                                           (__m128)_mm_srli_epi64(
                                                     _mm_add_epi64(
                                                       _mm_mul_epu32(v114, v99),
                                                       _mm_slli_epi64(
                                                         _mm_add_epi64(
                                                           _mm_mul_epu32(_mm_srli_epi64(v114, 0x20u), v99),
                                                           _mm_mul_epu32(v116, v114)),
                                                         0x20u)),
                                                     0x10u),
                                           34);
        goto LABEL_104;
      }
      v100 = (((unsigned __int8)((unsigned __int64)(v58 - 4) >> 2) + 1) & 1) - (((unsigned __int64)(v58 - 4) >> 2) + 1);
      v24 = 0;
      v25 = v159;
      v26 = sLTP_buf_idx;
      do
      {
        v101 = _mm_shuffle_epi32(_mm_loadu_si128((const __m128i *)&v25[4 * v98 - 12]), 27);
        v102 = _mm_shuffle_epi32(v101, 78);
        v103 = _mm_unpacklo_epi32(v101, _mm_srai_epi32(v101, 0x1Fu));
        v104 = _mm_unpacklo_epi32(v102, _mm_srai_epi32(v102, 0x1Fu));
        v105 = _mm_srli_epi64(v99, 0x20u);
        *(__m128 *)&v25[4 * v98 - 12] = _mm_shuffle_ps(
                                          (__m128)_mm_srli_epi64(
                                                    _mm_add_epi64(
                                                      _mm_slli_epi64(
                                                        _mm_add_epi64(
                                                          _mm_mul_epu32(_mm_srli_epi64(v104, 0x20u), v99),
                                                          _mm_mul_epu32(v105, v104)),
                                                        0x20u),
                                                      _mm_mul_epu32(v99, v104)),
                                                    0x10u),
                                          (__m128)_mm_srli_epi64(
                                                    _mm_add_epi64(
                                                      _mm_slli_epi64(
                                                        _mm_add_epi64(
                                                          _mm_mul_epu32(_mm_srli_epi64(v103, 0x20u), v99),
                                                          _mm_mul_epu32(v105, v103)),
                                                        0x20u),
                                                      _mm_mul_epu32(v99, v103)),
                                                    0x10u),
                                          34);
        v106 = (int)(v26 + (v24 ^ 0xFFFFFFFB));
        v107 = _mm_shuffle_epi32(_mm_loadu_si128((const __m128i *)&v159[4 * v106 - 12]), 27);
        v108 = _mm_shuffle_epi32(v107, 78);
        v109 = _mm_unpacklo_epi32(v107, _mm_srai_epi32(v107, 0x1Fu));
        v110 = _mm_unpacklo_epi32(v108, _mm_srai_epi32(v108, 0x1Fu));
        *(__m128 *)&v159[4 * v106 - 12] = _mm_shuffle_ps(
                                            (__m128)_mm_srli_epi64(
                                                      _mm_add_epi64(
                                                        _mm_slli_epi64(
                                                          _mm_add_epi64(
                                                            _mm_mul_epu32(_mm_srli_epi64(v110, 0x20u), v99),
                                                            _mm_mul_epu32(v105, v110)),
                                                          0x20u),
                                                        _mm_mul_epu32(v99, v110)),
                                                      0x10u),
                                            (__m128)_mm_srli_epi64(
                                                      _mm_add_epi64(
                                                        _mm_slli_epi64(
                                                          _mm_add_epi64(
                                                            _mm_mul_epu32(_mm_srli_epi64(v109, 0x20u), v99),
                                                            _mm_mul_epu32(v105, v109)),
                                                          0x20u),
                                                        _mm_mul_epu32(v99, v109)),
                                                      0x10u),
                                            34);
        v25 = v159;
        v24 += 8;
        v98 -= 8;
        v100 += 2LL;
      }
      while ( v100 );
      if ( (((unsigned __int8)((unsigned __int64)(v58 - 4) >> 2) + 1) & 1) != 0 )
        goto LABEL_103;
LABEL_104:
      v59 = v57 & 0xFFFFFFFC;
      if ( v58 != v57 )
        goto LABEL_68;
LABEL_105:
      v64 = v6->subfr_length;
      if ( v64 <= 0 )
      {
        psDecCtrl = v155;
        v126 = pxq;
        goto LABEL_131;
      }
      v117 = &v159[4 * ((int)sLTP_buf_idx + 2 - (int)lag)];
      lag = *B_Q14;
      A_Q12 = (opus_int16 *)B_Q14[1];
      v118 = B_Q14[2];
      v119 = B_Q14[3];
      v120 = B_Q14[4];
      v121 = &v159[4 * (int)sLTP_buf_idx];
      v122 = 0;
      v123 = pexc_Q14;
      do
      {
        v124 = pres_Q14;
        v125 = v123[v122]
             + 2
             * (((((unsigned __int64)((unsigned int)((unsigned __int64)(lag * *(int *)&v117[4 * v122]) >> 16)
                                    + (unsigned int)((unsigned __int64)((_QWORD)A_Q12 * *(int *)&v117[4 * v122 - 4]) >> 16)
                                    + (unsigned int)((unsigned __int64)(v118 * *(int *)&v117[4 * v122 - 8]) >> 16)
                                    + (unsigned int)((unsigned __int64)(v119 * *(int *)&v117[4 * v122 - 12]) >> 16)) << 32)
                + 0x200000000LL) >> 32)
              + ((unsigned __int64)(v120 * *(int *)&v117[4 * v122 - 16]) >> 16));
        pres_Q14[v122] = v125;
        *(_DWORD *)&v121[4 * v122++] = 2 * v125;
      }
      while ( v122 < v64 );
      sLTP_buf_idx = (unsigned int)(v122 + sLTP_buf_idx);
      v65 = v124;
      psDecCtrl = v155;
      v6 = v147;
      v30 = v152;
LABEL_109:
      v126 = pxq;
      if ( (int)v64 > 0 )
      {
        v127 = v30 >> 6;
        v128 = 0;
        while ( 1 )
        {
          v130 = v6->LPC_order;
          if ( v130 != 10 && v130 != 16 )
            celt_fatal(
              "assertion failed: psDec->LPC_order == 10 || psDec->LPC_order == 16",
              "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/ThirdParty/opus/silk/decode_core.c",
              199);
          v131 = (v130 >> 1)
               + ((unsigned __int64)(v10[v128 + 15] * (__int64)A_Q12_tmp[0]) >> 16)
               + ((unsigned __int64)(v10[v128 + 14] * (__int64)A_Q12_tmp[1]) >> 16)
               + ((unsigned __int64)(v10[v128 + 13] * (__int64)A_Q12_tmp[2]) >> 16)
               + ((unsigned __int64)(v10[v128 + 12] * (__int64)A_Q12_tmp[3]) >> 16)
               + ((unsigned __int64)(v10[v128 + 11] * (__int64)A_Q12_tmp[4]) >> 16)
               + ((unsigned __int64)(v10[v128 + 10] * (__int64)A_Q12_tmp[5]) >> 16)
               + ((unsigned __int64)(v10[v128 + 9] * (__int64)A_Q12_tmp[6]) >> 16)
               + ((unsigned __int64)(v10[v128 + 8] * (__int64)A_Q12_tmp[7]) >> 16)
               + ((unsigned __int64)(v10[v128 + 7] * (__int64)A_Q12_tmp[8]) >> 16)
               + ((unsigned __int64)(v10[v128 + 6] * (__int64)A_Q12_tmp[9]) >> 16);
          if ( v130 == 16 )
            v131 += ((unsigned __int64)(v10[v128 + 5] * (__int64)A_Q12_tmp[10]) >> 16)
                  + ((unsigned __int64)(v10[v128 + 4] * (__int64)A_Q12_tmp[11]) >> 16)
                  + ((unsigned __int64)(v10[v128 + 3] * (__int64)A_Q12_tmp[12]) >> 16)
                  + ((unsigned __int64)(v10[v128 + 2] * (__int64)A_Q12_tmp[13]) >> 16)
                  + ((unsigned __int64)(v10[v128 + 1] * (__int64)A_Q12_tmp[14]) >> 16)
                  + ((unsigned __int64)(v10[v128] * (__int64)A_Q12_tmp[15]) >> 16);
          v132 = v65[v128];
          if ( v131 <= -134217729 )
            v131 = -134217728;
          if ( v131 >= 0x8000000 )
            v131 = 0x7FFFFFF;
          v133 = 16 * v131;
          if ( v132 + v133 < 0 )
            break;
          v129 = 0x80000000;
          if ( (v132 & v133) >= 0 )
            goto LABEL_123;
LABEL_124:
          v10[v128 + 16] = v129;
          v134 = v127 * (__int64)v129;
          v135 = v134 >> 16;
          LOWORD(v129) = 0x8000;
          if ( (int)(v134 >> 16) >= -8388736 )
            v129 = ((unsigned int)(v134 >> 23) + 1) >> 1;
          v136 = 0x7FFF;
          if ( (int)v135 <= (int)&unk_7FFF7F )
            v136 = v129;
          v126[v128++] = v136;
          v64 = v6->subfr_length;
          if ( v128 >= v64 )
            goto LABEL_131;
        }
        v129 = 0x7FFFFFFF;
        if ( (v132 | v133) >= 0 )
          goto LABEL_124;
LABEL_123:
        v129 = v132 + v133;
        goto LABEL_124;
      }
LABEL_131:
      v137 = _mm_loadu_si128((const __m128i *)&v10[(int)v64]);
      v138 = _mm_loadu_si128((const __m128i *)&v10[(int)v64 + 4]);
      v139 = *(_OWORD *)&v10[(int)v64 + 8];
      *((_OWORD *)v10 + 3) = *(_OWORD *)&v10[(int)v64 + 12];
      *((_OWORD *)v10 + 2) = v139;
      *((__m128i *)v10 + 1) = v138;
      *(__m128i *)v10 = v137;
      exc_Q14 = &pexc_Q14[(int)v64];
      v23 = &v126[(int)v64];
      nb_subfr = v6->nb_subfr;
      if ( (__int64)++k >= nb_subfr )
        goto LABEL_132;
    }
    v40 = 47 - v39;
    v41 = (int)0x80000000 >> (47 - v39);
    v42 = 0x7FFFFFFFu >> v40;
    if ( v41 <= (int)(0x7FFFFFFFu >> v40) )
    {
      v43 = 0x7FFFFFFFu >> v40;
      if ( v38 <= v42 )
      {
        if ( v38 < v41 )
          v38 = v41;
        goto LABEL_31;
      }
    }
    else
    {
      v43 = v41;
      if ( v38 <= v41 )
      {
        if ( v38 < v42 )
          v38 = 0x7FFFFFFFu >> v40;
LABEL_31:
        v43 = v38;
      }
    }
    v45 = v43 << v40;
    goto LABEL_33;
  }
LABEL_132:
  sLPC_Q14_buf = v6->sLPC_Q14_buf;
  v142 = *(_OWORD *)v10;
  v143 = *((_OWORD *)v10 + 1);
  v144 = *((_OWORD *)v10 + 2);
  *((_OWORD *)sLPC_Q14_buf + 3) = *((_OWORD *)v10 + 3);
  *((_OWORD *)sLPC_Q14_buf + 2) = v144;
  *((_OWORD *)sLPC_Q14_buf + 1) = v143;
  *(_OWORD *)sLPC_Q14_buf = v142;
}


