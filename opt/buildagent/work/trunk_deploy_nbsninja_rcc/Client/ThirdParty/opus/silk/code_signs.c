// Address: 0x24aa0b0 | Name: silk_encode_signs
void __fastcall silk_encode_signs(
        ec_enc *psRangeEnc,
        const opus_int8 *pulses,
        int length,
        const int signalType,
        const int quantOffsetType,
        const int *sum_pulses)
{
  __int64 v7; // rbp
  __int64 v8; // r13
  int v9; // eax
  __int64 v10; // rax
  __int64 i; // r14
  char v12; // al
  const opus_uint8 *v13; // [rsp+8h] [rbp-50h]
  unsigned __int8 _icdf[2]; // [rsp+1Eh] [rbp-3Ah] BYREF
  unsigned __int64 v16; // [rsp+20h] [rbp-38h]

  v16 = __readfsqword(0x28u);
  _icdf[1] = 0;
  if ( length >= 8 )
  {
    v13 = &silk_sign_iCDF[7 * (__int16)(quantOffsetType + 2 * signalType)];
    v7 = (length + 8) >> 4;
    v8 = 0;
    do
    {
      v9 = sum_pulses[v8];
      if ( v9 > 0 )
      {
        v10 = v9 & 0x1F;
        if ( (unsigned int)v10 >= 6 )
          v10 = 6;
        _icdf[0] = v13[v10];
        for ( i = 0; i != 16; ++i )
        {
          v12 = pulses[i];
          if ( v12 )
            ec_enc_icdf(psRangeEnc, (char)((v12 >> 7) + 1), _icdf, 8u);
        }
      }
      pulses += 16;
      ++v8;
    }
    while ( v8 < v7 );
  }
}


// Address: 0x24aa1b0 | Name: silk_decode_signs
void __fastcall silk_decode_signs(
        ec_dec *psRangeDec,
        opus_int16 *pulses,
        int length,
        const int signalType,
        const int quantOffsetType,
        const int *sum_pulses)
{
  __int64 v7; // rbp
  __int64 v8; // r13
  int v9; // eax
  __int64 v10; // rax
  __int64 i; // r14
  const opus_uint8 *v12; // [rsp+8h] [rbp-50h]
  unsigned __int8 _icdf[2]; // [rsp+1Eh] [rbp-3Ah] BYREF
  unsigned __int64 v15; // [rsp+20h] [rbp-38h]

  v15 = __readfsqword(0x28u);
  _icdf[1] = 0;
  if ( length >= 8 )
  {
    v12 = &silk_sign_iCDF[7 * (__int16)(quantOffsetType + 2 * signalType)];
    v7 = (length + 8) >> 4;
    v8 = 0;
    do
    {
      v9 = sum_pulses[v8];
      if ( v9 > 0 )
      {
        v10 = v9 & 0x1F;
        if ( (unsigned int)v10 >= 6 )
          v10 = 6;
        _icdf[0] = v12[v10];
        for ( i = 0; i != 16; ++i )
        {
          if ( pulses[i] > 0 )
            pulses[i] *= 2 * (unsigned __int16)ec_dec_icdf(psRangeDec, _icdf, 8u) - 1;
        }
      }
      pulses += 16;
      ++v8;
    }
    while ( v8 < v7 );
  }
}


