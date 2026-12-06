// Address: 0x24aa810 | Name: silk_init_decoder
int __fastcall silk_init_decoder(silk_decoder_state *psDec)
{
  memset(psDec, 0, sizeof(silk_decoder_state));
  psDec->first_frame_after_reset = 1;
  psDec->prev_gain_Q16 = 0x10000;
  psDec->arch = 0;
  silk_CNG_Reset(psDec);
  silk_PLC_Reset(psDec);
  return 0;
}


