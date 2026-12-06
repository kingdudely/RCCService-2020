// Address: 0x24ae890 | Name: silk_resampler_private_up2_HQ
void __fastcall silk_resampler_private_up2_HQ(opus_int32 *S, opus_int16 *out, const opus_int16 *in, opus_int32 len)
{
  opus_int32 v4; // r9d
  opus_int32 v5; // r10d
  opus_int32 v6; // eax
  opus_int32 v7; // r14d
  opus_int32 v8; // ebp
  opus_int32 v9; // r8d
  __int64 i; // rcx
  opus_int32 v11; // edx
  __int64 v12; // r13
  opus_int32 v13; // r10d
  unsigned __int64 v14; // r9
  int v15; // r10d
  unsigned __int64 v16; // r15
  unsigned int v17; // r12d
  int v18; // eax
  unsigned int v19; // r11d
  unsigned int v20; // edx
  opus_int16 v21; // di
  unsigned __int64 v22; // rbx
  int v23; // r14d
  unsigned __int64 v24; // rdx
  int v25; // ebp
  int v26; // edi
  int v27; // r8d
  opus_int16 v28; // si
  opus_int32 v29; // ebx
  __int64 v32; // [rsp+10h] [rbp-40h]

  if ( len > 0 )
  {
    v4 = *S;
    v5 = S[1];
    v6 = S[2];
    v7 = S[3];
    v8 = S[4];
    v9 = S[5];
    v32 = (unsigned int)len;
    for ( i = 0; i != v32; ++i )
    {
      v11 = v5;
      v12 = (__int64)in[i] << 10;
      v13 = v4;
      v14 = (unsigned __int64)(1746 * (v12 - v4)) >> 16;
      v15 = v14 + v13;
      v16 = (unsigned __int64)(14986LL * (v15 - v11)) >> 16;
      v20 = v16 + v11;
      v17 = v20 - v6;
      v18 = v20 + ((unsigned __int64)(-26453LL * (int)(v20 - v6)) >> 16);
      LOWORD(v19) = 0x8000;
      LOWORD(v20) = 0x8000;
      if ( v18 >= -33554944 )
        v20 = (((unsigned int)v18 >> 9) + 1) >> 1;
      v21 = 0x7FFF;
      if ( v18 <= (int)&loc_1FFFDFF )
        v21 = v20;
      out[2 * i] = v21;
      v22 = (unsigned __int64)(6854LL * ((int)v12 - v7)) >> 16;
      v23 = v22 + v7;
      v24 = (unsigned __int64)(25769LL * (v23 - v8)) >> 16;
      v25 = v24 + v8;
      v26 = v25 - v9;
      v27 = v25 + ((unsigned __int64)(-9994LL * (v25 - v9)) >> 16);
      if ( v27 >= -33554944 )
        v19 = (((unsigned int)v27 >> 9) + 1) >> 1;
      v28 = 0x7FFF;
      if ( v27 <= (int)&loc_1FFFDFF )
        v28 = v19;
      v4 = v12 + v14;
      v5 = v16 + v15;
      v6 = v17 + v18;
      v29 = v12 + v22;
      v8 = v24 + v23;
      v9 = v26 + v27;
      out[2 * i + 1] = v28;
      v7 = v29;
    }
    *S = v4;
    S[1] = v5;
    S[2] = v6;
    S[3] = v29;
    S[4] = v8;
    S[5] = v9;
  }
}


// Address: 0x24aea20 | Name: silk_resampler_private_up2_HQ_wrapper
// Alternative name is 'j_silk_resampler_private_up2_HQ'
// attributes: thunk
void __fastcall silk_resampler_private_up2_HQ_wrapper(
        void *SS_0,
        opus_int16 *out,
        const opus_int16 *in,
        opus_int32 len)
{
  silk_resampler_private_up2_HQ((opus_int32 *)SS_0, out, in, len);
}


