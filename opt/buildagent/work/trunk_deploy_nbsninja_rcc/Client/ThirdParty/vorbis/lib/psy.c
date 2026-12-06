// Address: 0x24d3000 | Name: _vp_global_look
vorbis_look_psy_global *__fastcall vp_global_look(vorbis_info *vi)
{
  vorbis_info_psy_global *v1; // rbx
  vorbis_look_psy_global *result; // rax

  v1 = (vorbis_info_psy_global *)((char *)vi->codec_setup + 4944);
  result = (vorbis_look_psy_global *)calloc(1u, 0x28u);
  result->channels = vi->channels;
  result->ampmax = -9999.0;
  result->gi = v1;
  return result;
}


// Address: 0x24d3040 | Name: _vp_global_free
void __fastcall vp_global_free(vorbis_look_psy_global *look)
{
  if ( look )
    free(look);
}


// Address: 0x24d3050 | Name: _vi_gpsy_free
void __fastcall vi_gpsy_free(vorbis_info_psy_global *i)
{
  if ( i )
    free(i);
}


// Address: 0x24d3060 | Name: _vi_psy_free
void __fastcall vi_psy_free(vorbis_info_psy *i)
{
  if ( i )
    free(i);
}


// Address: 0x24d3070 | Name: _vp_psy_init
void __fastcall vp_psy_init(vorbis_look_psy *p, vorbis_info_psy *vi, vorbis_info_psy_global *gi, int n, __int64 rate)
{
  __m128 v5; // xmm1
  __m128 v6; // xmm3
  __int64 v8; // r15
  int eighth_octave_lines; // r14d
  double v10; // xmm0_8
  __int64 v11; // rbp
  __m128 v12; // xmm1
  __int64 v13; // rbp
  __int64 v14; // rbp
  float *v15; // r15
  float v16; // xmm0_4
  __m128d v17; // xmm0
  __int64 v18; // r14
  __int64 v19; // rbx
  __int64 v20; // rbp
  double v21; // xmm0_8
  __int64 v22; // rax
  __int64 v23; // rdi
  float v24; // xmm0_4
  float v25; // xmm1_4
  int v26; // r14d
  float v27; // eax
  unsigned __int64 v28; // rcx
  __int64 v29; // rdx
  __int64 v30; // rdx
  __int64 v31; // rsi
  __int64 v32; // rbp
  double v33; // r15
  __int64 v34; // r13
  __int64 v35; // r14
  __int64 v36; // r12
  float v37; // xmm0_4
  int v38; // ebx
  __int64 v39; // rax
  __m128d v40; // xmm2
  __int64 v41; // r15
  int v42; // ebx
  __int64 *v44; // r15
  unsigned __int64 v45; // rbx
  double v46; // xmm4_8
  __m128i v47; // xmm0
  __int64 v48; // rbp
  int v49; // eax
  __m128 v50; // xmm0
  __m128 v51; // xmm1
  __m128 v52; // xmm0
  __m128 v53; // xmm1
  double v54; // xmm0_8
  float ***v55; // rax
  vorbis_look_psy *v56; // rbp
  float **v57; // rbx
  size_t v58; // rbp
  float *v59; // r14
  float *v60; // r13
  float *v61; // rax
  float *v62; // r12
  double v63; // xmm1_8
  vorbis_info_psy *v64; // rbp
  __int64 v65; // rbx
  double v66; // xmm0_8
  int v67; // eax
  double v68; // xmm2_8
  float v69; // xmm1_4
  float v70; // xmm1_4
  __int64 v71; // [rsp+8h] [rbp-110h]
  __m128 v72; // [rsp+10h] [rbp-108h]
  double v73; // [rsp+10h] [rbp-108h]
  __m128i v75; // [rsp+30h] [rbp-E8h] BYREF
  __m128d v76; // [rsp+40h] [rbp-D8h]
  __m128 v77; // [rsp+50h] [rbp-C8h]
  int v78[2]; // [rsp+68h] [rbp-B0h]
  __m128 v79; // [rsp+70h] [rbp-A8h]
  vorbis_look_psy *v80; // [rsp+88h] [rbp-90h]
  __m128d v81; // [rsp+90h] [rbp-88h]
  __m128d v82; // [rsp+A0h] [rbp-78h]
  __m128d v83; // [rsp+B0h] [rbp-68h]
  __m128 x; // [rsp+C0h] [rbp-58h]
  __int64 *v85; // [rsp+D8h] [rbp-40h]
  size_t size; // [rsp+E0h] [rbp-38h]

  v8 = (unsigned int)n;
  *(_OWORD *)&p->rate = 0;
  *(_OWORD *)&p->shiftoc = 0;
  *(_OWORD *)&p->bark = 0;
  *(_OWORD *)&p->ath = 0;
  *(_OWORD *)&p->tonecurves = 0;
  *(_OWORD *)&p->n = 0;
  eighth_octave_lines = gi->eighth_octave_lines;
  p->eighth_octave_lines = gi->eighth_octave_lines;
  v10 = log((float)((float)eighth_octave_lines * 8.0));
  v11 = (unsigned int)(int)(rint(v10 / 0.6931471805599453) + -1.0);
  p->shiftoc = v11;
  *(float *)v75.m128i_i32 = (float)(int)rate;
  *(double *)v5.m128_u64 = (double)(int)v8;
  v72 = v5;
  v12 = 0;
  *(double *)v12.m128_u64 = (double)(1 << (v11 + 1));
  v79 = v12;
  v13 = (unsigned int)(int)((log((float)((float)(int)rate * 0.25) * 0.5 / (double)(int)v8) * 1.442695021629333
                           + -5.965784072875977)
                          * *(double *)v12.m128_u64
                          - (double)eighth_octave_lines);
  p->firstoc = v13;
  p->total_octave_lines = (int)((log(
                                   (float)((float)((float)(int)v8 + 0.25) * *(float *)v75.m128i_i32)
                                 * 0.5
                                 / *(double *)v72.m128_u64)
                               * 1.442695021629333
                               + -5.965784072875977)
                              * *(double *)v79.m128_u64
                              + 0.5)
                        - v13
                        + 1;
  *(_QWORD *)v78 = v8;
  v14 = (int)v8;
  size = 4LL * (int)v8;
  v15 = (float *)malloc(size);
  p->ath = v15;
  v85 = (__int64 *)malloc(8 * v14);
  p->octave = v85;
  *(_QWORD *)&v82.m128d_f64[0] = malloc(8 * v14);
  p->bark = *(__int64 **)&v82.m128d_f64[0];
  p->vi = vi;
  p->n = v14;
  p->rate = rate;
  p->m_val = 1.0;
  v16 = 0.0;
  if ( rate < 26000 )
    goto LABEL_6;
  if ( rate < 38000 )
  {
    v16 = 0.94;
LABEL_6:
    p->m_val = v16;
    goto LABEL_7;
  }
  if ( rate >= 46001 )
  {
    v16 = 1.275;
    goto LABEL_6;
  }
LABEL_7:
  v80 = p;
  v17 = 0;
  v17.m128d_f64[0] = (double)(int)rate;
  v76 = v17;
  v18 = 0;
  v19 = 0;
  v71 = v14;
  do
  {
    v20 = v18++;
    v21 = exp(((double)(int)v18 * 0.125 + -2.0 + 5.965784072875977) * 0.6931470036506653);
    v22 = (int)rint((v21 + v21) * *(double *)v72.m128_u64 / v76.m128d_f64[0]);
    if ( v19 >= v22 )
    {
      v23 = v71;
    }
    else
    {
      v23 = v71;
      if ( v19 < v71 )
      {
        v24 = ATH[v20];
        v25 = (float)(ATH[v20 + 1] - v24) / (float)(v22 - v19);
        do
        {
          v15[v19++] = v24 + 100.0;
          if ( v19 >= v22 )
            break;
          v24 = v24 + v25;
        }
        while ( v19 < v71 );
      }
    }
  }
  while ( v18 != 87 );
  v26 = v78[0];
  if ( v19 < v23 )
  {
    v27 = v15[v19 - 1];
    v28 = v23 + ~v19;
    if ( ((LOBYTE(v78[0]) - (_BYTE)v19) & 7) != 0 )
    {
      v29 = -(__int64)((LOBYTE(v78[0]) - (_BYTE)v19) & 7);
      do
      {
        v15[v19++] = v27;
        ++v29;
      }
      while ( v29 );
    }
    if ( v28 >= 7 )
    {
      v30 = (__int64)&v15[v19 + 7];
      v31 = 0;
      do
      {
        v15[v19 + v31] = v27;
        *(float *)(v30 + 4 * v31 - 24) = v27;
        *(float *)(v30 + 4 * v31 - 20) = v27;
        *(float *)(v30 + 4 * v31 - 16) = v27;
        *(float *)(v30 + 4 * v31 - 12) = v27;
        *(float *)(v30 + 4 * v31 - 8) = v27;
        *(float *)(v30 + 4 * v31 - 4) = v27;
        *(float *)(v30 + 4 * v31) = v27;
        v31 += 8;
      }
      while ( v23 - v19 != v31 );
    }
  }
  if ( v26 > 0 )
  {
    v32 = rate / (2 * v26);
    *(_QWORD *)&v33 = vi->noisewindowlomin;
    v34 = -99;
    v35 = 1;
    v36 = 0;
    v81.m128d_f64[0] = v33;
    do
    {
      *(float *)v75.m128i_i32 = (float)(v36 * v32);
      *(double *)v77.m128_u64 = atan((float)(*(float *)v75.m128i_i32 * 0.00073999999)) * 13.10000038146973;
      v37 = (float)(*(float *)v75.m128i_i32 * 0.000099999997)
          + atan((float)((float)(v36 * v32 * v36 * v32) * 0.0000000185)) * 2.240000009536743
          + *(double *)v77.m128_u64;
      *(float *)v83.m128d_f64 = v37;
      if ( *(_QWORD *)&v33 + v34 < v36 )
      {
        *(double *)x.m128_u64 = (float)(v37 - vi->noisewindowlo);
        v38 = v34 * v32;
        do
        {
          *(float *)v75.m128i_i32 = (float)v38;
          *(double *)v77.m128_u64 = atan((float)((float)v38 * 0.00073999999)) * 13.10000038146973;
          if ( *(double *)x.m128_u64 <= (float)((float)v38 * 0.000099999997)
                                      + atan((float)((float)(v38 * v38) * 0.0000000185)) * 2.240000009536743
                                      + *(double *)v77.m128_u64 )
            break;
          v39 = *(_QWORD *)&v33 + v34++ + 1;
          v38 += v32;
        }
        while ( v39 < v36 );
      }
      v23 = v71;
      if ( v35 <= v71 )
      {
        v41 = v36 + vi->noisewindowhimin;
        v42 = v35 * v32;
        v40 = v76;
        v6 = v79;
        do
        {
          if ( v35 >= v41 )
          {
            *(float *)v75.m128i_i32 = (float)v42;
            *(double *)v77.m128_u64 = atan((float)((float)v42 * 0.00073999999)) * 13.10000038146973;
            v6 = v79;
            v40 = v76;
            v23 = v71;
            if ( (float)(vi->noisewindowhi + *(float *)v83.m128d_f64) <= (float)((float)v42 * 0.000099999997)
                                                                       + atan((float)((float)(v42 * v42) * 0.0000000185))
                                                                       * 2.240000009536743
                                                                       + *(double *)v77.m128_u64 )
              break;
          }
          v42 += v32;
        }
        while ( v35++ < v23 );
      }
      else
      {
        v40 = v76;
        v6 = v79;
      }
      *(_QWORD *)(*(_QWORD *)&v82.m128d_f64[0] + 8 * v36++) = v35 + (v34 << 16) - 65537;
      v33 = v81.m128d_f64[0];
    }
    while ( v36 != v23 );
    v26 = v78[0];
    v44 = v85;
    if ( v78[0] > 0 )
    {
      if ( v78[0] == 1 )
      {
        v45 = 0;
        v46 = *(double *)v72.m128_u64;
        do
        {
LABEL_42:
          v54 = log((float)((float)(int)v45 + 0.25) * 0.5 * v40.m128d_f64[0] / v46);
          v6.m128_i32[0] = 1048576000;
          v40.m128d_f64[0] = v76.m128d_f64[0];
          v23 = v71;
          v46 = *(double *)v72.m128_u64;
          v44[v45++] = (unsigned int)(int)((v54 * 1.442695021629333 + -5.965784072875977) * *(double *)v79.m128_u64 + 0.5);
        }
        while ( v71 != v45 );
        goto LABEL_43;
      }
      v45 = v23 & 0xFFFFFFFFFFFFFFFELL;
      v83 = _mm_unpacklo_pd(v40, v40);
      v82 = (__m128d)_mm_movelh_ps(v72, v72);
      v81 = (__m128d)_mm_movelh_ps(v6, v6);
      v47 = _mm_slli_si128((__m128i)1uLL, 8);
      v48 = 0;
      do
      {
        v75 = v47;
        v49 = v47.m128i_i32[0];
        v50 = 0;
        v50.m128_f32[0] = (float)v49;
        v51 = 0;
        v51.m128_f32[0] = (float)_mm_shuffle_epi32(v75, 78).m128i_i32[0];
        x = (__m128)_mm_div_pd(
                      _mm_mul_pd(
                        _mm_mul_pd(
                          _mm_cvtps_pd(_mm_add_ps(_mm_unpacklo_ps(v50, v51), (__m128)xmmword_3E8550)),
                          (__m128d)xmmword_3E6570),
                        v83),
                      v82);
        v50.m128_u64[1] = x.m128_u64[1];
        *(double *)v50.m128_u64 = log(*(double *)x.m128_u64);
        v77 = v50;
        v52 = _mm_movehl_ps(x, x);
        *(double *)v52.m128_u64 = log(*(double *)v52.m128_u64);
        v53 = (__m128)_mm_add_pd(
                        _mm_mul_pd(
                          _mm_add_pd(
                            _mm_mul_pd((__m128d)_mm_movelh_ps(v77, v52), (__m128d)xmmword_3E84F0),
                            (__m128d)xmmword_3E8820),
                          v81),
                        (__m128d)xmmword_3E6570);
        *(__m128i *)&v44[v48] = _mm_unpacklo_epi64(
                                  (__m128i)(unsigned int)(int)*(double *)v53.m128_u64,
                                  (__m128i)(unsigned int)(int)*(double *)_mm_movehl_ps(v53, v53).m128_u64);
        v48 += 2;
        v47 = _mm_add_epi64(_mm_load_si128(&v75), (__m128i)xmmword_3EA880);
      }
      while ( v45 != v48 );
      v23 = v71;
      v46 = *(double *)v72.m128_u64;
      v40.m128d_f64[0] = v76.m128d_f64[0];
      v6.m128_i32[0] = 1048576000;
      if ( v45 != v71 )
        goto LABEL_42;
    }
  }
LABEL_43:
  v55 = setup_tone_curves(vi->toneatt, vi->tone_centerboost, v26, vi->tone_decay, v6.m128_f32[0]);
  v56 = v80;
  v80->tonecurves = v55;
  v57 = (float **)malloc(0x18u);
  v56->noiseoffset = v57;
  v58 = size;
  v59 = (float *)malloc(size);
  *v57 = v59;
  v60 = (float *)malloc(v58);
  v57[1] = v60;
  v61 = (float *)malloc(v58);
  v57[2] = v61;
  if ( v78[0] > 0 )
  {
    v62 = v61;
    v63 = *(double *)v72.m128_u64 + *(double *)v72.m128_u64;
    v64 = v80->vi;
    v65 = 0;
    v73 = *(double *)v72.m128_u64 + *(double *)v72.m128_u64;
    do
    {
      v66 = log(((double)(int)v65 + 0.5) * v76.m128d_f64[0] / v63);
      *(float *)&v66 = v66 * 1.442695021629333 + -5.965784072875977 + v66 * 1.442695021629333 + -5.965784072875977;
      *(float *)&v66 = fminf(16.0, fmaxf(0.0, *(float *)&v66));
      v67 = (int)*(float *)&v66;
      *(float *)&v66 = *(float *)&v66 - (float)(int)*(float *)&v66;
      v68 = 1.0 - *(float *)&v66;
      v69 = (float)(v64->noiseoff[0][v67 + 1] * *(float *)&v66) + v64->noiseoff[0][v67] * v68;
      v59[v65] = v69;
      v70 = (float)(v64->noiseoff[1][v67 + 1] * *(float *)&v66) + v64->noiseoff[1][v67] * v68;
      v60[v65] = v70;
      v63 = v73;
      *(float *)&v66 = (float)(*(float *)&v66 * v64->noiseoff[2][v67 + 1]) + v64->noiseoff[2][v67] * v68;
      v62[v65++] = *(float *)&v66;
    }
    while ( v23 != v65 );
  }
}


// Address: 0x24d3ab0 | Name: setup_tone_curves
// bad sp value at call has been detected, the output may be wrong!
float ***__fastcall setup_tone_curves(
        float *curveatt_dB,
        float a2,
        __m128 binHz,
        int n,
        __m128 center_boost,
        float center_decay_rate)
{
  signed __int64 v6; // r13
  char *v7; // r15
  float *v8; // r14
  double v9; // rbx
  __m128i v10; // xmm4
  __m128i v11; // xmm5
  float *v12; // rdi
  const float *v13; // rdx
  __m128i v14; // xmm6
  __int64 v15; // rsi
  __int64 i; // rax
  __m128i v17; // xmm0
  __m128i v18; // xmm1
  __m128i v19; // xmm1
  __m128i v20; // xmm1
  double v21; // r14
  __m128i si128; // xmm15
  __m128i v23; // xmm14
  __m128 v24; // xmm8
  __m128 v25; // xmm12
  __m128 v26; // xmm11
  __m128 v27; // xmm10
  __int64 v28; // r14
  __int64 v29; // rax
  __int64 k; // rcx
  __m128i v31; // xmm0
  __int64 v32; // rdx
  __m128i v33; // xmm1
  __m128i v34; // xmm2
  __m128i v35; // xmm13
  __m128i v36; // xmm9
  __m128 v37; // xmm4
  __m128 v38; // xmm3
  __m128i v39; // xmm5
  __m128i v40; // xmm6
  __m128 v41; // xmm6
  __m128 v42; // xmm3
  __m128i v43; // xmm4
  __m128i v44; // xmm5
  __m128 v45; // xmm6
  __m128 v46; // xmm3
  __m128 v47; // xmm4
  float *v48; // r12
  unsigned __int64 v49; // rcx
  int v50; // eax
  __m128 v51; // xmm0
  __m128 v52; // xmm0
  unsigned __int64 v53; // rbx
  __m128 *v54; // rax
  double v55; // rcx
  __m128 v56; // xmm0
  __m128 v57; // xmm0
  __int64 ii; // rax
  float v59; // xmm0_4
  __m128i v60; // xmm0
  float *v61; // rdi
  float *v62; // rax
  float *v63; // rcx
  __int64 v64; // rdx
  __int64 v65; // r14
  double v66; // rbx
  __int64 jj; // rsi
  float v68; // xmm0_4
  __m128i v69; // xmm0
  __int64 kk; // rsi
  float v71; // xmm0_4
  __m128i v72; // xmm0
  unsigned __int64 v73; // rax
  __int64 v74; // r14
  int v75; // eax
  signed __int64 v76; // r12
  double v77; // xmm0_8
  int v78; // ebx
  double v79; // xmm0_8
  float v80; // xmm1_4
  int v81; // ebx
  double v82; // xmm0_8
  int v83; // esi
  int v84; // edx
  __int64 v85; // rdx
  __int64 mm; // rcx
  __int64 v87; // rbx
  float *v88; // rsi
  __int64 v89; // rdx
  __int64 v90; // rax
  __int64 v91; // rax
  __int128 v92; // xmm0
  __int64 v93; // rcx
  char *v94; // rax
  __int64 v95; // rcx
  __int64 v96; // rcx
  __int64 v97; // r14
  signed __int64 v98; // r12
  int v99; // ebx
  double v100; // xmm0_8
  double v101; // xmm0_8
  int v102; // r8d
  int v103; // eax
  __int64 v104; // rsi
  unsigned __int64 v105; // rcx
  __m128 v106; // xmm0
  unsigned __int64 v107; // rcx
  unsigned __int64 v108; // rdx
  __m128 v109; // xmm1
  char *v110; // rsi
  __int64 v111; // rdi
  __m128i v112; // xmm2
  float v113; // xmm0_4
  __int64 v114; // rax
  signed __int64 v115; // rcx
  unsigned __int64 v116; // rax
  __int64 v117; // rdx
  float *v118; // r12
  __int64 v119; // r14
  signed __int64 v120; // rbx
  int v121; // r12d
  double v122; // xmm0_8
  double v123; // xmm0_8
  int v124; // r9d
  int v125; // eax
  __int64 v126; // rsi
  unsigned __int64 v127; // r8
  __m128 v128; // xmm0
  unsigned __int64 v129; // r8
  unsigned __int64 v130; // rdx
  __m128 v131; // xmm1
  char *v132; // rsi
  __int64 v133; // rdi
  __m128i v134; // xmm2
  float v135; // xmm0_4
  __int64 v136; // rax
  signed __int64 v137; // rcx
  unsigned __int64 v138; // rax
  __int64 v139; // rdx
  __int64 nn; // rbx
  double v141; // xmm0_8
  int v142; // eax
  int v143; // xmm0_4
  int v144; // ecx
  unsigned __int64 v145; // rdx
  int v146; // eax
  __int64 v147; // rcx
  float workc[17][8][56]; // [rsp+0h] [rbp-8000h] BYREF
  float ath[56]; // [rsp+7700h] [rbp-900h] BYREF
  float athc[8][56]; // [rsp+77E0h] [rbp-820h] BYREF
  __int64 v152; // [rsp+7EE8h] [rbp-118h]
  __int64 v153; // [rsp+7EF0h] [rbp-110h]
  __int64 v154; // [rsp+7EF8h] [rbp-108h]
  unsigned __int64 v155; // [rsp+7F00h] [rbp-100h]
  __int64 v156; // [rsp+7F08h] [rbp-F8h]
  char *v157; // [rsp+7F10h] [rbp-F0h]
  __int64 v158; // [rsp+7F18h] [rbp-E8h]
  __m128 v159; // [rsp+7F20h] [rbp-E0h]
  __m128 v160; // [rsp+7F30h] [rbp-D0h]
  float ***ret; // [rsp+7F48h] [rbp-B8h]
  __m128 center_decay_ratea; // [rsp+7F50h] [rbp-B0h]
  int hi_curve; // [rsp+7F60h] [rbp-A0h]
  int lo_curve; // [rsp+7F64h] [rbp-9Ch]
  double v165; // [rsp+7F68h] [rbp-98h]
  __m128 center_boosta; // [rsp+7F70h] [rbp-90h]
  double v167; // [rsp+7F80h] [rbp-80h]
  __int64 v168; // [rsp+7F88h] [rbp-78h]
  float *curveatt_dBa; // [rsp+7F90h] [rbp-70h]
  int v170; // [rsp+7F9Ch] [rbp-64h]
  void *dest; // [rsp+7FA0h] [rbp-60h]
  __int64 v172; // [rsp+7FA8h] [rbp-58h]
  float *v173; // [rsp+7FB0h] [rbp-50h]
  float binHza; // [rsp+7FB8h] [rbp-48h]
  int lo_bin; // [rsp+7FBCh] [rbp-44h]
  double j; // [rsp+7FC0h] [rbp-40h]
  __int64 m; // [rsp+7FC8h] [rbp-38h]
  unsigned __int64 v178; // [rsp+7FD0h] [rbp-30h]

  center_decay_ratea = center_boost;
  center_boosta = binHz;
  binHza = a2;
  curveatt_dBa = curveatt_dB;
  v178 = __readfsqword(0x28u);
  lo_bin = n;
  v6 = n;
  v7 = (char *)workc - ((4LL * n + 15) & 0xFFFFFFFFFFFFFFF0LL);
  ret = (float ***)malloc(0x88u);
  v8 = workc[0][0];
  v9 = 0.0;
  memset(workc, 0, sizeof(workc));
  v10 = _mm_shuffle_epi32(_mm_cvtsi32_si128(center_boosta.m128_f32[0] > 0.0), 0);
  v11 = _mm_shuffle_epi32(_mm_cvtsi32_si128(center_boosta.m128_f32[0] < 0.0), 0);
  v12 = &workc[0][1][1];
  v13 = &ATH[3];
  v14 = _mm_cvtsi32_si128(0xC1F00000);
  v15 = 0;
  center_decay_ratea = _mm_shuffle_ps(center_decay_ratea, center_decay_ratea, 0);
  center_boosta = _mm_shuffle_ps(center_boosta, center_boosta, 0);
  v160 = (__m128)v10;
  v159 = (__m128)v11;
  do
  {
    v172 = (__int64)v8;
    for ( i = 0; i != 56; ++i )
    {
      v17 = v14;
      if ( (unsigned __int64)(*(_QWORD *)&v9 + i) <= 0x57 )
        v17 = _mm_cvtsi32_si128(LODWORD(v13[i - 3]));
      if ( (unsigned __int64)(*(_QWORD *)&v9 + i + 1) >= 0x58 )
      {
        if ( *(float *)v17.m128i_i32 > *(float *)v14.m128i_i32 )
          v17 = v14;
      }
      else
      {
        v18 = _mm_cvtsi32_si128(LODWORD(v13[i - 2]));
        if ( *(float *)v17.m128i_i32 > *(float *)v18.m128i_i32 )
          v17 = v18;
      }
      if ( (unsigned __int64)(*(_QWORD *)&v9 + i + 2) >= 0x58 )
      {
        if ( *(float *)v17.m128i_i32 > *(float *)v14.m128i_i32 )
          v17 = v14;
      }
      else
      {
        v19 = _mm_cvtsi32_si128(LODWORD(v13[i - 1]));
        if ( *(float *)v17.m128i_i32 > *(float *)v19.m128i_i32 )
          v17 = v19;
      }
      if ( (unsigned __int64)(*(_QWORD *)&v9 + i + 3) >= 0x58 )
      {
        if ( *(float *)v17.m128i_i32 > *(float *)v14.m128i_i32 )
          v17 = v14;
      }
      else
      {
        v20 = _mm_cvtsi32_si128(LODWORD(v13[i]));
        if ( *(float *)v17.m128i_i32 > *(float *)v20.m128i_i32 )
          v17 = v20;
      }
      LODWORD(ath[i]) = _mm_cvtsi128_si32(v17);
    }
    v168 = (__int64)v13;
    v173 = v12;
    v167 = v9;
    dest = workc[v15];
    m = v15;
    *(_QWORD *)&j = tonemasks[v15];
    memcpy(workc[v15][2], *(const void **)&j, sizeof(workc[v15][2]));
    memcpy(workc[v15][3], tonemasks[v15][1], sizeof(workc[v15][3]));
    memcpy(workc[v15][4], tonemasks[v15][2], sizeof(workc[v15][4]));
    memcpy(workc[v15][5], tonemasks[v15][3], sizeof(workc[v15][5]));
    memcpy(workc[v15][6], tonemasks[v15][4], sizeof(workc[v15][6]));
    memcpy(workc[v15][7], tonemasks[v15][5], sizeof(workc[v15][7]));
    v21 = j;
    memcpy(dest, *(const void **)&j, 0xE0u);
    memcpy(workc[v15][1], *(const void **)&v21, sizeof(workc[v15][1]));
    si128 = _mm_load_si128((const __m128i *)&xmmword_3E60F0);
    v23 = _mm_load_si128((const __m128i *)&xmmword_3E5800);
    v24 = v159;
    v25 = v160;
    v26 = center_boosta;
    v27 = center_decay_ratea;
    v28 = v172;
    v29 = v172;
    for ( k = 0; k != 8; ++k )
    {
      v31 = _mm_slli_si128((__m128i)1uLL, 8);
      v32 = 0;
      v33 = _mm_load_si128((const __m128i *)&xmmword_3E8E00);
      v34 = _mm_load_si128((const __m128i *)&xmmword_3E95D0);
      v35 = _mm_load_si128((const __m128i *)&xmmword_3E85D0);
      v36 = _mm_load_si128((const __m128i *)&xmmword_3E9690);
      do
      {
        v37 = (__m128)_mm_sub_epi64(v23, v33);
        v38 = (__m128)_mm_sub_epi64(v23, v31);
        v39 = _mm_xor_si128((__m128i)v38, si128);
        v40 = _mm_cmpgt_epi32(si128, v39);
        v41 = (__m128)_mm_or_si128(
                        _mm_shuffle_epi32(v40, 245),
                        _mm_and_si128(_mm_shuffle_epi32(_mm_cmpeq_epi32(v39, si128), 245), _mm_shuffle_epi32(v40, 160)));
        v42 = _mm_shuffle_ps(v38, v37, 136);
        v43 = _mm_xor_si128((__m128i)v37, si128);
        v44 = _mm_cmpgt_epi32(si128, v43);
        v45 = _mm_shuffle_ps(
                v41,
                (__m128)_mm_or_si128(
                          _mm_shuffle_epi32(v44, 245),
                          _mm_and_si128(
                            _mm_shuffle_epi32(_mm_cmpeq_epi32(v43, si128), 245),
                            _mm_shuffle_epi32(v44, 160))),
                136);
        v46 = _mm_add_ps(
                _mm_mul_ps(
                  _mm_cvtepi32_ps((__m128i)_mm_or_ps(
                                             _mm_andnot_ps(v45, v42),
                                             (__m128)_mm_and_si128(
                                                       _mm_add_epi32(v34, (__m128i)xmmword_3E6A20),
                                                       (__m128i)v45))),
                  v27),
                v26);
        v47 = (__m128)_mm_andnot_si128(
                        _mm_srai_epi32(
                          _mm_slli_epi32((__m128i)_mm_and_ps(_mm_cmplt_ps(v46, (__m128)xmmword_3E5050), v25), 0x1Fu),
                          0x1Fu),
                        (__m128i)v46);
        *(__m128 *)(v29 + 4 * v32) = _mm_add_ps(
                                       (__m128)_mm_andnot_si128(
                                                 _mm_srai_epi32(
                                                   _mm_slli_epi32(
                                                     (__m128i)_mm_and_ps(_mm_cmplt_ps((__m128)0LL, v47), v24),
                                                     0x1Fu),
                                                   0x1Fu),
                                                 (__m128i)v47),
                                       *(__m128 *)(v29 + 4 * v32));
        v32 += 4;
        v31 = _mm_add_epi64(v31, v35);
        v33 = _mm_add_epi64(v33, v35);
        v34 = _mm_add_epi32(v34, v36);
      }
      while ( v32 != 56 );
      v29 += 224;
    }
    v165 = curveatt_dBa[m] + 100.0;
    v48 = athc[0];
    *(double *)&v49 = 0.0;
    do
    {
      j = *(double *)&v49;
      v50 = 2;
      if ( v49 > 2 )
        v50 = v49;
      v51 = 0;
      *(double *)v51.m128_u64 = (double)v50 * -10.0 + v165 + -30.0;
      v51.m128_f32[0] = *(double *)v51.m128_u64;
      v52 = _mm_shuffle_ps(v51, v51, 0);
      v53 = 224 * v49;
      v54 = (__m128 *)dest;
      *(__m128 *)((char *)dest + v53) = _mm_add_ps(*((__m128 *)dest + 14 * v49), v52);
      v54[v53 / 0x10 + 1] = _mm_add_ps(v54[14 * v49 + 1], v52);
      v54[v53 / 0x10 + 2] = _mm_add_ps(v54[14 * v49 + 2], v52);
      v54[v53 / 0x10 + 3] = _mm_add_ps(v54[14 * v49 + 3], v52);
      v54[v53 / 0x10 + 4] = _mm_add_ps(v54[14 * v49 + 4], v52);
      v54[v53 / 0x10 + 5] = _mm_add_ps(v54[14 * v49 + 5], v52);
      v54[v53 / 0x10 + 6] = _mm_add_ps(v54[14 * v49 + 6], v52);
      v54[v53 / 0x10 + 7] = _mm_add_ps(v54[14 * v49 + 7], v52);
      v54[v53 / 0x10 + 8] = _mm_add_ps(v54[14 * v49 + 8], v52);
      v54[v53 / 0x10 + 9] = _mm_add_ps(v54[14 * v49 + 9], v52);
      v54[v53 / 0x10 + 10] = _mm_add_ps(v54[14 * v49 + 10], v52);
      v54[v53 / 0x10 + 11] = _mm_add_ps(v54[14 * v49 + 11], v52);
      v54[v53 / 0x10 + 12] = _mm_add_ps(v54[14 * v49 + 12], v52);
      v54[v53 / 0x10 + 13] = _mm_add_ps(v52, v54[14 * v49 + 13]);
      memcpy(athc[v49], ath, sizeof(float[56]));
      v55 = j;
      v56 = 0;
      *(double *)v56.m128_u64 = (float)((float)SLODWORD(j) * -10.0) + 100.0 + -30.0;
      v56.m128_f32[0] = *(double *)v56.m128_u64;
      v57 = _mm_shuffle_ps(v56, v56, 0);
      *(__m128 *)&athc[v53 / 0xE0][0] = _mm_add_ps(*(__m128 *)&athc[v53 / 0xE0][0], v57);
      *(__m128 *)&athc[v53 / 0xE0][4] = _mm_add_ps(*(__m128 *)&athc[v53 / 0xE0][4], v57);
      *(__m128 *)&athc[v53 / 0xE0][8] = _mm_add_ps(*(__m128 *)&athc[v53 / 0xE0][8], v57);
      *(__m128 *)&athc[v53 / 0xE0][12] = _mm_add_ps(*(__m128 *)&athc[v53 / 0xE0][12], v57);
      *(__m128 *)&athc[v53 / 0xE0][16] = _mm_add_ps(*(__m128 *)&athc[v53 / 0xE0][16], v57);
      *(__m128 *)&athc[v53 / 0xE0][20] = _mm_add_ps(*(__m128 *)&athc[v53 / 0xE0][20], v57);
      *(__m128 *)&athc[v53 / 0xE0][24] = _mm_add_ps(*(__m128 *)&athc[v53 / 0xE0][24], v57);
      *(__m128 *)&athc[v53 / 0xE0][28] = _mm_add_ps(*(__m128 *)&athc[v53 / 0xE0][28], v57);
      *(__m128 *)&athc[v53 / 0xE0][32] = _mm_add_ps(*(__m128 *)&athc[v53 / 0xE0][32], v57);
      *(__m128 *)&athc[v53 / 0xE0][36] = _mm_add_ps(*(__m128 *)&athc[v53 / 0xE0][36], v57);
      *(__m128 *)&athc[v53 / 0xE0][40] = _mm_add_ps(*(__m128 *)&athc[v53 / 0xE0][40], v57);
      *(__m128 *)&athc[v53 / 0xE0][44] = _mm_add_ps(*(__m128 *)&athc[v53 / 0xE0][44], v57);
      *(__m128 *)&athc[v53 / 0xE0][48] = _mm_add_ps(*(__m128 *)&athc[v53 / 0xE0][48], v57);
      *(__m128 *)&athc[v53 / 0xE0][52] = _mm_add_ps(v57, *(__m128 *)&athc[v53 / 0xE0][52]);
      for ( ii = 1; ii != 57; ii += 2 )
      {
        v59 = *(float *)(v28 + 4 * ii - 4);
        if ( v59 > v48[ii - 1] )
          v48[ii - 1] = v59;
        v60 = _mm_cvtsi32_si128(*(_DWORD *)(v28 + 4 * ii));
        if ( *(float *)v60.m128i_i32 > v48[ii] )
          LODWORD(v48[ii]) = _mm_cvtsi128_si32(v60);
      }
      v49 = *(_QWORD *)&v55 + 1LL;
      v28 += 224;
      v48 += 56;
    }
    while ( v49 != 8 );
    v61 = v173;
    v62 = v173;
    v63 = &athc[1][1];
    v64 = 1;
    v65 = v172;
    v66 = v167;
    v14 = _mm_cvtsi32_si128(0xC1F00000);
    do
    {
      for ( jj = 0; jj != 56; jj += 2 )
      {
        v68 = v63[jj - 57];
        if ( v63[jj - 1] > v68 )
          v63[jj - 1] = v68;
        v69 = _mm_cvtsi32_si128(LODWORD(v63[jj - 56]));
        if ( v63[jj] > *(float *)v69.m128i_i32 )
          LODWORD(v63[jj]) = _mm_cvtsi128_si32(v69);
      }
      for ( kk = 0; kk != 56; kk += 2 )
      {
        v71 = v63[kk - 1];
        if ( v62[kk - 1] > v71 )
          v62[kk - 1] = v71;
        v72 = _mm_cvtsi32_si128(LODWORD(v63[kk]));
        if ( v62[kk] > *(float *)v72.m128i_i32 )
          LODWORD(v62[kk]) = _mm_cvtsi128_si32(v72);
      }
      ++v64;
      v63 += 56;
      v62 += 56;
    }
    while ( v64 != 8 );
    v15 = m + 1;
    v13 = (const float *)(v168 + 16);
    *(_QWORD *)&v9 = *(_QWORD *)&v66 + 4LL;
    v8 = (float *)(v65 + 1792);
    v12 = v61 + 448;
  }
  while ( m != 16 );
  j = binHza;
  v153 = (unsigned int)v6;
  v154 = (unsigned int)v6 & 0xFFFFFFF8;
  v155 = v154 - 8;
  v73 = (unsigned __int64)(v154 - 8) >> 3;
  curveatt_dBa = (float *)-v6;
  v158 = (((_BYTE)v73 + 1) & 7) - v73 - 1;
  v157 = v7 + 16;
  v156 = ((_BYTE)v73 + 1) & 7;
  v74 = 32 * v156;
  v160.m128_u64[0] = (unsigned __int64)(v7 + 4);
  v75 = -1;
  v76 = 0;
  v168 = 32 * v156;
  do
  {
    v170 = v75;
    v159.m128_u64[0] = (unsigned __int64)malloc(0x40u);
    ret[v76] = (float **)v159.m128_u64[0];
    v167 = (double)(int)v76 * 0.5;
    v77 = exp((v167 + 5.965784072875977) * 0.6931470036506653);
    v78 = (int)floor(v77 / j);
    v79 = log((float)((float)((float)v78 * binHza) + 1.0));
    v80 = (float)(v78 + 1);
    v81 = (int)ceil(v79 * 1.442695021629333 + -5.965784072875977 + v79 * 1.442695021629333 + -5.965784072875977);
    v82 = log((float)(v80 * binHza));
    v83 = (int)floor(v82 * 1.442695021629333 + -5.965784072875977 + v82 * 1.442695021629333 + -5.965784072875977);
    v84 = v81;
    if ( v76 < v81 )
      v84 = v76;
    if ( v84 < 0 )
      v84 = 0;
    lo_curve = v84;
    if ( v83 >= 17 )
      v83 = 16;
    center_boosta.m128_u64[0] = v76 + 1;
    v85 = (unsigned int)~v170;
    if ( v81 <= (int)v85 )
      v85 = (unsigned int)v81;
    if ( (int)v85 < 0 )
      v85 = 0;
    v152 = v85;
    hi_curve = v83;
    center_decay_ratea.m128_u64[0] = v83;
    for ( mm = 0; mm != 8; mm = v147 + 1 )
    {
      v87 = mm;
      v88 = (float *)malloc(0xE8u);
      m = v87;
      *(_QWORD *)(v159.m128_u64[0] + 8 * v87) = v88;
      v89 = v153;
      if ( lo_bin <= 0 )
        goto LABEL_75;
      if ( (unsigned int)lo_bin > 7 )
      {
        if ( v155 >= 0x38 )
        {
          v93 = v158;
          v91 = 0;
          v92 = xmmword_3EB0D0;
          do
          {
            *(_OWORD *)&v7[4 * v91] = xmmword_3EB0D0;
            *(_OWORD *)&v7[4 * v91 + 16] = xmmword_3EB0D0;
            *(_OWORD *)&v7[4 * v91 + 32] = xmmword_3EB0D0;
            *(_OWORD *)&v7[4 * v91 + 48] = xmmword_3EB0D0;
            *(_OWORD *)&v7[4 * v91 + 64] = xmmword_3EB0D0;
            *(_OWORD *)&v7[4 * v91 + 80] = xmmword_3EB0D0;
            *(_OWORD *)&v7[4 * v91 + 96] = xmmword_3EB0D0;
            *(_OWORD *)&v7[4 * v91 + 112] = xmmword_3EB0D0;
            *(_OWORD *)&v7[4 * v91 + 128] = xmmword_3EB0D0;
            *(_OWORD *)&v7[4 * v91 + 144] = xmmword_3EB0D0;
            *(_OWORD *)&v7[4 * v91 + 160] = xmmword_3EB0D0;
            *(_OWORD *)&v7[4 * v91 + 176] = xmmword_3EB0D0;
            *(_OWORD *)&v7[4 * v91 + 192] = xmmword_3EB0D0;
            *(_OWORD *)&v7[4 * v91 + 208] = xmmword_3EB0D0;
            *(_OWORD *)&v7[4 * v91 + 224] = xmmword_3EB0D0;
            *(_OWORD *)&v7[4 * v91 + 240] = xmmword_3EB0D0;
            v91 += 64;
            v93 += 8;
          }
          while ( v93 );
          if ( v156 )
            goto LABEL_71;
        }
        else
        {
          v91 = 0;
          v92 = xmmword_3EB0D0;
          if ( !v156 )
            goto LABEL_73;
LABEL_71:
          v94 = &v157[4 * v91];
          v95 = 0;
          do
          {
            *(_OWORD *)&v94[v95 - 16] = v92;
            *(_OWORD *)&v94[v95] = v92;
            v95 += 32;
          }
          while ( v74 != v95 );
        }
LABEL_73:
        v90 = v154;
        if ( v154 == v89 )
          goto LABEL_75;
        goto LABEL_74;
      }
      v90 = 0;
      do
LABEL_74:
        *(_DWORD *)&v7[4 * v90++] = 1148829696;
      while ( v89 != v90 );
LABEL_75:
      v173 = v88;
      v96 = v152;
      if ( lo_curve > hi_curve )
        goto LABEL_122;
      do
      {
        v172 = v96;
        v165 = (double)(int)v96 * 0.5;
        v97 = 0;
        LODWORD(v98) = 0;
        do
        {
          v99 = v98;
          *(double *)&dest = (double)(int)v97 * 0.125 + v165;
          v100 = exp((*(double *)&dest + -2.0625 + 5.965784072875977) * 0.6931470036506653);
          LODWORD(v98) = (int)(v100 / j);
          v101 = exp((*(double *)&dest + -1.9375 + 5.965784072875977) * 0.6931470036506653);
          v102 = lo_bin;
          v103 = (int)(v101 / j + 1.0);
          if ( (int)v98 < 0 )
            LODWORD(v98) = 0;
          if ( (int)v98 > lo_bin )
            LODWORD(v98) = lo_bin;
          if ( (int)v98 > v99 )
            LODWORD(v98) = v99;
          if ( v103 < 0 )
            v103 = 0;
          if ( v103 > lo_bin )
            v103 = lo_bin;
          if ( (int)v98 < v103 && (int)v98 < lo_bin )
          {
            v104 = (int)v98;
            v105 = (int)v98 - (__int64)v103;
            if ( (int)v98 - v6 > v105 )
              v105 = (int)v98 - v6;
            v106 = (__m128)LODWORD(workc[v172][m][v97]);
            v107 = -(__int64)v105;
            if ( v107 < 4 )
            {
              v98 = (int)v98;
              do
              {
LABEL_104:
                if ( *(float *)&v7[4 * v98] > v106.m128_f32[0] )
                  *(_DWORD *)&v7[4 * v98] = v106.m128_i32[0];
                ++v98;
              }
              while ( v98 < v103 && v98 < v6 );
              goto LABEL_108;
            }
            v108 = v107 & 0xFFFFFFFFFFFFFFFCLL;
            v98 = (v107 & 0xFFFFFFFFFFFFFFFCLL) + (int)v98;
            v109 = _mm_shuffle_ps(v106, v106, 0);
            v110 = &v7[4 * v104];
            v111 = 0;
            do
            {
              v112 = (__m128i)_mm_cmplt_ps(v109, *(__m128 *)&v110[4 * v111]);
              if ( (_mm_cvtsi128_si32(v112) & 1) != 0 )
                *(_DWORD *)&v110[4 * v111] = v106.m128_i32[0];
              if ( (_mm_extract_epi16(v112, 2) & 1) != 0 )
                *(_DWORD *)&v110[4 * v111 + 4] = v106.m128_i32[0];
              if ( (_mm_extract_epi16(v112, 4) & 1) != 0 )
                *(_DWORD *)&v110[4 * v111 + 8] = v106.m128_i32[0];
              if ( (_mm_extract_epi16(v112, 6) & 1) != 0 )
                *(_DWORD *)&v110[4 * v111 + 12] = v106.m128_i32[0];
              v111 += 4;
            }
            while ( v108 != v111 );
            if ( v108 != v107 )
              goto LABEL_104;
          }
LABEL_108:
          ++v97;
        }
        while ( v97 != 56 );
        v74 = v168;
        if ( (int)v98 < v102 )
        {
          v113 = workc[v172][m][55];
          v114 = (int)v98;
          if ( (((_BYTE)v102 - (_BYTE)v98) & 1) != 0 )
          {
            if ( *(float *)&v7[4 * (int)v98] > v113 )
              *(float *)&v7[4 * (int)v98] = v113;
            v114 = (int)v98 + 1LL;
          }
          if ( (float *)~(__int64)(int)v98 != curveatt_dBa )
          {
            v115 = v6 - v114;
            v116 = v160.m128_u64[0] + 4 * v114;
            v117 = 0;
            do
            {
              if ( *(float *)(v116 + 4 * v117 - 4) > v113 )
                *(float *)(v116 + 4 * v117 - 4) = v113;
              if ( *(float *)(v116 + 4 * v117) > v113 )
                *(float *)(v116 + 4 * v117) = v113;
              v117 += 2;
            }
            while ( v115 != v117 );
          }
        }
        v96 = v172 + 1;
      }
      while ( v172 < center_decay_ratea.m128_i64[0] );
LABEL_122:
      v118 = v173;
      if ( center_boosta.m128_u64[0] <= 0x10 )
      {
        v119 = 0;
        LODWORD(v120) = 0;
        while ( 1 )
        {
          v121 = v120;
          *(double *)&dest = (double)(int)v119 * 0.125 + v167;
          v122 = exp((*(double *)&dest + -2.0625 + 5.965784072875977) * 0.6931470036506653);
          LODWORD(v120) = (int)(v122 / j);
          v123 = exp((*(double *)&dest + -1.9375 + 5.965784072875977) * 0.6931470036506653);
          v124 = lo_bin;
          v125 = (int)(v123 / j + 1.0);
          if ( (int)v120 < 0 )
            LODWORD(v120) = 0;
          if ( (int)v120 > lo_bin )
            LODWORD(v120) = lo_bin;
          if ( (int)v120 > v121 )
            LODWORD(v120) = v121;
          if ( v125 < 0 )
            v125 = 0;
          if ( v125 > lo_bin )
            v125 = lo_bin;
          if ( (int)v120 >= v125 || (int)v120 >= lo_bin )
          {
            v118 = v173;
          }
          else
          {
            v126 = (int)v120;
            v127 = (int)v120 - (__int64)v125;
            if ( (int)v120 - v6 > v127 )
              v127 = (int)v120 - v6;
            v128 = (__m128)LODWORD(workc[center_boosta.m128_u64[0]][m][v119]);
            v129 = -(__int64)v127;
            v118 = v173;
            if ( v129 >= 4 )
            {
              v130 = v129 & 0xFFFFFFFFFFFFFFFCLL;
              v120 = (v129 & 0xFFFFFFFFFFFFFFFCLL) + (int)v120;
              v131 = _mm_shuffle_ps(v128, v128, 0);
              v132 = &v7[4 * v126];
              v133 = 0;
              do
              {
                v134 = (__m128i)_mm_cmplt_ps(v131, *(__m128 *)&v132[4 * v133]);
                if ( (_mm_cvtsi128_si32(v134) & 1) != 0 )
                  *(_DWORD *)&v132[4 * v133] = v128.m128_i32[0];
                if ( (_mm_extract_epi16(v134, 2) & 1) != 0 )
                  *(_DWORD *)&v132[4 * v133 + 4] = v128.m128_i32[0];
                if ( (_mm_extract_epi16(v134, 4) & 1) != 0 )
                  *(_DWORD *)&v132[4 * v133 + 8] = v128.m128_i32[0];
                if ( (_mm_extract_epi16(v134, 6) & 1) != 0 )
                  *(_DWORD *)&v132[4 * v133 + 12] = v128.m128_i32[0];
                v133 += 4;
              }
              while ( v130 != v133 );
              if ( v130 == v129 )
                goto LABEL_156;
            }
            else
            {
              v120 = (int)v120;
            }
            do
            {
              if ( *(float *)&v7[4 * v120] > v128.m128_f32[0] )
                *(_DWORD *)&v7[4 * v120] = v128.m128_i32[0];
              ++v120;
            }
            while ( v120 < v125 && v120 < v6 );
          }
LABEL_156:
          if ( ++v119 == 56 )
          {
            v74 = v168;
            if ( (int)v120 < v124 )
            {
              v135 = workc[center_boosta.m128_u64[0]][m][55];
              v136 = (int)v120;
              if ( (((_BYTE)v124 - (_BYTE)v120) & 1) != 0 )
              {
                if ( *(float *)&v7[4 * (int)v120] > v135 )
                  *(float *)&v7[4 * (int)v120] = v135;
                v136 = (int)v120 + 1LL;
              }
              if ( (float *)~(__int64)(int)v120 != curveatt_dBa )
              {
                v137 = v6 - v136;
                v138 = v160.m128_u64[0] + 4 * v136;
                v139 = 0;
                do
                {
                  if ( *(float *)(v138 + 4 * v139 - 4) > v135 )
                    *(float *)(v138 + 4 * v139 - 4) = v135;
                  if ( *(float *)(v138 + 4 * v139) > v135 )
                    *(float *)(v138 + 4 * v139) = v135;
                  v139 += 2;
                }
                while ( v137 != v139 );
              }
            }
            break;
          }
        }
      }
      for ( nn = 0; nn != 56; ++nn )
      {
        v141 = exp(((double)(int)nn * 0.125 + v167 + -2.0 + 5.965784072875977) * 0.6931470036506653);
        v142 = (int)(v141 / j);
        if ( v142 < 0 || v142 >= lo_bin )
          v118[nn + 2] = -999.0;
        else
          v118[nn + 2] = *(float *)&v7[4 * v142];
      }
      v143 = 0;
      if ( v118[2] <= -200.0 )
      {
        v143 = 1065353216;
        if ( v118[3] <= -200.0 )
        {
          v143 = 0x40000000;
          if ( v118[4] <= -200.0 )
          {
            v143 = 1077936128;
            if ( v118[5] <= -200.0 )
            {
              v143 = 1082130432;
              if ( v118[6] <= -200.0 )
              {
                v143 = 1084227584;
                if ( v118[7] <= -200.0 )
                {
                  v143 = 1086324736;
                  if ( v118[8] <= -200.0 )
                  {
                    v143 = 1088421888;
                    if ( v118[9] <= -200.0 )
                    {
                      v143 = 1090519040;
                      if ( v118[10] <= -200.0 )
                      {
                        v143 = 1091567616;
                        if ( v118[11] <= -200.0 )
                        {
                          v143 = 1092616192;
                          if ( v118[12] <= -200.0 )
                          {
                            v143 = 1093664768;
                            if ( v118[13] <= -200.0 )
                            {
                              v143 = 1094713344;
                              if ( v118[14] <= -200.0 )
                              {
                                v143 = 1095761920;
                                if ( v118[15] <= -200.0 )
                                {
                                  v143 = 1096810496;
                                  if ( v118[16] <= -200.0 )
                                  {
                                    v143 = 1097859072;
                                    if ( v118[17] <= -200.0 )
                                      v143 = 1098907648;
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
      *(_DWORD *)v118 = v143;
      v144 = 54;
      v145 = 56;
      v146 = 55;
      while ( v118[v145 + 1] <= -200.0 )
      {
        if ( v118[v145] > -200.0 )
        {
          v146 = v144;
          break;
        }
        v146 -= 2;
        v145 -= 2LL;
        v144 -= 2;
        if ( v145 <= 0x12 )
          break;
      }
      v147 = m;
      v118[1] = (float)v146;
    }
    v75 = v170 - 1;
    v76 = center_boosta.m128_u64[0];
  }
  while ( center_boosta.m128_u64[0] != 17 );
  return ret;
}


// Address: 0x24d4e30 | Name: _vp_psy_clear
void __fastcall vp_psy_clear(vorbis_look_psy *p)
{
  float *ath; // rdi
  __int64 *octave; // rdi
  __int64 *bark; // rdi
  float ***tonecurves; // rax
  __int64 i; // rbx
  void **noiseoffset; // rax

  if ( p )
  {
    ath = p->ath;
    if ( ath )
      free(ath);
    octave = p->octave;
    if ( octave )
      free(octave);
    bark = p->bark;
    if ( bark )
      free(bark);
    tonecurves = p->tonecurves;
    if ( tonecurves )
    {
      for ( i = 0; ; ++i )
      {
        free(*tonecurves[i]);
        free(*((void **)p->tonecurves[i] + 1));
        free(*((void **)p->tonecurves[i] + 2));
        free(*((void **)p->tonecurves[i] + 3));
        free(*((void **)p->tonecurves[i] + 4));
        free(*((void **)p->tonecurves[i] + 5));
        free(*((void **)p->tonecurves[i] + 6));
        free(*((void **)p->tonecurves[i] + 7));
        free(p->tonecurves[i]);
        if ( i == 16 )
          break;
        tonecurves = p->tonecurves;
      }
      free(p->tonecurves);
    }
    noiseoffset = (void **)p->noiseoffset;
    if ( noiseoffset )
    {
      free(*noiseoffset);
      free(*((void **)p->noiseoffset + 1));
      free(*((void **)p->noiseoffset + 2));
      free(p->noiseoffset);
    }
    *(_OWORD *)&p->rate = 0;
    *(_OWORD *)&p->shiftoc = 0;
    *(_OWORD *)&p->bark = 0;
    *(_OWORD *)&p->ath = 0;
    *(_OWORD *)&p->tonecurves = 0;
    *(_OWORD *)&p->n = 0;
  }
}


// Address: 0x24d4f90 | Name: _vp_noisemask
void __fastcall vp_noisemask(vorbis_look_psy *p, float *logmdct, float *logmask)
{
  __int64 n; // r12
  const float *v6; // rbx
  __int64 v7; // r15
  __int64 v8; // rax
  unsigned __int64 v9; // rsi
  __int64 v10; // rcx
  __m128 v11; // xmm1
  __m128 v12; // xmm1
  __m128 v13; // xmm1
  vorbis_look_psy *v14; // r12
  __int64 i; // rax
  unsigned __int64 v16; // rsi
  __int64 v17; // rdx
  __m128 v18; // xmm1
  __m128 v19; // xmm1
  __m128 v20; // xmm1
  vorbis_info_psy *vi; // rax
  __int64 j; // rdx
  __int64 v23; // rsi
  __int64 v24; // [rsp+0h] [rbp-40h] BYREF
  vorbis_look_psy *pa; // [rsp+8h] [rbp-38h]
  unsigned __int64 v26; // [rsp+10h] [rbp-30h]

  v26 = __readfsqword(0x28u);
  n = p->n;
  v6 = (const float *)((char *)&v24 - ((4 * n + 15) & 0xFFFFFFFFFFFFFFF0LL));
  pa = p;
  bark_noise_hybridmp(n, p->bark, logmdct, logmask, 140.0, -1);
  v7 = (unsigned int)n;
  if ( n > 0 )
  {
    if ( (unsigned int)n < 8 )
    {
      v8 = 0;
      do
      {
LABEL_10:
        v6[v8] = logmdct[v8] - logmask[v8];
        ++v8;
      }
      while ( (unsigned int)n != v8 );
      goto LABEL_11;
    }
    v8 = (unsigned int)n & 0xFFFFFFF8;
    if ( v8 == 8 )
    {
      v10 = 0;
    }
    else
    {
      v9 = (((unsigned __int8)((unsigned __int64)(v8 - 8) >> 3) + 1) & 1) - (((unsigned __int64)(v8 - 8) >> 3) + 1);
      v10 = 0;
      do
      {
        v11 = _mm_sub_ps(*(__m128 *)&logmdct[v10 + 4], *(__m128 *)&logmask[v10 + 4]);
        *(__m128 *)&v6[v10] = _mm_sub_ps(*(__m128 *)&logmdct[v10], *(__m128 *)&logmask[v10]);
        *(__m128 *)&v6[v10 + 4] = v11;
        v12 = _mm_sub_ps(*(__m128 *)&logmdct[v10 + 12], *(__m128 *)&logmask[v10 + 12]);
        *(__m128 *)&v6[v10 + 8] = _mm_sub_ps(*(__m128 *)&logmdct[v10 + 8], *(__m128 *)&logmask[v10 + 8]);
        *(__m128 *)&v6[v10 + 12] = v12;
        v10 += 16;
        v9 += 2LL;
      }
      while ( v9 );
      if ( (((unsigned __int8)((unsigned __int64)(v8 - 8) >> 3) + 1) & 1) == 0 )
      {
LABEL_9:
        if ( v8 == (unsigned int)n )
          goto LABEL_11;
        goto LABEL_10;
      }
    }
    v13 = _mm_sub_ps(*(__m128 *)&logmdct[v10 + 4], *(__m128 *)&logmask[v10 + 4]);
    *(__m128 *)&v6[v10] = _mm_sub_ps(*(__m128 *)&logmdct[v10], *(__m128 *)&logmask[v10]);
    *(__m128 *)&v6[v10 + 4] = v13;
    goto LABEL_9;
  }
LABEL_11:
  v14 = pa;
  bark_noise_hybridmp(v7, pa->bark, v6, logmask, 0.0, pa->vi->noisewindowfixed);
  if ( (int)v7 <= 0 )
    return;
  if ( (unsigned int)v7 > 7 )
  {
    i = (unsigned int)v7 & 0xFFFFFFF8;
    if ( i == 8 )
    {
      v17 = 0;
    }
    else
    {
      v16 = (((unsigned __int8)((unsigned __int64)(i - 8) >> 3) + 1) & 1) - (((unsigned __int64)(i - 8) >> 3) + 1);
      v17 = 0;
      do
      {
        v18 = _mm_sub_ps(*(__m128 *)&logmdct[v17 + 4], *(__m128 *)&v6[v17 + 4]);
        *(__m128 *)&v6[v17] = _mm_sub_ps(*(__m128 *)&logmdct[v17], *(__m128 *)&v6[v17]);
        *(__m128 *)&v6[v17 + 4] = v18;
        v19 = _mm_sub_ps(*(__m128 *)&logmdct[v17 + 12], *(__m128 *)&v6[v17 + 12]);
        *(__m128 *)&v6[v17 + 8] = _mm_sub_ps(*(__m128 *)&logmdct[v17 + 8], *(__m128 *)&v6[v17 + 8]);
        *(__m128 *)&v6[v17 + 12] = v19;
        v17 += 16;
        v16 += 2LL;
      }
      while ( v16 );
      if ( (((unsigned __int8)((unsigned __int64)(i - 8) >> 3) + 1) & 1) == 0 )
      {
LABEL_19:
        if ( i == v7 )
          goto LABEL_21;
        goto LABEL_20;
      }
    }
    v20 = _mm_sub_ps(*(__m128 *)&logmdct[v17 + 4], *(__m128 *)&v6[v17 + 4]);
    *(__m128 *)&v6[v17] = _mm_sub_ps(*(__m128 *)&logmdct[v17], *(__m128 *)&v6[v17]);
    *(__m128 *)&v6[v17 + 4] = v20;
    goto LABEL_19;
  }
  for ( i = 0; i != v7; ++i )
LABEL_20:
    v6[i] = logmdct[i] - v6[i];
LABEL_21:
  vi = v14->vi;
  for ( j = 0; j != v7; ++j )
  {
    v23 = (unsigned int)(int)(logmask[j] + 0.5);
    if ( (int)v23 >= 40 )
      v23 = 39;
    if ( (int)v23 < 0 )
      v23 = 0;
    logmask[j] = v6[j] + vi->noisecompand[v23];
  }
}


// Address: 0x24d5290 | Name: bark_noise_hybridmp
void __fastcall bark_noise_hybridmp(
        __int64 n,
        unsigned __int64 *b,
        const float *f,
        float *noise,
        const float offset,
        unsigned int fixed)
{
  float *v6; // r9
  float *v7; // r10
  float *v8; // r11
  float *v9; // r14
  float *v10; // r13
  float v11; // xmm9_4
  float v12; // xmm10_4
  float v13; // xmm11_4
  __m128 v14; // xmm1
  float v15; // xmm10_4
  float v16; // xmm11_4
  float v17; // xmm10_4
  float v18; // xmm12_4
  __int64 v19; // rbx
  float v20; // xmm6_4
  float v21; // xmm13_4
  float v22; // xmm4_4
  float v23; // xmm3_4
  float v24; // xmm7_4
  unsigned __int64 v25; // rbx
  unsigned __int64 v26; // rax
  unsigned int v27; // edx
  __int64 v28; // r15
  float v29; // xmm4_4
  __int64 v30; // rax
  __m128 v31; // xmm2
  __m128 v32; // xmm1
  __m128 v33; // xmm6
  __m128 v34; // xmm3
  __m128 v35; // xmm1
  float v36; // xmm3_4
  unsigned __int64 v37; // rbx
  __int64 v38; // rax
  __int64 v39; // rdx
  __m128 v40; // xmm2
  __m128 v41; // xmm1
  __m128 v42; // xmm6
  __m128 v43; // xmm7
  __int64 v44; // rdx
  signed int v45; // r12d
  __int64 v46; // r15
  float v47; // xmm4_4
  __int64 v48; // rdi
  __int64 v49; // r15
  __m128 v50; // xmm1
  __m128 v51; // xmm7
  __m128 v52; // xmm2
  __m128 v53; // xmm5
  float v54; // xmm2_4
  int v55; // eax
  float *v56; // rsi
  __int64 v57; // rdx
  float *v58; // r9
  float *v59; // r10
  float *v60; // r11
  float *v61; // rbx
  float *v62; // rcx
  int v63; // r13d
  unsigned __int64 v64; // rdi
  float *v65; // rdx
  __int64 v66; // rax
  __m128 v67; // xmm1
  __m128 v68; // xmm5
  __m128 v69; // xmm2
  __m128 v70; // xmm6
  float v71; // xmm2_4
  float *v72; // rax
  int v73; // edi
  __int64 v74; // rcx
  float v75; // xmm5_4
  __int64 v76; // [rsp+0h] [rbp-60h] BYREF
  int fixeda; // [rsp+Ch] [rbp-54h]
  __int64 v78; // [rsp+10h] [rbp-50h]
  __int64 v79; // [rsp+18h] [rbp-48h]
  __int64 v80; // [rsp+20h] [rbp-40h]
  float *v81; // [rsp+28h] [rbp-38h]
  unsigned __int64 v82; // [rsp+30h] [rbp-30h]
  float v83; // [rsp+38h] [rbp-28h]

  v82 = __readfsqword(0x28u);
  v6 = (float *)((char *)&v76 - ((4LL * (int)n + 15) & 0xFFFFFFFFFFFFFFF0LL));
  v7 = v6;
  v8 = v6;
  v9 = v6;
  v10 = v6;
  v11 = 1.0;
  v12 = fmaxf(1.0, *f + offset);
  v13 = (float)(v12 * v12) * 0.5;
  v14.m128_i32[0] = 0;
  v15 = v12 * v13;
  v16 = v13 + 0.0;
  v17 = v15 + 0.0;
  *v6 = v16;
  *v6 = v16;
  *v6 = 0.0;
  v83 = v17;
  *v6 = 0.0;
  if ( (int)n >= 2 )
  {
    v18 = 0.0;
    v19 = 1;
    v20 = 1.0;
    v21 = 0.0;
    v22 = v16;
    do
    {
      v23 = fmaxf(1.0, f[v19] + offset);
      v22 = v22 + (float)(v23 * v23);
      v24 = v20 * (float)(v23 * v23);
      v16 = v16 + v24;
      v21 = v21 + (float)(v20 * v24);
      v17 = v17 + (float)((float)(v23 * v23) * v23);
      v18 = v18 + (float)(v24 * v23);
      v6[v19] = v22;
      v6[v19] = v16;
      v6[v19] = v21;
      v6[v19] = v17;
      v6[v19++] = v18;
      v20 = v20 + 1.0;
    }
    while ( (unsigned int)n != v19 );
  }
  v25 = *b;
  v26 = *b >> 16;
  v27 = (unsigned __int16)*b;
  LODWORD(v28) = 0;
  if ( (v26 & 0x80000000) == 0LL || (int)v27 >= (int)n )
  {
    v36 = 0.0;
    v29 = 0.0;
    if ( (int)v27 >= (int)n )
      goto LABEL_14;
    goto LABEL_12;
  }
  v29 = 0.0;
  v28 = 0;
  do
  {
    v30 = (__int64)(0xFFFFFFFF00000000LL * v26) >> 30;
    v31 = (__m128)LODWORD(v6[v27]);
    v31.m128_f32[0] = v31.m128_f32[0] - *(float *)((char *)v6 + v30);
    v32 = (__m128)LODWORD(v6[v27]);
    v32.m128_f32[0] = v32.m128_f32[0] + *(float *)((char *)v6 + v30);
    v33 = (__m128)LODWORD(v6[v27]);
    v33.m128_f32[0] = v33.m128_f32[0] - *(float *)((char *)v6 + v30);
    v34 = _mm_add_ps(
            _mm_unpacklo_ps((__m128)*(unsigned int *)((char *)v6 + v30), (__m128)*(unsigned int *)((char *)v6 + v30)),
            _mm_unpacklo_ps((__m128)LODWORD(v6[v27]), (__m128)LODWORD(v6[v27])));
    v35 = _mm_mul_ps(_mm_shuffle_ps(v32, v32, 224), v34);
    v36 = (float)(_mm_shuffle_ps(v34, v34, 229).m128_f32[0] * v33.m128_f32[0])
        - (float)(v31.m128_f32[0] * v34.m128_f32[0]);
    v14 = _mm_sub_ps(v35, _mm_mul_ps(_mm_shuffle_ps(v31, v31, 224), _mm_unpacklo_ps(v33, v31)));
    v11 = _mm_shuffle_ps(v14, v14, 229).m128_f32[0];
    noise[v28] = fmaxf(0.0, (float)((float)(v29 * v36) + v14.m128_f32[0]) / v11) - offset;
    v29 = v29 + 1.0;
    v37 = b[++v28];
    v26 = v37 >> 16;
    if ( ((v37 >> 16) & 0x80000000) == 0LL )
      break;
    v27 = (unsigned __int16)v37;
  }
  while ( (unsigned __int16)v37 < (int)n );
  v25 = b[(unsigned int)v28];
  v27 = (unsigned __int16)v25;
  if ( (unsigned __int16)v25 < (int)n )
  {
LABEL_12:
    v28 = (unsigned int)v28;
    do
    {
      v38 = v27;
      v39 = (int)(v25 >> 16);
      v40 = (__m128)LODWORD(v6[v38]);
      v40.m128_f32[0] = v40.m128_f32[0] - v6[v39];
      v41 = (__m128)LODWORD(v6[v38]);
      v41.m128_f32[0] = v41.m128_f32[0] - v6[v39];
      v42 = (__m128)LODWORD(v6[v38]);
      v42.m128_f32[0] = v42.m128_f32[0] - v6[v39];
      v43 = _mm_sub_ps(
              _mm_unpacklo_ps((__m128)LODWORD(v6[v38]), (__m128)LODWORD(v6[v38])),
              _mm_unpacklo_ps((__m128)LODWORD(v6[v39]), (__m128)LODWORD(v6[v39])));
      v36 = (float)(_mm_shuffle_ps(v43, v43, 229).m128_f32[0] * v42.m128_f32[0])
          - (float)(v40.m128_f32[0] * v43.m128_f32[0]);
      v14 = _mm_sub_ps(
              _mm_mul_ps(_mm_shuffle_ps(v41, v41, 224), v43),
              _mm_mul_ps(_mm_shuffle_ps(v40, v40, 224), _mm_unpacklo_ps(v42, v40)));
      v11 = _mm_shuffle_ps(v14, v14, 229).m128_f32[0];
      noise[v28] = fmaxf(0.0, (float)((float)(v29 * v36) + v14.m128_f32[0]) / v11) - offset;
      v29 = v29 + 1.0;
      v25 = b[++v28];
      v27 = (unsigned __int16)v25;
    }
    while ( (unsigned __int16)v25 < (int)n );
  }
LABEL_14:
  if ( (int)v28 < (int)n )
  {
    v44 = 0;
    do
    {
      noise[(unsigned int)v28 + v44] = fmaxf(0.0, (float)((float)(v36 * v29) + v14.m128_f32[0]) / v11) - offset;
      v29 = v29 + 1.0;
      ++v44;
    }
    while ( (_DWORD)n - (_DWORD)v28 != (_DWORD)v44 );
  }
  if ( (int)fixed > 0 )
  {
    v45 = fixed >> 1;
    if ( (int)((fixed >> 1) - fixed) < 0 )
    {
      v79 = n;
      v80 = fixed + ~v45;
      fixeda = fixed;
      v78 = -(__int64)(fixed - v45);
      v48 = 4LL * (int)((fixed >> 1) - fixed);
      v47 = 0.0;
      v49 = 0;
      v76 = fixed >> 1;
      v81 = noise;
      do
      {
        v50 = (__m128)LODWORD(v6[v45]);
        v50.m128_f32[0] = v50.m128_f32[0] + v6[v48 / 0xFFFFFFFFFFFFFFFCLL + v49];
        v51 = _mm_add_ps(
                _mm_unpacklo_ps(
                  (__m128)LODWORD(v6[v48 / 0xFFFFFFFFFFFFFFFCLL + v49]),
                  (__m128)LODWORD(v6[v48 / 0xFFFFFFFFFFFFFFFCLL + v49])),
                _mm_unpacklo_ps((__m128)LODWORD(v6[v45]), (__m128)LODWORD(v6[v45])));
        v52 = _mm_sub_ps(
                _mm_unpacklo_ps((__m128)LODWORD(v6[v45]), (__m128)LODWORD(v6[v45])),
                _mm_unpacklo_ps(
                  (__m128)LODWORD(v6[v48 / 0xFFFFFFFFFFFFFFFCLL + v49]),
                  (__m128)LODWORD(v6[v48 / 0xFFFFFFFFFFFFFFFCLL + v49])));
        v53 = _mm_mul_ps(v52, v51);
        v36 = _mm_shuffle_ps(v53, v53, 229).m128_f32[0] - v53.m128_f32[0];
        v14 = _mm_sub_ps(
                _mm_mul_ps(_mm_shuffle_ps(v50, v50, 224), v51),
                _mm_mul_ps(_mm_shuffle_ps(v52, v52, 225), _mm_shuffle_ps(v52, v52, 224)));
        v11 = _mm_shuffle_ps(v14, v14, 229).m128_f32[0];
        v54 = (float)((float)((float)(v47 * v36) + v14.m128_f32[0]) / v11) - offset;
        if ( *noise > v54 )
          *noise = v54;
        v47 = v47 + 1.0;
        ++noise;
        --v49;
        ++v45;
      }
      while ( v78 != v49 );
      v46 = (unsigned int)(v80 + 1);
      n = v79;
      noise = v81;
      fixed = fixeda;
      v45 = v76;
    }
    else
    {
      v46 = 0;
      v47 = 0.0;
    }
    v55 = v46 + v45;
    if ( (int)v46 + v45 < (int)n )
    {
      v79 = n;
      v56 = &v6[v55];
      v78 = (__int64)v56;
      v80 = v46;
      v57 = v55 - (__int64)(int)fixed;
      v81 = noise;
      v58 = &v6[v57];
      v59 = &v7[v57];
      v60 = &v8[v57];
      v61 = &v9[v57];
      v62 = &v10[v57];
      v63 = v46 + n + ~(_DWORD)v46 - v45;
      v64 = (unsigned int)(n - v45) - (unsigned __int64)(unsigned int)v46;
      v65 = &v81[(unsigned int)v46];
      v66 = 0;
      do
      {
        v67 = (__m128)LODWORD(v56[v66]);
        v67.m128_f32[0] = v67.m128_f32[0] - v60[v66];
        v68 = _mm_sub_ps(
                _mm_unpacklo_ps((__m128)LODWORD(v56[v66]), (__m128)LODWORD(v56[v66])),
                _mm_unpacklo_ps((__m128)LODWORD(v61[v66]), (__m128)LODWORD(v58[v66])));
        v69 = _mm_sub_ps(
                _mm_unpacklo_ps((__m128)*(unsigned int *)(v78 + 4 * v66), (__m128)LODWORD(v56[v66])),
                _mm_unpacklo_ps((__m128)LODWORD(v59[v66]), (__m128)LODWORD(v62[v66])));
        v70 = _mm_mul_ps(v69, v68);
        v36 = _mm_shuffle_ps(v70, v70, 229).m128_f32[0] - v70.m128_f32[0];
        v14 = _mm_sub_ps(
                _mm_mul_ps(_mm_shuffle_ps(v67, v67, 224), v68),
                _mm_mul_ps(_mm_shuffle_ps(v69, v69, 225), _mm_shuffle_ps(v69, v69, 224)));
        v11 = _mm_shuffle_ps(v14, v14, 229).m128_f32[0];
        v71 = (float)((float)((float)(v47 * v36) + v14.m128_f32[0]) / v11) - offset;
        if ( v65[v66] > v71 )
          v65[v66] = v71;
        v47 = v47 + 1.0;
        ++v66;
      }
      while ( v64 != v66 );
      LODWORD(v46) = v63 + 1;
      LODWORD(n) = v79;
      noise = v81;
    }
    if ( (int)v46 < (int)n )
    {
      v72 = &noise[(unsigned int)v46];
      v73 = n - v46;
      v74 = 0;
      do
      {
        v75 = (float)((float)((float)(v36 * v47) + v14.m128_f32[0]) / v11) - offset;
        if ( v72[v74] > v75 )
          v72[v74] = v75;
        v47 = v47 + 1.0;
        ++v74;
      }
      while ( v73 != (_DWORD)v74 );
    }
  }
}


// Address: 0x24d5960 | Name: _vp_tonemask
void __fastcall vp_tonemask(
        vorbis_look_psy *p,
        float *logfft,
        float *logmask,
        float global_specmax,
        float local_specmax)
{
  __int64 n; // r8
  __int64 total_octave_lines; // rdx
  float *v8; // r14
  vorbis_info_psy *vi; // r9
  float v10; // xmm1_4
  __int64 v11; // rdi
  __int64 v12; // rax
  __int64 v13; // rcx
  __int64 v14; // rbx
  float *v15; // rcx
  __int64 v16; // rax
  __m128 ath_maxatt_low; // xmm2
  float *ath; // rdi
  __int64 v19; // rcx
  unsigned __int64 v20; // rax
  __int64 v21; // rbx
  __int64 v22; // rax
  float *v23; // rbx
  __int64 v24; // rcx
  __int64 v25; // rdi
  __m128 v26; // xmm1
  unsigned __int64 v27; // rbx
  __int64 v28; // rax
  __m128 v29; // xmm4
  __m128 v30; // xmm4
  __m128 v31; // xmm4
  __int64 v32; // r13
  float ***tonecurves; // r8
  float v34; // xmm1_4
  __int64 *octave; // r12
  __int64 v36; // rdi
  float v37; // xmm5_4
  __int64 v38; // rax
  __int64 v39; // rcx
  __int64 v40; // r10
  __int64 v41; // rax
  __int64 v42; // rcx
  float **v43; // rax
  float *v44; // r11
  int v45; // eax
  int v46; // ecx
  __int64 eighth_octave_lines; // r9
  __int64 v48; // rbx
  __int64 v49; // rcx
  __int64 v50; // rbx
  float v51; // xmm6_4
  vorbis_look_psy *v53; // rbx
  int v54; // r12d
  vorbis_look_psy *v55; // rax
  __int64 v56; // r13
  __int64 *v57; // rdx
  __int64 firstoc; // r10
  __int64 v59; // r11
  __int64 v60; // r12
  vorbis_info_psy *v61; // r9
  __int64 v62; // rcx
  __int64 v63; // rax
  __int64 v64; // rdi
  __int64 v65; // rax
  float v66; // xmm2_4
  char v67; // si
  __int64 v68; // rdi
  __int64 v69; // rsi
  float v70; // xmm1_4
  float v71; // xmm2_4
  float v72; // xmm2_4
  __int64 v73; // rsi
  float v74; // xmm0_4
  __int64 v75; // rax
  __int64 v76; // r13
  float *v77; // rax
  __int64 v78; // rcx
  float *v79; // [rsp+0h] [rbp-40h] BYREF
  vorbis_look_psy *pa; // [rsp+8h] [rbp-38h]
  unsigned __int64 v81; // [rsp+10h] [rbp-30h]

  v81 = __readfsqword(0x28u);
  n = (unsigned int)p->n;
  total_octave_lines = p->total_octave_lines;
  v8 = (float *)((char *)&v79 - ((4 * total_octave_lines + 15) & 0xFFFFFFFFFFFFFFF0LL));
  pa = p;
  vi = p->vi;
  v10 = local_specmax + vi->ath_adjatt;
  if ( total_octave_lines > 0 )
  {
    if ( (unsigned int)total_octave_lines < 8 )
    {
      v11 = 0;
      do
LABEL_13:
        v8[v11++] = -9999.0;
      while ( (unsigned int)total_octave_lines != v11 );
      goto LABEL_14;
    }
    v11 = (unsigned int)total_octave_lines & 0xFFFFFFF8;
    v12 = ((unsigned __int8)((unsigned __int64)(v11 - 8) >> 3) + 1) & 7;
    if ( (unsigned __int64)(v11 - 8) >= 0x38 )
    {
      v14 = v12 - (((unsigned __int64)(v11 - 8) >> 3) + 1);
      v13 = 0;
      do
      {
        *(_OWORD *)&v8[v13] = xmmword_3EA7C0;
        *(_OWORD *)&v8[v13 + 4] = xmmword_3EA7C0;
        *(_OWORD *)&v8[v13 + 8] = xmmword_3EA7C0;
        *(_OWORD *)&v8[v13 + 12] = xmmword_3EA7C0;
        *(_OWORD *)&v8[v13 + 16] = xmmword_3EA7C0;
        *(_OWORD *)&v8[v13 + 20] = xmmword_3EA7C0;
        *(_OWORD *)&v8[v13 + 24] = xmmword_3EA7C0;
        *(_OWORD *)&v8[v13 + 28] = xmmword_3EA7C0;
        *(_OWORD *)&v8[v13 + 32] = xmmword_3EA7C0;
        *(_OWORD *)&v8[v13 + 36] = xmmword_3EA7C0;
        *(_OWORD *)&v8[v13 + 40] = xmmword_3EA7C0;
        *(_OWORD *)&v8[v13 + 44] = xmmword_3EA7C0;
        *(_OWORD *)&v8[v13 + 48] = xmmword_3EA7C0;
        *(_OWORD *)&v8[v13 + 52] = xmmword_3EA7C0;
        *(_OWORD *)&v8[v13 + 56] = xmmword_3EA7C0;
        *(_OWORD *)&v8[v13 + 60] = xmmword_3EA7C0;
        v13 += 64;
        v14 += 8;
      }
      while ( v14 );
      if ( (((unsigned __int8)((unsigned __int64)(v11 - 8) >> 3) + 1) & 7) == 0 )
      {
LABEL_12:
        if ( v11 == (unsigned int)total_octave_lines )
          goto LABEL_14;
        goto LABEL_13;
      }
    }
    else
    {
      v13 = 0;
      if ( (((unsigned __int8)((unsigned __int64)(v11 - 8) >> 3) + 1) & 7) == 0 )
        goto LABEL_12;
    }
    v15 = &v8[v13 + 4];
    v16 = -v12;
    do
    {
      *((_OWORD *)v15 - 1) = xmmword_3EA7C0;
      *(_OWORD *)v15 = xmmword_3EA7C0;
      v15 += 8;
      ++v16;
    }
    while ( v16 );
    goto LABEL_12;
  }
LABEL_14:
  if ( (int)n <= 0 )
    goto LABEL_57;
  ath_maxatt_low = (__m128)LODWORD(vi->ath_maxatt);
  ath_maxatt_low.m128_f32[0] = fmaxf(ath_maxatt_low.m128_f32[0], v10);
  ath = pa->ath;
  if ( (unsigned int)n < 8 || &ath[n] > logmask && ath < &logmask[n] )
  {
    v19 = 0;
LABEL_19:
    v20 = n + ~v19;
    if ( (n & 3) != 0 )
    {
      v21 = -(n & 3);
      do
      {
        logmask[v19] = ath[v19] + ath_maxatt_low.m128_f32[0];
        ++v19;
        ++v21;
      }
      while ( v21 );
    }
    if ( v20 >= 3 )
    {
      v22 = n - v19;
      v23 = &logmask[v19 + 3];
      v24 = (__int64)&ath[v19 + 3];
      v25 = 0;
      do
      {
        v23[v25 - 3] = *(float *)(v24 + 4 * v25 - 12) + ath_maxatt_low.m128_f32[0];
        v23[v25 - 2] = *(float *)(v24 + 4 * v25 - 8) + ath_maxatt_low.m128_f32[0];
        v23[v25 - 1] = *(float *)(v24 + 4 * v25 - 4) + ath_maxatt_low.m128_f32[0];
        v23[v25] = *(float *)(v24 + 4 * v25) + ath_maxatt_low.m128_f32[0];
        v25 += 4;
      }
      while ( v22 != v25 );
    }
    goto LABEL_32;
  }
  v19 = (unsigned int)n & 0xFFFFFFF8;
  v26 = _mm_shuffle_ps(ath_maxatt_low, ath_maxatt_low, 0);
  if ( v19 == 8 )
  {
    v28 = 0;
LABEL_30:
    v31 = _mm_add_ps(*(__m128 *)&ath[v28 + 4], v26);
    *(__m128 *)&logmask[v28] = _mm_add_ps(*(__m128 *)&ath[v28], v26);
    *(__m128 *)&logmask[v28 + 4] = v31;
    goto LABEL_31;
  }
  v27 = (((unsigned __int8)((unsigned __int64)(v19 - 8) >> 3) + 1) & 1) - (((unsigned __int64)(v19 - 8) >> 3) + 1);
  v28 = 0;
  do
  {
    v29 = _mm_add_ps(*(__m128 *)&ath[v28 + 4], v26);
    *(__m128 *)&logmask[v28] = _mm_add_ps(*(__m128 *)&ath[v28], v26);
    *(__m128 *)&logmask[v28 + 4] = v29;
    v30 = _mm_add_ps(*(__m128 *)&ath[v28 + 12], v26);
    *(__m128 *)&logmask[v28 + 8] = _mm_add_ps(*(__m128 *)&ath[v28 + 8], v26);
    *(__m128 *)&logmask[v28 + 12] = v30;
    v28 += 16;
    v27 += 2LL;
  }
  while ( v27 );
  if ( (((unsigned __int8)((unsigned __int64)(v19 - 8) >> 3) + 1) & 1) != 0 )
    goto LABEL_30;
LABEL_31:
  if ( v19 != n )
    goto LABEL_19;
LABEL_32:
  v32 = (int)n;
  tonecurves = pa->tonecurves;
  v34 = vi->max_curve_dB - global_specmax;
  octave = pa->octave;
  v36 = 0;
  v79 = logfft;
  do
  {
    v37 = logfft[v36];
    v38 = octave[v36];
    if ( v36 + 1 < v32 && octave[v36 + 1] == v38 )
    {
      v39 = v36 + 2;
      do
      {
        v36 = v39;
        v37 = fmaxf(logfft[v39 - 1], v37);
        if ( v39 >= v32 )
          break;
        ++v39;
      }
      while ( octave[v36] == v38 );
      v40 = v36 - 1;
    }
    else
    {
      v40 = v36++;
    }
    if ( (float)(v37 + 6.0) > logmask[v40] )
    {
      v41 = v38 >> LOBYTE(pa->shiftoc);
      if ( v41 >= 17 )
        v41 = 16;
      if ( v41 < 0 )
        v41 = 0;
      v42 = (unsigned int)(int)(((float)(v34 + v37) + -30.0) * 0.1000000014901161);
      if ( (int)v42 < 0 )
        v42 = 0;
      v43 = tonecurves[v41];
      if ( (int)v42 >= 8 )
        v42 = 7;
      v44 = v43[v42];
      v45 = (int)v44[1];
      v46 = (int)*v44;
      if ( v46 < v45 )
      {
        eighth_octave_lines = pa->eighth_octave_lines;
        logfft = v79;
        v48 = v46;
        v49 = (int)(float)((float)((float)(LODWORD(octave[v40]) - LODWORD(pa->firstoc))
                                 + (float)((float)(int)eighth_octave_lines * (float)(*v44 + -16.0)))
                         - (float)(pa->eighth_octave_lines >> 1));
        v50 = v48 + 1;
        do
        {
          if ( v49 > 0 )
          {
            v51 = v44[v50 + 1] + v37;
            if ( v51 > v8[v49] )
              v8[v49] = v51;
          }
          v49 += eighth_octave_lines;
          if ( v49 >= total_octave_lines )
            break;
        }
        while ( v50++ < v45 );
      }
    }
  }
  while ( v36 < v32 );
LABEL_57:
  v53 = pa;
  v54 = pa->eighth_octave_lines;
  seed_chase(v8, v54, total_octave_lines);
  v55 = v53;
  v56 = v53->n;
  if ( v56 >= 2 )
  {
    v57 = v53->octave;
    firstoc = v53->firstoc;
    v59 = *v57;
    v60 = *v57 - (firstoc + (v54 >> 1));
    v61 = v53->vi;
    v62 = 0;
    v63 = 1;
    while ( 1 )
    {
      v64 = (v59 + v57[v63]) >> 1;
      v65 = v64 - firstoc;
      v66 = fminf(v61->tone_abs_limit, v8[v60]);
      if ( v60 >= v64 - firstoc )
        goto LABEL_79;
      v67 = v64 - firstoc - v60;
      v68 = ~firstoc + v64;
      if ( (v67 & 1) != 0 )
      {
        v69 = v60 + 1;
        v70 = v8[v60 + 1];
        if ( v70 <= -9999.0 )
        {
          if ( v66 == -9999.0 )
            goto LABEL_64;
        }
        else if ( v66 == -9999.0 || v66 > v70 )
        {
          goto LABEL_64;
        }
      }
      else
      {
        v69 = v60;
      }
      v70 = v66;
LABEL_64:
      if ( v68 != v60 )
      {
        while ( 1 )
        {
          v71 = v8[v69 + 1];
          if ( v71 <= -9999.0 )
            break;
          if ( v70 == -9999.0 || v70 > v71 )
            goto LABEL_70;
LABEL_71:
          v72 = v8[v69 + 2];
          v69 += 2;
          if ( v72 > -9999.0 )
          {
            if ( v70 != -9999.0 && v70 <= v72 )
              goto LABEL_77;
LABEL_76:
            v70 = v72;
            goto LABEL_77;
          }
          if ( v70 == -9999.0 )
            goto LABEL_76;
LABEL_77:
          if ( v65 == v69 )
            goto LABEL_78;
        }
        if ( v70 != -9999.0 )
          goto LABEL_71;
LABEL_70:
        v70 = v8[v69 + 1];
        goto LABEL_71;
      }
LABEL_78:
      v60 = v65;
      v66 = v70;
LABEL_79:
      if ( v62 < v56 && v59 <= v60 + firstoc )
      {
        v73 = v62 + 1;
        do
        {
          v62 = v73;
          if ( v66 > logmask[v73 - 1] )
            logmask[v73 - 1] = v66;
          if ( v73 >= v56 )
            break;
          ++v73;
        }
        while ( v57[v62] <= v60 + firstoc );
      }
      v63 = v62 + 1;
      if ( v62 + 1 >= v56 )
      {
        v55 = pa;
        if ( v62 < v56 )
          goto LABEL_97;
        return;
      }
      v59 = v57[v62];
    }
  }
  v62 = 0;
  if ( v56 > 0 )
  {
LABEL_97:
    v74 = v8[v55->total_octave_lines - 1];
    v75 = ~v62;
    if ( (((_BYTE)v56 - (_BYTE)v62) & 1) != 0 )
    {
      if ( v74 > logmask[v62] )
        logmask[v62] = v74;
      ++v62;
    }
    if ( v56 + v75 )
    {
      v76 = v56 - v62;
      v77 = &logmask[v62 + 1];
      v78 = 0;
      do
      {
        if ( v74 > v77[v78 - 1] )
          v77[v78 - 1] = v74;
        if ( v74 > v77[v78] )
          v77[v78] = v74;
        v78 += 2;
      }
      while ( v76 != v78 );
    }
  }
}


// Address: 0x24d60a0 | Name: _vp_offset_and_mix
void __fastcall vp_offset_and_mix(
        vorbis_look_psy *p,
        float *noise,
        float *tone,
        int offset_select,
        float *logmask,
        float *mdct,
        float *logmdct)
{
  __int64 n; // r11
  vorbis_info_psy *vi; // rax
  float v9; // xmm0_4
  float *v10; // rbx
  double m_val; // xmm1_8
  __int64 i; // rdi
  float v13; // xmm4_4
  float v14; // xmm4_4
  bool v15; // cc
  double v16; // xmm4_8
  float v17; // xmm4_4

  n = (unsigned int)p->n;
  if ( (int)n > 0 )
  {
    vi = p->vi;
    v9 = vi->tone_masteratt[offset_select];
    v10 = p->noiseoffset[offset_select];
    m_val = p->m_val;
    for ( i = 0; i != n; ++i )
    {
      v13 = fminf(vi->noisemaxsupp, noise[i] + v10[i]);
      logmask[i] = fmaxf(tone[i] + v9, v13);
      if ( offset_select == 1 )
      {
        v14 = v13 - logmdct[i];
        v15 = v14 <= -17.200001;
        v16 = (float)(v14 + 17.200001);
        if ( v15 )
        {
          v17 = v16 * -0.0003 * m_val + 1.0;
        }
        else
        {
          v17 = v16 * -0.005 * m_val + 1.0;
          if ( v17 < 0.0 )
            v17 = 0.000099999997;
        }
        mdct[i] = v17 * mdct[i];
      }
    }
  }
}


// Address: 0x24d61a0 | Name: _vp_ampmax_decay
float __fastcall vp_ampmax_decay(float a1, float amp, vorbis_dsp_state *vd)
{
  return fmaxf(
           -9999.0,
           (float)((float)((float)(int)(*((_QWORD *)vd->vi->codec_setup + vd->W) / 2LL) / (float)(int)vd->vi->rate)
                 * *((float *)vd->vi->codec_setup + 1253))
         + a1);
}


// Address: 0x24d61f0 | Name: _vp_couple_quantize_normalize
void __fastcall vp_couple_quantize_normalize(
        int blobno,
        vorbis_info_psy_global *g,
        vorbis_look_psy *p,
        vorbis_info_mapping0 *vi,
        float **mdct,
        int **iwork,
        int *nonzero,
        int sliding_lowpass,
        int ch_0)
{
  vorbis_info_mapping0 *v9; // r12
  __int64 v10; // rbx
  vorbis_info_psy *v11; // rax
  int normal_partition; // edx
  __m128i **v13; // r13
  const double *v14; // r11
  __int8 *v15; // rax
  __int64 v16; // r15
  __int64 v17; // rdx
  __int64 v18; // r15
  __int64 v19; // rax
  __int64 v20; // rsi
  int *v21; // rsi
  __int64 v22; // rax
  __m128 v23; // xmm0
  __m128i v24; // xmm1
  unsigned int v25; // ecx
  __int64 v26; // rdx
  __int64 v27; // rdi
  __int64 v28; // rax
  __int64 v29; // r9
  float **v30; // rcx
  __m128i si128; // xmm1
  __m128 v32; // xmm2
  signed __int64 v33; // r13
  unsigned __int64 v34; // rdx
  float *v35; // rax
  __m128i v36; // xmm14
  __int64 v37; // r12
  __int64 v38; // r14
  __int64 v39; // r15
  unsigned __int64 v40; // rcx
  float *v41; // r9
  float *v42; // rax
  signed __int64 v43; // rax
  int *v44; // rax
  unsigned __int64 v45; // rcx
  __int64 v46; // rbx
  float *v47; // rsi
  float *v48; // rdi
  float *v49; // r9
  float *v50; // rbx
  float *v51; // r11
  unsigned __int64 v52; // rax
  bool v53; // si
  __m128i v54; // xmm4
  bool v55; // zf
  float *v56; // r11
  unsigned __int64 v57; // rbx
  signed __int64 v58; // rsi
  float *v59; // rdi
  __int64 v60; // rsi
  __m128 v61; // xmm0
  __m128i v62; // xmm0
  int *v63; // rbx
  int *v64; // r10
  float *v65; // r8
  unsigned __int64 v66; // xmm8_8
  __m128i v67; // xmm9
  __m128i v68; // xmm11
  __m128i v69; // xmm7
  __m128i v70; // xmm13
  __int64 v71; // rax
  float *v72; // r8
  float *v73; // rdx
  float *v74; // rsi
  int *v75; // rdi
  int *v76; // rcx
  float *v77; // rcx
  int *v78; // rax
  unsigned __int64 v79; // rdx
  int *v80; // rcx
  __int64 v81; // rdx
  float *v82; // rbx
  __int64 v83; // rdi
  __int64 v84; // rdi
  __m128i v85; // xmm1
  __int64 v86; // rax
  __m128i v87; // xmm2
  __m128i v88; // xmm3
  __m128i v89; // xmm4
  __m128i v90; // xmm4
  __m128i v91; // xmm2
  __m128i v92; // xmm5
  __m128i v93; // xmm3
  float *v94; // rdx
  float *v95; // rcx
  float *v96; // rax
  float v97; // xmm0_4
  __int64 v98; // rbx
  int coupling_steps; // r11d
  __int64 v100; // rcx
  float **v101; // r13
  float **v102; // r14
  __int64 v103; // rsi
  __int64 v104; // rbx
  int *v105; // r15
  int *v106; // r10
  float *v107; // rdx
  float *v108; // r8
  float *v109; // rdi
  int *v110; // r9
  int *v111; // r14
  int *v112; // r11
  __int64 v113; // rbx
  float *v114; // rax
  int *v115; // rcx
  float *v116; // r12
  __int64 v117; // r13
  int v118; // esi
  int v119; // ebx
  int v120; // r15d
  int v121; // r10d
  int v122; // r11d
  int v123; // ebx
  bool v124; // cc
  int v125; // esi
  int v126; // ebx
  int v127; // esi
  float v128; // xmm0_4
  float *v129; // r10
  float v130; // xmm0_4
  float v131; // xmm2_4
  float v132; // xmm0_4
  __int64 j; // rcx
  __int64 v134; // rax
  __m128i v135; // [rsp+0h] [rbp-1C0h] BYREF
  __m128 v136; // [rsp+10h] [rbp-1B0h]
  __m128 v137; // [rsp+20h] [rbp-1A0h] BYREF
  __m128i v138; // [rsp+30h] [rbp-190h] BYREF
  float **mdcta; // [rsp+48h] [rbp-178h]
  __int64 v140; // [rsp+50h] [rbp-170h]
  __int64 v141; // [rsp+58h] [rbp-168h]
  unsigned __int64 v142; // [rsp+60h] [rbp-160h]
  unsigned __int64 v143; // [rsp+68h] [rbp-158h]
  __int64 v144; // [rsp+70h] [rbp-150h]
  unsigned __int64 v145; // [rsp+78h] [rbp-148h]
  unsigned __int64 v146; // [rsp+80h] [rbp-140h]
  void *s; // [rsp+88h] [rbp-138h]
  __int64 v148; // [rsp+90h] [rbp-130h]
  int **iworka; // [rsp+98h] [rbp-128h]
  vorbis_look_psy *pa; // [rsp+A0h] [rbp-120h]
  vorbis_info_mapping0 *via; // [rsp+A8h] [rbp-118h]
  __int64 v152; // [rsp+B0h] [rbp-110h]
  __int64 v153; // [rsp+B8h] [rbp-108h]
  __int64 v154; // [rsp+C0h] [rbp-100h]
  __int64 v155; // [rsp+C8h] [rbp-F8h]
  __int64 v156; // [rsp+D0h] [rbp-F0h]
  __int64 v157; // [rsp+D8h] [rbp-E8h]
  size_t n; // [rsp+E0h] [rbp-E0h]
  size_t v159; // [rsp+E8h] [rbp-D8h]
  __m128i fA; // [rsp+F0h] [rbp-D0h] BYREF
  int limit[2]; // [rsp+108h] [rbp-B8h]
  int **flag; // [rsp+110h] [rbp-B0h]
  float *qeA; // [rsp+118h] [rbp-A8h]
  int *nz; // [rsp+120h] [rbp-A0h]
  float **quant; // [rsp+128h] [rbp-98h]
  float **raw; // [rsp+130h] [rbp-90h]
  __int64 v167; // [rsp+138h] [rbp-88h]
  float *reA; // [rsp+140h] [rbp-80h]
  __int64 v169; // [rsp+148h] [rbp-78h]
  int partition; // [rsp+154h] [rbp-6Ch]
  __int64 step; // [rsp+158h] [rbp-68h]
  float *qeM; // [rsp+160h] [rbp-60h]
  float *v173; // [rsp+168h] [rbp-58h]
  float **floor; // [rsp+170h] [rbp-50h]
  __int64 jn; // [rsp+178h] [rbp-48h]
  __int64 i; // [rsp+180h] [rbp-40h]
  unsigned __int8 v177; // [rsp+189h] [rbp-37h]
  bool v178; // [rsp+18Ah] [rbp-36h]
  bool v179; // [rsp+18Bh] [rbp-35h]
  char v180; // [rsp+18Ch] [rbp-34h]
  bool v181; // [rsp+18Dh] [rbp-33h]
  unsigned __int8 v182; // [rsp+18Eh] [rbp-32h]
  bool v183; // [rsp+18Fh] [rbp-31h]
  unsigned __int64 v184; // [rsp+190h] [rbp-30h]

  iworka = iwork;
  mdcta = mdct;
  v9 = vi;
  v184 = __readfsqword(0x28u);
  v10 = p->n;
  pa = p;
  v11 = p->vi;
  if ( v11->normal_p )
    normal_partition = v11->normal_partition;
  else
    normal_partition = 16;
  *(_QWORD *)limit = g->coupling_pointlimit[v11->blockflag][blobno];
  qeM = (float *)g->coupling_prepointamp[blobno];
  fA.m128i_i64[0] = g->coupling_postpointamp[blobno];
  v13 = (__m128i **)((char *)&v135 - ((8LL * ch_0 + 15) & 0xFFFFFFFFFFFFFFF0LL));
  nz = (__int32 *)((char *)v135.m128i_i32 - ((4LL * ch_0 + 15) & 0xFFFFFFFFFFFFFFF0LL));
  v157 = v10;
  v14 = stereo_threshholds_limited;
  if ( (int)v10 <= 1000 )
    v14 = stereo_threshholds;
  partition = normal_partition;
  v159 = ch_0 * normal_partition;
  v15 = &v135.m128i_i8[-((4 * v159 + 15) & 0xFFFFFFFFFFFFFFF0LL)];
  *v13 = &v135;
  *v13 = &v135;
  *v13 = &v135;
  *v13 = (__m128i *)v15;
  n = ch_0;
  if ( ch_0 >= 2 )
  {
    v16 = partition;
    v13[1] = (__m128i *)&v15[4 * partition];
    v13[1] = (__m128i *)&v15[4 * v16];
    v13[1] = (__m128i *)&v15[4 * v16];
    v13[1] = (__m128i *)&v15[4 * v16];
    if ( ch_0 != 2 )
    {
      v17 = 8 * v16;
      v18 = 4 * v16;
      v19 = 2;
      do
      {
        v20 = (__int64)(*v13)->m128i_i64 + v17;
        v13[v19] = (__m128i *)v20;
        v13[v19] = (__m128i *)v20;
        v13[v19] = (__m128i *)v20;
        v13[v19++] = (__m128i *)v20;
        v17 += v18;
      }
      while ( ch_0 != v19 );
    }
  }
  flag = (int **)((char *)&v135 - ((8LL * ch_0 + 15) & 0xFFFFFFFFFFFFFFF0LL));
  floor = (float **)flag;
  quant = (float **)flag;
  v21 = nonzero;
  v22 = v157;
  if ( (int)v157 > 0 )
  {
    v23 = (__m128)*(unsigned __int64 *)&stereo_threshholds[(_QWORD)qeM];
    n *= 4LL;
    v24 = _mm_loadl_epi64((const __m128i *)&v14[fA.m128i_i64[0]]);
    v159 *= 4LL;
    s = *flag;
    v25 = partition;
    v26 = partition;
    v148 = sliding_lowpass;
    v135 = v24;
    v156 = 0;
    v152 = 3;
    v154 = 12;
    v27 = 0;
    via = v9;
    raw = (float **)((char *)&v135 - ((8LL * ch_0 + 15) & 0xFFFFFFFFFFFFFFF0LL));
    v136 = v23;
    v155 = partition;
    v137 = _mm_movelh_ps(v23, v23);
    v138 = _mm_unpacklo_epi64(v24, v24);
    while ( 1 )
    {
      i = v27;
      v28 = v22 - v27;
      if ( v28 >= v26 )
        v28 = v25;
      jn = v28;
      memcpy(nz, v21, n);
      memset(s, 0, v159);
      v29 = i;
      v30 = floor;
      si128 = _mm_load_si128((const __m128i *)&xmmword_3E9BE0);
      v32 = 0;
      if ( ch_0 > 0 )
        break;
LABEL_85:
      v9 = via;
      coupling_steps = via->coupling_steps;
      if ( coupling_steps > 0 )
      {
        v169 = v148 - v29;
        v167 = *(_QWORD *)limit - v29;
        v173 = (float *)(int)jn;
        v100 = 0;
        v101 = raw;
        v102 = quant;
        do
        {
          v103 = v9->coupling_mag[v100];
          step = v100;
          v104 = v9->coupling_ang[v100];
          v105 = iworka[v103];
          v106 = iworka[v104];
          v107 = v101[v103];
          reA = v101[v104];
          qeM = v102[v103];
          qeA = v102[v104];
          v108 = floor[v103];
          v109 = floor[v104];
          v110 = flag[v103];
          fA.m128i_i64[0] = (__int64)flag[v104];
          if ( nz[v103] || nz[v104] )
          {
            v111 = &v105[i];
            v112 = nz;
            nz[v104] = 1;
            v112[v103] = 1;
            v113 = v169;
            v114 = v173;
            if ( (int)jn > 0 )
            {
              v115 = &v106[i];
              v116 = reA;
              v117 = 0;
              do
              {
                if ( v117 < v113 )
                {
                  if ( v110[v117] || *(_DWORD *)(fA.m128i_i64[0] + 4 * v117) )
                  {
                    v107[v117] = fabs(reA[v117]) + fabs(v107[v117]);
                    qeM[v117] = qeM[v117] + qeA[v117];
                    *(_DWORD *)(fA.m128i_i64[0] + 4 * v117) = 1;
                    v110[v117] = 1;
                    v118 = v111[v117];
                    v119 = -v118;
                    if ( -v118 < 1 )
                      v119 = v111[v117];
                    v120 = v115[v117];
                    v121 = -v120;
                    v122 = v120;
                    if ( -v120 >= 1 )
                      v122 = -v115[v117];
                    if ( v119 <= v122 )
                    {
                      v126 = v120 - v118;
                      v127 = v118 - v120;
                      if ( v120 <= 0 )
                        v127 = v126;
                      v115[v117] = v127;
                      v111[v117] = v120;
                      v125 = v115[v117];
                    }
                    else
                    {
                      v123 = v118 - v120;
                      v124 = v118 <= 0;
                      v125 = v120 - v118;
                      if ( !v124 )
                        v125 = v123;
                      v115[v117] = v125;
                      v120 = v111[v117];
                      v121 = -v120;
                    }
                    v113 = v169;
                    v114 = v173;
                    if ( v120 >= 0 )
                      v121 = v120;
                    if ( v125 >= 2 * v121 )
                    {
                      v115[v117] = -v125;
                      v111[v117] = -v111[v117];
                    }
                  }
                  else
                  {
                    if ( v117 >= v167 )
                    {
                      v130 = reA[v117];
                      v131 = v107[v117] + v130;
                      v132 = fabs(v130) + fabs(v107[v117]);
                      qeM[v117] = v132;
                      if ( v131 < 0.0 )
                        v132 = -v132;
                      v107[v117] = v132;
                      v129 = v116;
                    }
                    else
                    {
                      v128 = reA[v117] + v107[v117];
                      v129 = &reA[v117];
                      v107[v117] = v128;
                      qeM[v117] = fabs(v128);
                    }
                    qeA[v117] = 0.0;
                    *v129 = 0.0;
                    *(_DWORD *)(fA.m128i_i64[0] + 4 * v117) = 1;
                    v115[v117] = 0;
                  }
                }
                v23.m128_f32[0] = v108[v117] + v109[v117];
                v109[v117] = v23.m128_f32[0];
                v108[v117++] = v23.m128_f32[0];
                ++v116;
              }
              while ( v117 < (__int64)v114 );
            }
            v23.m128_f32[0] = noise_normalize(pa, limit[0], v107, qeM, v108, v110, v23.m128_f32[0], jn, jn, v111);
            v9 = via;
            coupling_steps = via->coupling_steps;
            v101 = raw;
            v102 = quant;
          }
          v100 = step + 1;
        }
        while ( step + 1 < coupling_steps );
      }
      v26 = v155;
      v27 = v155 + i;
      ++v156;
      v152 += v155;
      v154 += v155;
      v22 = v157;
      v25 = partition;
      v21 = nonzero;
      if ( v155 + i >= v157 )
      {
        if ( coupling_steps <= 0 )
          return;
        goto LABEL_122;
      }
    }
    v33 = (int)jn;
    v141 = v155 * v156;
    v153 = v155 * v156 + (int)jn;
    v34 = (unsigned __int64)((int)jn - 8LL) >> 3;
    v35 = (float *)(jn & 3);
    v145 = (int)jn & 0xFFFFFFFFFFFFFFF8LL;
    v169 = (unsigned int)jn;
    v140 = (unsigned int)jn & 0xFFFFFFFC;
    qeA = (float *)(*(_QWORD *)limit - i);
    v23 = (__m128)(unsigned __int64)(*(_QWORD *)limit - i);
    v36 = _mm_shuffle_epi32((__m128i)v23, 68);
    v142 = (int)jn & 0xFFFFFFFFFFFFFFFCLL;
    v37 = (int)jn - (_QWORD)v35;
    v144 = ((_BYTE)v34 + 1) & 1;
    v143 = v34;
    v146 = v144 - 1 - v34;
    reA = (float *)((int)jn - 1LL);
    qeM = v35;
    v38 = 4LL * (_QWORD)v35;
    v39 = 0;
    fA = v36;
    while ( 1 )
    {
      v63 = iworka[v39];
      v64 = &v63[v29];
      if ( nz[v39] )
        break;
      if ( (int)jn > 0 )
      {
        v72 = v30[v39];
        v73 = raw[v39];
        v74 = quant[v39];
        v75 = flag[v39];
        if ( (unsigned int)jn > 7 )
        {
          v40 = (unsigned __int64)&v72[v33];
          v41 = &v73[v33];
          v42 = &v74[v33];
          LOBYTE(v173) = v72 < v41;
          LOBYTE(step) = (unsigned __int64)v73 < v40;
          LOBYTE(v167) = (unsigned __int64)v74 < v40;
          v182 = v74 < v41;
          v183 = v64 < &v75[v33];
          if ( (unsigned __int64)v73 < v40 && v72 < v41
            || ((unsigned __int8)v167 & (v72 < v42)) != 0
            || (v182 & (v73 < v42)) != 0 )
          {
            v43 = 0;
            v30 = floor;
            v29 = i;
          }
          else
          {
            v43 = 0;
            v30 = floor;
            v29 = i;
            if ( !v183 || v75 >= &v63[v153] )
            {
              if ( v143 )
              {
                v44 = &v63[v154];
                v45 = v146;
                v46 = 0;
                do
                {
                  *(__m128i *)&v72[v46] = si128;
                  *(__m128i *)&v72[v46 + 4] = si128;
                  *(__m128 *)&v73[v46] = v32;
                  *(__m128 *)&v73[v46 + 4] = v32;
                  *(__m128 *)&v74[v46] = v32;
                  *(__m128 *)&v74[v46 + 4] = v32;
                  *(__m128 *)&v75[v46] = v32;
                  *(__m128 *)&v75[v46 + 4] = v32;
                  *(__m128 *)&v44[v46 - 12] = v32;
                  *(__m128 *)&v44[v46 - 8] = v32;
                  *(__m128i *)&v72[v46 + 8] = si128;
                  *(__m128i *)&v72[v46 + 12] = si128;
                  *(__m128 *)&v73[v46 + 8] = v32;
                  *(__m128 *)&v73[v46 + 12] = v32;
                  *(__m128 *)&v74[v46 + 8] = v32;
                  *(__m128 *)&v74[v46 + 12] = v32;
                  *(__m128 *)&v75[v46 + 8] = v32;
                  *(__m128 *)&v75[v46 + 12] = v32;
                  *(__m128 *)&v44[v46 - 4] = v32;
                  *(__m128 *)&v44[v46] = v32;
                  v46 += 16;
                  v45 += 2LL;
                }
                while ( v45 );
              }
              else
              {
                v46 = 0;
              }
              v30 = floor;
              if ( v144 )
              {
                *(__m128i *)&v72[v46] = si128;
                *(__m128i *)&v72[v46 + 4] = si128;
                *(__m128 *)&v73[v46] = v32;
                *(__m128 *)&v73[v46 + 4] = v32;
                *(__m128 *)&v74[v46] = v32;
                *(__m128 *)&v74[v46 + 4] = v32;
                *(__m128 *)&v75[v46] = v32;
                *(__m128 *)&v75[v46 + 4] = v32;
                *(__m128 *)&v64[v46] = v32;
                *(__m128 *)&v64[v46 + 4] = v32;
              }
              v43 = v145;
              if ( v145 == v33 )
                goto LABEL_84;
            }
          }
        }
        else
        {
          v43 = 0;
        }
        do
        {
          v72[v43] = 1.0e-10;
          v73[v43] = 0.0;
          v74[v43] = 0.0;
          v75[v43] = 0;
          v64[v43++] = 0;
        }
        while ( v43 < v33 );
      }
LABEL_84:
      if ( ++v39 == ch_0 )
        goto LABEL_85;
    }
    v65 = v30[v39];
    v66 = v136.m128_u64[0];
    v67 = _mm_load_si128((const __m128i *)&v137);
    v68 = _mm_load_si128(&v138);
    v69 = _mm_load_si128((const __m128i *)&xmmword_3E60F0);
    v70 = _mm_load_si128((const __m128i *)&xmmword_3E85D0);
    if ( (int)jn <= 0 )
      goto LABEL_82;
    if ( (unsigned __int64)reA >= 3 )
    {
      v76 = &v63[v152];
      v71 = 0;
      do
      {
        v65[v71] = FLOOR1_fromdB_LOOKUP_0[v76[v71 - 3]];
        v65[v71 + 1] = FLOOR1_fromdB_LOOKUP_0[v76[v71 - 2]];
        v65[v71 + 2] = FLOOR1_fromdB_LOOKUP_0[v76[v71 - 1]];
        v65[v71 + 3] = FLOOR1_fromdB_LOOKUP_0[v76[v71]];
        v71 += 4;
      }
      while ( v37 != v71 );
      if ( !qeM )
      {
LABEL_65:
        if ( (int)jn <= 0 )
          goto LABEL_82;
        v56 = mdcta[v39];
        v80 = flag[v39];
        if ( (unsigned int)jn >= 4 )
        {
          v23 = (__m128)_mm_slli_si128((__m128i)1uLL, 8);
          v84 = 0;
          v85 = _mm_load_si128((const __m128i *)&xmmword_3E8E00);
          v82 = qeA;
          v86 = v140;
          do
          {
            v87 = _mm_xor_si128((__m128i)v23, v69);
            v88 = _mm_xor_si128(v36, v69);
            v89 = _mm_cmpgt_epi32(v88, v87);
            v90 = _mm_or_si128(
                    _mm_shuffle_epi32(v89, 245),
                    _mm_and_si128(_mm_shuffle_epi32(_mm_cmpeq_epi32(v87, v88), 245), _mm_shuffle_epi32(v89, 160)));
            v91 = _mm_xor_si128(v85, v69);
            v92 = _mm_cmpgt_epi32(v88, v91);
            v93 = _mm_or_si128(
                    _mm_shuffle_epi32(v92, 245),
                    _mm_and_si128(_mm_shuffle_epi32(_mm_cmpeq_epi32(v91, v88), 245), _mm_shuffle_epi32(v92, 160)));
            *(__m128 *)&v80[v84] = _mm_and_ps(
                                     _mm_cmpnlt_ps(
                                       _mm_div_ps(
                                         _mm_and_ps(*(__m128 *)&v56[v29 + v84], (__m128)xmmword_3E5B40),
                                         *(__m128 *)&v65[v84]),
                                       (__m128)_mm_unpacklo_pd(
                                                 (__m128d)_mm_cvtpd_ps((__m128d)_mm_or_si128(
                                                                                  _mm_andnot_si128(v90, v68),
                                                                                  _mm_and_si128(v67, v90))),
                                                 (__m128d)_mm_cvtpd_ps((__m128d)_mm_or_si128(
                                                                                  _mm_andnot_si128(v93, v68),
                                                                                  _mm_and_si128(v67, v93))))),
                                     (__m128)xmmword_3EA800);
            v84 += 4;
            v23 = (__m128)_mm_add_epi64((__m128i)v23, v70);
            v85 = _mm_add_epi64(v85, v70);
          }
          while ( v86 != v84 );
          v81 = v86;
          v83 = v169;
          v32 = 0;
          if ( v86 == v169 )
            goto LABEL_74;
        }
        else
        {
          v81 = 0;
          v82 = qeA;
          v83 = v169;
        }
        do
        {
          v23.m128_u64[0] = v66;
          if ( v81 >= (__int64)v82 )
            v23.m128_u64[0] = v135.m128i_i64[0];
          v23.m128_f32[0] = *(double *)v23.m128_u64;
          v80[v81] = v23.m128_f32[0] <= (float)(fabs(v56[v29 + v81]) / v65[v81]);
          ++v81;
        }
        while ( v83 != v81 );
LABEL_74:
        if ( (int)jn > 0 )
        {
          v94 = raw[v39];
          v95 = quant[v39];
          if ( (unsigned int)jn >= 4 )
          {
            v47 = &v94[v33];
            v48 = &v95[v33];
            v49 = &v65[v33];
            v50 = v56;
            v51 = &v56[v141];
            v173 = v50;
            v52 = (unsigned __int64)&v50[v153];
            LOBYTE(step) = v94 < v48;
            LOBYTE(v167) = v95 < v47;
            v182 = v94 < v49;
            v183 = v65 < v47;
            v177 = (unsigned __int64)v94 < v52;
            v178 = v51 < v47;
            v53 = v95 < v49;
            v179 = v65 < v48;
            v180 = (unsigned __int64)v95 < v52;
            v181 = v51 < v48;
            v54 = _mm_load_si128((const __m128i *)&stru_3E4970);
            if ( ((unsigned __int8)v167 & (v94 < v48)) != 0 )
            {
              v58 = 0;
              v29 = i;
              v56 = v173;
            }
            else
            {
              LOBYTE(step) = v51 < v49;
              v55 = (v183 & v182) == 0;
              v182 &= v183;
              v29 = i;
              v56 = v173;
              if ( !v55
                || (v55 = (v178 & v177) == 0, v177 &= v178, v57 = v142, !v55)
                || v179 && v53
                || (v180 &= v181) != 0 )
              {
                v58 = 0;
              }
              else
              {
                v58 = 0;
                if ( ((unsigned __int8)step & ((unsigned __int64)v65 < v52)) == 0 )
                {
                  v59 = &v173[i];
                  v60 = 0;
                  do
                  {
                    v61 = _mm_mul_ps(*(__m128 *)&v59[v60], *(__m128 *)&v59[v60]);
                    *(__m128 *)&v94[v60] = v61;
                    *(__m128 *)&v95[v60] = v61;
                    v62 = (__m128i)_mm_cmplt_ps(*(__m128 *)&v59[v60], v32);
                    if ( (_mm_cvtsi128_si32(v62) & 1) != 0 )
                      LODWORD(v94[v60]) = _mm_cvtsi128_si32(_mm_xor_si128(_mm_cvtsi32_si128(LODWORD(v94[v60])), v54));
                    if ( (_mm_extract_epi16(v62, 2) & 1) != 0 )
                      LODWORD(v94[v60 + 1]) = _mm_cvtsi128_si32(_mm_xor_si128(_mm_cvtsi32_si128(LODWORD(v94[v60 + 1])), v54));
                    if ( (_mm_extract_epi16(v62, 4) & 1) != 0 )
                      LODWORD(v94[v60 + 2]) = _mm_cvtsi128_si32(_mm_xor_si128(_mm_cvtsi32_si128(LODWORD(v94[v60 + 2])), v54));
                    if ( (_mm_extract_epi16(v62, 6) & 1) != 0 )
                      LODWORD(v94[v60 + 3]) = _mm_cvtsi128_si32(_mm_xor_si128(_mm_cvtsi32_si128(LODWORD(v94[v60 + 3])), v54));
                    v23 = _mm_mul_ps(*(__m128 *)&v65[v60], *(__m128 *)&v65[v60]);
                    *(__m128 *)&v65[v60] = v23;
                    v60 += 4;
                  }
                  while ( v57 != v60 );
                  v58 = v57;
                  if ( v57 == v33 )
                    goto LABEL_83;
                }
              }
            }
          }
          else
          {
            v58 = 0;
            v54 = _mm_load_si128((const __m128i *)&stru_3E4970);
          }
          v96 = &v56[v29];
          do
          {
            v97 = v96[v58] * v96[v58];
            v94[v58] = v97;
            v95[v58] = v97;
            if ( v96[v58] < 0.0 )
              LODWORD(v94[v58]) = _mm_cvtsi128_si32(_mm_xor_si128(_mm_cvtsi32_si128(LODWORD(v94[v58])), v54));
            v23.m128_f32[0] = v65[v58] * v65[v58];
            v65[v58++] = v23.m128_f32[0];
          }
          while ( v58 < v33 );
LABEL_83:
          v98 = jn;
          v23.m128_f32[0] = noise_normalize(pa, limit[0], v94, v95, v65, 0, v23.m128_f32[0], jn, jn, v64);
          v29 = v98;
          v30 = floor;
          si128 = _mm_load_si128((const __m128i *)&xmmword_3E9BE0);
          v32 = 0;
          v36 = _mm_load_si128(&fA);
          goto LABEL_84;
        }
LABEL_82:
        v94 = raw[v39];
        v95 = quant[v39];
        goto LABEL_83;
      }
    }
    else
    {
      v71 = 0;
      if ( !qeM )
        goto LABEL_65;
    }
    v77 = &v65[v71];
    v78 = &v64[v71];
    v79 = 0;
    do
    {
      v77[v79 / 4] = FLOOR1_fromdB_LOOKUP_0[v78[v79 / 4]];
      v79 += 4LL;
    }
    while ( v38 != v79 );
    goto LABEL_65;
  }
  coupling_steps = vi->coupling_steps;
  if ( coupling_steps <= 0 )
    return;
LABEL_122:
  for ( j = 0; j < coupling_steps; ++j )
  {
    v134 = v9->coupling_mag[j];
    if ( v21[v134] || v21[v9->coupling_ang[j]] )
    {
      v21[v134] = 1;
      v21[v9->coupling_ang[j]] = 1;
      coupling_steps = v9->coupling_steps;
    }
  }
}


// Address: 0x24d7160 | Name: noise_normalize
float __fastcall noise_normalize(
        vorbis_look_psy *p,
        int limit,
        float *r,
        float *q,
        float *f,
        int *flags,
        float acc,
        int i,
        int n,
        int *out)
{
  int v12; // edx
  int v13; // r8d
  vorbis_info_psy *v14; // rdi
  __int64 v15; // r15
  int v16; // eax
  __int64 v17; // r14
  __int64 j; // r12
  double v19; // xmm0_8
  float result; // xmm0_4
  __int64 v21; // r8
  __int64 v22; // r14
  __int64 v23; // r12
  int v24; // esi
  float v25; // xmm1_4
  __int64 v26; // rcx
  double v27; // xmm0_8
  float v28; // xmm1_4
  float **v29; // r14
  double normal_thresh; // xmm3_8
  __int64 v31; // rax
  unsigned __int64 v32; // rcx
  __int64 v33; // rsi
  int v34; // edi
  __int64 v35; // [rsp+0h] [rbp-70h] BYREF
  __int64 v36; // [rsp+8h] [rbp-68h]
  vorbis_info_psy *vi; // [rsp+10h] [rbp-60h]
  float **sort; // [rsp+18h] [rbp-58h]
  float *fa; // [rsp+20h] [rbp-50h]
  float *ra; // [rsp+28h] [rbp-48h]
  __int64 count; // [rsp+30h] [rbp-40h]
  float v42; // [rsp+38h] [rbp-38h]
  int acca; // [rsp+3Ch] [rbp-34h]
  unsigned __int64 v44; // [rsp+40h] [rbp-30h]

  fa = f;
  ra = r;
  v12 = n;
  v13 = i;
  v44 = __readfsqword(0x28u);
  v14 = p->vi;
  LODWORD(v15) = n;
  if ( v14->normal_p )
    LODWORD(v15) = v14->normal_start - i;
  vi = v14;
  v16 = v15;
  if ( (int)v15 > n )
    v16 = n;
  sort = (float **)((char *)&v35 - ((8LL * n + 15) & 0xFFFFFFFFFFFFFFF0LL));
  if ( v16 <= 0 )
  {
    LODWORD(v15) = 0;
  }
  else
  {
    acca = limit;
    count = n;
    if ( (int)v15 > n )
      LODWORD(v15) = n;
    v17 = v16;
    for ( j = 0; j < v17; ++j )
    {
      if ( !flags || !flags[j] )
      {
        v19 = rint(sqrt((float)(q[j] / fa[j])));
        if ( ra[j] < 0.0 )
          v19 = -v19;
        out[j] = (int)v19;
      }
    }
    limit = acca;
    v12 = count;
    v13 = i;
  }
  result = 0.0;
  if ( (int)v15 < v12 )
  {
    v15 = (unsigned int)v15;
    v21 = limit - v13;
    v22 = (unsigned int)v12;
    v23 = (unsigned int)v15;
    v24 = 0;
    result = 0.0;
    v36 = v21;
    do
    {
      if ( !flags || !flags[v15] )
      {
        v25 = q[v15] / fa[v15];
        if ( v25 >= 0.25 || v15 < v21 && flags != 0 )
        {
          v42 = fa[v15];
          LODWORD(count) = v24;
          *(float *)&acca = result;
          v27 = rint(sqrt(v25));
          if ( ra[v15] < 0.0 )
            v27 = -v27;
          v28 = v42;
          out[v15] = (int)v27;
          q[v15] = v28 * (float)((int)v27 * (int)v27);
          result = *(float *)&acca;
          v24 = count;
          v21 = v36;
        }
        else
        {
          result = result + v25;
          v26 = v24++;
          sort[v26] = &q[v23];
        }
      }
      ++v15;
      ++v23;
    }
    while ( v22 != v15 );
    if ( v24 )
    {
      *(float *)&acca = result;
      v29 = sort;
      qsort(sort, v24, 8u, apsort);
      if ( v24 <= 0 )
      {
        return *(float *)&acca;
      }
      else
      {
        normal_thresh = vi->normal_thresh;
        v31 = 8LL * (unsigned int)v24;
        v32 = 0;
        result = *(float *)&acca;
        do
        {
          v33 = (int)((unsigned __int64)((char *)v29[v32 / 8] - (char *)q) >> 2);
          if ( result >= normal_thresh )
          {
            v34 = (int)COERCE_FLOAT(LODWORD(ra[v33]) & 0x80000000 | 0x3F800000);
            result = result + -1.0;
            q[v33] = fa[v33];
          }
          else
          {
            q[v33] = 0.0;
            v34 = 0;
          }
          out[v33] = v34;
          v32 += 8LL;
        }
        while ( v31 != v32 );
      }
    }
  }
  return result;
}


// Address: 0x24d7470 | Name: seed_chase
void __fastcall seed_chase(float *seeds, int linesper, __int64 n)
{
  char *v3; // r9
  char *v4; // r15
  __int64 v5; // r8
  __int64 v6; // rcx
  __int64 v7; // rax
  __int64 v8; // rsi
  __m128i v9; // xmm0
  float v10; // xmm1_4
  __int64 v11; // r8
  __int64 v12; // r14
  __int64 v13; // rbx
  __int64 v14; // r13
  __int64 v15; // rcx
  unsigned int v16; // r12d
  unsigned __int64 v17; // r13
  __m128i v18; // xmm0
  __int64 v19; // r11
  __int64 v20; // r10
  float *v21; // r8
  __int64 v22; // rdx
  float *v23; // rdx
  __int64 v24; // r11
  unsigned __int64 v25; // rdi
  unsigned __int64 v26; // [rsp+0h] [rbp-60h] BYREF
  float *v27; // [rsp+8h] [rbp-58h]
  float *v28; // [rsp+10h] [rbp-50h]
  __int64 v29; // [rsp+18h] [rbp-48h]
  float *v30; // [rsp+20h] [rbp-40h]
  __int64 v31; // [rsp+28h] [rbp-38h]
  unsigned __int64 v32; // [rsp+30h] [rbp-30h]

  v32 = __readfsqword(0x28u);
  v3 = (char *)&v26 - ((8 * n + 15) & 0xFFFFFFFFFFFFFFF0LL);
  v4 = (char *)&v26 - ((4 * n + 15) & 0xFFFFFFFFFFFFFFF0LL);
  if ( n > 0 )
  {
    v5 = linesper;
    v6 = 0;
    v7 = 0;
    do
    {
      if ( v7 >= 2 )
      {
        v9 = _mm_cvtsi32_si128(LODWORD(seeds[v6]));
        do
        {
          v8 = v7;
          v10 = *(float *)&v4[4 * v7 - 4];
          if ( v10 > *(float *)v9.m128i_i32 )
            break;
          if ( v7 < 2 )
            break;
          if ( v6 >= v5 + *(_QWORD *)&v3[8 * v7 - 8] )
            break;
          if ( *(float *)&v4[4 * v7 - 8] < v10 )
            break;
          --v7;
        }
        while ( v6 < v5 + *(_QWORD *)&v3[8 * v8 - 16] );
        *(_QWORD *)&v3[8 * v8] = v6;
        *(_DWORD *)&v4[4 * v8] = _mm_cvtsi128_si32(v9);
      }
      else
      {
        *(_QWORD *)&v3[8 * v7] = v6;
        *(float *)&v4[4 * v7] = seeds[v6];
        v8 = v7;
      }
      v7 = v8 + 1;
      ++v6;
    }
    while ( v6 != n );
    if ( v8 >= 0 )
    {
      v11 = v5 + 1;
      v28 = seeds + 28;
      v27 = seeds + 4;
      v12 = 0;
      v13 = 0;
      v29 = n;
      v30 = seeds;
      v31 = v11;
      while ( 1 )
      {
        if ( v12 >= v8 || *(float *)&v4[4 * v12 + 4] <= *(float *)&v4[4 * v12] )
          v14 = v11 + *(_QWORD *)&v3[8 * v12];
        else
          v14 = *(_QWORD *)&v3[8 * v12 + 8];
        v15 = v14;
        if ( v14 > n )
          v15 = n;
        if ( v13 >= v15 )
          goto LABEL_38;
        v16 = *(_DWORD *)&v4[4 * v12];
        if ( v14 > n )
          v14 = n;
        v17 = v14 - v13;
        if ( v17 < 8 )
          goto LABEL_36;
        v18 = _mm_shuffle_epi32(_mm_cvtsi32_si128(v16), 0);
        v26 = v17 & 0xFFFFFFFFFFFFFFF8LL;
        v19 = ((unsigned __int8)(((v17 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3;
        if ( (v17 & 0xFFFFFFFFFFFFFFF8LL) - 8 < 0x18 )
          break;
        v21 = &v28[v13];
        v22 = v19 - ((((v17 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1);
        v20 = 0;
        do
        {
          *(__m128i *)&v21[v20 - 28] = v18;
          *(__m128i *)&v21[v20 - 24] = v18;
          *(__m128i *)&v21[v20 - 20] = v18;
          *(__m128i *)&v21[v20 - 16] = v18;
          *(__m128i *)&v21[v20 - 12] = v18;
          *(__m128i *)&v21[v20 - 8] = v18;
          *(__m128i *)&v21[v20 - 4] = v18;
          *(__m128i *)&v21[v20] = v18;
          v20 += 32;
          v22 += 4;
        }
        while ( v22 );
        if ( (((unsigned __int8)(((v17 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3) != 0 )
          goto LABEL_31;
LABEL_33:
        if ( v17 != v26 )
        {
          v13 += v26;
          n = v29;
          seeds = v30;
          v11 = v31;
          do
LABEL_36:
            LODWORD(seeds[v13++]) = v16;
          while ( v13 < v15 );
          v13 = v15;
          goto LABEL_38;
        }
        v13 = v15;
        n = v29;
        seeds = v30;
        v11 = v31;
LABEL_38:
        if ( ++v12 == v7 )
          return;
      }
      v20 = 0;
      if ( (((unsigned __int8)(((v17 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3) == 0 )
        goto LABEL_33;
LABEL_31:
      v23 = &v27[v13 + v20];
      v24 = 32 * v19;
      v25 = 0;
      do
      {
        *(__m128i *)&v23[v25 / 4 - 4] = v18;
        *(__m128i *)&v23[v25 / 4] = v18;
        v25 += 32LL;
      }
      while ( v24 != v25 );
      goto LABEL_33;
    }
  }
}


// Address: 0x24d7720 | Name: apsort
int __fastcall apsort(const void *a, const void *b)
{
  return (__PAIR64__(**(float **)b > **(float **)a, **(_DWORD **)b) - **(unsigned int **)a) >> 32;
}


