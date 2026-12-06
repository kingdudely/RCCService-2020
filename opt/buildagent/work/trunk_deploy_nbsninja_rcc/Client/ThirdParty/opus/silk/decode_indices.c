// Address: 0x24a9350 | Name: silk_decode_indices
void __fastcall silk_decode_indices(
        silk_decoder_state *psDec,
        ec_dec *psRangeDec,
        int FrameIndex,
        int decode_LBRR,
        int condCoding)
{
  unsigned int v6; // eax
  __int64 v7; // rbp
  bool v8; // cc
  opus_int8 v9; // al
  const silk_NLSF_CB_struct *psNLSF_CB; // rax
  int order; // ecx
  __int64 v12; // rbp
  int v13; // eax
  opus_int8 v14; // al
  __int16 v15; // ax
  opus_int16 v16; // ax
  opus_int8 v17; // al
  __int64 v18; // rbp
  opus_int8 v19; // al
  opus_uint8 v20[16]; // [rsp+0h] [rbp-68h] BYREF
  opus_int16 v21[20]; // [rsp+10h] [rbp-58h] BYREF
  unsigned __int64 v22; // [rsp+38h] [rbp-30h]

  v22 = __readfsqword(0x28u);
  if ( decode_LBRR || psDec->VAD_flags[FrameIndex] )
    v6 = ec_dec_icdf(psRangeDec, silk_type_offset_VAD_iCDF, 8u) + 2;
  else
    v6 = ec_dec_icdf(psRangeDec, silk_type_offset_no_VAD_iCDF, 8u);
  psDec->indices.signalType = v6 >> 1;
  psDec->indices.quantOffsetType = v6 & 1;
  if ( condCoding == 2 )
  {
    psDec->indices.GainsIndices[0] = ec_dec_icdf(psRangeDec, silk_delta_gain_iCDF, 8u);
    if ( psDec->nb_subfr < 2 )
      goto LABEL_10;
  }
  else
  {
    psDec->indices.GainsIndices[0] = 8 * ec_dec_icdf(psRangeDec, silk_gain_iCDF[(char)(v6 >> 1)], 8u);
    psDec->indices.GainsIndices[0] += ec_dec_icdf(psRangeDec, silk_uniform8_iCDF, 8u);
    if ( psDec->nb_subfr < 2 )
      goto LABEL_10;
  }
  v7 = 2761;
  do
  {
    *((_BYTE *)&psDec->prev_gain_Q16 + v7) = ec_dec_icdf(psRangeDec, silk_delta_gain_iCDF, 8u);
    v8 = v7 - 2759 < psDec->nb_subfr;
    ++v7;
  }
  while ( v8 );
LABEL_10:
  v9 = ec_dec_icdf(
         psRangeDec,
         &psDec->psNLSF_CB->CB1_iCDF[(psDec->indices.signalType >> 1) * (__int64)psDec->psNLSF_CB->nVectors],
         8u);
  psDec->indices.NLSFIndices[0] = v9;
  silk_NLSF_unpack(v21, v20, psDec->psNLSF_CB, v9);
  psNLSF_CB = psDec->psNLSF_CB;
  order = psNLSF_CB->order;
  if ( psDec->LPC_order != order )
    celt_fatal(
      "assertion failed: psDec->psNLSF_CB->order == psDec->LPC_order",
      "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/ThirdParty/opus/silk/decode_indices.c",
      82);
  if ( (__int16)order > 0 )
  {
    v12 = 0;
    do
    {
      v13 = ec_dec_icdf(psRangeDec, &psNLSF_CB->ec_iCDF[v21[v12]], 8u);
      if ( v13 == 8 )
      {
        LOBYTE(v13) = ec_dec_icdf(psRangeDec, silk_NLSF_EXT_iCDF, 8u) + 8;
      }
      else if ( !v13 )
      {
        v13 = -ec_dec_icdf(psRangeDec, silk_NLSF_EXT_iCDF, 8u);
      }
      psDec->indices.NLSFIndices[++v12] = v13 - 4;
      psNLSF_CB = psDec->psNLSF_CB;
    }
    while ( v12 < psNLSF_CB->order );
  }
  v14 = 4;
  if ( psDec->nb_subfr == 4 )
    v14 = ec_dec_icdf(psRangeDec, silk_NLSF_interpolation_factor_iCDF, 8u);
  psDec->indices.NLSFInterpCoef_Q2 = v14;
  if ( psDec->indices.signalType == 2 )
  {
    if ( condCoding == 2
      && psDec->ec_prevSignalType == 2
      && (v15 = ec_dec_icdf(psRangeDec, silk_pitch_delta_iCDF, 8u), v15 > 0) )
    {
      v16 = psDec->ec_prevLagIndex + v15 - 9;
    }
    else
    {
      psDec->indices.lagIndex = ec_dec_icdf(psRangeDec, silk_pitch_lag_iCDF, 8u) * ((unsigned int)psDec->fs_kHz >> 1);
      v16 = psDec->indices.lagIndex + ec_dec_icdf(psRangeDec, psDec->pitch_lag_low_bits_iCDF, 8u);
    }
    psDec->indices.lagIndex = v16;
    psDec->ec_prevLagIndex = v16;
    psDec->indices.contourIndex = ec_dec_icdf(psRangeDec, psDec->pitch_contour_iCDF, 8u);
    v17 = ec_dec_icdf(psRangeDec, silk_LTP_per_index_iCDF, 8u);
    psDec->indices.PERIndex = v17;
    if ( psDec->nb_subfr > 0 )
    {
      psDec->indices.LTPIndex[0] = ec_dec_icdf(psRangeDec, silk_LTP_gain_iCDF_ptrs[v17], 8u);
      if ( psDec->nb_subfr >= 2 )
      {
        v18 = 2765;
        do
        {
          *((_BYTE *)&psDec->prev_gain_Q16 + v18) = ec_dec_icdf(
                                                      psRangeDec,
                                                      silk_LTP_gain_iCDF_ptrs[psDec->indices.PERIndex],
                                                      8u);
          v8 = v18 - 2763 < psDec->nb_subfr;
          ++v18;
        }
        while ( v8 );
      }
    }
    if ( condCoding )
      v19 = 0;
    else
      v19 = ec_dec_icdf(psRangeDec, silk_LTPscale_iCDF, 8u);
    psDec->indices.LTP_scaleIndex = v19;
  }
  psDec->ec_prevSignalType = psDec->indices.signalType;
  psDec->indices.Seed = ec_dec_icdf(psRangeDec, silk_uniform4_iCDF, 8u);
}


