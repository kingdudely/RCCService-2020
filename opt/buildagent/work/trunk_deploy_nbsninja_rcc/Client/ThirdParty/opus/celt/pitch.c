// Address: 0x24bf220 | Name: pitch_downsample
void __fastcall pitch_downsample(celt_sig **x, opus_val16 *x_lp, int len, int C, int arch)
{
  int v7; // r15d
  celt_sig *v8; // rax
  __int64 v9; // r9
  char v10; // si
  __int64 v11; // r11
  __int64 v12; // rsi
  __int64 v13; // r10
  __int64 v14; // r9
  __int64 v15; // rbp
  float v16; // xmm1_4
  celt_sig *v17; // rax
  __int64 v18; // rsi
  char v19; // dl
  __int64 v20; // rdx
  __int64 v21; // rdi
  __int64 v22; // rbp
  __int64 v23; // rsi
  __int64 v24; // rdi
  __m128 v25; // xmm1
  __m128 v26; // xmm2
  __m128 v27; // xmm3
  __m128 v28; // xmm3
  __m128 v29; // xmm0
  __m128 v30; // xmm12
  float v31; // xmm8_4
  float v32; // xmm10_4
  float v33; // xmm9_4
  float v34; // xmm11_4
  float v35; // xmm10_4
  float v36; // xmm12_4
  float v37; // xmm11_4
  float v38; // xmm12_4
  float v39; // xmm5_4
  __int64 v40; // rcx
  float v41; // xmm6_4
  float v42; // xmm7_4
  float v43; // xmm1_4
  float v44; // xmm2_4
  float v45; // xmm3_4
  opus_val16 _lpc[4]; // [rsp+10h] [rbp-58h] BYREF
  opus_val32 v47[4]; // [rsp+20h] [rbp-48h] BYREF
  float v48; // [rsp+30h] [rbp-38h]
  unsigned __int64 v49; // [rsp+40h] [rbp-28h]

  v49 = __readfsqword(0x28u);
  v7 = len >> 1;
  v8 = *x;
  if ( len >= 4 )
  {
    v9 = 2;
    if ( v7 > 1LL )
      v9 = v7;
    v10 = v9 - 1;
    if ( (unsigned __int64)(v9 - 1) < 5 )
      goto LABEL_9;
    v11 = 2;
    if ( v7 > 1LL )
      v11 = v7;
    if ( x_lp + 1 >= &v8[2 * v11] || v8 + 1 >= &x_lp[v11] )
    {
      v13 = 4;
      if ( (v10 & 3) != 0 )
        v13 = v10 & 3;
      v12 = v9 - v13;
      v14 = v9 - v13;
      v15 = 1;
      do
      {
        *(__m128 *)&x_lp[v15] = _mm_mul_ps(
                                  _mm_add_ps(
                                    _mm_mul_ps(
                                      _mm_add_ps(
                                        _mm_shuffle_ps(*(__m128 *)&v8[2 * v15], *(__m128 *)&v8[2 * v15 + 4], 221),
                                        _mm_shuffle_ps(*(__m128 *)&v8[2 * v15 - 1], *(__m128 *)&v8[2 * v15 + 3], 136)),
                                      (__m128)xmmword_3E72A0),
                                    _mm_shuffle_ps(*(__m128 *)&v8[2 * v15], *(__m128 *)&v8[2 * v15 + 4], 136)),
                                  (__m128)xmmword_3E72A0);
        v15 += 4;
      }
      while ( v14 != v15 );
    }
    else
    {
LABEL_9:
      v12 = 1;
    }
    do
    {
      x_lp[v12] = (float)((float)((float)(v8[2 * v12 - 1] + v8[2 * v12 + 1]) * 0.5) + v8[2 * v12]) * 0.5;
      ++v12;
    }
    while ( v12 < v7 );
  }
  v16 = (float)((float)(v8[1] * 0.5) + *v8) * 0.5;
  *x_lp = v16;
  if ( C == 2 )
  {
    v17 = x[1];
    if ( len >= 4 )
    {
      v18 = 2;
      if ( v7 > 1LL )
        v18 = v7;
      v19 = v18 - 1;
      if ( (unsigned __int64)(v18 - 1) >= 5 )
      {
        v21 = 2;
        if ( v7 > 1LL )
          v21 = v7;
        if ( x_lp + 1 >= &v17[2 * v21] || v17 + 1 >= &x_lp[v21] )
        {
          v22 = 4;
          if ( (v19 & 3) != 0 )
            v22 = v19 & 3;
          v20 = v18 - v22;
          v23 = v18 - v22;
          v24 = 1;
          do
          {
            *(__m128 *)&x_lp[v24] = _mm_add_ps(
                                      *(__m128 *)&x_lp[v24],
                                      _mm_mul_ps(
                                        _mm_add_ps(
                                          _mm_mul_ps(
                                            _mm_add_ps(
                                              _mm_shuffle_ps(
                                                *(__m128 *)&v17[2 * v24],
                                                *(__m128 *)&v17[2 * v24 + 4],
                                                221),
                                              _mm_shuffle_ps(
                                                *(__m128 *)&v17[2 * v24 - 1],
                                                *(__m128 *)&v17[2 * v24 + 3],
                                                136)),
                                            (__m128)xmmword_3E72A0),
                                          _mm_shuffle_ps(*(__m128 *)&v17[2 * v24], *(__m128 *)&v17[2 * v24 + 4], 136)),
                                        (__m128)xmmword_3E72A0));
            v24 += 4;
          }
          while ( v23 != v24 );
        }
        else
        {
          v20 = 1;
        }
      }
      else
      {
        v20 = 1;
      }
      do
      {
        x_lp[v20] = (float)((float)((float)((float)(v17[2 * v20 - 1] + v17[2 * v20 + 1]) * 0.5) + v17[2 * v20]) * 0.5)
                  + x_lp[v20];
        ++v20;
      }
      while ( v20 < v7 );
      v16 = *x_lp;
    }
    *x_lp = (float)((float)((float)(v17[1] * 0.5) + *v17) * 0.5) + v16;
  }
  celt_autocorr(x_lp, v47, 0, 0, 4, v7, arch);
  v25 = _mm_shuffle_ps(*(__m128 *)v47, *(__m128 *)v47, 229);
  v25.m128_f32[0] = (float)(v25.m128_f32[0] * 0.0080000004) * 0.0080000004;
  v26 = _mm_movehl_ps(*(__m128 *)v47, *(__m128 *)v47);
  v26.m128_f32[0] = (float)(v26.m128_f32[0] * 0.016000001) * 0.016000001;
  v27 = _mm_shuffle_ps(*(__m128 *)v47, *(__m128 *)v47, 231);
  v27.m128_f32[0] = (float)(v27.m128_f32[0] * 0.024) * 0.024;
  v28 = _mm_movelh_ps(_mm_unpacklo_ps((__m128)0x3F800347u, v25), _mm_unpacklo_ps(v26, v27));
  v29 = _mm_sub_ps(*(__m128 *)v47, v28);
  v29.m128_f32[0] = v47[0] * v28.m128_f32[0];
  *(__m128 *)v47 = v29;
  v48 = v48 - (float)((float)(v48 * 0.032000002) * 0.032000002);
  celt_lpc(_lpc, v47, 4);
  v30 = _mm_mul_ps(*(__m128 *)_lpc, (__m128)xmmword_3E5E00);
  *(__m128 *)_lpc = v30;
  if ( len >= 2 )
  {
    v31 = v30.m128_f32[0] + 0.80000001;
    v32 = _mm_shuffle_ps(v30, v30, 229).m128_f32[0];
    v33 = (float)(v30.m128_f32[0] * 0.80000001) + v32;
    v34 = _mm_movehl_ps(v30, v30).m128_f32[0];
    v35 = (float)(v32 * 0.80000001) + v34;
    v36 = _mm_shuffle_ps(v30, v30, 231).m128_f32[0];
    v37 = (float)(v34 * 0.80000001) + v36;
    v38 = v36 * 0.80000001;
    v39 = 0.0;
    v40 = 0;
    v41 = 0.0;
    v42 = 0.0;
    v43 = 0.0;
    v44 = 0.0;
    do
    {
      v45 = x_lp[v40];
      x_lp[v40++] = (float)((float)(v37 * v41)
                          + (float)((float)(v35 * v42) + (float)((float)(v33 * v43) + (float)((float)(v31 * v44) + v45))))
                  + (float)(v39 * v38);
      v39 = v41;
      v41 = v42;
      v42 = v43;
      v43 = v44;
      v44 = v45;
    }
    while ( v7 != v40 );
  }
}


// Address: 0x24bf660 | Name: celt_pitch_xcorr_c
void __fastcall celt_pitch_xcorr_c(
        const opus_val16 *_x,
        const opus_val16 *_y,
        opus_val32 *xcorr,
        int len,
        int max_pitch,
        int arch)
{
  __int64 v8; // r15
  int v9; // ebx
  const opus_val16 *v10; // r12
  int v11; // r12d
  __int64 v12; // rbp
  const opus_val16 *v13; // rbx
  int v14; // r15d
  int v15; // [rsp+8h] [rbp-50h]
  opus_val32 v16[4]; // [rsp+10h] [rbp-48h] BYREF
  unsigned __int64 v17; // [rsp+20h] [rbp-38h]

  v17 = __readfsqword(0x28u);
  if ( max_pitch <= 0 )
    celt_fatal(
      "assertion failed: max_pitch>0",
      "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/ThirdParty/opus/celt/pitch.c",
      251);
  LODWORD(v8) = 0;
  if ( max_pitch >= 4 )
  {
    v15 = max_pitch;
    v9 = max_pitch - 3;
    v8 = 0;
    v10 = _y;
    do
    {
      *(_OWORD *)v16 = 0;
      xcorr_kernel_sse(_x, v10, v16, len);
      *(_OWORD *)&xcorr[v8] = *(_OWORD *)v16;
      v8 += 4;
      v10 += 4;
    }
    while ( v9 > (int)v8 );
    max_pitch = v15;
  }
  if ( (int)v8 < max_pitch )
  {
    v11 = len;
    v12 = (unsigned int)v8;
    v13 = &_y[(unsigned int)v8];
    v14 = max_pitch;
    do
      xcorr[v12++] = celt_inner_prod_sse(_x, v13++, v11);
    while ( v14 != (_DWORD)v12 );
  }
}


// Address: 0x24bf760 | Name: pitch_search
// local variable allocation has failed, the output may be wrong!
// bad sp value at call has been detected, the output may be wrong!
void __fastcall pitch_search(const opus_val16 *x_lp, opus_val16 *y, int len, int max_pitch, int *pitch, int arch)
{
  __int64 v6; // r12
  char *v7; // r14
  __int64 v8; // r13
  char *v9; // r15
  __int64 v10; // rbx
  __int64 v11; // rax
  __int64 v12; // rax
  __m128 v13; // xmm1
  unsigned __int64 v14; // rbx
  signed __int64 v15; // rbx
  __int64 v16; // rax
  __int64 v17; // rax
  __m128 v18; // xmm1
  int v19; // eax
  int v20; // edi
  int v21; // ecx
  bool v22; // sf
  int v23; // eax
  __int64 v24; // rbx
  opus_val16 *v25; // r12
  char *v26; // r13
  int v27; // r14d
  opus_val16 *v28; // r15
  __int64 v29; // r12
  opus_val16 *v30; // r14
  int v31; // ebx
  const opus_val16 *v32; // r15
  __int64 v33; // r13
  opus_val32 v34; // xmm0_4
  float v35; // xmm1_4
  __int64 v36; // r8
  __int64 v37; // rax
  __int64 v38; // rcx
  opus_val16 *v39; // rcx
  __int64 v40; // rdx
  opus_val16 *v41; // rcx
  __m128 v42; // xmm3
  int v43; // r15d
  int v44; // r12d
  int v45; // edx
  __int64 v46; // rsi
  float v47; // xmm4_4
  float v48; // xmm0_4
  float v49; // xmm2_4
  char *v50; // r9
  __m128 v51; // xmm7
  __m128 v52; // xmm0
  __m128 v53; // xmm2
  __m128 v54; // xmm2
  float v55; // xmm5_4
  int v56; // r12d
  int v57; // r15d
  int v58; // r14d
  __int64 v59; // r13
  opus_val16 *v60; // rbx
  int v61; // eax
  int v62; // eax
  float v63; // xmm0_4
  int v64; // eax
  __int64 v65; // rax
  float v66; // xmm0_4
  __int64 v67; // rcx
  int v68; // eax
  int v69; // ecx
  opus_val16 *v70; // rcx
  __int64 v71; // rdx
  __int128 v72; // xmm7
  __int64 v73; // rdx
  float v74; // xmm3_4
  float v75; // xmm1_4
  float v76; // xmm2_4
  __int128 v77; // xmm6
  float v78; // xmm4_4
  float v79; // xmm0_4
  float v80; // xmm2_4
  const opus_val16 *x_lpa; // [rsp+0h] [rbp-A0h] BYREF
  int *pitcha; // [rsp+8h] [rbp-98h]
  __int64 v83; // [rsp+10h] [rbp-90h]
  opus_val16 *ya; // [rsp+18h] [rbp-88h]
  int N[2]; // [rsp+20h] [rbp-80h]
  opus_val16 *x; // [rsp+28h] [rbp-78h]
  int v87; // [rsp+34h] [rbp-6Ch]
  __int64 v88; // [rsp+38h] [rbp-68h]
  __int64 v89; // [rsp+40h] [rbp-60h]
  char *v90; // [rsp+48h] [rbp-58h]
  opus_val16 *v91; // [rsp+50h] [rbp-50h]
  int v92[2]; // [rsp+58h] [rbp-48h]
  opus_val32 v93[4]; // [rsp+60h] [rbp-40h] BYREF
  unsigned __int64 v94; // [rsp+70h] [rbp-30h]

  v94 = __readfsqword(0x28u);
  if ( len <= 0 )
    celt_fatal(
      "assertion failed: len>0",
      "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/ThirdParty/opus/celt/pitch.c",
      302);
  if ( max_pitch <= 0 )
    celt_fatal(
      "assertion failed: max_pitch>0",
      "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/ThirdParty/opus/celt/pitch.c",
      303);
  v6 = (unsigned int)len >> 2;
  v7 = (char *)&x_lpa - ((4 * v6 + 15) & 0xFFFFFFFFFFFFFFF0LL);
  v8 = (unsigned int)((max_pitch + len) >> 2);
  v9 = (char *)&x_lpa - ((4 * v8 + 15) & 0xFFFFFFFFFFFFFFF0LL);
  if ( (_DWORD)v6 )
  {
    if ( (unsigned int)len > 0x23 )
    {
      v11 = 8;
      if ( (v6 & 7) != 0 )
        v11 = v6 & 7;
      v10 = v6 - v11;
      v12 = 0;
      do
      {
        v13 = _mm_shuffle_ps(*(__m128 *)&x_lp[2 * v12 + 8], *(__m128 *)&x_lp[2 * v12 + 12], 136);
        *(__m128 *)&v7[4 * v12] = _mm_shuffle_ps(*(__m128 *)&x_lp[2 * v12], *(__m128 *)&x_lp[2 * v12 + 4], 136);
        *(__m128 *)&v7[4 * v12 + 16] = v13;
        v12 += 8;
      }
      while ( v10 != v12 );
    }
    else
    {
      v10 = 0;
    }
    do
    {
      *(opus_val16 *)&v7[4 * v10] = x_lp[2 * v10];
      ++v10;
    }
    while ( v6 != v10 );
  }
  if ( max_pitch + len >= 4 )
  {
    v14 = 1;
    if ( (int)v8 > 0 )
      v14 = (int)v8;
    if ( v14 > 8 )
    {
      v16 = 8;
      if ( (v14 & 7) != 0 )
        v16 = v14 & 7;
      v15 = v14 - v16;
      v17 = 0;
      do
      {
        v18 = _mm_shuffle_ps(*(__m128 *)&y[2 * v17 + 8], *(__m128 *)&y[2 * v17 + 12], 136);
        *(__m128 *)&v9[4 * v17] = _mm_shuffle_ps(*(__m128 *)&y[2 * v17], *(__m128 *)&y[2 * v17 + 4], 136);
        *(__m128 *)&v9[4 * v17 + 16] = v18;
        v17 += 8;
      }
      while ( v15 != v17 );
    }
    else
    {
      v15 = 0;
    }
    do
    {
      *(opus_val16 *)&v9[4 * v15] = y[2 * v15];
      ++v15;
    }
    while ( v15 < (int)v8 );
  }
  x = (opus_val16 *)((char *)&x_lpa - ((4 * v6 + 15) & 0xFFFFFFFFFFFFFFF0LL));
  *(_QWORD *)N = (unsigned int)len >> 2;
  x_lpa = x_lp;
  v89 = *(_QWORD *)&len;
  v90 = (char *)&x_lpa - ((4LL * ((unsigned int)max_pitch >> 1) + 15) & 0xFFFFFFFFFFFFFFF0LL);
  pitcha = pitch;
  if ( max_pitch < 4 )
    celt_fatal(
      "assertion failed: max_pitch>0",
      "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/ThirdParty/opus/celt/pitch.c",
      251);
  v91 = (opus_val16 *)((char *)&x_lpa - ((4 * v8 + 15) & 0xFFFFFFFFFFFFFFF0LL));
  v83 = (unsigned int)max_pitch >> 1;
  v19 = max_pitch >> 2;
  v20 = 0;
  v88 = (unsigned int)(max_pitch >> 2);
  ya = y;
  if ( max_pitch >= 16 )
  {
    v21 = v19 - 3;
    v22 = v19 - 6 < 0;
    v23 = 4;
    v92[0] = v21;
    if ( !(v22 ^ __OFSUB__(v21, 3) | (v21 == 3)) )
      v23 = v21;
    v87 = v23;
    v24 = 0;
    v25 = v91;
    v26 = v90;
    v27 = N[0];
    v28 = x;
    do
    {
      *(_OWORD *)v93 = 0;
      xcorr_kernel_sse(v28, v25, v93, v27);
      *(_OWORD *)&v26[4 * v24] = *(_OWORD *)v93;
      v24 += 4;
      v25 += 4;
    }
    while ( v92[0] > (int)v24 );
    v20 = (v87 + 3) & 0x7FFFFFFC;
    v19 = v88;
  }
  v29 = *(_QWORD *)N;
  v30 = x;
  if ( v20 < v19 )
  {
    v31 = v88 - v20;
    *(_QWORD *)v92 = &v90[4 * v20];
    v32 = &v91[v20];
    v33 = 0;
    do
    {
      v34 = celt_inner_prod_sse(v30, v32, v29);
      *(opus_val32 *)(*(_QWORD *)v92 + 4 * v33++) = v34;
      ++v32;
    }
    while ( v31 != (_DWORD)v33 );
  }
  v35 = 1.0;
  v36 = v83;
  if ( (_DWORD)v29 )
  {
    v37 = v29 & 3;
    if ( (unsigned __int64)(v29 - 1) >= 3 )
    {
      v35 = 1.0;
      v38 = 0;
      do
      {
        v35 = (float)(v91[v38 + 3] * v91[v38 + 3])
            + (float)((float)(v91[v38 + 2] * v91[v38 + 2])
                    + (float)((float)(v91[v38 + 1] * v91[v38 + 1]) + (float)((float)(v91[v38] * v91[v38]) + v35)));
        v38 += 4;
      }
      while ( v29 - v37 != v38 );
      if ( (v29 & 3) == 0 )
        goto LABEL_40;
    }
    else
    {
      v35 = 1.0;
      v38 = 0;
      if ( (v29 & 3) == 0 )
        goto LABEL_40;
    }
    v39 = &v91[v38];
    v40 = 0;
    do
    {
      v35 = v35 + (float)(v39[v40] * v39[v40]);
      ++v40;
    }
    while ( v37 != v40 );
  }
LABEL_40:
  v41 = &v91[v29];
  v42 = (__m128)0xBF800000;
  v43 = 0;
  v44 = 1;
  v45 = 0;
  v46 = 0;
  v47 = 0.0;
  v48 = 0.0;
  v49 = -1.0;
  v50 = v90;
  do
  {
    v51 = (__m128)*(unsigned int *)&v90[4 * v46];
    if ( v51.m128_f32[0] > 0.0 )
    {
      v51.m128_f32[0] = (float)(v51.m128_f32[0] * 1.0e-12) * (float)(v51.m128_f32[0] * 1.0e-12);
      if ( (float)(v48 * v51.m128_f32[0]) > (float)(v49 * v35) )
      {
        v53 = v42;
        v44 = v46;
        if ( (float)(v47 * v51.m128_f32[0]) > (float)(v42.m128_f32[0] * v35) )
        {
          v44 = v45;
          v43 = v46;
          v45 = v46;
        }
        v52.m128_f32[0] = v47 * v51.m128_f32[0];
        v53.m128_f32[0] = v42.m128_f32[0] * v35;
        v54 = _mm_cmplt_ss(v53, v52);
        LODWORD(v49) = _mm_andnot_ps(v54, v51).m128_u32[0] | v54.m128_i32[0] & v42.m128_i32[0];
        if ( (float)(v47 * v51.m128_f32[0]) > (float)(v42.m128_f32[0] * v35) )
        {
          v42 = v51;
          v48 = v47;
          v47 = v35;
        }
        else
        {
          v48 = v35;
        }
      }
    }
    v55 = fmaxf(1.0, v35 + (float)((float)(v41[v46] * v41[v46]) - (float)(v91[v46] * v91[v46])));
    ++v46;
    v35 = v55;
  }
  while ( (unsigned int)v88 != v46 );
  if ( (_DWORD)v83 )
  {
    v92[0] = (int)v89 >> 1;
    v56 = 2 * v44;
    v91 = (opus_val16 *)(unsigned int)-v56;
    v57 = 2 * v43;
    v58 = -v57;
    v59 = 0;
    v60 = ya;
    do
    {
      *(_DWORD *)&v50[4 * v59] = 0;
      v61 = v59 + v58;
      if ( (int)v59 + v58 < 0 )
        v61 = v57;
      if ( v61 < 3 )
        goto LABEL_57;
      v62 = v59 + (_DWORD)v91;
      if ( (int)v59 + (int)v91 < 0 )
        v62 = v56;
      if ( v62 <= 2 )
      {
LABEL_57:
        v63 = celt_inner_prod_sse(x_lpa, v60, v92[0]);
        v50 = v90;
        v36 = v83;
        *(float *)&v90[4 * v59] = fmaxf(-1.0, v63);
      }
      ++v59;
      --v56;
      --v57;
      ++v60;
    }
    while ( v36 != v59 );
    v64 = v89;
  }
  else
  {
    v64 = v89;
    v92[0] = (int)v89 >> 1;
  }
  if ( v64 < 2 )
  {
    v66 = 1.0;
    if ( (_DWORD)v36 )
      goto LABEL_73;
LABEL_66:
    v68 = 0;
    v69 = 0;
    goto LABEL_85;
  }
  v65 = v92[0] & 3;
  if ( (unsigned __int64)(unsigned int)v92[0] - 1 < 3 )
  {
    v66 = 1.0;
    v67 = 0;
    if ( (v92[0] & 3) == 0 )
      goto LABEL_72;
    goto LABEL_70;
  }
  v66 = 1.0;
  v67 = 0;
  do
  {
    v66 = (float)(ya[v67 + 3] * ya[v67 + 3])
        + (float)((float)(ya[v67 + 2] * ya[v67 + 2])
                + (float)((float)(ya[v67 + 1] * ya[v67 + 1]) + (float)((float)(ya[v67] * ya[v67]) + v66)));
    v67 += 4;
  }
  while ( (unsigned int)v92[0] - v65 != v67 );
  if ( (v92[0] & 3) != 0 )
  {
LABEL_70:
    v70 = &ya[v67];
    v71 = 0;
    do
    {
      v66 = v66 + (float)(v70[v71] * v70[v71]);
      ++v71;
    }
    while ( v65 != v71 );
  }
LABEL_72:
  if ( !(_DWORD)v36 )
    goto LABEL_66;
LABEL_73:
  v72 = 0xBF800000;
  v68 = 0;
  v73 = 0;
  v74 = 0.0;
  v75 = 0.0;
  v76 = -1.0;
  do
  {
    v77 = *(unsigned int *)&v50[4 * v73];
    if ( *(float *)&v77 <= 0.0
      || (*(float *)&v77 = (float)(*(float *)&v77 * 1.0e-12) * (float)(*(float *)&v77 * 1.0e-12),
          (float)(v75 * *(float *)&v77) <= (float)(v76 * v66)) )
    {
      v77 = v72;
    }
    else if ( (float)(v74 * *(float *)&v77) <= (float)(*(float *)&v72 * v66) )
    {
      v76 = *(float *)&v77;
      v77 = v72;
      v75 = v66;
    }
    else
    {
      v68 = v73;
      v76 = *(float *)&v72;
      v75 = v74;
      v74 = v66;
    }
    v78 = fmaxf(1.0, v66 + (float)((float)(ya[v92[0] + v73] * ya[v92[0] + v73]) - (float)(ya[v73] * ya[v73])));
    ++v73;
    v72 = v77;
    v66 = v78;
  }
  while ( v36 != v73 );
  v69 = 0;
  if ( v68 > 0 && v68 < (int)v36 - 1 )
  {
    v79 = *(float *)&v50[4 * v68 - 4];
    v69 = 1;
    if ( (float)(*(float *)&v50[4 * v68 + 4] - v79) <= (float)((float)(*(float *)&v50[4 * v68] - v79) * 0.69999999) )
    {
      v80 = *(float *)&v50[4 * v68 + 4];
      v69 = -((float)(v79 - v80) > (float)((float)(*(float *)&v50[4 * v68] - v80) * 0.69999999));
    }
  }
LABEL_85:
  *pitcha = 2 * v68 - v69;
}


// Address: 0x24bfea0 | Name: remove_doubling
// bad sp value at call has been detected, the output may be wrong!
opus_val16 __fastcall remove_doubling(
        opus_val16 *x,
        int maxperiod,
        int minperiod,
        int N,
        int *T0_,
        unsigned int prev_period,
        opus_val16 prev_gain)
{
  int v7; // edx
  int v8; // eax
  __int64 v9; // r12
  __int64 v10; // rcx
  opus_val32 *v11; // r13
  opus_val32 v12; // eax
  float v13; // xmm0_4
  __int64 v14; // r8
  __int64 v15; // rcx
  float v16; // xmm1_4
  opus_val16 *v17; // rdi
  float *v18; // rbx
  __int64 v19; // rcx
  opus_val16 *v20; // rax
  float v21; // xmm2_4
  opus_val16 v22; // xmm1_4
  unsigned int v23; // r12d
  int v24; // r14d
  unsigned __int64 v25; // rbx
  unsigned int v26; // eax
  __int64 v27; // r15
  signed int v28; // r13d
  float v29; // xmm0_4
  float v30; // xmm1_4
  float v31; // xmm3_4
  int v32; // ecx
  float v33; // xmm4_4
  float v34; // xmm2_4
  float v35; // xmm5_4
  float v36; // xmm3_4
  float v37; // xmm0_4
  int v38; // r12d
  opus_val16 *v39; // rbx
  int v40; // r14d
  float v41; // xmm0_4
  int v42; // eax
  int v43; // eax
  int *T0_a[2]; // [rsp+0h] [rbp-C0h] BYREF
  __int64 v46; // [rsp+10h] [rbp-B0h]
  int v47; // [rsp+1Ch] [rbp-A4h]
  float v48; // [rsp+20h] [rbp-A0h]
  int v49; // [rsp+24h] [rbp-9Ch]
  float v50; // [rsp+28h] [rbp-98h]
  float v51; // [rsp+2Ch] [rbp-94h]
  float v52; // [rsp+30h] [rbp-90h]
  int minperiod0; // [rsp+34h] [rbp-8Ch]
  opus_val32 *maxperioda; // [rsp+38h] [rbp-88h]
  opus_val16 *xa; // [rsp+40h] [rbp-80h]
  __int64 T; // [rsp+48h] [rbp-78h]
  opus_val16 *v57; // [rsp+50h] [rbp-70h]
  __int64 v58; // [rsp+58h] [rbp-68h]
  opus_val16 prev_gaina; // [rsp+60h] [rbp-60h]
  int prev_perioda; // [rsp+64h] [rbp-5Ch]
  opus_val16 g; // [rsp+68h] [rbp-58h]
  opus_val32 best_yy; // [rsp+6Ch] [rbp-54h]
  opus_val32 best_xy; // [rsp+70h] [rbp-50h]
  opus_val16 pg; // [rsp+74h] [rbp-4Ch]
  __int64 v65; // [rsp+78h] [rbp-48h]
  int Na; // [rsp+80h] [rbp-40h]
  opus_val32 xy2; // [rsp+84h] [rbp-3Ch] BYREF
  opus_val32 xx; // [rsp+88h] [rbp-38h] BYREF
  opus_val32 xy; // [rsp+8Ch] [rbp-34h] BYREF
  unsigned __int64 v70; // [rsp+90h] [rbp-30h]

  prev_gaina = prev_gain;
  T0_a[1] = (int *)T0_a;
  v70 = __readfsqword(0x28u);
  LODWORD(maxperioda) = maxperiod;
  minperiod0 = minperiod;
  v58 = (unsigned int)(minperiod / 2);
  v7 = *T0_ / 2;
  prev_perioda = prev_period + (prev_period >> 31);
  v8 = N / 2;
  v47 = maxperiod / 2;
  v9 = maxperiod / 2;
  v10 = (unsigned int)(maxperiod / 2 - 1);
  if ( v7 < maxperiod / 2 )
    v10 = (unsigned int)v7;
  T0_a[0] = T0_;
  *T0_ = v10;
  xa = x;
  v11 = (opus_val32 *)((char *)T0_a - ((4LL * (unsigned int)(v9 + 1) + 15) & 0xFFFFFFFFFFFFFFF0LL));
  T = v10;
  v65 = (int)v10;
  v57 = &x[v9];
  Na = v8;
  dual_inner_prod_sse(v57, v57, &v57[-(int)v10], v8, &xx, &xy);
  v12 = xx;
  *v11 = xx;
  v13 = v12;
  if ( (int)maxperioda >= 2 )
  {
    v14 = Na;
    if ( (_DWORD)v9 == 1 )
    {
      v15 = 1;
      v16 = v12;
    }
    else
    {
      v17 = &xa[Na + v9];
      v18 = v11 + 2;
      v19 = -1;
      v16 = v12;
      v20 = v57;
      do
      {
        v21 = (float)((float)(v20[v19] * v20[v19]) + v16) - (float)(v17[v19] * v17[v19]);
        *(v18 - 1) = fmaxf(0.0, v21);
        v16 = (float)((float)(v20[v19 - 1] * v20[v19 - 1]) + v21) - (float)(v17[v19 - 1] * v17[v19 - 1]);
        *v18 = fmaxf(0.0, v16);
        v19 -= 2;
        v18 += 2;
      }
      while ( ((((_BYTE)v9 + 1) & 1) == 0) - (unsigned __int64)(unsigned int)(v9 + 1) != v19 );
      v15 = -v19;
      if ( (((_BYTE)v9 + 1) & 1) != 0 )
        goto LABEL_10;
    }
    v11[v15] = fmaxf(0.0, (float)(v16 + (float)(v57[-v15] * v57[-v15])) - (float)(v57[v14 - v15] * v57[v14 - v15]));
  }
LABEL_10:
  prev_perioda >>= 1;
  best_yy = v11[v65];
  best_xy = xy;
  v22 = xy / fsqrt((float)(v13 * best_yy) + 1.0);
  v65 = (unsigned int)(2 * v65);
  v50 = 0.69999999 * v22;
  LODWORD(xa) = 3 * v58;
  v48 = 0.85000002 * v22;
  v49 = 2 * v58;
  v51 = 0.5 * prev_gaina;
  g = v22;
  v52 = 0.89999998 * v22;
  v23 = 4;
  v24 = 10;
  v25 = 2;
  pg = 1.0;
  v46 = T;
  maxperioda = v11;
  do
  {
    v26 = ((int)v65 + (int)v25) / v23;
    if ( (int)v26 < (int)v58 )
      break;
    v27 = v26;
    if ( v25 == 2 )
    {
      v28 = v26 + T;
      if ( (int)(v26 + T) > v47 )
        v28 = T;
    }
    else
    {
      v28 = ((int)v25 + (int)v65 * second_check[v25]) / v23;
    }
    dual_inner_prod_sse(v57, &v57[-v26], &v57[-v28], Na, &xy, &xy2);
    v29 = (float)(xy + xy2) * 0.5;
    xy = v29;
    v30 = (float)(maxperioda[(int)v27] + maxperioda[v28]) * 0.5;
    v31 = fsqrt((float)(xx * v30) + 1.0);
    v32 = prev_perioda - v27;
    if ( prev_perioda - (int)v27 < 1 )
      v32 = v27 - prev_perioda;
    v33 = prev_gaina;
    if ( v32 >= 2 )
    {
      v33 = 0.0;
      if ( v32 == 2 )
      {
        v33 = v51;
        if ( (int)v25 * v24 >= (int)T )
          v33 = 0.0;
      }
    }
    v34 = v29 / v31;
    if ( (int)v27 >= (int)xa )
    {
      if ( (int)v27 >= v49 )
      {
        v35 = v50 - v33;
        v36 = 0.30000001;
      }
      else
      {
        v35 = v52 - v33;
        v36 = 0.5;
      }
    }
    else
    {
      v35 = v48 - v33;
      v36 = 0.40000001;
    }
    if ( v34 > fmaxf(v36, v35) )
    {
      v46 = v27;
      g = v34;
      best_xy = v29;
      best_yy = v30;
    }
    ++v25;
    v23 += 2;
    v24 += 5;
  }
  while ( v25 < 0x10 );
  v37 = fmaxf(0.0, best_xy);
  if ( v37 < best_yy )
    pg = v37 / (float)(best_yy + 1.0);
  v38 = v46;
  v39 = v57;
  v40 = Na;
  LODWORD(v65) = celt_inner_prod_sse(v57, &v57[-(int)v46 + 1], Na);
  LODWORD(v58) = celt_inner_prod_sse(v39, &v39[-v38], v40);
  v41 = celt_inner_prod_sse(v39, &v39[-v38 - 1], v40);
  v42 = 1;
  if ( (float)(v41 - *(float *)&v65) <= (float)((float)(*(float *)&v58 - *(float *)&v65) * 0.69999999) )
    v42 = -((float)(*(float *)&v65 - v41) > (float)((float)(*(float *)&v58 - v41) * 0.69999999));
  v43 = v42 + 2 * v38;
  if ( v43 < minperiod0 )
    v43 = minperiod0;
  *T0_a[0] = v43;
  return fminf(g, pg);
}


