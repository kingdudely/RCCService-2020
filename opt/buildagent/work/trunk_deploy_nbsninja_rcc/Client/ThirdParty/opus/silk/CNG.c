// Address: 0x24a7360 | Name: silk_CNG_Reset
void __fastcall silk_CNG_Reset(silk_decoder_state *psDec)
{
  __int64 LPC_order; // r10
  int v2; // esi
  unsigned int v3; // eax
  __int64 v4; // r9
  __m128i si128; // xmm1
  __m128i v6; // xmm0
  __m128i v7; // xmm3
  __m128i v8; // xmm1
  __m128i v9; // xmm1
  __m128i v10; // xmm2
  unsigned __int64 v11; // rdx
  __int64 v12; // rsi
  __m128i v13; // xmm4
  __m128i v14; // xmm5
  __m128i v15; // xmm5
  __m128i v16; // xmm4
  __m128i v17; // xmm1
  __m128i v18; // xmm3
  __int64 v19; // r10
  int v20; // esi
  __int64 v21; // rcx

  LPC_order = (unsigned int)psDec->LPC_order;
  v2 = 0;
  v3 = 0x7FFF / ((int)LPC_order + 1);
  if ( (int)LPC_order > 0 )
  {
    if ( (unsigned int)LPC_order < 0x10 )
    {
      v4 = 0;
LABEL_11:
      v19 = LPC_order - v4;
      v20 = v3 + v2;
      v21 = 0;
      do
      {
        psDec->sCNG.CNG_smth_NLSF_Q15[v4 + v21] = v20;
        v20 += v3;
        ++v21;
      }
      while ( v19 != v21 );
      goto LABEL_13;
    }
    v4 = (unsigned int)LPC_order & 0xFFFFFFF0;
    si128 = _mm_load_si128((const __m128i *)&xmmword_3E5B80);
    v6 = _mm_shuffle_epi32(_mm_cvtsi32_si128(v3), 0);
    v7 = _mm_unpacklo_epi32(
           _mm_shuffle_epi32(_mm_mul_epu32(si128, v6), 232),
           _mm_shuffle_epi32(_mm_mul_epu32(_mm_shuffle_epi32(si128, 245), v6), 232));
    v8 = _mm_load_si128((const __m128i *)&xmmword_3E95D0);
    v9 = _mm_unpacklo_epi32(
           _mm_shuffle_epi32(_mm_mul_epu32(v8, v6), 232),
           _mm_shuffle_epi32(_mm_mul_epu32(_mm_shuffle_epi32(v8, 245), v6), 232));
    v10 = _mm_shuffle_epi32(_mm_cvtsi32_si128(8 * v3), 0);
    if ( v4 == 16 )
    {
      v12 = 0;
    }
    else
    {
      v11 = (((unsigned __int8)((unsigned __int64)(v4 - 16) >> 4) + 1) & 1) - (((unsigned __int64)(v4 - 16) >> 4) + 1);
      v12 = 0;
      do
      {
        v13 = _mm_add_epi32(v9, v10);
        v14 = _mm_add_epi32(v7, v10);
        *(__m128i *)&psDec->sCNG.CNG_smth_NLSF_Q15[v12 * 2] = _mm_packs_epi32(
                                                                _mm_srai_epi32(
                                                                  _mm_slli_epi32(_mm_add_epi32(v9, v6), 0x10u),
                                                                  0x10u),
                                                                _mm_srai_epi32(
                                                                  _mm_slli_epi32(_mm_add_epi32(v7, v6), 0x10u),
                                                                  0x10u));
        *(__m128i *)&psDec->sCNG.CNG_smth_NLSF_Q15[v12 * 2 + 8] = _mm_packs_epi32(
                                                                    _mm_srai_epi32(
                                                                      _mm_slli_epi32(_mm_add_epi32(v13, v6), 0x10u),
                                                                      0x10u),
                                                                    _mm_srai_epi32(
                                                                      _mm_slli_epi32(_mm_add_epi32(v14, v6), 0x10u),
                                                                      0x10u));
        v15 = _mm_add_epi32(v14, v10);
        v16 = _mm_add_epi32(v13, v10);
        v17 = _mm_add_epi32(v16, v10);
        v18 = _mm_add_epi32(v15, v10);
        *(__m128i *)&psDec->sCNG.CNG_synth_state[v12] = _mm_packs_epi32(
                                                          _mm_srai_epi32(
                                                            _mm_slli_epi32(_mm_add_epi32(v16, v6), 0x10u),
                                                            0x10u),
                                                          _mm_srai_epi32(
                                                            _mm_slli_epi32(_mm_add_epi32(v15, v6), 0x10u),
                                                            0x10u));
        *(__m128i *)&psDec->sCNG.CNG_synth_state[v12 + 4] = _mm_packs_epi32(
                                                              _mm_srai_epi32(
                                                                _mm_slli_epi32(_mm_add_epi32(v17, v6), 0x10u),
                                                                0x10u),
                                                              _mm_srai_epi32(
                                                                _mm_slli_epi32(_mm_add_epi32(v18, v6), 0x10u),
                                                                0x10u));
        v12 += 16;
        v9 = _mm_add_epi32(v17, v10);
        v7 = _mm_add_epi32(v18, v10);
        v11 += 2LL;
      }
      while ( v11 );
      if ( (((unsigned __int8)((unsigned __int64)(v4 - 16) >> 4) + 1) & 1) == 0 )
        goto LABEL_9;
    }
    *(__m128i *)&psDec->sCNG.CNG_smth_NLSF_Q15[v12 * 2] = _mm_packs_epi32(
                                                            _mm_srai_epi32(
                                                              _mm_slli_epi32(_mm_add_epi32(v9, v6), 0x10u),
                                                              0x10u),
                                                            _mm_srai_epi32(
                                                              _mm_slli_epi32(_mm_add_epi32(v7, v6), 0x10u),
                                                              0x10u));
    *(__m128i *)&psDec->sCNG.CNG_smth_NLSF_Q15[v12 * 2 + 8] = _mm_packs_epi32(
                                                                _mm_srai_epi32(
                                                                  _mm_slli_epi32(
                                                                    _mm_add_epi32(_mm_add_epi32(v9, v10), v6),
                                                                    0x10u),
                                                                  0x10u),
                                                                _mm_srai_epi32(
                                                                  _mm_slli_epi32(
                                                                    _mm_add_epi32(_mm_add_epi32(v10, v7), v6),
                                                                    0x10u),
                                                                  0x10u));
LABEL_9:
    if ( v4 == LPC_order )
      goto LABEL_13;
    v2 = v4 * v3;
    goto LABEL_11;
  }
LABEL_13:
  *(_QWORD *)&psDec->sCNG.CNG_smth_Gain_Q16 = 0x30788000000000LL;
}


// Address: 0x24a75e0 | Name: silk_CNG
void __fastcall silk_CNG(silk_decoder_state *psDec, silk_decoder_control *psDecCtrl, opus_int16 *frame, int length)
{
  __m128i v4; // xmm1
  __m128i v5; // xmm2
  __m128i v6; // xmm3
  __m128i v7; // xmm4
  __m128i v8; // xmm5
  __int64 v9; // r10
  int fs_kHz; // ecx
  __int64 LPC_order; // rsi
  int v14; // edi
  unsigned int v15; // eax
  __int64 v16; // rdx
  __m128i si128; // xmm1
  __m128i v18; // xmm0
  __m128i v19; // xmm1
  unsigned __int64 v20; // rbx
  __int64 v21; // rdi
  __m128i v22; // xmm4
  __m128i v23; // xmm5
  __m128i v24; // xmm5
  __m128i v25; // xmm4
  __m128i v26; // xmm1
  __m128i v27; // xmm3
  __m128i v28; // xmm4
  __m128i v29; // xmm2
  __int64 v30; // rsi
  opus_int16 *v31; // rdx
  int v32; // edi
  __int64 v33; // rbx
  __int64 v34; // rax
  __int64 v35; // rcx
  unsigned __int64 v36; // rdi
  __int64 v37; // rdx
  __m128i v38; // xmm0
  __m128i v39; // xmm2
  __m128i v40; // xmm5
  __m128i v41; // xmm3
  __m128i v42; // xmm4
  __m128i v43; // xmm4
  __m128i v44; // xmm2
  __m128i v45; // xmm3
  __m128i v46; // xmm4
  __m128i v47; // xmm2
  __m128i v48; // xmm3
  __m128i v49; // xmm0
  __m128i v50; // xmm3
  __m128i v51; // xmm1
  __m128i v52; // xmm2
  __m128i v53; // xmm3
  int v54; // esi
  __int64 nb_subfr; // rdx
  __int64 v56; // r9
  __int64 v57; // rcx
  int v58; // ebx
  opus_int32 v59; // esi
  __int64 v60; // r13
  opus_int32 v61; // edi
  opus_int32 v62; // eax
  bool v63; // cc
  int v64; // edi
  bool v65; // cc
  opus_int32 v66; // eax
  bool v67; // cc
  int v68; // eax
  opus_int32 v69; // edi
  bool v70; // cc
  __int64 v71; // r9
  opus_int32 v72; // eax
  bool v73; // cc
  __int64 v74; // rax
  int CNG_smth_Gain_Q16; // edx
  __int64 i; // rcx
  opus_int32 v77; // esi
  char *v78; // r13
  unsigned __int64 v79; // rax
  opus_int32 v80; // esi
  unsigned __int64 v81; // rsi
  unsigned __int64 v82; // rax
  unsigned int v83; // esi
  unsigned int v84; // eax
  unsigned int v85; // eax
  int v86; // esi
  int v87; // eax
  unsigned int v88; // esi
  unsigned int v89; // eax
  unsigned int v90; // eax
  signed int v91; // r14d
  int v92; // edx
  int v93; // edx
  __int16 v94; // si
  unsigned int v95; // edx
  __int16 v96; // si
  unsigned int v97; // edx
  int v98; // ecx
  int v99; // eax
  int rand_seed; // ecx
  __int64 v101; // rdx
  int v102; // esi
  __int128 v103; // xmm0
  __int128 v104; // xmm1
  __int128 v105; // xmm2
  unsigned int v106; // r15d
  signed int v107; // r14d
  int v108; // ecx
  int v109; // esi
  int v110; // edi
  int v111; // edx
  __int64 v112; // r8
  __int64 v113; // r9
  __int64 v114; // r10
  __int64 v115; // r11
  int v116; // eax
  __int64 v117; // rsi
  int v118; // eax
  __int64 v119; // rdx
  int v120; // edi
  int v121; // ecx
  int v122; // edi
  unsigned __int64 v123; // r12
  int v124; // eax
  int v125; // edi
  int v126; // edi
  __m128i v127; // xmm0
  __m128i v128; // xmm1
  __m128i v129; // xmm2
  silk_decoder_state *v130; // rax
  __int64 v131; // [rsp+0h] [rbp-100h] BYREF
  __int64 v132; // [rsp+8h] [rbp-F8h]
  __int64 v133; // [rsp+10h] [rbp-F0h]
  __int64 v134; // [rsp+18h] [rbp-E8h]
  __int64 v135; // [rsp+20h] [rbp-E0h]
  __int64 v136; // [rsp+28h] [rbp-D8h]
  __int64 v137; // [rsp+30h] [rbp-D0h]
  __int64 v138; // [rsp+38h] [rbp-C8h]
  __int64 v139; // [rsp+40h] [rbp-C0h]
  __int64 v140; // [rsp+48h] [rbp-B8h]
  __int64 v141; // [rsp+50h] [rbp-B0h]
  __int64 v142; // [rsp+58h] [rbp-A8h]
  __int64 v143; // [rsp+60h] [rbp-A0h]
  __int64 v144; // [rsp+68h] [rbp-98h]
  __int64 v145; // [rsp+70h] [rbp-90h]
  __int64 v146; // [rsp+78h] [rbp-88h]
  __int64 v147; // [rsp+80h] [rbp-80h]
  __int64 *v148; // [rsp+88h] [rbp-78h]
  opus_int16 *framea; // [rsp+90h] [rbp-70h]
  silk_decoder_state *psDeca; // [rsp+98h] [rbp-68h]
  opus_int32 LPC_pred_Q10; // [rsp+A4h] [rbp-5Ch]
  __int64 v152; // [rsp+A8h] [rbp-58h]
  opus_int16 A_Q12[16]; // [rsp+B0h] [rbp-50h] BYREF
  unsigned __int64 v154; // [rsp+D0h] [rbp-30h]

  v9 = (unsigned int)length;
  framea = frame;
  v154 = __readfsqword(0x28u);
  fs_kHz = psDec->fs_kHz;
  if ( fs_kHz != psDec->sCNG.fs_kHz )
  {
    LPC_order = (unsigned int)psDec->LPC_order;
    v14 = 0;
    v15 = 0x7FFF / ((int)LPC_order + 1);
    if ( (int)LPC_order <= 0 )
      goto LABEL_14;
    if ( (unsigned int)LPC_order < 0x10 )
    {
      v16 = 0;
      goto LABEL_12;
    }
    v16 = (unsigned int)LPC_order & 0xFFFFFFF0;
    si128 = _mm_load_si128((const __m128i *)&xmmword_3E5B80);
    v18 = _mm_shuffle_epi32(_mm_cvtsi32_si128(v15), 0);
    v6 = _mm_unpacklo_epi32(
           _mm_shuffle_epi32(_mm_mul_epu32(si128, v18), 232),
           _mm_shuffle_epi32(_mm_mul_epu32(_mm_shuffle_epi32(si128, 245), v18), 232));
    v19 = _mm_load_si128((const __m128i *)&xmmword_3E95D0);
    v4 = _mm_unpacklo_epi32(
           _mm_shuffle_epi32(_mm_mul_epu32(v19, v18), 232),
           _mm_shuffle_epi32(_mm_mul_epu32(_mm_shuffle_epi32(v19, 245), v18), 232));
    v5 = _mm_shuffle_epi32(_mm_cvtsi32_si128(8 * v15), 0);
    if ( v16 == 16 )
    {
      v21 = 0;
    }
    else
    {
      v20 = (((unsigned __int8)((unsigned __int64)(v16 - 16) >> 4) + 1) & 1) - (((unsigned __int64)(v16 - 16) >> 4) + 1);
      v21 = 0;
      do
      {
        v22 = _mm_add_epi32(v4, v5);
        v23 = _mm_add_epi32(v6, v5);
        *(__m128i *)&psDec->sCNG.CNG_smth_NLSF_Q15[v21 * 2] = _mm_packs_epi32(
                                                                _mm_srai_epi32(
                                                                  _mm_slli_epi32(_mm_add_epi32(v4, v18), 0x10u),
                                                                  0x10u),
                                                                _mm_srai_epi32(
                                                                  _mm_slli_epi32(_mm_add_epi32(v6, v18), 0x10u),
                                                                  0x10u));
        *(__m128i *)&psDec->sCNG.CNG_smth_NLSF_Q15[v21 * 2 + 8] = _mm_packs_epi32(
                                                                    _mm_srai_epi32(
                                                                      _mm_slli_epi32(_mm_add_epi32(v22, v18), 0x10u),
                                                                      0x10u),
                                                                    _mm_srai_epi32(
                                                                      _mm_slli_epi32(_mm_add_epi32(v23, v18), 0x10u),
                                                                      0x10u));
        v24 = _mm_add_epi32(v23, v5);
        v25 = _mm_add_epi32(v22, v5);
        v26 = _mm_add_epi32(v25, v5);
        v27 = _mm_add_epi32(v24, v5);
        v8 = _mm_srai_epi32(_mm_slli_epi32(_mm_add_epi32(v24, v18), 0x10u), 0x10u);
        v7 = _mm_packs_epi32(_mm_srai_epi32(_mm_slli_epi32(_mm_add_epi32(v25, v18), 0x10u), 0x10u), v8);
        *(__m128i *)&psDec->sCNG.CNG_synth_state[v21] = v7;
        *(__m128i *)&psDec->sCNG.CNG_synth_state[v21 + 4] = _mm_packs_epi32(
                                                              _mm_srai_epi32(
                                                                _mm_slli_epi32(_mm_add_epi32(v26, v18), 0x10u),
                                                                0x10u),
                                                              _mm_srai_epi32(
                                                                _mm_slli_epi32(_mm_add_epi32(v27, v18), 0x10u),
                                                                0x10u));
        v21 += 16;
        v4 = _mm_add_epi32(v26, v5);
        v6 = _mm_add_epi32(v27, v5);
        v20 += 2LL;
      }
      while ( v20 );
      if ( (((unsigned __int8)((unsigned __int64)(v16 - 16) >> 4) + 1) & 1) == 0 )
      {
LABEL_10:
        if ( v16 != LPC_order )
        {
          v14 = v16 * v15;
LABEL_12:
          v30 = LPC_order - v16;
          v31 = &psDec->sCNG.CNG_smth_NLSF_Q15[v16];
          v32 = v15 + v14;
          v33 = 0;
          do
          {
            v31[v33] = v32;
            v32 += v15;
            ++v33;
          }
          while ( v30 != v33 );
        }
LABEL_14:
        *(_QWORD *)&psDec->sCNG.CNG_smth_Gain_Q16 = 0x30788000000000LL;
        psDec->sCNG.fs_kHz = fs_kHz;
        goto LABEL_15;
      }
    }
    v28 = _mm_add_epi32(v4, v5);
    v29 = _mm_add_epi32(v5, v6);
    v6 = _mm_srai_epi32(_mm_slli_epi32(_mm_add_epi32(v6, v18), 0x10u), 0x10u);
    v4 = _mm_packs_epi32(_mm_srai_epi32(_mm_slli_epi32(_mm_add_epi32(v4, v18), 0x10u), 0x10u), v6);
    v5 = _mm_srai_epi32(_mm_slli_epi32(_mm_add_epi32(v29, v18), 0x10u), 0x10u);
    v7 = _mm_packs_epi32(_mm_srai_epi32(_mm_slli_epi32(_mm_add_epi32(v28, v18), 0x10u), 0x10u), v5);
    *(__m128i *)&psDec->sCNG.CNG_smth_NLSF_Q15[v21 * 2] = v4;
    *(__m128i *)&psDec->sCNG.CNG_smth_NLSF_Q15[v21 * 2 + 8] = v7;
    goto LABEL_10;
  }
LABEL_15:
  if ( psDec->lossCnt )
    goto LABEL_65;
  if ( !psDec->prevSignalType )
  {
    v34 = psDec->LPC_order;
    if ( v34 > 0 )
    {
      if ( (unsigned int)v34 > 7 )
      {
        v35 = v34 & 0x7FFFFFF8;
        if ( (v34 & 0xFFFFFFFFFFFFFFF8LL) == 8 )
        {
          v37 = 0;
        }
        else
        {
          v36 = (((unsigned __int8)(((v34 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 1)
              - ((((v34 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3)
               + 1);
          v37 = 0;
          v38 = _mm_load_si128((const __m128i *)&xmmword_3E9BA0);
          do
          {
            v39 = _mm_loadu_si128((const __m128i *)&psDec->sCNG.CNG_smth_NLSF_Q15[v37]);
            v4 = _mm_loadu_si128((const __m128i *)&psDec->sCNG.CNG_smth_NLSF_Q15[v37 + 8]);
            v40 = _mm_srai_epi32(_mm_unpackhi_epi16(v8, v39), 0x10u);
            v41 = _mm_sub_epi32(
                    _mm_srai_epi32(
                      _mm_unpacklo_epi16(v6, _mm_loadl_epi64((const __m128i *)&psDec->prevNLSF_Q15[v37 + 4])),
                      0x10u),
                    v40);
            v42 = _mm_sub_epi32(
                    _mm_srai_epi32(
                      _mm_unpacklo_epi16(v7, _mm_loadl_epi64((const __m128i *)&psDec->prevNLSF_Q15[v37])),
                      0x10u),
                    _mm_srai_epi32(_mm_unpacklo_epi16(v40, v39), 0x10u));
            v8 = _mm_shuffle_epi32(_mm_mul_epu32(_mm_shuffle_epi32(v42, 245), v38), 232);
            v43 = _mm_add_epi16(
                    _mm_packs_epi32(
                      _mm_srai_epi32(
                        _mm_slli_epi32(
                          _mm_srli_epi32(_mm_unpacklo_epi32(_mm_shuffle_epi32(_mm_mul_epu32(v42, v38), 232), v8), 0x10u),
                          0x10u),
                        0x10u),
                      _mm_srai_epi32(
                        _mm_slli_epi32(
                          _mm_srli_epi32(
                            _mm_unpacklo_epi32(
                              _mm_shuffle_epi32(_mm_mul_epu32(v41, v38), 232),
                              _mm_shuffle_epi32(_mm_mul_epu32(_mm_shuffle_epi32(v41, 245), v38), 232)),
                            0x10u),
                          0x10u),
                        0x10u)),
                    v39);
            *(__m128i *)&psDec->sCNG.CNG_smth_NLSF_Q15[v37] = v43;
            v44 = _mm_loadl_epi64((const __m128i *)&psDec->prevNLSF_Q15[v37 + 12]);
            v45 = _mm_loadl_epi64((const __m128i *)&psDec->prevNLSF_Q15[v37 + 8]);
            v46 = _mm_srai_epi32(_mm_unpackhi_epi16(v43, v4), 0x10u);
            v47 = _mm_sub_epi32(_mm_srai_epi32(_mm_unpacklo_epi16(v44, v44), 0x10u), v46);
            v48 = _mm_sub_epi32(
                    _mm_srai_epi32(_mm_unpacklo_epi16(v45, v45), 0x10u),
                    _mm_srai_epi32(_mm_unpacklo_epi16(v46, v4), 0x10u));
            v7 = _mm_shuffle_epi32(_mm_mul_epu32(_mm_shuffle_epi32(v48, 245), v38), 232);
            v5 = _mm_srai_epi32(
                   _mm_slli_epi32(
                     _mm_srli_epi32(
                       _mm_unpacklo_epi32(
                         _mm_shuffle_epi32(_mm_mul_epu32(v47, v38), 232),
                         _mm_shuffle_epi32(_mm_mul_epu32(_mm_shuffle_epi32(v47, 245), v38), 232)),
                       0x10u),
                     0x10u),
                   0x10u);
            v6 = _mm_add_epi16(
                   _mm_packs_epi32(
                     _mm_srai_epi32(
                       _mm_slli_epi32(
                         _mm_srli_epi32(_mm_unpacklo_epi32(_mm_shuffle_epi32(_mm_mul_epu32(v48, v38), 232), v7), 0x10u),
                         0x10u),
                       0x10u),
                     v5),
                   v4);
            *(__m128i *)&psDec->sCNG.CNG_smth_NLSF_Q15[v37 + 8] = v6;
            v37 += 16;
            v36 += 2LL;
          }
          while ( v36 );
        }
        if ( (((unsigned __int8)(((v34 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 1) != 0 )
        {
          v49 = _mm_loadu_si128((const __m128i *)&psDec->sCNG.CNG_smth_NLSF_Q15[v37]);
          v50 = _mm_srai_epi32(_mm_unpackhi_epi16(v6, v49), 0x10u);
          v51 = _mm_sub_epi32(
                  _mm_srai_epi32(
                    _mm_unpacklo_epi16(v4, _mm_loadl_epi64((const __m128i *)&psDec->prevNLSF_Q15[v37 + 4])),
                    0x10u),
                  v50);
          v52 = _mm_sub_epi32(
                  _mm_srai_epi32(
                    _mm_unpacklo_epi16(v5, _mm_loadl_epi64((const __m128i *)&psDec->prevNLSF_Q15[v37])),
                    0x10u),
                  _mm_srai_epi32(_mm_unpacklo_epi16(v50, v49), 0x10u));
          v53 = _mm_load_si128((const __m128i *)&xmmword_3E9BA0);
          *(__m128i *)&psDec->sCNG.CNG_smth_NLSF_Q15[v37] = _mm_add_epi16(
                                                              _mm_packs_epi32(
                                                                _mm_srai_epi32(
                                                                  _mm_slli_epi32(
                                                                    _mm_srli_epi32(
                                                                      _mm_unpacklo_epi32(
                                                                        _mm_shuffle_epi32(_mm_mul_epu32(v52, v53), 232),
                                                                        _mm_shuffle_epi32(
                                                                          _mm_mul_epu32(
                                                                            _mm_shuffle_epi32(v52, 245),
                                                                            v53),
                                                                          232)),
                                                                      0x10u),
                                                                    0x10u),
                                                                  0x10u),
                                                                _mm_srai_epi32(
                                                                  _mm_slli_epi32(
                                                                    _mm_srli_epi32(
                                                                      _mm_unpacklo_epi32(
                                                                        _mm_shuffle_epi32(_mm_mul_epu32(v51, v53), 232),
                                                                        _mm_shuffle_epi32(
                                                                          _mm_mul_epu32(
                                                                            _mm_shuffle_epi32(v51, 245),
                                                                            v53),
                                                                          232)),
                                                                      0x10u),
                                                                    0x10u),
                                                                  0x10u)),
                                                              v49);
        }
        if ( v35 == v34 )
          goto LABEL_30;
      }
      else
      {
        v35 = 0;
      }
      do
      {
        v54 = psDec->sCNG.CNG_smth_NLSF_Q15[v35];
        psDec->sCNG.CNG_smth_NLSF_Q15[v35] = v54 + ((unsigned int)(16348 * (psDec->prevNLSF_Q15[v35] - v54)) >> 16);
        ++v35;
      }
      while ( v35 < v34 );
    }
LABEL_30:
    nb_subfr = psDec->nb_subfr;
    if ( nb_subfr <= 0 )
    {
      v60 = v9;
      v58 = 0;
    }
    else
    {
      v56 = nb_subfr & 3;
      if ( (unsigned __int64)(nb_subfr - 1) >= 3 )
      {
        v57 = 0;
        v58 = 0;
        v59 = 0;
        do
        {
          v61 = psDecCtrl->Gains_Q16[v57];
          v62 = psDecCtrl->Gains_Q16[v57 + 1];
          v63 = v61 <= v59;
          if ( v61 >= v59 )
            v59 = psDecCtrl->Gains_Q16[v57];
          if ( !v63 )
            v58 = v57;
          v64 = v57 + 1;
          v65 = v62 <= v59;
          if ( v62 >= v59 )
            v59 = psDecCtrl->Gains_Q16[v57 + 1];
          if ( v65 )
            v64 = v58;
          v66 = psDecCtrl->Gains_Q16[v57 + 2];
          v67 = v66 <= v59;
          if ( v66 >= v59 )
            v59 = psDecCtrl->Gains_Q16[v57 + 2];
          v68 = v57 + 2;
          if ( v67 )
            v68 = v64;
          v69 = psDecCtrl->Gains_Q16[v57 + 3];
          v58 = v57 + 3;
          v70 = v69 <= v59;
          if ( v69 >= v59 )
            v59 = psDecCtrl->Gains_Q16[v57 + 3];
          if ( v70 )
            v58 = v68;
          v57 += 4;
        }
        while ( nb_subfr - v56 != v57 );
      }
      else
      {
        v57 = 0;
        v58 = 0;
        v59 = 0;
      }
      v60 = v9;
      if ( (nb_subfr & 3) != 0 )
      {
        v71 = -v56;
        do
        {
          v72 = psDecCtrl->Gains_Q16[v57];
          v73 = v72 <= v59;
          if ( v72 >= v59 )
            v59 = psDecCtrl->Gains_Q16[v57];
          if ( !v73 )
            v58 = v57;
          ++v57;
          ++v71;
        }
        while ( v71 );
      }
    }
    memmove(&psDec->sCNG.CNG_exc_buf_Q14[psDec->subfr_length], &psDec->sCNG, 4 * psDec->subfr_length * (nb_subfr - 1));
    memcpy(&psDec->sCNG, &psDec->exc_Q14[psDec->subfr_length * (__int64)v58], 4LL * psDec->subfr_length);
    v74 = psDec->nb_subfr;
    v9 = v60;
    if ( v74 > 0 )
    {
      CNG_smth_Gain_Q16 = psDec->sCNG.CNG_smth_Gain_Q16;
      for ( i = 0; i < v74; ++i )
      {
        v77 = ((unsigned __int64)(4634 * (psDecCtrl->Gains_Q16[i] - (__int64)CNG_smth_Gain_Q16)) >> 16)
            + CNG_smth_Gain_Q16;
        psDec->sCNG.CNG_smth_Gain_Q16 = v77;
        CNG_smth_Gain_Q16 = psDecCtrl->Gains_Q16[i];
        if ( CNG_smth_Gain_Q16 >= (int)((unsigned __int64)(46396LL * v77) >> 16) )
          CNG_smth_Gain_Q16 = v77;
        psDec->sCNG.CNG_smth_Gain_Q16 = CNG_smth_Gain_Q16;
      }
    }
  }
  if ( !psDec->lossCnt )
  {
    memset(psDec->sCNG.CNG_synth_state, 0, 4LL * psDec->LPC_order);
    return;
  }
LABEL_65:
  v78 = (char *)&v131 - ((4LL * (unsigned int)(v9 + 16) + 15) & 0xFFFFFFFFFFFFFFF0LL);
  v79 = (unsigned __int64)(psDec->sPLC.randScale_Q14 * (__int64)psDec->sPLC.prevGain_Q16[1]) >> 16;
  v80 = psDec->sCNG.CNG_smth_Gain_Q16;
  v148 = &v131;
  if ( (int)v79 <= 0x1FFFFF && v80 < (int)&unk_800001 )
  {
    v81 = (unsigned __int64)(v80 * (__int64)v80) >> 16;
    v82 = ((unsigned __int64)((int)v79 * (__int64)(int)v79) >> 11) & 0xFFFFFFE0;
    v63 = (int)v81 <= (int)v82;
    v83 = v81 - v82;
    if ( !v63 )
    {
      if ( v83 )
      {
        _BitScanReverse(&v84, v83);
        v85 = v84 ^ 0x1F;
      }
      else
      {
        v85 = 32;
      }
      v93 = 24 - v85;
      if ( v85 != 24 )
      {
        if ( v93 < 0 )
          v83 = (v83 << (v85 - 24)) | (v83 >> (v93 + 32));
        else
          LOBYTE(v83) = __ROR4__(v83, v93);
      }
      v96 = v83 & 0x7F;
      v97 = 0x8000;
      if ( (v85 & 1) == 0 )
        v97 = 46214;
      v91 = ((unsigned int)(((int)(v97 >> (v85 >> 1)) * (unsigned __int64)(unsigned __int16)(213 * v96)) >> 16)
           + (v97 >> (v85 >> 1))) << 8;
      goto LABEL_91;
    }
LABEL_73:
    v91 = 0;
    goto LABEL_91;
  }
  v86 = (v80 >> 16) * (v80 >> 16);
  v87 = 32 * ((int)v79 >> 16) * ((int)v79 >> 16);
  v63 = v86 <= v87;
  v88 = v86 - v87;
  if ( v63 )
    goto LABEL_73;
  if ( v88 )
  {
    _BitScanReverse(&v89, v88);
    v90 = v89 ^ 0x1F;
  }
  else
  {
    v90 = 32;
  }
  v92 = 24 - v90;
  if ( v90 != 24 )
  {
    if ( v92 < 0 )
      v88 = (v88 << (v90 - 24)) | (v88 >> (v92 + 32));
    else
      LOBYTE(v88) = __ROR4__(v88, v92);
  }
  v94 = v88 & 0x7F;
  v95 = 0x8000;
  if ( (v90 & 1) == 0 )
    v95 = 46214;
  v91 = ((v95 >> (v90 >> 1)) + (((v95 >> (v90 >> 1)) * (unsigned __int16)(213 * v94)) >> 16)) << 16;
LABEL_91:
  v98 = 255;
  do
  {
    v99 = v98;
    v98 >>= 1;
  }
  while ( v99 > (int)v9 );
  rand_seed = psDec->sCNG.rand_seed;
  v152 = v9;
  if ( (int)v9 <= 0 )
    goto LABEL_100;
  if ( (_DWORD)v9 == 1 )
  {
    v101 = 0;
  }
  else
  {
    v101 = 0;
    do
    {
      v102 = 196314165 * rand_seed + 907633515;
      *(_DWORD *)&v78[4 * v101 + 64] = psDec->sCNG.CNG_exc_buf_Q14[v99 & (v102 >> 24)];
      rand_seed = 196314165 * v102 + 907633515;
      *(_DWORD *)&v78[4 * v101 + 68] = psDec->sCNG.CNG_exc_buf_Q14[v99 & (rand_seed >> 24)];
      v101 += 2;
    }
    while ( (unsigned int)v9 - (unsigned __int64)(v9 & 1) != v101 );
    if ( (v9 & 1) == 0 )
      goto LABEL_100;
  }
  rand_seed = 196314165 * rand_seed + 907633515;
  *(_DWORD *)&v78[4 * v101 + 64] = psDec->sCNG.CNG_exc_buf_Q14[v99 & (rand_seed >> 24)];
LABEL_100:
  psDec->sCNG.rand_seed = rand_seed;
  silk_NLSF2A(A_Q12, psDec->sCNG.CNG_smth_NLSF_Q15, psDec->LPC_order, psDec->arch);
  v103 = *(_OWORD *)psDec->sCNG.CNG_synth_state;
  v104 = *(_OWORD *)&psDec->sCNG.CNG_synth_state[4];
  v105 = *(_OWORD *)&psDec->sCNG.CNG_synth_state[8];
  *((_OWORD *)v78 + 3) = *(_OWORD *)&psDec->sCNG.CNG_synth_state[12];
  *((_OWORD *)v78 + 2) = v105;
  *((_OWORD *)v78 + 1) = v104;
  *(_OWORD *)v78 = v103;
  psDeca = psDec;
  v106 = psDec->LPC_order;
  if ( v106 != 10 && v106 != 16 )
    celt_fatal(
      "assertion failed: psDec->LPC_order == 10 || psDec->LPC_order == 16",
      "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/ThirdParty/opus/silk/CNG.c",
      153);
  psDeca = (silk_decoder_state *)((char *)psDeca + 4108);
  if ( (int)v152 > 0 )
  {
    LPC_pred_Q10 = v106 >> 1;
    v131 = A_Q12[0];
    v132 = A_Q12[1];
    v133 = A_Q12[2];
    v134 = A_Q12[3];
    v135 = A_Q12[4];
    v136 = A_Q12[5];
    v137 = A_Q12[6];
    v138 = A_Q12[7];
    v139 = A_Q12[8];
    v140 = A_Q12[9];
    v142 = A_Q12[10];
    v141 = v91 >> 6;
    v143 = A_Q12[11];
    v144 = A_Q12[12];
    v145 = A_Q12[13];
    v146 = A_Q12[14];
    v147 = A_Q12[15];
    v107 = *((_DWORD *)v78 + 15);
    v108 = *((_DWORD *)v78 + 13);
    v109 = *((_DWORD *)v78 + 11);
    v110 = *((_DWORD *)v78 + 7);
    v111 = *((_DWORD *)v78 + 9);
    v112 = (unsigned int)v152;
    v113 = 0;
    while ( 1 )
    {
      v114 = *(int *)&v78[4 * v113 + 56];
      v115 = *(int *)&v78[4 * v113 + 48];
      v116 = LPC_pred_Q10
           + ((unsigned __int64)(v131 * v107) >> 16)
           + ((unsigned __int64)(v114 * v132) >> 16)
           + ((unsigned __int64)(v133 * v108) >> 16)
           + ((unsigned __int64)(v115 * v134) >> 16)
           + ((unsigned __int64)(v135 * v109) >> 16);
      v117 = *(int *)&v78[4 * v113 + 40];
      v118 = v116 + ((unsigned __int64)(v117 * v136) >> 16) + ((unsigned __int64)(v137 * v111) >> 16);
      v119 = *(int *)&v78[4 * v113 + 32];
      v120 = v118
           + ((unsigned __int64)(v119 * v138) >> 16)
           + ((unsigned __int64)(v139 * v110) >> 16)
           + ((unsigned __int64)(v140 * *(int *)&v78[4 * v113 + 24]) >> 16);
      if ( v106 == 16 )
        v120 += ((unsigned __int64)(v142 * *(int *)&v78[4 * v113 + 20]) >> 16)
              + ((unsigned __int64)(v143 * *(int *)&v78[4 * v113 + 16]) >> 16)
              + ((unsigned __int64)(v144 * *(int *)&v78[4 * v113 + 12]) >> 16)
              + ((unsigned __int64)(v145 * *(int *)&v78[4 * v113 + 8]) >> 16)
              + ((unsigned __int64)(v146 * *(int *)&v78[4 * v113 + 4]) >> 16)
              + ((unsigned __int64)(v147 * *(int *)&v78[4 * v113]) >> 16);
      v121 = *(_DWORD *)&v78[4 * v113 + 64];
      if ( v120 <= -134217729 )
        v120 = -134217728;
      if ( v120 >= 0x8000000 )
        v120 = 0x7FFFFFF;
      v122 = 16 * v120;
      if ( v121 + v122 < 0 )
        break;
      v107 = 0x80000000;
      if ( (v121 & v122) >= 0 )
        goto LABEL_114;
LABEL_115:
      *(_DWORD *)&v78[4 * v113 + 64] = v107;
      v123 = (unsigned __int64)(v141 * v107) >> 16;
      v124 = -32768;
      if ( (int)v123 >= -8388736 )
        v124 = (((int)v123 >> 7) + 1) >> 1;
      v125 = 0x7FFF;
      if ( (int)v123 <= (int)&unk_7FFF7F )
        v125 = v124;
      v126 = framea[v113] + v125;
      if ( v126 <= -32769 )
        v126 = -32768;
      if ( v126 >= 0x7FFF )
        LOWORD(v126) = 0x7FFF;
      framea[v113++] = v126;
      v110 = v119;
      v111 = v117;
      v109 = v115;
      v108 = v114;
      if ( v112 == v113 )
        goto LABEL_124;
    }
    v107 = 0x7FFFFFFF;
    if ( (v121 | v122) >= 0 )
      goto LABEL_115;
LABEL_114:
    v107 = v121 + v122;
    goto LABEL_115;
  }
LABEL_124:
  v127 = _mm_loadu_si128((const __m128i *)&v78[4 * (int)v152]);
  v128 = _mm_loadu_si128((const __m128i *)&v78[4 * (int)v152 + 16]);
  v129 = _mm_loadu_si128((const __m128i *)&v78[4 * (int)v152 + 32]);
  v130 = psDeca;
  *(__m128i *)&psDeca->exc_Q14[11] = _mm_loadu_si128((const __m128i *)&v78[4 * (int)v152 + 48]);
  *(__m128i *)&v130->exc_Q14[7] = v129;
  *(__m128i *)&v130->exc_Q14[3] = v128;
  *(__m128i *)&v130->prev_gain_Q16 = v127;
}


