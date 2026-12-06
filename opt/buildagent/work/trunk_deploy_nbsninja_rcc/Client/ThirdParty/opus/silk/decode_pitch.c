// Address: 0x24a9d40 | Name: silk_decode_pitch
void __fastcall silk_decode_pitch(
        opus_int16 lagIndex,
        opus_int8 contourIndex,
        int *pitch_lags,
        const int Fs_kHz,
        const int nb_subfr)
{
  const opus_int8 *v5; // r11
  __int64 v6; // r9
  int v7; // ebx
  int v8; // ebp
  int v9; // r10d
  const opus_int8 *v10; // rsi
  __int64 v11; // rdi
  int v12; // ecx
  int v13; // eax

  if ( Fs_kHz == 8 )
  {
    if ( nb_subfr == 4 )
    {
      v5 = silk_CB_lags_stage2;
      v6 = 11;
    }
    else
    {
      if ( nb_subfr != 2 )
        celt_fatal(
          "assertion failed: nb_subfr == PE_MAX_NB_SUBFR >> 1",
          "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/ThirdParty/opus/silk/decode_pitch.c",
          54);
      v5 = silk_CB_lags_stage2_10_ms;
      v6 = 3;
    }
  }
  else if ( nb_subfr == 4 )
  {
    v5 = silk_CB_lags_stage3;
    v6 = 34;
  }
  else
  {
    if ( nb_subfr != 2 )
      celt_fatal(
        "assertion failed: nb_subfr == PE_MAX_NB_SUBFR >> 1",
        "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/ThirdParty/opus/silk/decode_pitch.c",
        63);
    v5 = silk_CB_lags_stage3_10_ms;
    v6 = 12;
  }
  v7 = 2 * (__int16)Fs_kHz;
  v8 = 18 * (__int16)Fs_kHz;
  v9 = lagIndex + v7;
  v10 = &v5[contourIndex];
  v11 = 0;
  do
  {
    v12 = v9 + *v10;
    pitch_lags[v11] = v12;
    if ( v7 <= v8 )
    {
      v13 = v8;
      if ( v12 > v8 )
        goto LABEL_20;
      if ( v12 < v7 )
        v12 = v7;
    }
    else
    {
      v13 = v7;
      if ( v12 > v7 )
        goto LABEL_20;
      if ( v12 < v8 )
        v12 = v8;
    }
    v13 = v12;
LABEL_20:
    pitch_lags[v11++] = v13;
    v10 += v6;
  }
  while ( nb_subfr != v11 );
}


