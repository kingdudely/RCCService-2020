// Address: 0x24af4a0 | Name: silk_stereo_decode_pred
void __fastcall silk_stereo_decode_pred(ec_dec *psRangeDec, opus_int32 *pred_Q13)
{
  int v2; // eax
  int v3; // r12d
  int v4; // r14d
  int v5; // ebp
  __int16 v6; // r13
  int v7; // r15d
  __int16 v8; // ax
  int v9; // edi
  int v10; // eax

  v2 = ec_dec_icdf(psRangeDec, silk_stereo_pred_joint_iCDF, 8u);
  v3 = v2 / 5;
  v4 = v2 % 5;
  v5 = ec_dec_icdf(psRangeDec, silk_uniform3_iCDF, 8u);
  v6 = ec_dec_icdf(psRangeDec, silk_uniform5_iCDF, 8u);
  v7 = ec_dec_icdf(psRangeDec, silk_uniform3_iCDF, 8u);
  v8 = ec_dec_icdf(psRangeDec, silk_uniform5_iCDF, 8u);
  v9 = silk_stereo_pred_quant_Q13[3 * v3 + v5]
     + ((6554 * (silk_stereo_pred_quant_Q13[3 * v3 + 1 + v5] - silk_stereo_pred_quant_Q13[3 * v3 + v5])) >> 16)
     * (__int16)(2 * v6 + 1);
  v10 = silk_stereo_pred_quant_Q13[3 * v4 + v7]
      + ((6554 * (silk_stereo_pred_quant_Q13[3 * v4 + 1 + v7] - silk_stereo_pred_quant_Q13[3 * v4 + v7])) >> 16)
      * (__int16)(2 * v8 + 1);
  pred_Q13[1] = v10;
  *pred_Q13 = v9 - v10;
}


// Address: 0x24af5b0 | Name: silk_stereo_decode_mid_only
void __fastcall silk_stereo_decode_mid_only(ec_dec *psRangeDec, int *decode_only_mid)
{
  *decode_only_mid = ec_dec_icdf(psRangeDec, silk_stereo_only_code_mid_iCDF, 8u);
}


