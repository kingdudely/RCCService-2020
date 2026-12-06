// Address: 0x24ae630 | Name: silk_resampler_private_AR2
void __fastcall silk_resampler_private_AR2(
        opus_int32 *S,
        opus_int32 *out_Q8,
        const opus_int16 *in,
        const opus_int16 *A_Q14,
        opus_int32 len)
{
  __int64 v5; // r9
  __int64 v6; // r10
  opus_int32 v7; // eax
  __int64 i; // r11
  opus_int32 v9; // ecx
  __int64 v10; // rax
  unsigned __int64 v11; // rcx

  if ( len > 0 )
  {
    v5 = *A_Q14;
    v6 = A_Q14[1];
    v7 = *S;
    for ( i = 0; i != len; ++i )
    {
      v9 = v7 + (in[i] << 8);
      out_Q8[i] = v9;
      v10 = 4 * v9;
      v11 = v10 * v6;
      v7 = S[1] + ((unsigned __int64)(v5 * v10) >> 16);
      *S = v7;
      S[1] = v11 >> 16;
    }
  }
}


