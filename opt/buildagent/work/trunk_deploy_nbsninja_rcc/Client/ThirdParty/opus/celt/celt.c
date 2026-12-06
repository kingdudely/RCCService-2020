// Address: 0x24b0690 | Name: resampling_factor
int __fastcall resampling_factor(opus_int32 rate)
{
  int result; // eax

  if ( rate <= 15999 )
  {
    if ( rate == 8000 )
    {
      return 6;
    }
    else
    {
      if ( rate != 12000 )
        goto LABEL_12;
      return 4;
    }
  }
  else if ( rate == 16000 )
  {
    return 3;
  }
  else
  {
    result = 1;
    if ( rate != 48000 )
    {
      if ( rate == 24000 )
        return 2;
LABEL_12:
      celt_fatal(
        "assertion failed: 0",
        "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/ThirdParty/opus/celt/celt.c",
        84);
    }
  }
  return result;
}


// Address: 0x24b0700 | Name: comb_filter
void __fastcall comb_filter(
        opus_val32 *y,
        opus_val32 *x,
        int T0,
        int T1,
        int N,
        opus_val16 g0,
        opus_val16 g1,
        int tapset0,
        int tapset1,
        const opus_val16 *window,
        int overlap)
{
  int v12; // edx
  float v13; // xmm8_4
  float v14; // xmm9_4
  float v15; // xmm2_4
  int v16; // ebx
  int v17; // r11d
  float v18; // xmm10_4
  float v19; // xmm12_4
  float v20; // xmm0_4
  float v21; // xmm7_4
  float v22; // xmm13_4
  float v23; // xmm14_4
  float v24; // xmm15_4
  opus_val32 *v25; // rbx
  __int64 v26; // rcx
  float v27; // xmm6_4
  float v28; // xmm3_4

  if ( g0 == 0.0 && g1 == 0.0 )
  {
    if ( x == y )
      return;
LABEL_22:
    memmove(y, x, 4LL * N);
    return;
  }
  v12 = 15;
  if ( T0 <= 14 )
    T0 = 15;
  if ( T1 > 14 )
    v12 = T1;
  v13 = (float)flt_5AE3C0[tapset1][0] * g1;
  v14 = (float)flt_5AE3C0[tapset1][1] * g1;
  v15 = (float)flt_5AE3C0[tapset1][2] * g1;
  v16 = 0;
  v17 = overlap;
  if ( tapset0 == tapset1 )
    v17 = 0;
  if ( g0 != g1 )
    v17 = overlap;
  if ( T0 != v12 )
    v17 = overlap;
  if ( v17 > 0 )
  {
    v18 = (float)flt_5AE3C0[tapset0][0] * g0;
    v19 = (float)flt_5AE3C0[tapset0][1] * g0;
    v20 = g0 * (float)flt_5AE3C0[tapset0][2];
    v21 = x[-2 - v12];
    v22 = x[~v12];
    v23 = x[-v12];
    v24 = x[1 - v12];
    v26 = 0;
    do
    {
      v27 = window[v26] * window[v26];
      v28 = x[2 - v12 + (int)v26];
      v25 = &x[-T0];
      y[v26] = (float)((float)(v21 + v28) * (float)(v27 * v15))
             + (float)((float)((float)(v24 + v22) * (float)(v14 * v27))
                     + (float)((float)((float)(v13 * v27) * v23)
                             + (float)((float)((float)(v25[v26 + 2] + v25[v26 - 2]) * (float)((float)(1.0 - v27) * v20))
                                     + (float)((float)((float)(v25[v26 + 1] + v25[v26 - 1])
                                                     * (float)(v19 * (float)(1.0 - v27)))
                                             + (float)((float)((float)(v18 * (float)(1.0 - v27)) * v25[v26]) + x[v26])))));
      ++v26;
      v21 = v22;
      v22 = v23;
      v23 = v24;
      v24 = v28;
    }
    while ( v17 != v26 );
    v16 = v17;
  }
  if ( g1 != 0.0 )
  {
    comb_filter_const_sse(&y[v16], &x[v16], v12, N - v16, v13, v14, v15);
    return;
  }
  if ( x != y )
  {
    y += v17;
    x += v17;
    N -= v17;
    goto LABEL_22;
  }
}


// Address: 0x24b0940 | Name: init_caps
void __fastcall init_caps(const OpusCustomMode *m, int *cap, int LM, int C)
{
  __int64 nbEBands; // rdx
  const opus_int16 *eBands; // r11
  const unsigned __int8 *caps; // r10
  int v9; // ebx
  __int64 v10; // rax
  int v11; // r14d

  LODWORD(nbEBands) = m->nbEBands;
  if ( (int)nbEBands > 0 )
  {
    eBands = m->eBands;
    caps = m->cache.caps;
    LOWORD(v9) = *eBands;
    v10 = 0;
    do
    {
      v11 = (__int16)v9;
      v9 = eBands[v10 + 1];
      cap[v10] = ((caps[(int)v10 + (C + 2 * LM - 1) * (int)nbEBands] + 64) * C * ((v9 - v11) << LM)) >> 2;
      ++v10;
      nbEBands = m->nbEBands;
    }
    while ( v10 < nbEBands );
  }
}


// Address: 0x24b09c0 | Name: opus_strerror
const char *__fastcall opus_strerror(int error)
{
  if ( (unsigned int)error >= 0xFFFFFFF9 || error == 0 )
    return off_29B8810[-error];
  else
    return "unknown error";
}


// Address: 0x24b09f0 | Name: opus_get_version_string
const char *__cdecl opus_get_version_string()
{
  return "libopus unknown";
}


