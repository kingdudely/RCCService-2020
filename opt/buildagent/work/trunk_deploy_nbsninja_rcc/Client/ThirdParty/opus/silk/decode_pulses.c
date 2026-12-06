// Address: 0x24a9e40 | Name: silk_decode_pulses
void __fastcall silk_decode_pulses(
        ec_dec *psRangeDec,
        opus_int16 *pulses,
        const int signalType,
        const int quantOffsetType,
        const int frame_length)
{
  opus_int16 *v6; // r13
  unsigned int v8; // ebx
  int v9; // eax
  const unsigned __int8 *v10; // r15
  __int64 v11; // r14
  int v12; // eax
  int v13; // ebx
  bool v14; // zf
  int v15; // eax
  int v16; // r15d
  __int64 v17; // rbx
  int v18; // edx
  opus_int16 *v19; // rdi
  __int64 v20; // rax
  opus_int16 *v21; // r13
  __int64 i; // r14
  int v23; // r15d
  int v24; // r12d
  int length; // [rsp+8h] [rbp-100h]
  int v26; // [rsp+Ch] [rbp-FCh]
  __int64 v27; // [rsp+10h] [rbp-F8h]
  __int64 v30; // [rsp+28h] [rbp-E0h]
  int v31[20]; // [rsp+30h] [rbp-D8h]
  int pulses4[20]; // [rsp+80h] [rbp-88h] BYREF
  unsigned __int64 v33; // [rsp+D0h] [rbp-38h]

  v6 = pulses;
  v33 = __readfsqword(0x28u);
  v8 = 8;
  v9 = ec_dec_icdf(psRangeDec, silk_rate_levels_iCDF[signalType >> 1], 8u);
  length = frame_length;
  if ( (int)(frame_length & 0xFFFFFFF0) >= frame_length )
  {
    if ( frame_length < 16 )
      goto LABEL_25;
    v8 = frame_length >> 4;
  }
  else if ( frame_length != 120 )
  {
    celt_fatal(
      "assertion failed: frame_length == 12 * 10",
      "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/ThirdParty/opus/silk/decode_pulses.c",
      59);
  }
  v10 = silk_pulses_per_block_iCDF[v9];
  v27 = v8;
  v11 = 0;
  do
  {
    v31[v11] = 0;
    v12 = ec_dec_icdf(psRangeDec, v10, 8u);
    pulses4[v11] = v12;
    if ( v12 == 17 )
    {
      v13 = 0;
      do
      {
        v14 = v13++ == 9;
        v15 = ec_dec_icdf(psRangeDec, &silk_pulses_per_block_iCDF[9][v14], 8u);
        pulses4[v11] = v15;
      }
      while ( v15 == 17 );
      v31[v11] = v13;
    }
    ++v11;
  }
  while ( v11 != v27 );
  v16 = 0;
  v17 = 0;
  do
  {
    v18 = pulses4[v17];
    v19 = &pulses[v16 >> 12];
    if ( v18 <= 0 )
    {
      *((_OWORD *)v19 + 1) = 0;
      *(_OWORD *)v19 = 0;
    }
    else
    {
      silk_shell_decoder(v19, psRangeDec, v18);
    }
    ++v17;
    v16 += 0x10000;
  }
  while ( v27 != v17 );
  v20 = 0;
  do
  {
    v26 = v31[v20];
    if ( v26 > 0 )
    {
      v30 = v20;
      v21 = &v6[16 * (__int16)v20];
      for ( i = 0; i != 16; ++i )
      {
        v23 = v21[i];
        v24 = v26;
        do
        {
          v23 = ec_dec_icdf(psRangeDec, silk_lsb_iCDF, 8u) + 2 * v23;
          --v24;
        }
        while ( v24 );
        v21[i] = v23;
      }
      v20 = v30;
      pulses4[v30] |= 32 * v26;
      v6 = pulses;
    }
    ++v20;
  }
  while ( v20 != v27 );
LABEL_25:
  silk_decode_signs(psRangeDec, v6, length, signalType, quantOffsetType, pulses4);
}


