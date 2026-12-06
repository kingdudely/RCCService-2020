// Address: 0x24ade40 | Name: silk_resampler_private_down_FIR
void __fastcall silk_resampler_private_down_FIR(void *SS_0, opus_int16 *out, const opus_int16 *in, opus_int32 inLen)
{
  opus_int32 v6; // r15d
  char *v7; // r13
  __int64 v8; // r8
  __int16 *v9; // r12
  const opus_int16 *v10; // rcx
  const opus_int16 *v11; // rdx
  __int64 v12; // r14
  int v13; // r10d
  __int64 v14; // rax
  opus_int16 *v15; // rdx
  opus_int32 v16; // r9d
  const opus_int16 *v17; // r14
  int k; // r8d
  int v19; // eax
  int v20; // edi
  int v21; // eax
  __int64 v22; // rsi
  __int16 v23; // di
  opus_int32 v24; // r9d
  int j; // r8d
  int v26; // eax
  int v27; // eax
  __int64 v28; // rsi
  __int16 v29; // di
  opus_int32 v30; // r9d
  int v31; // r11d
  __int64 v32; // rsi
  __int64 v33; // rcx
  int v34; // eax
  int v35; // eax
  __int64 v36; // rcx
  __int16 v37; // si
  bool v38; // cc
  opus_int32 v39; // eax
  __int64 v40; // [rsp+0h] [rbp-80h] BYREF
  __int64 v41; // [rsp+8h] [rbp-78h]
  void *dest; // [rsp+10h] [rbp-70h]
  __int64 v43; // [rsp+18h] [rbp-68h]
  opus_int32 *i; // [rsp+20h] [rbp-60h]
  opus_int32 inLena; // [rsp+2Ch] [rbp-54h]
  __int64 nSamplesIn; // [rsp+30h] [rbp-50h]
  opus_int16 *outa; // [rsp+38h] [rbp-48h]
  const opus_int16 *ina; // [rsp+40h] [rbp-40h]
  opus_int32 index_increment_Q16; // [rsp+4Ch] [rbp-34h]
  unsigned __int64 v50; // [rsp+50h] [rbp-30h]

  outa = out;
  v50 = __readfsqword(0x28u);
  nSamplesIn = *((unsigned int *)SS_0 + 67);
  v6 = *((_DWORD *)SS_0 + 69);
  v7 = (char *)&v40 - ((4LL * (unsigned int)(v6 + nSamplesIn) + 15) & 0xFFFFFFFFFFFFFFF0LL);
  dest = (char *)SS_0 + 24;
  memcpy(v7, (char *)SS_0 + 24, 4LL * v6);
  v8 = nSamplesIn;
  v9 = (__int16 *)*((_QWORD *)SS_0 + 37);
  index_increment_Q16 = *((_DWORD *)SS_0 + 68);
  v10 = v9;
  for ( i = (opus_int32 *)SS_0; ; v10 = (const opus_int16 *)*((_QWORD *)i + 37) )
  {
    if ( inLen <= (int)v8 )
      v8 = (unsigned int)inLen;
    ina = in;
    v11 = in;
    v12 = v8;
    silk_resampler_private_AR2((opus_int32 *)SS_0, (opus_int32 *)&v7[4 * v6], v11, v10, v8);
    nSamplesIn = v12;
    v13 = (_DWORD)v12 << 16;
    v14 = *((int *)SS_0 + 69);
    inLena = inLen;
    v43 = v14;
    if ( v14 == 18 )
    {
      v15 = outa;
      if ( v13 <= 0 )
      {
        v17 = ina;
      }
      else
      {
        v30 = i[70];
        v41 = (__int16)v30;
        v31 = 0;
        v17 = ina;
        do
        {
          v32 = v31 >> 16;
          v33 = (v41 * (unsigned __int16)v31) >> 16;
          v34 = ((unsigned __int64)(*(int *)&v7[4 * v32] * (__int64)v9[9 * v33 + 2]) >> 16)
              + ((unsigned __int64)(*(int *)&v7[4 * v32 + 4] * (__int64)v9[9 * v33 + 3]) >> 16)
              + ((unsigned __int64)(*(int *)&v7[4 * v32 + 8] * (__int64)v9[9 * v33 + 4]) >> 16)
              + ((unsigned __int64)(*(int *)&v7[4 * v32 + 12] * (__int64)v9[9 * v33 + 5]) >> 16)
              + ((unsigned __int64)(*(int *)&v7[4 * v32 + 16] * (__int64)v9[9 * v33 + 6]) >> 16)
              + ((unsigned __int64)(*(int *)&v7[4 * v32 + 20] * (__int64)v9[9 * v33 + 7]) >> 16)
              + ((unsigned __int64)(*(int *)&v7[4 * v32 + 24] * (__int64)v9[9 * v33 + 8]) >> 16)
              + ((unsigned __int64)(*(int *)&v7[4 * v32 + 28] * (__int64)v9[9 * v33 + 9]) >> 16)
              + ((unsigned __int64)(*(int *)&v7[4 * v32 + 32] * (__int64)v9[9 * v33 + 10]) >> 16);
          v36 = 9 * (v30 + ~(_DWORD)v33);
          v35 = v34
              + ((unsigned __int64)(*(int *)&v7[4 * v32 + 68] * (__int64)v9[v36 + 2]) >> 16)
              + ((unsigned __int64)(*(int *)&v7[4 * v32 + 64] * (__int64)v9[v36 + 3]) >> 16)
              + ((unsigned __int64)(*(int *)&v7[4 * v32 + 60] * (__int64)v9[v36 + 4]) >> 16)
              + ((unsigned __int64)(*(int *)&v7[4 * v32 + 56] * (__int64)v9[v36 + 5]) >> 16)
              + ((unsigned __int64)(*(int *)&v7[4 * v32 + 52] * (__int64)v9[v36 + 6]) >> 16)
              + ((unsigned __int64)(*(int *)&v7[4 * v32 + 48] * (__int64)v9[v36 + 7]) >> 16)
              + ((unsigned __int64)(*(int *)&v7[4 * v32 + 44] * (__int64)v9[v36 + 8]) >> 16)
              + ((unsigned __int64)(*(int *)&v7[4 * v32 + 40] * (__int64)v9[v36 + 9]) >> 16)
              + ((unsigned __int64)(*(int *)&v7[4 * v32 + 36] * (__int64)v9[v36 + 10]) >> 16);
          LOWORD(v36) = 0x8000;
          if ( v35 >= -2097184 )
            LODWORD(v36) = (((unsigned int)v35 >> 5) + 1) >> 1;
          v37 = 0x7FFF;
          v38 = v35 <= 2097119;
          v39 = index_increment_Q16;
          if ( v38 )
            v37 = v36;
          *v15++ = v37;
          v31 += v39;
        }
        while ( v31 < v13 );
      }
    }
    else
    {
      v15 = outa;
      if ( (_DWORD)v14 == 24 )
      {
        v24 = index_increment_Q16;
        v17 = ina;
        if ( v13 > 0 )
        {
          for ( j = 0; j < v13; j += v24 )
          {
            v28 = j >> 16;
            v26 = ((unsigned __int64)((*(int *)&v7[4 * v28] + (__int64)*(int *)&v7[4 * v28 + 92]) * v9[2]) >> 16)
                + ((unsigned __int64)((*(int *)&v7[4 * v28 + 4] + (__int64)*(int *)&v7[4 * v28 + 88]) * v9[3]) >> 16)
                + ((unsigned __int64)((*(int *)&v7[4 * v28 + 8] + (__int64)*(int *)&v7[4 * v28 + 84]) * v9[4]) >> 16)
                + ((unsigned __int64)((*(int *)&v7[4 * v28 + 12] + (__int64)*(int *)&v7[4 * v28 + 80]) * v9[5]) >> 16)
                + ((unsigned __int64)((*(int *)&v7[4 * v28 + 16] + (__int64)*(int *)&v7[4 * v28 + 76]) * v9[6]) >> 16)
                + ((unsigned __int64)((*(int *)&v7[4 * v28 + 20] + (__int64)*(int *)&v7[4 * v28 + 72]) * v9[7]) >> 16)
                + ((unsigned __int64)((*(int *)&v7[4 * v28 + 24] + (__int64)*(int *)&v7[4 * v28 + 68]) * v9[8]) >> 16);
            v27 = v26
                + ((unsigned __int64)((*(int *)&v7[4 * v28 + 28] + (__int64)*(int *)&v7[4 * v28 + 64]) * v9[9]) >> 16)
                + ((unsigned __int64)((*(int *)&v7[4 * v28 + 32] + (__int64)*(int *)&v7[4 * v28 + 60]) * v9[10]) >> 16)
                + ((unsigned __int64)((*(int *)&v7[4 * v28 + 36] + (__int64)*(int *)&v7[4 * v28 + 56]) * v9[11]) >> 16)
                + ((unsigned __int64)((*(int *)&v7[4 * v28 + 40] + (__int64)*(int *)&v7[4 * v28 + 52]) * v9[12]) >> 16)
                + ((unsigned __int64)((*(int *)&v7[4 * v28 + 44] + (__int64)*(int *)&v7[4 * v28 + 48]) * v9[13]) >> 16);
            LOWORD(v28) = 0x8000;
            if ( v27 >= -2097184 )
              LODWORD(v28) = (((unsigned int)v27 >> 5) + 1) >> 1;
            v29 = 0x7FFF;
            if ( v27 <= 2097119 )
              v29 = v28;
            *v15++ = v29;
          }
        }
      }
      else
      {
        v16 = index_increment_Q16;
        v17 = ina;
        if ( (_DWORD)v14 != 36 )
          celt_fatal(
            "assertion failed: 0",
            "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/ThirdParty/opus/silk/resampler_private_down_FIR.c",
            139);
        if ( v13 > 0 )
        {
          for ( k = 0; k < v13; k += v16 )
          {
            v22 = k >> 16;
            v19 = ((unsigned __int64)((*(int *)&v7[4 * v22] + (__int64)*(int *)&v7[4 * v22 + 140]) * v9[2]) >> 16)
                + ((unsigned __int64)((*(int *)&v7[4 * v22 + 4] + (__int64)*(int *)&v7[4 * v22 + 136]) * v9[3]) >> 16)
                + ((unsigned __int64)((*(int *)&v7[4 * v22 + 8] + (__int64)*(int *)&v7[4 * v22 + 132]) * v9[4]) >> 16)
                + ((unsigned __int64)((*(int *)&v7[4 * v22 + 12] + (__int64)*(int *)&v7[4 * v22 + 128]) * v9[5]) >> 16)
                + ((unsigned __int64)((*(int *)&v7[4 * v22 + 16] + (__int64)*(int *)&v7[4 * v22 + 124]) * v9[6]) >> 16)
                + ((unsigned __int64)((*(int *)&v7[4 * v22 + 20] + (__int64)*(int *)&v7[4 * v22 + 120]) * v9[7]) >> 16)
                + ((unsigned __int64)((*(int *)&v7[4 * v22 + 24] + (__int64)*(int *)&v7[4 * v22 + 116]) * v9[8]) >> 16);
            v20 = v19
                + ((unsigned __int64)((*(int *)&v7[4 * v22 + 28] + (__int64)*(int *)&v7[4 * v22 + 112]) * v9[9]) >> 16)
                + ((unsigned __int64)((*(int *)&v7[4 * v22 + 32] + (__int64)*(int *)&v7[4 * v22 + 108]) * v9[10]) >> 16)
                + ((unsigned __int64)((*(int *)&v7[4 * v22 + 36] + (__int64)*(int *)&v7[4 * v22 + 104]) * v9[11]) >> 16)
                + ((unsigned __int64)((*(int *)&v7[4 * v22 + 40] + (__int64)*(int *)&v7[4 * v22 + 100]) * v9[12]) >> 16)
                + ((unsigned __int64)((*(int *)&v7[4 * v22 + 44] + (__int64)*(int *)&v7[4 * v22 + 96]) * v9[13]) >> 16)
                + ((unsigned __int64)((*(int *)&v7[4 * v22 + 48] + (__int64)*(int *)&v7[4 * v22 + 92]) * v9[14]) >> 16)
                + ((unsigned __int64)((*(int *)&v7[4 * v22 + 52] + (__int64)*(int *)&v7[4 * v22 + 88]) * v9[15]) >> 16);
            v21 = v20
                + ((unsigned __int64)((*(int *)&v7[4 * v22 + 56] + (__int64)*(int *)&v7[4 * v22 + 84]) * v9[16]) >> 16)
                + ((unsigned __int64)((*(int *)&v7[4 * v22 + 60] + (__int64)*(int *)&v7[4 * v22 + 80]) * v9[17]) >> 16)
                + ((unsigned __int64)((*(int *)&v7[4 * v22 + 64] + (__int64)*(int *)&v7[4 * v22 + 76]) * v9[18]) >> 16)
                + ((unsigned __int64)((*(int *)&v7[4 * v22 + 68] + (__int64)*(int *)&v7[4 * v22 + 72]) * v9[19]) >> 16);
            LOWORD(v22) = 0x8000;
            if ( v21 >= -2097184 )
              LODWORD(v22) = (((unsigned int)v21 >> 5) + 1) >> 1;
            v23 = 0x7FFF;
            if ( v21 <= 2097119 )
              v23 = v22;
            *v15++ = v23;
          }
        }
      }
    }
    inLen = inLena - nSamplesIn;
    if ( inLena - (int)nSamplesIn < 2 )
      break;
    outa = v15;
    in = &v17[(int)nSamplesIn];
    memcpy(v7, &v7[4 * (int)nSamplesIn], 4 * v43);
    SS_0 = i;
    v8 = (unsigned int)i[67];
    v6 = i[69];
  }
  memcpy(dest, &v7[4 * (int)nSamplesIn], 4 * v43);
}


