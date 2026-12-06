// Address: 0x24b6060 | Name: hysteresis_decision
__int64 __fastcall hysteresis_decision(
        opus_val16 val,
        const opus_val16 *thresholds,
        const opus_val16 *hysteresis,
        int N,
        int prev)
{
  __int64 result; // rax

  if ( N <= 0 )
  {
    result = 0;
    if ( prev >= 0 )
      goto LABEL_9;
  }
  else
  {
    for ( result = 0; result < N; ++result )
    {
      if ( thresholds[result] > val )
        break;
    }
    if ( (int)result <= prev )
      goto LABEL_9;
  }
  if ( (float)(thresholds[prev] + hysteresis[prev]) > val )
    return (unsigned int)prev;
LABEL_9:
  if ( (int)result < prev && val > (float)(thresholds[prev - 1] - hysteresis[prev - 1]) )
    return (unsigned int)prev;
  return result;
}


// Address: 0x24b60c0 | Name: celt_lcg_rand
opus_uint32 __fastcall celt_lcg_rand(opus_uint32 seed)
{
  return 1664525 * seed + 1013904223;
}


// Address: 0x24b60d0 | Name: bitexact_cos
opus_int16 __fastcall bitexact_cos(opus_int16 x)
{
  int v1; // eax

  v1 = (8 * x * x + 0x8000) >> 16;
  return 0x7FFF
       - v1
       + ((unsigned int)(v1
                       * ((int)(((2 * v1 * (((-626 * v1 + 0x4000) >> 15) + 8277) + 0x8000) & 0xFFFF0000) - 501415936) >> 16)
                       + 0x4000) >> 15)
       + 1;
}


// Address: 0x24b6130 | Name: bitexact_log2tan
int __fastcall bitexact_log2tan(int isin, int icos)
{
  unsigned int v2; // edx
  unsigned int v3; // r8d

  _BitScanReverse(&v2, icos);
  _BitScanReverse(&v3, isin);
  return (((v3 ^ 0xFFFFFFE0) - (v2 ^ 0xFFFFFFE0)) << 11)
       + (((__int16)(isin << (-18 - (v3 ^ 0xE0)))
         * (((-2597 * (__int16)(isin << (-18 - (v3 ^ 0xE0))) + 0x4000) >> 15) + 7932)
         + 0x4000) >> 15)
       - (((__int16)(icos << (-18 - (v2 ^ 0xE0)))
         * (((-2597 * (__int16)(icos << (-18 - (v2 ^ 0xE0))) + 0x4000) >> 15) + 7932)
         + 0x4000) >> 15);
}


// Address: 0x24b61b0 | Name: compute_band_energies
void __fastcall compute_band_energies(
        const OpusCustomMode *m,
        const celt_sig *X,
        celt_ener *bandE,
        unsigned int end,
        int C,
        char LM)
{
  const opus_int16 *eBands; // r15
  int v10; // esi
  __int64 v11; // rbp
  const opus_val16 *v12; // rsi
  opus_val32 v13; // xmm0_4
  int v14; // [rsp+8h] [rbp-50h]
  int v17; // [rsp+14h] [rbp-44h]
  __int64 v18; // [rsp+18h] [rbp-40h]
  int v19; // [rsp+20h] [rbp-38h]

  v14 = m->shortMdctSize << LM;
  eBands = m->eBands;
  v10 = 0;
  v18 = end;
  do
  {
    if ( (int)end > 0 )
    {
      v17 = v14 * v10;
      v11 = 0;
      v19 = v10;
      do
      {
        v12 = &X[v17 + (eBands[v11] << LM)];
        v13 = celt_inner_prod_sse(v12, v12, (eBands[v11 + 1] - eBands[v11]) << LM);
        v10 = v19;
        bandE[(int)v11++ + v19 * m->nbEBands] = fsqrt(v13 + 1.0e-27);
      }
      while ( v18 != v11 );
    }
    ++v10;
  }
  while ( v10 < C );
}


// Address: 0x24b6290 | Name: normalise_bands
void __fastcall normalise_bands(
        const OpusCustomMode *m,
        const celt_sig *freq,
        celt_norm *X,
        const celt_ener *bandE,
        int end,
        int C,
        int M)
{
  const opus_int16 *eBands; // r13
  __int64 v8; // rax
  celt_norm *v9; // rbp
  __int64 v10; // r8
  opus_int16 v11; // r12
  __int64 v12; // r14
  __int64 v13; // rdx
  int v14; // ebx
  int v15; // edi
  __m128 v16; // xmm2
  __int64 v17; // r15
  __int64 v18; // r11
  unsigned __int64 v19; // rdx
  unsigned __int64 v20; // rdi
  __m128 v21; // xmm3
  unsigned __int64 v22; // r8
  const celt_sig *v23; // rcx
  celt_norm *v24; // rbx
  __int64 v25; // r13
  __m128 v26; // xmm5
  __m128 v27; // xmm5
  __int64 v28; // r13
  __m128 v29; // xmm5
  __int64 v30; // [rsp+0h] [rbp-B0h]
  __int64 v31; // [rsp+8h] [rbp-A8h]
  __int64 v33; // [rsp+18h] [rbp-98h]
  __int64 v35; // [rsp+28h] [rbp-88h]
  const celt_sig *v36; // [rsp+38h] [rbp-78h]
  celt_norm *v38; // [rsp+50h] [rbp-60h]
  const celt_sig *v39; // [rsp+58h] [rbp-58h]
  const opus_int16 *v40; // [rsp+60h] [rbp-50h]
  __int64 v41; // [rsp+68h] [rbp-48h]
  const celt_ener *v42; // [rsp+70h] [rbp-40h]
  __int64 v43; // [rsp+78h] [rbp-38h]

  eBands = m->eBands;
  v8 = (unsigned int)end;
  v39 = freq + 4;
  v38 = X + 4;
  v33 = M * (__int64)m->shortMdctSize;
  v35 = 4 * v33;
  v31 = 0;
  v9 = X;
  v36 = freq;
  v30 = 0;
  v42 = bandE;
  v41 = (unsigned int)end;
  v40 = eBands;
  do
  {
    if ( end > 0 )
    {
      v10 = m->nbEBands * (__int64)(int)v30;
      v11 = *eBands;
      v12 = 0;
      v43 = v10;
      do
      {
        v13 = v12;
        v14 = M * v11;
        ++v12;
        v11 = eBands[v13 + 1];
        v15 = M * v11;
        if ( v14 < v15 )
        {
          v16 = (__m128)0x3F800000u;
          v16.m128_f32[0] = 1.0 / (float)(bandE[v10 + v13] + 1.0e-27);
          v17 = v14;
          v18 = v15;
          v19 = v15 - (__int64)v14;
          if ( v19 >= 8 )
          {
            v20 = v19 & 0xFFFFFFFFFFFFFFF8LL;
            v21 = _mm_shuffle_ps(v16, v16, 0);
            if ( (v19 & 0xFFFFFFFFFFFFFFF8LL) == 8 )
            {
              v25 = 0;
            }
            else
            {
              v22 = (((unsigned __int8)(((v19 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 1)
                  - ((((v19 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3)
                   + 1);
              v23 = &v39[v31 + v14];
              v24 = &v38[v31 + v14];
              v25 = 0;
              do
              {
                v26 = _mm_mul_ps(*(__m128 *)&v23[v25], v21);
                *(__m128 *)&v24[v25 - 4] = _mm_mul_ps(*(__m128 *)&v23[v25 - 4], v21);
                *(__m128 *)&v24[v25] = v26;
                v27 = _mm_mul_ps(*(__m128 *)&v23[v25 + 8], v21);
                *(__m128 *)&v24[v25 + 4] = _mm_mul_ps(*(__m128 *)&v23[v25 + 4], v21);
                *(__m128 *)&v24[v25 + 8] = v27;
                v25 += 16;
                v22 += 2LL;
              }
              while ( v22 );
            }
            v10 = v43;
            if ( (((unsigned __int8)(((v19 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 1) != 0 )
            {
              v28 = v33 * v30 + v17 + v25;
              v29 = _mm_mul_ps(*(__m128 *)&v36[v28 + 4], v21);
              *(__m128 *)&X[v28] = _mm_mul_ps(*(__m128 *)&v36[v28], v21);
              *(__m128 *)&X[v28 + 4] = v29;
            }
            bandE = v42;
            v8 = v41;
            eBands = v40;
            if ( v19 == v20 )
              continue;
            v17 += v20;
          }
          do
          {
            v9[v17] = freq[v17] * v16.m128_f32[0];
            ++v17;
          }
          while ( v17 < v18 );
        }
      }
      while ( v12 != v8 );
    }
    v31 += v33;
    freq = (const celt_sig *)((char *)freq + v35);
    v9 = (celt_norm *)((char *)v9 + v35);
    ++v30;
  }
  while ( v30 < C );
}


// Address: 0x24b6520 | Name: denormalise_bands
void __fastcall denormalise_bands(
        const OpusCustomMode *m,
        const celt_norm *X,
        celt_sig *freq,
        const opus_val16 *bandLogE,
        int start,
        int end,
        int M,
        int downsample,
        int silence)
{
  int v9; // ebp
  const celt_norm *v11; // r10
  int v12; // eax
  int v13; // edi
  int v14; // eax
  __int64 v15; // r12
  opus_int16 v16; // r15
  int v17; // ebx
  celt_sig *v18; // r14
  celt_norm *v19; // r13
  int v20; // ebp
  int v21; // ebx
  float v22; // xmm0_4
  float v23; // xmm1_4
  __m128 v24; // xmm0
  int v25; // eax
  unsigned __int64 v26; // rsi
  float *v27; // rax
  float *v28; // rcx
  __int64 v29; // rdx
  __int64 v30; // rsi
  __m128 v31; // xmm1
  __int64 v32; // rdi
  __m128 v33; // xmm3
  float v34; // xmm1_4
  int v35; // [rsp+4h] [rbp-64h]
  int v36; // [rsp+8h] [rbp-60h]
  int v37; // [rsp+18h] [rbp-50h]
  int v38; // [rsp+1Ch] [rbp-4Ch]
  const opus_int16 *eBands; // [rsp+20h] [rbp-48h]
  celt_sig *v40; // [rsp+28h] [rbp-40h]

  v9 = end;
  v11 = X;
  v12 = M * m->shortMdctSize;
  eBands = m->eBands;
  v13 = M * eBands[end];
  v38 = v12;
  if ( downsample != 1 )
  {
    v14 = v12 / downsample;
    if ( v13 > v14 )
      v13 = v14;
  }
  if ( silence )
    v13 = 0;
  v37 = v13;
  if ( silence )
  {
    v9 = 0;
    start = 0;
  }
  v36 = start;
  v15 = start;
  v16 = eBands[start];
  v17 = M * v16;
  v18 = freq;
  if ( v17 > 0 )
  {
    memset(freq, 0, 4LL * (unsigned int)v17);
    v11 = X;
    v18 = &freq[v17 - 1 + 1];
  }
  v40 = freq;
  v35 = v9;
  if ( v36 < v9 )
  {
    v19 = (celt_norm *)&v11[v17];
    do
    {
      v20 = M * v16;
      v16 = eBands[v15 + 1];
      v21 = M * v16;
      v22 = bandLogE[v15] + eMeans[v15];
      ++v15;
      v23 = fminf(32.0, v22);
      v24 = 0;
      *(double *)v24.m128_u64 = exp(v23 * 0.6931471805599453);
      v24.m128_f32[0] = *(double *)v24.m128_u64;
      v25 = v20 + 1;
      if ( v21 >= v20 + 1 )
        v25 = M * v16;
      v26 = (unsigned int)(v25 + ~v20) + 1LL;
      if ( v26 >= 8 )
      {
        v29 = ((_BYTE)v25 + ~(_BYTE)v20 + 1) & 7;
        v30 = v26 - v29;
        v27 = &v18[v30];
        v28 = &v19[v30];
        v20 += v30;
        v31 = _mm_shuffle_ps(v24, v24, 0);
        v32 = 0;
        do
        {
          v33 = _mm_mul_ps(*(__m128 *)&v19[v32 + 4], v31);
          *(__m128 *)&v18[v32] = _mm_mul_ps(*(__m128 *)&v19[v32], v31);
          *(__m128 *)&v18[v32 + 4] = v33;
          v32 += 8;
        }
        while ( v30 != v32 );
        if ( !(_DWORD)v29 )
          goto LABEL_20;
      }
      else
      {
        v27 = v18;
        v28 = v19;
      }
      do
      {
        v34 = *v28++ * v24.m128_f32[0];
        *v27++ = v34;
        ++v20;
      }
      while ( v20 < v21 );
LABEL_20:
      v19 = v28;
      v18 = v27;
    }
    while ( v15 != v35 );
  }
  if ( v36 > v35 )
    celt_fatal(
      "assertion failed: start <= end",
      "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/ThirdParty/opus/celt/bands.c",
      263);
  memset(&v40[v37], 0, 4LL * (v38 - v37));
}


// Address: 0x24b6760 | Name: anti_collapse
void __fastcall anti_collapse(
        const OpusCustomMode *m,
        celt_norm *X_,
        unsigned __int8 *collapse_masks,
        int LM,
        int C,
        int size,
        int start,
        int end,
        const opus_val16 *logE,
        const opus_val16 *prev1logE,
        const opus_val16 *prev2logE,
        const int *pulses,
        opus_uint32 seed,
        int arch)
{
  int v17; // r15d
  __int64 v18; // rcx
  const opus_int16 *eBands; // rax
  int v20; // r12d
  int v21; // ebx
  double v22; // xmm0_8
  int v23; // edx
  const opus_val16 *v24; // r10
  const opus_val16 *v25; // r9
  float v26; // xmm1_4
  int v27; // r12d
  __int64 v28; // rbx
  int nbEBands; // ecx
  __int64 v30; // rax
  float v31; // xmm0_4
  float v32; // xmm1_4
  __int64 v33; // rcx
  float v34; // xmm1_4
  float v35; // xmm1_4
  float v36; // xmm0_4
  celt_norm *v37; // rdi
  __int64 v38; // r8
  int v39; // ebx
  signed int v40; // edx
  int v41; // ecx
  int v42; // esi
  opus_uint32 v43; // ebx
  float v44; // xmm2_4
  float v45; // xmm2_4
  float v46; // xmm2_4
  __int64 v47; // [rsp+0h] [rbp-98h]
  int v49; // [rsp+Ch] [rbp-8Ch]
  float v51; // [rsp+1Ch] [rbp-7Ch]
  float v52; // [rsp+20h] [rbp-78h]
  int v53; // [rsp+24h] [rbp-74h]
  int v54; // [rsp+2Ch] [rbp-6Ch]
  __int64 v55; // [rsp+30h] [rbp-68h]
  __int64 v56; // [rsp+48h] [rbp-50h]
  __int64 v57; // [rsp+50h] [rbp-48h]

  if ( start < end )
  {
    v17 = 1 << LM;
    v57 = size;
    v18 = start;
    do
    {
      eBands = m->eBands;
      v20 = eBands[v18 + 1];
      v21 = eBands[v18];
      v49 = v20 - v21;
      v47 = v18;
      v56 = v18 + 1;
      v22 = exp((float)((float)(int)(((pulses[v18] + 1) / (unsigned int)(v20 - v21)) >> LM) * -0.125) * 0.6931471805599453);
      v23 = v47;
      v24 = prev1logE;
      v25 = prev2logE;
      v26 = v22;
      v52 = v26 * 0.5;
      *(float *)&v22 = sqrt((double)((v20 - v21) << LM));
      v51 = 1.0 / *(float *)&v22;
      v53 = -v20;
      v27 = v20 - (((_BYTE)v20 - (_BYTE)v21) & 1) - v21;
      v54 = ~v21;
      v28 = 0;
      do
      {
        nbEBands = m->nbEBands;
        v30 = v23 + nbEBands * (int)v28;
        v31 = v24[v30];
        v32 = v25[v30];
        if ( C == 1 )
        {
          v33 = v23 + nbEBands;
          v31 = fmaxf(v31, v24[v33]);
          v32 = fmaxf(v32, v25[v33]);
        }
        v34 = exp(fmaxf(0.0, logE[v30] - fminf(v31, v32)) * -0.6931471805599453);
        v35 = v34 + v34;
        if ( LM == 3 )
          v35 = v35 * 1.4142135;
        v25 = prev2logE;
        v24 = prev1logE;
        v23 = v47;
        if ( LM != 31 )
        {
          v36 = fminf(v52, v35) * v51;
          v37 = &X_[v57 * v28 + (m->eBands[v47] << LM)];
          v55 = v28;
          v38 = v28 + C * v47;
          v39 = 0;
          v40 = 0;
          do
          {
            v41 = collapse_masks[v38];
            if ( !_bittest(&v41, v40) )
            {
              v39 = 1;
              if ( v49 > 0 )
              {
                v42 = 0;
                if ( v54 != v53 )
                {
                  v42 = 0;
                  do
                  {
                    v43 = 1664525 * seed + 1013904223;
                    v44 = v36;
                    if ( (__int16)(26125 * seed - 3233) >= 0 )
                      v44 = -v36;
                    v37[v40 + (v42 << LM)] = v44;
                    seed = 1664525 * v43 + 1013904223;
                    v45 = v36;
                    if ( (__int16)(26125 * v43 - 3233) >= 0 )
                      v45 = -v36;
                    v37[v40 + ((v42 + 1) << LM)] = v45;
                    v42 += 2;
                  }
                  while ( v27 != v42 );
                }
                v39 = 1;
                if ( (v49 & 1) != 0 )
                {
                  seed = 1664525 * seed + 1013904223;
                  v46 = v36;
                  if ( (seed & 0x8000u) == 0 )
                    v46 = -v36;
                  v37[v40 + (v42 << LM)] = v46;
                }
              }
            }
            ++v40;
          }
          while ( v40 < v17 );
          if ( v39 )
          {
            renormalise_vector(v37, v49 << LM, 1.0, arch);
            v24 = prev1logE;
            v25 = prev2logE;
          }
          v23 = v47;
          v28 = v55;
        }
        ++v28;
      }
      while ( v28 < C );
      v18 = v56;
    }
    while ( v56 != end );
  }
}


// Address: 0x24b6af0 | Name: spreading_decision
__int64 __fastcall spreading_decision(
        const OpusCustomMode *m,
        const celt_norm *X,
        int *average,
        int last_decision,
        int *hf_average,
        int *tapset_decision,
        int update_hf,
        unsigned int end,
        int C,
        int M,
        const int *spread_weight)
{
  int v11; // ebx
  const opus_int16 *eBands; // rsi
  __int64 result; // rax
  __int64 v14; // rbp
  __int64 v15; // rcx
  int v16; // r11d
  int v17; // r12d
  opus_int16 v18; // cx
  __int64 v19; // r8
  int v20; // eax
  __int64 v21; // r10
  signed int v22; // r9d
  const OpusCustomMode *v23; // rsi
  __int64 v24; // rdx
  __int64 v25; // rax
  __m128 v26; // xmm15
  const celt_norm *v27; // rdi
  __m128i v28; // xmm7
  __int64 v29; // rbp
  __m128i v30; // xmm3
  __m128i v31; // xmm5
  __m128i v32; // xmm4
  __m128i v33; // xmm1
  __m128i v34; // xmm0
  __m128 v35; // xmm8
  __m128 v36; // xmm6
  __m128i v37; // xmm0
  __m128i v38; // xmm1
  int v39; // r13d
  __m128i v40; // xmm4
  __m128i v41; // xmm0
  int v42; // r14d
  __m128i v43; // xmm3
  __m128i v44; // xmm0
  int v45; // r15d
  const celt_norm *v46; // rdx
  __int64 v47; // r12
  __int64 v48; // rax
  float v49; // xmm0_4
  int v50; // edx
  unsigned int v51; // eax
  int v52; // eax
  _BOOL4 v53; // ecx
  bool v54; // cc
  int v55; // eax
  int v56; // eax
  int v57; // ecx
  opus_int16 v58; // [rsp+Eh] [rbp-8Ah]
  unsigned int v59; // [rsp+10h] [rbp-88h]
  int v60; // [rsp+14h] [rbp-84h]
  const opus_int16 *v65; // [rsp+40h] [rbp-58h]
  __int64 v67; // [rsp+58h] [rbp-40h]
  __int64 v68; // [rsp+60h] [rbp-38h]

  if ( (int)end <= 0 )
    celt_fatal(
      "assertion failed: end>0",
      "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/ThirdParty/opus/celt/bands.c",
      489);
  v11 = M;
  eBands = m->eBands;
  result = 0;
  if ( M * (eBands[end] - eBands[end - 1]) >= 9 )
  {
    v58 = *eBands;
    v14 = end;
    v67 = 4 * m->shortMdctSize * (__int64)M;
    v15 = 0;
    v16 = 0;
    v17 = 0;
    v59 = 0;
    v65 = m->eBands;
    do
    {
      v68 = v15;
      v18 = v58;
      v19 = 0;
      do
      {
        v20 = v18;
        v21 = v19 + 1;
        v18 = eBands[v19 + 1];
        v22 = v11 * (v18 - v20);
        if ( v22 >= 9 )
        {
          v23 = m;
          v60 = v17;
          v24 = v11 * v20;
          v25 = v22 & 0xFFFFFFF8;
          v26 = _mm_cvtepi32_ps(_mm_shuffle_epi32(_mm_cvtsi32_si128(v22), 0));
          v27 = &X[v24];
          v28 = 0;
          v29 = 0;
          v30 = 0;
          v31 = 0;
          v32 = 0;
          v33 = 0;
          v34 = 0;
          do
          {
            v35 = _mm_mul_ps(_mm_mul_ps(*(__m128 *)&v27[v29], *(__m128 *)&v27[v29]), v26);
            v36 = _mm_mul_ps(_mm_mul_ps(*(__m128 *)&v27[v29 + 4], *(__m128 *)&v27[v29 + 4]), v26);
            v28 = _mm_sub_epi32(v28, (__m128i)_mm_cmplt_ps(v35, (__m128)xmmword_3E8FC0));
            v30 = _mm_sub_epi32(v30, (__m128i)_mm_cmplt_ps(v36, (__m128)xmmword_3E8FC0));
            v31 = _mm_sub_epi32(v31, (__m128i)_mm_cmplt_ps(v35, (__m128)xmmword_3E5DE0));
            v32 = _mm_sub_epi32(v32, (__m128i)_mm_cmplt_ps(v36, (__m128)xmmword_3E5DE0));
            v33 = _mm_sub_epi32(v33, (__m128i)_mm_cmplt_ps(v35, (__m128)xmmword_3EAAE0));
            v34 = _mm_sub_epi32(v34, (__m128i)_mm_cmplt_ps(v36, (__m128)xmmword_3EAAE0));
            v29 += 8;
          }
          while ( v25 != v29 );
          v37 = _mm_add_epi32(v34, v33);
          v38 = _mm_add_epi32(_mm_shuffle_epi32(v37, 78), v37);
          v39 = _mm_cvtsi128_si32(_mm_add_epi32(_mm_shuffle_epi32(v38, 229), v38));
          v40 = _mm_add_epi32(v32, v31);
          v41 = _mm_add_epi32(_mm_shuffle_epi32(v40, 78), v40);
          v42 = _mm_cvtsi128_si32(_mm_add_epi32(_mm_shuffle_epi32(v41, 229), v41));
          v43 = _mm_add_epi32(v30, v28);
          v44 = _mm_add_epi32(_mm_shuffle_epi32(v43, 78), v43);
          v45 = _mm_cvtsi128_si32(_mm_add_epi32(_mm_shuffle_epi32(v44, 229), v44));
          if ( v25 != v22 )
          {
            v46 = &X[v25 + v24];
            v47 = (unsigned int)v22 - v25;
            v48 = 0;
            do
            {
              v49 = (float)(v46[v48] * v46[v48]) * (float)v22;
              v45 += v49 < 0.25;
              v42 += v49 < 0.0625;
              v39 += v49 < 0.015625;
              ++v48;
            }
            while ( v47 != v48 );
          }
          m = v23;
          if ( v19 > v23->nbEBands - 4LL )
            v59 += 32 * (v45 + v42) / (unsigned int)v22;
          v11 = M;
          eBands = v65;
          v14 = end;
          v50 = spread_weight[v19];
          v17 = v50 * ((2 * v39 >= v22) + (2 * v42 >= v22) + (2 * v45 >= v22)) + v60;
          v16 += v50;
        }
        ++v19;
      }
      while ( v21 != v14 );
      v15 = v68 + 1;
      X = (const celt_norm *)((char *)X + v67);
    }
    while ( v68 + 1 < C );
    if ( update_hf )
    {
      if ( v59 )
        v51 = v59 / (C * (end + 4 - m->nbEBands));
      else
        v51 = 0;
      v52 = (int)(*hf_average + v51) >> 1;
      *hf_average = v52;
      if ( *tapset_decision )
      {
        if ( *tapset_decision == 2 )
          v52 += 4;
      }
      else
      {
        v52 -= 4;
      }
      v53 = v52 > 18;
      v54 = v52 <= 22;
      v55 = 2;
      if ( v54 )
        v55 = v53;
      *tapset_decision = v55;
    }
    if ( v16 <= 0 )
      celt_fatal(
        "assertion failed: nbBands>0",
        "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/ThirdParty/opus/celt/bands.c",
        545);
    if ( v17 < 0 )
      celt_fatal(
        "assertion failed: sum>=0",
        "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/ThirdParty/opus/celt/bands.c",
        546);
    v56 = (int)(*average + (v17 << 8) / (unsigned int)v16) >> 1;
    *average = v56;
    v57 = 384 - (last_decision << 7) + 3 * v56 + 64;
    result = 3;
    if ( v57 >= 318 )
    {
      result = 2;
      if ( v57 >= 1022 )
        return v57 < 1534;
    }
  }
  return result;
}


// Address: 0x24b6f30 | Name: haar1
void __fastcall haar1(celt_norm *X, int N0, int stride)
{
  __int64 v3; // r9
  __int64 v4; // rax
  celt_norm *v5; // r10
  __int64 v6; // r8
  __int64 i; // r11
  float *v8; // rdx
  celt_norm *v9; // rbx
  __int64 v10; // rcx
  float v11; // xmm1_4
  float v12; // xmm2_4

  if ( stride > 0 )
  {
    v3 = (unsigned int)stride;
    v4 = 8LL * stride;
    v5 = &X[stride];
    v6 = 8LL * stride;
    for ( i = 0; i != v3; ++i )
    {
      if ( N0 >= 2 )
      {
        v8 = v5;
        v9 = X;
        v10 = 0;
        do
        {
          v11 = *v9 * 0.70710677;
          v12 = *v8 * 0.70710677;
          *v9 = v11 + v12;
          *v8 = v11 - v12;
          ++v10;
          v9 = (celt_norm *)((char *)v9 + v4);
          v8 = (float *)((char *)v8 + v6);
        }
        while ( v10 < N0 >> 1 );
      }
      ++X;
      ++v5;
    }
  }
}


// Address: 0x24b6fd0 | Name: quant_all_bands
// local variable allocation has failed, the output may be wrong!
// bad sp value at call has been detected, the output may be wrong!
void __fastcall quant_all_bands(
        int encode,
        const OpusCustomMode *m,
        int start,
        int end,
        celt_norm *X_,
        celt_norm *Y_,
        unsigned __int8 *collapse_masks,
        const celt_ener *bandE,
        int *pulses,
        int shortBlocks,
        int spread,
        int dual_stereo,
        int intensity,
        int *tf_res,
        opus_int32 total_bits,
        opus_int32 balance,
        ec_ctx *ec,
        int LM,
        int codedBands,
        opus_uint32 *seed,
        int complexity,
        int arch,
        int disable_inv)
{
  _BOOL4 v24; // eax
  __int64 v25; // r9
  int v26; // ebx
  bool v27; // r12
  const opus_int16 *v28; // r8
  int v29; // eax
  __int64 nbEBands; // rax
  int v31; // r15d
  __int64 v32; // r9
  __int64 v33; // rax
  unsigned __int64 v34; // rbx
  opus_uint32 v35; // eax
  unsigned __int64 v36; // r15
  int v38; // ebx
  int v39; // edx
  celt_norm *v40; // r12
  ec_ctx *v41; // rdi
  _BOOL8 v42; // rbx
  __int64 v43; // r8
  char v44; // cl
  __int64 v45; // rdx
  unsigned __int64 v46; // rbx
  __m128 *v47; // rcx
  __int64 v48; // rdi
  __m128 v49; // xmm1
  __m128 v50; // xmm1
  __m128 v51; // xmm1
  bool v52; // zf
  int v53; // r14d
  __int64 v54; // r9
  int v55; // r15d
  celt_norm *v56; // r12
  __int64 v57; // r15
  __int64 v58; // r12
  celt_norm *v59; // rax
  int v60; // eax
  opus_uint32 v61; // eax
  opus_int32 v62; // edx
  signed int v63; // r13d
  int v64; // esi
  int v65; // eax
  char v66; // r10
  celt_norm *v67; // r11
  __int64 v68; // rcx
  __int64 v69; // rax
  celt_norm *v70; // r13
  const opus_int16 *v71; // rax
  int v72; // ecx
  int v73; // edx
  __int64 v74; // r15
  __int64 v75; // r14
  size_t v76; // rbx
  int v77; // eax
  __int64 effEBands; // rcx
  bool v79; // cc
  void *v80; // r8
  celt_norm *v81; // rsi
  celt_norm *v82; // rcx
  celt_norm *v83; // rdx
  bool v84; // al
  int v85; // eax
  __int64 v86; // r9
  __int64 v87; // rsi
  int v88; // r8d
  const opus_int16 *v89; // rdi
  int v90; // eax
  int v91; // r15d
  int v92; // esi
  int v93; // r13d
  __int64 v94; // rdx
  int v95; // ebx
  int v96; // r14d
  int v97; // r12d
  int v98; // r8d
  __int64 v99; // r10
  __int64 v100; // rcx
  int v101; // r11d
  int v102; // eax
  __int64 v103; // rsi
  __int64 v104; // rcx
  __int64 v105; // rsi
  __int64 v106; // r9
  unsigned __int64 v107; // r9
  __int64 v108; // rdi
  unsigned __int8 *v109; // r10
  __int64 v110; // r13
  int v111; // edx
  unsigned __int8 *v112; // rsi
  __int64 v113; // rcx
  __int64 v114; // rbx
  unsigned int v115; // ebx
  celt_norm *v116; // rcx
  __int64 v117; // r12
  celt_norm *v118; // r9
  int v119; // r8d
  celt_norm *v120; // r14
  unsigned int v121; // eax
  int v122; // r10d
  celt_norm *v123; // r9
  celt_norm *v124; // rax
  signed int v125; // r13d
  int v126; // edx
  int v127; // r10d
  unsigned __int64 v128; // r13
  __int64 v129; // rcx
  unsigned __int64 v130; // r9
  int v131; // edi
  __int64 v132; // r14
  int v133; // r15d
  signed int offs; // r13d
  size_t v135; // rbx
  celt_norm *v136; // r11
  float v137; // xmm0_4
  celt_norm *v138; // rax
  celt_norm *v139; // r13
  const opus_val16 *v140; // r12
  int v141; // ebx
  __int128 v142; // xmm0
  __int128 v143; // xmm1
  __int64 v144; // rbx
  size_t v145; // r14
  unsigned __int8 *v146; // r12
  opus_uint32 v147; // r13d
  opus_uint32 v148; // ebx
  opus_uint32 *v149; // rcx
  __m128i si128; // xmm2
  const opus_int16 *v151; // rax
  int v152; // ecx
  int v153; // edx
  int v154; // r14d
  int v155; // r12d
  celt_norm *v156; // rax
  int v157; // r8d
  celt_norm *v158; // r9
  celt_norm *v159; // rbx
  unsigned __int8 v160; // al
  __int64 v161; // rdx
  unsigned __int64 v162; // rsi
  unsigned int *v163; // rax
  __int64 v164; // rdx
  unsigned __int64 v165; // rdx
  __m128i v166; // xmm0
  __m128i v167; // xmm1
  __m128i v168; // xmm3
  __m128i v169; // xmm2
  __m128i v170; // xmm2
  __m128i v171; // xmm3
  __m128i v172; // xmm1
  __m128i v173; // xmm0
  celt_norm *v174; // r10
  celt_norm *v175; // rbx
  unsigned __int8 v176; // bl
  __int64 v177; // r15
  opus_int32 v178; // r9d
  __int64 v179; // r13
  int v180; // r8d
  unsigned int v181; // eax
  int v182; // edx
  int v183; // ebx
  opus_val16 *v184; // r13
  celt_norm *v185; // rbx
  unsigned __int8 v186; // r15
  opus_val32 v187; // xmm0_4
  opus_val32 v188; // xmm0_4
  __int128 v189; // xmm0
  __int128 v190; // xmm1
  __m128i v191; // xmm2
  __m128i v192; // xmm3
  celt_norm *v193; // rdi
  size_t v194; // rbx
  __int64 v195; // rdx
  celt_norm *v196; // [rsp+0h] [rbp-860h] BYREF
  celt_norm *Y; // [rsp+8h] [rbp-858h]
  __int64 v198; // [rsp+10h] [rbp-850h]
  unsigned __int64 v199; // [rsp+18h] [rbp-848h]
  const opus_int16 *v200; // [rsp+20h] [rbp-840h]
  unsigned __int8 *buf; // [rsp+28h] [rbp-838h]
  __int64 v202; // [rsp+30h] [rbp-830h]
  unsigned __int8 *bytes_buf; // [rsp+38h] [rbp-828h]
  size_t v204; // [rsp+40h] [rbp-820h]
  __int64 v205; // [rsp+48h] [rbp-818h]
  celt_norm *v206; // [rsp+50h] [rbp-810h]
  unsigned __int8 *v207; // [rsp+58h] [rbp-808h]
  __int64 v208; // [rsp+60h] [rbp-800h]
  celt_norm **v209; // [rsp+68h] [rbp-7F8h]
  celt_norm *v210; // [rsp+70h] [rbp-7F0h]
  __int64 v211; // [rsp+78h] [rbp-7E8h]
  __int64 v212; // [rsp+80h] [rbp-7E0h]
  size_t n; // [rsp+88h] [rbp-7D8h]
  opus_uint32 *p_end_offs; // [rsp+90h] [rbp-7D0h]
  opus_uint32 *p_rng; // [rsp+98h] [rbp-7C8h]
  celt_norm *lowband; // [rsp+A0h] [rbp-7C0h]
  void *v217; // [rsp+A8h] [rbp-7B8h]
  void *v218; // [rsp+B0h] [rbp-7B0h]
  void *v219; // [rsp+B8h] [rbp-7A8h]
  int v220; // [rsp+C4h] [rbp-79Ch]
  int nend_bytes; // [rsp+C8h] [rbp-798h]
  int v222; // [rsp+CCh] [rbp-794h]
  __int64 v223; // [rsp+D0h] [rbp-790h]
  celt_norm *Y_a; // [rsp+D8h] [rbp-788h]
  __int64 C; // [rsp+E0h] [rbp-780h]
  __int64 norm_offset; // [rsp+E8h] [rbp-778h]
  __int64 fold_start; // [rsp+F0h] [rbp-770h]
  void *dest; // [rsp+F8h] [rbp-768h]
  opus_val16 *x; // [rsp+100h] [rbp-760h]
  int v230; // [rsp+108h] [rbp-758h]
  int fill; // [rsp+10Ch] [rbp-754h]
  __int64 v232; // [rsp+110h] [rbp-750h]
  __int64 v233; // [rsp+118h] [rbp-748h]
  __int64 v234; // [rsp+120h] [rbp-740h]
  const OpusCustomMode *ma; // [rsp+128h] [rbp-738h]
  __int64 v236; // [rsp+130h] [rbp-730h]
  celt_norm *norm2; // [rsp+138h] [rbp-728h]
  celt_norm *v238; // [rsp+140h] [rbp-720h]
  celt_norm *y; // [rsp+148h] [rbp-718h]
  float v240; // [rsp+154h] [rbp-70Ch]
  celt_norm *v241; // [rsp+158h] [rbp-708h]
  __int64 v242; // [rsp+160h] [rbp-700h]
  celt_norm *X; // [rsp+168h] [rbp-6F8h]
  unsigned int cm2; // [rsp+174h] [rbp-6ECh]
  celt_norm *lowband_scratch; // [rsp+178h] [rbp-6E8h]
  opus_int32 tell; // [rsp+180h] [rbp-6E0h]
  opus_val16 w_1; // [rsp+184h] [rbp-6DCh]
  void *src; // [rsp+188h] [rbp-6D8h]
  signed int v249; // [rsp+194h] [rbp-6CCh]
  const opus_int16 *eBands; // [rsp+198h] [rbp-6C8h]
  bool v251; // [rsp+1A3h] [rbp-6BDh]
  int b; // [rsp+1A4h] [rbp-6BCh]
  __int64 dist0; // [rsp+1A8h] [rbp-6B8h]
  int B; // [rsp+1B4h] [rbp-6ACh]
  bool v255; // [rsp+1BAh] [rbp-6A6h]
  unsigned __int8 v256; // [rsp+1BBh] [rbp-6A5h]
  int N; // [rsp+1BCh] [rbp-6A4h]
  __int64 i; // [rsp+1C0h] [rbp-6A0h]
  opus_val16 w_0; // [rsp+1CCh] [rbp-694h]
  band_ctx v260; // [rsp+1D0h] [rbp-690h] BYREF
  band_ctx v261; // [rsp+220h] [rbp-640h] BYREF
  __int128 v262; // [rsp+270h] [rbp-5F0h]
  __int128 v263; // [rsp+280h] [rbp-5E0h]
  __int128 v264; // [rsp+290h] [rbp-5D0h]
  __int64 v265; // [rsp+2A0h] [rbp-5C0h]
  __int128 v266; // [rsp+2B0h] [rbp-5B0h]
  band_ctx ctx; // [rsp+2C0h] [rbp-5A0h] BYREF
  unsigned __int8 bytes_save[1275]; // [rsp+310h] [rbp-550h] BYREF
  __int128 v269; // [rsp+810h] [rbp-50h]
  __int64 v270; // [rsp+820h] [rbp-40h]
  unsigned __int64 v271; // [rsp+830h] [rbp-30h]
  _BYTE v272[40]; // [rsp+838h] [rbp-28h] BYREF

  i = *(_QWORD *)&end;
  v209 = &v196;
  Y_a = Y_;
  v24 = Y_ != 0;
  v25 = (unsigned int)(v24 + 1);
  v26 = 1 << LM;
  v27 = complexity > 7 && encode != 0 && v24 && dual_stereo == 0;
  if ( !shortBlocks )
    v26 = 1;
  B = v26;
  v271 = __readfsqword(0x28u);
  v28 = m->eBands;
  v233 = start;
  v29 = v28[m->nbEBands - 1] << LM;
  norm_offset = (unsigned int)(v28[start] << LM);
  C = v25;
  v256 = v27 || encode == 0;
  v230 = v256;
  X = (celt_norm *)((char *)&v196 - ((4LL * (unsigned int)(v25 * (v29 - norm_offset)) + 15) & 0xFFFFFFFFFFFFFFF0LL));
  ma = m;
  nbEBands = m->nbEBands;
  v31 = v28[nbEBands - 1];
  v255 = v27;
  eBands = v28;
  v196 = X_;
  v32 = v31 << LM;
  if ( v27 )
  {
    v33 = (unsigned int)((v28[nbEBands] - v31) << LM);
    lowband_scratch = (celt_norm *)&v272[-((4 * v33 + 15) & 0xFFFFFFFFFFFFFFF0LL)];
  }
  else
  {
    lowband_scratch = &X_[v32];
    v33 = 1;
  }
  v34 = (4 * v33 + 15) & 0xFFFFFFFFFFFFFFF0LL;
  dest = &v272[-v34];
  x = (opus_val16 *)&v272[-v34];
  ctx.bandE = bandE;
  ctx.ec = ec;
  ctx.encode = encode;
  ctx.intensity = intensity;
  ctx.m = ma;
  v35 = *seed;
  ctx.seed = *seed;
  ctx.spread = spread;
  ctx.arch = arch;
  ctx.disable_inv = disable_inv;
  ctx.resynth = v230;
  ctx.theta_round = 0;
  ctx.avoid_split_noise = B > 1;
  if ( start < (int)i )
  {
    w_0 = *(float *)&dual_stereo;
    v36 = 4LL * (int)norm_offset;
    v219 = &v272[-v34];
    v217 = &v272[-v34];
    v218 = &v272[-v34];
    LODWORD(src) = i - 1;
    v38 = start + 1;
    v39 = start + 2;
    v40 = X;
    if ( !Y_a )
      v40 = 0;
    Y = v40;
    v232 = v38;
    v212 = v39;
    fill = ~(-1 << B);
    v256 ^= 1u;
    v251 = B > 1 || spread != 3;
    v220 = C - 1;
    v199 = 4 * v32 - v36;
    v241 = &X[-(int)norm_offset];
    norm2 = &X[v32 + v36 / 0xFFFFFFFFFFFFFFFCLL];
    v206 = &norm2[-(int)norm_offset];
    v223 = intensity;
    v198 = (int)i;
    v242 = (int)src;
    v205 = (int)norm_offset;
    v41 = ec;
    v238 = &X[v32 - (int)norm_offset];
    p_end_offs = &ec->end_offs;
    p_rng = &ec->rng;
    v211 = codedBands;
    v200 = eBands - 1;
    v222 = 8 * C;
    v207 = collapse_masks + 4;
    v236 = (unsigned int)C;
    v208 = 8LL * (unsigned int)C;
    v210 = X + 12;
    LODWORD(v42) = 1;
    v43 = v233;
    fold_start = 0;
    v44 = LM;
    while ( 1 )
    {
      v57 = v43;
      ctx.i = v43;
      v58 = eBands[v43] << v44;
      v59 = &Y_a[v58];
      if ( !Y_a )
        v59 = 0;
      src = v59;
      v60 = eBands[v43 + 1] << v44;
      N = v60 - v58;
      if ( v60 <= (int)v58 )
        celt_fatal(
          "assertion failed: N > 0",
          "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/ThirdParty/opus/celt/bands.c",
          1495);
      v61 = ec_tell_frac(v41);
      v62 = v61;
      b = 0;
      if ( v57 == v233 )
        v61 = 0;
      v63 = balance - v61;
      tell = v62;
      ctx.remaining_bits = total_bits - v62 - 1;
      i = v57;
      if ( v57 < v211 )
      {
        v64 = v211 - i;
        if ( v211 - i >= 3 )
          v64 = 3;
        v65 = pulses[i] + v63 / v64;
        if ( total_bits - v62 <= v65 )
          v65 = total_bits - v62;
        b = 0x3FFF;
        if ( v65 <= 0x3FFF )
        {
          if ( v65 < 0 )
            v65 = 0;
          b = v65;
        }
      }
      v66 = LM;
      v249 = v63;
      if ( v230 )
      {
        v67 = v238;
        if ( i == v232 || (eBands[i] << LM) - N >= eBands[v233] << LM )
        {
          v69 = fold_start;
          v68 = i;
          if ( !(_DWORD)fold_start )
            v69 = (unsigned int)i;
          if ( v42 )
            v69 = (unsigned int)i;
          fold_start = v69;
        }
        else
        {
          v68 = i;
        }
      }
      else
      {
        v67 = v238;
        v68 = i;
      }
      v70 = &v196[v58];
      v56 = X;
      if ( v68 == v232 )
      {
        v71 = ma->eBands;
        v72 = v71[v232];
        v73 = v71[v233];
        LODWORD(v71) = (v71[v212] - v72) << LM;
        v74 = (v72 - v73) << LM;
        v75 = 2 * (int)v74 - (int)v71;
        v76 = 4LL * ((int)v71 - (int)v74);
        memcpy(&X[v74], &X[v75], v76);
        v66 = LM;
        v67 = v238;
        if ( w_0 != 0.0 )
        {
          memcpy(&norm2[v74], &norm2[v75], v76);
          v66 = LM;
          v67 = v238;
        }
      }
      v77 = tf_res[i];
      ctx.tf_change = v77;
      effEBands = ma->effEBands;
      v79 = i < effEBands;
      v80 = src;
      if ( i >= effEBands )
        v80 = Y;
      v81 = v70;
      if ( i >= effEBands )
        v81 = v56;
      v82 = lowband_scratch;
      if ( !v79 )
        v82 = 0;
      v83 = v82;
      if ( i == v242 )
        v83 = 0;
      if ( v255 )
        v83 = v82;
      lowband_scratch = v83;
      v84 = v77 < 0;
      v54 = 0xFFFFFFFFLL;
      src = v80;
      if ( !(_DWORD)fold_start )
        break;
      v52 = !v251 && !v84;
      v85 = fill;
      v55 = fill;
      v53 = B;
      if ( v52 )
        goto LABEL_76;
      y = v81;
      v86 = (int)fold_start;
      v87 = (unsigned int)((eBands[(int)fold_start] << v66) - norm_offset - N);
      if ( (int)v87 < 0 )
        v87 = 0;
      dist0 = v87;
      v88 = v87 + norm_offset;
      v89 = &v200[(int)fold_start];
      v90 = fold_start * C - 1;
      v91 = fold_start - 1;
      v92 = fold_start - 1;
      v93 = fold_start;
      v94 = (__int64)(int)fold_start << 32;
      do
      {
        v95 = *v89 << LM;
        v96 = v90;
        v97 = v92;
        v94 -= 0x100000000LL;
        --v93;
        --v89;
        v90 -= C;
        --v92;
      }
      while ( v95 > v88 );
      v98 = N + v88;
      v99 = ((__int64)(int)fold_start << 32) - 0x100000000LL;
      do
      {
        v100 = v99;
        v101 = v91;
        if ( v86 >= i )
          break;
        v102 = eBands[v86] << LM;
        v99 += 0x100000000LL;
        ++v86;
        ++v91;
      }
      while ( v102 < v98 );
      v103 = v100;
      v104 = SHIDWORD(v94);
      v105 = v103 >> 32;
      v106 = v105;
      if ( SHIDWORD(v94) >= v105 )
        v106 = SHIDWORD(v94);
      v107 = v106 + 1 - SHIDWORD(v94);
      v85 = 0;
      if ( v107 < 8 )
      {
        v108 = v105;
LABEL_70:
        v55 = 0;
        v56 = X;
        v109 = collapse_masks;
        v110 = v236;
LABEL_71:
        v111 = C * (v104 + 1) - 1;
        v112 = &v109[v104 * v110];
        v113 = v104 - 1;
        v114 = 0;
        v67 = v238;
        v80 = src;
        v54 = dist0;
        do
        {
          v85 |= v112[v114];
          v55 |= v109[v111 + (int)v114];
          v114 += v110;
          ++v113;
        }
        while ( v113 < v108 );
        v81 = y;
        v66 = LM;
LABEL_75:
        v53 = B;
        goto LABEL_76;
      }
      v161 = SHIDWORD(v94);
      v108 = v105;
      if ( v161 >= v105 )
        v105 = v161;
      if ( Y_a )
        goto LABEL_70;
      v162 = v105 - v161;
      if ( (int)v162 + v93 < v93 )
        goto LABEL_70;
      v109 = collapse_masks;
      v110 = v236;
      if ( HIDWORD(v162) )
      {
        v55 = 0;
        v56 = X;
        goto LABEL_71;
      }
      v104 += v107 & 0xFFFFFFFFFFFFFFF8LL;
      v163 = (unsigned int *)&v207[v97 * v236];
      v164 = v101;
      if ( v97 >= (__int64)v101 )
        v164 = v97;
      v165 = (1LL - v97 + v164) & 0xFFFFFFFFFFFFFFF8LL;
      v166 = 0;
      v167 = 0;
      v168 = 0;
      v169 = 0;
      do
      {
        v166 = _mm_or_si128(
                 v166,
                 _mm_unpacklo_epi16(_mm_unpacklo_epi8(_mm_cvtsi32_si128(*(v163 - 1)), (__m128i)0LL), (__m128i)0LL));
        v167 = _mm_or_si128(
                 v167,
                 _mm_unpacklo_epi16(_mm_unpacklo_epi8(_mm_cvtsi32_si128(*v163), (__m128i)0LL), (__m128i)0LL));
        v168 = _mm_or_si128(
                 v168,
                 _mm_unpacklo_epi16(
                   _mm_unpacklo_epi8(_mm_cvtsi32_si128(*(_DWORD *)&collapse_masks[v96]), (__m128i)0LL),
                   (__m128i)0LL));
        v169 = _mm_or_si128(
                 v169,
                 _mm_unpacklo_epi16(
                   _mm_unpacklo_epi8(_mm_cvtsi32_si128(*(_DWORD *)&collapse_masks[v96 + 4]), (__m128i)0LL),
                   (__m128i)0LL));
        v96 += v222;
        v163 = (unsigned int *)((char *)v163 + v208);
        v165 -= 8LL;
      }
      while ( v165 );
      v170 = _mm_or_si128(v169, v168);
      v171 = _mm_or_si128(_mm_shuffle_epi32(v170, 78), v170);
      v55 = _mm_cvtsi128_si32(_mm_or_si128(_mm_shuffle_epi32(v171, 229), v171));
      v172 = _mm_or_si128(v167, v166);
      v173 = _mm_or_si128(_mm_shuffle_epi32(v172, 78), v172);
      v85 = _mm_cvtsi128_si32(_mm_or_si128(_mm_shuffle_epi32(v173, 229), v173));
      v56 = X;
      if ( v107 != (v107 & 0xFFFFFFFFFFFFFFF8LL) )
        goto LABEL_71;
      v53 = B;
      v67 = v238;
      v80 = src;
      v81 = y;
      v54 = dist0;
      v66 = LM;
LABEL_76:
      v234 = i + 1;
      if ( v256 | (LODWORD(w_0) == 0 || i != v223) )
      {
        if ( w_0 != 0.0 && i != v223 )
        {
          v115 = (unsigned int)b >> 1;
          v52 = (_DWORD)v54 == -1;
          v116 = v56;
          v117 = (int)v54;
          v118 = &v116[(int)v54];
          if ( v52 )
            v118 = 0;
          LODWORD(dist0) = (unsigned int)b >> 1;
          if ( i == v242 )
          {
            v119 = v53;
            v120 = lowband_scratch;
            v121 = quant_band(&ctx, v81, N, v115, v119, v118, LM, 0, 1.0, lowband_scratch, v85);
            v122 = LM;
            cm2 = v121;
            v123 = &norm2[v117];
            if ( (_DWORD)v117 == -1 )
              v123 = 0;
            v124 = 0;
            v125 = v249;
          }
          else
          {
            v179 = i;
            v180 = v53;
            v120 = lowband_scratch;
            v181 = quant_band(&ctx, v81, N, v115, v180, v118, LM, &v241[eBands[i] << LM], 1.0, lowband_scratch, v85);
            v122 = LM;
            v123 = &norm2[v117];
            if ( (_DWORD)v117 == -1 )
              v123 = 0;
            v182 = eBands[v179];
            v125 = v249;
            cm2 = v181;
            v124 = &v206[v182 << LM];
          }
          v183 = N;
          v160 = quant_band(&ctx, (celt_norm *)src, N, dist0, B, v123, v122, v124, 1.0, v120, v55);
          v44 = LM;
          v41 = ec;
          v177 = i;
          v154 = v183;
          v178 = tell;
          v155 = b;
          v43 = v234;
          v176 = cm2;
          goto LABEL_140;
        }
        goto LABEL_95;
      }
      v126 = eBands[i] << v66;
      v127 = v126 - norm_offset;
      v128 = v199;
      if ( v126 <= (int)norm_offset )
        goto LABEL_95;
      dist0 = v54;
      v129 = v126 - v205;
      v130 = 1;
      if ( v129 > 0 )
        v130 = v126 - v205;
      if ( v130 < 8 )
        goto LABEL_93;
      if ( v129 <= 0 )
        v129 = 1;
      if ( v56 < &v67[v129] && norm2 < &v56[v129] )
      {
LABEL_93:
        v45 = 0;
        v54 = dist0;
        do
        {
LABEL_94:
          v56[v45] = (float)(v56[v45] + v67[v45]) * 0.5;
          ++v45;
        }
        while ( v45 < v127 );
        goto LABEL_95;
      }
      v45 = v130 & 0x7FFFFFFFFFFFFFF8LL;
      if ( (v130 & 0x7FFFFFFFFFFFFFF8LL) == 8 )
      {
        v48 = 0;
        if ( (((unsigned __int8)(((v130 & 0x7FFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 1) != 0 )
          goto LABEL_14;
      }
      else
      {
        v46 = (((unsigned __int8)(((v130 & 0x7FFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 1)
            - ((((v130 & 0x7FFFFFFFFFFFFFF8LL) - 8) >> 3)
             + 1);
        v47 = (__m128 *)v210;
        v48 = 0;
        do
        {
          v49 = _mm_mul_ps(_mm_add_ps(*(__m128 *)((char *)v47 + v128 - 32), v47[-2]), (__m128)xmmword_3E72A0);
          v47[-3] = _mm_mul_ps(_mm_add_ps(*(__m128 *)((char *)v47 + v128 - 48), v47[-3]), (__m128)xmmword_3E72A0);
          v47[-2] = v49;
          v50 = _mm_mul_ps(_mm_add_ps(*(__m128 *)((char *)v47 + v128), *v47), (__m128)xmmword_3E72A0);
          v47[-1] = _mm_mul_ps(_mm_add_ps(*(__m128 *)((char *)v47 + v128 - 16), v47[-1]), (__m128)xmmword_3E72A0);
          *v47 = v50;
          v48 += 16;
          v47 += 4;
          v46 += 2LL;
        }
        while ( v46 );
        if ( (((unsigned __int8)(((v130 & 0x7FFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 1) != 0 )
        {
LABEL_14:
          v51 = _mm_mul_ps(_mm_add_ps(*(__m128 *)&norm2[v48 + 4], *(__m128 *)&v56[v48 + 4]), (__m128)xmmword_3E72A0);
          *(__m128 *)&v56[v48] = _mm_mul_ps(
                                   _mm_add_ps(*(__m128 *)&norm2[v48], *(__m128 *)&v56[v48]),
                                   (__m128)xmmword_3E72A0);
          *(__m128 *)&v56[v48 + 4] = v51;
        }
      }
      v52 = v130 == v45;
      v53 = B;
      v54 = dist0;
      if ( !v52 )
        goto LABEL_94;
LABEL_95:
      if ( v80 )
      {
        v131 = v53;
        dist0 = v54;
        v132 = i;
        v125 = v249;
        if ( i < v223 && v255 )
        {
          w_0 = bandE[i];
          w_1 = bandE[ma->nbEBands + (__int64)(int)i];
          v133 = v85 | v55;
          buf = ec->buf;
          nend_bytes = ec->storage;
          v266 = *(_OWORD *)p_end_offs;
          offs = ec->offs;
          v270 = *((_QWORD *)p_rng + 2);
          v269 = *(_OWORD *)p_rng;
          v261 = ctx;
          v135 = 4LL * N;
          y = v81;
          memcpy(dest, v81, v135);
          n = v135;
          memcpy(x, src, v135);
          v136 = &v56[(int)dist0];
          if ( (_DWORD)dist0 == -1 )
            v136 = 0;
          v137 = fminf(w_0, w_1) / 3.0;
          ctx.theta_round = -1;
          v138 = 0;
          if ( v132 != v242 )
            v138 = &v241[eBands[v132] << LM];
          w_0 = w_0 + v137;
          w_1 = w_1 + v137;
          v202 = offs;
          v139 = y;
          v140 = (const opus_val16 *)src;
          v141 = N;
          lowband = v136;
          cm2 = quant_band_stereo(&ctx, y, (celt_norm *)src, N, b, B, v136, LM, v138, lowband_scratch, v133);
          LODWORD(dist0) = celt_inner_prod_sse((const opus_val16 *)dest, v139, v141);
          v240 = celt_inner_prod_sse(x, v140, v141);
          v265 = *(_QWORD *)&ec->error;
          v142 = *(_OWORD *)&ec->buf;
          v143 = *(_OWORD *)&ec->end_window;
          v264 = *(_OWORD *)&ec->rng;
          v263 = v143;
          v262 = v142;
          v260 = ctx;
          v144 = v132;
          v145 = n;
          memcpy(v218, v139, n);
          memcpy(v217, v140, v145);
          if ( v144 != v242 )
            memcpy(v219, &v241[eBands[v144] << LM], v145);
          *(float *)&dist0 = *(float *)&dist0 * w_0;
          v240 = v240 * w_1;
          v146 = buf;
          v147 = v202;
          v148 = nend_bytes;
          bytes_buf = &buf[v202];
          v204 = nend_bytes - (int)v202;
          memcpy(bytes_save, &buf[v202], v204);
          ec->buf = v146;
          ec->storage = v148;
          *(_OWORD *)p_end_offs = v266;
          ec->offs = v147;
          v149 = p_rng;
          *((_QWORD *)p_rng + 2) = v270;
          *(_OWORD *)v149 = v269;
          *(_OWORD *)&ctx.theta_round = *(_OWORD *)&v261.theta_round;
          si128 = _mm_load_si128((const __m128i *)&v261.ec);
          *(__m128i *)&ctx.bandE = _mm_load_si128((const __m128i *)&v261.bandE);
          *(__m128i *)&ctx.ec = si128;
          *(_OWORD *)&ctx.i = *(_OWORD *)&v261.i;
          *(_OWORD *)&ctx.encode = *(_OWORD *)&v261.encode;
          memcpy(y, dest, v145);
          memcpy(src, x, v145);
          if ( i == v232 )
          {
            v151 = ma->eBands;
            v152 = v151[v232];
            v153 = v151[v233];
            LODWORD(v151) = (v151[v212] - v152) << LM;
            memcpy(
              &X[(v152 - v153) << LM],
              &X[2 * ((v152 - v153) << LM) - (int)v151],
              4LL * ((int)v151 - ((v152 - v153) << LM)));
          }
          ctx.theta_round = 1;
          v154 = N;
          v155 = b;
          *(float *)&dist0 = *(float *)&dist0 + v240;
          if ( i == v242 )
            v156 = 0;
          else
            v156 = &v241[eBands[i] << LM];
          v184 = (opus_val16 *)src;
          v185 = y;
          v186 = quant_band_stereo(&ctx, y, (celt_norm *)src, N, b, B, lowband, LM, v156, lowband_scratch, v133);
          v187 = celt_inner_prod_sse((const opus_val16 *)dest, v185, v154);
          w_0 = w_0 * v187;
          v188 = celt_inner_prod_sse(x, v184, v154);
          if ( *(float *)&dist0 >= (float)((float)(w_1 * v188) + w_0) )
          {
            *(_QWORD *)&ec->error = v265;
            v189 = v262;
            v190 = v263;
            *(_OWORD *)&ec->rng = v264;
            *(_OWORD *)&ec->end_window = v190;
            *(_OWORD *)&ec->buf = v189;
            v191 = _mm_load_si128((const __m128i *)&v260.ec);
            v192 = _mm_load_si128((const __m128i *)&v260.bandE);
            *(_OWORD *)&ctx.encode = *(_OWORD *)&v260.encode;
            *(_OWORD *)&ctx.i = *(_OWORD *)&v260.i;
            *(__m128i *)&ctx.ec = v191;
            *(__m128i *)&ctx.bandE = v192;
            *(__m128i *)&ctx.theta_round = _mm_load_si128((const __m128i *)&v260.theta_round);
            v193 = v185;
            v194 = n;
            memcpy(v193, v218, n);
            memcpy(v184, v217, v194);
            v177 = i;
            if ( i != v242 )
              memcpy(&v241[eBands[i] << LM], v219, v194);
            memcpy(bytes_buf, bytes_save, v204);
            v178 = tell;
            v125 = v249;
            v43 = v234;
            v176 = cm2;
            v41 = ec;
          }
          else
          {
            v176 = v186;
            v41 = ec;
            v177 = i;
            v178 = tell;
            v125 = v249;
            v43 = v234;
          }
          w_0 = 0.0;
          v160 = v176;
          v44 = LM;
          goto LABEL_140;
        }
        v174 = &v56[(int)dist0];
        if ( (_DWORD)dist0 == -1 )
          v174 = 0;
        ctx.theta_round = 0;
        v175 = 0;
        if ( i != v242 )
          v175 = &v241[eBands[i] << LM];
        v154 = N;
        v155 = b;
        v160 = quant_band_stereo(&ctx, v81, (celt_norm *)src, N, b, v131, v174, LM, v175, lowband_scratch, v85 | v55);
        v44 = LM;
      }
      else
      {
        v157 = v53;
        v52 = (_DWORD)v54 == -1;
        v158 = &v56[(int)v54];
        if ( v52 )
          v158 = 0;
        v159 = 0;
        v125 = v249;
        if ( i != v242 )
          v159 = &v241[eBands[i] << LM];
        v154 = N;
        v155 = b;
        v160 = quant_band(&ctx, v81, N, b, v157, v158, LM, v159, 1.0, lowband_scratch, v85 | v55);
        v44 = LM;
      }
      v176 = v160;
      w_0 = 0.0;
      v41 = ec;
      v177 = i;
      v178 = tell;
      v43 = v234;
LABEL_140:
      v195 = v236 * v177;
      collapse_masks[v195] = v176;
      collapse_masks[v220 + (int)v195] = v160;
      balance = pulses[v177] + v178 + v125;
      v42 = v155 > 8 * v154;
      ctx.avoid_split_noise = 0;
      if ( v43 >= v198 )
      {
        v35 = ctx.seed;
        goto LABEL_142;
      }
    }
    v85 = fill;
    v55 = fill;
    goto LABEL_75;
  }
LABEL_142:
  *seed = v35;
}


// Address: 0x24b86f0 | Name: quant_band
__int64 __fastcall quant_band(
        band_ctx *ctx,
        celt_norm *X,
        unsigned int N,
        int b,
        unsigned int B,
        celt_norm *lowband,
        opus_val16 gain,
        int LM,
        celt_norm *lowband_out,
        celt_norm *lowband_scratch,
        int fill)
{
  opus_uint32 v13; // ebp
  ec_ctx *ec; // rdi
  unsigned int v15; // r15d
  int tf_change; // ebx
  unsigned int v17; // r15d
  opus_uint32 v19; // ecx
  int v20; // r10d
  int v21; // eax
  __int64 v22; // rsi
  __int64 v23; // r9
  __int64 v24; // rax
  celt_norm *v25; // r11
  __int64 v26; // rsi
  celt_norm *v27; // r14
  __int64 v28; // r13
  float *v29; // rbx
  float *v30; // rbp
  __int64 v31; // rdx
  float v32; // xmm1_4
  float v33; // xmm2_4
  int v34; // r10d
  int v35; // eax
  __int64 v36; // rsi
  __int64 v37; // r9
  __int64 v38; // rax
  float *v39; // r11
  __int64 v40; // rsi
  float *v41; // r14
  __int64 v42; // r13
  float *v43; // rbx
  float *v44; // rbp
  __int64 v45; // rdx
  float v46; // xmm1_4
  float v47; // xmm2_4
  int v48; // r8d
  int v49; // r15d
  int v50; // eax
  celt_norm *v51; // r10
  celt_norm *v52; // r11
  __int64 i; // rax
  float *v54; // rbp
  float *v55; // rbx
  __int64 v56; // rdi
  float v57; // xmm1_4
  float v58; // xmm2_4
  int v59; // r13d
  int v60; // r14d
  float *v61; // r10
  float *v62; // r11
  __int64 j; // rbx
  float *v64; // rbp
  float *v65; // rax
  __int64 v66; // rdi
  float v67; // xmm1_4
  float v68; // xmm2_4
  int v69; // r8d
  int v70; // r9d
  unsigned int v71; // r10d
  unsigned int v72; // r10d
  __int64 v73; // rbx
  celt_norm *v74; // r14
  celt_norm *v75; // r12
  __int64 v76; // rsi
  float *v77; // rdx
  float *v78; // rbp
  __int64 v79; // rax
  float v80; // xmm1_4
  float v81; // xmm2_4
  opus_uint32 v82; // ecx
  int v83; // r14d
  int v84; // eax
  __int64 v85; // r11
  __int64 v86; // rsi
  celt_norm *v87; // r15
  __int64 v88; // rbp
  celt_norm *v89; // r12
  __int64 v90; // r13
  float *v91; // rdx
  float *v92; // rax
  __int64 v93; // rdi
  float v94; // xmm1_4
  float v95; // xmm2_4
  int v96; // r9d
  __m128 v97; // xmm0
  __int64 v98; // rsi
  unsigned __int64 v99; // rax
  __int64 v100; // rdx
  __int64 v101; // rcx
  celt_norm *v102; // rax
  celt_norm *v103; // rdx
  __int64 v104; // rsi
  __m128 v105; // xmm1
  unsigned __int64 v106; // rdi
  __int64 v107; // rdx
  __m128 v108; // xmm3
  __m128 v109; // xmm3
  __m128 v110; // xmm3
  opus_uint32 v112; // [rsp+Ch] [rbp-7Ch]
  bool v113; // [rsp+13h] [rbp-75h]
  celt_norm *v115; // [rsp+18h] [rbp-70h]
  int encode; // [rsp+2Ch] [rbp-5Ch]
  int v119; // [rsp+30h] [rbp-58h]
  int v120; // [rsp+40h] [rbp-48h]
  int v121; // [rsp+44h] [rbp-44h]
  int v123; // [rsp+50h] [rbp-38h]

  encode = ctx->encode;
  v13 = 0;
  if ( N == 1 )
  {
    if ( ctx->remaining_bits >= 8 )
    {
      ec = ctx->ec;
      if ( encode )
      {
        v13 = *X < 0.0;
        ec_enc_bits(ec, v13, 1u);
      }
      else
      {
        v13 = ec_dec_bits(ec, 1u);
      }
      ctx->remaining_bits -= 8;
    }
    if ( ctx->resynth )
      *X = flt_490280[v13 == 0];
    v17 = 1;
    if ( lowband_out )
      *lowband_out = *X;
    return v17;
  }
  v15 = N / B;
  tf_change = ctx->tf_change;
  if ( tf_change >= 0 )
    v13 = ctx->tf_change;
  v113 = B == 1;
  if ( lowband && (v115 = lowband_scratch) != 0 && (tf_change > 0 || (int)B > 1 || ((N / B) & 1) == 0 && tf_change != 0) )
    memcpy(lowband_scratch, lowband, 4LL * (int)N);
  else
    v115 = lowband;
  v121 = b;
  v120 = tf_change;
  v112 = v13;
  if ( tf_change > 0 )
  {
    v19 = 0;
    do
    {
      if ( encode )
      {
        v20 = (int)N >> v19;
        v21 = 1 << v19;
        if ( v19 != 31 )
        {
          v22 = v21;
          v23 = (unsigned int)v21;
          v24 = 8LL * v21;
          v25 = &X[v22];
          v26 = 8 * v22;
          v27 = X;
          v28 = 0;
          do
          {
            if ( v20 >= 2 )
            {
              v29 = v25;
              v30 = v27;
              v31 = 0;
              do
              {
                v32 = *v30 * 0.70710677;
                v33 = *v29 * 0.70710677;
                *v30 = v32 + v33;
                *v29 = v32 - v33;
                ++v31;
                v30 = (float *)((char *)v30 + v24);
                v29 = (float *)((char *)v29 + v26);
              }
              while ( v31 < v20 >> 1 );
            }
            ++v28;
            ++v27;
            ++v25;
          }
          while ( v28 != v23 );
        }
      }
      if ( v115 )
      {
        v34 = (int)N >> v19;
        v35 = 1 << v19;
        if ( v19 != 31 )
        {
          v36 = v35;
          v37 = (unsigned int)v35;
          v38 = 8LL * v35;
          v39 = &v115[v36];
          v40 = 8 * v36;
          v41 = v115;
          v42 = 0;
          do
          {
            if ( v34 >= 2 )
            {
              v43 = v39;
              v44 = v41;
              v45 = 0;
              do
              {
                v46 = *v44 * 0.70710677;
                v47 = *v43 * 0.70710677;
                *v44 = v46 + v47;
                *v43 = v46 - v47;
                ++v45;
                v44 = (float *)((char *)v44 + v38);
                v43 = (float *)((char *)v43 + v40);
              }
              while ( v45 < v34 >> 1 );
            }
            ++v42;
            ++v41;
            ++v39;
          }
          while ( v42 != v37 );
        }
      }
      fill = byte_3E9520[fill & 0xF] | (4 * byte_3E9520[fill >> 4]);
      ++v19;
      LOBYTE(v13) = v112;
    }
    while ( v19 < v112 );
  }
  v48 = (int)B >> v13;
  v49 = v15 << v13;
  v119 = 0;
  if ( (v49 & 1) != 0 || (v50 = v120, v120 >= 0) )
  {
    v59 = v49;
    v60 = v48;
  }
  else
  {
    v119 = 0;
    do
    {
      v123 = v50;
      if ( encode && v48 > 0 )
      {
        v51 = &X[v48];
        v52 = X;
        for ( i = 0; i != v48; ++i )
        {
          if ( v49 >= 2 )
          {
            v54 = v51;
            v55 = v52;
            v56 = 0;
            do
            {
              v57 = *v55 * 0.70710677;
              v58 = *v54 * 0.70710677;
              *v55 = v57 + v58;
              *v54 = v57 - v58;
              ++v56;
              v55 += 2 * v48;
              v54 += 2 * v48;
            }
            while ( v56 < v49 >> 1 );
          }
          ++v52;
          ++v51;
        }
      }
      if ( v115 && v48 > 0 )
      {
        v59 = v49 >> 1;
        v60 = 2 * v48;
        v61 = &v115[v48];
        v62 = v115;
        for ( j = 0; j != v48; ++j )
        {
          if ( v49 >= 2 )
          {
            v64 = v61;
            v65 = v62;
            v66 = 0;
            do
            {
              v67 = *v65 * 0.70710677;
              v68 = *v64 * 0.70710677;
              *v65 = v67 + v68;
              *v64 = v67 - v68;
              ++v66;
              v65 += v60;
              v64 += 2 * v48;
            }
            while ( v66 < v59 );
          }
          ++v62;
          ++v61;
        }
      }
      else
      {
        v60 = 2 * v48;
        v59 = v49 >> 1;
      }
      fill |= fill << v48;
      ++v119;
      if ( (v49 & 2) != 0 )
        break;
      v50 = v123 + 1;
      v48 = v60;
      v49 = v59;
    }
    while ( v123 < -1 );
  }
  if ( v60 >= 2 )
  {
    if ( encode )
      deinterleave_hadamard(X, v59 >> v112, v60 << v112, v113);
    if ( v115 )
      deinterleave_hadamard(v115, v59 >> v112, v60 << v112, v113);
  }
  v17 = quant_partition(ctx, X, N, v121, v60, v115, LM, gain, fill);
  if ( ctx->resynth )
  {
    if ( v60 >= 2 )
      interleave_hadamard(X, v59 >> v112, v60 << v112, v113);
    if ( v119 )
    {
      v69 = 0;
      v70 = v60;
      v71 = v17;
      do
      {
        v70 >>= 1;
        v59 *= 2;
        v72 = v71 >> v70;
        if ( v60 >= 2 )
        {
          v73 = 4LL * (int)(v60 & 0xFFFFFFFE);
          v74 = &X[v70];
          v75 = X;
          v76 = 0;
          do
          {
            if ( v59 >= 2 )
            {
              v77 = v74;
              v78 = v75;
              v79 = 0;
              do
              {
                v80 = *v78 * 0.70710677;
                v81 = *v77 * 0.70710677;
                *v78 = v80 + v81;
                *v77 = v80 - v81;
                ++v79;
                v78 = (float *)((char *)v78 + v73);
                v77 += 2 * v70;
              }
              while ( v79 < v59 >> 1 );
            }
            ++v76;
            ++v75;
            ++v74;
          }
          while ( v76 != v70 );
        }
        v71 = v17 | v72;
        ++v69;
        v60 = v70;
        v17 = v71;
      }
      while ( v69 != v119 );
      if ( v120 <= 0 )
      {
LABEL_88:
        v96 = v70 << v112;
        if ( lowband_out && (int)N > 0 )
        {
          v97 = 0;
          *(double *)v97.m128_u64 = sqrt((double)(int)N);
          v97.m128_f32[0] = *(double *)v97.m128_u64;
          if ( N >= 8 && (&X[N] <= lowband_out || &lowband_out[N] <= X) )
          {
            v98 = N & 0xFFFFFFF8;
            v105 = _mm_shuffle_ps(v97, v97, 0);
            if ( v98 == 8 )
            {
              v107 = 0;
            }
            else
            {
              v106 = (((unsigned __int8)((unsigned __int64)(v98 - 8) >> 3) + 1) & 1)
                   - (((unsigned __int64)(v98 - 8) >> 3)
                    + 1);
              v107 = 0;
              do
              {
                v108 = _mm_mul_ps(*(__m128 *)&X[v107 + 4], v105);
                *(__m128 *)&lowband_out[v107] = _mm_mul_ps(*(__m128 *)&X[v107], v105);
                *(__m128 *)&lowband_out[v107 + 4] = v108;
                v109 = _mm_mul_ps(*(__m128 *)&X[v107 + 12], v105);
                *(__m128 *)&lowband_out[v107 + 8] = _mm_mul_ps(*(__m128 *)&X[v107 + 8], v105);
                *(__m128 *)&lowband_out[v107 + 12] = v109;
                v107 += 16;
                v106 += 2LL;
              }
              while ( v106 );
            }
            if ( (((unsigned __int8)((unsigned __int64)(v98 - 8) >> 3) + 1) & 1) != 0 )
            {
              v110 = _mm_mul_ps(*(__m128 *)&X[v107 + 4], v105);
              *(__m128 *)&lowband_out[v107] = _mm_mul_ps(*(__m128 *)&X[v107], v105);
              *(__m128 *)&lowband_out[v107 + 4] = v110;
            }
            if ( v98 == N )
              return ~(-1 << v96) & v71;
          }
          else
          {
            v98 = 0;
          }
          v99 = N + ~v98;
          if ( (N & 3) != 0 )
          {
            v100 = -(__int64)(N & 3);
            do
            {
              lowband_out[v98] = X[v98] * v97.m128_f32[0];
              ++v98;
              ++v100;
            }
            while ( v100 );
          }
          if ( v99 >= 3 )
          {
            v101 = N - v98;
            v102 = &lowband_out[v98 + 3];
            v103 = &X[v98 + 3];
            v104 = 0;
            do
            {
              v102[v104 - 3] = v103[v104 - 3] * v97.m128_f32[0];
              v102[v104 - 2] = v103[v104 - 2] * v97.m128_f32[0];
              v102[v104 - 1] = v103[v104 - 1] * v97.m128_f32[0];
              v102[v104] = v103[v104] * v97.m128_f32[0];
              v104 += 4;
            }
            while ( v101 != v104 );
          }
        }
        return ~(-1 << v96) & v71;
      }
    }
    else
    {
      v71 = v17;
      v70 = v60;
      if ( v120 <= 0 )
        goto LABEL_88;
    }
    v82 = 0;
    do
    {
      v71 = byte_3E6140[v71];
      v83 = (int)N >> v82;
      v84 = 1 << v82;
      if ( v82 != 31 )
      {
        v85 = (unsigned int)v84;
        v86 = 8LL * v84;
        v87 = &X[v84];
        v88 = 8LL * v84;
        v89 = X;
        v90 = 0;
        do
        {
          if ( v83 >= 2 )
          {
            v91 = v87;
            v92 = v89;
            v93 = 0;
            do
            {
              v94 = *v92 * 0.70710677;
              v95 = *v91 * 0.70710677;
              *v92 = v94 + v95;
              *v91 = v94 - v95;
              ++v93;
              v92 = (float *)((char *)v92 + v86);
              v91 = (float *)((char *)v91 + v88);
            }
            while ( v93 < v83 >> 1 );
          }
          ++v90;
          ++v89;
          ++v87;
        }
        while ( v90 != v85 );
      }
      ++v82;
    }
    while ( v82 < v112 );
    goto LABEL_88;
  }
  return v17;
}


// Address: 0x24b9030 | Name: quant_band_stereo
__int64 __fastcall quant_band_stereo(
        band_ctx *ctx,
        celt_norm *X,
        celt_norm *Y,
        unsigned int N,
        int b,
        unsigned int B,
        double a7,
        __m128 a8,
        celt_norm *lowband,
        int LM,
        celt_norm *lowband_out,
        celt_norm *lowband_scratch,
        int fill)
{
  celt_norm *v14; // r12
  int v16; // r13d
  unsigned int v17; // r13d
  int remaining_bits; // eax
  opus_uint32 v19; // ebx
  int itheta; // edi
  float v22; // xmm2_4
  int v23; // r10d
  int v24; // ecx
  _BOOL4 v25; // edx
  int v26; // r10d
  celt_norm *v27; // r13
  opus_uint32 v28; // ebx
  int v29; // r12d
  __m128 v30; // xmm1
  int v31; // r13d
  int v32; // r10d
  opus_int32 v33; // ebx
  int v34; // r12d
  int v35; // ebp
  int v36; // r12d
  int v37; // ecx
  bool v38; // cc
  int v39; // ecx
  unsigned int v40; // r12d
  __int64 j; // rcx
  float v42; // xmm0_4
  float v43; // xmm2_4
  float v44; // xmm0_4
  float v45; // xmm3_4
  __m128 v46; // xmm1
  __m128 v47; // xmm0
  __int64 i; // rcx
  int v49; // eax
  int v50; // edx
  int v51; // ebx
  unsigned int v52; // ebp
  opus_uint32 v53; // ebx
  unsigned __int64 v54; // rdi
  __int64 v55; // rsi
  __m128 v56; // xmm3
  __m128 v57; // xmm4
  __m128 v58; // xmm2
  __m128 v59; // xmm1
  unsigned int v60; // eax
  celt_norm v61; // xmm0_4
  float v62; // xmm1_4
  float v63; // xmm0_4
  __m128 v65; // xmm2
  __m128 v66; // xmm4
  __m128 v67; // xmm3
  unsigned __int64 v68; // rdi
  __int64 v69; // rdx
  __m128 v70; // xmm5
  __m128 v71; // xmm6
  __m128 v72; // xmm5
  __m128 v73; // xmm6
  __m128 v74; // xmm2
  __m128 v75; // xmm5
  float v76; // xmm2_4
  float v77; // xmm3_4
  float gain; // [rsp+28h] [rbp-B0h]
  int gaina; // [rsp+28h] [rbp-B0h]
  unsigned int v80; // [rsp+2Ch] [rbp-ACh]
  ec_enc *_this; // [rsp+30h] [rbp-A8h]
  celt_norm *y01; // [rsp+38h] [rbp-A0h]
  int encode; // [rsp+40h] [rbp-98h]
  int v84; // [rsp+40h] [rbp-98h]
  int v86; // [rsp+50h] [rbp-88h]
  int v87; // [rsp+50h] [rbp-88h]
  int inv; // [rsp+5Ch] [rbp-7Ch]
  __m128 v89; // [rsp+60h] [rbp-78h]
  split_ctx sctx; // [rsp+78h] [rbp-60h] BYREF
  int v91; // [rsp+94h] [rbp-44h] BYREF
  opus_val32 xy2; // [rsp+98h] [rbp-40h] BYREF
  opus_val32 xy1; // [rsp+9Ch] [rbp-3Ch] BYREF
  unsigned __int64 v94; // [rsp+A0h] [rbp-38h]

  v14 = X;
  v16 = fill;
  v94 = __readfsqword(0x28u);
  v91 = b;
  encode = ctx->encode;
  _this = ctx->ec;
  y01 = X;
  if ( N == 1 )
  {
    v17 = 2 - (Y == 0);
    remaining_bits = ctx->remaining_bits;
    v19 = 0;
    if ( remaining_bits >= 8 )
    {
      if ( encode )
      {
        v19 = *X < 0.0;
        ec_enc_bits(_this, v19, 1u);
      }
      else
      {
        v19 = ec_dec_bits(_this, 1u);
      }
      remaining_bits = ctx->remaining_bits - 8;
      ctx->remaining_bits = remaining_bits;
    }
    if ( ctx->resynth )
      *X = flt_490280[v19 == 0];
    if ( Y )
    {
      v52 = 1;
      do
      {
        v53 = 0;
        if ( remaining_bits >= 8 )
        {
          if ( encode )
          {
            v53 = *Y < 0.0;
            ec_enc_bits(_this, v53, 1u);
          }
          else
          {
            v53 = ec_dec_bits(_this, 1u);
          }
          remaining_bits = ctx->remaining_bits - 8;
          ctx->remaining_bits = remaining_bits;
        }
        if ( ctx->resynth )
          *Y = flt_490280[v53 == 0];
        ++v52;
      }
      while ( v52 < v17 );
    }
    v40 = 1;
    if ( lowband_out )
      *lowband_out = *X;
    return v40;
  }
  compute_theta(ctx, &sctx, X, Y, N, &v91, B, B, LM, 1, &fill);
  inv = sctx.inv;
  itheta = sctx.itheta;
  a8.m128_f32[0] = (float)sctx.imid * 0.000030517578;
  v89 = a8;
  v22 = (float)sctx.iside * 0.000030517578;
  v23 = v91;
  v80 = N;
  if ( N == 2 )
  {
    v86 = v16;
    gain = (float)sctx.iside * 0.000030517578;
    v24 = sctx.itheta | 0x4000;
    v25 = (sctx.itheta | 0x4000) != 0x4000;
    ctx->remaining_bits -= sctx.qalloc + 8 * v25;
    v26 = v23 - 8 * v25;
    if ( itheta > 0x2000 )
      X = Y;
    v27 = Y;
    if ( itheta > 0x2000 )
      v27 = v14;
    v28 = 0;
    if ( v24 != 0x4000 )
    {
      v29 = v26;
      if ( encode )
      {
        v30 = _mm_mul_ps(
                (__m128)_mm_shuffle_epi32(_mm_loadl_epi64((const __m128i *)v27), 225),
                (__m128)*(unsigned __int64 *)X);
        v28 = (float)(v30.m128_f32[0] - _mm_shuffle_ps(v30, v30, 229).m128_f32[0]) < 0.0;
        ec_enc_bits(_this, v28, 1u);
      }
      else
      {
        v28 = ec_dec_bits(_this, 1u);
      }
      v26 = v29;
    }
    v60 = quant_band(ctx, X, 2u, v26, B, lowband, 1.0, LM, lowband_out, lowband_scratch, v86);
    *v27 = (float)(int)(2 * v28 - 1) * X[1];
    v40 = v60;
    v27[1] = (float)(int)(1 - 2 * v28) * *X;
    if ( ctx->resynth )
    {
      *y01 = *y01 * v89.m128_f32[0];
      y01[1] = y01[1] * v89.m128_f32[0];
      v61 = *Y * gain;
      *Y = v61;
      Y[1] = gain * Y[1];
      v62 = *y01;
      *y01 = *y01 - v61;
      *Y = v62 + *Y;
      v63 = y01[1];
      y01[1] = v63 - Y[1];
      Y[1] = v63 + Y[1];
    }
    v35 = 2;
    if ( !ctx->resynth )
      return v40;
    goto LABEL_23;
  }
  v31 = (v91 - sctx.delta) / 2;
  if ( v91 <= v31 )
    v31 = v91;
  if ( v31 < 0 )
    v31 = 0;
  v32 = v91 - v31;
  v33 = ctx->remaining_bits - sctx.qalloc;
  ctx->remaining_bits = v33;
  v34 = fill;
  if ( v31 >= v32 )
  {
    v87 = v32;
    v49 = quant_band(ctx, X, v80, v31, B, lowband, 1.0, LM, lowband_out, lowband_scratch, fill);
    v50 = ctx->remaining_bits - v33 + v31;
    v51 = v50 - 24;
    if ( v50 <= 24 )
      v51 = 0;
    if ( !itheta )
      v51 = 0;
    v35 = v80;
    v40 = v49 | quant_band(ctx, Y, v80, v87 + v51, B, 0, v22, LM, 0, 0, v34 >> B);
    if ( ctx->resynth )
      goto LABEL_23;
  }
  else
  {
    v84 = fill;
    v35 = v80;
    v36 = v32;
    gaina = quant_band(ctx, Y, v80, v32, B, 0, v22, LM, 0, 0, fill >> B);
    v37 = ctx->remaining_bits - v33 + v36;
    v38 = v37 <= 24;
    v39 = v37 - 24;
    if ( v38 )
      v39 = 0;
    if ( itheta == 0x4000 )
      v39 = 0;
    v40 = gaina | quant_band(ctx, X, v80, v31 + v39, B, lowband, 1.0, LM, lowband_out, lowband_scratch, v84);
    if ( ctx->resynth )
    {
LABEL_23:
      if ( v35 != 2 )
      {
        xy1 = 0.0;
        xy2 = 0.0;
        dual_inner_prod_sse(Y, y01, Y, v35, &xy1, &xy2);
        xy1 = xy1 * v89.m128_f32[0];
        v42 = (float)(v89.m128_f32[0] * v89.m128_f32[0]) + xy2;
        v43 = (float)(xy1 + xy1) + v42;
        if ( v43 < 0.00060000003 || (v44 = v42 - (float)(xy1 + xy1), v44 < 0.00060000003) )
        {
          memcpy(Y, y01, 4LL * v35);
          if ( !inv )
            return v40;
          goto LABEL_25;
        }
        if ( v35 > 0 )
        {
          v45 = fsqrt(v44);
          v47 = (__m128)0x3F800000u;
          v46 = (__m128)0x3F800000u;
          v46.m128_f32[0] = 1.0 / v45;
          v47.m128_f32[0] = 1.0 / fsqrt(v43);
          if ( (unsigned int)v35 < 4 )
          {
            for ( i = 0; i != v35; Y[i++] = (float)(v76 + v77) * v47.m128_f32[0] )
            {
LABEL_80:
              v76 = y01[i] * v89.m128_f32[0];
              v77 = Y[i];
              y01[i] = (float)(v76 - v77) * v46.m128_f32[0];
            }
            goto LABEL_24;
          }
          i = v35 & 0xFFFFFFFC;
          v65 = _mm_shuffle_ps(v89, v89, 0);
          v66 = _mm_shuffle_ps(v46, v46, 0);
          v67 = _mm_shuffle_ps(v47, v47, 0);
          if ( i == 4 )
          {
            v69 = 0;
          }
          else
          {
            v68 = (((unsigned __int8)((unsigned __int64)(i - 4) >> 2) + 1) & 1) - (((unsigned __int64)(i - 4) >> 2) + 1);
            v69 = 0;
            do
            {
              v70 = _mm_mul_ps(*(__m128 *)&y01[v69], v65);
              v71 = *(__m128 *)&Y[v69];
              *(__m128 *)&y01[v69] = _mm_mul_ps(_mm_sub_ps(v70, v71), v66);
              *(__m128 *)&Y[v69] = _mm_mul_ps(_mm_add_ps(v70, v71), v67);
              v72 = _mm_mul_ps(*(__m128 *)&y01[v69 + 4], v65);
              v73 = *(__m128 *)&Y[v69 + 4];
              *(__m128 *)&y01[v69 + 4] = _mm_mul_ps(_mm_sub_ps(v72, v73), v66);
              *(__m128 *)&Y[v69 + 4] = _mm_mul_ps(_mm_add_ps(v72, v73), v67);
              v69 += 8;
              v68 += 2LL;
            }
            while ( v68 );
          }
          if ( (((unsigned __int8)((unsigned __int64)(i - 4) >> 2) + 1) & 1) != 0 )
          {
            v74 = _mm_mul_ps(v65, *(__m128 *)&y01[v69]);
            v75 = *(__m128 *)&Y[v69];
            *(__m128 *)&y01[v69] = _mm_mul_ps(v66, _mm_sub_ps(v74, v75));
            *(__m128 *)&Y[v69] = _mm_mul_ps(v67, _mm_add_ps(v74, v75));
          }
          if ( i != v35 )
            goto LABEL_80;
        }
      }
LABEL_24:
      if ( !inv )
        return v40;
LABEL_25:
      if ( v35 <= 0 )
        return v40;
      if ( (unsigned int)v35 < 8 )
      {
        for ( j = 0; j != v35; ++j )
LABEL_63:
          Y[j] = -Y[j];
        return v40;
      }
      j = v35 & 0xFFFFFFF8;
      if ( j == 8 )
      {
        v55 = 0;
      }
      else
      {
        v54 = (((unsigned __int8)((unsigned __int64)(j - 8) >> 3) + 1) & 1) - (((unsigned __int64)(j - 8) >> 3) + 1);
        v55 = 0;
        do
        {
          v56 = *(__m128 *)&Y[v55 + 8];
          v57 = *(__m128 *)&Y[v55 + 12];
          v58 = _mm_xor_ps(*(__m128 *)&Y[v55 + 4], *(__m128 *)&stru_3E4970.x);
          *(__m128 *)&Y[v55] = _mm_xor_ps(*(__m128 *)&Y[v55], *(__m128 *)&stru_3E4970.x);
          *(__m128 *)&Y[v55 + 4] = v58;
          *(__m128 *)&Y[v55 + 8] = _mm_xor_ps(v56, *(__m128 *)&stru_3E4970.x);
          *(__m128 *)&Y[v55 + 12] = _mm_xor_ps(v57, *(__m128 *)&stru_3E4970.x);
          v55 += 16;
          v54 += 2LL;
        }
        while ( v54 );
        if ( (((unsigned __int8)((unsigned __int64)(j - 8) >> 3) + 1) & 1) == 0 )
        {
LABEL_62:
          if ( j == v35 )
            return v40;
          goto LABEL_63;
        }
      }
      v59 = _mm_xor_ps(*(__m128 *)&Y[v55 + 4], *(__m128 *)&stru_3E4970.x);
      *(__m128 *)&Y[v55] = _mm_xor_ps(*(__m128 *)&Y[v55], *(__m128 *)&stru_3E4970.x);
      *(__m128 *)&Y[v55 + 4] = v59;
      goto LABEL_62;
    }
  }
  return v40;
}


// Address: 0x24b9940 | Name: deinterleave_hadamard
void __fastcall deinterleave_hadamard(celt_norm *X, int N0, int stride, int hadamard)
{
  __int64 v4; // rax
  __int64 v5; // rcx
  __int64 v6; // r13
  __int64 v7; // r15
  __int64 v8; // r11
  __int64 v9; // r14
  __int64 v10; // r9
  celt_norm *v11; // r8
  __int64 v12; // rdx
  __int64 v13; // r12
  char *v14; // r10
  celt_norm *v15; // rdi
  char *v16; // rdi
  celt_norm *v17; // rsi
  __int64 i; // rbx
  __int64 v19; // rcx
  __int64 v20; // rax
  __int64 v21; // r10
  __int64 v22; // r15
  __int64 v23; // r12
  char *v24; // r9
  char *v25; // rdx
  __int64 v26; // r11
  const int *v27; // r8
  celt_norm *v28; // r13
  __int64 v29; // rdi
  celt_norm *v30; // rbx
  char *v31; // r14
  celt_norm *v32; // rdi
  __int64 j; // rbx
  char *v34; // [rsp+0h] [rbp-70h] BYREF
  unsigned __int64 v35; // [rsp+8h] [rbp-68h]
  __int64 v36; // [rsp+10h] [rbp-60h]
  const int *ordery; // [rsp+18h] [rbp-58h]
  unsigned __int64 v38; // [rsp+20h] [rbp-50h]
  void *src; // [rsp+28h] [rbp-48h]
  celt_norm *Xa; // [rsp+30h] [rbp-40h]
  int N0a; // [rsp+3Ch] [rbp-34h]
  unsigned __int64 v42; // [rsp+40h] [rbp-30h]

  Xa = X;
  v42 = __readfsqword(0x28u);
  N0a = N0;
  src = (char *)&v34 - ((4LL * (unsigned int)(N0 * stride) + 15) & 0xFFFFFFFFFFFFFFF0LL);
  if ( stride <= 0 )
    celt_fatal(
      "assertion failed: stride>0",
      "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/ThirdParty/opus/celt/bands.c",
      591);
  v35 = (unsigned int)(N0 * stride);
  if ( hadamard )
  {
    v4 = stride;
    ordery = &ordery_table[stride - 2];
    v36 = (unsigned int)stride;
    v5 = N0a & 3;
    v6 = 4LL * stride;
    v7 = 3LL * stride;
    v8 = 16LL * stride;
    v34 = (char *)src + 12;
    v38 = (unsigned int)N0a - 1LL;
    v9 = (unsigned int)N0a - v5;
    v10 = 0;
    v11 = Xa;
    while ( 1 )
    {
      if ( N0a > 0 )
      {
        v12 = ordery[v10] * (__int64)N0a;
        if ( v38 >= 3 )
        {
          v14 = &v34[4 * v12];
          v15 = v11;
          v13 = 0;
          do
          {
            *(celt_norm *)&v14[4 * v13 - 12] = *v15;
            *(celt_norm *)&v14[4 * v13 - 8] = v15[v4];
            *(celt_norm *)&v14[4 * v13 - 4] = v15[2 * v4];
            *(celt_norm *)&v14[4 * v13] = v15[v7];
            v13 += 4;
            v15 = (celt_norm *)((char *)v15 + v8);
          }
          while ( v9 != v13 );
          if ( !v5 )
            goto LABEL_13;
LABEL_11:
          v16 = (char *)src + 4 * v13 + 4 * v12;
          v17 = &Xa[v10 + v4 * v13];
          for ( i = 0; i != v5; ++i )
          {
            *(celt_norm *)&v16[4 * i] = *v17;
            v17 = (celt_norm *)((char *)v17 + v6);
          }
          goto LABEL_13;
        }
        v13 = 0;
        if ( v5 )
          goto LABEL_11;
      }
LABEL_13:
      ++v10;
      ++v11;
      if ( v10 == v36 )
        goto LABEL_26;
    }
  }
  v19 = stride;
  ordery = (const int *)(unsigned int)stride;
  v20 = N0a & 3;
  v21 = 4LL * stride;
  v22 = 3LL * stride;
  v23 = 16LL * stride;
  v24 = (char *)src;
  v25 = (char *)src + 12;
  v36 = 4LL * N0a;
  v38 = (unsigned int)N0a - 1LL;
  v26 = (unsigned int)N0a - v20;
  v27 = 0;
  v28 = Xa;
  do
  {
    if ( N0a <= 0 )
      goto LABEL_25;
    if ( v38 < 3 )
    {
      v29 = 0;
      if ( !v20 )
        goto LABEL_25;
LABEL_23:
      v31 = &v24[4 * v29];
      v32 = &Xa[(_QWORD)v27 + v19 * v29];
      for ( j = 0; j != v20; ++j )
      {
        *(celt_norm *)&v31[4 * j] = *v32;
        v32 = (celt_norm *)((char *)v32 + v21);
      }
      goto LABEL_25;
    }
    v30 = v28;
    v29 = 0;
    do
    {
      *(celt_norm *)&v25[4 * v29 - 12] = *v30;
      *(celt_norm *)&v25[4 * v29 - 8] = v30[v19];
      *(celt_norm *)&v25[4 * v29 - 4] = v30[2 * v19];
      *(celt_norm *)&v25[4 * v29] = v30[v22];
      v29 += 4;
      v30 = (celt_norm *)((char *)v30 + v23);
    }
    while ( v26 != v29 );
    if ( v20 )
      goto LABEL_23;
LABEL_25:
    v27 = (const int *)((char *)v27 + 1);
    ++v28;
    v25 += v36;
    v24 += v36;
  }
  while ( v27 != ordery );
LABEL_26:
  memcpy(Xa, src, 4LL * (int)v35);
}


// Address: 0x24b9c10 | Name: quant_partition
unsigned int __fastcall quant_partition(
        band_ctx *ctx,
        celt_norm *X,
        unsigned int N,
        int b,
        unsigned int B,
        celt_norm *lowband,
        opus_val16 gain,
        int LM,
        int fill)
{
  const OpusCustomMode *m; // rax
  const unsigned __int8 *bits; // r10
  __int64 v13; // r15
  const unsigned __int8 *v14; // rdi
  int encode; // r11d
  ec_ctx *ec; // r9
  __int64 v17; // rsi
  __int64 v18; // rbp
  int delta; // edx
  celt_norm *v20; // r9
  float v21; // xmm1_4
  int v22; // r10d
  __int64 v23; // rdi
  int v24; // ecx
  int v25; // eax
  int v26; // edx
  int v27; // ebp
  opus_int32 v28; // ecx
  __int64 v29; // rsi
  int v30; // ebp
  opus_int32 v31; // ecx
  int v34; // ebp
  int seed; // eax
  __int64 v36; // rcx
  float v37; // xmm2_4
  float v38; // xmm3_4
  int v39; // r15d
  int v40; // r12d
  int v41; // r14d
  opus_int32 v42; // ebp
  celt_norm *v43; // rbx
  unsigned int v44; // ebx
  int v45; // eax
  int v46; // ecx
  int v47; // ecx
  int v48; // ebx
  __int64 v49; // rcx
  int v50; // eax
  float v51; // xmm2_4
  float v52; // xmm2_4
  int v53; // eax
  int spread; // [rsp+8h] [rbp-A0h]
  int v56; // [rsp+10h] [rbp-98h]
  int v57; // [rsp+10h] [rbp-98h]
  unsigned int v59; // [rsp+18h] [rbp-90h]
  int itheta; // [rsp+2Ch] [rbp-7Ch]
  celt_norm *v62; // [rsp+30h] [rbp-78h]
  celt_norm *v63; // [rsp+38h] [rbp-70h]
  int v64; // [rsp+40h] [rbp-68h]
  int v65; // [rsp+40h] [rbp-68h]
  int v66; // [rsp+48h] [rbp-60h]
  split_ctx sctx; // [rsp+50h] [rbp-58h] BYREF
  int v68; // [rsp+6Ch] [rbp-3Ch] BYREF
  unsigned __int64 v69; // [rsp+70h] [rbp-38h]

  v69 = __readfsqword(0x28u);
  v68 = b;
  m = ctx->m;
  bits = m->cache.bits;
  v13 = m->cache.index[ctx->i + (LM + 1LL) * m->nbEBands];
  v14 = &bits[v13];
  encode = ctx->encode;
  ec = ctx->ec;
  v17 = bits[v13];
  if ( LM != -1 && (int)N >= 3 && v14[v17] + 12 < b )
  {
    v18 = N >> 1;
    if ( B == 1 )
      fill = (fill & 1) + 2 * fill;
    v62 = &X[v18];
    v56 = (int)(B + 1) >> 1;
    compute_theta(ctx, &sctx, X, v62, v18, &v68, v56, B, LM - 1, 0, &fill);
    delta = sctx.delta;
    v63 = X;
    itheta = sctx.itheta;
    if ( (int)B < 2 )
    {
      v22 = LM - 1;
      v23 = v18;
      v21 = gain;
      v20 = lowband;
    }
    else
    {
      v20 = lowband;
      if ( (sctx.itheta & 0x3FFF) != 0 )
      {
        v21 = gain;
        v22 = LM - 1;
        v23 = v18;
        if ( sctx.itheta < 8193 )
          delta = ((((8 * (int)v18) >> (6 - LM)) + sctx.delta) >> 31) & (((8 * (int)v18) >> (6 - LM)) + sctx.delta);
        else
          delta = sctx.delta - (sctx.delta >> (5 - LM));
      }
      else
      {
        v22 = LM - 1;
        v23 = v18;
        v21 = gain;
      }
    }
    v37 = (float)sctx.imid * 0.000030517578;
    v38 = (float)sctx.iside * 0.000030517578;
    v39 = (v68 - delta) / 2;
    if ( v68 <= v39 )
      v39 = v68;
    v40 = 0;
    if ( v39 < 0 )
      v39 = 0;
    v41 = v68 - v39;
    v42 = ctx->remaining_bits - sctx.qalloc;
    ctx->remaining_bits = v42;
    v43 = &v20[v23];
    if ( !v20 )
      v43 = 0;
    v66 = v22;
    if ( v39 >= v41 )
    {
      v65 = fill;
      v59 = quant_partition(ctx, v63, v23, v39, v56, v20, v22, v37 * v21, fill);
      v47 = ctx->remaining_bits - v42 + v39;
      if ( v47 > 24 )
        v40 = v47 - 24;
      if ( !itheta )
        v40 = 0;
      return v59 | (quant_partition(ctx, v62, v23, v41 + v40, v56, v43, v66, v38 * gain, v65 >> v56) << (B >> 1));
    }
    else
    {
      v64 = fill;
      v44 = quant_partition(ctx, v62, v23, v41, v56, v43, v22, v38 * v21, fill >> v56) << (B >> 1);
      v45 = ctx->remaining_bits - v42;
      v46 = v45 + v41 - 24;
      if ( v45 + v41 <= 24 )
        v46 = 0;
      if ( itheta == 0x4000 )
        v46 = 0;
      return v44 | quant_partition(ctx, v63, v23, v39 + v46, v56, lowband, v66, v37 * gain, v64);
    }
  }
  spread = ctx->spread;
  v57 = fill;
  v24 = b - 1;
  v25 = 0;
  v26 = 0;
  if ( v24 <= v14[(unsigned __int64)(unsigned int)(v17 + 1) >> 1] )
    LODWORD(v17) = (unsigned int)(v17 + 1) >> 1;
  else
    v26 = (unsigned int)(v17 + 1) >> 1;
  if ( v24 <= v14[(unsigned __int64)(unsigned int)(v26 + v17 + 1) >> 1] )
    LODWORD(v17) = (unsigned int)(v26 + v17 + 1) >> 1;
  else
    v26 = (unsigned int)(v26 + v17 + 1) >> 1;
  if ( v24 <= v14[(v26 + (int)v17 + 1) >> 1] )
    LODWORD(v17) = (v26 + (int)v17 + 1) >> 1;
  else
    v26 = (v26 + (int)v17 + 1) >> 1;
  if ( v24 <= v14[(v26 + (int)v17 + 1) >> 1] )
    LODWORD(v17) = (v26 + (int)v17 + 1) >> 1;
  else
    v26 = (v26 + (int)v17 + 1) >> 1;
  if ( v24 <= v14[(v26 + (int)v17 + 1) >> 1] )
    LODWORD(v17) = (v26 + (int)v17 + 1) >> 1;
  else
    v26 = (v26 + (int)v17 + 1) >> 1;
  if ( v24 <= v14[(v26 + (int)v17 + 1) >> 1] )
    LODWORD(v17) = (v26 + (int)v17 + 1) >> 1;
  else
    v26 = (v26 + (int)v17 + 1) >> 1;
  if ( v26 )
    v27 = v14[v26];
  else
    v27 = -1;
  if ( v24 - v27 > v14[(int)v17] - v24 )
    v26 = v17;
  if ( v26 )
    v25 = v14[v26] + 1;
  v28 = ctx->remaining_bits - v25;
  ctx->remaining_bits = v28;
  if ( v28 >= 0 || v26 <= 0 )
  {
LABEL_41:
    if ( !v26 )
      goto LABEL_47;
  }
  else
  {
    v29 = v26;
    v30 = v26 - 1;
    while ( 1 )
    {
      v26 = v30;
      v31 = v28 + v25;
      ctx->remaining_bits = v31;
      if ( v29 == 1 )
        break;
      v25 = bits[v13 - 1 + v29] + 1;
      v28 = v31 - v25;
      ctx->remaining_bits = v28;
      if ( v28 < 0 )
      {
        --v30;
        if ( v29-- > 1 )
          continue;
      }
      goto LABEL_41;
    }
    ctx->remaining_bits = v31;
    if ( !v30 )
    {
LABEL_47:
      if ( !ctx->resynth )
        return 0;
      v34 = (1LL << B) - 1;
      fill = v34 & v57;
      if ( (v34 & v57) != 0 )
      {
        if ( lowband )
        {
          if ( (int)N <= 0 )
          {
LABEL_88:
            v34 &= v57;
            goto LABEL_94;
          }
          seed = ctx->seed;
          if ( N == 1 )
          {
            v36 = 0;
          }
          else
          {
            v36 = 0;
            do
            {
              v50 = 1664525 * seed + 1013904223;
              v51 = 0.00390625;
              if ( (v50 & 0x8000u) == 0 )
                v51 = -0.00390625;
              X[v36] = v51 + lowband[v36];
              seed = 1664525 * v50 + 1013904223;
              v52 = 0.00390625;
              if ( (seed & 0x8000u) == 0 )
                v52 = -0.00390625;
              X[v36 + 1] = v52 + lowband[v36 + 1];
              v36 += 2;
            }
            while ( N - (unsigned __int64)(N & 1) != v36 );
            if ( (N & 1) == 0 )
              goto LABEL_87;
          }
          seed = 1664525 * seed + 1013904223;
          X[v36] = lowband[v36] + flt_4906B8[(seed & 0x8000u) != 0];
LABEL_87:
          ctx->seed = seed;
          goto LABEL_88;
        }
        if ( (int)N <= 0 )
        {
LABEL_94:
          renormalise_vector(X, N, gain, ctx->arch);
          return v34;
        }
        v48 = ctx->seed;
        if ( N == 1 )
        {
          v49 = 0;
        }
        else
        {
          v49 = 0;
          do
          {
            v53 = 1664525 * v48 + 1013904223;
            v48 = 1664525 * v53 + 1013904223;
            X[v49] = (float)(v53 >> 20);
            X[v49 + 1] = (float)(v48 >> 20);
            v49 += 2;
          }
          while ( N - (unsigned __int64)(N & 1) != v49 );
          if ( (N & 1) == 0 )
            goto LABEL_93;
        }
        v48 = 1664525 * v48 + 1013904223;
        X[v49] = (float)(v48 >> 20);
LABEL_93:
        ctx->seed = v48;
        goto LABEL_94;
      }
      v34 = 0;
      memset(X, 0, 4LL * (int)N);
      return v34;
    }
  }
  if ( v26 >= 8 )
    v26 = (v26 & 7 | 8) << (((unsigned int)v26 >> 3) - 1);
  if ( encode )
    return alg_quant(X, N, v26, spread, B, ec, gain, ctx->resynth, ctx->arch);
  else
    return alg_unquant(X, N, v26, spread, B, ec, gain);
}


// Address: 0x24ba320 | Name: interleave_hadamard
void __fastcall interleave_hadamard(celt_norm *X, int N0, int stride, int hadamard)
{
  __int64 v4; // rax
  __int64 v5; // r15
  __int64 v6; // r8
  __int64 v7; // r11
  __int64 v8; // r14
  void *v9; // r10
  _DWORD *v10; // r13
  void *v11; // rdx
  __int64 v12; // rbx
  _DWORD *v13; // rcx
  __int64 v14; // r9
  celt_norm *v15; // r10
  _DWORD *v16; // rdi
  celt_norm *v17; // rcx
  __int64 i; // rbx
  __int64 v19; // r9
  __int64 v20; // r11
  celt_norm *v21; // rbx
  __int64 v22; // r10
  __int64 v23; // r15
  __int64 v24; // r12
  __int64 v25; // r14
  __int64 v26; // r8
  celt_norm *v27; // r13
  celt_norm *v28; // rax
  __int64 v29; // rdi
  _DWORD *v30; // r13
  _DWORD *v31; // rdx
  celt_norm *v32; // rdi
  __int64 j; // rcx
  unsigned __int64 v34; // [rsp+0h] [rbp-70h] BYREF
  const int *ordery; // [rsp+8h] [rbp-68h]
  unsigned __int64 v36; // [rsp+10h] [rbp-60h]
  celt_norm *v37; // [rsp+18h] [rbp-58h]
  unsigned __int64 v38; // [rsp+20h] [rbp-50h]
  celt_norm *Xa; // [rsp+28h] [rbp-48h]
  int N0a; // [rsp+34h] [rbp-3Ch]
  void *src; // [rsp+38h] [rbp-38h]
  unsigned __int64 v42; // [rsp+40h] [rbp-30h]

  Xa = X;
  v42 = __readfsqword(0x28u);
  v34 = (unsigned int)(N0 * stride);
  src = (char *)&v34 - ((4 * v34 + 15) & 0xFFFFFFFFFFFFFFF0LL);
  N0a = N0;
  if ( hadamard )
  {
    if ( stride > 0 )
    {
      v4 = stride;
      ordery = &ordery_table[stride - 2];
      v38 = (unsigned int)stride;
      v5 = N0 & 3;
      v37 = Xa + 3;
      v6 = 4LL * stride;
      v7 = 16LL * stride;
      v36 = (unsigned int)N0 - 1LL;
      v8 = (unsigned int)N0 - v5;
      v9 = 0;
      v10 = src;
      do
      {
        if ( N0 > 0 )
        {
          v11 = v9;
          v12 = ordery[(_QWORD)v9] * (__int64)N0;
          if ( v36 >= 3 )
          {
            v15 = &v37[v12];
            v13 = v10;
            v14 = 0;
            do
            {
              *v10 = LODWORD(v15[v14 - 3]);
              v10[v4] = LODWORD(v15[v14 - 2]);
              v10[2 * v4] = LODWORD(v15[v14 - 1]);
              v10[3 * v4] = LODWORD(v15[v14]);
              v14 += 4;
              v10 = (_DWORD *)((char *)v10 + v7);
            }
            while ( v8 != v14 );
          }
          else
          {
            v13 = v10;
            v14 = 0;
          }
          N0 = N0a;
          v9 = v11;
          v10 = v13;
          if ( v5 )
          {
            v16 = (char *)src + 4 * ((_QWORD)v11 + v14 * v4);
            v17 = &Xa[v14 + v12];
            for ( i = 0; i != v5; ++i )
            {
              *v16 = LODWORD(v17[i]);
              v16 = (_DWORD *)((char *)v16 + v6);
            }
          }
        }
        v9 = (char *)v9 + 1;
        ++v10;
      }
      while ( v9 != (void *)v38 );
    }
  }
  else if ( stride > 0 )
  {
    v19 = stride;
    v36 = (unsigned int)stride;
    v20 = N0 & 3;
    v21 = Xa + 3;
    ordery = (const int *)(4LL * N0);
    v22 = 4LL * stride;
    v23 = 3LL * stride;
    v24 = 16LL * stride;
    v37 = (celt_norm *)((unsigned int)N0 - 1LL);
    v25 = (unsigned int)N0 - v20;
    v26 = 0;
    v27 = Xa;
    v38 = (unsigned __int64)src;
    do
    {
      if ( N0 > 0 )
      {
        v28 = v27;
        if ( (unsigned __int64)v37 >= 3 )
        {
          v30 = (_DWORD *)v38;
          v29 = 0;
          do
          {
            *v30 = LODWORD(v21[v29 - 3]);
            v30[v19] = LODWORD(v21[v29 - 2]);
            v30[2 * v19] = LODWORD(v21[v29 - 1]);
            v30[v23] = LODWORD(v21[v29]);
            v29 += 4;
            v30 = (_DWORD *)((char *)v30 + v24);
          }
          while ( v25 != v29 );
        }
        else
        {
          v29 = 0;
        }
        N0 = N0a;
        v27 = v28;
        if ( v20 )
        {
          v31 = (char *)src + 4 * v26 + 4 * v29 * v19;
          v32 = &v28[v29];
          for ( j = 0; j != v20; ++j )
          {
            *v31 = LODWORD(v32[j]);
            v31 = (_DWORD *)((char *)v31 + v22);
          }
        }
      }
      ++v26;
      v21 = (celt_norm *)((char *)v21 + (_QWORD)ordery);
      v38 += 4LL;
      v27 = (celt_norm *)((char *)v27 + (_QWORD)ordery);
    }
    while ( v26 != v36 );
  }
  memcpy(Xa, src, 4LL * (int)v34);
}


// Address: 0x24ba600 | Name: compute_theta
void __fastcall compute_theta(
        band_ctx *ctx,
        split_ctx *sctx,
        celt_norm *X,
        celt_norm *Y,
        int N,
        int *b,
        char B,
        int B0,
        int LM,
        int stereo,
        int *fill)
{
  int encode; // r11d
  __int64 i; // r12
  int intensity; // r8d
  int v17; // ebp
  int v18; // edi
  int v19; // eax
  int v20; // edi
  ec_ctx *ec; // r15
  int v22; // eax
  int v23; // ebx
  int v24; // edx
  int v27; // esi
  signed int v28; // eax
  int v29; // r12d
  int v30; // edi
  int v31; // eax
  int v32; // r15d
  int v33; // ecx
  int v34; // r10d
  __int64 v35; // r12
  __int64 v36; // rsi
  int v37; // r11d
  int v38; // esi
  int theta_round; // ecx
  int v40; // eax
  int v41; // r12d
  int v42; // edx
  int v43; // r15d
  int v44; // r14d
  int v45; // ebx
  unsigned int v46; // ecx
  int v47; // eax
  unsigned int v48; // esi
  int v49; // r15d
  int v50; // r12d
  int v51; // r10d
  signed int v52; // eax
  int v53; // ecx
  split_ctx *v54; // r11
  int v55; // edi
  unsigned int v56; // edx
  int v57; // ebx
  unsigned int v58; // edi
  unsigned int v59; // esi
  unsigned int v60; // edx
  int v61; // ecx
  int v62; // eax
  int v63; // ebx
  int v64; // r14d
  unsigned int v65; // r15d
  int v66; // edx
  unsigned int v67; // esi
  opus_uint32 v68; // edx
  float v69; // xmm2_4
  __m128 v70; // xmm8
  __m128 v71; // xmm9
  __int64 v72; // rdx
  signed int v73; // r12d
  split_ctx *v74; // r8
  __m128 v75; // xmm3
  __m128 v76; // xmm2
  unsigned __int64 v77; // rbx
  __int64 v78; // rsi
  __m128 v79; // xmm0
  __m128 v80; // xmm1
  __m128 v81; // xmm5
  __m128 v82; // xmm5
  __m128 v83; // xmm5
  int *v84; // r12
  opus_uint32 v85; // ebp
  int v86; // eax
  unsigned int v87; // eax
  unsigned int v88; // ebx
  signed int v89; // eax
  unsigned int v90; // r13d
  unsigned int v91; // r14d
  unsigned int v92; // esi
  int v93; // eax
  unsigned int v94; // esi
  unsigned int v95; // eax
  unsigned int v96; // ebx
  unsigned int v97; // r12d
  float v98; // xmm2_4
  __m128 v99; // xmm8
  __m128 v100; // xmm9
  __int64 v101; // rcx
  opus_uint32 v102; // ebp
  int v103; // edx
  int v104; // ebp
  int v105; // esi
  int v106; // edi
  int v107; // edi
  int v108; // ebp
  unsigned int v109; // r11d
  __int64 v110; // rcx
  __m128 v111; // xmm3
  __m128 v112; // xmm2
  unsigned __int64 v113; // rdi
  __int64 v114; // rdx
  __m128 v115; // xmm0
  __m128 v116; // xmm1
  __m128 v117; // xmm5
  __m128 v118; // xmm5
  unsigned __int64 v119; // rdi
  __int64 v120; // rdx
  __m128 v121; // xmm1
  __m128 v122; // xmm2
  __m128 v123; // xmm1
  __m128 v124; // xmm2
  __m128 v125; // xmm5
  __m128 v126; // xmm0
  __m128 v127; // xmm2
  float v128; // xmm1_4
  float v129; // xmm2_4
  split_ctx *v130; // r9
  unsigned __int64 v131; // rdi
  __int64 v132; // rbx
  __m128 v133; // xmm3
  __m128 v134; // xmm4
  __m128 v135; // xmm2
  __m128 v136; // xmm1
  opus_uint32 v137; // [rsp+4h] [rbp-84h]
  ec_dec *_this; // [rsp+8h] [rbp-80h]
  int v140; // [rsp+1Ch] [rbp-6Ch]
  split_ctx *v141; // [rsp+20h] [rbp-68h]
  split_ctx *v142; // [rsp+20h] [rbp-68h]
  int v143; // [rsp+28h] [rbp-60h]
  int v144; // [rsp+30h] [rbp-58h]
  __int64 v145; // [rsp+38h] [rbp-50h]
  unsigned int _ft; // [rsp+44h] [rbp-44h]
  const celt_ener *bandE; // [rsp+48h] [rbp-40h]
  const OpusCustomMode *m; // [rsp+50h] [rbp-38h]

  encode = ctx->encode;
  i = ctx->i;
  intensity = ctx->intensity;
  m = ctx->m;
  v17 = m->logN[i] + 8 * LM;
  v18 = 4;
  if ( stereo != 0 && N == 2 )
    v18 = 16;
  v19 = (v17 >> 1) - v18;
  v20 = 2 * N - (stereo != 0 && N == 2) - 1;
  ec = ctx->ec;
  bandE = ctx->bandE;
  v22 = (*b + v20 * v19) / v20;
  v23 = *b - v17 - 32;
  if ( v23 > v22 )
    v23 = v22;
  v24 = 64;
  if ( v23 < 65 )
    v24 = v23;
  v27 = 1;
  v28 = 1;
  if ( v24 >= 4 )
  {
    v28 = ((word_3E6150[v24 & 7] >> (14 - ((unsigned int)v24 >> 3))) + 1) & 0xFFFFFFFE;
    if ( v28 >= 257 )
      celt_fatal(
        "assertion failed: qn <= 256",
        "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/ThirdParty/opus/celt/bands.c",
        669);
  }
  if ( !stereo )
    v27 = v28;
  v145 = i;
  if ( (int)i < intensity )
    v27 = v28;
  v144 = v27;
  v140 = encode;
  v143 = N;
  if ( encode )
    v29 = stereo_itheta(X, Y, stereo, N, ctx->arch);
  else
    v29 = 0;
  v137 = ec_tell_frac(ec);
  v30 = v27;
  _this = ec;
  if ( v27 == 1 )
  {
    if ( stereo )
    {
      v31 = 0;
      v32 = 0;
      if ( !v140 )
        goto LABEL_69;
      v32 = 0;
      if ( v29 < 8193 )
      {
        v34 = v143;
        v35 = v145;
      }
      else
      {
        v33 = 0;
        v34 = v143;
        v35 = v145;
        if ( !ctx->disable_inv )
        {
          if ( v143 <= 0 )
          {
            v32 = 1;
            goto LABEL_69;
          }
          LOBYTE(v33) = ctx->disable_inv == 0;
          if ( (unsigned int)v143 >= 8 )
          {
            v130 = sctx;
            v36 = v143 & 0xFFFFFFF8;
            if ( v36 == 8 )
            {
              v132 = 0;
            }
            else
            {
              v131 = (((unsigned __int8)((unsigned __int64)(v36 - 8) >> 3) + 1) & 1)
                   - (((unsigned __int64)(v36 - 8) >> 3)
                    + 1);
              v132 = 0;
              do
              {
                v133 = *(__m128 *)&Y[v132 + 8];
                v134 = *(__m128 *)&Y[v132 + 12];
                v135 = _mm_xor_ps(*(__m128 *)&Y[v132 + 4], *(__m128 *)&stru_3E4970.x);
                *(__m128 *)&Y[v132] = _mm_xor_ps(*(__m128 *)&Y[v132], *(__m128 *)&stru_3E4970.x);
                *(__m128 *)&Y[v132 + 4] = v135;
                *(__m128 *)&Y[v132 + 8] = _mm_xor_ps(v133, *(__m128 *)&stru_3E4970.x);
                *(__m128 *)&Y[v132 + 12] = _mm_xor_ps(v134, *(__m128 *)&stru_3E4970.x);
                v132 += 16;
                v131 += 2LL;
              }
              while ( v131 );
            }
            if ( (((unsigned __int8)((unsigned __int64)(v36 - 8) >> 3) + 1) & 1) != 0 )
            {
              v136 = _mm_xor_ps(*(__m128 *)&Y[v132 + 4], *(__m128 *)&stru_3E4970.x);
              *(__m128 *)&Y[v132] = _mm_xor_ps(*(__m128 *)&Y[v132], *(__m128 *)&stru_3E4970.x);
              *(__m128 *)&Y[v132 + 4] = v136;
            }
            sctx = v130;
            if ( v36 == v143 )
              goto LABEL_147;
          }
          else
          {
            v36 = 0;
          }
          do
          {
            Y[v36] = -Y[v36];
            ++v36;
          }
          while ( v143 != v36 );
LABEL_147:
          v32 = v33;
          goto LABEL_56;
        }
      }
      if ( v34 <= 0 )
        goto LABEL_69;
LABEL_56:
      v70 = (__m128)LODWORD(bandE[v35]);
      v71 = (__m128)LODWORD(bandE[v35 + m->nbEBands]);
      v69 = fsqrt((float)(v71.m128_f32[0] * v71.m128_f32[0]) + (float)((float)(v70.m128_f32[0] * v70.m128_f32[0])
                                                                     + 1.0e-15))
          + 1.0e-15;
      v70.m128_f32[0] = v70.m128_f32[0] / v69;
      v71.m128_f32[0] = v71.m128_f32[0] / v69;
      if ( (unsigned int)v34 < 8 )
      {
        v72 = 0;
        goto LABEL_68;
      }
      v74 = sctx;
      v72 = v34 & 0xFFFFFFF8;
      v75 = _mm_shuffle_ps(v70, v70, 0);
      v76 = _mm_shuffle_ps(v71, v71, 0);
      if ( v72 == 8 )
      {
        v78 = 0;
      }
      else
      {
        v77 = (((unsigned __int8)((unsigned __int64)(v72 - 8) >> 3) + 1) & 1) - (((unsigned __int64)(v72 - 8) >> 3) + 1);
        v78 = 0;
        do
        {
          v79 = *(__m128 *)&X[v78 + 8];
          v80 = *(__m128 *)&X[v78 + 12];
          v81 = _mm_add_ps(_mm_mul_ps(*(__m128 *)&Y[v78 + 4], v76), _mm_mul_ps(*(__m128 *)&X[v78 + 4], v75));
          *(__m128 *)&X[v78] = _mm_add_ps(_mm_mul_ps(*(__m128 *)&Y[v78], v76), _mm_mul_ps(*(__m128 *)&X[v78], v75));
          *(__m128 *)&X[v78 + 4] = v81;
          v82 = _mm_add_ps(_mm_mul_ps(*(__m128 *)&Y[v78 + 12], v76), _mm_mul_ps(v80, v75));
          *(__m128 *)&X[v78 + 8] = _mm_add_ps(_mm_mul_ps(*(__m128 *)&Y[v78 + 8], v76), _mm_mul_ps(v79, v75));
          *(__m128 *)&X[v78 + 12] = v82;
          v78 += 16;
          v77 += 2LL;
        }
        while ( v77 );
        if ( (((unsigned __int8)((unsigned __int64)(v72 - 8) >> 3) + 1) & 1) == 0 )
        {
LABEL_67:
          for ( sctx = v74; v34 != v72; ++v72 )
LABEL_68:
            X[v72] = (float)(Y[v72] * v71.m128_f32[0]) + (float)(X[v72] * v70.m128_f32[0]);
LABEL_69:
          v84 = b;
          if ( *b < 17 )
          {
            v85 = v137;
          }
          else
          {
            v85 = v137;
            if ( ctx->remaining_bits >= 17 )
            {
              if ( v140 )
              {
                ec_enc_bit_logp(_this, v32, 2u);
                v31 = v32;
              }
              else
              {
                v31 = ec_dec_bit_logp(_this, 2u);
              }
            }
          }
          v49 = 0;
          if ( !ctx->disable_inv )
            v49 = v31;
          goto LABEL_76;
        }
      }
      v83 = _mm_add_ps(_mm_mul_ps(*(__m128 *)&Y[v78 + 4], v76), _mm_mul_ps(*(__m128 *)&X[v78 + 4], v75));
      *(__m128 *)&X[v78] = _mm_add_ps(_mm_mul_ps(*(__m128 *)&Y[v78], v76), _mm_mul_ps(*(__m128 *)&X[v78], v75));
      *(__m128 *)&X[v78 + 4] = v83;
      goto LABEL_67;
    }
    v49 = v29;
    goto LABEL_101;
  }
  v37 = v140;
  v38 = stereo;
  if ( !v140 )
  {
LABEL_34:
    if ( v143 < 3 )
      goto LABEL_47;
    goto LABEL_35;
  }
  if ( !stereo )
  {
    v50 = v144 * v29;
    v51 = (v50 + 0x2000) >> 14;
    if ( v51 < v144 && v50 >= 0x2000 && ctx->avoid_split_noise )
    {
      v52 = ((v50 + 0x2000) & 0xFFFFC000) / v144;
      v53 = (__int16)v52;
      v52 <<= 16;
      v54 = sctx;
      v55 = (v53 * (v52 >> 13) + 0x8000) >> 16;
      v56 = (int)(((0x7FFF
                  - v55
                  + ((unsigned int)(v55
                                  * ((int)(((2 * v55 * (((-626 * v55 + 0x4000) >> 15) + 8277) + 0x8000) & 0xFFFF0000)
                                         - 501415936) >> 16)
                                  + 0x4000) >> 15)) << 16)
                + 0x10000) >> 16;
      v57 = (((0x40000000 - v52) >> 16) * ((0x40000000 - v52) >> 13) + 0x8000) >> 16;
      v58 = (int)(((0x7FFF
                  - v57
                  + ((unsigned int)(v57
                                  * ((int)(((2 * v57 * (((-626 * v57 + 0x4000) >> 15) + 8277) + 0x8000) & 0xFFFF0000)
                                         - 501415936) >> 16)
                                  + 0x4000) >> 15)) << 16)
                + 0x10000) >> 16;
      _BitScanReverse((unsigned int *)&v57, v56);
      LOWORD(v57) = v57 ^ 0xFFE0;
      _BitScanReverse(&v59, v58);
      LOWORD(v59) = v59 ^ 0xFFE0;
      v60 = v56 << (-18 - v57);
      LOWORD(v52) = v59 - v57;
      sctx = v54;
      v37 = v140;
      v61 = (__int16)(v58 << (-18 - v59));
      v30 = v144;
      v38 = stereo;
      v62 = ((__int16)(((_WORD)v143 << 7) - 128)
           * (__int16)(((unsigned int)(v61 * (((-2597 * v61 + 0x4000) >> 15) + 7932) + 0x4000) >> 15)
                     + ((_WORD)v52 << 11)
                     - ((unsigned int)((__int16)v60 * (((-2597 * (__int16)v60 + 0x4000) >> 15) + 7932) + 0x4000) >> 15))
           + 0x4000) >> 15;
      v29 = v144;
      if ( v62 > *b )
        goto LABEL_47;
      if ( v62 < -*b )
        v51 = 0;
    }
    v29 = v51;
    goto LABEL_47;
  }
  theta_round = ctx->theta_round;
  if ( theta_round )
  {
    v40 = -32767;
    if ( v29 > 0x2000 )
      v40 = 0x7FFF;
    v41 = v40 / v144 + v144 * v29;
    v42 = 0;
    if ( v41 >= 0 )
      v42 = v41 >> 14;
    if ( v144 <= v42 )
      v42 = v144 - 1;
    v29 = v42 + (theta_round >= 0);
    goto LABEL_34;
  }
  v29 = (v144 * v29 + 0x2000) >> 14;
  if ( v143 < 3 )
    goto LABEL_47;
LABEL_35:
  if ( stereo )
  {
    v141 = sctx;
    v43 = v144 / 2;
    v44 = v144 / 2 + 1;
    v45 = 3 * v44;
    v46 = 3 * v44 + v144 / 2;
    if ( v140 )
    {
      if ( v29 > v43 )
      {
        v48 = v29 + v45 + ~v43;
        v47 = 3 * v29;
      }
      else
      {
        v47 = 3 * v29;
        v48 = 3 * v29;
      }
      v87 = v47 + 3;
      v88 = v29 + v45 - v43;
      if ( v29 <= v43 )
        v88 = v87;
      ec_encode(_this, v48, v88, v46);
    }
    else
    {
      _ft = v45 + v43;
      v73 = ec_decode(_this, v46);
      if ( v73 >= v45 )
        v29 = v73 - 2 * v44;
      else
        v29 = v73 / 3;
      if ( v29 > v43 )
      {
        v94 = v29 + v45 + ~v43;
        v93 = 3 * v29;
      }
      else
      {
        v93 = 3 * v29;
        v94 = 3 * v29;
      }
      v95 = v93 + 3;
      v96 = v29 + v45 - v43;
      if ( v29 <= v43 )
        v96 = v95;
      ec_dec_update(_this, v94, v96, _ft);
    }
    sctx = v141;
    goto LABEL_94;
  }
LABEL_47:
  if ( B0 > 1 || v38 )
  {
    v68 = v30 + 1;
    if ( v37 )
      ec_enc_uint(ec, v29, v68);
    else
      v29 = ec_dec_uint(ec, v68);
  }
  else
  {
    v142 = sctx;
    v63 = v30 >> 1;
    v64 = (v30 >> 1) + 1;
    v65 = v64 * v64;
    if ( !v37 )
    {
      v89 = ec_decode(_this, v65);
      if ( v89 >= (v63 * v64) >> 1 )
      {
        v90 = (2 * v144 + 2 - isqrt32(8 * (v65 + ~v89) + 1)) >> 1;
        v91 = v144 + 1 - v90;
        v92 = v65 - ((int)(v91 * (v144 + 2 - v90)) >> 1);
      }
      else
      {
        v90 = (isqrt32(8 * v89 + 1) - 1) >> 1;
        v91 = v90 + 1;
        v92 = (v90 * (v90 + 1)) >> 1;
      }
      sctx = v142;
      v84 = b;
      v102 = v137;
      ec_dec_update(_this, v92, v92 + v91, v65);
      v49 = (v90 << 14) / v144;
      goto LABEL_103;
    }
    v66 = v30 + 1 - v29;
    if ( v29 > v63 )
    {
      v67 = v65 - (((v30 + 2 - v29) * (v30 + 1 - v29)) >> 1);
    }
    else
    {
      v66 = v29 + 1;
      v67 = (v29 * (v29 + 1)) >> 1;
    }
    sctx = v142;
    ec_encode(_this, v67, v67 + v66, v65);
  }
LABEL_94:
  if ( v29 < 0 )
    celt_fatal(
      "assertion failed: itheta>=0",
      "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/ThirdParty/opus/celt/bands.c",
      838);
  v97 = v29 << 14;
  v49 = v97 / v144;
  if ( !stereo || !v140 )
  {
LABEL_101:
    v84 = b;
    goto LABEL_102;
  }
  if ( v144 <= v97 )
  {
    v84 = b;
    if ( v143 > 0 )
    {
      if ( (unsigned int)v143 >= 4 )
      {
        v110 = v143 & 0xFFFFFFFC;
        if ( v110 == 4 )
        {
          v120 = 0;
        }
        else
        {
          v119 = (((unsigned __int8)((unsigned __int64)(v110 - 4) >> 2) + 1) & 1)
               - (((unsigned __int64)(v110 - 4) >> 2)
                + 1);
          v120 = 0;
          do
          {
            v121 = _mm_mul_ps(*(__m128 *)&X[v120], (__m128)xmmword_3EA320);
            v122 = _mm_mul_ps(*(__m128 *)&Y[v120], (__m128)xmmword_3EA320);
            *(__m128 *)&X[v120] = _mm_add_ps(v121, v122);
            *(__m128 *)&Y[v120] = _mm_sub_ps(v122, v121);
            v123 = _mm_mul_ps(*(__m128 *)&X[v120 + 4], (__m128)xmmword_3EA320);
            v124 = _mm_mul_ps(*(__m128 *)&Y[v120 + 4], (__m128)xmmword_3EA320);
            *(__m128 *)&X[v120 + 4] = _mm_add_ps(v123, v124);
            *(__m128 *)&Y[v120 + 4] = _mm_sub_ps(v124, v123);
            v120 += 8;
            v119 += 2LL;
          }
          while ( v119 );
        }
        if ( (((unsigned __int8)((unsigned __int64)(v110 - 4) >> 2) + 1) & 1) != 0 )
        {
          v126 = _mm_mul_ps(*(__m128 *)&X[v120], (__m128)xmmword_3EA320);
          v127 = _mm_mul_ps(*(__m128 *)&Y[v120], (__m128)xmmword_3EA320);
          *(__m128 *)&X[v120] = _mm_add_ps(v126, v127);
          *(__m128 *)&Y[v120] = _mm_sub_ps(v127, v126);
        }
        if ( v110 == v143 )
          goto LABEL_102;
      }
      else
      {
        v110 = 0;
      }
      do
      {
        v128 = X[v110] * 0.70710677;
        v129 = Y[v110] * 0.70710677;
        X[v110] = v128 + v129;
        Y[v110++] = v129 - v128;
      }
      while ( v143 != v110 );
    }
  }
  else
  {
    v84 = b;
    if ( v143 <= 0 )
    {
      v49 = 0;
      v85 = v137;
LABEL_76:
      v86 = ec_tell_frac(_this) - v85;
      *v84 -= v86;
      goto LABEL_105;
    }
    v99 = (__m128)LODWORD(bandE[v145]);
    v100 = (__m128)LODWORD(bandE[v145 + m->nbEBands]);
    v98 = fsqrt((float)(v100.m128_f32[0] * v100.m128_f32[0]) + (float)((float)(v99.m128_f32[0] * v99.m128_f32[0])
                                                                     + 1.0e-15))
        + 1.0e-15;
    v99.m128_f32[0] = v99.m128_f32[0] / v98;
    v100.m128_f32[0] = v100.m128_f32[0] / v98;
    if ( (unsigned int)v143 >= 8 )
    {
      v101 = v143 & 0xFFFFFFF8;
      v111 = _mm_shuffle_ps(v99, v99, 0);
      v112 = _mm_shuffle_ps(v100, v100, 0);
      if ( v101 == 8 )
      {
        v114 = 0;
      }
      else
      {
        v113 = (((unsigned __int8)((unsigned __int64)(v101 - 8) >> 3) + 1) & 1)
             - (((unsigned __int64)(v101 - 8) >> 3)
              + 1);
        v114 = 0;
        do
        {
          v115 = *(__m128 *)&X[v114 + 8];
          v116 = *(__m128 *)&X[v114 + 12];
          v117 = _mm_add_ps(_mm_mul_ps(*(__m128 *)&Y[v114 + 4], v112), _mm_mul_ps(*(__m128 *)&X[v114 + 4], v111));
          *(__m128 *)&X[v114] = _mm_add_ps(_mm_mul_ps(*(__m128 *)&Y[v114], v112), _mm_mul_ps(*(__m128 *)&X[v114], v111));
          *(__m128 *)&X[v114 + 4] = v117;
          v118 = _mm_add_ps(_mm_mul_ps(*(__m128 *)&Y[v114 + 12], v112), _mm_mul_ps(v116, v111));
          *(__m128 *)&X[v114 + 8] = _mm_add_ps(_mm_mul_ps(*(__m128 *)&Y[v114 + 8], v112), _mm_mul_ps(v115, v111));
          *(__m128 *)&X[v114 + 12] = v118;
          v114 += 16;
          v113 += 2LL;
        }
        while ( v113 );
      }
      if ( (((unsigned __int8)((unsigned __int64)(v101 - 8) >> 3) + 1) & 1) != 0 )
      {
        v125 = _mm_add_ps(_mm_mul_ps(*(__m128 *)&Y[v114 + 4], v112), _mm_mul_ps(*(__m128 *)&X[v114 + 4], v111));
        *(__m128 *)&X[v114] = _mm_add_ps(_mm_mul_ps(*(__m128 *)&Y[v114], v112), _mm_mul_ps(*(__m128 *)&X[v114], v111));
        *(__m128 *)&X[v114 + 4] = v125;
      }
      if ( v101 == v143 )
        goto LABEL_102;
    }
    else
    {
      v101 = 0;
    }
    do
    {
      X[v101] = (float)(Y[v101] * v100.m128_f32[0]) + (float)(X[v101] * v99.m128_f32[0]);
      ++v101;
    }
    while ( v143 != v101 );
  }
LABEL_102:
  v102 = v137;
LABEL_103:
  v86 = ec_tell_frac(_this) - v102;
  *v84 -= v86;
  if ( v49 == 0x4000 )
  {
    *fill &= ~(-1 << B) << B;
    v106 = 0x7FFF;
    v103 = 0;
    v49 = 0x4000;
    v105 = 0;
    v104 = 0x4000;
    goto LABEL_108;
  }
  if ( v49 )
  {
    v107 = ((__int16)v49 * 8 * (__int16)v49 + 0x8000) >> 16;
    v105 = (int)(((0x7FFF
                 - v107
                 + ((unsigned int)(v107
                                 * ((int)(((2 * v107 * (((-626 * v107 + 0x4000) >> 15) + 8277) + 0x8000) & 0xFFFF0000)
                                        - 501415936) >> 16)
                                 + 0x4000) >> 15)) << 16)
               + 0x10000) >> 16;
    v108 = (((0x40000000 - (v49 << 16)) >> 16) * ((0x40000000 - (v49 << 16)) >> 13) + 0x8000) >> 16;
    v106 = (int)(((0x7FFF
                 - v108
                 + ((unsigned int)(v108
                                 * ((int)(((2 * v108 * (((-626 * v108 + 0x4000) >> 15) + 8277) + 0x8000) & 0xFFFF0000)
                                        - 501415936) >> 16)
                                 + 0x4000) >> 15)) << 16)
               + 0x10000) >> 16;
    _BitScanReverse((unsigned int *)&v108, v105);
    LOWORD(v108) = v108 ^ 0xFFE0;
    _BitScanReverse(&v109, v106);
    LOWORD(v109) = v109 ^ 0xFFE0;
    v104 = ((__int16)(((_WORD)v143 << 7) - 128)
          * (__int16)(((unsigned int)((__int16)(v106 << (-18 - v109))
                                    * (((-2597 * (__int16)(v106 << (-18 - v109)) + 0x4000) >> 15) + 7932)
                                    + 0x4000) >> 15)
                    + (((_WORD)v109 - (_WORD)v108) << 11)
                    - ((unsigned int)((__int16)(v105 << (-18 - v108))
                                    * (((-2597 * (__int16)(v105 << (-18 - v108)) + 0x4000) >> 15) + 7932)
                                    + 0x4000) >> 15))
          + 0x4000) >> 15;
    v103 = 0;
    goto LABEL_108;
  }
LABEL_105:
  v103 = v49;
  *fill &= ~(-1 << B);
  v104 = -16384;
  v105 = 0x7FFF;
  v49 = 0;
  v106 = 0;
LABEL_108:
  sctx->inv = v103;
  sctx->imid = v105;
  sctx->iside = v106;
  sctx->delta = v104;
  sctx->itheta = v49;
  sctx->qalloc = v86;
}


