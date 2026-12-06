// Address: 0x24d2830 | Name: _vorbis_window_get
const float *__fastcall vorbis_window_get(int n)
{
  return vwin_0[n];
}


// Address: 0x24d2840 | Name: _vorbis_apply_window
void __fastcall vorbis_apply_window(float *d, int *winno, __int64 *blocksizes, int lW, int W, int nW)
{
  __int64 v7; // rax
  __int64 v8; // r10
  __int64 v9; // rcx
  __int64 v10; // r9
  __int64 v11; // rsi
  __int64 v12; // rax
  __int64 v13; // r14
  __int64 v14; // r15
  __int64 v15; // rbp
  __int64 v16; // r13
  __int64 v17; // r12
  signed __int64 v18; // r11
  __int64 v19; // rcx
  signed __int64 v20; // r8
  signed __int64 v21; // rax
  const float *v22; // rsi
  __int64 v23; // r14
  unsigned __int64 v24; // r11
  unsigned __int64 v25; // r10
  float *v26; // rbp
  unsigned __int64 v27; // rdi
  __int64 v28; // rdx
  __m128 v29; // xmm0
  __m128 v30; // xmm1
  __m128 v31; // xmm3
  __m128 v32; // xmm0
  __m128 v33; // xmm1
  __int64 v34; // rdi
  __m128 v35; // xmm0
  bool v36; // zf
  float *v37; // rdx
  const float *v38; // rdx
  signed __int64 v39; // rcx
  __int64 v40; // rax
  unsigned __int64 v41; // r9
  int v42; // edi
  int v43; // edi
  __int64 v44; // rax
  __int64 v45; // rdx
  __int64 v46; // rcx
  unsigned __int64 v47; // rsi
  unsigned __int64 v48; // r10
  float *v49; // rbp
  __int64 v50; // rax
  __int64 v51; // rsi
  __m128 v52; // xmm1
  __int64 v53; // [rsp+0h] [rbp-68h]
  __int64 v54; // [rsp+8h] [rbp-60h]
  __int64 v55; // [rsp+10h] [rbp-58h]
  signed __int64 v56; // [rsp+18h] [rbp-50h]
  __int64 v57; // [rsp+20h] [rbp-48h]
  __int64 v58; // [rsp+28h] [rbp-40h]
  __int64 v59; // [rsp+30h] [rbp-38h]

  if ( !W )
  {
    lW = 0;
    nW = 0;
  }
  v7 = lW;
  v8 = winno[lW];
  v9 = nW;
  v10 = winno[nW];
  v11 = blocksizes[v7];
  v12 = blocksizes[v9];
  v13 = blocksizes[W] / 4;
  v14 = v11 / 4;
  v15 = v13 - v11 / 4;
  v16 = v11 / 2;
  v17 = v11 / 2 + v15;
  v58 = v13 + blocksizes[W] / 2;
  v18 = v58 - v12 / 4;
  v53 = v12 / 2;
  v59 = blocksizes[W];
  v57 = v12 / 4;
  if ( v15 <= 0 )
  {
    v19 = 0;
  }
  else
  {
    v56 = v58 - v12 / 4;
    v55 = v10;
    v54 = v8;
    memset(d, 0, 4 * v15);
    v8 = v54;
    v10 = v55;
    v18 = v56;
    v19 = (unsigned int)v15;
  }
  v20 = v18 + v53;
  if ( v17 > v19 )
  {
    v21 = v18;
    v22 = vwin_0[v8];
    v23 = v16 + v13;
    v24 = v23 - v19 - v14;
    if ( v24 < 8 )
    {
      v25 = 0;
      v18 = v21;
      goto LABEL_19;
    }
    if ( &d[v19] < &v22[v23 - (v19 + v14)] && v22 < &d[v23 - v14] )
    {
      v25 = 0;
      v18 = v21;
LABEL_19:
      v37 = (float *)&v22[v25];
      do
      {
        d[v19] = *v37 * d[v19];
        ++v19;
        ++v37;
      }
      while ( v17 > v19 );
      goto LABEL_21;
    }
    v25 = v24 & 0xFFFFFFFFFFFFFFF8LL;
    if ( (v24 & 0xFFFFFFFFFFFFFFF8LL) == 8 )
    {
      v28 = 0;
      if ( (((unsigned __int8)(((v24 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 1) == 0 )
        goto LABEL_17;
    }
    else
    {
      v26 = &d[v19 + 12];
      v27 = (((unsigned __int8)(((v24 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 1)
          - ((((v24 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3)
           + 1);
      v28 = 0;
      do
      {
        v29 = _mm_mul_ps(*(__m128 *)&v26[v28 - 8], *(__m128 *)&v22[v28 + 4]);
        v30 = *(__m128 *)&v26[v28 - 4];
        v31 = *(__m128 *)&v26[v28];
        *(__m128 *)&d[v19 + v28] = _mm_mul_ps(*(__m128 *)&d[v19 + v28], *(__m128 *)&v22[v28]);
        *(__m128 *)&v26[v28 - 8] = v29;
        v32 = _mm_mul_ps(*(__m128 *)&v22[v28 + 8], v30);
        v33 = _mm_mul_ps(*(__m128 *)&v22[v28 + 12], v31);
        *(__m128 *)&v26[v28 - 4] = v32;
        *(__m128 *)&v26[v28] = v33;
        v28 += 16;
        v27 += 2LL;
      }
      while ( v27 );
      if ( (((unsigned __int8)(((v24 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 1) == 0 )
        goto LABEL_17;
    }
    v34 = v19 + v28;
    v35 = _mm_mul_ps(*(__m128 *)&d[v19 + 4 + v28], *(__m128 *)&v22[v28 + 4]);
    *(__m128 *)&d[v34] = _mm_mul_ps(*(__m128 *)&d[v19 + v28], *(__m128 *)&v22[v28]);
    *(__m128 *)&d[v34 + 4] = v35;
LABEL_17:
    v36 = v24 == v25;
    v18 = v21;
    if ( v36 )
      goto LABEL_21;
    v19 += v25;
    goto LABEL_19;
  }
LABEL_21:
  if ( v20 <= (int)v18 )
  {
    v39 = v18;
    goto LABEL_28;
  }
  v38 = vwin_0[v10];
  v39 = (int)v18;
  v40 = v53 + v58 - v57;
  v41 = v40 - (int)v18;
  if ( v41 <= 7
    || (v47 = v40 + ~(__int64)(int)v18, (int)v53 - 1 - (int)v47 > (int)v53 - 1)
    || HIDWORD(v47)
    || &d[(int)v18] < (const float *)((char *)v38 + (((v53 << 32) - 0x100000000LL) >> 30) + 4)
    && &v38[(int)v18 + (((v53 << 32) - 0x100000000LL) >> 32) + 1 - v40] < &d[v40] )
  {
    v42 = v53;
LABEL_24:
    v43 = v42 - 1;
    do
    {
      d[v39] = v38[v43] * d[v39];
      ++v39;
      --v43;
    }
    while ( v20 > v39 );
    goto LABEL_28;
  }
  v48 = v41 & 0xFFFFFFFFFFFFFFF8LL;
  v39 = (v41 & 0xFFFFFFFFFFFFFFF8LL) + (int)v18;
  v42 = v53 - (v41 & 0xFFFFFFF8);
  v49 = &d[(int)v18 + 4];
  v50 = 0;
  do
  {
    v51 = (int)v53 + ~(_DWORD)v50;
    v52 = _mm_mul_ps(*(__m128 *)&v49[v50], _mm_shuffle_ps(*(__m128 *)&v38[v51 - 7], *(__m128 *)&v38[v51 - 7], 27));
    *(__m128 *)&d[(int)v18 + v50] = _mm_mul_ps(
                                      *(__m128 *)&d[(int)v18 + v50],
                                      _mm_shuffle_ps(*(__m128 *)&v38[v51 - 3], *(__m128 *)&v38[v51 - 3], 27));
    *(__m128 *)&v49[v50] = v52;
    v50 += 8;
  }
  while ( v48 != v50 );
  if ( v41 != v48 )
    goto LABEL_24;
LABEL_28:
  v44 = (int)v39;
  v45 = v59;
  if ( v59 > (int)v39 )
  {
    v46 = ((v39 << 32) + 0x100000000LL) >> 32;
    if ( v59 < v46 )
      v45 = v46;
    memset(&d[v44], 0, 4 * (v45 + 1 - v46));
  }
}


