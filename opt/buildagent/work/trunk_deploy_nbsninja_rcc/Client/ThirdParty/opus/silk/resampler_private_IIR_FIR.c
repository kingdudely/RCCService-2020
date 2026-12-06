// Address: 0x24ae690 | Name: silk_resampler_private_IIR_FIR
void __fastcall silk_resampler_private_IIR_FIR(void *SS_0, opus_int16 *out, const opus_int16 *in, opus_int32 inLen)
{
  opus_int32 v5; // ebx
  char *v6; // r12
  int v7; // r14d
  opus_int32 v8; // r9d
  int v9; // r8d
  int v10; // ecx
  __int64 v11; // rsi
  __int64 v12; // rdx
  int v13; // ebx
  int v14; // edx
  __int64 v15; // rsi
  opus_int16 v16; // di
  __int64 v17; // [rsp+0h] [rbp-60h] BYREF
  const opus_int16 *ina; // [rsp+8h] [rbp-58h]
  opus_int16 *v19; // [rsp+10h] [rbp-50h]
  opus_int32 *i; // [rsp+18h] [rbp-48h]
  _OWORD *v21; // [rsp+20h] [rbp-40h]
  opus_int32 inLena; // [rsp+2Ch] [rbp-34h]
  unsigned __int64 v23; // [rsp+30h] [rbp-30h]

  v23 = __readfsqword(0x28u);
  v5 = *((_DWORD *)SS_0 + 67);
  v6 = (char *)&v17 - ((2LL * (unsigned int)(2 * v5 + 8) + 15) & 0xFFFFFFFFFFFFFFF0LL);
  v21 = (char *)SS_0 + 24;
  *(_OWORD *)v6 = *(_OWORD *)((char *)SS_0 + 24);
  v7 = *((_DWORD *)SS_0 + 68);
  v19 = (opus_int16 *)(v6 + 16);
  for ( i = (opus_int32 *)SS_0; ; v5 = i[67] )
  {
    inLena = inLen;
    if ( inLen <= v5 )
      v5 = inLen;
    ina = in;
    silk_resampler_private_up2_HQ((opus_int32 *)SS_0, v19, in, v5);
    v8 = v5;
    v9 = v5 << 17;
    if ( v5 << 17 > 0 )
    {
      v10 = 0;
      do
      {
        v11 = (12 * (unsigned int)(unsigned __int16)v10) >> 16;
        v12 = v10 >> 16;
        v13 = *(__int16 *)&v6[2 * v12] * silk_resampler_frac_FIR_12[v11][0]
            + *(__int16 *)&v6[2 * v12 + 2] * silk_resampler_frac_FIR_12[v11][1]
            + *(__int16 *)&v6[2 * v12 + 4] * silk_resampler_frac_FIR_12[v11][2]
            + *(__int16 *)&v6[2 * v12 + 6] * silk_resampler_frac_FIR_12[v11][3];
        v15 = 11 - (int)v11;
        v14 = v13
            + *(__int16 *)&v6[2 * v12 + 8] * silk_resampler_frac_FIR_12[v15][3]
            + *(__int16 *)&v6[2 * v12 + 10] * silk_resampler_frac_FIR_12[v15][2]
            + *(__int16 *)&v6[2 * v12 + 12] * silk_resampler_frac_FIR_12[v15][1]
            + *(__int16 *)&v6[2 * v12 + 14] * silk_resampler_frac_FIR_12[v15][0];
        LOWORD(v15) = 0x8000;
        if ( v14 >= -1073758208 )
          LODWORD(v15) = (((unsigned int)v14 >> 14) + 1) >> 1;
        v16 = 0x7FFF;
        if ( v14 <= 1073725439 )
          v16 = v15;
        *out++ = v16;
        v10 += v7;
      }
      while ( v10 < v9 );
    }
    inLen = inLena - v8;
    if ( inLena <= v8 )
      break;
    in = &ina[v8];
    *(_OWORD *)v6 = *(_OWORD *)&v6[4 * v8];
    SS_0 = i;
  }
  *v21 = *(_OWORD *)&v6[4 * v8];
}


