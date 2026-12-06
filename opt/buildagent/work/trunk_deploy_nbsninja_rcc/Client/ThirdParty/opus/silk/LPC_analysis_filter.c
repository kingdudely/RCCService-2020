// Address: 0x24aa920 | Name: silk_LPC_analysis_filter
void __fastcall silk_LPC_analysis_filter(
        opus_int16 *out,
        const opus_int16 *in,
        const opus_int16 *B,
        const opus_int32 len,
        const opus_int32 d,
        int arch)
{
  __int64 v6; // r15
  __int64 v7; // r9
  const opus_int16 *v8; // r14
  __int64 v9; // r12
  int v10; // ebp
  const opus_int16 *v11; // rcx
  __int64 i; // rax
  int v13; // ecx

  if ( d <= 5 )
    celt_fatal(
      "assertion failed: d >= 6",
      "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/ThirdParty/opus/silk/LPC_analysis_filter.c",
      67);
  if ( (d & 1) != 0 )
    celt_fatal(
      "assertion failed: (d & 1) == 0",
      "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/ThirdParty/opus/silk/LPC_analysis_filter.c",
      68);
  if ( d > len )
    celt_fatal(
      "assertion failed: d <= len",
      "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/ThirdParty/opus/silk/LPC_analysis_filter.c",
      69);
  if ( d >= len )
  {
    v6 = d;
  }
  else
  {
    v6 = d;
    v7 = len;
    v8 = &in[d - 7];
    v9 = d;
    do
    {
      v10 = in[v9 - 1] * *B
          + in[v9 - 2] * B[1]
          + in[v9 - 3] * B[2]
          + in[v9 - 4] * B[3]
          + in[v9 - 5] * B[4]
          + in[v9 - 6] * B[5];
      if ( d >= 7 )
      {
        v11 = v8;
        for ( i = 6; i < d; i += 2 )
        {
          v10 += *v11 * B[i] + *(v11 - 1) * B[i + 1];
          v11 -= 2;
        }
      }
      v13 = ((((in[v9] << 12) - v10) >> 11) + 1) >> 1;
      if ( v13 <= -32768 )
        LOWORD(v13) = 0x8000;
      if ( (in[v9] << 12) - v10 > 134215679 )
        LOWORD(v13) = 0x7FFF;
      out[v9++] = v13;
      ++v8;
    }
    while ( v9 != v7 );
  }
  memset(out, 0, 2 * v6);
}


