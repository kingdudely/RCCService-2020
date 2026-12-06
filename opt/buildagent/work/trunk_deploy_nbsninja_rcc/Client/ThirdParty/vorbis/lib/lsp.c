// Address: 0x24d95a0 | Name: vorbis_lsp_to_curve
void __fastcall vorbis_lsp_to_curve(
        float *curve,
        int *map,
        int n,
        int ln,
        float *lsp,
        unsigned int m,
        float amp,
        float ampoffset)
{
  int v10; // r15d
  __int64 v11; // r12
  __int64 i; // rbp
  unsigned __int64 v13; // r12
  __int64 v14; // r15
  __m128d v15; // xmm0
  __m128 v16; // xmm0
  __m128 v17; // xmm0
  __m128d v18; // xmm1
  __m128d v19; // xmm0
  __m128 v20; // xmm0
  __m128 v21; // xmm0
  __m128d v22; // xmm1
  __m128d v23; // xmm0
  __m128 v24; // xmm0
  __m128 v25; // xmm0
  __m128d v26; // xmm1
  double v27; // xmm0_8
  float v28; // xmm0_4
  unsigned __int64 v29; // rcx
  int v30; // ebp
  int v31; // r15d
  __m128 v32; // xmm0
  unsigned int v33; // ecx
  __m128 v34; // xmm1
  __m128 v35; // xmm2
  unsigned __int64 v36; // rcx
  __int64 v37; // rax
  float v38; // xmm3_4
  float v39; // xmm2_4
  float v40; // xmm3_4
  float v41; // xmm1_4
  float v42; // xmm0_4
  __int64 v43; // r12
  __int64 v44; // rax
  __m128 x; // [rsp+10h] [rbp-A8h]
  __m128 xa; // [rsp+10h] [rbp-A8h]
  __m128 xb; // [rsp+10h] [rbp-A8h]
  __m128 xc; // [rsp+10h] [rbp-A8h]
  __m128 xd; // [rsp+10h] [rbp-A8h]
  __m128 xe; // [rsp+10h] [rbp-A8h]
  __m128 v53; // [rsp+20h] [rbp-98h]
  __m128d v54; // [rsp+20h] [rbp-98h]
  __m128 v55; // [rsp+20h] [rbp-98h]
  __m128d v56; // [rsp+20h] [rbp-98h]
  __m128 v57; // [rsp+20h] [rbp-98h]
  __m128d v58; // [rsp+20h] [rbp-98h]
  float v59; // [rsp+20h] [rbp-98h]
  __m128 v61; // [rsp+40h] [rbp-78h]
  __m128 v62; // [rsp+40h] [rbp-78h]
  __m128 v63; // [rsp+40h] [rbp-78h]
  __int64 v64; // [rsp+60h] [rbp-58h]
  unsigned __int64 v67; // [rsp+80h] [rbp-38h]

  v10 = ln;
  if ( (int)m > 0 )
  {
    v11 = m;
    if ( m <= 3 )
    {
      for ( i = 0; i != v11; ++i )
      {
LABEL_10:
        v27 = cos(lsp[i]);
        *(float *)&v27 = v27 + v27;
        lsp[i] = *(float *)&v27;
      }
      goto LABEL_11;
    }
    i = m & 0xFFFFFFFC;
    if ( i == 4 )
    {
      v14 = 0;
    }
    else
    {
      v13 = (((unsigned __int8)((unsigned __int64)(i - 4) >> 2) + 1) & 1) - (((unsigned __int64)(i - 4) >> 2) + 1);
      v14 = 0;
      do
      {
        v61 = (__m128)_mm_cvtps_pd(*(__m64 *)&lsp[v14]);
        v15 = _mm_cvtps_pd(*(__m64 *)&lsp[v14 + 2]);
        x = (__m128)v15;
        v15.m128d_f64[0] = cos(v15.m128d_f64[0]);
        v53 = (__m128)v15;
        v16 = _mm_movehl_ps(x, x);
        *(double *)v16.m128_u64 = cos(*(double *)v16.m128_u64);
        v54 = (__m128d)_mm_movelh_ps(v53, v16);
        v16.m128_u64[1] = v61.m128_u64[1];
        *(double *)v16.m128_u64 = cos(*(double *)v61.m128_u64);
        xa = v16;
        v17 = _mm_movehl_ps(v61, v61);
        *(double *)v17.m128_u64 = cos(*(double *)v17.m128_u64);
        v18 = (__m128d)_mm_movelh_ps(xa, v17);
        *(__m128d *)&lsp[v14] = _mm_unpacklo_pd(
                                  (__m128d)_mm_cvtpd_ps(_mm_add_pd(v18, v18)),
                                  (__m128d)_mm_cvtpd_ps(_mm_add_pd(v54, v54)));
        v62 = (__m128)_mm_cvtps_pd(*(__m64 *)&lsp[v14 + 4]);
        v19 = _mm_cvtps_pd(*(__m64 *)&lsp[v14 + 6]);
        xb = (__m128)v19;
        v19.m128d_f64[0] = cos(v19.m128d_f64[0]);
        v55 = (__m128)v19;
        v20 = _mm_movehl_ps(xb, xb);
        *(double *)v20.m128_u64 = cos(*(double *)v20.m128_u64);
        v56 = (__m128d)_mm_movelh_ps(v55, v20);
        v20.m128_u64[1] = v62.m128_u64[1];
        *(double *)v20.m128_u64 = cos(*(double *)v62.m128_u64);
        xc = v20;
        v21 = _mm_movehl_ps(v62, v62);
        *(double *)v21.m128_u64 = cos(*(double *)v21.m128_u64);
        v22 = (__m128d)_mm_movelh_ps(xc, v21);
        *(__m128d *)&lsp[v14 + 4] = _mm_unpacklo_pd(
                                      (__m128d)_mm_cvtpd_ps(_mm_add_pd(v22, v22)),
                                      (__m128d)_mm_cvtpd_ps(_mm_add_pd(v56, v56)));
        v14 += 8;
        v13 += 2LL;
      }
      while ( v13 );
      if ( (((unsigned __int8)((unsigned __int64)(i - 4) >> 2) + 1) & 1) == 0 )
      {
LABEL_9:
        v11 = m;
        v10 = ln;
        if ( i == m )
          goto LABEL_11;
        goto LABEL_10;
      }
    }
    v63 = (__m128)_mm_cvtps_pd(*(__m64 *)&lsp[v14]);
    v23 = _mm_cvtps_pd(*(__m64 *)&lsp[v14 + 2]);
    xd = (__m128)v23;
    v23.m128d_f64[0] = cos(v23.m128d_f64[0]);
    v57 = (__m128)v23;
    v24 = _mm_movehl_ps(xd, xd);
    *(double *)v24.m128_u64 = cos(*(double *)v24.m128_u64);
    v58 = (__m128d)_mm_movelh_ps(v57, v24);
    v24.m128_u64[1] = v63.m128_u64[1];
    *(double *)v24.m128_u64 = cos(*(double *)v63.m128_u64);
    xe = v24;
    v25 = _mm_movehl_ps(v63, v63);
    *(double *)v25.m128_u64 = cos(*(double *)v25.m128_u64);
    v26 = (__m128d)_mm_movelh_ps(xe, v25);
    *(__m128d *)&lsp[v14] = _mm_unpacklo_pd(
                              (__m128d)_mm_cvtpd_ps(_mm_add_pd(v26, v26)),
                              (__m128d)_mm_cvtpd_ps(_mm_add_pd(v58, v58)));
    goto LABEL_9;
  }
LABEL_11:
  if ( n > 0 )
  {
    v28 = 3.141592653589793 / (double)v10;
    v59 = v28;
    v29 = (unsigned __int64)((int)m - 2LL) >> 1;
    v64 = ((_BYTE)v29 + 1) & 1;
    v67 = v64 - 1 - v29;
    v30 = 0;
    do
    {
      while ( 1 )
      {
        v31 = map[v30];
        v32 = 0;
        *(double *)v32.m128_u64 = cos((float)((float)v31 * v59));
        *(double *)v32.m128_u64 = *(double *)v32.m128_u64 + *(double *)v32.m128_u64;
        v32.m128_f32[0] = *(double *)v32.m128_u64;
        v33 = 1;
        v34 = *(__m128 *)&stru_3EB1B0.x;
        if ( (int)m >= 2 )
        {
          if ( (unsigned __int64)((int)m - 2LL) >> 1 )
          {
            v35 = _mm_shuffle_ps(v32, v32, 224);
            v36 = v67;
            v37 = 1;
            v34 = *(__m128 *)&stru_3EB1B0.x;
            do
            {
              v34 = _mm_mul_ps(
                      _mm_sub_ps(v35, (__m128)*(unsigned __int64 *)&lsp[v37 + 1]),
                      _mm_mul_ps(_mm_sub_ps(v35, (__m128)*(unsigned __int64 *)&lsp[v37 - 1]), v34));
              v37 += 4;
              v36 += 2LL;
            }
            while ( v36 );
          }
          else
          {
            v37 = 1;
            v34 = *(__m128 *)&stru_3EB1B0.x;
          }
          v33 = ((m - 2) & 0xFFFFFFFE) + 3;
          if ( v64 )
          {
            v34 = _mm_mul_ps(v34, _mm_sub_ps(_mm_shuffle_ps(v32, v32, 224), (__m128)*(unsigned __int64 *)&lsp[v37 - 1]));
            v33 = ((m - 2) & 0xFFFFFFFE) + 3;
          }
        }
        if ( v33 == m )
        {
          v38 = (float)(v32.m128_f32[0] - lsp[m - 1]) * v34.m128_f32[0];
          v39 = 4.0 - (float)(v32.m128_f32[0] * v32.m128_f32[0]);
          v40 = v38 * v38;
        }
        else
        {
          v39 = 2.0 - v32.m128_f32[0];
          v40 = (float)((float)(v32.m128_f32[0] + 2.0) * v34.m128_f32[0]) * v34.m128_f32[0];
        }
        v41 = _mm_shuffle_ps(v34, v34, 229).m128_f32[0];
        v42 = exp((amp / sqrt((float)((float)((float)(v39 * v41) * v41) + v40)) - ampoffset) * 0.1151292473077774);
        curve[v30] = curve[v30] * v42;
        if ( map[v30 + 1] == v31 )
          break;
        if ( ++v30 >= n )
          return;
      }
      v43 = v30 + 1LL;
      v44 = 0;
      do
        curve[v43 + v44] = curve[v43 + v44] * v42;
      while ( map[v43 + 1 + v44++] == v31 );
      v30 += v44 + 1;
    }
    while ( v30 < n );
  }
}


// Address: 0x24d9aa0 | Name: vorbis_lpc_to_lsp
// local variable allocation has failed, the output may be wrong!
int __fastcall vorbis_lpc_to_lsp(float *lpc, float *lsp, int m)
{
  int v3; // r13d
  signed __int64 v4; // r12
  float *v5; // r15
  float *v6; // r14
  int v7; // r8d
  __int64 v8; // r10
  unsigned __int64 v9; // r11
  __m128 *v10; // rbx
  float *v11; // rax
  __int64 v12; // rsi
  __int64 v13; // rcx
  __m128 v14; // xmm3
  __m128 v15; // xmm2
  signed __int64 v16; // rcx
  __int64 v17; // rsi
  __int64 v18; // r11
  __int64 v19; // r10
  unsigned __int64 v20; // r12
  __m128 *v21; // rbx
  float *v22; // rax
  __int64 v23; // rcx
  __int64 v24; // rsi
  __m128 v25; // xmm0
  __m128 v26; // xmm1
  __int64 v27; // rcx
  __int64 v28; // rsi
  char v29; // bl
  float *v30; // rax
  signed __int64 v31; // rcx
  float *v32; // rax
  __int64 v33; // rcx
  __int64 v34; // rax
  __int64 v35; // rcx
  unsigned __int64 v36; // rcx
  unsigned __int64 v37; // rax
  __int64 v38; // rdi
  unsigned __int64 v39; // rbx
  __int64 v40; // rsi
  __m128 v41; // xmm1
  __int64 v42; // rsi
  __int64 v43; // rsi
  __int64 v44; // rcx
  __int64 v45; // r9
  size_t v46; // r10
  signed __int64 v47; // r11
  __int64 v48; // rsi
  __int64 v49; // rdi
  __int64 v50; // rbx
  __int64 v51; // r8
  __int64 v52; // rdx
  signed __int64 v53; // rax
  size_t v54; // r13
  signed __int64 v55; // rcx
  unsigned __int64 v56; // rax
  char v57; // r10
  __int64 v58; // r12
  __int64 v59; // rdx
  __m128 v60; // xmm0
  __m128 v61; // xmm1
  __int64 v62; // rdx
  unsigned __int64 v63; // rax
  __m128 v64; // xmm0
  __int64 v65; // rcx
  float v66; // xmm1_4
  __int64 v67; // r9
  size_t v68; // r10
  signed __int64 v69; // r11
  size_t v70; // rsi
  __int64 v71; // rdi
  __int64 v72; // rbx
  __int64 v73; // r13
  signed __int64 v74; // rdx
  signed __int64 v75; // rax
  size_t v76; // r12
  size_t v77; // rcx
  size_t v78; // rax
  char v79; // r10
  size_t v80; // rcx
  __int64 v81; // rdx
  __m128 v82; // xmm0
  __m128 v83; // xmm1
  __int64 v84; // rdx
  unsigned __int64 v85; // rax
  __m128 v86; // xmm0
  __int64 v87; // rcx
  float v88; // xmm1_4
  int v89; // r12d
  int v90; // ebx
  float *v91; // r13
  float *v93; // rdi
  float *v94; // r15
  signed __int64 v95; // r12
  signed __int64 v96; // rbx
  float *v97; // r14
  float *v98; // r15
  float v99; // xmm0_4
  signed __int64 v100; // rbx
  float *v101; // r14
  signed __int64 v102; // r15
  float v103; // xmm0_4
  __int64 v104; // [rsp+0h] [rbp-80h] BYREF
  float *g2r; // [rsp+8h] [rbp-78h]
  float *lspa; // [rsp+10h] [rbp-70h]
  float *g1r; // [rsp+18h] [rbp-68h]
  __int64 v108; // [rsp+20h] [rbp-60h]
  __int64 g2_order; // [rsp+28h] [rbp-58h]
  size_t nmemb; // [rsp+30h] [rbp-50h]
  size_t v111; // [rsp+38h] [rbp-48h]
  int g1_order; // [rsp+44h] [rbp-3Ch]
  size_t v113; // [rsp+48h] [rbp-38h]
  unsigned __int64 v114; // [rsp+50h] [rbp-30h]

  lspa = lsp;
  v114 = __readfsqword(0x28u);
  v3 = (m + 1) >> 1;
  v4 = v3;
  v5 = (float *)((char *)&v104 - ((4LL * v3 + 19) & 0xFFFFFFFFFFFFFFF0LL));
  v6 = v5;
  g1r = v5;
  g2r = v5;
  v7 = m >> 1;
  v5[v3] = 1.0;
  nmemb = v3;
  g1_order = v3;
  g2_order = (unsigned int)(m >> 1);
  if ( m <= 0 )
  {
    v18 = v7;
    v5[v7] = 1.0;
  }
  else
  {
    v8 = 1;
    v9 = 1;
    if ( v3 > 0LL )
      v9 = v3;
    if ( v9 < 8 )
      goto LABEL_8;
    v8 = (v9 & 0x7FFFFFFFFFFFFFF8LL) + 1;
    v10 = (__m128 *)(lpc + 4);
    v11 = &lpc[m - 4];
    v12 = (__int64)&v5[v3 - 4];
    v13 = 0;
    do
    {
      v14 = _mm_add_ps(_mm_shuffle_ps(*(__m128 *)&v11[v13], *(__m128 *)&v11[v13], 27), v10[-1]);
      v15 = _mm_add_ps(_mm_shuffle_ps(*(__m128 *)&v11[v13 - 4], *(__m128 *)&v11[v13 - 4], 27), *v10);
      *(__m128 *)(v12 + 4 * v13) = _mm_shuffle_ps(v14, v14, 27);
      *(__m128 *)(v12 + 4 * v13 - 16) = _mm_shuffle_ps(v15, v15, 27);
      v10 += 2;
      v13 -= 8;
    }
    while ( -(__int64)(v9 & 0xFFFFFFFFFFFFFFF8LL) != v13 );
    v4 = nmemb;
    v7 = g2_order;
    if ( v9 != (v9 & 0x7FFFFFFFFFFFFFF8LL) )
    {
LABEL_8:
      v16 = v8 - 1;
      v17 = 0;
      do
      {
        v5[v4 - v8 + v17] = lpc[v16++] + lpc[m - v8 + v17];
        --v17;
      }
      while ( v16 < v4 );
    }
    v18 = v7;
    v5[v7] = 1.0;
    if ( m >= 2 )
    {
      LOBYTE(v111) = 0;
      v19 = 1;
      v20 = 1;
      if ( v7 > 0LL )
        v20 = v7;
      if ( v20 < 8 )
        goto LABEL_17;
      v19 = (v20 & 0x7FFFFFFFFFFFFFF8LL) + 1;
      v21 = (__m128 *)(lpc + 4);
      v22 = &lpc[m - 4];
      v113 = v7;
      v23 = (__int64)&v5[v7 - 4];
      v24 = 0;
      do
      {
        v25 = _mm_sub_ps(v21[-1], _mm_shuffle_ps(*(__m128 *)&v22[v24], *(__m128 *)&v22[v24], 27));
        v26 = _mm_sub_ps(*v21, _mm_shuffle_ps(*(__m128 *)&v22[v24 - 4], *(__m128 *)&v22[v24 - 4], 27));
        *(__m128 *)(v23 + 4 * v24) = _mm_shuffle_ps(v25, v25, 27);
        *(__m128 *)(v23 + 4 * v24 - 16) = _mm_shuffle_ps(v26, v26, 27);
        v21 += 2;
        v24 -= 8;
      }
      while ( -(__int64)(v20 & 0xFFFFFFFFFFFFFFF8LL) != v24 );
      v3 = g1_order;
      v7 = g2_order;
      v18 = v113;
      if ( v20 != (v20 & 0x7FFFFFFFFFFFFFF8LL) )
      {
LABEL_17:
        v27 = v19 - 1;
        v28 = 0;
        do
        {
          v5[v18 - v19 + v28] = lpc[v27++] - lpc[m - v19 + v28];
          --v28;
        }
        while ( v27 < v18 );
      }
      v4 = nmemb;
      v29 = v111;
      if ( v3 <= v7 )
        goto LABEL_20;
LABEL_29:
      if ( m < 4 )
        goto LABEL_42;
      v34 = 2;
      v35 = 2;
      if ( v18 > 1 )
        v35 = v18;
      v36 = v35 - 1;
      if ( v36 < 2 )
      {
LABEL_40:
        v43 = v34 - 1;
        v44 = 4 * v18 - 4 * v34;
        do
        {
          *(float *)((char *)v5 + v44) = *(float *)((char *)v5 + v44 + 8) + *(float *)((char *)v5 + v44);
          ++v43;
          v44 -= 4;
        }
        while ( v18 > v43 );
        goto LABEL_42;
      }
      v37 = v36 & 0xFFFFFFFFFFFFFFFELL;
      if ( (v36 & 0xFFFFFFFFFFFFFFFELL) == 2 )
      {
        v42 = 2;
        if ( (((unsigned __int8)(((v36 & 0xFFFFFFFFFFFFFFFELL) - 2) >> 1) + 1) & 1) == 0 )
          goto LABEL_38;
      }
      else
      {
        v38 = (__int64)&v5[v18 - 1];
        v39 = (((unsigned __int8)(((v36 & 0xFFFFFFFFFFFFFFFELL) - 2) >> 1) + 1) & 1)
            - ((((v36 & 0xFFFFFFFFFFFFFFFELL) - 2) >> 1)
             + 1);
        v40 = -2;
        do
        {
          v41 = _mm_add_ps(
                  (__m128)*(unsigned __int64 *)(v38 + 4 * v40),
                  (__m128)*(unsigned __int64 *)(v38 + 4 * v40 + 8));
          *(__m128 *)(v38 + 4 * v40 - 8) = _mm_movelh_ps(
                                             _mm_add_ps((__m128)*(unsigned __int64 *)(v38 + 4 * v40 - 8), v41),
                                             v41);
          v40 -= 4;
          v39 += 2LL;
        }
        while ( v39 );
        v42 = -v40;
        if ( (((unsigned __int8)(((v36 & 0xFFFFFFFFFFFFFFFELL) - 2) >> 1) + 1) & 1) == 0 )
          goto LABEL_38;
      }
      _mm_storel_ps(
        (double *)&v5[v18 - v42 - 1],
        _mm_add_ps((__m128)*(unsigned __int64 *)&v5[v18 - v42 - 1], (__m128)*(unsigned __int64 *)&v5[v18 - v42 + 1]));
LABEL_38:
      if ( v36 == v37 )
        goto LABEL_42;
      v34 = v37 + 2;
      goto LABEL_40;
    }
  }
  v29 = 1;
  if ( v3 > v7 )
    goto LABEL_29;
LABEL_20:
  if ( m > 0 )
  {
    v30 = &v5[v4 - 1];
    v31 = 0;
    do
    {
      *v30 = *v30 - v30[1];
      ++v31;
      --v30;
    }
    while ( v31 < v4 );
  }
  if ( !v29 )
  {
    v32 = &v5[v18 - 1];
    v33 = 0;
    do
    {
      *v32 = v32[1] + *v32;
      ++v33;
      --v32;
    }
    while ( v18 > v33 );
  }
LABEL_42:
  v113 = v18;
  *v5 = *v5 * 0.5;
  v108 = *(_QWORD *)&m;
  if ( m > 2 )
  {
    v45 = (unsigned int)(v4 + 1);
    v46 = v4 + 2;
    v47 = ~v4;
    v48 = (__int64)&v5[v4 - 1];
    v49 = -3;
    v50 = 2;
    v51 = 0;
    v111 = v4 + 2;
    while ( 1 )
    {
      v52 = v47;
      if ( v49 >= v47 )
        v52 = v49;
      v53 = -3 - v51;
      if ( -3 - v51 < v47 )
        v53 = v47;
      v54 = v46 + v53;
      v55 = v4;
      if ( v46 + v53 >= 2 )
      {
        v56 = (unsigned __int64)(v4 + v53) >> 1;
        v57 = v56 + 1;
        if ( v56 )
        {
          v58 = (((unsigned __int8)((unsigned __int64)(v4 + v52) >> 1) + 1) & 1)
              - 1LL
              - ((unsigned __int64)(v4 + v52) >> 1);
          v59 = 0;
          do
          {
            v60 = (__m128)*(unsigned __int64 *)(v48 + 4 * v59);
            v61 = _mm_sub_ps((__m128)*(unsigned __int64 *)(v48 + 4 * v59 - 8), v60);
            _mm_storel_ps((double *)(v48 + 4 * v59), _mm_add_ps(v60, v60));
            *(__m128 *)(v48 + 4 * v59 - 16) = _mm_movelh_ps(
                                                _mm_sub_ps((__m128)*(unsigned __int64 *)(v48 + 4 * v59 - 16), v61),
                                                _mm_add_ps(v61, v61));
            v59 -= 4;
            v58 += 2;
          }
          while ( v58 );
          v62 = -v59;
          v4 = nmemb;
        }
        else
        {
          v62 = 0;
        }
        v63 = v54 & 0xFFFFFFFFFFFFFFFELL;
        if ( (v57 & 1) != 0 )
        {
          v64 = (__m128)*(unsigned __int64 *)&v5[v4 - v62 - 1];
          *(__m128 *)&v5[v4 - v62 - 3] = _mm_movelh_ps(
                                           _mm_sub_ps((__m128)*(unsigned __int64 *)&v5[v4 - v62 - 3], v64),
                                           _mm_add_ps(v64, v64));
        }
        v46 = v111;
        if ( v54 == v63 )
          goto LABEL_61;
        v55 = v4 - v63;
      }
      v65 = v55 + 1;
      do
      {
        v66 = v5[v65 - 1];
        v5[v65 - 3] = v5[v65 - 3] - v66;
        v5[--v65] = v66 + v66;
      }
      while ( v65 > v50 );
LABEL_61:
      ++v50;
      ++v51;
      --v49;
      if ( v50 == v45 )
      {
        *v5 = *v5 * 0.5;
        if ( (int)v108 < 4 )
          goto LABEL_81;
        v67 = (unsigned int)(g2_order + 1);
        v68 = v113 + 2;
        v69 = ~v113;
        v70 = (size_t)&v5[v113 - 1];
        v71 = -3;
        v72 = 2;
        v73 = 0;
        v111 = v113 + 2;
        while ( 2 )
        {
          v74 = v69;
          if ( v71 >= v69 )
            v74 = v71;
          v75 = -3 - v73;
          if ( -3 - v73 < v69 )
            v75 = v69;
          v76 = v68 + v75;
          v77 = v113;
          if ( v68 + v75 < 2 )
          {
LABEL_78:
            v87 = v77 + 1;
            do
            {
              v88 = v5[v87 - 1];
              v5[v87 - 3] = v5[v87 - 3] - v88;
              v5[--v87] = v88 + v88;
            }
            while ( v87 > v72 );
          }
          else
          {
            v78 = (v113 + v75) >> 1;
            v79 = v78 + 1;
            if ( v78 )
            {
              v80 = (((unsigned __int8)((v113 + v74) >> 1) + 1) & 1) - 1LL - ((v113 + v74) >> 1);
              v81 = 0;
              do
              {
                v82 = (__m128)*(unsigned __int64 *)(v70 + 4 * v81);
                v83 = _mm_sub_ps((__m128)*(unsigned __int64 *)(v70 + 4 * v81 - 8), v82);
                _mm_storel_ps((double *)(v70 + 4 * v81), _mm_add_ps(v82, v82));
                *(__m128 *)(v70 + 4 * v81 - 16) = _mm_movelh_ps(
                                                    _mm_sub_ps((__m128)*(unsigned __int64 *)(v70 + 4 * v81 - 16), v83),
                                                    _mm_add_ps(v83, v83));
                v81 -= 4;
                v80 += 2LL;
              }
              while ( v80 );
              v84 = -v81;
            }
            else
            {
              v84 = 0;
            }
            v85 = v76 & 0xFFFFFFFFFFFFFFFELL;
            if ( (v79 & 1) != 0 )
            {
              v86 = (__m128)*(unsigned __int64 *)&v5[v113 - v84 - 1];
              *(__m128 *)&v5[v113 - v84 - 3] = _mm_movelh_ps(
                                                 _mm_sub_ps((__m128)*(unsigned __int64 *)&v5[v113 - v84 - 3], v86),
                                                 _mm_add_ps(v86, v86));
            }
            v68 = v111;
            if ( v76 != v85 )
            {
              v77 = v113 - v85;
              goto LABEL_78;
            }
          }
          ++v72;
          ++v73;
          --v71;
          if ( v72 == v67 )
            goto LABEL_81;
          continue;
        }
      }
    }
  }
  *v5 = *v5 * 0.5;
LABEL_81:
  v89 = -1;
  if ( !Laguerre_With_Deflation(v5, g1_order, g1r) )
  {
    v90 = g2_order;
    v91 = g2r;
    if ( !Laguerre_With_Deflation(v5, g2_order, g2r) )
    {
      v93 = v5;
      v94 = g1r;
      Newton_Raphson(v93, g1_order, g1r);
      Newton_Raphson(v6, v90, v91);
      v95 = nmemb;
      qsort(v94, nmemb, 4u, comp);
      qsort(v91, v113, 4u, comp);
      if ( (int)v108 <= 0 )
      {
        return 0;
      }
      else
      {
        v96 = 0;
        v97 = lspa;
        v98 = g1r;
        do
        {
          v99 = acos(v98[v96]);
          v97[2 * v96++] = v99;
        }
        while ( v96 < v95 );
        v89 = 0;
        if ( (int)v108 >= 2 )
        {
          v89 = 0;
          v100 = 0;
          v101 = lspa;
          v102 = v113;
          do
          {
            v103 = acos(v91[v100]);
            v101[2 * v100++ + 1] = v103;
          }
          while ( v100 < v102 );
        }
      }
    }
  }
  return v89;
}


// Address: 0x24da2f0 | Name: Laguerre_With_Deflation
// local variable allocation has failed, the output may be wrong!
int __fastcall Laguerre_With_Deflation(float *a, int ord, float *r)
{
  unsigned int v3; // eax
  char *v4; // r11
  __int64 v5; // r8
  __int64 v6; // rax
  int result; // eax
  unsigned __int64 v8; // r10
  __int64 v9; // rcx
  __m128d v10; // xmm1
  __m128d v11; // xmm1
  __m128d v12; // xmm1
  __int64 v13; // r8
  char *v14; // rdi
  __m128d v15; // xmm0
  char *v16; // r9
  __m128d v17; // xmm6
  __m128d v18; // xmm4
  __m128 v19; // xmm3
  __int64 v20; // rcx
  __m128d v21; // xmm1
  __m128d v22; // xmm2
  __m128d v23; // xmm3
  __int64 v24; // rbx
  double v25; // xmm2_8
  double v26; // xmm4_8
  double v27; // xmm3_8
  double v28; // xmm2_8
  double v29; // xmm3_8
  float v30; // xmm1_4
  double v31; // xmm1_8
  __int64 v32; // rcx
  __int64 v33; // rbx
  _QWORD v35[2]; // [rsp+0h] [rbp-10h] BYREF

  v35[0] = __readfsqword(0x28u);
  v3 = ord + 1;
  v4 = (char *)v35 - ((8LL * (ord + 1) + 15) & 0xFFFFFFFFFFFFFFF0LL);
  if ( ord < 0 )
    return 0;
  v5 = v3;
  if ( v3 > 3 )
  {
    v6 = v3 & 0xFFFFFFFC;
    if ( v6 == 4 )
    {
      v9 = 0;
    }
    else
    {
      v8 = (((unsigned __int8)((unsigned __int64)(v6 - 4) >> 2) + 1) & 1) - (((unsigned __int64)(v6 - 4) >> 2) + 1);
      v9 = 0;
      do
      {
        v10 = _mm_cvtps_pd(*(__m64 *)&a[v9 + 2]);
        *(__m128d *)&v4[8 * v9] = _mm_cvtps_pd(*(__m64 *)&a[v9]);
        *(__m128d *)&v4[8 * v9 + 16] = v10;
        v11 = _mm_cvtps_pd(*(__m64 *)&a[v9 + 6]);
        *(__m128d *)&v4[8 * v9 + 32] = _mm_cvtps_pd(*(__m64 *)&a[v9 + 4]);
        *(__m128d *)&v4[8 * v9 + 48] = v11;
        v9 += 8;
        v8 += 2LL;
      }
      while ( v8 );
      if ( (((unsigned __int8)((unsigned __int64)(v6 - 4) >> 2) + 1) & 1) == 0 )
      {
LABEL_10:
        if ( v6 == v5 )
          goto LABEL_12;
        goto LABEL_11;
      }
    }
    v12 = _mm_cvtps_pd(*(__m64 *)&a[v9 + 2]);
    *(__m128d *)&v4[8 * v9] = _mm_cvtps_pd(*(__m64 *)&a[v9]);
    *(__m128d *)&v4[8 * v9 + 16] = v12;
    goto LABEL_10;
  }
  v6 = 0;
  do
  {
LABEL_11:
    *(double *)&v4[8 * v6] = a[v6];
    ++v6;
  }
  while ( v5 != v6 );
LABEL_12:
  result = 0;
  if ( ord > 0 )
  {
    v13 = ord;
    v14 = &v4[8 * ord];
    v15.m128d_f64[0] = 0.0;
    *(_QWORD *)&ord = ord;
    v16 = (char *)v35 - ((8LL * (ord + 1) + 15) & 0xFFFFFFFFFFFFFFF0LL);
    do
    {
      v17 = 0;
      do
      {
        v18 = _mm_unpacklo_pd(v17, v17);
        v19 = 0;
        v20 = 1;
        v21 = (__m128d)*(unsigned __int64 *)&v4[8 * v13];
        do
        {
          v22 = _mm_mul_pd(v18, (__m128d)v19);
          v23 = _mm_shuffle_pd((__m128d)v19, v21, 1);
          v21.m128d_f64[0] = v21.m128d_f64[0] * v17.m128d_f64[0] + *(double *)&v14[8 * v20 - 16];
          v19 = (__m128)_mm_add_pd(v23, v22);
          v24 = *(_QWORD *)&ord + v20-- - 1;
        }
        while ( v24 > 1 );
        v25 = *(double *)_mm_movehl_ps(v19, v19).m128_u64;
        v21.m128d_f64[0] = v21.m128d_f64[0] * (double)ord;
        v26 = (v25 * (double)(ord - 1) * v25 - *(double *)v19.m128_u64 * v21.m128d_f64[0]) * (double)(ord - 1);
        if ( v26 < 0.0 )
          return -1;
        v27 = sqrt(v26);
        if ( v25 <= 0.0 )
        {
          v28 = v25 - v27;
          if ( v28 > -0.000001 )
            v28 = -0.000001;
        }
        else
        {
          v28 = v25 + v27;
          if ( v28 < 0.000001 )
            v28 = 0.000001;
        }
        v21.m128d_f64[0] = v21.m128d_f64[0] / v28;
        v17.m128d_f64[0] = v17.m128d_f64[0] - v21.m128d_f64[0];
        v29 = _mm_cmplt_sd(v21, v15).m128d_f64[0];
      }
      while ( fabs(
                COERCE_DOUBLE(
                  *(_QWORD *)&v29 & COERCE_UNSIGNED_INT64(-v21.m128d_f64[0])
                | ~*(_QWORD *)&v29 & *(_QWORD *)&v21.m128d_f64[0])
              / v17.m128d_f64[0]) >= 9.999999999999999e-12 );
      v30 = v17.m128d_f64[0];
      r[*(_QWORD *)&ord - 1] = v30;
      v31 = *(double *)&v16[8 * *(_QWORD *)&ord];
      v32 = 1;
      do
      {
        v31 = v31 * v17.m128d_f64[0] + *(double *)&v14[8 * v32 - 16];
        *(double *)&v14[8 * v32 - 16] = v31;
        v33 = *(_QWORD *)&ord + v32-- - 1;
      }
      while ( v33 > 1 );
      v16 += 8;
    }
    while ( (*(_QWORD *)&ord)-- > 1LL );
  }
  return result;
}


// Address: 0x24da5d0 | Name: Newton_Raphson
int __fastcall Newton_Raphson(float *a, int ord, float *r)
{
  char *v3; // r11
  __int64 v4; // rcx
  unsigned __int64 v5; // rbx
  __int64 v6; // rax
  __m128d v7; // xmm1
  __m128d v8; // xmm1
  __m128d v9; // xmm1
  __int64 v10; // r9
  unsigned int v11; // r10d
  double v12; // xmm2_8
  double v13; // xmm1_8
  __int64 i; // rax
  double v15; // xmm3_8
  __int64 v16; // rbx
  double v17; // xmm4_8
  double v18; // xmm5_8
  double v19; // xmm4_8
  __int64 v20; // rsi
  unsigned __int64 v21; // rdi
  __int64 v22; // rcx
  float v23; // xmm0_4
  unsigned __int64 v25; // [rsp+0h] [rbp-10h] BYREF

  v25 = __readfsqword(0x28u);
  v3 = (char *)&v25 - ((8LL * ord + 15) & 0xFFFFFFFFFFFFFFF0LL);
  if ( ord <= 0 )
    goto LABEL_11;
  if ( (unsigned int)ord <= 3 )
  {
    v4 = 0;
    goto LABEL_10;
  }
  v4 = ord & 0xFFFFFFFC;
  if ( v4 == 4 )
  {
    v6 = 0;
LABEL_8:
    v9 = _mm_cvtps_pd(*(__m64 *)&r[v6 + 2]);
    *(__m128d *)&v3[8 * v6] = _mm_cvtps_pd(*(__m64 *)&r[v6]);
    *(__m128d *)&v3[8 * v6 + 16] = v9;
    goto LABEL_9;
  }
  v5 = (((unsigned __int8)((unsigned __int64)(v4 - 4) >> 2) + 1) & 1) - (((unsigned __int64)(v4 - 4) >> 2) + 1);
  v6 = 0;
  do
  {
    v7 = _mm_cvtps_pd(*(__m64 *)&r[v6 + 2]);
    *(__m128d *)&v3[8 * v6] = _mm_cvtps_pd(*(__m64 *)&r[v6]);
    *(__m128d *)&v3[8 * v6 + 16] = v7;
    v8 = _mm_cvtps_pd(*(__m64 *)&r[v6 + 6]);
    *(__m128d *)&v3[8 * v6 + 32] = _mm_cvtps_pd(*(__m64 *)&r[v6 + 4]);
    *(__m128d *)&v3[8 * v6 + 48] = v8;
    v6 += 8;
    v5 += 2LL;
  }
  while ( v5 );
  if ( (((unsigned __int8)((unsigned __int64)(v4 - 4) >> 2) + 1) & 1) != 0 )
    goto LABEL_8;
LABEL_9:
  while ( ord != v4 )
  {
LABEL_10:
    *(double *)&v3[8 * v4] = r[v4];
    ++v4;
  }
LABEL_11:
  v10 = (unsigned int)ord;
  v11 = 0;
  do
  {
    if ( ord <= 0 )
    {
      v13 = 0.0;
      if ( v11 > 0x28 )
        return __readfsqword(0x28u);
    }
    else
    {
      v12 = a[ord];
      v13 = 0.0;
      for ( i = 0; i != ord; ++i )
      {
        v15 = *(double *)&v3[8 * i];
        v16 = ord + 1LL;
        v17 = v12;
        v18 = 0.0;
        do
        {
          v18 = v18 * v15 + v17;
          v17 = a[v16-- - 2] + v17 * v15;
        }
        while ( v16 > 1 );
        v19 = v17 / v18;
        *(double *)&v3[8 * i] = v15 - v19;
        v13 = v13 + v19 * v19;
      }
      if ( v11 > 0x28 )
        return __readfsqword(0x28u);
    }
    ++v11;
  }
  while ( v13 > 9.999999999999999e-21 );
  if ( ord > 0 )
  {
    if ( (unsigned int)ord <= 3 )
    {
      v20 = 0;
      do
      {
LABEL_30:
        v23 = *(double *)&v3[8 * v20];
        r[v20++] = v23;
      }
      while ( v10 != v20 );
      return __readfsqword(0x28u);
    }
    v20 = ord & 0xFFFFFFFC;
    if ( v20 == 4 )
    {
      v22 = 0;
    }
    else
    {
      v21 = (((unsigned __int8)((unsigned __int64)(v20 - 4) >> 2) + 1) & 1) - (((unsigned __int64)(v20 - 4) >> 2) + 1);
      v22 = 0;
      do
      {
        *(__m128d *)&r[v22] = _mm_unpacklo_pd(
                                (__m128d)_mm_cvtpd_ps(*(__m128d *)&v3[8 * v22]),
                                (__m128d)_mm_cvtpd_ps(*(__m128d *)&v3[8 * v22 + 16]));
        *(__m128d *)&r[v22 + 4] = _mm_unpacklo_pd(
                                    (__m128d)_mm_cvtpd_ps(*(__m128d *)&v3[8 * v22 + 32]),
                                    (__m128d)_mm_cvtpd_ps(*(__m128d *)&v3[8 * v22 + 48]));
        v22 += 8;
        v21 += 2LL;
      }
      while ( v21 );
      if ( (((unsigned __int8)((unsigned __int64)(v20 - 4) >> 2) + 1) & 1) == 0 )
      {
LABEL_29:
        if ( v20 == v10 )
          return __readfsqword(0x28u);
        goto LABEL_30;
      }
    }
    *(__m128d *)&r[v22] = _mm_unpacklo_pd(
                            (__m128d)_mm_cvtpd_ps(*(__m128d *)&v3[8 * v22]),
                            (__m128d)_mm_cvtpd_ps(*(__m128d *)&v3[8 * v22 + 16]));
    goto LABEL_29;
  }
  return __readfsqword(0x28u);
}


// Address: 0x24da8a0 | Name: comp
int __fastcall comp(const void *a, const void *b)
{
  return (__PAIR64__(*(float *)b > *(float *)a, *(_DWORD *)b) - *(unsigned int *)a) >> 32;
}


