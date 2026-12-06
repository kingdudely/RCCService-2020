// Address: 0x24bb560 | Name: _celt_lpc
void __fastcall celt_lpc(opus_val16 *_lpc, const opus_val32 *ac, int p)
{
  __int64 v5; // r15
  float v6; // xmm7_4
  opus_val16 *v7; // rdx
  __int64 v8; // r11
  unsigned __int64 v9; // r13
  const opus_val32 *v10; // rax
  unsigned __int64 v11; // r10
  __int64 v12; // rbx
  __int64 v13; // rcx
  float v14; // xmm2_4
  __int64 v15; // rsi
  __int64 v16; // rsi
  float *v17; // rbp
  float *v18; // rdi
  opus_val16 *v19; // rsi
  __int64 v20; // rbp
  float v21; // xmm2_4
  float v22; // xmm3_4
  __int64 v23; // rsi
  __int64 v24; // rsi
  float *v25; // rbp
  float v26; // xmm4_4
  float v27; // xmm5_4
  float v28; // xmm4_4
  float v29; // xmm5_4
  float v30; // xmm4_4
  __int64 v31; // rbx
  float v32; // xmm5_4
  float v33; // [rsp+0h] [rbp-34h]

  v33 = *ac;
  v5 = p;
  memset(_lpc, 0, 4LL * p);
  v6 = v33;
  if ( *ac != 0.0 )
  {
    v7 = _lpc - 1;
    v8 = 0;
    v9 = 1;
    v10 = ac;
    v11 = 0;
    while ( 1 )
    {
      if ( (__int64)v11 >= v5 )
        return;
      v12 = v11++;
      if ( !v12 )
      {
        v14 = 0.0;
        goto LABEL_14;
      }
      v13 = v12 & 3;
      if ( (unsigned __int64)(v12 - 1) < 3 )
        break;
      v14 = 0.0;
      v16 = 0;
      v17 = _lpc + 3;
      do
      {
        v14 = (float)(*v17 * v10[v16 - 3])
            + (float)((float)(*(v17 - 1) * v10[v16 - 2])
                    + (float)((float)(*(v17 - 2) * v10[v16 - 1]) + (float)((float)(*(v17 - 3) * v10[v16]) + v14)));
        v17 += 4;
        v16 -= 4;
      }
      while ( v8 + v13 != v16 );
      v15 = -v16;
      if ( (v12 & 3) != 0 )
        goto LABEL_12;
LABEL_14:
      v21 = (float)(v14 + ac[v12 + 1]) / v6;
      v22 = -v21;
      _lpc[v12] = -v21;
      if ( (v11 & 0xFFFFFFFE) != 0 )
      {
        if ( v11 >> 1 == 1 )
        {
          v23 = 0;
        }
        else
        {
          v24 = 0;
          v25 = _lpc + 1;
          do
          {
            v26 = *(v25 - 1);
            v27 = v7[v24];
            *(v25 - 1) = (float)(v27 * v22) + v26;
            v7[v24] = (float)(v26 * v22) + v27;
            v28 = *v25;
            v29 = v7[v24 - 1];
            *v25 = (float)(v29 * v22) + *v25;
            v7[v24 - 1] = (float)(v28 * v22) + v29;
            v25 += 2;
            v24 -= 2;
          }
          while ( ((v9 & 2) != 0) - (v9 >> 1) != v24 );
          v23 = -v24;
          if ( (v11 & 2) == 0 )
            goto LABEL_21;
        }
        v30 = _lpc[v23];
        v31 = ~v23 + v12;
        v32 = _lpc[v31];
        _lpc[v23] = (float)(v32 * v22) + v30;
        _lpc[v31] = (float)(v30 * v22) + v32;
      }
LABEL_21:
      v6 = v6 - (float)((float)(v21 * v21) * v6);
      ++v10;
      --v8;
      ++v7;
      ++v9;
      if ( (float)(*ac * 0.001) > v6 )
        return;
    }
    v14 = 0.0;
    v15 = 0;
    if ( (v12 & 3) == 0 )
      goto LABEL_14;
LABEL_12:
    v18 = (float *)&v10[-v15];
    v19 = &_lpc[v15];
    v20 = 0;
    do
      v14 = v14 + (float)(v19[v20++] * *v18--);
    while ( v13 != v20 );
    goto LABEL_14;
  }
}


// Address: 0x24bb810 | Name: celt_fir_c
// local variable allocation has failed, the output may be wrong!
// bad sp value at call has been detected, the output may be wrong!
void __fastcall celt_fir_c(const opus_val16 *x, const opus_val16 *num, opus_val16 *y, int N, int ord, int arch)
{
  __int64 v6; // r10
  opus_val16 *v7; // r14
  unsigned __int64 v9; // r15
  const opus_val16 *v10; // r13
  __int64 v11; // r9
  unsigned int v12; // r11d
  __int64 v13; // rdx
  __int64 v14; // r8
  const opus_val16 *v15; // r9
  int v16; // edi
  __int64 v17; // rax
  int v18; // edi
  unsigned __int64 v19; // r11
  __int64 v20; // rdx
  __int64 v21; // rax
  __m128i v22; // xmm0
  __m128i v23; // xmm0
  __int64 v24; // rax
  __m128i v25; // xmm0
  __int64 v26; // r12
  __int64 v27; // r14
  __int64 v28; // r15
  __int64 v29; // rax
  unsigned __int64 v30; // r8
  int v31; // edx
  int v32; // r12d
  unsigned __int64 v33; // r15
  float v34; // xmm0_4
  __int64 v35; // rsi
  float v36; // xmm1_4
  __int64 v37; // [rsp+0h] [rbp-60h] BYREF
  unsigned __int64 v38; // [rsp+8h] [rbp-58h]
  opus_val16 *v39; // [rsp+10h] [rbp-50h]
  int v40; // [rsp+1Ch] [rbp-44h]
  opus_val32 v41[4]; // [rsp+20h] [rbp-40h] BYREF
  unsigned __int64 v42; // [rsp+30h] [rbp-30h]

  v42 = __readfsqword(0x28u);
  if ( x == y )
    celt_fatal(
      "assertion failed: x != y",
      "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/ThirdParty/opus/celt/celt_lpc.c",
      102);
  v6 = (unsigned int)ord;
  v7 = y;
  v9 = (unsigned int)ord;
  v10 = (const opus_val16 *)((char *)&v37 - ((4LL * (unsigned int)ord + 15) & 0xFFFFFFFFFFFFFFF0LL));
  if ( ord > 0 )
  {
    if ( (unsigned int)ord <= 7 )
    {
      v11 = 0;
LABEL_5:
      v12 = 0;
LABEL_6:
      v13 = ~v11;
      if ( (ord & 1) != 0 )
      {
        v10[v11] = num[ord + ~v12];
        v11 |= 1uLL;
        ++v12;
      }
      if ( (unsigned int)ord + v13 )
      {
        v14 = (unsigned int)ord - v11;
        v15 = &v10[v11 + 1];
        v16 = v6 - 2 - v12;
        v17 = 0;
        do
        {
          v15[v17 - 1] = num[v16 + 1];
          v15[v17] = num[v16];
          v17 += 2;
          v16 -= 2;
        }
        while ( v14 != v17 );
      }
      goto LABEL_20;
    }
    v11 = 0;
    if ( ord - 1 < 0 )
      goto LABEL_5;
    v12 = 0;
    if ( ((unsigned __int64)(unsigned int)ord - 1) >> 32 )
      goto LABEL_6;
    v11 = ord & 0xFFFFFFF8;
    if ( v11 == 8 )
    {
      v20 = 0;
    }
    else
    {
      v18 = ord - 9;
      v19 = (((unsigned __int8)((unsigned __int64)(v11 - 8) >> 3) + 1) & 1) - (((unsigned __int64)(v11 - 8) >> 3) + 1);
      v20 = 0;
      do
      {
        v21 = v18 + 8;
        v22 = _mm_shuffle_epi32(_mm_loadu_si128((const __m128i *)&num[v21 - 7]), 27);
        *(__m128i *)&v10[v20] = _mm_shuffle_epi32(_mm_loadu_si128((const __m128i *)&num[v21 - 3]), 27);
        *(__m128i *)&v10[v20 + 4] = v22;
        v23 = _mm_shuffle_epi32(_mm_loadu_si128((const __m128i *)&num[v18 - 7]), 27);
        *(__m128i *)&v10[v20 + 8] = _mm_shuffle_epi32(_mm_loadu_si128((const __m128i *)&num[v18 - 3]), 27);
        *(__m128i *)&v10[v20 + 12] = v23;
        v20 += 16;
        v18 -= 16;
        v19 += 2LL;
      }
      while ( v19 );
      if ( (((unsigned __int8)((unsigned __int64)(v11 - 8) >> 3) + 1) & 1) == 0 )
      {
LABEL_19:
        v12 = ord & 0xFFFFFFF8;
        if ( v11 == ord )
          goto LABEL_20;
        goto LABEL_6;
      }
    }
    v24 = ord + ~(_DWORD)v20;
    v25 = _mm_shuffle_epi32(_mm_loadu_si128((const __m128i *)&num[v24 - 7]), 27);
    *(__m128i *)&v10[v20] = _mm_shuffle_epi32(_mm_loadu_si128((const __m128i *)&num[v24 - 3]), 27);
    *(__m128i *)&v10[v20 + 4] = v25;
    goto LABEL_19;
  }
LABEL_20:
  LODWORD(v26) = 0;
  if ( N >= 4 )
  {
    v38 = v9;
    v37 = *(_QWORD *)&N;
    v40 = N - 3;
    v39 = v7;
    v27 = 0x3FFFFFFFFFFFFFFFLL * (int)v6;
    v26 = 0;
    do
    {
      *(_OWORD *)v41 = *(_OWORD *)&x[v26];
      v28 = v6;
      xcorr_kernel_sse(v10, &x[v27], v41, v6);
      v6 = v28;
      *(__m128i *)&v39[v26] = _mm_load_si128((const __m128i *)v41);
      v26 += 4;
      v27 += 4;
    }
    while ( v40 > (int)v26 );
    N = v37;
    v7 = v39;
    v9 = v38;
  }
  if ( (int)v26 < N )
  {
    v29 = (unsigned int)v26;
    v30 = v9 & 1;
    v31 = v26 + 1 - v6;
    v32 = v26 - v6;
    v33 = v9 - v30;
    do
    {
      v34 = x[v29];
      if ( (int)v6 > 0 )
      {
        v35 = 0;
        if ( (_DWORD)v6 != 1 )
        {
          v36 = x[v29];
          do
          {
            v34 = (float)(v10[v35 + 1] * x[v31 + (int)v35]) + (float)((float)(v10[v35] * x[v32 + (int)v35]) + v36);
            v35 += 2;
            v36 = v34;
          }
          while ( v33 != v35 );
        }
        if ( v30 )
          v34 = v34 + (float)(v10[v35] * x[(int)v29 - (int)v6 + (int)v35]);
      }
      v7[v29++] = v34;
      ++v31;
      ++v32;
    }
    while ( (_DWORD)v29 != N );
  }
}


// Address: 0x24bbb70 | Name: celt_iir
// local variable allocation has failed, the output may be wrong!
// bad sp value at call has been detected, the output may be wrong!
void __fastcall celt_iir(
        const opus_val32 *_x,
        const opus_val16 *den,
        opus_val32 *_y,
        int N,
        int ord,
        opus_val16 *mem,
        int arch)
{
  __int64 v7; // r14
  __int64 v10; // r11
  const opus_val16 *v11; // r13
  __int64 v12; // r12
  char *v13; // rax
  __int64 v14; // rcx
  unsigned int v15; // edx
  __int64 v16; // rsi
  __int64 v17; // rsi
  char *v18; // rcx
  unsigned int v19; // edi
  __int64 v20; // rdx
  int v21; // edi
  unsigned __int64 v22; // rbx
  __int64 v23; // rdx
  __int64 v24; // rsi
  __m128i v25; // xmm0
  __m128i v26; // xmm0
  __int64 v27; // rsi
  __m128i v28; // xmm0
  __int64 v29; // rcx
  unsigned int v30; // edx
  __int64 v31; // rsi
  int v32; // ebx
  __int64 v33; // rsi
  __int64 v34; // rcx
  unsigned int v35; // edi
  __int64 v36; // rdx
  __m128i v37; // xmm0
  char *v38; // rdi
  size_t v39; // rdx
  __int64 v40; // rbx
  const opus_val16 *v41; // r12
  __int64 v42; // rcx
  float *v43; // r15
  const opus_val32 *v44; // rax
  opus_val16 *v45; // r14
  const opus_val16 *v46; // rdi
  const opus_val16 *v47; // rbx
  __int64 v48; // r13
  const opus_val16 *v49; // r12
  __int64 v50; // rcx
  float v51; // xmm0_4
  __int64 v52; // rax
  float v53; // xmm1_4
  float v54; // xmm2_4
  float v55; // xmm3_4
  const opus_val16 *v56; // rax
  __int64 v57; // rax
  __int64 v58; // r10
  __int64 v59; // rdx
  opus_val16 *v60; // rsi
  opus_val16 *v61; // r9
  float v62; // xmm0_4
  __int64 v63; // r12
  __int64 v64; // rbx
  opus_val16 *v65; // rcx
  char *v66; // rbx
  __int64 v67; // rax
  opus_val16 *v68; // r8
  __int64 v69; // rax
  int v70; // ecx
  __int64 v71; // rdx
  __int64 v72; // r11
  __int64 v73; // rax
  int v74; // r14d
  __int64 v75; // rcx
  int v76; // edx
  int v77; // esi
  unsigned __int64 v78; // rdi
  __int64 v79; // rcx
  __int64 v80; // rbx
  __m128i v81; // xmm0
  __m128i v82; // xmm0
  __int64 v83; // rdx
  __m128i v84; // xmm0
  int v85; // edi
  unsigned __int64 v86; // rbx
  __int64 v87; // rdx
  __m128i si128; // xmm0
  __int64 v89; // rsi
  __m128i v90; // xmm1
  __m128i v91; // xmm1
  __int64 v92; // rsi
  __m128i v93; // xmm2
  __m128i v94; // xmm0
  __int64 v95; // [rsp+0h] [rbp-90h] BYREF
  __int64 v96; // [rsp+8h] [rbp-88h]
  opus_val16 *mema; // [rsp+10h] [rbp-80h]
  __int64 v98; // [rsp+18h] [rbp-78h]
  opus_val32 *v99; // [rsp+20h] [rbp-70h]
  __int64 v100; // [rsp+28h] [rbp-68h]
  const opus_val32 *_xa; // [rsp+30h] [rbp-60h]
  int len[2]; // [rsp+38h] [rbp-58h]
  opus_val16 *y; // [rsp+40h] [rbp-50h]
  const opus_val16 *v104; // [rsp+48h] [rbp-48h]
  opus_val32 sum[4]; // [rsp+50h] [rbp-40h] BYREF
  unsigned __int64 v106; // [rsp+60h] [rbp-30h]

  _xa = _x;
  v106 = __readfsqword(0x28u);
  if ( (ord & 3) != 0 )
    celt_fatal(
      "assertion failed: (ord&3)==0",
      "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/ThirdParty/opus/celt/celt_lpc.c",
      160);
  v7 = (unsigned int)N;
  v10 = (unsigned int)ord;
  v11 = (const opus_val16 *)((char *)&v95 - ((4LL * (unsigned int)ord + 15) & 0xFFFFFFFFFFFFFFF0LL));
  v12 = (unsigned int)(ord + N);
  v13 = (char *)&v95 - ((4 * v12 + 15) & 0xFFFFFFFFFFFFFFF0LL);
  if ( ord <= 0 )
  {
    v32 = 0;
    goto LABEL_30;
  }
  if ( (unsigned int)ord > 7 )
  {
    v14 = 0;
    if ( ord - 1 < 0 )
      goto LABEL_5;
    v15 = 0;
    if ( ((unsigned __int64)(unsigned int)ord - 1) >> 32 )
      goto LABEL_6;
    v14 = ord & 0xFFFFFFF8;
    v104 = (const opus_val16 *)(((unsigned __int8)((unsigned __int64)(v14 - 8) >> 3) + 1) & 1);
    if ( v14 == 8 )
    {
      v23 = 0;
      if ( v104 )
      {
LABEL_18:
        v27 = ord + ~(_DWORD)v23;
        v28 = _mm_shuffle_epi32(_mm_loadu_si128((const __m128i *)&den[v27 - 7]), 27);
        *(__m128i *)&v11[v23] = _mm_shuffle_epi32(_mm_loadu_si128((const __m128i *)&den[v27 - 3]), 27);
        *(__m128i *)&v11[v23 + 4] = v28;
      }
    }
    else
    {
      v21 = ord - 9;
      v22 = (((unsigned __int8)((unsigned __int64)(v14 - 8) >> 3) + 1) & 1) - (((unsigned __int64)(v14 - 8) >> 3) + 1);
      v23 = 0;
      do
      {
        v24 = v21 + 8;
        v25 = _mm_shuffle_epi32(_mm_loadu_si128((const __m128i *)&den[v24 - 7]), 27);
        *(__m128i *)&v11[v23] = _mm_shuffle_epi32(_mm_loadu_si128((const __m128i *)&den[v24 - 3]), 27);
        *(__m128i *)&v11[v23 + 4] = v25;
        v26 = _mm_shuffle_epi32(_mm_loadu_si128((const __m128i *)&den[v21 - 7]), 27);
        *(__m128i *)&v11[v23 + 8] = _mm_shuffle_epi32(_mm_loadu_si128((const __m128i *)&den[v21 - 3]), 27);
        *(__m128i *)&v11[v23 + 12] = v26;
        v23 += 16;
        v21 -= 16;
        v22 += 2LL;
      }
      while ( v22 );
      if ( v104 )
        goto LABEL_18;
    }
    v15 = ord & 0xFFFFFFF8;
    if ( v14 == ord )
      goto LABEL_20;
    goto LABEL_6;
  }
  v14 = 0;
LABEL_5:
  v15 = 0;
LABEL_6:
  v16 = ~v14;
  if ( (ord & 1) != 0 )
  {
    v11[v14] = den[ord + ~v15];
    v14 |= 1uLL;
    ++v15;
  }
  if ( (unsigned int)ord + v16 )
  {
    v17 = (unsigned int)ord - v14;
    v18 = (char *)&v11[v14 + 1];
    v19 = ord - 2 - v15;
    v20 = 0;
    do
    {
      *(opus_val16 *)&v18[4 * v20 - 4] = den[v19 + 1];
      *(opus_val16 *)&v18[4 * v20] = den[v19];
      v20 += 2;
      v19 -= 2;
    }
    while ( v17 != v20 );
  }
LABEL_20:
  if ( (unsigned int)ord > 7 )
  {
    v29 = 0;
    if ( ord - 1 < 0 )
      goto LABEL_22;
    v30 = 0;
    if ( ((unsigned __int64)(unsigned int)ord - 1) >> 32 )
      goto LABEL_23;
    v104 = den;
    v29 = ord & 0xFFFFFFF8;
    if ( v29 == 8 )
    {
      v87 = 0;
    }
    else
    {
      v85 = ord - 9;
      v86 = (((unsigned __int8)((unsigned __int64)(v29 - 8) >> 3) + 1) & 1) - (((unsigned __int64)(v29 - 8) >> 3) + 1);
      v87 = 0;
      si128 = _mm_load_si128((const __m128i *)&stru_3E4970);
      do
      {
        v89 = v85 + 8;
        v90 = _mm_shuffle_epi32(_mm_xor_si128(_mm_loadu_si128((const __m128i *)&mem[v89 - 7]), si128), 27);
        *(__m128i *)&v13[4 * v87] = _mm_shuffle_epi32(
                                      _mm_xor_si128(_mm_loadu_si128((const __m128i *)&mem[v89 - 3]), si128),
                                      27);
        *(__m128i *)&v13[4 * v87 + 16] = v90;
        v91 = _mm_shuffle_epi32(_mm_xor_si128(_mm_loadu_si128((const __m128i *)&mem[v85 - 7]), si128), 27);
        *(__m128i *)&v13[4 * v87 + 32] = _mm_shuffle_epi32(
                                           _mm_xor_si128(_mm_loadu_si128((const __m128i *)&mem[v85 - 3]), si128),
                                           27);
        *(__m128i *)&v13[4 * v87 + 48] = v91;
        v87 += 16;
        v85 -= 16;
        v86 += 2LL;
      }
      while ( v86 );
      if ( (((unsigned __int8)((unsigned __int64)(v29 - 8) >> 3) + 1) & 1) == 0 )
      {
LABEL_73:
        v30 = ord & 0xFFFFFFF8;
        v32 = ord;
        den = v104;
        if ( v29 == ord )
          goto LABEL_30;
        goto LABEL_23;
      }
    }
    v92 = ord + ~(_DWORD)v87;
    v93 = _mm_load_si128((const __m128i *)&stru_3E4970);
    v94 = _mm_shuffle_epi32(_mm_xor_si128(_mm_loadu_si128((const __m128i *)&mem[v92 - 7]), v93), 27);
    *(__m128i *)&v13[4 * v87] = _mm_shuffle_epi32(
                                  _mm_xor_si128(_mm_loadu_si128((const __m128i *)&mem[v92 - 3]), v93),
                                  27);
    *(__m128i *)&v13[4 * v87 + 16] = v94;
    goto LABEL_73;
  }
  v29 = 0;
LABEL_22:
  v30 = 0;
LABEL_23:
  v31 = ~v29;
  if ( (ord & 1) != 0 )
  {
    *(_DWORD *)&v13[4 * v29] = _mm_cvtsi128_si32(_mm_xor_si128(_mm_cvtsi32_si128(LODWORD(mem[ord + ~v30])), *(__m128i *)&stru_3E4970.x));
    v29 |= 1uLL;
    ++v30;
  }
  v32 = ord;
  if ( (unsigned int)ord + v31 )
  {
    v33 = (unsigned int)ord - v29;
    v34 = (__int64)&v13[4 * v29 + 4];
    v35 = ord - 2 - v30;
    v36 = 0;
    v37 = _mm_load_si128((const __m128i *)&stru_3E4970);
    do
    {
      *(_DWORD *)(v34 + 4 * v36 - 4) = _mm_cvtsi128_si32(_mm_xor_si128(_mm_cvtsi32_si128(LODWORD(mem[v35 + 1])), v37));
      *(_DWORD *)(v34 + 4 * v36) = _mm_cvtsi128_si32(_mm_xor_si128(_mm_cvtsi32_si128(LODWORD(mem[v35])), v37));
      v36 += 2;
      v35 -= 2;
    }
    while ( v33 != v36 );
    v32 = ord;
  }
LABEL_30:
  *(_QWORD *)len = *(_QWORD *)&ord;
  mema = mem;
  y = (opus_val16 *)((char *)&v95 - ((4 * v12 + 15) & 0xFFFFFFFFFFFFFFF0LL));
  if ( v32 < (int)v12 )
  {
    v38 = &v13[4 * v32];
    v39 = 4LL * (unsigned int)(~v32 + v12) + 4;
    v40 = (unsigned int)ord;
    v41 = den;
    memset(v38, 0, v39);
    den = v41;
    v10 = v40;
  }
  LODWORD(v42) = 0;
  if ( (int)v7 >= 4 )
  {
    v100 = v10;
    v98 = v7;
    v95 = len[0];
    v96 = (int)v7 - 3;
    v99 = _y;
    v43 = _y + 3;
    v42 = 0;
    v44 = _xa;
    v45 = y;
    do
    {
      v104 = v44;
      *(_OWORD *)sum = *(_OWORD *)v44;
      v46 = v11;
      v47 = v11;
      v48 = v42;
      v49 = den;
      xcorr_kernel_sse(v46, v45, sum, len[0]);
      v50 = v48;
      v11 = v47;
      den = v49;
      v51 = sum[0];
      v52 = v95;
      v45[v95] = -sum[0];
      *(v43 - 3) = v51;
      v53 = sum[1] - (float)(*v49 * v51);
      sum[1] = v53;
      LODWORD(v45[v52 + 1]) = LODWORD(v53) ^ 0x80000000;
      *(v43 - 2) = v53;
      v54 = (float)(sum[2] - (float)(*v49 * v53)) - (float)(v49[1] * v51);
      sum[2] = v54;
      LODWORD(v45[v52 + 2]) = LODWORD(v54) ^ 0x80000000;
      *(v43 - 1) = v54;
      v55 = (float)((float)(sum[3] - (float)(v54 * *v49)) - (float)(v53 * v49[1])) - (float)(v51 * v49[2]);
      v45[v52 + 3] = -v55;
      v56 = v104;
      *v43 = v55;
      v42 = v50 + 4;
      v43 += 4;
      v45 += 4;
      v44 = v56 + 4;
    }
    while ( v42 < v96 );
    LODWORD(v7) = v98;
    _y = v99;
    v10 = v100;
  }
  v57 = *(_QWORD *)len;
  if ( (int)v42 < (int)v7 )
  {
    v58 = (unsigned int)v42;
    v59 = v10 & 3;
    v60 = &y[(unsigned int)v42 + 3];
    v61 = &y[(unsigned int)v42];
    do
    {
      v62 = _xa[v58];
      v63 = v57;
      if ( (int)v57 > 0 )
      {
        v64 = 0;
        if ( (unsigned __int64)(v10 - 1) >= 3 )
        {
          do
          {
            v62 = (float)((float)((float)(v62 - (float)(v11[v64] * v60[v64 - 3])) - (float)(v11[v64 + 1] * v60[v64 - 2]))
                        - (float)(v11[v64 + 2] * v60[v64 - 1]))
                - (float)(v11[v64 + 3] * v60[v64]);
            v64 += 4;
          }
          while ( v10 - v59 != v64 );
        }
        if ( (v10 & 3) != 0 )
        {
          v65 = &v61[v64];
          v66 = (char *)&v11[v64];
          v67 = 0;
          do
          {
            v62 = v62 - (float)(*(float *)&v66[4 * v67] * v65[v67]);
            ++v67;
          }
          while ( v59 != v67 );
        }
      }
      y[(int)v58 + (int)v63] = v62;
      _y[v58++] = v62;
      ++v60;
      ++v61;
      v57 = v63;
    }
    while ( (_DWORD)v58 != (_DWORD)v7 );
  }
  v68 = mema;
  if ( (int)v57 > 0 )
  {
    if ( (unsigned int)v57 <= 7 )
      goto LABEL_47;
    v76 = v7 - 1;
    v69 = 0;
    if ( (int)v7 - (int)v10 > (int)v7 - 1 )
      goto LABEL_48;
    v70 = 0;
    if ( (unsigned __int64)(v10 - 1) >> 32 )
      goto LABEL_49;
    if ( &_y[v76 + 1] > mema && &_y[v76 + 1LL - v10] < &mema[v10] )
    {
LABEL_47:
      v69 = 0;
LABEL_48:
      v70 = 0;
LABEL_49:
      v71 = ~v69;
      if ( (v10 & 1) != 0 )
      {
        v68[v69] = _y[(int)v7 + ~v70];
        v69 |= 1uLL;
        ++v70;
      }
      if ( v10 + v71 )
      {
        v72 = v10 - v69;
        v73 = (__int64)&v68[v69 + 1];
        v74 = v7 - 2 - v70;
        v75 = 0;
        do
        {
          *(opus_val32 *)(v73 + 4 * v75 - 4) = _y[v74 + 1];
          *(opus_val32 *)(v73 + 4 * v75) = _y[v74];
          v75 += 2;
          v74 -= 2;
        }
        while ( v72 != v75 );
      }
      return;
    }
    v69 = (unsigned int)v10 & 0xFFFFFFF8;
    if ( v69 == 8 )
    {
      v79 = 0;
    }
    else
    {
      v77 = v7 - 9;
      v78 = (((unsigned __int8)((unsigned __int64)(v69 - 8) >> 3) + 1) & 1) - (((unsigned __int64)(v69 - 8) >> 3) + 1);
      v79 = 0;
      do
      {
        v80 = v77 + 8;
        v81 = _mm_shuffle_epi32(_mm_loadu_si128((const __m128i *)&_y[v80 - 7]), 27);
        *(__m128i *)&v68[v79] = _mm_shuffle_epi32(_mm_loadu_si128((const __m128i *)&_y[v80 - 3]), 27);
        *(__m128i *)&v68[v79 + 4] = v81;
        v82 = _mm_shuffle_epi32(_mm_loadu_si128((const __m128i *)&_y[v77 - 7]), 27);
        *(__m128i *)&v68[v79 + 8] = _mm_shuffle_epi32(_mm_loadu_si128((const __m128i *)&_y[v77 - 3]), 27);
        *(__m128i *)&v68[v79 + 12] = v82;
        v79 += 16;
        v77 -= 16;
        v78 += 2LL;
      }
      while ( v78 );
      if ( (((unsigned __int8)((unsigned __int64)(v69 - 8) >> 3) + 1) & 1) == 0 )
      {
LABEL_64:
        v70 = v10 & 0xFFFFFFF8;
        if ( v69 == v10 )
          return;
        goto LABEL_49;
      }
    }
    v83 = (int)v7 + ~(_DWORD)v79;
    v84 = _mm_shuffle_epi32(_mm_loadu_si128((const __m128i *)&_y[v83 - 7]), 27);
    *(__m128i *)&v68[v79] = _mm_shuffle_epi32(_mm_loadu_si128((const __m128i *)&_y[v83 - 3]), 27);
    *(__m128i *)&v68[v79 + 4] = v84;
    goto LABEL_64;
  }
}


// Address: 0x24bc410 | Name: _celt_autocorr
// local variable allocation has failed, the output may be wrong!
int __fastcall celt_autocorr(
        const opus_val16 *x,
        opus_val32 *ac,
        const opus_val16 *window,
        int overlap,
        int lag,
        int n,
        int arch)
{
  opus_val16 *v8; // rbx
  int v10; // eax
  __int64 v12; // rcx
  __int64 v13; // rax
  int v14; // r8d
  int v15; // esi
  __int64 v16; // rdx
  float v17; // xmm0_4
  float v18; // xmm0_4
  float v19; // xmm0_4
  int v20; // r15d
  int v21; // r14d
  int v22; // r11d
  __int64 v23; // rcx
  char v24; // r10
  opus_val16 *v25; // rsi
  int v26; // edi
  float v27; // xmm0_4
  unsigned int v28; // r9d
  __int64 v29; // rax
  int v30; // edx
  __int64 v32; // [rsp+0h] [rbp-50h] BYREF
  int overlapa; // [rsp+Ch] [rbp-44h]
  __int64 fastN; // [rsp+10h] [rbp-40h]
  __int64 v35; // [rsp+18h] [rbp-38h]
  unsigned __int64 v36; // [rsp+20h] [rbp-30h]

  v36 = __readfsqword(0x28u);
  v8 = (opus_val16 *)((char *)&v32 - ((4LL * (unsigned int)n + 15) & 0xFFFFFFFFFFFFFFF0LL));
  if ( n <= 0 )
    celt_fatal(
      "assertion failed: n>0",
      "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/ThirdParty/opus/celt/celt_lpc.c",
      228);
  v32 = *(_QWORD *)&lag;
  fastN = (unsigned int)(n - lag);
  if ( overlap < 0 )
    celt_fatal(
      "assertion failed: overlap>=0",
      "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/ThirdParty/opus/celt/celt_lpc.c",
      229);
  v10 = arch;
  v35 = *(_QWORD *)&n;
  if ( !overlap )
  {
    v8 = (opus_val16 *)x;
    goto LABEL_12;
  }
  overlapa = overlap;
  memcpy(v8, x, 4LL * (unsigned int)n);
  v12 = overlapa & 1;
  if ( overlapa == 1 )
  {
    v13 = 0;
    v14 = v35;
  }
  else
  {
    v14 = v35;
    v15 = v35 - 2;
    v16 = (unsigned int)overlapa - v12;
    v13 = 0;
    do
    {
      v17 = window[v13];
      v8[v13] = x[v13] * v17;
      v8[v15 + 1] = v17 * x[v15 + 1];
      v18 = window[v13 + 1];
      v8[v13 + 1] = x[v13 + 1] * v18;
      v8[v15] = v18 * x[v15];
      v13 += 2;
      v15 -= 2;
    }
    while ( v16 != v13 );
    if ( !v12 )
      goto LABEL_11;
  }
  v19 = window[v13];
  v8[v13] = x[v13] * v19;
  v8[v14 + ~(_DWORD)v13] = v19 * x[v14 + ~(_DWORD)v13];
LABEL_11:
  v10 = arch;
LABEL_12:
  v20 = v32;
  v21 = v32 + 1;
  celt_pitch_xcorr_c(v8, v8, ac, fastN, v32 + 1, v10);
  v22 = v35;
  if ( v20 >= 0 )
  {
    v23 = 0;
    v24 = v20;
    v25 = v8;
    v26 = fastN;
    do
    {
      v27 = 0.0;
      if ( (int)fastN + (int)v23 < v22 )
      {
        v28 = v20 + ~(_DWORD)v23;
        v29 = v26;
        if ( (((_BYTE)v20 - (_BYTE)v23) & 3) != 0 )
        {
          v30 = -(v24 & 3);
          v27 = 0.0;
          do
          {
            v27 = v27 + (float)(v8[v29] * v25[v29]);
            ++v29;
            ++v30;
          }
          while ( v30 );
          if ( v28 < 3 )
            goto LABEL_22;
          do
          {
LABEL_21:
            v27 = (float)(v8[v29 + 3] * v25[v29 + 3])
                + (float)((float)(v8[v29 + 2] * v25[v29 + 2])
                        + (float)((float)(v8[v29 + 1] * v25[v29 + 1]) + (float)((float)(v8[v29] * v25[v29]) + v27)));
            v29 += 4;
          }
          while ( n != (_DWORD)v29 );
          goto LABEL_22;
        }
        v27 = 0.0;
        if ( v28 >= 3 )
          goto LABEL_21;
      }
LABEL_22:
      ac[v23] = v27 + ac[v23];
      ++v23;
      ++v26;
      --v25;
      v24 += 3;
    }
    while ( v23 != v21 );
  }
  return 0;
}


