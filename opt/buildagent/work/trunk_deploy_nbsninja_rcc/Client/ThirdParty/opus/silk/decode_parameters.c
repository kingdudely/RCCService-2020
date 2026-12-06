// Address: 0x24a9760 | Name: silk_decode_parameters
void __fastcall silk_decode_parameters(silk_decoder_state *psDec, silk_decoder_control *psDecCtrl, int condCoding)
{
  __m128i v3; // xmm2
  __m128i v4; // xmm3
  __m128i v7; // xmm4
  signed int NLSFInterpCoef_Q2; // eax
  __int64 LPC_order; // rdx
  __int64 v10; // rcx
  __m128i v11; // xmm0
  unsigned __int64 v12; // rdi
  unsigned __int64 v13; // rsi
  __m128i v14; // xmm1
  __m128i v15; // xmm2
  __m128i v16; // xmm5
  __m128i v17; // xmm5
  __m128i v18; // xmm3
  __m128i v19; // xmm3
  __m128i v20; // xmm4
  __m128i v21; // xmm3
  __m128i v22; // xmm5
  __m128i v23; // xmm5
  __m128i v24; // xmm3
  __m128i v25; // xmm3
  __m128i v26; // xmm1
  __m128i v27; // xmm4
  __m128i v28; // xmm4
  __m128i v29; // xmm2
  __m128i v30; // xmm2
  __m128i v31; // xmm5
  int v32; // esi
  __int64 v33; // r13
  __int64 nb_subfr; // rax
  const opus_int8 *v35; // rcx
  __int64 v36; // rdx
  __int64 i; // rsi
  __int64 v38; // rdi
  int v39; // ebp
  _OWORD v40[2]; // [rsp+0h] [rbp-78h] BYREF
  opus_int16 NLSF[4]; // [rsp+20h] [rbp-58h] BYREF
  _QWORD v42[10]; // [rsp+28h] [rbp-50h] BYREF

  v42[3] = __readfsqword(0x28u);
  silk_gains_dequant(
    psDecCtrl->Gains_Q16,
    psDec->indices.GainsIndices,
    &psDec->LastGainIndex,
    condCoding == 2,
    psDec->nb_subfr);
  silk_NLSF_decode(NLSF, psDec->indices.NLSFIndices, psDec->psNLSF_CB);
  silk_NLSF2A(psDecCtrl->PredCoef_Q12[1], NLSF, psDec->LPC_order, psDec->arch);
  if ( psDec->first_frame_after_reset == 1 )
  {
    psDec->indices.NLSFInterpCoef_Q2 = 4;
LABEL_7:
    memcpy(psDecCtrl->PredCoef_Q12, psDecCtrl->PredCoef_Q12[1], 2LL * psDec->LPC_order);
    goto LABEL_16;
  }
  NLSFInterpCoef_Q2 = psDec->indices.NLSFInterpCoef_Q2;
  if ( NLSFInterpCoef_Q2 > 3 )
    goto LABEL_7;
  LPC_order = psDec->LPC_order;
  if ( LPC_order <= 0 )
    goto LABEL_15;
  if ( (unsigned int)LPC_order < 8 )
  {
    v10 = 0;
    goto LABEL_14;
  }
  v10 = LPC_order & 0x7FFFFFF8;
  v11 = _mm_shuffle_epi32(_mm_cvtsi32_si128(NLSFInterpCoef_Q2), 0);
  if ( (LPC_order & 0xFFFFFFFFFFFFFFF8LL) == 8 )
  {
    v13 = 0;
    if ( (((unsigned __int8)(((LPC_order & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 1) != 0 )
    {
LABEL_12:
      v26 = _mm_loadu_si128((const __m128i *)&psDec->prevNLSF_Q15[v13]);
      v27 = _mm_loadl_epi64((const __m128i *)&v42[v13 / 4]);
      v28 = _mm_sub_epi32(
              _mm_srai_epi32(_mm_unpacklo_epi16(v27, v27), 0x10u),
              _mm_srai_epi32(_mm_unpackhi_epi16(v3, v26), 0x10u));
      v29 = _mm_loadl_epi64((const __m128i *)&NLSF[v13]);
      v30 = _mm_sub_epi32(
              _mm_srai_epi32(_mm_unpacklo_epi16(v29, v29), 0x10u),
              _mm_srai_epi32(_mm_unpacklo_epi16(v4, v26), 0x10u));
      v31 = _mm_shuffle_epi32(v11, 245);
      v40[v13 / 8] = _mm_add_epi16(
                       _mm_packs_epi32(
                         _mm_srai_epi32(
                           _mm_slli_epi32(
                             _mm_srli_epi32(
                               _mm_unpacklo_epi32(
                                 _mm_shuffle_epi32(_mm_mul_epu32(v11, v30), 232),
                                 _mm_shuffle_epi32(_mm_mul_epu32(_mm_shuffle_epi32(v30, 245), v31), 232)),
                               2u),
                             0x10u),
                           0x10u),
                         _mm_srai_epi32(
                           _mm_slli_epi32(
                             _mm_srli_epi32(
                               _mm_unpacklo_epi32(
                                 _mm_shuffle_epi32(_mm_mul_epu32(v28, v11), 232),
                                 _mm_shuffle_epi32(_mm_mul_epu32(_mm_shuffle_epi32(v28, 245), v31), 232)),
                               2u),
                             0x10u),
                           0x10u)),
                       v26);
    }
  }
  else
  {
    v12 = (((unsigned __int8)(((LPC_order & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 1)
        - ((((LPC_order & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3)
         + 1);
    v13 = 0;
    v14 = _mm_shuffle_epi32(v11, 245);
    do
    {
      v15 = _mm_loadu_si128((const __m128i *)&psDec->prevNLSF_Q15[v13]);
      v16 = _mm_loadl_epi64((const __m128i *)&v42[v13 / 4]);
      v17 = _mm_sub_epi32(
              _mm_srai_epi32(_mm_unpacklo_epi16(v16, v16), 0x10u),
              _mm_srai_epi32(_mm_unpackhi_epi16(v4, v15), 0x10u));
      v18 = _mm_loadl_epi64((const __m128i *)&NLSF[v13]);
      v19 = _mm_sub_epi32(
              _mm_srai_epi32(_mm_unpacklo_epi16(v18, v18), 0x10u),
              _mm_srai_epi32(_mm_unpacklo_epi16(v7, v15), 0x10u));
      v20 = _mm_shuffle_epi32(_mm_mul_epu32(_mm_shuffle_epi32(v19, 245), v14), 232);
      v21 = _mm_add_epi16(
              _mm_packs_epi32(
                _mm_srai_epi32(
                  _mm_slli_epi32(
                    _mm_srli_epi32(_mm_unpacklo_epi32(_mm_shuffle_epi32(_mm_mul_epu32(v19, v11), 232), v20), 2u),
                    0x10u),
                  0x10u),
                _mm_srai_epi32(
                  _mm_slli_epi32(
                    _mm_srli_epi32(
                      _mm_unpacklo_epi32(
                        _mm_shuffle_epi32(_mm_mul_epu32(v17, v11), 232),
                        _mm_shuffle_epi32(_mm_mul_epu32(_mm_shuffle_epi32(v17, 245), v14), 232)),
                      2u),
                    0x10u),
                  0x10u)),
              v15);
      v40[v13 / 8] = v21;
      v3 = _mm_loadu_si128((const __m128i *)&psDec->prevNLSF_Q15[v13 + 8]);
      v22 = _mm_loadl_epi64((const __m128i *)&v42[v13 / 4 + 2]);
      v23 = _mm_sub_epi32(
              _mm_srai_epi32(_mm_unpacklo_epi16(v22, v22), 0x10u),
              _mm_srai_epi32(_mm_unpackhi_epi16(v21, v3), 0x10u));
      v24 = _mm_loadl_epi64((const __m128i *)&v42[v13 / 4 + 1]);
      v25 = _mm_sub_epi32(
              _mm_srai_epi32(_mm_unpacklo_epi16(v24, v24), 0x10u),
              _mm_srai_epi32(_mm_unpacklo_epi16(v20, v3), 0x10u));
      v7 = _mm_shuffle_epi32(_mm_mul_epu32(_mm_shuffle_epi32(v25, 245), v14), 232);
      v4 = _mm_add_epi16(
             _mm_packs_epi32(
               _mm_srai_epi32(
                 _mm_slli_epi32(
                   _mm_srli_epi32(_mm_unpacklo_epi32(_mm_shuffle_epi32(_mm_mul_epu32(v25, v11), 232), v7), 2u),
                   0x10u),
                 0x10u),
               _mm_srai_epi32(
                 _mm_slli_epi32(
                   _mm_srli_epi32(
                     _mm_unpacklo_epi32(
                       _mm_shuffle_epi32(_mm_mul_epu32(v23, v11), 232),
                       _mm_shuffle_epi32(_mm_mul_epu32(_mm_shuffle_epi32(v23, 245), v14), 232)),
                     2u),
                   0x10u),
                 0x10u)),
             v3);
      v40[v13 / 8 + 1] = v4;
      v13 += 16LL;
      v12 += 2LL;
    }
    while ( v12 );
    if ( (((unsigned __int8)(((LPC_order & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 1) != 0 )
      goto LABEL_12;
  }
  if ( v10 != LPC_order )
  {
    do
    {
LABEL_14:
      v32 = psDec->prevNLSF_Q15[v10];
      *((_WORD *)v40 + v10) = v32 + ((unsigned int)(NLSFInterpCoef_Q2 * (NLSF[v10] - v32)) >> 2);
      ++v10;
    }
    while ( v10 < LPC_order );
  }
LABEL_15:
  silk_NLSF2A(psDecCtrl->PredCoef_Q12[0], (const opus_int16 *)v40, LPC_order, psDec->arch);
LABEL_16:
  v33 = psDec->LPC_order;
  memcpy(psDec->prevNLSF_Q15, NLSF, 2 * v33);
  if ( psDec->lossCnt )
  {
    silk_bwexpander(psDecCtrl->PredCoef_Q12[0], v33, 63570);
    silk_bwexpander(psDecCtrl->PredCoef_Q12[1], psDec->LPC_order, 63570);
  }
  if ( psDec->indices.signalType == 2 )
  {
    silk_decode_pitch(
      psDec->indices.lagIndex,
      psDec->indices.contourIndex,
      psDecCtrl->pitchL,
      psDec->fs_kHz,
      psDec->nb_subfr);
    nb_subfr = psDec->nb_subfr;
    if ( nb_subfr > 0 )
    {
      v35 = silk_LTP_vq_ptrs_Q7[psDec->indices.PERIndex];
      v36 = 0;
      for ( i = 0; i < nb_subfr; ++i )
      {
        v38 = 5LL * psDec->indices.LTPIndex[i];
        psDecCtrl->LTPCoef_Q14[(unsigned int)v36] = v35[v38] << 7;
        psDecCtrl->LTPCoef_Q14[(unsigned int)v36 + 1] = v35[v38 + 1] << 7;
        psDecCtrl->LTPCoef_Q14[(unsigned int)v36 + 2] = v35[v38 + 2] << 7;
        psDecCtrl->LTPCoef_Q14[(unsigned int)v36 + 3] = v35[v38 + 3] << 7;
        psDecCtrl->LTPCoef_Q14[(unsigned int)v36 + 4] = v35[v38 + 4] << 7;
        v36 += 5;
      }
    }
    v39 = silk_LTPScales_table_Q14[psDec->indices.LTP_scaleIndex];
  }
  else
  {
    v39 = 0;
    memset(psDecCtrl, 0, 4LL * psDec->nb_subfr);
    memset(psDecCtrl->LTPCoef_Q14, 0, 10LL * psDec->nb_subfr);
    psDec->indices.PERIndex = 0;
  }
  psDecCtrl->LTP_scale_Q14 = v39;
}


