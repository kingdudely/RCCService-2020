// Address: 0x24c2060 | Name: clt_compute_allocation
// local variable allocation has failed, the output may be wrong!
int __fastcall clt_compute_allocation(
        const OpusCustomMode *m,
        int start,
        int end,
        const int *offsets,
        const int *cap,
        int alloc_trim,
        int *intensity,
        int *dual_stereo,
        opus_int32 total,
        opus_int32 *balance,
        int *pulses,
        int *ebits,
        int *fine_priority,
        int C,
        int LM,
        ec_ctx *ec,
        int encode,
        int prev,
        int signalBandwidth)
{
  __int64 v20; // r15
  opus_int32 v21; // edx
  unsigned __int64 v22; // rax
  int v23; // r8d
  int v24; // r13d
  int v25; // edx
  int v26; // eax
  int v27; // ecx
  int v28; // edx
  bool v29; // cc
  int v30; // ecx
  char *v31; // r14
  int v32; // r9d
  __int64 v33; // rax
  unsigned int v34; // esi
  unsigned __int64 v35; // rdi
  char *v36; // rdi
  __int64 v37; // r12
  __int64 v38; // r8
  unsigned __int64 v39; // rcx
  __m128i v40; // xmm0
  __m128i v41; // xmm11
  __m128i v42; // xmm1
  __m128i v43; // xmm9
  __m128i v44; // xmm8
  __m128 v45; // xmm3
  char *v46; // rsi
  char *v47; // rdx
  __int64 v48; // rax
  __int64 v49; // r11
  __m128i v50; // xmm15
  __m128i v51; // xmm10
  __m128i si128; // xmm13
  __m128i v53; // xmm14
  __m128 v54; // xmm2
  __m128i v55; // xmm2
  __m128i v56; // xmm4
  __m128i v57; // xmm5
  __m128i v58; // xmm2
  __m128i v59; // xmm6
  __m128i v60; // xmm2
  __m128i v61; // xmm7
  __m128i v62; // xmm5
  int v63; // edx
  int v64; // r13d
  char v65; // r9
  opus_int16 v66; // r11
  int v67; // ebx
  int v68; // ecx
  int v69; // r14d
  int v70; // r11d
  int v71; // esi
  int v72; // edi
  const opus_int16 *v73; // rdx
  __int64 v74; // r9
  int v75; // r13d
  int v76; // r15d
  int v77; // ecx
  int v78; // ebx
  int v79; // ecx
  __int64 v80; // r8
  int v81; // ecx
  int v82; // eax
  int v83; // esi
  int v84; // r8d
  int v85; // r14d
  const opus_int16 *v86; // rdx
  __int64 v87; // r8
  __int64 v88; // rsi
  opus_int16 v89; // cx
  char *v90; // r9
  const unsigned __int8 *v91; // rax
  __int64 v92; // r10
  __int64 v93; // r13
  __int64 v94; // rax
  opus_int16 v95; // di
  int v96; // esi
  int v97; // edx
  int v98; // esi
  int v99; // ecx
  int v100; // edx
  int v101; // ebx
  int v102; // ecx
  int v103; // esi
  int v104; // r10d
  int v105; // r9d
  int i; // r11d
  int v107; // ebx
  __int64 v108; // rdx
  int v109; // eax
  __int64 v110; // rcx
  int v111; // esi
  int v112; // edx
  int v113; // r13d
  int *v114; // r10
  int v115; // r11d
  int v116; // r8d
  __int64 v117; // rcx
  int v118; // edx
  int v119; // esi
  int v120; // edi
  int v121; // eax
  __int64 v122; // rdi
  signed __int64 v123; // rbx
  unsigned __int64 v124; // rdx
  char v125; // cl
  const opus_int16 *v126; // r9
  int v127; // edi
  signed __int64 v128; // r15
  unsigned int v129; // ebx
  unsigned int v130; // r14d
  unsigned int v131; // esi
  signed __int64 v132; // rbx
  int v133; // eax
  int v134; // edi
  int v135; // r8d
  int v136; // eax
  int v137; // r14d
  int v138; // edx
  int v139; // ebx
  int v140; // eax
  int v141; // r8d
  int v142; // edi
  int v143; // edx
  int v144; // edx
  int v145; // esi
  int v146; // eax
  int v147; // ebx
  int v148; // eax
  int v149; // ebx
  opus_uint32 v150; // eax
  int v151; // r14d
  unsigned int v152; // r14d
  const opus_int16 *v153; // r11
  __int64 v154; // r13
  int *v155; // r15
  int v156; // r8d
  unsigned int v157; // r10d
  unsigned int v158; // eax
  int v159; // r10d
  unsigned __int64 v160; // r9
  opus_int16 epi16; // si
  __int64 v162; // rdx
  unsigned __int64 v163; // rbx
  __m128i v164; // xmm0
  __m128 v165; // xmm2
  __int64 v166; // rsi
  int *v167; // rdi
  __int64 v168; // r8
  __m128i v169; // xmm1
  __m128 v170; // xmm3
  __m128i v171; // xmm4
  __m128i v172; // xmm4
  __m128i v173; // xmm5
  __m128i v174; // xmm3
  __m128i v175; // xmm6
  __m128i v176; // xmm4
  opus_int16 v177; // cx
  int v178; // r14d
  __int64 v179; // rdx
  opus_int16 v180; // si
  __int64 v181; // rdi
  int *v182; // r10
  int v183; // eax
  __int64 v184; // r8
  __int64 v185; // r9
  __int64 v186; // rdi
  __int64 v187; // rbx
  int v188; // ecx
  int v189; // eax
  int v190; // r14d
  int v191; // edx
  char v192; // bl
  __int64 v193; // rsi
  opus_int32 v194; // r14d
  int *v195; // r9
  int v196; // eax
  opus_int16 v197; // r8
  int v198; // edx
  int v199; // eax
  bool v200; // cl
  int v201; // edi
  int v202; // eax
  unsigned int v203; // eax
  int v204; // ecx
  int v205; // eax
  unsigned int v206; // r9d
  int v207; // ebx
  int v208; // r10d
  int v209; // ebx
  int v210; // eax
  signed int v211; // eax
  int v212; // edx
  int v213; // r9d
  int v214; // r10d
  bool v215; // sf
  bool v216; // of
  int v217; // edx
  __int64 v218; // rdi
  char v219; // cl
  __int64 v220; // rsi
  int v221; // eax
  __int64 v223; // [rsp+0h] [rbp-D0h] BYREF
  int dual_stereo_rsv; // [rsp+Ch] [rbp-C4h]
  int v225; // [rsp+10h] [rbp-C0h]
  int skip_rsv; // [rsp+14h] [rbp-BCh]
  const opus_int16 **p_eBands; // [rsp+18h] [rbp-B8h]
  const int *v228; // [rsp+20h] [rbp-B0h]
  const unsigned __int8 *v229; // [rsp+28h] [rbp-A8h]
  const int *capa; // [rsp+30h] [rbp-A0h]
  const OpusCustomMode *v231; // [rsp+38h] [rbp-98h]
  char *v232; // [rsp+40h] [rbp-90h]
  signed __int64 v233; // [rsp+48h] [rbp-88h]
  __int64 eBands; // [rsp+50h] [rbp-80h]
  __int64 v235; // [rsp+58h] [rbp-78h]
  __int64 *v236; // [rsp+60h] [rbp-70h]
  char *v237; // [rsp+68h] [rbp-68h]
  const unsigned __int8 *v238; // [rsp+70h] [rbp-60h]
  unsigned __int64 skip_start; // [rsp+78h] [rbp-58h]
  __int64 v240; // [rsp+80h] [rbp-50h]
  __int64 v241; // [rsp+88h] [rbp-48h]
  unsigned __int64 codedBands; // [rsp+90h] [rbp-40h]
  int v243; // [rsp+9Ch] [rbp-34h]
  unsigned __int64 v244; // [rsp+A0h] [rbp-30h]
  __int64 v245; // [rsp+A8h] [rbp-28h] BYREF

  capa = cap;
  v20 = (unsigned int)end;
  v21 = total;
  v22 = __readfsqword(0x28u);
  v23 = 0;
  if ( total < 0 )
    v21 = 0;
  v244 = v22;
  skip_start = (unsigned int)m->nbEBands;
  v24 = 8 * (v21 > 7);
  v25 = v21 - v24;
  v243 = v25;
  if ( C == 2 )
  {
    v26 = LOG2_FRAC_TABLE[(int)v20 - start];
    v27 = v25;
    v28 = 0;
    v29 = v27 < v26;
    v30 = v27 - v26;
    if ( !v29 )
    {
      v23 = 8 * (v30 > 7);
      v28 = LOG2_FRAC_TABLE[(int)v20 - start];
      v243 = v30 - v23;
    }
  }
  else
  {
    v28 = 0;
  }
  codedBands = (unsigned __int64)&v223 - ((4 * skip_start + 15) & 0xFFFFFFFFFFFFFFF0LL);
  v237 = (char *)codedBands;
  v31 = (char *)codedBands;
  v241 = *(_QWORD *)&start;
  v238 = (const unsigned __int8 *)codedBands;
  v231 = m;
  dual_stereo_rsv = v23;
  skip_rsv = v24;
  v225 = v28;
  v236 = &v245;
  if ( (int)v20 > start )
  {
    p_eBands = &m->eBands;
    v32 = alloc_trim - 5 - LM;
    v33 = start;
    eBands = (__int64)m->eBands;
    v34 = *(unsigned __int16 *)(eBands + 2LL * start);
    v235 = (int)v20;
    v35 = (int)v20 - v33;
    v240 = (unsigned int)(8 * C);
    LODWORD(v232) = C * v32;
    LODWORD(v233) = LM + 3;
    if ( v35 >= 4 )
    {
      LODWORD(v229) = v32;
      v228 = (const int *)((int)v20 - v33);
      v39 = v35 & 0xFFFFFFFFFFFFFFFCLL;
      v38 = (v35 & 0xFFFFFFFFFFFFFFFCLL) + v33;
      v40 = _mm_cvtsi32_si128(8 * C);
      v41 = _mm_shuffle_epi32(v40, 0);
      v42 = _mm_add_epi32(_mm_shuffle_epi32(_mm_cvtsi32_si128(v241), 0), (__m128i)xmmword_3E95D0);
      v43 = _mm_shuffle_epi32(_mm_cvtsi32_si128(v20), 0);
      v44 = _mm_shuffle_epi32(_mm_cvtsi32_si128(C * v32), 0);
      v45 = (__m128)_mm_shuffle_epi32(_mm_cvtsi32_si128(v34), 36);
      v46 = (char *)(codedBands + 4 * v33);
      v47 = (char *)&v223 + 4 * v33 - ((4 * skip_start + 15) & 0xFFFFFFFFFFFFFFF0LL);
      v37 = v33;
      v48 = eBands + 2 * v33 + 2;
      v49 = 0;
      v50 = 0;
      v51 = 0;
      v51.m128i_i32[0] = LM;
      si128 = _mm_load_si128((const __m128i *)&xmmword_3EAD80);
      v53 = _mm_shuffle_epi32(v44, 245);
      do
      {
        v54 = v45;
        v45 = (__m128)_mm_unpacklo_epi16(_mm_loadl_epi64((const __m128i *)(v48 + 2 * v49)), v40);
        v55 = _mm_shufflelo_epi16(
                _mm_shuffle_epi32(
                  _mm_shufflehi_epi16(
                    _mm_shufflelo_epi16((__m128i)_mm_shuffle_ps(v45, _mm_shuffle_ps(v54, v45, 35), 36), 232),
                    232),
                  232),
                147);
        v56 = _mm_sub_epi32(
                _mm_srai_epi32(_mm_slli_epi32((__m128i)v45, 0x10u), 0x10u),
                _mm_srai_epi32(_mm_unpacklo_epi16(v55, v55), 0x10u));
        v57 = _mm_shuffle_epi32(v56, 245);
        v58 = _mm_add_epi32(_mm_xor_si128(v42, (__m128i)xmmword_3E7740), v43);
        v59 = _mm_unpacklo_epi32(
                _mm_shuffle_epi32(_mm_mul_epu32(v44, v58), 232),
                _mm_shuffle_epi32(_mm_mul_epu32(_mm_shuffle_epi32(v58, 245), v53), 232));
        v60 = _mm_mul_epu32(_mm_shuffle_epi32(v59, 245), v57);
        v61 = _mm_srai_epi32(
                _mm_slli_epi32(
                  _mm_sll_epi32(
                    _mm_unpacklo_epi32(
                      _mm_shuffle_epi32(_mm_mul_epu32(v56, si128), 232),
                      _mm_shuffle_epi32(_mm_mul_epu32(v57, si128), 232)),
                    v51),
                  3u),
                4u);
        v62 = _mm_cmpgt_epi32(v41, v61);
        *(__m128i *)&v46[4 * v49] = _mm_or_si128(_mm_andnot_si128(v62, v61), _mm_and_si128(v41, v62));
        v50.m128i_i32[0] = LM + 3;
        v40 = _mm_sub_epi32(
                _mm_srai_epi32(
                  _mm_sll_epi32(
                    _mm_unpacklo_epi32(_mm_shuffle_epi32(_mm_mul_epu32(v59, v56), 232), _mm_shuffle_epi32(v60, 232)),
                    v50),
                  6u),
                _mm_and_si128(_mm_cmpeq_epi32(_mm_sll_epi32(v56, v51), (__m128i)xmmword_3EA800), v41));
        *(__m128i *)&v47[4 * v49] = v40;
        v49 += 4;
        v42 = _mm_add_epi32(v42, (__m128i)xmmword_3E9690);
      }
      while ( v39 != v49 );
      if ( v228 == (const int *)v39 )
      {
LABEL_21:
        m = v231;
        goto LABEL_22;
      }
      v36 = v31;
      LOWORD(v34) = _mm_extract_epi16((__m128i)v45, 6);
      v32 = (int)v229;
    }
    else
    {
      v36 = (char *)&v223 - ((4 * skip_start + 15) & 0xFFFFFFFFFFFFFFF0LL);
      v37 = v33;
      v38 = v33;
    }
    v63 = v32 * C * (v20 - 1 - v38);
    v64 = v240;
    v65 = v233;
    do
    {
      v66 = *(_WORD *)(eBands + 2 * v38 + 2);
      v34 = v66 - (__int16)v34;
      v67 = (int)(8 * ((3 * v34) << LM)) >> 4;
      if ( v64 >= v67 )
        v67 = v64;
      *(_DWORD *)&v36[4 * v38] = v67;
      v68 = 0;
      if ( v34 << LM == 1 )
        v68 = v64;
      *(_DWORD *)&v238[4 * v38] = ((int)((v34 * v63) << v65) >> 6) - v68;
      LOWORD(v34) = v66;
      ++v38;
      v63 -= (int)v232;
    }
    while ( v235 != v38 );
    goto LABEL_21;
  }
  p_eBands = &m->eBands;
  v240 = (unsigned int)(8 * C);
  v235 = (int)v20;
  v37 = start;
LABEL_22:
  eBands = (unsigned int)m->nbAllocVectors;
  v69 = eBands - 1;
  v70 = 1;
  v223 = v20;
  do
  {
    v71 = (v70 + v69) >> 1;
    v72 = 0;
    if ( (int)v20 > (int)v241 )
    {
      v73 = v231->eBands;
      v74 = v235;
      LOWORD(v75) = v73[v235];
      v72 = 0;
      v76 = 0;
      do
      {
        v77 = (__int16)v75;
        v75 = v73[v74 - 1];
        v78 = (C * (v77 - v75) * (unsigned __int8)v231->allocVectors[(int)skip_start * v71 - 1 + v74]) << LM;
        v79 = v78 >> 2;
        if ( v78 >= 4 )
        {
          v79 += *(_DWORD *)&v238[4 * v74 - 4];
          if ( v79 < 0 )
            v79 = 0;
        }
        v80 = v74 - 1;
        v81 = offsets[v74 - 1] + v79;
        if ( v76 || v81 >= *((_DWORD *)v236 + v74 - 1) )
        {
          if ( v81 > capa[v74 - 1] )
            v81 = capa[v74 - 1];
          v76 = 1;
        }
        else
        {
          v76 = 0;
          v29 = v81 < (int)v240;
          v81 = 0;
          if ( !v29 )
            v81 = v240;
        }
        v72 += v81;
        --v74;
      }
      while ( v80 > v37 );
    }
    v82 = v71 - 1;
    v83 = v71 + 1;
    if ( v72 <= v243 )
      v70 = v83;
    else
      v69 = v82;
    LODWORD(v20) = v223;
  }
  while ( v70 <= v69 );
  v84 = v241;
  v85 = v240;
  if ( (int)v223 > (int)v241 )
  {
    v86 = v231->eBands;
    v87 = v70 * (int)skip_start;
    v88 = (int)skip_start * (v70 - 1);
    v89 = v86[v37];
    v228 = &capa[v37];
    v90 = (char *)&v238[4 * v37];
    skip_start = (unsigned __int64)&offsets[v37];
    v232 = (char *)(codedBands + 4 * v37);
    v233 = (signed __int64)&v237[4 * v37];
    v91 = &v231->allocVectors[v37];
    v238 = &v91[v88];
    v229 = &v91[v87];
    v92 = v37 - v235;
    v93 = (__int64)&v86[v37 + 1];
    v94 = 0;
    v84 = v241;
    do
    {
      v95 = *(_WORD *)(v93 + 2 * v94);
      v96 = C * (v95 - v89);
      v97 = (v96 * v238[v94]) << LM;
      if ( v70 >= (int)eBands )
        v98 = v228[v94];
      else
        v98 = (v229[v94] * v96) << LM >> 2;
      v99 = v97 >> 2;
      if ( v97 >= 4 )
      {
        v99 += *(_DWORD *)&v90[4 * v94];
        if ( v99 < 0 )
          v99 = 0;
      }
      if ( v98 > 0 )
      {
        v98 += *(_DWORD *)&v90[4 * v94];
        if ( v98 < 0 )
          v98 = 0;
      }
      v100 = 0;
      v101 = *(_DWORD *)(skip_start + 4 * v94);
      if ( v70 > 1 )
        v100 = *(_DWORD *)(skip_start + 4 * v94);
      v102 = v100 + v99;
      if ( v101 > 0 )
        v84 = v37 + v94;
      v103 = v101 + v98 - v102;
      if ( v103 < 0 )
        v103 = 0;
      *(_DWORD *)&v232[4 * v94] = v102;
      *(_DWORD *)(v233 + 4 * v94++) = v103;
      v89 = v95;
    }
    while ( v94 + v92 );
  }
  LODWORD(skip_start) = v84;
  v104 = 64;
  v105 = 0;
  for ( i = 0; i != 6; ++i )
  {
    v107 = 0;
    if ( (int)v20 > (int)v241 )
    {
      v107 = 0;
      v108 = v235;
      v109 = 0;
      do
      {
        v110 = v108 - 1;
        v111 = *(_DWORD *)(codedBands + 4 * v108 - 4) + ((((v104 + v105) >> 1) * *(_DWORD *)&v237[4 * v108 - 4]) >> 6);
        if ( v109 || v111 >= *((_DWORD *)v236 + v108 - 1) )
        {
          v112 = capa[v108 - 1];
          if ( v111 <= v112 )
            v112 = v111;
          v109 = 1;
        }
        else
        {
          v109 = 0;
          v112 = v85;
          if ( v111 < v85 )
            v112 = 0;
        }
        v107 += v112;
        v108 = v110;
      }
      while ( v110 > v37 );
    }
    if ( v107 <= v243 )
      v105 = (v104 + v105) >> 1;
    else
      v104 = (v104 + v105) >> 1;
  }
  LOBYTE(v238) = C > 1;
  v113 = 0;
  v114 = pulses;
  v115 = v225;
  v116 = skip_start;
  if ( (int)v20 > (int)v241 )
  {
    v113 = 0;
    v117 = v235;
    v118 = 0;
    do
    {
      v119 = *(_DWORD *)(codedBands + 4 * v117 - 4) + ((v105 * *(_DWORD *)&v237[4 * v117 - 4]) >> 6);
      v120 = 0;
      if ( v119 >= v85 )
        v120 = v85;
      v121 = 1;
      if ( v119 < *((_DWORD *)v236 + v117 - 1) && v118 == 0 )
      {
        v121 = v118;
        v119 = v120;
      }
      v122 = v117 - 1;
      if ( v119 > capa[v117 - 1] )
        v119 = capa[v117 - 1];
      pulses[v117 - 1] = v119;
      v113 += v119;
      --v117;
      v118 = v121;
    }
    while ( v122 > v37 );
  }
  if ( (int)v20 - 1 > v116 )
  {
    LODWORD(v237) = v85 + 8;
    LODWORD(v232) = v241 + 2;
    v123 = (int)v20 - 1;
    v233 = signalBandwidth;
    skip_start = v116;
    eBands = -v37;
    v124 = (unsigned int)v20;
    v125 = LM;
    while ( 1 )
    {
      v126 = *p_eBands;
      codedBands = v124;
      v127 = v126[v37];
      v128 = v123;
      v129 = v126[(int)v124] - v127;
      v130 = (v243 - v113) / v129;
      v131 = (v243 - v113) % v129;
      v132 = v128;
      v133 = v126[v128];
      v134 = v131 + v127 - v133;
      if ( v134 < 0 )
        v134 = 0;
      v135 = v126[(int)v124] - v133;
      v136 = v114[v128];
      v137 = v134 + v136 + v135 * v130;
      v138 = *((_DWORD *)v236 + v128);
      if ( v138 < (int)v237 )
        v138 = (int)v237;
      if ( v137 >= v138 )
      {
        v139 = v115;
        if ( encode )
        {
          if ( (int)codedBands <= (int)v232 )
            goto LABEL_180;
          v140 = 2 * ((int)codedBands > prev) + 7;
          if ( (int)codedBands <= 17 )
            v140 = 0;
          v141 = (v140 * v135) << v125;
          if ( v128 <= v233 && v137 > (8 * v141) >> 4 )
          {
LABEL_180:
            ec_enc_bit_logp(ec, 1, 1u);
LABEL_181:
            v144 = v241;
            v142 = v139;
            if ( (int)codedBands <= (int)v241 )
              goto LABEL_182;
            goto LABEL_107;
          }
          ec_enc_bit_logp(ec, 0, 1u);
        }
        else if ( ec_dec_bit_logp(ec, 1u) )
        {
          goto LABEL_181;
        }
        v113 += 8;
        v137 -= 8;
        v114 = pulses;
        v136 = pulses[v128];
        v125 = LM;
        v115 = v139;
        v132 = v128;
      }
      v142 = v115;
      if ( v115 > 0 )
        v142 = LOG2_FRAC_TABLE[eBands + v132];
      v143 = 0;
      if ( v137 >= (int)v240 )
        v143 = v240;
      v113 = v142 + v143 + v113 - (v115 + v136);
      v114[v132] = v143;
      v123 = v132 - 1;
      v124 = (unsigned int)(codedBands - 1);
      v115 = v142;
      if ( v123 <= (__int64)skip_start )
        goto LABEL_106;
    }
  }
  v124 = (unsigned int)v20;
  v142 = v115;
LABEL_106:
  codedBands = v124;
  v243 += skip_rsv;
  v144 = v241;
  if ( (int)codedBands <= (int)v241 )
LABEL_182:
    celt_fatal(
      "assertion failed: codedBands > start",
      "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/ThirdParty/opus/celt/rate.c",
      391);
LABEL_107:
  if ( v142 <= 0 )
  {
    *intensity = 0;
    v148 = 0;
  }
  else if ( encode )
  {
    v145 = *intensity;
    v146 = codedBands;
    if ( *intensity > (int)codedBands )
      v145 = codedBands;
    *intensity = v145;
    v147 = v241;
    ec_enc_uint(ec, v145 - v241, v146 + 1 - v241);
    v144 = v147;
    v148 = *intensity;
  }
  else
  {
    v149 = v241;
    v150 = ec_dec_uint(ec, codedBands + 1 - v241);
    v144 = v149;
    v148 = v149 + v150;
    *intensity = v148;
  }
  v151 = 0;
  if ( v148 <= v144 )
    v151 = dual_stereo_rsv;
  if ( dual_stereo_rsv && v148 > v144 )
  {
    if ( encode )
      ec_enc_bit_logp(ec, *dual_stereo, 1u);
    else
      *dual_stereo = ec_dec_bit_logp(ec, 1u);
  }
  else
  {
    *dual_stereo = 0;
  }
  v152 = v243 - v113 + v151;
  v153 = *p_eBands;
  v154 = (int)codedBands;
  LODWORD(v155) = (unsigned __int16)(*p_eBands)[v37];
  v156 = (__int16)v155;
  v157 = (*p_eBands)[(int)codedBands] - (__int16)v155;
  v158 = v152 / v157;
  v159 = v152 / v157 * v157;
  v160 = (int)codedBands - v37;
  epi16 = (*p_eBands)[v37];
  v162 = v37;
  if ( v160 < 8 )
    goto LABEL_127;
  LODWORD(v236) = (__int16)v155;
  v163 = v160 & 0xFFFFFFFFFFFFFFF8LL;
  v162 = v37 + (v160 & 0xFFFFFFFFFFFFFFF8LL);
  v164 = _mm_shuffle_epi32(_mm_cvtsi32_si128(v158), 0);
  v165 = (__m128)_mm_shuffle_epi32(_mm_cvtsi32_si128((unsigned int)v155), 36);
  v166 = (__int64)&v153[v37 + 5];
  v167 = &pulses[v37 + 4];
  v168 = 0;
  v169 = _mm_shuffle_epi32(v164, 245);
  do
  {
    v170 = (__m128)_mm_unpacklo_epi16(_mm_loadl_epi64((const __m128i *)(v166 + 2 * v168 - 8)), v164);
    v171 = (__m128i)_mm_shuffle_ps(v170, _mm_shuffle_ps(v165, v170, 35), 36);
    v165 = (__m128)_mm_unpacklo_epi16(_mm_loadl_epi64((const __m128i *)(v166 + 2 * v168)), v164);
    v172 = _mm_shufflelo_epi16(_mm_shuffle_epi32(_mm_shufflehi_epi16(_mm_shufflelo_epi16(v171, 232), 232), 232), 147);
    v173 = _mm_sub_epi32(
             _mm_srai_epi32(_mm_slli_epi32((__m128i)v170, 0x10u), 0x10u),
             _mm_srai_epi32(_mm_unpacklo_epi16(v172, v172), 0x10u));
    v174 = _mm_shufflelo_epi16(
             _mm_shuffle_epi32(
               _mm_shufflehi_epi16(
                 _mm_shufflelo_epi16((__m128i)_mm_shuffle_ps(v165, _mm_shuffle_ps(v170, v165, 35), 36), 232),
                 232),
               232),
             147);
    v175 = _mm_sub_epi32(
             _mm_srai_epi32(_mm_slli_epi32((__m128i)v165, 0x10u), 0x10u),
             _mm_srai_epi32(_mm_unpacklo_epi16(v174, v174), 0x10u));
    v176 = _mm_add_epi32(
             _mm_loadu_si128((const __m128i *)&v167[v168]),
             _mm_unpacklo_epi32(
               _mm_shuffle_epi32(_mm_mul_epu32(v175, v164), 232),
               _mm_shuffle_epi32(_mm_mul_epu32(_mm_shuffle_epi32(v175, 245), v169), 232)));
    *(__m128i *)&pulses[v37 + v168] = _mm_add_epi32(
                                        _mm_loadu_si128((const __m128i *)&pulses[v37 + v168]),
                                        _mm_unpacklo_epi32(
                                          _mm_shuffle_epi32(_mm_mul_epu32(v173, v164), 232),
                                          _mm_shuffle_epi32(_mm_mul_epu32(_mm_shuffle_epi32(v173, 245), v169), 232)));
    *(__m128i *)&v167[v168] = v176;
    v168 += 8;
  }
  while ( v163 != v168 );
  v156 = (int)v236;
  if ( v160 != v163 )
  {
    epi16 = _mm_extract_epi16((__m128i)v165, 6);
    do
    {
LABEL_127:
      v177 = v153[v162 + 1];
      pulses[v162] += v158 * (v177 - epi16);
      epi16 = v177;
      ++v162;
    }
    while ( v154 != v162 );
  }
  v178 = v152 - v159;
  v179 = ~v37;
  if ( (((_BYTE)codedBands - (_BYTE)v37) & 1) != 0 )
  {
    v181 = v37 + 1;
    v180 = v153[v37 + 1];
    v183 = v180 - v156;
    if ( v178 <= v183 )
      v183 = v178;
    v182 = pulses;
    pulses[v37] += v183;
    v178 -= v183;
    if ( !(v154 + v179) )
      goto LABEL_140;
    goto LABEL_134;
  }
  v180 = (__int16)v155;
  v181 = v37;
  v182 = pulses;
  if ( v154 + v179 )
  {
LABEL_134:
    v184 = v154 - v181;
    v185 = (__int64)&v153[v181 + 2];
    v186 = (__int64)&v182[v181 + 1];
    v187 = 0;
    do
    {
      v188 = *(__int16 *)(v185 + 2 * v187 - 2);
      v189 = v178;
      if ( v178 > v188 - v180 )
        v189 = *(__int16 *)(v185 + 2 * v187 - 2) - v180;
      *(_DWORD *)(v186 + 4 * v187 - 4) += v189;
      v190 = v178 - v189;
      v180 = *(_WORD *)(v185 + 2 * v187);
      v191 = v190;
      if ( v190 > v180 - v188 )
        v191 = *(__int16 *)(v185 + 2 * v187) - v188;
      *(_DWORD *)(v186 + 4 * v187) += v191;
      v178 = v190 - v191;
      v187 += 2;
    }
    while ( v184 != v187 );
  }
LABEL_140:
  v192 = LM;
  LODWORD(v237) = 8 * LM;
  LODWORD(v236) = (C > 1) + 3;
  v193 = v37 << 32;
  v194 = 0;
  v195 = fine_priority;
  while ( v37 < v154 )
  {
    v196 = v182[v37];
    if ( v196 < 0 )
      celt_fatal(
        "assertion failed: bits[j] >= 0",
        "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/ThirdParty/opus/celt/rate.c",
        442);
    v197 = v153[v37 + 1];
    v198 = (v197 - (__int16)v155) << v192;
    v199 = v194 + v196;
    if ( v198 >= 2 )
    {
      v200 = 0;
      v201 = v199 - capa[v37];
      v155 = ebits;
      if ( v201 < 0 )
        v201 = 0;
      v202 = v199 - v201;
      v182[v37] = v202;
      if ( C == 2 && v198 != 2 )
      {
        if ( *dual_stereo )
          v200 = 0;
        else
          v200 = v37 < *intensity;
      }
      v206 = v200 + C * v198;
      v207 = v206 * ((_DWORD)v237 + v231->logN[v37]);
      v208 = (v207 >> 1) - 21 * v206;
      if ( v198 == 2 )
        v208 += (int)(8 * v206) >> 2;
      if ( v208 + v202 < (int)(16 * v206) )
      {
        v209 = v207 >> 2;
        goto LABEL_164;
      }
      if ( v208 + v202 < (int)(24 * v206) )
      {
        v209 = v207 >> 3;
LABEL_164:
        v208 += v209;
      }
      v210 = v208 + v202 + 4 * v206;
      if ( v210 < 0 )
        v210 = 0;
      v211 = (v210 / v206) >> 3;
      ebits[v37] = v211;
      if ( C * v211 > pulses[v37] >> 3 )
      {
        v212 = pulses[v37] >> (char)v238 >> 3;
        ebits[v37] = v212;
        v211 = v212;
      }
      if ( v211 >= 9 )
        v211 = 8;
      ebits[v37] = v211;
      v213 = 8 * v211 * v206;
      v214 = pulses[v37] + v208;
      v216 = __OFSUB__(v213, v214);
      v215 = v213 - v214 < 0;
      v182 = pulses;
      v195 = fine_priority;
      fine_priority[v37] = v215 == v216;
      pulses[v37] -= v240 * ebits[v37];
      v192 = LM;
      if ( !v201 )
        goto LABEL_172;
      goto LABEL_153;
    }
    v201 = v199 - v240;
    v155 = ebits;
    if ( v199 - (int)v240 < 0 )
      v201 = 0;
    v182[v37] = v199 - v201;
    ebits[v37] = 0;
    v195[v37] = 1;
    if ( !v201 )
    {
LABEL_172:
      v194 = 0;
      if ( v182[v37] < 0 )
        goto LABEL_184;
      goto LABEL_173;
    }
LABEL_153:
    v203 = (unsigned int)v201 >> (char)v236;
    v204 = v155[v37];
    if ( (int)((unsigned int)v201 >> (char)v236) > 8 - v204 )
      v203 = 8 - v204;
    v155[v37] = v203 + v204;
    v205 = v240 * v203;
    v195[v37] = v205 >= v201 - v194;
    v194 = v201 - v205;
    if ( v182[v37] < 0 )
LABEL_184:
      celt_fatal(
        "assertion failed: bits[j] >= 0",
        "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/ThirdParty/opus/celt/rate.c",
        513);
LABEL_173:
    v193 += 0x100000000LL;
    v215 = v155[v37++] < 0;
    LOWORD(v155) = v197;
    if ( v215 )
      celt_fatal(
        "assertion failed: ebits[j] >= 0",
        "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/ThirdParty/opus/celt/rate.c",
        514);
  }
  *balance = v194;
  v217 = v240;
  v218 = v235;
  v219 = (char)v238;
  if ( (int)v37 < (int)v223 )
  {
    v220 = SHIDWORD(v193);
    do
    {
      v221 = v182[v220] >> v219 >> 3;
      ebits[v220] = v221;
      if ( v217 * v221 != v182[v220] )
        celt_fatal(
          "assertion failed: C*ebits[j]<<BITRES == bits[j]",
          "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/ThirdParty/opus/celt/rate.c",
          524);
      v182[v220] = 0;
      v195[v220] = ebits[v220] <= 0;
      ++v220;
    }
    while ( v220 < v218 );
  }
  return codedBands;
}


