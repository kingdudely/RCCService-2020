// Address: 0x24abde0 | Name: silk_NLSF_decode
void __fastcall silk_NLSF_decode(opus_int16 *pNLSF_Q15, opus_int8 *NLSFIndices, const silk_NLSF_CB_struct *psNLSF_CB)
{
  __int64 order; // r8
  int quantStepSize_Q16; // eax
  __int64 v8; // rdx
  opus_int16 v9; // si
  int v10; // esi
  int v11; // ecx
  int v12; // edi
  __int64 v13; // r8
  const opus_uint8 *v14; // rsi
  const opus_int16 *v15; // r8
  __int64 v16; // rdi
  int v17; // edx
  opus_int16 v18[18]; // [rsp+0h] [rbp-7Ch]
  opus_int16 v19[16]; // [rsp+24h] [rbp-58h] BYREF
  opus_uint8 v20[16]; // [rsp+44h] [rbp-38h] BYREF
  unsigned __int64 v21; // [rsp+54h] [rbp-28h]

  v21 = __readfsqword(0x28u);
  silk_NLSF_unpack(v19, v20, psNLSF_CB, *NLSFIndices);
  order = psNLSF_CB->order;
  if ( order > 0 )
  {
    quantStepSize_Q16 = psNLSF_CB->quantStepSize_Q16;
    v8 = order + 1;
    v9 = 0;
    do
    {
      v10 = (v9 * *((unsigned __int8 *)&v19[15] + v8)) >> 8;
      v11 = NLSFIndices[v8 - 1];
      v12 = v11 << 10;
      if ( v11 <= 0 )
      {
        if ( (_BYTE)v11 )
          v12 |= 0x66u;
      }
      else
      {
        v12 -= 102;
      }
      v9 = ((unsigned int)(quantStepSize_Q16 * v12) >> 16) + v10;
      v18[v8--] = v9;
    }
    while ( v8 > 1 );
  }
  if ( (__int16)order > 0 )
  {
    v13 = *NLSFIndices * order;
    v14 = &psNLSF_CB->CB1_NLSF_Q8[v13];
    v15 = &psNLSF_CB->CB1_Wght_Q9[v13];
    v16 = 0;
    do
    {
      v17 = (v18[v16 + 2] << 14) / v15[v16] + (v14[v16] << 7);
      if ( v17 < 0 )
        v17 = 0;
      if ( v17 >= 0x7FFF )
        LOWORD(v17) = 0x7FFF;
      pNLSF_Q15[v16++] = v17;
    }
    while ( v16 < psNLSF_CB->order );
    LOWORD(order) = psNLSF_CB->order;
  }
  silk_NLSF_stabilize(pNLSF_Q15, psNLSF_CB->deltaMin_Q15, (__int16)order);
}


