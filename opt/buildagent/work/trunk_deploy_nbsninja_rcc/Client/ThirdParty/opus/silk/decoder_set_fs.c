// Address: 0x24aa2c0 | Name: silk_decoder_set_fs
int __fastcall silk_decoder_set_fs(silk_decoder_state *psDec, int fs_kHz, opus_int32 fs_API_Hz)
{
  Elf64_Rela *v3; // rax
  int nb_subfr; // eax
  int v6; // ebp
  int result; // eax
  char v8; // r14
  const opus_uint8 *v9; // rdx
  const opus_uint8 *v10; // rcx
  int v11; // edx
  const silk_NLSF_CB_struct *v12; // rcx
  int v13; // r14d
  const opus_uint8 *v14; // rax

  if ( (unsigned int)fs_kHz > 0x10 || (v3 = &stru_11100, !_bittest((const int *)&v3, fs_kHz)) )
    celt_fatal(
      "assertion failed: fs_kHz == 8 || fs_kHz == 12 || fs_kHz == 16",
      "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/ThirdParty/opus/silk/decoder_set_fs.c",
      43);
  nb_subfr = psDec->nb_subfr;
  if ( nb_subfr != 2 && nb_subfr != 4 )
    celt_fatal(
      "assertion failed: psDec->nb_subfr == MAX_NB_SUBFR || psDec->nb_subfr == MAX_NB_SUBFR/2",
      "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/ThirdParty/opus/silk/decoder_set_fs.c",
      44);
  psDec->subfr_length = 5 * (__int16)fs_kHz;
  v6 = (__int16)nb_subfr * (__int16)(5 * fs_kHz);
  if ( (psDec->fs_kHz != fs_kHz || (result = 0, psDec->fs_API_hz != fs_API_Hz))
    && (v8 = 0,
        result = silk_resampler_init(&psDec->resampler_state, 1000 * (__int16)fs_kHz, fs_API_Hz, 0),
        psDec->fs_API_hz = fs_API_Hz,
        psDec->fs_kHz != fs_kHz)
    || (v8 = 1, v6 != psDec->frame_length) )
  {
    v9 = silk_pitch_contour_10_ms_NB_iCDF;
    if ( psDec->nb_subfr == 4 )
      v9 = silk_pitch_contour_NB_iCDF;
    v10 = silk_pitch_contour_10_ms_iCDF;
    if ( psDec->nb_subfr == 4 )
      v10 = silk_pitch_contour_iCDF;
    if ( fs_kHz == 8 )
      v10 = v9;
    psDec->pitch_contour_iCDF = v10;
    if ( !v8 )
    {
      v11 = 16;
      if ( (fs_kHz | 4) == 0xC )
        v11 = 10;
      v12 = &silk_NLSF_CB_WB;
      if ( (fs_kHz | 4) == 0xC )
        v12 = &silk_NLSF_CB_NB_MB;
      psDec->ltp_mem_length = 20 * (__int16)fs_kHz;
      psDec->LPC_order = v11;
      psDec->psNLSF_CB = v12;
      switch ( fs_kHz )
      {
        case 16:
          v13 = result;
          v14 = silk_uniform8_iCDF;
          break;
        case 12:
          v13 = result;
          v14 = silk_uniform6_iCDF;
          break;
        case 8:
          v13 = result;
          v14 = silk_uniform4_iCDF;
          break;
        default:
          celt_fatal(
            "assertion failed: 0",
            "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/ThirdParty/opus/silk/decoder_set_fs.c",
            89);
      }
      psDec->pitch_lag_low_bits_iCDF = v14;
      psDec->first_frame_after_reset = 1;
      psDec->lagPrev = 100;
      psDec->LastGainIndex = 10;
      psDec->prevSignalType = 0;
      memset(psDec->sLPC_Q14_buf, 0, 0x400u);
      result = v13;
    }
    psDec->fs_kHz = fs_kHz;
    psDec->frame_length = v6;
  }
  if ( (unsigned int)(v6 - 1) >= 0x140 )
    celt_fatal(
      "assertion failed: psDec->frame_length > 0 && psDec->frame_length <= MAX_FRAME_LENGTH",
      "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/ThirdParty/opus/silk/decoder_set_fs.c",
      104);
  return result;
}


