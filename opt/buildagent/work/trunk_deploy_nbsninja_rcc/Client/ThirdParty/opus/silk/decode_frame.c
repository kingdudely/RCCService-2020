// Address: 0x24a70f0 | Name: silk_decode_frame
int __fastcall silk_decode_frame(
        silk_decoder_state *psDec,
        ec_dec *psRangeDec,
        opus_int16 *pOut,
        opus_int32 *pN,
        int lostFlag,
        int condCoding,
        int arch)
{
  int frame_length; // r15d
  int nFramesDecoded; // edx
  unsigned int signalType; // eax
  int ltp_mem_length; // eax
  __int64 v12; // rcx
  __int64 v13; // r14
  __int64 v15; // [rsp+0h] [rbp-E0h] BYREF
  opus_int32 *pNa; // [rsp+8h] [rbp-D8h]
  __int64 *v17; // [rsp+10h] [rbp-D0h]
  int condCodinga; // [rsp+1Ch] [rbp-C4h]
  silk_decoder_control psDecCtrl[1]; // [rsp+20h] [rbp-C0h] BYREF
  unsigned __int64 v20; // [rsp+B0h] [rbp-30h]

  v20 = __readfsqword(0x28u);
  frame_length = psDec->frame_length;
  psDecCtrl[0].LTP_scale_Q14 = 0;
  if ( (unsigned int)(frame_length - 1) >= 0x140 )
    celt_fatal(
      "assertion failed: L > 0 && L <= MAX_FRAME_LENGTH",
      "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/ThirdParty/opus/silk/decode_frame.c",
      58);
  pNa = pN;
  if ( lostFlag == 2 )
  {
    if ( psDec->LBRR_flags[psDec->nFramesDecoded] == 1 )
      goto LABEL_4;
LABEL_7:
    psDec->indices.signalType = psDec->prevSignalType;
    silk_PLC(psDec, psDecCtrl, pOut, 1, arch);
    goto LABEL_8;
  }
  if ( lostFlag )
    goto LABEL_7;
LABEL_4:
  v17 = &v15;
  nFramesDecoded = psDec->nFramesDecoded;
  condCodinga = condCoding;
  silk_decode_indices(psDec, psRangeDec, nFramesDecoded, lostFlag, condCoding);
  silk_decode_pulses(
    psRangeDec,
    (opus_int16 *)&v15 - ((frame_length + 15) & 0xFFFFFFF0),
    psDec->indices.signalType,
    psDec->indices.quantOffsetType,
    psDec->frame_length);
  silk_decode_parameters(psDec, psDecCtrl, condCodinga);
  silk_decode_core(psDec, psDecCtrl, pOut, (const opus_int16 *)&v15 - ((frame_length + 15) & 0xFFFFFFF0), arch);
  silk_PLC(psDec, psDecCtrl, pOut, 0, arch);
  psDec->lossCnt = 0;
  signalType = psDec->indices.signalType;
  psDec->prevSignalType = signalType;
  if ( signalType >= 3 )
    celt_fatal(
      "assertion failed: psDec->prevSignalType >= 0 && psDec->prevSignalType <= 2",
      "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/ThirdParty/opus/silk/decode_frame.c",
      94);
  psDec->first_frame_after_reset = 0;
LABEL_8:
  ltp_mem_length = psDec->ltp_mem_length;
  v12 = psDec->frame_length;
  if ( ltp_mem_length < (int)v12 )
    celt_fatal(
      "assertion failed: psDec->ltp_mem_length >= psDec->frame_length",
      "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/ThirdParty/opus/silk/decode_frame.c",
      107);
  v13 = ltp_mem_length - (int)v12;
  memmove(psDec->outBuf, &psDec->outBuf[v12], 2 * v13);
  memcpy(&psDec->outBuf[v13], pOut, 2LL * psDec->frame_length);
  silk_CNG(psDec, psDecCtrl, pOut, frame_length);
  silk_PLC_glue_frames(psDec, pOut, frame_length);
  psDec->lagPrev = *(&condCodinga + psDec->nb_subfr);
  *pNa = frame_length;
  return 0;
}


