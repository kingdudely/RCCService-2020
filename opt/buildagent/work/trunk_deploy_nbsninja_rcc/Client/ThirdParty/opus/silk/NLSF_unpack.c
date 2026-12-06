// Address: 0x24ac450 | Name: silk_NLSF_unpack
void __fastcall silk_NLSF_unpack(
        opus_int16 *ec_ix,
        opus_uint8 *pred_Q8,
        const silk_NLSF_CB_struct *psNLSF_CB,
        const int CB1_index)
{
  int order; // eax
  const opus_uint8 *v5; // r8
  __int64 v6; // rcx
  unsigned int v7; // r9d

  order = psNLSF_CB->order;
  if ( order > 0 )
  {
    v5 = &psNLSF_CB->ec_sel[CB1_index * order / 2];
    v6 = 0;
    do
    {
      v7 = *v5++;
      ec_ix[v6] = 9 * ((v7 >> 1) & 7);
      pred_Q8[v6] = psNLSF_CB->pred_Q8[(int)(v6 + (v7 & 1) * (psNLSF_CB->order - 1))];
      ec_ix[v6 + 1] = 9 * (v7 >> 5);
      pred_Q8[v6 + 1] = psNLSF_CB->pred_Q8[(int)(v6 + ((v7 >> 4) & 1) * (psNLSF_CB->order - 1) + 1)];
      v6 += 2;
    }
    while ( v6 < psNLSF_CB->order );
  }
}


