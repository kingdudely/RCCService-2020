// Address: 0x24ad8e0 | Name: silk_resampler_init
int __fastcall silk_resampler_init(
        silk_resampler_state_struct *S,
        opus_int32 Fs_Hz_in,
        opus_int32 Fs_Hz_out,
        int forEnc)
{
  __int64 v7; // rcx
  __int64 v8; // rax
  const opus_int8 *v9; // rdx
  unsigned int v10; // eax
  char v11; // si
  int v12; // edx
  opus_int32 v13; // ebx
  opus_int32 v14; // eax
  unsigned __int64 v15; // rdx
  unsigned __int64 v16; // rsi

  memset(S, 0, sizeof(silk_resampler_state_struct));
  if ( !forEnc )
  {
    if ( Fs_Hz_in == 8000 || Fs_Hz_in == 16000 || Fs_Hz_in == 12000 )
    {
      if ( Fs_Hz_out > 15999 )
      {
        if ( Fs_Hz_out != 16000 && Fs_Hz_out != 24000 && Fs_Hz_out != 48000 )
          goto LABEL_47;
LABEL_23:
        v7 = (int)(((unsigned int)Fs_Hz_out >> 12) - (Fs_Hz_out > 16000)) >> (Fs_Hz_out > 24000);
        v8 = 5LL * (int)(((unsigned int)Fs_Hz_in >> 12) - 1);
        v9 = delay_matrix_dec;
        goto LABEL_24;
      }
      if ( Fs_Hz_out == 8000 || Fs_Hz_out == 12000 )
        goto LABEL_23;
    }
LABEL_47:
    celt_fatal(
      "assertion failed: 0",
      "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/ThirdParty/opus/silk/resampler.c",
      101);
  }
  if ( Fs_Hz_in <= 15999 )
  {
    if ( Fs_Hz_in != 8000 && Fs_Hz_in != 12000 )
LABEL_46:
      celt_fatal(
        "assertion failed: 0",
        "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/ThirdParty/opus/silk/resampler.c",
        94);
  }
  else if ( Fs_Hz_in != 16000 && Fs_Hz_in != 48000 && Fs_Hz_in != 24000 )
  {
    goto LABEL_46;
  }
  if ( Fs_Hz_out != 8000 && Fs_Hz_out != 12000 && Fs_Hz_out != 16000 )
    goto LABEL_46;
  v7 = (unsigned int)Fs_Hz_out >> 12;
  v8 = 3LL * (((int)(((unsigned int)Fs_Hz_in >> 12) - (Fs_Hz_in > 16000)) >> (Fs_Hz_in > 24000)) - 1);
  v9 = delay_matrix_enc;
LABEL_24:
  S->inputDelay = v9[v8 - 1 + v7];
  v10 = (unsigned int)(8389 * ((unsigned __int16)Fs_Hz_in >> 3)) >> 20;
  S->Fs_in_kHz = v10;
  S->Fs_out_kHz = (unsigned int)(8389 * ((unsigned __int16)Fs_Hz_out >> 3)) >> 20;
  S->batchSize = 10 * v10;
  if ( Fs_Hz_out <= Fs_Hz_in )
  {
    if ( Fs_Hz_out >= Fs_Hz_in )
    {
      S->resampler_function = 0;
    }
    else
    {
      S->resampler_function = 3;
      if ( 4 * Fs_Hz_out == 3 * Fs_Hz_in )
      {
        *(_QWORD *)&S->FIR_Order = 0x300000012LL;
        S->Coefs = silk_Resampler_3_4_COEFS;
      }
      else if ( 3 * Fs_Hz_out == 2 * Fs_Hz_in )
      {
        *(_QWORD *)&S->FIR_Order = 0x200000012LL;
        S->Coefs = silk_Resampler_2_3_COEFS;
      }
      else if ( 2 * Fs_Hz_out == Fs_Hz_in )
      {
        *(_QWORD *)&S->FIR_Order = 0x100000018LL;
        S->Coefs = silk_Resampler_1_2_COEFS;
      }
      else if ( 3 * Fs_Hz_out == Fs_Hz_in )
      {
        *(_QWORD *)&S->FIR_Order = 0x100000024LL;
        S->Coefs = silk_Resampler_1_3_COEFS;
      }
      else if ( 4 * Fs_Hz_out == Fs_Hz_in )
      {
        *(_QWORD *)&S->FIR_Order = 0x100000024LL;
        S->Coefs = silk_Resampler_1_4_COEFS;
      }
      else
      {
        if ( 6 * Fs_Hz_out != Fs_Hz_in )
          celt_fatal(
            "assertion failed: 0",
            "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/ThirdParty/opus/silk/resampler.c",
            154);
        *(_QWORD *)&S->FIR_Order = 0x100000024LL;
        S->Coefs = silk_Resampler_1_6_COEFS;
      }
    }
    goto LABEL_32;
  }
  if ( 2 * Fs_Hz_in == Fs_Hz_out )
  {
    S->resampler_function = 1;
LABEL_32:
    v11 = 0;
    goto LABEL_33;
  }
  S->resampler_function = 2;
  v11 = 1;
LABEL_33:
  v12 = 4 * ((Fs_Hz_in << (v11 + 14)) / Fs_Hz_out);
  v13 = Fs_Hz_in << v11;
  v14 = v12 - 1;
  v15 = Fs_Hz_out * (__int64)v12;
  do
  {
    v16 = v15 >> 16;
    ++v14;
    v15 += Fs_Hz_out;
  }
  while ( v13 > (int)v16 );
  S->invRatio_Q16 = v14;
  return 0;
}


// Address: 0x24adc70 | Name: silk_resampler
int __fastcall silk_resampler(silk_resampler_state_struct *S, opus_int16 *out, const opus_int16 *in, opus_int32 inLen)
{
  opus_int32 Fs_in_kHz; // eax
  __int64 inputDelay; // rcx
  __int64 v8; // rbp
  int resampler_function; // eax

  Fs_in_kHz = S->Fs_in_kHz;
  if ( Fs_in_kHz > inLen )
    celt_fatal(
      "assertion failed: inLen >= S->Fs_in_kHz",
      "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/ThirdParty/opus/silk/resampler.c",
      184);
  inputDelay = S->inputDelay;
  if ( Fs_in_kHz < (int)inputDelay )
    celt_fatal(
      "assertion failed: S->inputDelay <= S->Fs_in_kHz",
      "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/ThirdParty/opus/silk/resampler.c",
      186);
  v8 = Fs_in_kHz - (int)inputDelay;
  memcpy(&S->delayBuf[inputDelay], in, 2 * v8);
  resampler_function = S->resampler_function;
  switch ( resampler_function )
  {
    case 3:
      silk_resampler_private_down_FIR(S, out, S->delayBuf, S->Fs_in_kHz);
      silk_resampler_private_down_FIR(S, &out[S->Fs_out_kHz], &in[v8], inLen - S->Fs_in_kHz);
      break;
    case 2:
      silk_resampler_private_IIR_FIR(S, out, S->delayBuf, S->Fs_in_kHz);
      silk_resampler_private_IIR_FIR(S, &out[S->Fs_out_kHz], &in[v8], inLen - S->Fs_in_kHz);
      break;
    case 1:
      silk_resampler_private_up2_HQ_wrapper(S, out, S->delayBuf, S->Fs_in_kHz);
      silk_resampler_private_up2_HQ_wrapper(S, &out[S->Fs_out_kHz], &in[v8], inLen - S->Fs_in_kHz);
      break;
    default:
      memcpy(out, S->delayBuf, 2LL * S->Fs_in_kHz);
      memcpy(&out[S->Fs_out_kHz], &in[v8], 2 * (inLen - (__int64)S->Fs_in_kHz));
      break;
  }
  memcpy(S->delayBuf, &in[inLen - (__int64)S->inputDelay], 2LL * S->inputDelay);
  return 0;
}


